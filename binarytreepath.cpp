
#include <vector>
#include <string>

using namespace std;

// struct TreeNode {
//     int val;
//     TreeNode *left;
//     TreeNode *right;
//     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
// };

class Solution {
private:
    void dfs(TreeNode* node, string currentPath, vector<string>& paths) {
        if (node == nullptr) {
            return;
        }
        
       
        currentPath += to_string(node->val);
        
        
        if (node->left == nullptr && node->right == nullptr) {
            paths.push_back(currentPath);
            return;
        }
        
        
        currentPath += "->";
        dfs(node->left, currentPath, paths);
        dfs(node->right, currentPath, paths);
    }

public:
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> paths;
        dfs(root, "", paths);
        return paths;
    }
};
