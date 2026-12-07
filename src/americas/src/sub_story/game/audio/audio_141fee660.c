#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fee660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141fee660_0 *sub_141fee660(struct s_141fee660_0 *a1)
{
    a1->f0x20_64 = 0x1ffff0001ffff;
    a1->f0x30_64 = 5;
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0x500000000;
    a1->f0x70_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x84_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x34_32 = 5;
    a1->f0x70_32 = 5;
    a1->f0x80_8 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    *(uint128_t *)((void *)a1 + 160) = 0;
    a1->f0xb0_32 = 0;
    a1->f0x20_64 = 0x1ffff0001ffff;
    a1->f0x0_8 = 0;
    a1->f0x88_8 = 1;
    a1->f0x60_64 = 0xffffffff00000000;
    a1->f0x28_64 = 0xbf800000;
    a1->f0x84_32 = 0;
    sub_14003d1e0(a1);
    sub_14003d1f0(a1);
    a1->f0x68_32 = 0;
    a1->f0x8c_64 = 0x1ffff00000000;
    return a1;
}
