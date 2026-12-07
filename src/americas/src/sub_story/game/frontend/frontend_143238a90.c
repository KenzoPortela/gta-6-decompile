#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143238a90.h"
#include "americas/src/sub_story/game/stats/stats_1404f4bb0.h"

void sub_143238a90(struct s_143238a90_0 *a1, void *a2)
{
    float v1, v2, v4, v6;
    uint32_t v3;
    uint128_t v5;

    v1 = (float)(int32_t)(*(uint32_u *)&g_14a958380 - a1->f0x10_32) / (float)(int32_t)a1->f0x14_32;
    v2 = v1;
    if (!(v1 > 1.0f)) {
        if (0.0f > v1) {
            v2 = 0.0f;
        }
    } else {
        a1->f0x1c_8 = 0;
        v2 = 1.0f;
    }
    v3 = a1->f0x18_32;
    if (v3 == 1) {
        v4 = v2;
        v5 = a1->f0x0_64;
        *(uint64_u *)a2 = v_fmuladd32x4(v_fsub32x4((uint128_t)a1->f0x8_64, v5), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v5);
        return;
    }
    if (v3 != 0) {
        return;
    }
    if (!(v2 > 0.0f)) {
        v6 = 0.5f;
    } else if (!(1.0f > v2)) {
        v6 = -0.5f;
    } else {
        v6 = as_f32((uint32_t)as_u128(cosf(v2 * 3.1415927f))) * 0.5f;
    }
    v4 = 0.5f - v6;
    v5 = a1->f0x0_64;
    *(uint64_u *)a2 = v_fmuladd32x4(v_fsub32x4((uint128_t)a1->f0x8_64, v5), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v5);
    return;
}
