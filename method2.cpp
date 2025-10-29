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
    void levelOrder(TreeNode* root, int currLevel, vector<vector<int>> &levels) {
        if(root == nullptr){
            return;
        }
        while(levels.size() < currLevel + 1){
            vector<int> level;
            levels.push_back(level);
        }
        levels[currLevel].push_back(root->val);
        levelOrder(root->left, currLevel + 1, levels);
        levelOrder(root->right, currLevel + 1, levels);
    }
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> levels;
        levelOrder(root, 0, levels);
        return levels;
    }
};