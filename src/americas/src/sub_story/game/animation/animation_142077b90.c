#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142077b90.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536aba0.h"

void sub_142077b90(struct s_142077b90_0 *a1)
{
    uint64_t v1;
    struct s_142077b90_32 *v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_142077b90_32 *)sub_14536aba0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            v2->f0x110_32 = 0x1ffff;
            v2->f0x118_64 = 0;
            v2->f0x120_64 = 0xffffffff00000000;
            v2->f0x128_64 = 0xffffffff00000000;
            v2->f0x16c_64 = 0;
            v2->f0x174_32 = 0;
            *(uint128_t *)((void *)v2 + 384) = 0;
            *(v256_u *)((void *)v2 + 304) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 330) = v256(0, 0, 0, 0);
            v2->f0x1a0_32 = 0x1ffff;
            v2->f0x1a8_64 = 0;
            v2->f0x1b0_64 = 0xffffffff00000000;
            v2->f0x1b8_64 = 0xffffffff00000000;
            v2->f0x1fc_64 = 0;
            v2->f0x204_32 = 0;
            *(uint128_t *)((void *)v2 + 528) = 0;
            *(v256_u *)((void *)v2 + 448) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 474) = v256(0, 0, 0, 0);
            v2->f0x280_8 = 1;
            v2->f0xc0_16 = 0;
            v2->f0xd0_16 = 0;
        }
    }
    a1->f0x60_32 = 0x1ffff;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0xffffffff00000000;
    a1->f0x78_64 = 0xffffffff00000000;
    a1->f0xbc_32 = 0;
    a1->f0xc0_8 = 0;
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 154) = v256(0, 0, 0, 0);
    return;
}
