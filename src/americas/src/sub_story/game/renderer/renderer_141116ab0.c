#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141116ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141116ab0_0 *sub_141116ab0(struct s_141116ab0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xc_32 = 0;
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    *(uint64_u *)((void *)a1 + 28) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 36) = 0x3f8000003f800000;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    *(uint128_u *)((void *)a1 + 96) = 0;
    a1->f0x70_64 = 0x3e4ccccd3e4ccccd;
    return a1;
}
