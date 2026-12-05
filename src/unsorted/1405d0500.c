#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405d0500.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/140aa7ee0.h"

void *sub_1405d0500(struct s_140aaa390_0 *a1)
{
    struct s_1405d0500_32 *v1;
    void *v2;

    v1 = (struct s_1405d0500_32 *)sub_140aaa390(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x18_64;
    }
    return v2;
}
