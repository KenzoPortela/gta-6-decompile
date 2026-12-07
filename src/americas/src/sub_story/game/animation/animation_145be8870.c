#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be8870.h"

struct s_145be8870_0 *sub_145be8870(struct s_145be8870_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146173c60;
    a1->f0x0_8 = 0;
    *(v256_u *)((void *)a1 + 4) = v1;
    *(uint64_u *)((void *)a1 + 36) = 0x3f00000040f00000;
    *(uint64_u *)((void *)a1 + 44) = 0x4120000000000000;
    a1->f0x34_8 = 0;
    a1->f0x38_32 = 0x3e000000;
    a1->f0x3c_16 = 1;
    a1->f0x3e_8 = 0;
    *(uint64_u *)((void *)a1 + 64) = 0x4170000041200000;
    *(uint64_u *)((void *)a1 + 72) = 0x4170000041700000;
    a1->f0x50_64 = 0x40a0000041700000;
    a1->f0x58_32 = 0x41200000;
    a1->f0x5c_16 = 256;
    a1->f0x60_64 = 0x3f80000040000000;
    a1->f0x68_64 = 0xffffffff;
    a1->f0x70_8 = 1;
    a1->f0x74_64 = 0x3f3333333fa00000;
    a1->f0x7c_32 = 0x3f400000;
    a1->f0x80_8 = 1;
    a1->f0x84_32 = 0x42700000;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    return a1;
}
