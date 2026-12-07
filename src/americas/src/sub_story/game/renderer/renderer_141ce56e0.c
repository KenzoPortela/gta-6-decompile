#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce56e0.h"

struct s_141ce56e0_0 *sub_141ce56e0(struct s_141ce56e0_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146166920;
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0x2263dcccccd;
    a1->f0xc_32 = 550;
    a1->f0x10_8 = 0;
    *(v256_u *)((void *)a1 + 20) = v1;
    a1->f0x34_16 = 256;
    *(uint64_u *)((void *)a1 + 56) = 0x3f80000041700000;
    *(uint64_u *)((void *)a1 + 64) = 0x3f80000041700000;
    a1->f0x48_64 = 0x3f80000041700000;
    v2 = *(v256_t *)&g_146166960;
    a1->f0x50_16 = 257;
    a1->f0x54_64 = 0x3f19999a00000640;
    a1->f0x60_64 = 0x32001010001;
    a1->f0x68_32 = 200;
    a1->f0x6c_64 = 0x3f0000003d4ccccd;
    a1->f0x74_8 = 1;
    *(v256_u *)((void *)a1 + 120) = v2;
    a1->f0x98_32 = 0x3f000000;
    a1->f0x9c_16 = 256;
    a1->f0x5c_32 = 0xe4df46d5;
    return a1;
}
