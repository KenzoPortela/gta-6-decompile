#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14019bd30.h"
#include "unsorted/140007980.h"

void *sub_14019bd30(struct s_14019bd30_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x10_32;
    if (v1 > -1) {
        return *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 32);
    }
    return NULL;
}
