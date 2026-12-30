class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int n = nums.size(), ans = 1e5, l, h, diff;
        

        for(int i = 0; i < n - 2; i++)
        {
            l = i + 1;
            h = n - 1;
            diff = target - nums[i];
            while(l < h)
            {
                if(nums[l] + nums[h] == diff  ) return target;
                if(nums[l] + nums[h] < diff) 
                {
                    if(abs(nums[i] + nums[l] + nums[h] - target  ) < abs(ans - target)) ans = nums[i] + nums[l] + nums[h];
                    l++;
                }
                else
                {
                    if(abs(nums[i] + nums[l] + nums[h] - target  ) < abs(ans - target)) ans = nums[i] + nums[l] + nums[h];
                    h--;
                }
            }

        }   

        return ans;
        
    }
};