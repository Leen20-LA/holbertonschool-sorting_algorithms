#include "sort.h"

/**
 * swap_quick - swaps two elements and prints the array
 * @a: pointer to first element
 * @b: pointer to second element
 * @array: the array to print
 * @size: the size of the array
 */
void swap_quick(int *a, int *b, int *array, size_t size)
{
	int temp;

	if (a != b)
	{
		temp = *a;
		*a = *b;
		*b = temp;
		print_array(array, size);
	}
}

/**
 * lomuto_partition - partitions the array using Lomuto scheme
 * @array: the array to partition
 * @low: starting index
 * @high: ending index
 * @size: size of the array
 *
 * Return: the partition index
 */
int lomuto_partition(int *array, int low, int high, size_t size)
{
	int pivot = array[high];
	int i = low - 1;
	int j;

	for (j = low; j <= high - 1; j++)
	{
		if (array[j] <= pivot)
		{
			i++;
			swap_quick(&array[i], &array[j], array, size);
		}
	}
	swap_quick(&array[i + 1], &array[high], array, size);
	return (i + 1);
}

/**
 * quick_sort_recursive - recursive helper for quick sort
 * @array: the array to sort
 * @low: starting index
 * @high: ending index
 * @size: size of the array
 */
void quick_sort_recursive(int *array, int low, int high, size_t size)
{
	int pi;

	if (low < high)
	{
		pi = lomuto_partition(array, low, high, size);
		quick_sort_recursive(array, low, pi - 1, size);
		quick_sort_recursive(array, pi + 1, high, size);
	}
}

/**
 * quick_sort - sorts an array of integers in ascending order
 * using the Quick sort algorithm
 * @array: the array to sort
 * @size: the size of the array
 *
 * Return: void
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, 0, (int)size - 1, size);
}
