#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c550.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee02c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_142ee3e60_0 *sub_142ee3e60(struct s_142ee3e60_0 *a1, struct s_142ee3e60_1 *a2)
{
    uint64_t v1, v2;

    sub_142ee02c0(a1, a2->f0x8_64);
    sub_142ee02c0((void *)a1 + 16, a2->f0x10_64);
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_64 = 0x3afff4417f;
    a1->f0x30_64 = 0x781e7a31ffffffff;
    a1->f0x38_64 = a2->f0x18_64;
    a1->f0x40_32 = 0xa1212100;
    a1->f0x44_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x45_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x46_8 = 0;
    }
    a1->f0x47_8 = 1;
    a1->f0x58_8 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x60_64 = sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1->f0x38_32);
    a1->f0x45_8 = (a1->f0x45_8 & 0xfe) | a2->f0x28_8;
    return a1;
}
