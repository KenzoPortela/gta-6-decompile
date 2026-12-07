#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140c8de70.h"

struct s_140c8de70_0 *sub_140c8de70(struct s_140c8de70_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146173be0;
    v2 = *(v256_t *)&g_146173c00;
    a1->f0x0_64 = 0xffffffff;
    a1->f0x8_32 = 0x10000;
    a1->f0xc_16 = 257;
    a1->f0xe_8 = 1;
    *(v256_u *)((void *)a1 + 16) = v1;
    *(v256_u *)((void *)a1 + 48) = v2;
    *(uint64_u *)((void *)a1 + 80) = 0x400000003fa00000;
    *(uint64_u *)((void *)a1 + 88) = 0;
    a1->f0x60_64 = 0x4060000040600000;
    *(uint64_u *)((void *)a1 + 112) = 0;
    *(uint64_u *)((void *)a1 + 120) = 0x3f99999a;
    *(uint64_u *)((void *)a1 + 128) = 0x41800000;
    *(uint64_u *)((void *)a1 + 136) = 0x3f000000bf4ccccd;
    a1->f0x90_8 = 1;
    return a1;
}
