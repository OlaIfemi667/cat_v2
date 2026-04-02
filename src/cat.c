#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/functions.h"
/*
 * main - la fonction principale du projet
 * rahhhh
 * Return: 0 en cas du success
 */
int main(int argc, char *argv[])
{
	if (argc > 1)
	{
		for(int i = 1; i < argc; i++)
		{

			readFile(argv[i]);
		}
	}
	return (0);
}
