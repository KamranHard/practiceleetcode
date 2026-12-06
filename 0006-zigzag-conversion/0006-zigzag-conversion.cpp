class Solution {
public:
    string convert(string s, int numRows) {
        int n = numRows - 1;
        int i = 0, j = 0;
        string result;
        if (numRows == 1) return s;
        while (i < numRows){
            if (j >= s.size()){
                i++;
                j = i;
                continue;
            }
            result.push_back(s[j]);
            if (j%n == 0){
                j = j + 2*n;
                continue;
            }
            else j = j + 2*(n - j%n);

        }
        return result;
    }
};