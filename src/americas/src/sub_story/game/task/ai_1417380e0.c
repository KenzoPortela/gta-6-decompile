#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417380e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140c0e1c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

float sub_1417380e0(struct s_1417380e0_0 *a1, void *a2, float a3)
{
    struct s_1417380e0_33 *v1;
    uint128_t v2, v3, v4, v6, v7;
    float v5, v10, v11;
    uint8_t v8;
    uint64_t v9;
    uint32_t v12, v13;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(ptr_u *)(sub_144dd79f0(a1->f0x9c_32) + 4584);
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, &local_68);
    v2 = v_fsub32x4(local_68, *(uint128_u *)a2);
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = v1->f0x2820_32;
    }
    v4 = v_fmul32x4(v2, v2);
    v5 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    if (!(1.0f > v5) || !(v5 > -0.5f)) {
        v8 = 0;
    } else {
        v8 = (uint32_t)v_fcmp_olt32x4(v7, 0x3f000000) & (uint32_t)v_fcmp_olt32x4(v3, 0x3f800000);
    }
    v9 = sub_140c0e5d0(a1);
    v10 = f32_max_x86(0.0f, as_f32((uint32_t)v3) - a3);
    v11 = as_f32(rsqrtss((uint32_t)v7));
    v12 = as_u32(f32_min_x86(f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)) & as_u32(f32_fma(f32_fma(v11 * v11 * as_f32((uint32_t)v7), -0.5f, 0.5f), v11, v11) * as_f32((uint32_t)v7))) - a3), v10));
    if ((uint8_t)v9 != 0) {
        v13 = v12;
    } else {
        v13 = as_u32(v10);
    }
    if ((v8 & 1) == 0) {
        v12 = v13;
    }
    return as_f32(v12);
}
