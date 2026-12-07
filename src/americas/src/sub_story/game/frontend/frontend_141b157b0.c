#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b157b0.h"

void sub_141b157b0(struct s_141b157b0_0 *a1)
{
    void *v1;

    a1->f0x0_16 = 0;
    a1->f0x4_64 = 0;
    a1->f0xc_32 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x477a0000477a0000;
    *(uint64_u *)((void *)a1 + 24) = 0x477a0000477a0000;
    *(uint64_u *)((void *)a1 + 32) = 0x2799c363;
    *(uint64_u *)((void *)a1 + 40) = 0;
    a1->f0x30_32 = 0;
    sub_141b15820((void *)a1 + 52);
    a1->f0x64_32 = 0;
    v1 = (void *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x70_64 = 0;
    return;
}

void sub_141b15820(struct s_141b15820_0 *a1)
{
    a1->f0x24_32 = 0;
    *(v256_u *)((void *)a1 + 4) = v256(0, 0, 0, 0);
    return;
}
