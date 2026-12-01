class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        
        
        long long low=1;
        long long high=2000000000;
        long long result=a;
        while(high>=low){
            long long mid= low + (high-low)/2;
            long long count = (mid/a) + (mid/b) + (mid/c) - (mid/lcm(a,b)) - (mid/lcm(b,c)) - (mid/lcm(a,c)) + (mid/lcm(a,b,c));
            if(count >= n) {
                result = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return result;
    
    }

    long long gcd(long long a, long long b) {
        while (b != 0) {
            long long temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

    long long lcm(long long a, long long b) {
        if (a == 0 || b == 0) return 0;
            return (a / gcd(a, b)) * b;
    }

    long long lcm(long long a, long long b, long long c) {
        return lcm(a, lcm(b, c));
    }
};