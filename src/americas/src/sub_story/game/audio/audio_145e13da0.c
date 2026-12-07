#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e13da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/network/network_141df6cd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_145e13da0(struct s_145e13da0_0 *a1, struct s_145e13da0_1 *a2, struct s_145e13da0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t r15;
    void *v1;
    struct s_145e13da0_32 *v2;
    uint128_t v3, v4, v8, v10, v11, v13, v18, v19, v20, v21, v22, v23, v26, v32, v34, v37, v38, v39, v40;
    uint32_t v5, v14, v17;
    float v6, v7, v9, v12, v24, v25, v27, v28, v29, v30, v31, v33, v35, v36;
    uint8_t v15, v16;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a5;
    a1->f0x0_64 = 0;
    if (a2 == NULL) {
        return;
    }
    v2 = (struct s_145e13da0_32 *)sub_1450718b0(a2, 1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_e8, v2->f0x2b54_16, v2->f0x2b56_8);
        v5 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_e8), v5);
        a1->f0x0_32 = v3;
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_e8, v2->f0x2b58_16, v2->f0x2b5a_8);
        v4 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_e8), v5) ^ u128(0x8000000080000000, 0x8000000080000000);
        a1->f0x4_32 = v4;
        r15 = (uint64_t)local_e8;
    }
    v6 = f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v4), as_f32((uint32_t)v3) * as_f32((uint32_t)v3));
    v7 = f32_sqrt(v6);
    v8 = insert128(v3, as_u32(v7), 0, 32);
    if (v7 > 1.0f) {
        v9 = 1.0f / v7;
        v4 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v6) & insert128(0x3f800000, as_u32(v9 * as_f32((uint32_t)v4)), 0, 32);
        if (!(v6 > 0.0f)) {
            v3 = 0;
        } else {
            v3 = insert128(0x3f800000, as_u32(v9 * as_f32((uint32_t)v3)), 0, 32);
        }
        v8 = 0x3f800000;
    } else if (!(v7 > 0.0f)) {
        return;
    }
    v10 = atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v4);
    ((void (*)(FD_ANYARGS))sub_140be3690)(  &v11);
    v12 = as_f32((uint32_t)v11) + as_f32((uint32_t)v10);
    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12 + 3.1415927f), insert128(v11, as_u32(v12), 0, 32), insert128(v11, as_u32(v12 + 6.2831855f), 0, 32)), insert128(v11, as_u32(v12 + -6.2831855f), 0, 32));
    if (a3 != NULL) {
        v14 = a3->f0x60_32;
        v15 = a3->f0xb0_8;
        v16 = v15;
        if ((uint8_t)sub_14501bbd0(v14, v15) == 0) {
            v17 = v14;
            v18 = 0;
        } else {
            sub_141159b80(a3, local_e8);
            local_d8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v17 = a3->f0x60_32;
            v16 = a3->f0xb0_8;
            v18 = v_fsub32x4(*(uint128_t *)local_e8, local_c8);
        }
        if ((uint8_t)sub_14501bbd0(v17, v16) != 0) {
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (1.3225f > as_f32((uint32_t)v21)) {
                v22 = rsqrtps(v21);
                v23 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
                v24 = as_f32((uint32_t)as_u128(atan2f(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v23, v23, 1, 1, 7, 7))));
                v25 = as_f32((uint32_t)v13) - v24;
                v26 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v25 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25 + 3.1415927f), insert128(v13, as_u32(v25), 0, 32), insert128(v13, as_u32(v25 + 6.2831855f), 0, 32)), insert128(v13, as_u32(v25 + -6.2831855f), 0, 32));
                v27 = f32_max_x86(as_f32((uint32_t)v26 ^ 0x80000000), as_f32((uint32_t)v26));
                if (!(v27 > 0.65f)) {
                    a1->f0x0_64 = 0;
                    sub_141df6cd0(sub_144d9f7c0(a2->f0x9c_32), 0.0); return;
                }
                v28 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) == 0.0f), 0, 32) & 0x3f800000)), f32_fma(v27, 0.63043857f, 1.1610112f), v24);
                v13 = v_select32x4(insert128(0x3f21646c, (uint32_t)-(int32_t)(v28 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28 + 3.1415927f), insert128(0x3f21646c, as_u32(v28), 0, 32), insert128(0x3f21646c, as_u32(v28 + 6.2831855f), 0, 32)), insert128(0x3f21646c, as_u32(v28 + -6.2831855f), 0, 32));
                *(uint32_u *)a4 = v13;
                *(uint8_t *)v1 = 1;
                goto L_b22;
            }
        }
    }
    if (*(uint8_t *)v1 != 1) {
        *(uint32_u *)a4 = v13;
    } else {
        v29 = *(float_u *)a4;
        v30 = as_f32((uint32_t)v13) - v29;
        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v32 = fmodf(v31 + v30, 6.2831855f);
        v33 = as_f32((uint32_t)v32) - v31;
        v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32));
        if (!(0.1f > f32_max_x86(as_f32((uint32_t)v34 ^ 0x80000000), as_f32((uint32_t)v34)))) {
            v35 = *(float_u *)&g_14abbef4c;
            v36 = f32_fma(-v35, 3.5f, -0.0f);
            v37 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < v36), 0, 32), (uint128_t)as_u32(v36), (uint128_t)as_u32(f32_min_x86(v35 * 3.5f, as_f32((uint32_t)v34))));
            v13 = insert128(v37, as_u32(as_f32((uint32_t)v37) + v29), 0, 32);
            *(uint32_u *)a4 = v13;
        } else {
            *(uint32_u *)a4 = v13;
            *(uint8_t *)v1 = 0;
        }
    }
L_b22:
    v38 = sinf(v13);
    v39 = insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)as_u128(cosf(v13)))), 0, 32);
    v40 = v_shuffle32x4(insert128(v38, as_u32(f32_fma(-as_f32((uint32_t)v8), as_f32((uint32_t)v38), *(float_u *)(sub_144d9f7c0(a2->f0x9c_32) + 7768))), 0, 32), v39, 0, 4, 2, 3);
    a1->f0x0_64 = v_select32x4(v_fcmp_olt32x4(v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40));
    return;
}
