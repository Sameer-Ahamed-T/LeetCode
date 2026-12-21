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
    vector<int> r;
    void inorder(TreeNode* R)
    {
        if(R==NULL)
            return;
        inorder(R->left);
        r.push_back(R->val);
        inorder(R->right);
    }
    vector<int> inorderTraversal(TreeNode* root) {
        inorder(root);
        return r;
    }
};