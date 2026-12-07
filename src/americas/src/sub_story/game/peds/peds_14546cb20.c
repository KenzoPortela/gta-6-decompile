#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546cb20.h"

uint128_t sub_14546cb20(uint32_t a1, uint128_t a2, float a3)
{
    float v1, v2, v3;
    uint128_t v4, v5, v6;

    v1 = as_f32((uint32_t)a2) + as_f32((uint32_t)a2);
    v2 = f32_max_x86(as_f32((uint32_t)a2), a3);
    v3 = v2 + v2;
    if (__builtin_expect(!!(0.0f > v1 || 0.0f > v3), 0)) {
        if (__builtin_expect(!!(a1 != 2), 0)) {
            if (__builtin_expect(!!(a1 != 32), 1)) {
                return 0;
            }
            v4 = insert128(a2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32);
            v5 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        } else {
            v4 = insert128(a2, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32);
            v5 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
        }
        v6 = ~v4 & v5;
    } else {
        if (a1 == 2) {
            return insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
        }
        if (a1 == 32) {
            return insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        }
        v6 = 0;
    }
    return v6;
}
