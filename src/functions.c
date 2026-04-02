#include "../include/functions.h"
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void readFile(const char *pathName)
{
    int fd = open(pathName, O_RDONLY);
    /* buffer de 64KB*/
    char buf[8192];

    if (fd == -1)
    {
        perror("Erreur lors de l'ouverture du fichier");
        exit(1);
    }

    ssize_t bytesRead;

    while ((bytesRead = read(fd, buf, sizeof(buf))) > 0)
    {
        write(1, buf, bytesRead);
    }

    close(fd);
}
