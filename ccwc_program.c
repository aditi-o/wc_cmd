#include <stdio.h>	//i/o operations
#include <string.h> // string operations
// #include<sys/stat.h> used for file info
// #include<dirent.h> used for directory reading
#include <fcntl.h>	// open(), O_RDONLY
#include <unistd.h> // read(), close()
int main(int argc, char *argv[])
{

	if (argc == 1)
	{
		printf("Insufficent arguments\n");
		return 0;
	}
	// the argv[0] includes command name
	// Open file
	const int fd = open(argv[2], O_RDONLY); // return file descriptor which is a number used to identify the file
	const int buf_size = 4000;
	int buff[buf_size];

	// we will read the file of buff_size 4000 bytes and store into buff array of file descriptor fd
	read(fd, buff, buf_size);

	if (fd < 0)
	{ // if fd is less than 0 then file may be invalid
		printf("Invalid path!\n");
		return 0;
	}
	printf("\nArguments : %s %s", argv[1], argv[2]); // checking the args

	if (strcmp(argv[1], "-c") == 0)
	{
		int count = 0;
		int bytes = 0;

		// we will read one by one byte for the file
		while ((bytes = read(fd, buff, buf_size)) > 0)
		{
			count += bytes;
		}

		printf("\n%d bytes %s\n", count, argv[2]);
		return 0;
	}
	else
	{
		printf("oh!\n");
	}
	return 0;
}
