#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c93170.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"

void sub_143c93170(struct s_143c93170_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v12;
    float v6, v7, v8, v9, v10, v11;
    uint32_t v13;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    local_48 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = v_fsub32x4(v1, local_38);
    v3 = v_fmul32x4(v2, v2);
    v4 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * v6, 0.5f), v7, v7) * v6));
    if (v8 == 0.0f) {
        return;
    }
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9))) & 0x3f800000)) / v8;
    if (!(v11 > -1.0f)) {
        v12 = 0x40490fdb;
    } else if (!(1.0f > v11)) {
        v12 = 0;
    } else {
        v12 = acosf(v11);
    }
    v13 = (uint32_t)sub_1452a1570(v12);
    if ((int32_t)(v13 & 0x7fffffff) <= 2139095039) {
        a1->f0x1408_32 = v13;
    }
    return;
}
