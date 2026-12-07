#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f87230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140065ec0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fa5a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141f87230(struct s_141f87230_0 *a1, struct s_141f87230_1 *a2)
{
    uint64_t v1, v2, v3;
    float v4;

    v1 = sub_1451fa5a0(a1->f0x20_64);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (uint32_t)v1;
    }
    v2 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? (uint64_t)&g_14ab48d40 : (uint64_t)&g_14ab4a400;
    v3 = (uint32_t)(uint8_t)v1 ^ 0xf9;
    if ((uint8_t)v1 != 0) {
        v4 = 1.0f;
    } else {
        v4 = as_f32(a1->f0x30_32);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144db6270)(a2, f32_min_x86(v4, *(float_u *)(v2 + (v3 << 2))) * a2->f0x40_f32);
}
