/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<double> averageOfLevels(TreeNode* root) {

      vector<double> ans;

      if(root == NULL)return ans;


      double sum = 0;
      double count = 0;
      queue<TreeNode*> q;
      q.push(root);
      q.push(NULL);


      while(!q.empty()){
         
         TreeNode*temp = q.front();
         q.pop();
         
         if(temp == NULL){
            double avg = sum/count;
            ans.push_back(avg);
            sum = 0;
            count = 0;
            if(!q.empty()){
                q.push(NULL);
            }
         }
      else{

        sum += temp -> val;
        count++;
        if(temp -> left){
            q.push(temp -> left);
        }
        if(temp -> right){

            q.push(temp ->right);
        }
      }


      }


    return ans;

    }
};