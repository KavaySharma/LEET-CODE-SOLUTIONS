class Solution {
public:
    int digitFrequencyScore(int n) {
        int sum = 0;
        for (int x = n; x > 0; x /= 10) {
            sum += x % 10;
        }
        return sum;
    }
};