#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421437a0.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcc90.h"

void sub_1421437a0(struct s_1421437a0_0 *a1, float a2)
{
    uint128_t v1, v2, v3, v4;
    float v5;

    if (a2 > 0.0f) {
        ((void (*)(FD_ANYARGS))sub_14088b860)(sub_1406efeb0(a1->f0x8_64),   &v1);
        v2 = (uint128_t)as_u32(a2);
        v3 = (uint32_t)v1;
        v4 = v_fsub32x4((uint128_t)a1->f0x4c8_64, v_shuffle32x4(v2, v2, 0, 0, 0, 0));
        a1->f0x4c8_64 = (uint64_t)v_fcmp_uge32x4(v4, 0) & (uint64_t)v_fmin_x86_32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v4);
        v5 = a1->f0x4d0_f32 - a2;
        a1->f0x4d0_32 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), v5)), 0, 32);
    }
    return;
}
