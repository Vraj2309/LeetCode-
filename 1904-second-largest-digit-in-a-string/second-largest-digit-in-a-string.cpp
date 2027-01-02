class Solution {
public:
    int secondHighest(string s) {
        map<int, int> a;

        for (char c : s) {
            if (isdigit(c)) {
                a[c - '0']++;
            }
        }

        int first = -1, second = -1;

        for (auto it : a) {
            int ele = it.first;

            if (ele > first) {
                second = first;
                first = ele;
            }
            else if (ele > second) {
                second = ele;
            }
        }

        return second;
    }
};