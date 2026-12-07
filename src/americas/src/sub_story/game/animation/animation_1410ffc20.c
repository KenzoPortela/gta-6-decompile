#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1410ffc20.h"

void sub_1410ffc20(uint64_t a1, struct s_1410ffc30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1410ffc30(a2); return;
}

struct s_1410ffc30_0 *sub_1410ffc30(struct s_1410ffc30_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_32 = 0;
    return a1;
}
