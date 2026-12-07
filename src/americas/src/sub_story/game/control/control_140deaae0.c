#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140deaae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

void sub_140deaae0(struct class_14665a4f0 *a1)
{
    struct s_140deaae0_32 *v1;
    struct s_140deaae0_33 *v2;
    float v3, v4, v5, v6, v8, v10, v11, v12, v13, v17, v18, v19, v20, v28, v29, v30, v31, v32, v33, v44,
        v45, v47, v48, v49, v50, v52, v53, v54;
    struct s_140deaae0_34 *v7;
    bool v9;
    struct s_140deaae0_35 *v14;
    void *v15, *v41;
    uint128_t v16, v21, v22, v23, v24, v25, v26, v27, v37, v39, v43, v46;
    uint64_t v34;
    struct s_140deaae0_36 *v35;
    struct s_140deaae0_37 *v36;
    struct s_1405fda70_0 *v38;
    uint32_t v40;
    struct s_1405fda70_1 *v42;
    struct s_140deaae0_38 *v51;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[36];
    uint8_t local_70[24];

    v1 = (struct s_140deaae0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140deaae0_33 *)sub_14526f780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v4 = v2->f0x160c_f32;
    v3 = v2->f0x1604_f32;
    if (v4 != v3 && v3 > 0.0f) {
        v4 = f32_min_x86(v3, 10.0f);
        v5 = v4 + v3;
        v2->f0x160c_f32 = v4;
        v2->f0x1608_f32 = v5 * 0.5f;
        v6 = 2.0f / v5;
        v2->f0x17e4_f32 = v6;
        v2->f0x17e0_f32 = v6;
    }
    v7 = (struct s_140deaae0_34 *)sub_145451d80(v2);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = v7->f0xd0_f32;
        v9 = f32_unordered(v8, 1.0f);
        if (f32_lessgreater(v8, 1.0f) || v9) {
            v10 = v4 * v8;
            if (v10 > 0.0f) {
                v11 = f32_min_x86(v10, 10.0f);
                v12 = v3 + v11;
                v2->f0x160c_f32 = v11;
                v13 = 2.0f / v12;
                v2->f0x1608_f32 = v12 * 0.5f;
                v2->f0x17e4_f32 = v13;
                v2->f0x17e0_f32 = v13;
            }
        }
    }
    v14 = (struct s_140deaae0_35 *)sub_145311de0(a1);
    sub_144ff9ee0(v14, &local_a8, 0);
    v15 = (void *)v1 + 112;
    local_e8 = *(uint128_t *)v15;
    sub_144dc3790(&local_e8, &local_b8);
    v16 = v_fsub32x4(local_b8, local_a8);
    v17 = as_f32((uint32_t)sub_140deb040(v2->f0x1610_32, v2->f0x1614_32));
    if (__builtin_expect(!!(v17 > 0.0f), 0)) {
        v18 = f32_min_x86(v17, 10.0f);
        v19 = v18 + v2->f0x1604_f32;
        v2->f0x160c_f32 = v18;
        v20 = 2.0f / v19;
        v2->f0x1608_f32 = v19 * 0.5f;
        v2->f0x17e4_f32 = v20;
        v2->f0x17e0_f32 = v20;
    }
    if ((int8_t)v2->f0x15d5_8 <= -1 || (a1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        v21 = *(uint32_u *)&g_14a9508e4;
        sub_144ff9ee0(v14, &local_c8, 0);
        local_f8 = *(uint128_t *)v15;
        sub_144dc3790(&local_f8, &local_d8);
        v22 = v_fsub32x4(local_d8, local_c8);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        if ((v_fcmp_uge32x4(v27, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v28 = *(float_u *)&g_14a9508e8;
            v29 = (as_f32((uint32_t)v27) - v28) / (*(float_u *)&g_14a9508e4 - v28);
            v30 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v29 < 1e-6f), 0, 32), u128(0x4974240049742400, 0x4974240049742400), insert128(0x3f800000, as_u32(1.0f / f32_min_x86(1.0f, v29)), 0, 32)));
            if (v30 > v2->f0x160c_f32) {
                if (v30 > 0.0f) {
                    v31 = f32_min_x86(v30, 10.0f);
                    v32 = v31 + v2->f0x1604_f32;
                    v2->f0x160c_f32 = v31;
                    v33 = 2.0f / v32;
                    v2->f0x1608_f32 = v32 * 0.5f;
                    v2->f0x17e4_f32 = v33;
                    v2->f0x17e0_f32 = v33;
                }
            }
        }
    }
    v34 = sub_144f3a1d0(v1->f0x9c_32);
    if (v34 != 0) {
        v35 = (struct s_140deaae0_36 *)sub_1450975b0(v34 + 5136, 0);
        if (v35 != NULL) {
            v36 = (struct s_140deaae0_37 *)v35->f0x28_64;
            v37 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            if (v36 == NULL) {
                v38 = NULL;
            } else {
                v38 = (struct s_1405fda70_0 *)v36->f0x28_64;
            }
            v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v40 = v35->f0x14_32;
            v41 = (void *)v35->f0x348_64;
            if (v41 == NULL) {
                v42 = NULL;
            } else {
                v42 = (struct s_1405fda70_1 *)VCALL(v41, 11)(v41, 0.0);
            }
            v43 = sub_1405fda70(v38, v42, v40);
            sub_1405fd8f0(local_70, 0xd3fa20dc);
            *(uint64_u *)&local_98[8] = 0xe4df46d58451f94f;
            *(uint8_t *)&local_98[16] = 0;
            *(ptr_u *)local_98 = (void *)&g_1466ceab0;
            *(uint32_u *)&local_98[32] = 0;
            if ((uint8_t)sub_145334830(v35, local_70, local_98) != 0) {
                v44 = *(float_u *)&local_98[32];
            } else {
                v44 = 1.0f;
            }
            v45 = v44 * as_f32((uint32_t)v43);
            v46 = (uint128_t)as_u32(v45 * v45);
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v47 = *(float_u *)&g_14a9509d4 * v2->f0x160c_f32;
                if (v47 > 0.0f) {
                    v48 = f32_min_x86(v47, 10.0f);
                    v49 = v48 + v2->f0x1604_f32;
                    v2->f0x160c_f32 = v48;
                    v50 = 2.0f / v49;
                    v2->f0x1608_f32 = v49 * 0.5f;
                    v2->f0x17e4_f32 = v50;
                    v2->f0x17e0_f32 = v50;
                }
            }
        }
    }
    v51 = (struct s_140deaae0_38 *)sub_144f200a0(v14->f0x48_32);
    if (__builtin_expect(!!(v51 != NULL), 0)) {
        if ((uint8_t)sub_144eb1320(v51->f0x9c_32) != 0) {
            v52 = *(float_u *)&g_14a9508e0 * v2->f0x1608_f32;
            if (v52 > 0.0f) {
                v53 = f32_min_x86(v52, 10.0f);
                v2->f0x160c_f32 = v53;
                v2->f0x1608_f32 = v53;
                v54 = 1.0f / v53;
                v2->f0x17e4_f32 = v54;
                v2->f0x17e0_f32 = v54;
            }
        }
    }
    return;
}

uint128_t sub_140deb040(uint128_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 >= a2), 0)) {
        a1 = 0xbf800000;
    }
    return a1;
}
