#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143708810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_143708810(struct s_143708810_0 *a1, struct s_143708810_1 *a2)
{
    a1->f0x180_32 = a2->f0x0_32;
    a1->f0x190_64 = a2->f0x10_64;
    a1->f0x198_32 = a2->f0x18_32;
    *(uint128_t *)((void *)a1 + 416) = *(uint128_t *)((void *)a2 + 32);
    a1->f0x1ad_64 = a2->f0x2d_64;
    sub_1453c60b0((void *)a1 + 440, (void *)a2 + 56);
    a1->f0x1d0_64 = a2->f0x50_64;
    a1->f0x1e0_32 = a2->f0x60_32;
    a1->f0x1fd_64 = a2->f0x7d_64;
    *(uint128_t *)((void *)a1 + 496) = *(uint128_t *)((void *)a2 + 112);
    sub_1453c60b0((void *)a1 + 520, (void *)a2 + 136);
    a1->f0x220_64 = a2->f0xa0_64;
    memcpy((void *)a1 + 560, (void *)a2 + 176, 332);
    *(uint128_t *)((void *)a1 + 896) = *(uint128_t *)((void *)a2 + 512);
    a1->f0x38d_64 = a2->f0x20d_64;
    sub_1453c60b0((void *)a1 + 920, (void *)a2 + 536);
    a1->f0x3b0_64 = a2->f0x230_64;
    a1->f0x3c0_32 = a2->f0x240_32;
    return;
}
