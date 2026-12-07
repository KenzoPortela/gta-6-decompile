#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d2aef0.h"

struct s_141d2aef0_0 *sub_141d2aef0(struct s_141d2aef0_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146182a80;
    v2 = *(v256_t *)&g_146182aa0;
    a1->f0x4_16 = 0;
    a1->f0x8_64 = 0x400000003;
    *(v256_u *)((void *)a1 + 32) = v1;
    *(v256_u *)((void *)a1 + 64) = v2;
    *(uint64_u *)((void *)a1 + 96) = 0x3f2666663f800000;
    *(uint64_u *)((void *)a1 + 104) = 0x3ecccccd3f666666;
    a1->f0x70_64 = 0x3e8000003e800000;
    a1->f0x78_32 = 0x3e800000;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0x0_32 = 0x864cfe15;
    return a1;
}
