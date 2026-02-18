#include <vector>
#include <queue>
#include <utility>

using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> result;

        priority_queue<pair<int, int>> maxHeap;
        for (int i=0; i<k; i++)
            maxHeap.push({ nums[i], i });
        result.push_back(maxHeap.top().first);

        for (int i=k; i<n; i++){
            maxHeap.push({ nums[i], i });
            while (!maxHeap.empty() && maxHeap.top().second <= i-k)
                maxHeap.pop();

            result.push_back(maxHeap.top().first);
        }
        return result;
    }
};