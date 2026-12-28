#include "main.h"

/**
 * main - Prints _putchar
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	char *s = "_putchar";

	while (*s)
		_putchar(*s++);
	_putchar('\n');
	return (0);
}
