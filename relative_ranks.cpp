#include <queue>
#include <vector>
#include <iostream>
#include <algorithm>

// Given an array of integers score, return an array of strings answer where answer[i] is one of the following:
//   * "Gold" if score[i] is the highest in the list.
//   * "Silver" if score[i] is the second highest in the list.
//   * "Bronze" if score[i] is the third highest in the list.

// Example:
// 1. Input: score = [5, 4, 3, 2, 1]
//    Output: ["Gold", "Silver", "Bronze", "4", "5"]
// 2. Input: score = [10, 3, 8, 9, 4]
//    Output: ["Gold", "5", "Bronze", "Silver", "4"]

class RelativeRanks {
public:
    std::vector<std::string> findRelativeRanks(std::vector<int>& score) {
        // TODO: Implement the function

        // assign max element = gold 
        //make new vector
        //i = item num count 

        std::vector<std::pair<int, int>> score_pairs; //create vector of pairs to hold score and index
        for (int i = 0; i < score.size(); i++) {
            score_pairs.push_back({score[i], i}); //insert score and index as pair into vector, index starts at 1
        }
        std::sort(score_pairs.begin(), score_pairs.end(), //sort pairs from largest to smallest based on score
                [](const std::pair<int, int>& a, const std::pair<int, int>& b) {
                    return a.first > b.first;
                });
        
        std::vector<std::string> new_vector(score.size()); //create new string vector 

        //loop through score pairs and assign ranks
        for (int rank = 0; rank < score_pairs.size(); rank++) {
            int index = score_pairs[rank].second; //get original index of score
            
            if (rank == 0) {
                new_vector[index] = "Gold";
            } else if (rank == 1) {
                new_vector[index] = "Silver";
            } else if (rank == 2) {
                new_vector[index] = "Bronze";
            } else {
                new_vector[index] = std::to_string(rank + 1);
            
        }
    }

        return new_vector;
    }

};

int main() {
    RelativeRanks rr;
    std::vector<int> score = {5, 4, 3, 2, 1};
    std::vector<std::string> result = rr.findRelativeRanks(score);
    for (std::string s : result) {
        std::cout << s << " ";
    }
    std::cout << std::endl;

    score = {10, 3, 8, 9, 4};
    result = rr.findRelativeRanks(score);
    for (std::string s : result) {
        std::cout << s << " ";
    }
    std::cout << std::endl;
    return 0;
}