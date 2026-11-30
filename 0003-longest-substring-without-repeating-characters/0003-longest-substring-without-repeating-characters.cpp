class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int maxLen = 0;
        int n = s.size();

        for(int i = 0; i < n; i++)
        {
            string temp = "";

            for(int j = i; j < n; j++)
            {
                if(temp.find(s[j]) != string::npos)
                {
                    break;
                }

                temp += s[j];

                maxLen = max(maxLen, (int)temp.size());
            }
        }

        return maxLen;
    }
};