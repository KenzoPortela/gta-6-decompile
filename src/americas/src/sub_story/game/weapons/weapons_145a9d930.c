#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9d930.h"

struct s_145a9d930_0 *sub_145a9d930(struct s_145a9d930_0 *a1)
{
    v256_t v1, v2, v3, v4, v5;

    v1 = *(v256_t *)&g_146166c60;
    v2 = *(v256_t *)&g_146166c80;
    a1->f0x0_8 = 1;
    a1->f0x4_32 = 0x43340000;
    a1->f0x8_16 = 0;
    *(uint128_u *)((void *)a1 + 12) = 0;
    a1->f0x24_64 = 0x40a000003dcccccd;
    a1->f0x1c_64 = 0;
    a1->f0x2c_32 = 0x40000000;
    a1->f0x30_8 = 0;
    a1->f0x34_32 = 0xc0400000;
    a1->f0x38_8 = 0;
    a1->f0x3c_64 = 0x41a0000040f00000;
    a1->f0x44_64 = 0x3dcccccd;
    *(v256_u *)((void *)a1 + 76) = v1;
    *(v256_u *)((void *)a1 + 108) = v2;
    v3 = *(v256_t *)&g_146166d20;
    *(uint64_u *)((void *)a1 + 140) = 0x3f8000003fc00000;
    *(uint64_u *)((void *)a1 + 148) = 0x3f80000000000000;
    a1->f0x9c_64 = 0x43ecccccd;
    *(uint64_u *)((void *)a1 + 164) = 0x4040000040000000;
    *(uint64_u *)((void *)a1 + 172) = 0x3f8000003dcccccd;
    a1->f0xb4_64 = 0x3c23d70a3f000000;
    a1->f0xbc_32 = 0x3e4ccccd;
    a1->f0xc0_16 = 256;
    a1->f0xc4_32 = 0;
    a1->f0xc8_8 = 0;
    *(uint64_u *)((void *)a1 + 204) = 0x400000003f266666;
    *(uint64_u *)((void *)a1 + 212) = 0x3f66666640200000;
    a1->f0xdc_64 = 0x3f3333333f0ccccd;
    a1->f0xe4_64 = 0x23e99999a;
    a1->f0xec_32 = 0x3f1c6a7f;
    a1->f0xf0_8 = 0;
    *(uint64_u *)((void *)a1 + 244) = 0x3dcccccd3f000000;
    *(uint64_u *)((void *)a1 + 252) = 0x3f8000003f000000;
    a1->f0x104_32 = 3000;
    a1->f0x108_64 = 0x3f19999a3dcccccd;
    a1->f0x110_16 = 1;
    *(v256_u *)((void *)a1 + 276) = v3;
    a1->f0x134_64 = 0x3f80000042340000;
    a1->f0x13c_32 = 500;
    a1->f0x140_8 = 0;
    v4 = *(v256_t *)&g_146166d80;
    *(uint64_u *)((void *)a1 + 324) = 0x3eae147b3e800000;
    *(uint64_u *)((void *)a1 + 332) = 0x3f0000003eae147b;
    v5 = *(v256_t *)&g_146166da0;
    a1->f0x154_64 = 0x3e19999a40000000;
    a1->f0x15c_32 = 1000;
    *(v256_u *)((void *)a1 + 352) = v4;
    a1->f0x180_32 = 150;
    *(v256_u *)((void *)a1 + 388) = v5;
    a1->f0x1a4_32 = 0x40800000;
    a1->f0x1a8_8 = 1;
    return a1;
}
