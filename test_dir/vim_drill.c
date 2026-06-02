//Vim shortcut coding practice
//
#include <stdio.h>
#define STUDENT COUNT 5

typedef struct{
	int 	id			;
	char 	name[20]	;
	int		c_score		;
	int		linux_score	;
	int		vim_score	;
} Student;
 void print_student(Student s);
 void print_all(Student students[], int count);
 double average_vim(Student s);
int main(void){
  printf("Vim coding drill\n");//first output

  return 0;
}
