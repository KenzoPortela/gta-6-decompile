#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450c0bc0.h"

uint128_t sub_1450c0bc0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2;
    float v3;

    if (as_f32((uint32_t)a2) > as_f32((uint32_t)a1) || as_f32((uint32_t)a1) > as_f32((uint32_t)a3)) {
        v1 = fmodf(as_f32((uint32_t)a1) - as_f32((uint32_t)a2), a4);
        v2 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), insert128(a4, as_u32(as_f32((uint32_t)a4) + as_f32((uint32_t)v1)), 0, 32), v1);
        v3 = as_f32((uint32_t)v2) + as_f32((uint32_t)a2);
        a1 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)!(v3 < as_f32((uint32_t)a2)), 0, 32), v_select32x4(insert128(a3, (uint32_t)-(int32_t)!(as_f32((uint32_t)a3) <= v3), 0, 32), insert128(v2, as_u32(v3), 0, 32), a2), a2);
    }
    return a1;
}
