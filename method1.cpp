#include<iostream>
#include<vector>
using namespace std;

// Definition for a binary tree node
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    void nthLevelOrder(TreeNode* root, int currLevel, int targetLevel, vector<int> &level){
        if(root == nullptr){
            return;
        }
        if(currLevel == targetLevel){
            level.push_back(root->val);
        }
        nthLevelOrder(root->left, currLevel + 1, targetLevel, level);
        nthLevelOrder(root->right, currLevel + 1, targetLevel, level);
    }
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> levels;
        int i = 0;
        while(1){
            vector<int>level;
            nthLevelOrder(root, 0, i, level);
            if(level.size() == 0){
                break;
            }
            levels.push_back(level);
            i++;
        }
        return levels;
    }
};