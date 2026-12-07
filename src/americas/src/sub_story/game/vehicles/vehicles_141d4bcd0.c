#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4bcd0.h"

struct s_141d4bcd0_0 *sub_141d4bcd0(struct s_141d4bcd0_0 *a1)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_146180100;
    a1->f0x0_32 = 1500;
    v2 = *(v256_t *)&g_146180140;
    v3 = *(v256_t *)&g_146180160;
    *(v256_u *)((void *)a1 + 4) = v1;
    *(uint64_u *)((void *)a1 + 36) = 0x404000003e800000;
    *(uint64_u *)((void *)a1 + 44) = 0x3f6666663f4ccccd;
    *(v256_u *)((void *)a1 + 64) = v2;
    *(v256_u *)((void *)a1 + 96) = v3;
    *(uint64_u *)((void *)a1 + 128) = 0x4248000040a00000;
    *(uint64_u *)((void *)a1 + 136) = 0x3dcccccd41a00000;
    a1->f0x90_64 = 0x41f0000041200000;
    a1->f0x34_64 = 0xa589d06b7aa0ba73;
    a1->f0x3c_32 = 0xb5d9b336;
    return a1;
}
