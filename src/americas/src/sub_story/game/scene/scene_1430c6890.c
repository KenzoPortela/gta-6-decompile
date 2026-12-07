#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1430c6890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/peds/peds_1408248e0.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/network/network_1414711a0.h"
#include "americas/src/sub_story/game/task/ai_141532f10.h"
#include "americas/src/sub_story/game/control/control_1420015f0.h"
#include "americas/src/sub_story/game/control/control_142001630.h"
#include "americas/src/sub_story/game/control/control_142001670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420016b0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/camera/camera_1453eebc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1430c6890(struct s_1430c6890_0 *a1, struct class_14655f2f0 *a2, uint64_t a3, struct s_144d9e2f0_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v5, v8, v9, v52, v55;
    struct s_144d9e2f0_0 *v2;
    struct s_1430c6890_33 *v4, *v7;
    struct class_14655f2f0 *v6;
    void *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v53, v56;
    float v51, v54;
    uint8_t local_d8[64];
    uint64_t local_90;
    uint8_t local_88[12];

    v1 = a5;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_d8 = 0x3f800000;
    *(uint32_u *)&local_d8[20] = 0x3f800000;
    *(uint32_u *)&local_d8[40] = 0x3f800000;
    if (a1->f0x58_64 == (uint64_t)a2) {
        v2 = a4;
    } else {
        v3 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v4 = (struct s_1430c6890_33 *)a2->f0x18_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
        }
        v6 = (struct class_14655f2f0 *)a1->f0x58_64;
        if (v6 == NULL) {
            v2 = a4;
        } else {
            v7 = (struct s_1430c6890_33 *)v6->f0x18_64;
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                v6->vt->vf0_deleting_dtor(v6, 1);
                a3 = (uint32_t)a3;
                v2 = (struct s_144d9e2f0_0 *)__clobbered_r9;
            } else {
                v2 = a4;
            }
            if (v7 != NULL) {
                v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v7, 0)(v7, 1);
                    a3 = (uint32_t)a3;
                    v2 = (struct s_144d9e2f0_0 *)__clobbered_r9;
                }
            }
        }
        a1->f0x58_64 = (uint64_t)a2;
    }
    a1->f0x0_32 = a3;
    a1->f0x8_32 = v1;
    if (*(int32_u *)&g_147f0a9ec > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f0a9ec);
        if (*(uint32_u *)&g_147f0a9ec != -1) {
            a3 = __clobbered_r8;
            v2 = (struct s_144d9e2f0_0 *)__clobbered_r9;
        } else {
            *(uint32_u *)&g_147f0a9e8 = 0x6ca89862;
            sub_1455db934(&g_147f0a9ec);
            a3 = __clobbered_r8;
            v2 = (struct s_144d9e2f0_0 *)__clobbered_r9;
        }
    }
    v10 = (void *)a6;
    sub_144debac0(&local_90, sub_144d9e2f0(a4, *(uint32_u *)&g_147f0a9e8));
    if ((uint8_t)sub_144f21480(local_90, 0) == 0) {
        sub_1408248e0(local_d8, a2, a3, ((uint64_t)v2 & 0xffffffffffffff00) | 1);
    } else {
        sub_141532f10(a4, local_d8);
        if ((uint8_t)sub_1453eebc0(a2->f0x48_64) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140c35620)(a2->f0x48_64,   &v11);
            v12 = (uint32_t)v11;
            *(uint128_t *)&local_d8[48] = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_d8[48]);
        }
    }
    v13 = *(uint128_t *)v10;
    v14 = *(uint32_u *)local_d8;
    v15 = *(uint128_t *)(v10 + 16);
    v16 = *(uint32_u *)&local_d8[4];
    v17 = *(uint128_t *)(v10 + 32);
    v18 = *(uint32_u *)&local_d8[8];
    v19 = *(uint32_u *)&local_d8[24];
    v20 = *(uint32_u *)&local_d8[40];
    v21 = *(uint32_u *)&local_d8[56];
    v22 = *(uint32_u *)&local_d8[16];
    v23 = v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    v24 = *(uint32_u *)&local_d8[20];
    v25 = *(uint32_u *)&local_d8[32];
    v26 = v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
    v27 = *(uint32_u *)&local_d8[36];
    v28 = *(uint32_u *)&local_d8[48];
    v29 = v_fmuladd32x4(v17, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
    v30 = *(uint32_u *)&local_d8[52];
    v31 = v_shuffle32x4(v_shuffle32x4(v23, v26, 4, 5, 2, 3), v29, 0, 5, 2, 3);
    v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
    *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(v10 + 48))));
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)&local_d8[48];
    v33 = v_shuffle32x4(v29, v_shuffle32x4(v23, v26, 0, 5, 2, 3), 4, 5, 2, 3);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
    v35 = v_fadd32x4(v34, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
    v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v37 = rsqrtps(v36);
    v38 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
    v39 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
    v40 = v_shuffle32x4(v_shuffle32x4(v26, v29, 4, 5, 2, 3), v23, 2, 0, 5, 4);
    v41 = (uint32_t)v23;
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = v_fadd32x4(v32, v40);
    v44 = v_fsub32x4(v40, v32);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v46 = v_shuffle32x4(v43, v44, 4, 1, 2, 3);
    v47 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
    v48 = (uint32_t)v45;
    v49 = (uint32_t)v_fcmp_olt32x4(0, v35);
    *(uint128_t *)((void *)a1 + 32) = v_select32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_shuffle32x4(v44, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v42, v39) & v_fcmp_olt32x4(v38, v39), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v43, v44, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v42, v38), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v36, 0, 5, 2, 3), v_shuffle32x4(v45, v45, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
    ((void (*)(FD_ANYARGS))sub_1420015f0)(a4,   &v50);
    v51 = as_f32((uint32_t)v50) * 6.2831855f;
    v52 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v51), insert128(v50, as_u32(v51), 0, 32), insert128(v50, as_u32(v51 + 6.2831855f), 0, 32)), insert128(v50, as_u32(v51 + -6.2831855f), 0, 32));
    a1->f0x30_32 = v52;
    a1->f0x34_32 = v52;
    ((void (*)(FD_ANYARGS))sub_142001630)(a4,   &v53);
    v54 = as_f32((uint32_t)v53) * 6.2831855f;
    v55 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v54), insert128(v53, as_u32(v54), 0, 32), insert128(v53, as_u32(v54 + 6.2831855f), 0, 32)), insert128(v53, as_u32(v54 + -6.2831855f), 0, 32));
    a1->f0x40_32 = v55;
    a1->f0x44_32 = v55;
    ((void (*)(FD_ANYARGS))sub_142001670)(a4,   &v56);
    a1->f0x48_32 = v56;
    a1->f0x4c_32 = (uint32_t)sub_1420016b0(a4);
    sub_1414711a0(a4, local_88);
    a1->f0x38_32 = *(uint32_u *)local_88;
    a1->f0x3c_32 = *(uint32_u *)&local_88[8];
    return;
}
