#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141761a10.h"

struct s_141761a10_0 *sub_141761a10(struct s_141761a10_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146178200;
    a1->f0x40_32 = 0;
    v2 = *(v256_t *)&g_146178220;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 68) = v1;
    a1->f0x64_64 = 0x3f00000000000000;
    a1->f0x6c_32 = 0x3dcccccd;
    *(uint128_u *)((void *)a1 + 112) = 0;
    *(v256_u *)((void *)a1 + 128) = v2;
    *(uint128_u *)((void *)a1 + 160) = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0x43960000;
    *(v256_u *)((void *)a1 + 220) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 188) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 236) = v256(0, 0, 0, 0);
    return a1;
}
