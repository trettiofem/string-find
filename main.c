#define _GNU_SOURCE
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 3)
    {
        printf("Usage: %s <pattern> <file>\n", argv[0]);
        return 1;
    }

    FILE *file = fopen(argv[2], "r");
    if (file == NULL)
    {
        printf("Error opening file: %s\n", argv[2]);
        return 1;
    }

    char *line = NULL;
    size_t len = 0;
    while (getline(&line, &len, file) != -1)
    {
        if (strstr(line, argv[1]) != NULL)
        {
            printf("%s", line);
        }
    }

    fclose(file);
    if (line)
    {
        free(line);
    }

    return 0;
}