#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14052f310.h"

void sub_14052f310(struct s_14052f320_0 *a1)
{
    uint64_t r8;

    sub_14052f320(a1, __noarg, r8); return;
}

void sub_14052f320(struct s_14052f320_0 *a1, uint64_t a2, uint64_t a3)
{
    bool v1;

    v1 = (a1->f0x10a0_8 & 4) == 0;
    VCALL(&a1->f0x380_64, 4)((void *)a1 + 896, a1->f0x8_64 & 0xfffffffffffffff0, v1);
    if (__builtin_expect(!!(v1), 0)) {
        a1->f0x10a0_8 = a1->f0x10a0_8 | 4;
    }
    return;
}
