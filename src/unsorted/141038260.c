#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141038260.h"
#include "unsorted/144d9a260.h"

void sub_141038260(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141038290(v1);
    }
    return;
}

void *sub_141038290(void *a1)
{
    *(uint64_u *)a1 = 0xbf80000000000000;
    *(uint64_u *)(a1 + 8) = 0xffffffff;
    return a1;
}
