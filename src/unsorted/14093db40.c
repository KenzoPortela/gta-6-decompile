#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093db40.h"
#include "unsorted/1408fc920.h"

uint64_t sub_14093db40(struct s_14093db40_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x2d0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (void *)VCALL(v1, 2)(v1);
        a1->f0x2d0_64 = 0;
    }
    return (uint64_t)v1;
}
