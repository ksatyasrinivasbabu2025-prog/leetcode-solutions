class Solution {
public:
    long long lcm(long long x, long long y) {
        return (long long)((__int128)x / __gcd(x, y) * y);
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long l = 1, r = 2e9;

        long long ab = lcm(a, b);
        long long ac = lcm(a, c);
        long long bc = lcm(b, c);
        long long abc = lcm(ab, c);

        while (l < r) {
            long long m = (l + r) / 2;
            long long cnt =
                m/a + m/b + m/c
                - m/ab - m/ac - m/bc
                + m/abc;

            if (cnt >= n) r = m;
            else l = m + 1;
        }
        return l;
    }
};
