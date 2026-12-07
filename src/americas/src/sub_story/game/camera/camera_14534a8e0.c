#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14534a8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_140626670.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_14534a8e0(void *a1, uint128_t a2)
{
    return sub_14534a8f0(a1 + 5296, a2);
}

uint64_t sub_14534a8f0(struct s_14534a8f0_0 *a1, uint128_t a2)
{
    float v1, v3, v4, v5, v7, v9, v11, v13, v15, v17, v18, v20, v22, v23, v25, v27, v28, v30, v32, v33,
        v35;
    uint128_t v2, v6, v8, v10, v12, v14, v19, v21, v24, v29, v31, v34;
    uint64_t v16, v26, v36;
    uint32_t local_bc;

    local_bc = a2;
    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), 0x40490fdb, 0xc0490fdb));
    v2 = fmodf(v1 + as_f32((uint32_t)a2), 6.2831855f);
    v3 = a1->f0xc8_f32;
    v4 = as_f32((uint32_t)v2) - v1;
    v5 = a1->f0xcc_f32;
    v6 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v4), 0, 32));
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, 0xc0490fdb));
    v8 = fmodf(v7 + v3, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, 0xc0490fdb));
    v12 = fmodf(v11 + v5, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
    if (as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 6.2831855f) {
        local_bc = v6;
        v15 = as_f32((uint32_t)v6);
    } else {
        v15 = as_f32((uint32_t)a2);
    }
    if (__builtin_expect(!!(v3 > as_f32((uint32_t)a2)), 0)) {
        v16 = sub_140626670(v3, v5);
        if (__builtin_expect(!!(((!f32_lessgreater(as_f32((uint32_t)v10), as_f32((uint32_t)v14)) & !f32_unordered(as_f32((uint32_t)v10), as_f32((uint32_t)v14))) | (uint8_t)v16) == 0), 0)) {
            v17 = as_f32((uint32_t)v14) - as_f32((uint32_t)v10);
            v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, 0xc0490fdb));
            v19 = fmodf(v18 + v17, 6.2831855f);
            v20 = as_f32((uint32_t)v19) - v18;
            v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
            v22 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), insert128(v21, as_u32(as_f32((uint32_t)v21) + -6.2831855f), 0, 32), v21)), -0.5f, as_f32((uint32_t)v14));
            v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, 0xc0490fdb));
            v24 = fmodf(v23 + v22, 6.2831855f);
            v25 = as_f32((uint32_t)v24) - v23;
            v14 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
            v16 = (uint32_t)v16;
        }
        if (as_f32((uint32_t)v14) * as_f32((uint32_t)v10) >= 0.0f) {
            if (!(as_f32((uint32_t)v14) > as_f32((uint32_t)v6))) {
                if (as_f32((uint32_t)v14) * as_f32((uint32_t)v6) >= 0.0f) goto L_b3;
            }
        } else if ((uint8_t)v16 == 0) {
            if (!(as_f32((uint32_t)v6) > 0.0f)) goto L_b3;
            if (!(as_f32((uint32_t)v14) > as_f32((uint32_t)v6))) goto L_b3;
        } else if (!(as_f32((uint32_t)v6) > 0.0f) || !(as_f32((uint32_t)v10) > as_f32((uint32_t)v6))) goto L_b3;
        v15 = v15 + 6.2831855f;
        local_bc = as_u32(v15);
    } else if (as_f32((uint32_t)a2) > v5) {
        v26 = sub_140626670(v3, v5);
        if (((!f32_lessgreater(as_f32((uint32_t)v10), as_f32((uint32_t)v14)) & !f32_unordered(as_f32((uint32_t)v10), as_f32((uint32_t)v14))) | (uint8_t)v26) == 0) {
            v27 = as_f32((uint32_t)v10) - as_f32((uint32_t)v14);
            v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, 0xc0490fdb));
            v29 = fmodf(v28 + v27, 6.2831855f);
            v30 = as_f32((uint32_t)v29) - v28;
            v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
            v32 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v31)), v31, insert128(v31, as_u32(as_f32((uint32_t)v31) + 6.2831855f), 0, 32))), -0.5f, as_f32((uint32_t)v10));
            v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32), 0x40490fdb, 0xc0490fdb));
            v34 = fmodf(v33 + v32, 6.2831855f);
            v35 = as_f32((uint32_t)v34) - v33;
            v10 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32));
            v26 = (uint32_t)v26;
        }
        if (as_f32((uint32_t)v10) * as_f32((uint32_t)v14) >= 0.0f) {
            if (!(as_f32((uint32_t)v6) > as_f32((uint32_t)v10))) {
                if (as_f32((uint32_t)v10) * as_f32((uint32_t)v6) >= 0.0f) goto L_b3;
            }
        } else if ((uint8_t)v26 == 0) {
            if (!(0.0f > as_f32((uint32_t)v6))) goto L_b3;
            if (!(as_f32((uint32_t)v6) > as_f32((uint32_t)v10))) goto L_b3;
        } else if (!(0.0f > as_f32((uint32_t)v6)) || !(as_f32((uint32_t)v6) > as_f32((uint32_t)v14))) goto L_b3;
        v15 = v15 + -6.2831855f;
        local_bc = as_u32(v15);
    }
L_b3:
    a1->f0xb0_f32 = v15;
    v36 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v36 != 0) {
        v36 = sub_14017c310(sub_144e6e9f0(v36), 0x9a7513d7, &local_bc, 0x8000);
    }
    a1->f0x16b_8 = a1->f0x16b_8 | 4;
    return v36;
}
