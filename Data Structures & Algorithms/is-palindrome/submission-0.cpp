class Solution {
public:
    bool isPalindrome(string s) {
        std::string t;
        for (char c : s) {
            if (isalnum(c)) {
                t+= tolower(c);
            }
        }

            std::string r = t;
            std::reverse(r.begin(), r.end());
        return t==r;
        
        
    }
};
