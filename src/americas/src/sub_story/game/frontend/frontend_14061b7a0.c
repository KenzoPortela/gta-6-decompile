#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"

uint64_t sub_14061b7a0(uint128_t a1, float a2, uint128_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    float v2, v4, v7, v8, v10;
    uint128_t v3, v5, v9;
    uint8_t v6;

    v1 = a5;
    v2 = as_f32((uint32_t)a3) - a2;
    v3 = insert128(a3, as_u32(v2), 0, 32);
    v4 = as_f32((uint32_t)a1) - a2;
    v5 = v_fcmp_une32x4(insert128(a1, as_u32(v4), 0, 32), 0);
    v6 = v5 & v_fcmp_une32x4(v3, 0);
    if (__builtin_expect(!!(a6 != 0), 0)) {
        if ((v6 & 1) == 0) {
            v7 = 0.0f;
        } else {
            v8 = v4 / v2;
            v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
            v3 = 0;
        }
        v9 = insert128(0x3f800000, as_u32(1.0f - v7), 0, 32);
    } else if ((v6 & 1) == 0) {
        v9 = 0;
    } else {
        v10 = v4 / v2;
        v9 = ~insert128(a1, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
        v3 = 0;
    }
    return ((fn_t)sub_14061b860(a4, v1))(v9, v1, v3, v5);
}
