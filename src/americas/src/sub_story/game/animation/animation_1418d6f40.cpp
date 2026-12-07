#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d6f40.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

uint64_t sub_1418d6f40(struct s_1418d6f40_0 *a1, void *a2, struct s_1418d6f40_2 *a3)
{
    void *v1;
    struct s_1418d6f40_32 *v2;
    uint128_t v3, v6, v8, v9, v12, v13, v14, v15, v16, v17, v20, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v36;
    uint32_t v4, v19, v35;
    uint64_t v5, v7, v11, v21, v37;
    uint8_t v10;
    struct s_1418d6f40_34 *v18;
    struct s_1418d6f40_33 *v34;
    uint8_t local_98[12];
    uint8_t local_88[64];

    v1 = (void *)a3->f0x3b50_64;
    ((struct class_1462feb60 *)((struct class_1462feb60 *)local_88))->ctor(a3);
    sub_14505efe0(((struct class_14669edf0 *)(local_88)), ((struct s_144dfbe50_1 *)(local_98)), 0);
    v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_98));
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    v4 = *(uint32_u *)&local_98[8];
    v5 = sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)));
    if (v4 == (uint32_t)v5) {
        v6 = u128(0x3f80000000000000, 0x0);
    } else {
        v7 = VCALL(v2, 30)(v2, v4);
        v5 = VCALL(v2, 33)(v2, (uint32_t)v7, local_88);
        v6 = *(uint128_t *)local_88;
    }
    v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v10 = a1->f0x150_8;
    v11 = (v5 & 0xffffffffffffff00) | v10;
    v12 = v_fneg32x4(v9);
    v13 = v_fmuladd32x4(v12, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v8, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v14 = v_fadd32x4(v13, v13);
    v15 = v_fadd32x4(v_fmuladd32x4(v14, v_shuffle32x4(v6, v6, 3, 3, 7, 7), v3), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v8)));
    if ((v10 & 4) != 0) {
        if ((v10 & 2) != 0) {
            *(uint128_t *)a2 = v15;
            return v11;
        }
        v11 = VCALL(v1, 17)(v1, local_88, v9, v14);
        v16 = (uint32_t)v15;
        v17 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)local_88)));
    } else {
        if ((v10 & 2) == 0) {
            v18 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_98));
            v19 = *(uint32_u *)&local_98[8];
            if (v19 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v18->f0x8_64)))) {
                v20 = 0;
            } else {
                v21 = VCALL(v18, 30)(v18, v19, v9, v14);
                VCALL(v18, 33)(v18, (uint32_t)v21, local_88);
                v20 = *(uint128_t *)&local_88[16];
            }
            v11 = VCALL(v1, 17)(v1, local_88);
            v22 = *(uint128_t *)&local_88[16];
            v23 = *(uint128_t *)&local_88[32];
            v24 = *(uint128_t *)&local_88[48];
            v25 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v22, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v20, v15));
            v26 = (uint32_t)v25;
            v27 = v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)local_88, v24)));
            v28 = v_shuffle32x4(v27, v24, 0, 1, 2, 7);
            v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v30 = v_fround_rtz32x4(v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29)));
            v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
            v32 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v24), 0, 1, 2, 7);
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
            return v11;
        }
        v34 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_98));
        v35 = *(uint32_u *)&local_98[8];
        v11 = sub_144e05fa0(((struct class_146699e40 *)(v34->f0x8_64)));
        if (v35 == (uint32_t)v11) {
            v36 = 0;
        } else {
            v37 = VCALL(v34, 30)(v34, v35, v9, v14);
            v11 = VCALL(v34, 33)(v34, (uint32_t)v37, local_88);
            v36 = *(uint128_t *)&local_88[16];
        }
        v17 = v_fadd32x4(v36, v15);
    }
    *(uint128_t *)a2 = v17;
    return v11;
}
