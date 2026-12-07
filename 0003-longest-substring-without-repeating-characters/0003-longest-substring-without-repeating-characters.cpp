class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> chars;
    int left = 0, right = 0, maxLength = 0;

    while (right < s.length()) {
        if (chars.find(s[right]) == chars.end()) {
            chars.insert(s[right]);
            maxLength = max(maxLength, right - left + 1);
            right++;
        } else {
            chars.erase(s[left]);
            left++;
        }
    }

    return maxLength;
    }
};