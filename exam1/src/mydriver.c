#include <linux/kernel.h>
#include <linux/module.h>
#include <linux/init.h>

MODULE_DESCRIPTION("mydriver");
MODULE_AUTHOR("Aris Trache");
MODULE_LICENSE("GPL");

static int __init my_init(void)
{
	pr_info("Hello world\n");
	return 0;
}

static void __exit my_exit(void)
{
	pr_info("Goodbye\n");
}

module_init(my_init);
module_exit(my_exit);
