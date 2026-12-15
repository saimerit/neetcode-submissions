class Solution {
public:
    bool isPalindrome(string s) {
        string l = "";
        for(char c : s){
            if(isalnum(c)) l.push_back(tolower(c));
        }
        int left = 0;
        int right = l.length()-1;
        while(left < right){
            if(l[left] != l[right]) return false;
            left++;
            right--;
        }
        return true;
    }
};
