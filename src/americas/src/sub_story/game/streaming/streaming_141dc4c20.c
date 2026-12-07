#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4c20.h"
#include "americas/src/sub_story/game/streaming/streaming_145ef46a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ef46d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ef46e0.h"

struct s_141dc4c20_0 *sub_141dc4c20(struct s_141dc4c20_0 *a1)
{
    v256_t v1, v2, v3, v4, v5;

    *(v256_u *)a1 = *(v256_t *)&g_146173da0;
    sub_145ef46a0((void *)a1 + 32);
    sub_145ef46d0((void *)a1 + 60);
    v1 = *(v256_t *)&g_146173de0;
    v2 = *(v256_t *)&g_146173e00;
    *(uint64_u *)((void *)a1 + 68) = 0x4248000000000000;
    *(uint64_u *)((void *)a1 + 76) = 0xbecccccd3ecccccd;
    a1->f0x54_64 = 0x3f1eb85200000000;
    a1->f0x5c_32 = 0x3f000000;
    a1->f0x6c_8 = 1;
    *(v256_u *)((void *)a1 + 112) = v1;
    a1->f0x90_64 = 0x3dcccccd3dcccccd;
    a1->f0x98_64 = 0x3e80000015e;
    *(v256_u *)((void *)a1 + 160) = v2;
    v3 = *(v256_t *)&g_146173e20;
    v4 = *(v256_t *)&g_146173e40;
    a1->f0xc0_32 = 0;
    a1->f0xc4_16 = 0;
    *(v256_u *)((void *)a1 + 200) = v3;
    *(v256_u *)((void *)a1 + 232) = v4;
    v5 = *(v256_t *)&g_146173e80;
    *(v256_u *)((void *)a1 + 264) = *(v256_t *)&g_146173e60;
    *(v256_u *)((void *)a1 + 296) = v5;
    *(uint64_u *)((void *)a1 + 328) = 0x410000003f333333;
    *(uint64_u *)((void *)a1 + 336) = 0x4000000041700000;
    sub_145ef46e0((void *)a1 + 344);
    a1->f0x1b0_32 = 0x40200000;
    a1->f0x60_64 = 0xc29f1703577010e6;
    a1->f0x68_32 = 0xc6692ad3;
    return a1;
}
