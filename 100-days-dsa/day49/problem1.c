#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* left;
    struct Node* right;
} Node;

Node* newNode(int value) {
    Node* node = (Node*)malloc(sizeof(Node));
    node->data = value;
    node->left = NULL;
    node->right = NULL;
    return node;
}

Node* insert(Node* root, int value) {
    if (root == NULL) return newNode(value);
    if (value <= root->data) {
        root->left = insert(root->left, value);
    } else {
        root->right = insert(root->right, value);
    }
    return root;
}

void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    int value;
    scanf("%d", &value);
    Node* root = newNode(value);

    for (int i = 1; i < n; i++) {
        scanf("%d", &value);
        insert(root, value);
    }

    if (scanf("%d", &value) == 1) {
        root = insert(root, value);
    }

    inorder(root);
    printf("
");
    return 0;
}
