#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408866d0.h"
#include "unsorted/14003c8e0.h"

void *sub_1408866d0(void *a1)
{
    struct s_1408866d0_32 *v1;

    v1 = (struct s_1408866d0_32 *)VCALL(a1, 61)(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        v1 = NULL;
    }
    return (void *)v1;
}
