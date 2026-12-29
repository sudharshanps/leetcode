class Solution {
public:
    string shortestPalindrome(string s) {
        string r = s;
        reverse(r.begin(), r.end());

        string t = s + "#" + r;
        vector<int> lps(t.size(), 0);

        for (int i = 1; i < t.size(); i++) {
            int j = lps[i - 1];

            while (j > 0 && t[i] != t[j])
                j = lps[j - 1];

            if (t[i] == t[j])
                j++;

            lps[i] = j;
        }

        int k = lps.back();

        return r.substr(0, s.size() - k) + s;
    }
};