#include <stdio.h>

typedef struct student{
	char name[64];
	int year;
	char sex[8];
}Student;

void get_studentinfo(Student data[]);
void puts_studentinfo(Student data[]);

int main(void) {
	Student data[3];

	get_studentinfo(data);
  puts_studentinfo(data);
	return 0;
}

void get_studentinfo(Student data[]) {
  
  for(int i=0;i<3;i++){
    printf("%d人目の名前を入力してください:",i+1);
    scanf("%63s",data[i].name);
    printf("%d人目の年齢を入力してください:",i+1);
    scanf("%d",&data[i].year);
    printf("%d人目の性別をmale,femaleで入力してください:",i+1);
    scanf("%7s",data[i].sex);
  }
	return;
}

void puts_studentinfo(Student data[]){
  puts("---結果---");
  for(int i=0;i<3;i++){
    printf("%d人目\n名前:%s,年齢:%d,性別:%s\n",i+1,data[i].name,data[i].year,data[i].sex);
  }
  return;
}
