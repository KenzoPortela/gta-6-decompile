#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409ac2e0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"

struct s_1409ac2e0_0 *sub_1409ac2e0(struct s_1409ac2e0_0 *a1, void *a2, void *a3)
{
    v256_t v1;

    a1->f0x0_16 = 0;
    a1->f0x4_32 = 0;
    a1->f0x8_8 = 0;
    a1->f0x9_8 = a1->f0x9_8 & 0xfc;
    a1->f0xc_32 = *(uint32_u *)a2;
    v1 = *(v256_u *)(a3 + 32);
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)a3;
    *(v256_u *)((void *)a1 + 48) = v1;
    a1->f0x50_32 = 0;
    sub_1451e87f0((void *)a1 + 84);
    a1->f0x70_64 = 0;
    *(uint128_t *)((void *)a1 + 96) = 0;
    a1->f0x78_64 = 0xdffffffff;
    a1->f0x80_32 = 0;
    sub_14055fef0((void *)a1 + 132);
    a1->f0x90_32 = 0;
    a1->f0x94_16 = 0;
    *(uint128_u *)((void *)a1 + 152) = 0;
    a1->f0xa8_32 = 0;
    a1->f0xa4_32 = 16;
    a1->f0x104_32 = 0;
    a1->f0x108_16 = 0;
    *(uint128_t *)((void *)a1 + 240) = 0;
    a1->f0x10c_32 = 0x1ffff;
    a1->f0x110_64 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_64 = 0xffffffff0001ffff;
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 313) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 348) = 0x1ffff;
    *(uint64_u *)((void *)a1 + 356) = 0xffffffff0001ffff;
    return a1;
}
