#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408f42f0.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/network/network_144201620.h"

uint128_t sub_1408f42f0(struct s_1408f42f0_0 *a1, uint128_t a2, uint128_t a3)
{
    float v1, v4, v5;
    void *v2;
    uint128_t v3, v7;
    uint8_t v6;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = as_f32((uint32_t)a2) - as_f32((uint32_t)a3);
    v2 = (void *)a1 + 7184;
    v3 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v1 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v1), insert128(a2, as_u32(v1), 0, 32), insert128(a2, as_u32(v1 + 6.2831855f), 0, 32)), insert128(a2, as_u32(v1 + -6.2831855f), 0, 32));
    if ((uint8_t)sub_1408f3bf0(v2) == 0) {
        return v3;
    }
    if ((uint8_t)sub_144201620(a1, a3, &local_5c) != 0) {
        v4 = as_f32((uint32_t)v3) + a1->f0x1ca0_f32;
        v5 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v4), insert128(v3, as_u32(v4), 0, 32), insert128(v3, as_u32(v4 + 6.2831855f), 0, 32)), insert128(v3, as_u32(v4 + -6.2831855f), 0, 32))) - as_f32(local_5c);
        if (!(v5 > 3.1415927f)) {
            if (-3.1415927f > v5) {
                v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + 6.2831855f), 0, 32);
            }
        } else {
            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + -6.2831855f), 0, 32);
        }
    }
    local_58 = *(uint128_t *)v2;
    if ((uint8_t)sub_1408f3c30(&local_58) == 0) {
        return v3;
    }
    if (!(as_f32((uint32_t)v3 & 0x7fffffff) > 1.5707964f)) {
        return v3;
    }
    if (a1->f0xa68_8 != 1) {
        return v3;
    }
    v6 = a1->f0xa69_8;
    if ((!(as_f32((uint32_t)v3) > 0.0f) | (v6 ^ 1)) != 0) {
        if (v6 != 0) {
            v7 = v3;
        } else {
            v7 = insert128(v3, as_u32(as_f32((uint32_t)v3) + 6.2831855f), 0, 32);
        }
        v3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)!(as_f32((uint32_t)v3) < 0.0f), 0, 32), v3, v7);
    } else {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + -6.2831855f), 0, 32);
    }
    return v3;
}
