#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145454e50.h"

uint128_t sub_145454e50(float a1, uint128_t a2, uint128_t a3)
{
    float v1, v3, v4;
    uint128_t v2, v5;

    v1 = as_f32((uint32_t)a2) - a1;
    v2 = insert128(a2, as_u32(v1), 0, 32);
    if (v1 > 3.1415927f) {
        for (;;) {
            v3 = as_f32((uint32_t)v2) + -6.2831855f;
            v2 = insert128(v2, as_u32(v3), 0, 32);
            if (!(v3 > 3.1415927f)) break;
        }
    }
    if (-3.1415927f > as_f32((uint32_t)v2)) {
        for (;;) {
            v4 = as_f32((uint32_t)v2) + 6.2831855f;
            v2 = insert128(v2, as_u32(v4), 0, 32);
            if (!(-3.1415927f > v4)) break;
        }
    }
    if (!(as_f32((uint32_t)a3) > as_f32((uint32_t)v2 & 0x7fffffff))) {
        v5 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), a3 ^ u128(0x8000000080000000, 0x8000000080000000), a3);
        a2 = insert128(v5, as_u32(as_f32((uint32_t)v5) + a1), 0, 32);
    }
    return v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) + 3.1415927f), a2, insert128(a2, as_u32(as_f32((uint32_t)a2) + 6.2831855f), 0, 32)), insert128(a2, as_u32(as_f32((uint32_t)a2) + -6.2831855f), 0, 32));
}
