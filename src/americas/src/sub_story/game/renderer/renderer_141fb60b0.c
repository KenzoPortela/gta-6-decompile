#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb60b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406a7a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fb60b0(struct s_141fb60b0_0 *a1, struct s_141fb60b0_1 *a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a2->f0x8_64 = sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    a2->f0x10_8 = 1;
    a2->f0x9d40_f32 = a1->f0xd0_f32 + a1->f0x14_f32;
    a2->f0x9d44_f32 = a1->f0xd4_f32 + a1->f0x18_f32;
    a2->f0x9d48_f32 = a1->f0xd0_f32 + a1->f0x1c_f32;
    a2->f0x9d4c_f32 = a1->f0xd4_f32 + a1->f0x20_f32;
    *(uint128_t *)((void *)a2 + 0x9d30) = *(uint128_t *)&a1->f0xd0_32;
    return;
}
