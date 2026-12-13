#include "sort.h"

/**
 * insertion_sort_list - sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: double pointer to the head of the list
 *
 * Return: void
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next_node, *prev_node, *prev_prev;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;
	while (current != NULL)
	{
		next_node = current->next;
		while (current->prev != NULL && current->prev->n > current->n)
		{
			prev_node = current->prev;
			prev_prev = prev_node->prev;

			/* 1. Update next of prev_node to skip current */
			prev_node->next = current->next;
			if (current->next != NULL)
				current->next->prev = prev_node;

			/* 2. Insert current before prev_node */
			current->prev = prev_prev;
			current->next = prev_node;

			/* 3. Update prev_prev (or head of list) to point to current */
			if (prev_prev != NULL)
				prev_prev->next = current;
			else
				*list = current;

			/* 4. Update prev_node to point back to current */
			prev_node->prev = current;

			print_list(*list);
		}
		current = next_node;
	}
}
