#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3cc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0d00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145a3cc70_0 *sub_145a3cc70(struct s_145a3cc70_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x58_8 = 1;
    a1->f0x70_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x78_32 = 0;
    }
    return a1;
}
