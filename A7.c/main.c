#include <stdio.h>
#include <string.h>
#include "bst.h"

struct node* create_game_tree()
{
	struct node* root = NULL;
	root = insert(root, 100, "Does it grow underground?", "");
	insert(root, 50, "Is it long in shape?", "");
	insert(root, 25, "Is it orange in color?", "");
	insert(root, 15, "", "It's a carrot!");
	insert(root, 35, "", "It's a parsnip!");
	insert(root, 75, "Is it red in color?", "");
	insert(root, 65, "", "It's a radish!");
	insert(root, 85, "", "It's a potato!");
	insert(root, 150, "Does it grow on a tree?", "");
	insert(root, 125, "Is it red in color?", "");
	insert(root, 115, "", "It's an apple!");
	insert(root, 135, "", "It's a peach!");
	insert(root, 175, "Is it red in color?", "");
	insert(root, 165, "", "It's a tomato!");
	insert(root, 185, "", "It's a pea!");
	return root;
}
//main game function. trying out strcmp in this
//this needs to handle two types of nodes: question type nodes (inner) and final guess type nodes (leaf)
void PlayGame(struct node* root) {
	struct node* current = root;
	char answer;
	if (root == NULL) {
		printf("no game tree. code is trash\n");
		return;
	}

	printf("You think of a fruit or vegetable and I will try to guess it!\n");
	while (current != NULL) {
		//computer's guess if it gets to a leaf
		if (strcmp(current->guess, "") != 0)
		{
			//computer gives guess
			printf("%s\n", current->guess);
			printf("y/n: \n");
			scanf_s(" %c", &answer, 1);

			if (answer == 'y')
				printf("I win!\n");
			else
				printf("You win!\n");
			return;
		}

		//ask current question otherwise
		printf("%s\n", current->question);
		printf("y/n: ");
		scanf_s(" %c", &answer, 1);

		if (answer == 'y')
			current = current->left;
		else
			current = current->right;
	}
	//if we are still not finding anything we are lost
	if (current == NULL)
		printf("ERROR got lost in the tree");

}

	

int main() {
	struct node* game_tree = create_game_tree();
	char offSwitch;

	while (1)
	{
		printf("Welcome! Press 'q' to quit or any other key to continue:\n");
		scanf_s(" %c", &offSwitch, 1);
		if (offSwitch == 'q') {
			printf("Bye Bye!\n");
			break;
		}
		PlayGame(game_tree);
	}
	return 0;
}