#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b2c5e0.h"

struct s_145b2c5e0_0 *sub_145b2c5e0(struct s_145b2c5e0_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14617ff00;
    v2 = *(v256_t *)&g_14617ff20;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x404000003ecccccd;
    *(uint64_u *)((void *)a1 + 40) = 0x412000003e800000;
    a1->f0x30_16 = 0;
    a1->f0x34_32 = 0x3ca3d70a;
    *(uint64_u *)((void *)a1 + 56) = 0x2ee000001f4;
    *(uint64_u *)((void *)a1 + 64) = 0x3200000032;
    *(v256_u *)((void *)a1 + 72) = v1;
    *(v256_u *)((void *)a1 + 104) = v2;
    a1->f0x88_64 = 0x3f80000040a00000;
    a1->f0x90_32 = 0x3f000000;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xb8_32 = 475;
    a1->f0xbc_64 = 0x3f19999a3f800000;
    return a1;
}
