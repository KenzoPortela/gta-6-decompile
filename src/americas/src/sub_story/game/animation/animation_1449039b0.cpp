#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1449039b0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_1449039b0(struct class_146697fb0 *a1, void *a2, struct s_1449039b0_2 *a3)
{
    void *v1;
    uint8_t v2;
    struct s_1449039b0_32 *v3;
    uint32_t v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69;
    uint64_t v6;
    uint8_t local_f8[64];
    uint8_t local_b0[12];
    uint8_t local_a0[24];

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    v1 = (void *)a3->f0x3b50_64;
    v2 = a1->f0x150_8;
    if ((v2 & 4) != 0) {
        ((struct class_1462feb60 *)((struct class_1462feb60 *)local_a0))->ctor(a3);
        sub_14505efe0(((struct class_14669edf0 *)(local_a0)), ((struct s_144dfbe50_1 *)(local_b0)), 0);
        v3 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_b0));
        v4 = *(uint32_u *)&local_b0[8];
        if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
            v5 = 0;
        } else {
            v6 = VCALL(v3, 30)(v3, v4);
            VCALL(v3, 33)(v3, (uint32_t)v6, local_f8);
            v5 = *(uint128_t *)&local_f8[16];
        }
        if ((a1->f0x150_8 & 2) != 0) {
            v7 = v_fadd32x4(v5, *(uint128_u *)a2);
        } else {
            VCALL(v1, 17)(v1, local_f8);
            v8 = *(uint128_t *)&local_f8[16];
            v9 = *(uint128_t *)&local_f8[32];
            v10 = *(uint128_t *)&local_f8[48];
            v11 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v9, v8, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
            v12 = (uint32_t)v11;
            v13 = v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_f8, v10)));
            v14 = v_shuffle32x4(v13, v10, 0, 1, 2, 7);
            v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v16 = v_fround_rtz32x4(v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15)));
            v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
            v18 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10), 0, 1, 2, 7);
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = v_fsub32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v19, v19, 1, 3), v_fneg32x4(v18)), *(uint128_u *)a2);
            VCALL(v1, 17)(v1, local_f8, v10, v16);
            v21 = *(uint128_t *)&local_f8[32];
            v22 = *(uint128_t *)&local_f8[16];
            v23 = *(uint128_t *)&local_f8[48];
            v24 = *(uint128_t *)local_f8;
            v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v26 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v22, v_shuffle32x4(v21, v22, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v29 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
            v30 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v31 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
            v32 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
            v33 = v_fmuladd32x4(v_fneg32x4(v30), v32, v_fmul32x4(v31, v29));
            v34 = v_fmuladd32x4(v_fneg32x4(v31), v26, v_fmul32x4(v25, v32));
            v35 = v_fmuladd32x4(v_fneg32x4(v25), v29, v_fmul32x4(v26, v30));
            v36 = v_shuffle32x4(v_fmul32x4(v33, v21), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rcpps(v38);
            v40 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
            v41 = v_fmul32x4(v_fadd32x4(v20, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v23)), v_fmuladd32x4(v_fmuladd32x4(v39, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39)));
            v42 = v_shuffle32x4(v35, v33, 0, 4, 1, 5);
            v43 = (uint32_t)v41;
            v44 = rcpps(v27);
            v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v35, v33, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v42, v40, 2, 6, 3, 7), v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v42, v40, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v44, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)));
        }
    } else {
        if ((v2 & 2) != 0) {
            return;
        }
        v45 = *(uint128_t *)a2;
        VCALL(v1, 17)(v1, local_f8);
        v46 = *(uint128_t *)&local_f8[32];
        v47 = *(uint128_t *)&local_f8[16];
        v48 = *(uint128_t *)&local_f8[48];
        v49 = *(uint128_t *)local_f8;
        v50 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        v51 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v47, v_shuffle32x4(v46, v47, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v54 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
        v55 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        v56 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
        v57 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v58 = v_fmuladd32x4(v_fneg32x4(v57), v56, v_fmul32x4(v54, v55));
        v59 = v_fmuladd32x4(v_fneg32x4(v54), v51, v_fmul32x4(v50, v56));
        v60 = v_fmuladd32x4(v_fneg32x4(v50), v55, v_fmul32x4(v51, v57));
        v61 = v_shuffle32x4(v_fmul32x4(v58, v46), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = rcpps(v63);
        v65 = v_shuffle32x4(v59, 0, 0, 4, 1, 5);
        v66 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v48), v45), v_fmuladd32x4(v_fmuladd32x4(v64, v63, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)));
        v67 = v_shuffle32x4(v60, v58, 0, 4, 1, 5);
        v68 = (uint32_t)v66;
        v69 = rcpps(v52);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v60, v58, 2, 6, 3, 7), v_shuffle32x4(v59, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v67, v65, 2, 6, 3, 7), v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v67, v65, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v69, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v69, v_fneg32x4(v69)));
    }
    *(uint128_t *)a2 = v7;
    return;
}
