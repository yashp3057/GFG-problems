
class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        int maxi = -1;
        int maxi1 = -1;

        for(int i = 0; i < arr.size(); i++) {
            if(arr[i] > maxi) {
                maxi1 = maxi;
                maxi = arr[i];
            }
            else if(arr[i] > maxi1 && arr[i] != maxi) {
                maxi1 = arr[i];
            }
        }

        return maxi1;
    }
};
