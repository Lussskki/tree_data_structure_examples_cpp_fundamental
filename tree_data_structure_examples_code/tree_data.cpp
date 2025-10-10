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

Node* create_node(int data)
{
	Node* newNode = new Node();
	newNode->data = data;
	newNode->left = newNode->right = nullptr;
	return newNode;
}

int main()
{
	Node* root = create_node(1);
	root->left = create_node(2);
	root->right = create_node(3);
	root->left->left = create_node(4);

	// visual
	cout << "Root: " << root->data << endl;
	cout << "Left child of root: " << root->left->data << endl;
	cout << "Right child of root: " << root->right->data << endl;
	cout << "Left child of node 2: " << root->left->left->data << endl;

	// pause
	cin.get();
	return 0;
}