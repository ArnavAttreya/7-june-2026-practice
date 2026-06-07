// so today i have solved 3 string problems 

// leetcode 14. Longest Common Prefix
// class Solution {
// public:
//     string longestCommonPrefix(vector<string>& strs) {
//        sort(strs.begin(),strs.end());
//        int i = 0;
//        string first = strs[0];
//        string last = strs[strs.size()-1];
//        while(i < first.size() && i < last.size() && first[i]==last[i]){
//           i++;
//        }
//        string prefix = "";
//        for(int j=0;j<i;j++){
//         prefix += last[j];
//        }
//        return prefix;
//     }
// };


// leetcode 3. Longest Substring Without Repeating Characters
// class Solution {
// public:
//     int lengthOfLongestSubstring(string s) {
//        int maxcnt = 0;
//        for(int i=0;i<s.size();i++){
//          vector<int> hash(256,0);
//          for(int j=i;j<s.size();j++){
//             hash[s[j]]++;
//             if(hash[s[j]] > 1) break;
//             int length = j - i + 1;
//             maxcnt = max(maxcnt,length);
//          }
//        }
//        return maxcnt;
//     }
// };


// leetcode 5. Longest Palindromic Substring
// (recursion)
// class Solution {
// public:
// bool solve(string &s,int i,int j){
//     if(i>=j) return true;
//     if(s[i]==s[j]) return solve(s,i+1,j-1);
//     return false;
// }
//     string longestPalindrome(string s) {
//         int maxx = INT_MIN;
//         int start = 0;
//         for(int i=0;i<s.size();i++){
//             for(int j=i;j<s.size();j++){
//                 if(solve(s,i,j)==true){
//                     if(j-i+1 > maxx){
//                     maxx = j-i+1;
//                     start = i;
//                     }
//                 }
//             }
//         }
//         return s.substr(start,maxx);

//     }
// };

// (recursion with memoization)
// class Solution {
// public:
// int t[1001][1001];
// bool solve(string &s,int i,int j){
//     if(i>=j) return true;
//     if(t[i][j] != -1) return t[i][j];
//     if(s[i]==s[j]) return t[i][j] = solve(s,i+1,j-1);
//     return t[i][j] = false;
// }
//     string longestPalindrome(string s) {
//         int maxx = INT_MIN;
//         int start = 0;
//         memset(t,-1,sizeof(t));
//         for(int i=0;i<s.size();i++){
//             for(int j=i;j<s.size();j++){
//                 if(solve(s,i,j)==true){
//                     if(j-i+1 > maxx){
//                     maxx = j-i+1;
//                     start = i;
//                     }
//                 }
//             }
//         }
//         return s.substr(start,maxx);

//     }
// };