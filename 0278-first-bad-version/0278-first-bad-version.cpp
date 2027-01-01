// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        while(n>0 && isBadVersion(n)){
            n--;
        }
        return n+1;
    }
};