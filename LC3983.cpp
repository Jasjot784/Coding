// https://leetcode.com/problems/subsequence-after-one-replacement/
class Solution {
 public:
  bool canMakeSubsequence(string s, string t) {
    int n = s.size(), m = t.size();
    if (n > m) return false;

    int a = 0, b = 0;
    for (char ch : t) {
      if (b < n && ch == s[b]) b++;
      b = max(b, a + 1);  // Use the 1 replacement at s[a]
      if (a < n && ch == s[a]) a++;
    }
    return b >= n;
  }
};
