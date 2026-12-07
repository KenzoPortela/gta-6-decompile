#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f746b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1409b2ec0.h"
#include "americas/src/sub_story/game/audio/audio_1409b2ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141f746b0_0 *sub_141f746b0(struct s_141f746b0_0 *a1)
{
    sub_1409b2ef0(a1);
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 0xbff0000000000000;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 88) = 0xbff0000000000000;
    *(uint64_u *)((void *)a1 + 96) = 0;
    a1->f0x68_32 = 0xffffffff;
    a1->f0x6c_8 = 255;
    a1->f0x6d_32 = 0xaaaaaaaa;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x73_8 = 0;
        a1->f0x71_16 = 0;
    }
    a1->f0x74_32 = 0;
    a1->f0x78_16 = 0x5d5c;
    a1->f0x7a_32 = 0xffffffff;
    a1->f0x7e_16 = 0;
    a1->f0x80_32 = 0xffffffff;
    a1->f0x84_16 = 100;
    a1->f0x86_64 = 0xffffffffffffffff;
    a1->f0x8e_64 = 0x64006400640064;
    a1->f0x96_32 = 0x640064;
    a1->f0x9a_16 = 100;
    a1->f0x9c_32 = 0xffffffff;
    a1->f0xa0_64 = 0x6400640064;
    a1->f0xa8_32 = 0x640000;
    a1->f0xac_8 = 4;
    a1->f0xad_64 = 0x64000000640064;
    a1->f0xb5_32 = 0xffffffff;
    a1->f0xb9_8 = 0;
    a1->f0x11c_32 = 0;
    a1->f0x120_16 = 256;
    a1->f0x122_32 = 0;
    a1->f0x126_8 = 1;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    a1->f0x8_32 = 2;
    return a1;
}
