#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bd750.h"
#include "americas/src/sub_story/game/physics/physics_1416bd7e0.h"

int8_t sub_1416bd750(float a1, float a2, uint128_t a3)
{
    uint128_t v1;
    uint8_t v2;

    v1 = sub_1416bd7e0(v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) + 3.1415927f), a3, insert128(a3, as_u32(as_f32((uint32_t)a3) + 6.2831855f), 0, 32)), insert128(a3, as_u32(as_f32((uint32_t)a3) + -6.2831855f), 0, 32)));
    if (__builtin_expect(!!(!(a2 >= a1)), 0)) {
        v2 = 1;
        if (as_f32((uint32_t)v1) >= a1) {
            return v2;
        }
    } else {
        if (__builtin_expect(!!(!(as_f32((uint32_t)v1) >= a1)), 0)) {
            return 0;
        }
        v2 = 1;
    }
    if (a2 >= as_f32((uint32_t)v1)) {
        return v2;
    }
    return 0;
}
