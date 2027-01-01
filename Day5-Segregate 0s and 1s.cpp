class Solution {
  public:
    void segregate0and1(vector<int> &arr) {
        int n = arr.size();
        int i = 0, j = n -1;
        while(i < j){
            if(arr[i] == 0){
                i++;
            }
            else if(arr[j] == 1){
                j--;
            }
            else{
                swap(arr[i] ,arr[j]);
            }
        }
        
    }
};
// Time Complexity: O(n)
// Space Complexity: O(1)

/*
Concepts learned
1. Two Pointer Technique
2. Array Traversal
3. Conditional Statements
4. Swapping
5. In-place Array Manipulation
*/
