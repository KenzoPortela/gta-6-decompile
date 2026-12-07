#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e5e70.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"

float sub_1453e5e70(uint128_t a1, struct s_1453e5e70_1 *a2)
{
    float v1, v2, v3;
    uint32_t v4;
    uint128_t v5;

    v2 = a2->f0x8_f32;
    v1 = a2->f0x0_f32;
    if (!(v2 > v1)) {
        return 0.5f;
    }
    v3 = a2->f0x4_f32;
    if (!(v3 > v1) || !(v2 > v3)) {
        v4 = 0x3f000000;
    } else {
        v5 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < v1), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)a1))));
        if (__builtin_expect(!!(v3 > as_f32((uint32_t)v5)), 0)) {
            return (as_f32((uint32_t)v5) - v1) * 0.5f / (v3 - v1);
        }
        v4 = as_u32((as_f32((uint32_t)v5) - v3) * 0.5f / (v2 - v3) + 0.5f);
    }
    return as_f32(v4);
}
