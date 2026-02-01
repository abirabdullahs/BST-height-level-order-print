int height(Node* root) {
    if (root == NULL)
        return 0;

    return max(height(root->left), height(root->right)) + 1;
}


void printLevel(Node* root, int level) {
    if (root == NULL)
        return;

    if (level == 1) {
        cout << root->data << " ";
    } else {
        printLevel(root->left, level - 1);
        printLevel(root->right, level - 1);
    }
}


void levelOrder(Node* root) {
    int h = height(root);

    for (int i = 1; i <= h; i++) {
        printLevel(root, i);
    }
}
