#include <algorithm>
#include <iostream>
#include <map>
#include <string>
#include <vector>

// Given a list of strings, group anagrams together.
// An Anagram is a word or phrase formed by rearranging the letters of a
// different word or phrase, typically using all the original letters exactly
// once.

// Example:
// 1. Input: ["eat", "tea", "tan", "ate", "nat", "bat"]
//    Output: [["bat"], ["nat", "tan"], ["ate", "eat", "tea"]]

std::vector<std::vector<std::string>> group_anagrams(std::vector<std::string>& strs) {
    // TODO: Implement the function
    std::map<std::string, std::vector<std::string>> map;

    for(std::string s : strs) {
        std::string key = s;
        std::sort(key.begin(), key.end()); 
        map[key].push_back(s);
    }
    std::vector<std::vector<std::string>> result;
    for (auto& pair : map) {
        result.push_back(pair.second);
    }
    return result;
}

int main() {
    std::vector<std::string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};
    std::vector<std::vector<std::string>> result = group_anagrams(strs);
    for (std::vector<std::string> group : result) {
        for (std::string s : group) {
            std::cout << s << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}