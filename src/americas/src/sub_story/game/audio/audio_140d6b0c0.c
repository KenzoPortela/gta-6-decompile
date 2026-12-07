#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d6b0c0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/peds/peds_140dc08c0.h"

struct s_140d6b0c0_0 *sub_140d6b0c0(struct s_140d6b0c0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_18[16];

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x20_32 = 1;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0xbf80000000000000;
    a1->f0x38_32 = 1;
    a1->f0x40_64 = 0;
    *(uint64_u *)((void *)a1 + 80) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 88) = 0x7f7fffff7f7fffff;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0xbf800000;
    a1->f0x88_64 = 0;
    *(uint128_u *)((void *)a1 + 108) = 0;
    a1->f0x7c_32 = 0;
    a1->f0x10_32 = 3;
    a1->f0xa0_64 = 0;
    a1->f0xc0_32 = 1;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0xbf80000000000000;
    a1->f0xd8_32 = 1;
    a1->f0xe0_64 = 0;
    *(uint64_u *)((void *)a1 + 240) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 248) = 0x7f7fffff7f7fffff;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0xbf800000;
    a1->f0x128_64 = 0;
    a1->f0x11c_32 = 0;
    *(uint128_u *)((void *)a1 + 268) = 0;
    a1->f0xb0_32 = 3;
    a1->f0x150_32 = 0;
    *(uint128_t *)&a1->f0x140_64 = 0;
    sub_140d6b1d0(a1, (void *)a1 + 328);
    a1->f0x140_64 = (uint64_t)a1;
    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x140_64;
    *(uint64_u *)&local_18[8] = a1->f0x148_64;
    *(uint64_u *)local_18 = v2;
    sub_140d6b1e0(v1, local_18);
    return a1;
}

void *sub_140d6b1d0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140dc08c0;
    return a1;
}
