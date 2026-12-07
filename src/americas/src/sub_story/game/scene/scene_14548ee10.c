#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"

void sub_14548ee10(struct s_14548ee10_0 *a1, uint128_t a2, float a3, float a4, uint8_t a5)
{
    float v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v26,
        v28;
    uint8_t v6;
    uint128_t v8, v17, v18, v19, v25, v27, v29;

    v1 = *(float_u *)((a5 != 0 ? (uint64_t)&g_14a958358 : (uint64_t)&g_14abbef40) + 12) * a1->f0x18_f32;
    a1->f0x8_f32 = a3;
    v2 = f32_max_x86(0.0f, a4);
    a1->f0xc_f32 = v2;
    a1->f0x10_32 = a2;
    v3 = a1->f0x0_f32;
    v4 = v3 - as_f32((uint32_t)a2);
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)), f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) || (v5 = a1->f0x4_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)))) {
        if (1e-6f > a3) {
            a1->f0x0_32 = a2;
            a1->f0x4_32 = 0;
            a1->f0x18_32 = 0x3f800000;
            return;
        }
        v6 = a1->f0x14_8;
        v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v8 = fmodf(v7 + v4, 6.2831855f);
        v9 = as_f32((uint32_t)v8) - v7;
        v10 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32)));
        if (v6 == 1) {
            v10 = v10 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
        }
        v11 = v2 * f32_sqrt(a3);
        v12 = f32_fma(-v11, v11, a3);
        if (v12 >= 1e-6f) {
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v14 = f32_sqrt(v12);
            v15 = f32_fma(v10, v11, a1->f0x4_f32) * (v13 * -0.5f) * f32_fma(v13, v12 * v13, -3.0f);
            v16 = v1 * v14;
            v17 = sinf(v16);
            v18 = cosf(v16);
            v19 = expf(v1 * as_f32(as_u32(v11) ^ 0x80000000));
            v20 = f32_fma(v15, as_f32((uint32_t)v17), v10 * as_f32((uint32_t)v18));
            v21 = v20 * as_f32((uint32_t)v19);
            v22 = f32_fma(-v14, f32_fma(-v15, as_f32((uint32_t)v18), v10 * as_f32((uint32_t)v17)), -(v11 * v20)) * as_f32((uint32_t)v19);
        } else {
            v23 = f32_sqrt(f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), 0.0f)) - v11;
            v21 = v10 * as_f32((uint32_t)as_u128(expf(v1 * v23)));
            v22 = v21 * v23;
        }
        v24 = as_f32((uint32_t)a2) + v21;
        v25 = insert128(a2, as_u32(v24), 0, 32);
        a1->f0x4_f32 = v22;
        v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v27 = fmodf(v26 + v24, 6.2831855f);
        v28 = as_f32((uint32_t)v27) - v26;
        v29 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32));
        a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v24 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v24), v25, v29), v29);
    }
    a1->f0x0_32 = a2;
    a1->f0x18_32 = 0x3f800000;
    return;
}
