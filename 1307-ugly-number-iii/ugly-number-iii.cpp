class Solution {
public:
    long long ab,ac,bc,abc;
    long long countUgly(long long num, long long a, long long b, long long c)
    {
        long long count = num/a + num/b + num/c;
        count -= num/ab;
        count -= num/bc;
        count -= num/ac;

        count += num/abc;
        return count;

    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ab = lcm(1LL * a , 1LL *b);
        bc = lcm(1LL * b, 1LL * c);
        ac = lcm(1LL * a, 1LL * c);
        abc = lcm(ab, 1LL * c);

        long long low = 1;
        long long high = 2e9;
        while(low < high)
        {
            long long mid = low + (high - low) / 2;
            long long count = countUgly(mid , a, b, c);
            if(count >= n)
            {
                high = mid;
            }
            else{
                low = mid + 1;
            }
        }
        return low;        
    }
};