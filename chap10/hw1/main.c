#include <stdio.h>
#include <stdlib.h>

struct node {
	int data;
	struct node *next;
};

void push(struct node *top, int data) {
	struct node *new_node;

	new_node = (struct node *)malloc(sizeof(struct node));
	if (new_node == NULL) {
		perror("malloc");
		exit(1);
	}

	new_node->data = data;
	new_node->next = top->next;
	top->next = new_node;
}

int pop(struct node *top) {
	struct node *del;
	int data;

	del = top->next;
	if (del == NULL)
		return -1;

	data = del->data;
	top->next = del->next;
	free(del);
	return data;
}

int main() {
	struct node top = {0, NULL};
	int data;

	while (scanf("%d", &data) == 1 && data > 0)
		push(&top, data);

	printf("Print stack");
	while (top.next != NULL)
		printf("\n%d", pop(&top));

	return 0;
}
