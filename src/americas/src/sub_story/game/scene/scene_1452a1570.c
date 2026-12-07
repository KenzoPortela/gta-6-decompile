#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"

uint128_t sub_1452a1570(uint128_t a1)
{
    float v1, v3;
    uint128_t v2;

    v1 = as_f32((uint32_t)a1) + 3.1415927f;
    if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
        if (3.1415927f >= as_f32((uint32_t)a1)) {
            if (as_f32((uint32_t)a1) > 1.5707964f) {
                return insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)a1)), 0, 32);
            }
            if (-1.5707964f > as_f32((uint32_t)a1)) {
                v2 = 0xc0490fdb;
                v3 = as_f32((uint32_t)a1);
                a1 = insert128(v2, as_u32(as_f32((uint32_t)v2) - v3), 0, 32);
            }
            return a1;
        }
    }
    a1 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), a1, insert128(a1, as_u32(as_f32((uint32_t)a1) + 6.2831855f), 0, 32)), insert128(a1, as_u32(as_f32((uint32_t)a1) + -6.2831855f), 0, 32));
    if (as_f32((uint32_t)a1) > 1.5707964f) {
        v2 = 0x40490fdb;
        v3 = as_f32((uint32_t)a1);
        a1 = insert128(v2, as_u32(as_f32((uint32_t)v2) - v3), 0, 32);
        return a1;
    }
    if (-1.5707964f > as_f32((uint32_t)a1)) {
        v2 = 0xc0490fdb;
        v3 = as_f32((uint32_t)a1);
        a1 = insert128(v2, as_u32(as_f32((uint32_t)v2) - v3), 0, 32);
    }
    return a1;
}
