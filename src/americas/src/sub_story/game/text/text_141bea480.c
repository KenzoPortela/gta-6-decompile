#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bea480.h"
#include "americas/src/sub_story/game/stats/stats_141aa8280.h"
#include "americas/src/sub_story/game/text/text_1439843e0.h"
#include "americas/src/sub_story/game/audio/audio_1458221d0.h"

struct s_141bea480_0 *sub_141bea480(struct s_141bea480_0 *a1)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_146175400;
    *(v256_u *)a1 = *(v256_t *)&g_1461753e0;
    *(v256_u *)((void *)a1 + 32) = v1;
    a1->f0x40_64 = 0xc1f0000043070000;
    a1->f0x48_64 = 0x3fcccccd000001f4;
    a1->f0x50_32 = 0;
    a1->f0x54_16 = 257;
    a1->f0x56_8 = 1;
    *(uint64_u *)((void *)a1 + 88) = 0x3ecccccd40b00000;
    *(uint64_u *)((void *)a1 + 96) = 0x404000003f000000;
    a1->f0x68_64 = 0x3dcccccd00000000;
    sub_141aa8280((void *)a1 + 112);
    a1->f0xb0_64 = 0x3f19999a40a00000;
    a1->f0xb8_32 = 2;
    sub_1458221d0((void *)a1 + 188);
    a1->f0xe4_64 = 0x3f0000003e800000;
    sub_1439843e0((void *)a1 + 236);
    sub_1439843e0((void *)a1 + 328);
    v2 = *(v256_t *)&g_146175440;
    v3 = *(v256_t *)&g_146175460;
    a1->f0x1ac_8 = 1;
    *(v256_u *)((void *)a1 + 432) = v2;
    *(v256_u *)((void *)a1 + 464) = v3;
    a1->f0x1f0_64 = 0x3e4ccccd3e19999a;
    a1->f0x1f8_32 = 0x3e4ccccd;
    a1->f0x50_32 = 0x79d83e1f;
    a1->f0x1a4_64 = 0xe8f6518e8b9f303;
    return a1;
}
