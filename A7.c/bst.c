#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "bst.h"

//expanded way to create a node to fit our needs and does some of the stuff from insert for simplicity
struct node* create_node(int data, const char* question, const char* guess)
{
	struct node* temp = malloc(sizeof(struct node));
	if (!temp) 
		printf("Failure to create node");
	temp->data = data;
	//copy question and guess
	temp->question = _strdup(question);
	temp->guess = _strdup(guess);
	temp->left = temp->right = NULL;
	return temp;

};

//adjusted insert function that also ditches the parent node
struct node* insert(struct node* root, int data, const char* question, const char* guess)
{
	if (root == NULL)
		return create_node(data, question, guess);

	if (data < root->data)
		root->left = insert(root->left, data, question, guess);
	else if (data > root->data)
		root->right = insert(root->right, data, question, guess);
	return root;
}