#include <stdio.h>
#include "ql_func.h"
#include "ql_log.h"
#include "ql_rtos.h"
#include "ql_application.h"
#include "ql_fs.h"

static void helloworld(void* argv)
{
	QFILE * fp=ql_fopen("U:/123.txt","wb+");
    ql_fputs("helloworld",fp);
    int size=ql_fsize(fp);
    ql_frewind(fp);//设置文件指针于文件开头
    char array[100];
    //从文件中读取一行字符串
    while(ql_fgets(array,100,fp)==0){
        //
    }
    
    ql_fclose(fp);
}

application_init(helloworld, "helloworld", 10, 0);


static void test(void* argv)
{   

    QDIR *dp=ql_opendir("U:/");//打开指定文件夹并返回文件夹句柄
    struct lfs_info info;
    //从文件夹中获取文件名
    while((int)ql_readdir(dp,&info)==0){
        printf("%s %4d %4s",info.name,info.size,info.type);
    }
    ql_closedir(dp);//关闭指定文件夹






















    //1、没有文件，创建 ，写入 
	QFILE * fp=ql_fopen("U:/123.txt","w+");
    ql_fputs("helloworld",fp);
    ql_fclose(fp);

    //2、有文件了， 从头覆盖写入
    QFILE * fp=ql_fopen("U:/123.txt","r+");
    ql_fputs("helloworld",fp);
    ql_fclose(fp);

    // 3、有文件了，末尾追加写入
    QFILE * fp=ql_fopen("U:/123.txt","a+");
    ql_fputs("helloworld",fp);
    ql_fclose(fp);

} 