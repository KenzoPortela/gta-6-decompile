#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fd92a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1405e9f40.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_140f51b10.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141765c40.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/physics/physics_145452990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fd92a0(struct s_141fd92a0_0 *a1)
{
    struct s_144da4db0_0 *v1;
    struct s_141fd92a0_33 *v2;
    void *v3;
    uint16_t v4, v8;
    bool v5;
    struct s_141fd92a0_35 *v6;
    uint64_t v7, v9, v13, v17;
    struct s_141fd92a0_36 *v10;
    uint8_t v11, v12, v72;
    struct s_141fd92a0_38 *v14;
    uint32_t v15, v16;
    struct s_141fd92a0_39 *v18;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    uint8_t local_198[17];
    uint8_t local_178[9];
    uint8_t local_160[22];
    uint8_t local_148[48];
    uint8_t local_118[64];

    if (a1->f0x30_8 != 4) {
        return;
    }
    if (class_1462e6510__vf82((struct class_1462e6510 *)a1) == 0) {
        return;
    }
    sub_1412160d0(a1, 0, 0);
    v1 = (struct s_144da4db0_0 *)VCALL(a1, 20)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141fd92a0_33 *)sub_144e258f0(a1);
    if (v2 == NULL) {
        sub_144da4db0(v1);
        return;
    }
    v2->f0x1b8_8 = v2->f0x1b8_8 | 2;
    v2->f0x1bb_8 = v2->f0x1bb_8 | 0x80;
    if (v2->f0x30_64 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = (void *)*(uint64_t __seg_gs *)0x58;
            v4 = *(uint16_u *)(*(uint64_u *)v3 + 5026);
            if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint128_t *)local_198 = 0;
            v5 = v4 == 0;
        } else {
            v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint128_t *)local_198 = 0;
            v5 = v6->f0x13a2_16 == 0;
        }
        *(uint8_t *)&local_198[16] = v5;
        if (v5) {
            *(ptr_u *)local_198 = (void *)&g_14aad4568;
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v8 = *(uint16_u *)v7;
            *(uint64_u *)&local_198[8] = v7;
            *(uint16_u *)v7 = (uint32_t)v8 + 1;
            if (v8 != 0) {
                v9 = (uint64_t)&g_14aad4568;
            } else {
                sub_1400716e0(&g_14aad4568);
                v9 = (uint64_t)&g_14aad4568;
            }
        } else {
            v9 = 0;
        }
        sub_1454526b0(local_178, v2, 0);
        v10 = *(ptr_u *)local_178;
        v11 = *(uint8_t *)&local_178[8];
        v12 = v11;
        *(uint64_u *)local_160 = 0;
        *(uint8_t *)&local_160[8] = 255;
        *(uint32_u *)&local_160[12] = 0xffffffff;
        *(uint8_t *)&local_160[16] = 0;
        *(uint16_u *)&local_160[20] = 0;
        if (((v11 != 255) | (v10 != NULL)) == 1) {
            do {
                v13 = sub_1401c0010(v10, *(uint16_u *)(*(uint64_u *)(v10->f0x30_64 + 24) + (uint64_t)v12 * 432 + 386));
                v14 = *(ptr_u *)local_178;
                if (v14 == NULL) {
                    v15 = 0;
                } else {
                    v16 = v14->f0x10_32;
                    v15 = v16 + (v16 == 0);
                }
                v17 = sub_141765c40(v2, v15 | ((uint64_t)(uint16_t)v13 << 32) | 0xffff000000000000);
                sub_14542b8d0(v1, (uint32_t)v17, local_118);
                v18 = (struct s_141fd92a0_39 *)sub_144da1090(v1, (uint32_t)v17, local_148);
                v19 = *(uint128_t *)v18;
                v20 = v18->f0xc_32;
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = v_fadd32x4(v19, v19);
                v23 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                v24 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                v25 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
                v26 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
                v27 = v_fmuladd32x4(v24, v22, v_fmul32x4(v25, v21));
                v28 = v_fmuladd32x4(v_fneg32x4(v21), v26, v_fmul32x4(v23, v22));
                v29 = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fneg32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v30 = v_shuffle32x4(v27, v28, 0, 5, 2, 3);
                v31 = v_shuffle32x4(v29, v27, 0, 5, 2, 3);
                v32 = v_shuffle32x4(v31, v30, 0, 4, 1, 5);
                v33 = v_shuffle32x4(v28, v29, 0, -1, 5, -1);
                v34 = v_shuffle32x4(v_shuffle32x4(v28, v29, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v35 = v_shuffle32x4(v32, v33, 0, 4, 1, 5);
                v36 = v_shuffle32x4(v32, v33, 2, 6, 3, 7);
                v37 = v_fmuladd32x4(v34, v34, v_fmuladd32x4(v36, v36, v_fmul32x4(v35, v35)));
                v38 = rsqrtps(v37);
                v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38);
                v42 = (uint32_t)v41;
                v43 = v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v28, v31, 4, 5, 2, 3));
                v44 = v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v41, v41, 1, 1, 5, 5));
                v45 = v_fmul32x4(v_shuffle32x4(v29, v30, 4, 5, 2, 3), v_shuffle32x4(v41, v41, 2, 2, 6, 6));
                v46 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), 0);
                v47 = v_shuffle32x4(v45, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3);
                v48 = v_shuffle32x4(v_shuffle32x4(v43, v44, 4, 5, 2, 3), v45, 0, 5, 2, 3);
                v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 4);
                v50 = v_fadd32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 6), v_shuffle32x4(v47, v47, 1, 2, 4, 5));
                v51 = v_fadd32x4(v50, v_shuffle32x4(v47, v47, 0, 1, 6, 4));
                v52 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v47, v50), v51, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v53 = (uint32_t)v_fcmp_olt32x4(0, v51);
                v54 = rsqrtps(v52);
                v55 = v_shuffle32x4(v44, v44, 1, 1, 5, 5);
                v56 = v_shuffle32x4(v45, v45, 2, 2, 6, 6);
                v57 = v_shuffle32x4(v_shuffle32x4(v44, v45, 4, 5, 2, 3), v43, 2, 0, 5, 4);
                v58 = (uint32_t)v43;
                v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                v60 = v_fadd32x4(v57, v49);
                v61 = v_fsub32x4(v57, v49);
                v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v63 = v_shuffle32x4(v60, v61, 4, 1, 2, 3);
                v64 = v_shuffle32x4(v60, v61, 0, 5, 2, 3);
                v65 = (uint32_t)v62;
                v66 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v_shuffle32x4(v61, v52, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v59, v56) & v_fcmp_olt32x4(v55, v56), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v60, v61, 1, 0, 6, 6), v52, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v59, v55), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v64, v64, 1, 2), v52, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 2, 5, 4), v52, 4, 1, 2, 3)))));
                v67 = v_fmul32x4(v66, v66);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = rsqrtps(v69);
                v71 = rcpps(v41);
                *(uint128_t *)local_148 = v_select32x4(v46, v_fmul32x4(v66, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70)), u128(0x3f80000000000000, 0x0));
                *(uint128_t *)&local_148[16] = *(uint128_t *)&local_118[48];
                *(uint128_t *)&local_148[32] = v46 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71);
                *(uint32_u *)&local_148[28] = ((uint32_t)v17 << 16) | 0x200;
                sub_144e2a370(v2, 1, local_148, 1, 1);
                *(uint8_t *)&local_178[8] = *(uint8_t *)&local_178[8] + 1;
                sub_145452990(local_178);
                v10 = *(ptr_u *)local_178;
                v72 = *(uint8_t *)&local_178[8];
                v12 = v72;
            } while (((v12 != 255) | (v10 != NULL)) != 0);
            v9 = *(uint64_u *)local_198;
        }
        sub_1406a2840(local_160);
        sub_1406a2840(local_178);
        if (v9 != 0) {
            sub_1405e9f40(local_198);
        }
    }
    sub_140f51b10(v2);
    sub_144da4db0(v1);
    return;
}
