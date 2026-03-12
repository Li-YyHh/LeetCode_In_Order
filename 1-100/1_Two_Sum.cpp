#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
    public:
        vector<int> twoSum(vector<int>& nums, int target) {
            unordered_map<int, int> hashMap;
            for (int i = 0; i < nums.size(); i++) hashMap[nums[i]] = i; 
            for (int i = 0; i < nums.size(); i++){
                int complement = target - nums[i];
                if (hashMap.find(complement) != hashMap.end() && hashMap[complement] != i)
                    return {i, hashMap[complement]};
            }
        return {};
        }
};