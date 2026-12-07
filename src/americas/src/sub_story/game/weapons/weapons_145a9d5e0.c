#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9d5e0.h"

struct s_145a9d5e0_0 *sub_145a9d5e0(struct s_145a9d5e0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146166e20;
    a1->f0x0_8 = 0;
    *(v256_u *)((void *)a1 + 4) = v1;
    *(uint64_u *)((void *)a1 + 36) = 0x3e99999a3e99999a;
    *(uint64_u *)((void *)a1 + 44) = 0xbf80000040000000;
    a1->f0x34_64 = 0x400000003e4ccccd;
    a1->f0x3c_8 = 1;
    a1->f0x40_32 = 3;
    a1->f0x44_8 = 1;
    a1->f0x48_32 = 0x40200000;
    a1->f0x4c_8 = 0;
    a1->f0x50_64 = 0x3e99999a3f800000;
    a1->f0x58_32 = 0x3f800000;
    a1->f0x5c_16 = 256;
    a1->f0x5e_8 = 0;
    a1->f0x60_64 = 0x3fc0000042f00000;
    a1->f0x68_64 = 0x7d0000003e8;
    a1->f0x70_32 = 750;
    a1->f0x74_8 = 0;
    *(uint64_u *)((void *)a1 + 128) = 0xbf80000000000000;
    *(uint64_u *)((void *)a1 + 136) = 0x3f000000;
    a1->f0x90_64 = 0xbfc8f5c33fc8f5c3;
    return a1;
}
