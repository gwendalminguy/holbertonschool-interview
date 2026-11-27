#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int is_integer(char *str);

/**
 * main - multiplies two integers of any length
 * @argc: number of command-line arguments
 * @argv: command-line arguments
 *
 * Return: 0 on success ; 98 on failure
 */
int main(int argc, char *argv[])
{
	long int i = 0, j = 0, k = 0;
	long int len1, len2;
	int keep, temp, *result;

	if (argc != 3)
	{
		printf("Error\n");
		return (98);
	}

	/* Check if num1 and num2 are both integers. */
	if (!is_integer(argv[1]) || !is_integer(argv[2]))
	{
		printf("Error\n");
		return (98);
	}

	len1 = strlen(argv[1]);
	len2 = strlen(argv[2]);

	/* Initialize an empty array of integeers. */
	result = calloc((len1 + len2), sizeof(int));

	if (result == NULL)
	{
		printf("Error\n");
		return (98);
	}

	i = len1 - 1;

	while (i >= 0)
	{
		j = len2 - 1;
		keep = 0;

		while (j >= 0)
		{
			temp = (argv[1][i] - '0') * (argv[2][j] - '0') + keep;
			result[len1 + len2 - i - j - 2] += temp % 10;

			if (temp > 9)
				keep = temp / 10;
			else
				keep = 0;

			j--;
		}

		i--;
	}

	k = len1 + len2 - 1;

	while (!result[k])
		k--;

	/* Print the result. */
	while (k >= 0)
	{
		printf("%d", result[k]);
		k--;
	}

	printf("\n");
	free(result);

	return (0);
}

/**
 * is_integer - verifies that a string is only made of integers
 * @str: the string to check
 *
 * Return: 1 if the string is mad of integers only ; 0 otherwise
 */
int is_integer(char *str)
{
	int i = 0;

	while (str[i])
	{
		if ((int)str[i] < 48 || (int)str[i] > 57)
			return (0);

		i++;
	}

	return (1);
}
