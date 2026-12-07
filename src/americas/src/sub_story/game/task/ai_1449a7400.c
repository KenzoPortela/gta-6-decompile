#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a7400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1449a7400(struct class_1466bf8f0 *a1, struct s_1449a7400_1 *a2, void *a3)
{
    struct s_1449a7400_34 *v1;
    int32_t v2;
    uint64_t v3, v4, v7;
    void *v5, *v11, *v12, *v26, *v27;
    uint32_t v6, v9, v10, v13, v23;
    struct s_1449a7400_37 *v8;
    struct s_1449a7400_38 *v14;
    uint128_t v15, v16, v17, v18, v25, v28, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v58;
    float v19, v20, v21, v22, v24, v30, v31, v55, v56, v57;
    uint128_t local_168;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(ptr_u *)(sub_144eb3640(a2->f0x9c_32) + 0x3e88);
    if (v1 == NULL) {
        return;
    }
    VCALL(a2, 138)(a2, &local_138, (a1->f0x140_32 >> 10) & 1);
    VCALL(a2, 142)(a2, &local_f8, (a1->f0x140_32 >> 10) & 1);
    if (*(int32_u *)&g_14a01e554 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01e554);
        if (*(uint32_u *)&g_14a01e554 == -1) {
            *(uint32_u *)&g_14a01e550 = 0x3f7746ea;
            sub_1455db934(&g_14a01e554);
        }
    }
    *(ptr_u *)&local_158[24] = a3;
    if (*(int32_u *)&g_14a01e55c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01e55c);
        if (*(uint32_u *)&g_14a01e55c == -1) {
            *(uint32_u *)&g_14a01e558 = 0x3f7c1c5c;
            sub_1455db934(&g_14a01e55c);
        }
    }
    v2 = v1->f0x13874_32;
    if (v2 < 1) {
        return;
    }
    v3 = (int64_t)v2 * 2896;
    v4 = 0;
    do {
        v5 = (void *)v1 + v4;
        v6 = *(uint32_u *)(v5 + 0x13880);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b23;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_b23;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b23;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b23;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b23;
        v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
        if (*(uint8_t *)(v12 + 48) != 2) goto continue_b23;
        if (*(uint8_t *)(v5 + 0x13884) != 0) goto continue_b23;
        if ((uint8_t)sub_141807620(v12) == 0) goto continue_b23;
        v13 = *(uint32_u *)(v12 + 156);
        if ((uint8_t)sub_144e24610(v13, 44) != 0) goto continue_b23;
        v14 = (struct s_1449a7400_38 *)((void * (*)(FD_ANYARGS))sub_144e24640)(v13, 44);
        if (v14 == NULL) goto continue_b23;
        local_128 = *(uint128_t *)(v12 + 112);
        sub_144dc3790(&local_128, &local_108);
        v15 = local_108;
        v16 = v_fsub32x4(local_138, v15);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        v21 = v14->f0x7b4_f32;
        v22 = f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19;
        v23 = -(int32_t)(1.1754944e-38f <= v19);
        sub_144fe3470(local_158, v12, 1);
        v24 = as_f32(v23 & as_u32(v22));
        if (!(v24 > 20.0f)) {
            v25 = *(uint128_t *)local_158;
            v26 = *(ptr_u *)&local_158[24];
            v27 = *(ptr_u *)v12;
            v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v31 = as_f32(rsqrtss(as_u32(v30)));
            local_168 = (uint128_t)as_u32(f32_min_x86(f32_min_x86(v21, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(-0.5f, v31 * v31 * v30, 0.5f), v31, v31) * v30))), *(float_u *)v26));
            VTCALL(v27, 138)(v12, local_158, 0);
            VCALL(v12, 138)(v12, &local_118, 1);
            v32 = local_138;
            v33 = v_fsub32x4(v15, v32);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_fsub32x4(*(uint128_t *)local_158, v32);
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_fsub32x4(local_118, v32);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = rsqrtps(v46);
            v48 = local_f8;
            v49 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v48, v43), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47)), 0, 0, 1, 2, 7);
            v50 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v_fmul32x4(v33, v48)), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v53 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v_fmul32x4(v38, v48)), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))), f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)))));
            if (7.0f > v24) {
                if (!(*(float_u *)&g_14a01e550 > v55)) {
                    *(uint32_u *)v26 = local_168;
                    goto continue_b23;
                }
                goto continue_b23;
            }
            v56 = f32_fma(0.07692308f, v24, -0.53846157f);
            v57 = *(float_u *)&g_14a01e550;
            if (f32_fma(v56, *(float_u *)&g_14a01e558 - v57, v57) > v55) goto continue_b23;
            v58 = local_168;
            local_168 = insert128(v58, as_u32(f32_fma(*(float_u *)v26 - as_f32((uint32_t)v58), v56, as_f32((uint32_t)v58))), 0, 32);
            *(uint32_u *)v26 = local_168;
        }
    continue_b23:
        v4 = v4 + 2896;
    } while (v3 != v4);
    return;
}
