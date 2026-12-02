#include <vector>
#include <span>

using namespace std;

class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        return build(span<int>(preorder), span<int>(inorder));
    }

private:
    TreeNode* build(span<int> preorder, span<int> inorder) {
        if (preorder.empty() || inorder.empty()) return nullptr;

        TreeNode* root = new TreeNode(preorder[0]);

        size_t index = 0;
        while (index < inorder.size() && inorder[index] != preorder[0]) {
            index++;
        }

        root->left = build(preorder.subspan(1, index), inorder.subspan(0, index));
        root->right = build(preorder.subspan(index + 1), inorder.subspan(index + 1));

        return root;
    }
};
