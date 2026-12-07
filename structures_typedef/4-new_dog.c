#include "dog.h"
#include <stdlib.h>

/**
 * copy_string - Allocates and copies a string
 * @src: Source string
 *
 * Return: New string, or NULL on failure
 */
static char *copy_string(char *src)
{
	char *copy;
	int i;
	int length;

	if (src == NULL)
		return (NULL);

	length = 0;
	while (src[length] != '\0')
		length++;

	copy = malloc(length + 1);
	if (copy == NULL)
		return (NULL);

	for (i = 0; i <= length; i++)
		copy[i] = src[i];

	return (copy);
}

/**
 * new_dog - Creates a new dog with copied name and owner
 * @name: Dog's name
 * @age: Dog's age
 * @owner: Dog's owner
 *
 * Return: Pointer to new dog, or NULL on failure
 */
dog_t *new_dog(char *name, float age, char *owner)
{
	dog_t *d;

	d = malloc(sizeof(dog_t));
	if (d == NULL)
		return (NULL);

	d->name = copy_string(name);
	if (name != NULL && d->name == NULL)
	{
		free(d);
		return (NULL);
	}

	d->owner = copy_string(owner);
	if (owner != NULL && d->owner == NULL)
	{
		free(d->name);
		free(d);
		return (NULL);
	}

	d->age = age;

	return (d);
}
