#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d57210.h"

struct s_141d57210_0 *sub_141d57210(struct s_141d57210_0 *a1)
{
    v256_t v1, v2, v3, v4;

    v1 = *(v256_t *)&g_146182980;
    v2 = *(v256_t *)&g_1461829c0;
    v3 = *(v256_t *)&g_1461829e0;
    a1->f0x0_16 = 257;
    a1->f0x2_8 = 1;
    *(v256_u *)((void *)a1 + 4) = v1;
    a1->f0x24_64 = 0x3e0000003f400000;
    a1->f0x4c_64 = 0x1f4000003e8;
    *(v256_u *)((void *)a1 + 108) = v2;
    *(v256_u *)((void *)a1 + 140) = v3;
    *(uint64_u *)((void *)a1 + 172) = 0x3e8000003f800000;
    *(uint64_u *)((void *)a1 + 180) = 0x3e8000003e19999a;
    a1->f0xbc_64 = 0x3e800000;
    a1->f0xc4_32 = 0x40800000;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xd0_64 = 0;
    *(uint64_u *)((void *)a1 + 288) = 0x3e99999a40000000;
    *(uint64_u *)((void *)a1 + 296) = 0x3f99999a3fa66666;
    v4 = *(v256_t *)&g_146182a40;
    a1->f0x130_64 = 0x3fb3333340400000;
    *(v256_u *)((void *)a1 + 44) = v4;
    a1->f0xc8_64 = 0x2e38393f1734ad9e;
    return a1;
}
