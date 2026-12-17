
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> getMinMax(vector<int> &arr) {
        int mini = arr[0];
        int maxi = arr[0];

        for(int i = 1; i < arr.size(); i++) {
            if(arr[i] < mini)
                mini = arr[i];

            if(arr[i] > maxi)
                maxi = arr[i];
        }

        return {mini, maxi};
    }
};

int main() {
    Solution obj;

    vector<int> arr = {1, 4, 3, 5, 8, 6};

    vector<int> ans = obj.getMinMax(arr);

    cout << "[" << ans[0] << ", " << ans[1] << "]" << endl;

    return 0;
}
