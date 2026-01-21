#include "sort.h"

static void quick_sort_recursive(int *array, size_t size, int low, int high);
static int lomuto_partition(int *array, size_t size, int low, int high);

/**
 * quick_sort - sorts an array of integers using Quick sort (Lomuto)
 * @array: array of integers
 * @size: size of the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, size, 0, (int)size - 1);
}

/**
 * quick_sort_recursive - recursive helper for quick sort
 * @array: array of integers
 * @size: size of the array
 * @low: starting index
 * @high: ending index
 */
static void quick_sort_recursive(int *array, size_t size, int low, int high)
{
	int p;

	if (low < high)
	{
		p = lomuto_partition(array, size, low, high);
		quick_sort_recursive(array, size, low, p - 1);
		quick_sort_recursive(array, size, p + 1, high);
	}
}

/**
 * lomuto_partition - partitions the array using Lomuto scheme
 * @array: array of integers
 * @size: size of the array
 * @low: starting index
 * @high: ending index (pivot)
 *
 * Return: final pivot position
 */
static int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot = array[high];
	int i = low - 1;
	int j, tmp;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			if (i != j)
			{
				tmp = array[i];
				array[i] = array[j];
				array[j] = tmp;
				print_array(array, size);
			}
		}
	}

	if (i + 1 != high && array[i + 1] != array[high])
	{
		tmp = array[i + 1];
		array[i + 1] = array[high];
		array[high] = tmp;
		print_array(array, size);
	}

	return (i + 1);
}
