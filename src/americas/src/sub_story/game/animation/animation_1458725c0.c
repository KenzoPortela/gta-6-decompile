#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458725c0.h"

void sub_1458725c0(uint64_t a1, struct s_1458725d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1458725d0(a2); return;
}

struct s_1458725d0_0 *sub_1458725d0(struct s_1458725d0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    *(uint128_u *)((void *)a1 + 20) = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_64 = 0xbf800000bf800000;
    *(uint128_u *)((void *)a1 + 64) = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0x3f8000003d4ccccd;
    return a1;
}
