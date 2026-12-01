#include <stdio.h>
#include <stdlib.h>

struct node {
	int data;
	struct node *next;
};

void addq(struct node *head, struct node *tail, int data) {
	struct node *new_node;

	new_node = (struct node *)malloc(sizeof(struct node));
	if (new_node == NULL) {
		perror("malloc");
		exit(1);
	}

	new_node->data = data;
	new_node->next = NULL;

	if (tail->next == NULL)
		head->next = new_node;
	else
		tail->next->next = new_node;
	tail->next = new_node;
}

int delete(struct node *head, struct node *tail) {
	struct node *del;
	int data;

	del = head->next;
	if (del == NULL)
		return -1;

	data = del->data;
	head->next = del->next;
	if (head->next == NULL)
		tail->next = NULL;
	free(del);
	return data;
}

int main() {
	struct node head = {0, NULL};
	struct node tail = {0, NULL};
	int data;

	while (scanf("%d", &data) == 1 && data > 0)
		addq(&head, &tail, data);

	printf("Print queue");
	while (head.next != NULL)
		printf("\n%d", delete (&head, &tail));

	return 0;
}
