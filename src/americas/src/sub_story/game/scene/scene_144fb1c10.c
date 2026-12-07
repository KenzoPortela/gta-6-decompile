#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144fb1c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a4d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_144fbd750.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_144fb1c10(struct s_144fb1c10_0 *a1)
{
    struct s_144fbd7e0_1 *v1;

    v1 = (struct s_144fbd7e0_1 *)sub_145310cd0(a1->f0x8_64);
    sub_144fb1c50(sub_144fbe030(a1->f0x7e_8), v1, a1); return;
}

uint128_t sub_144fb1c50(void *a1, struct s_144fbd7e0_1 *a2, struct s_144fbd7e0_2 *a3)
{
    uint64_t v1;
    uint128_t v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144fbd840), 0)) {
        if (__builtin_expect(!!(v1 == (uint64_t)sub_14001a4d0), 0)) {
            v2 = 0;
        } else if (v1 == (uint64_t)sub_144fbd7e0) {
            ((uint64_t (*)(FD_ANYARGS))sub_144fbd7e0)(__noarg, a2, a3, sub_144fbd7e0,   &v2);
        } else {
            v2 = ((fn_t)v1)(a1, a2, a3, sub_144fbd7e0);
        }
    } else {
        v2 = ((uint128_t (*)(FD_ANYARGS))sub_144fbd840)(__noarg, a2, a3, 64);
    }
    return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32));
}
