#include <iostream>
using namespace std;

// Binary Tree
//    1
//   / \
//  2   3
// /
//4

struct Node
{
    int data;
    Node* left;
    Node* right;
};

// Function to create a new node
Node* create_node(int data)
{
    Node* newNode = new Node(); // Create a new node
    newNode->data = data;
    newNode->left = newNode->right = nullptr;
    return newNode;
}

// Find the node with the minimum value (leftmost)
Node* findMin(Node* node) {
    while (node && node->left != nullptr)
        node = node->left;
    return node;
}

// Delete a node from the BST
Node* deleteNode(Node* root, int data) {
    if (root == nullptr) return root;

    if (data < root->data)
        root->left = deleteNode(root->left, data);
    else if (data > root->data)
        root->right = deleteNode(root->right, data);
    else {
        // Case 1 & 2: one or no child
        if (root->left == nullptr) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == nullptr) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // Case 3: node with two children
        Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// Search a node by value (works for any binary tree)
Node* search_node(Node* root, int data)
{
    if (root == nullptr)
        return nullptr;

    if (root->data == data)
        return root;

    Node* left_result = search_node(root->left, data);
    if (left_result != nullptr)
        return left_result;

    return search_node(root->right, data);
}

// Insert a node into the BST
Node* insert_node(Node* root, int data)
{
    if (root == nullptr)
        return create_node(data);

    if (data < root->data)
        root->left = insert_node(root->left, data);
    else
        root->right = insert_node(root->right, data);

    return root;
}

// Print the tree (inorder traversal)
void inorder(Node* root)
{
    if (root == nullptr)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main()
{
    Node* root = create_node(1);
    root->left = create_node(2);
    root->right = create_node(3);
    root->left->left = create_node(4);

    // Visual
    cout << "Root: " << root->data << endl;
    cout << "Left child of root: " << root->left->data << endl;
    cout << "Right child of root: " << root->right->data << endl;
    cout << "Left child of node 2: " << root->left->left->data << endl;

    // Search node
    int value_to_search = 2;
    Node* result = search_node(root, value_to_search);

    if (result != nullptr)
        cout << "\nNode found: " << result->data << endl;
    else
        cout << "\nNode not found" << endl;

    // Show original tree
    cout << "\nOriginal tree (inorder): ";
    inorder(root);
    cout << endl;

    // Insert new node
    root = insert_node(root, 5);
    cout << "After inserting 5 (inorder): ";
    inorder(root);
    cout << endl;

    // Delete node
    root = deleteNode(root, 3);
    cout << "After deleting 3 (inorder): ";
    inorder(root);
    cout << endl;

    // pause
    cin.get();
    return 0;
}
