#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116b6e0.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"

struct s_14116b6e0_0 *sub_14116b6e0(struct s_14116b6e0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x74_64 = 0;
    a1->f0x7c_32 = 0;
    a1->f0x88_64 = 0x3c00000000;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0xa8_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0x111_8 = 0;
    *(uint128_t *)((void *)a1 + 144) = 0;
    a1->f0x9e_64 = 0;
    *(uint128_t *)((void *)a1 + 176) = 0;
    a1->f0xcc_8 = 0;
    a1->f0xc4_64 = 0;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    a1->f0x112_8 = 1;
    a1->f0x113_32 = 0;
    sub_1406f8830((void *)a1 + 280);
    sub_1406f8830((void *)a1 + 288);
    *(uint128_u *)((void *)a1 + 296) = 0;
    a1->f0x138_32 = 0;
    *(uint128_u *)((void *)a1 + 328) = 0;
    a1->f0x158_64 = 0;
    a1->f0x160_64 = 0xffffffffffffffff;
    a1->f0x168_32 = 0;
    a1->f0x1a3_16 = 0;
    a1->f0x1a5_8 = 0;
    *(uint128_t *)((void *)a1 + 368) = 0;
    *(uint128_u *)((void *)a1 + 377) = 0;
    *(uint128_t *)((void *)a1 + 400) = 0;
    a1->f0x1a0_16 = 0;
    return a1;
}
