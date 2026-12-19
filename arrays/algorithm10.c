#include <stdio.h>

/*
Write a program in C to separate odd and even integers into separate arrays.
Test Data :
Input the number of elements to be stored in the array :5
Input 5 elements in the array :
element - 0 : 25
element - 1 : 47
element - 2 : 42
element - 3 : 56
element - 4 : 32
Expected Output :
The Even elements are :
42 56 32
The Odd elements are :
25 47
*/


int main()
{
	int array_len = 5;
	int array[array_len];
	int array_even[array_len];
	int array_odd[array_len];
	int even_count = 0;
	int odd_count = 0;

	for (int i = 0; i < array_len; i++)
	{
		fprintf(stdout, "enter array[%d]: ", i);
		scanf("%d", &array[i]);

		if (array[i] % 2 == 0)
		{
			array_even[even_count] = array[i];
			even_count++;
		}

		else
		{
			array_odd[odd_count] = array[i];
			odd_count++;
		}
	}

	fprintf(stdout, "array_even = [");

	for (int j = 0; j < even_count; j++)
	{
		fprintf(stdout, "%d, ", array_even[j]);
	}

	fprintf(stdout, "]\n");

	fprintf(stdout, "array_odd = [");

        for (int k = 0; k < odd_count; k++)
        {
                fprintf(stdout, "%d, ", array_odd[k]);
        }

        fprintf(stdout, "]\n");


	return 0;
}
