#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ed13a0.h"

struct s_145ed13a0_0 *sub_145ed13a0(struct s_145ed13a0_0 *a1)
{
    v256_t v1, v2, v3, v4;

    v1 = *(v256_t *)&g_146169a60;
    v2 = *(v256_t *)&g_146169a80;
    a1->f0x0_8 = 1;
    v3 = *(v256_t *)&g_146169aa0;
    *(v256_u *)((void *)a1 + 4) = v1;
    *(v256_u *)((void *)a1 + 36) = v2;
    v4 = *(v256_t *)&g_146169ac0;
    *(v256_u *)((void *)a1 + 68) = v3;
    *(v256_u *)((void *)a1 + 100) = v4;
    a1->f0x8c_32 = 0x3dcccccd;
    a1->f0x90_16 = 30;
    a1->f0x84_64 = 0x3d4ccccd3dcccccd;
    a1->f0x94_64 = 0x2bc000003e8;
    a1->f0x9c_64 = 0x3fe000003fa00000;
    a1->f0xa4_32 = 3000;
    *(uint64_u *)((void *)a1 + 176) = 0x3dcccccd00000000;
    *(uint64_u *)((void *)a1 + 184) = 0;
    a1->f0xc0_32 = 0x3f000000;
    *(uint64_u *)((void *)a1 + 208) = 0x3e99999a3dcccccd;
    *(uint64_u *)((void *)a1 + 216) = 0x3dcccccd00000000;
    a1->f0xe0_32 = 0x1010001;
    return a1;
}
