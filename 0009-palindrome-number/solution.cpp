#include <cmath>

class Solution {
public:
    int numdigits(int x) {
        int count = 0;
        if(x < 0) return 0;
        if(x == 0) return 1;
        while(x != 0) {
            x /= 10;
            ++count;
        }
        return count;
    }
    bool isPalindrome(int x) {
        int temp = 0;
        long long opposite = 0;
        int t = x;
        for(int i = 0; i < numdigits(x); ++i) {
            temp = t % 10;
            opposite *= 10;
            opposite += temp;
            t -= temp;  
            t /= 10 ; 
        }
        if(opposite == x) return true;
        else return false;
    }
};
