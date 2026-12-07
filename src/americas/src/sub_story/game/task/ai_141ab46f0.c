#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ab46f0.h"

struct s_141ab46f0_0 *sub_141ab46f0(struct s_141ab46f0_0 *a1, void *a2, void *a3, float a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint8_t v1, v2;
    uint32_t v3;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    sub_141ab4780(a1);
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
    a1->f0x20_32 = as_u32(a4);
    a1->f0x24_32 = v3;
    a1->f0x42_8 = 0;
    a1->f0x45_8 = v1;
    a1->f0x46_8 = v2;
    return a1;
}

struct s_141ab4780_0 *sub_141ab4780(struct s_141ab4780_0 *a1)
{
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x24_64 = 0xbf800000bf800000;
    a1->f0x2c_64 = 0;
    a1->f0x34_8 = 0;
    a1->f0x35_16 = 257;
    a1->f0x37_8 = 0;
    a1->f0x38_64 = (uint64_t)&g_146842f50;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_8 = 0;
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    return a1;
}
