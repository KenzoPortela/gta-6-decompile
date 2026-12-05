#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14019bd30.h"

void *sub_14019bd30(struct s_14019bd30_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        return *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 32);
    }
    return NULL;
}
