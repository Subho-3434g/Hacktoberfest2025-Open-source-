#include <iostream>
#include <vector>
using namespace std;

// function to check if a substring is a palindrome
bool isPalindrome(string &s, int start, int end) {
    while (start < end) {
        if (s[start] != s[end]) {
            return false;
        }
        start++;
        end--;
    }
    return true;
}

// function to check if the substring 
// is a palindrome for each query
vector<int> palQueries(string &s, 
    vector<vector<int>>& queries) {

    // to store the results
    vector<int> result;
    for (auto query : queries) {
        int start = query[0];
        int end = query[1];

        // check if the substring is a palindrome
        if (isPalindrome(s, start, end)) {
            result.push_back(1);
        } else {
            result.push_back(0);
        }
    }
    return result;
}

int main() {
    string s = "abaaabaaaba";
    vector<vector<int>> queries = 
        {{0, 10}, {5, 8}, {2, 5}, {5, 9}};
    vector<int> res = 
        palQueries(s, queries);
    for(auto i: res) {
        cout << i << " ";
    }
    return 0;
}
