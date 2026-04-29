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

Node* buildTree(int values[], int n) {
    if (n == 0) return NULL;

    Node* nodes[1000];
    for (int i = 0; i < n; i++) {
        nodes[i] = newNode(values[i]);
    }

    for (int i = 0; i < n; i++) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        if (left < n) nodes[i]->left = nodes[left];
        if (right < n) nodes[i]->right = nodes[right];
    }

    return nodes[0];
}

int height(Node* root) {
    if (root == NULL) return 0;
    int leftHeight = height(root->left);
    int rightHeight = height(root->right);
    return 1 + (leftHeight > rightHeight ? leftHeight : rightHeight);
}

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    int values[1000];
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }

    Node* root = buildTree(values, n);
    printf("%d
", height(root));
    return 0;
}
