#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a5e0.h"

struct s_141d1a5e0_0 *sub_141d1a5e0(struct s_141d1a5e0_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146166b40;
    v2 = *(v256_t *)&g_146166b60;
    a1->f0x0_64 = 0x3ecccccd41f00000;
    a1->f0x8_8 = 1;
    *(v256_u *)((void *)a1 + 12) = v1;
    *(v256_u *)((void *)a1 + 44) = v2;
    a1->f0x4c_32 = 1;
    a1->f0x50_64 = 0x40000000bfb33333;
    a1->f0x58_32 = 500;
    *(uint64_u *)((void *)a1 + 92) = 0x3ff333333f800000;
    *(uint64_u *)((void *)a1 + 100) = 0x4040000040000000;
    a1->f0x6c_32 = 0x3f800000;
    a1->f0x70_8 = 1;
    a1->f0x74_64 = 0x40000000000001f4;
    a1->f0x80_16 = 257;
    a1->f0x82_8 = 0;
    *(uint64_u *)((void *)a1 + 132) = 0x41c8000042340000;
    *(uint64_u *)((void *)a1 + 140) = 0x3e19999a3e99999a;
    a1->f0x7c_32 = 0xe4df46d5;
    return a1;
}
