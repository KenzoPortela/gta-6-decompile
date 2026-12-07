#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554f680.h"
#include "americas/src/sub_story/game/task/ai_1410c9e20.h"

void sub_14554f680(struct s_14554f680_0 *a1, uint64_t a2, uint32_t a3, struct s_14554f680_3 *a4)
{
    struct s_14554f680_3 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    a1->f0x0_64 = (uint64_t)a4;
    a1->f0x40_64 = 0;
    memset(a4, 0, (uint64_t)(a3 * 20) + 4096);
    v1 = (struct s_14554f680_3 *)a1->f0x0_64;
    a1->f0x8_64 = (uint64_t)v1 + 4096;
    a1->f0x10_64 = 0x200000001;
    v1->f0x1024_32 = a2;
    v2 = a3 - 1;
    if (v2 >= 3) {
        v3 = 2;
        v4 = 48;
        do {
            v3 = v3 + 1;
            v5 = a1->f0x8_64 + v4;
            *(uint32_u *)v5 = (*(uint32_u *)v5 & 0xfc000000) | ((uint32_t)v3 & 0x3ffffff);
            v4 = v4 + 20;
        } while (v2 != v3);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_64 = a2;
    a1->f0x18_32 = a3;
    a1->f0x38_64 = 0;
    a1->f0x30_64 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x58_32 = 0x4000000;
    return;
}
