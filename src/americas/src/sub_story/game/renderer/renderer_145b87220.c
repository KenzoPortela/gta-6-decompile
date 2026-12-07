#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b87220.h"

struct s_145b87220_0 *sub_145b87220(struct s_145b87220_0 *a1)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_146180020;
    a1->f0x0_64 = 0x2ee000004e2;
    a1->f0x8_32 = 450;
    a1->f0xc_64 = 0x3f0000003f800000;
    v2 = *(v256_t *)&g_14617ff40;
    a1->f0x14_32 = 3250;
    *(v256_u *)((void *)a1 + 24) = v2;
    *(v256_u *)((void *)a1 + 56) = *(v256_t *)&g_14617ff60;
    *(v256_u *)((void *)a1 + 88) = *(v256_t *)&g_14617ff80;
    *(v256_u *)((void *)a1 + 120) = *(v256_t *)&g_14617ffa0;
    *(uint64_u *)((void *)a1 + 152) = 0x3f4ccccd3faccccd;
    *(uint64_u *)((void *)a1 + 160) = 0x3ecccccd00000000;
    *(v256_u *)((void *)a1 + 168) = *(v256_t *)&g_14617ffe0;
    *(uint64_u *)((void *)a1 + 200) = 0xbdcccccd3e4ccccd;
    *(uint64_u *)((void *)a1 + 208) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 224) = 0;
    *(v256_u *)((void *)a1 + 240) = v1;
    *(uint64_u *)((void *)a1 + 272) = 0x3f800000406d3f7d;
    *(uint64_u *)((void *)a1 + 280) = 0x3f0000003f800000;
    a1->f0x120_64 = 0x3e99999a3f0ccccd;
    a1->f0x128_16 = 1;
    *(uint64_u *)((void *)a1 + 300) = 0x3f99999a3f19999a;
    *(uint64_u *)((void *)a1 + 308) = 0x3e19999a3f800000;
    a1->f0x13c_64 = 0x400000003ecccccd;
    a1->f0x144_8 = 0;
    *(uint64_u *)((void *)a1 + 328) = 0x3f9333333e4ccccd;
    *(uint64_u *)((void *)a1 + 336) = 0x3fa3b6463d4ccccd;
    a1->f0x158_32 = 0x3fc8f5c3;
    *(uint64_u *)((void *)a1 + 352) = 0xbfa00000;
    *(uint64_u *)((void *)a1 + 360) = 0xbfa0000000000000;
    v3 = *(v256_t *)&g_1461800c0;
    *(uint64_u *)((void *)a1 + 368) = 0xbe8ccccd;
    *(uint64_u *)((void *)a1 + 376) = 0xbe8ccccd00000000;
    *(uint64_u *)((void *)a1 + 384) = 0xbf19999a;
    *(uint64_u *)((void *)a1 + 392) = 0xbf19999a00000000;
    *(v256_u *)((void *)a1 + 400) = v3;
    *(uint64_u *)((void *)a1 + 432) = 0x3f0ccccd3e19999a;
    *(uint64_u *)((void *)a1 + 440) = 0x3fc000003fc00000;
    return a1;
}
