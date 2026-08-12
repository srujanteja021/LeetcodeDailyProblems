        // Sliding Window
        // Shrinking Window when frequency exceeds k
       // 2958 : length of longest subarray with at most k freq
class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        int n=nums.size();
        int left=0;
        int res=INT_MIN;
        unordered_map<int,int>mp;

      
        for(int i=0;i<n;i++)
        {
            mp[nums[i]]++;

            while(mp[nums[i]]>k)
            {
                mp[nums[left]]--;
                left++;
            }

            res=max(res,i-left+1);
        }

        return res;
    }
};

// Time Complexity: O(n)
// Space Complexity: O(n)
