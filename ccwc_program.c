#include<stdio.h>
#include<string.h>
#include<sys/stat.h>
#include<dirent.h>
#include<fcntl.h>
#include<unistd.h>
int main(int argc, char *argv[]){
	
	if(argc==1){
		printf("Insufficent arguments\n");
		return 0;
	}

	//Open file
	const int fd=open(argv[2],O_RDONLY);
	const int buf_size=4000;
	int buff[buf_size];
	read(fd,buff,buf_size);
	if(fd<0){
		printf("Invalid path!\n");
		return 0;
	}
	printf("\nArguments : %s %s",argv[1],argv[2]);
	if(strcmp(argv[1],"-c")==0){
		int count=0;
		int bytes=0;
		while((bytes=read(fd,buff,buf_size))>0){
			count+=bytes;
		}
		printf("\n%d bytes %s\n",count,argv[2]);
		return 1;
	}else{
		printf("oh!\n");
	}
	return 1;	
}

