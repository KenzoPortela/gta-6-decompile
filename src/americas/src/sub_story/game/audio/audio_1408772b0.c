#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408772b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_14515c1b0.h"

int8_t sub_1408772b0(struct s_14515c1b0_1 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v4, v5, v10, v21, v29;
    struct s_1408772b0_32 *v2;
    struct s_1408772b0_33 *v3;
    struct s_1408772b0_34 *v6;
    struct s_1408772b0_36 *v7;
    bool v8;
    uint16_t v9;
    uint128_t v11, v12, v13, v14, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52;
    struct s_1408772b0_37 *v15;
    struct s_1408772b0_38 *v16;
    uint64_t local_d0;

    sub_14515c1b0(&local_d0, a1);
    v1 = local_d0;
    if ((v1 & 0xffffffffffff) == 0xffff00000000) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbf348;
    v3 = (struct s_1408772b0_33 *)(uint64_t)((uint32_t)v1 >> 16);
    v4 = (uint32_t)(uint16_t)v1 << 4;
    v5 = v2->f0x28_64 + v4;
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(ptr_u *)(v6->f0x8_64 + 32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (uint16_t)(v1 >> 32) == 0xfffe;
    if ((v8 | (v7->f0x10_8 != 6)) == 0) {
        v9 = (uint16_t)sub_1403dc2f0(v6, (uint16_t)(uint32_t)(v1 >> 32));
        if (v9 == 0xffff || v9 >= v7->f0x9a_16) {
            return 0;
        }
        v7 = *(ptr_u *)(v7->f0x70_64 + ((uint64_t)v9 << 3));
        if (v7 == NULL) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14abbf348;
    }
    *(uint128_t *)a3 = *(uint128_t *)((void *)v7 + 48);
    *(uint128_t *)a4 = *(uint128_t *)((void *)v7 + 32);
    v10 = v2->f0x28_64 + v4;
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v1 >> 16)) {
        v11 = 0;
        v12 = 0x3f800000;
        v13 = 0x3f80000000000000;
        v14 = u128(0x3f800000, 0x0);
    } else {
        v15 = *(ptr_u *)v10;
        if (v15 == NULL) {
            v11 = 0;
            v12 = 0x3f800000;
            v13 = 0x3f80000000000000;
            v14 = u128(0x3f800000, 0x0);
        } else {
            v3 = (struct s_1408772b0_33 *)v15->f0x8_64;
            v16 = (struct s_1408772b0_38 *)v3->f0x20_64;
            if (v16 == NULL || v16->f0x10_8 != 6 || v8) {
                v17 = 0x3f800000;
                v18 = 0x3f80000000000000;
                v19 = u128(0x3f800000, 0x0);
                v20 = 0;
            } else {
                v3 = (struct s_1408772b0_33 *)sub_1403dc2f0(v15, (uint16_t)(uint32_t)(v1 >> 32));
                if ((uint16_t)(uint64_t)v3 == 0xffff || (uint16_t)(uint64_t)v3 >= v16->f0x9a_16) {
                    v17 = 0x3f800000;
                    v18 = 0x3f80000000000000;
                    v19 = u128(0x3f800000, 0x0);
                    v20 = 0;
                } else {
                    v3 = (struct s_1408772b0_33 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v3 << 6);
                    v21 = v16->f0x78_64 + (uint64_t)v3;
                    v17 = *(uint128_t *)v21;
                    v18 = *(uint128_t *)(v21 + 16);
                    v19 = *(uint128_t *)(v21 + 32);
                    v20 = *(uint128_t *)(v21 + 48);
                }
            }
            v22 = *(uint128_t *)((void *)v15 + 128);
            v23 = *(uint128_t *)((void *)v15 + 80);
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v22);
            v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v27 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
            v28 = v_fround_rtz32x4(v_fmul32x4(v25, v27));
            v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
            v30 = ((uint128_t)v29 << 64) | v29;
            v31 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v30, 0, 1, 2, 4);
            v32 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = rsqrtps(v34);
            v36 = v_shuffle32x4(0, *(uint128_u *)((void *)v15 + 96), 4, 5, 6, 3);
            v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
            v38 = rcpps(v37);
            v39 = v_select32x4(v_fcmp_oeq32x4(v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
            v40 = v_fmul32x4(v17, v39);
            v41 = v_fmul32x4(v18, v39);
            v42 = v_fmul32x4(v39, v19);
            v43 = (uint32_t)v40;
            v44 = (uint32_t)v41;
            v45 = (uint32_t)v42;
            v46 = (uint32_t)v20;
            v47 = v_shuffle32x4(0, *(uint128_u *)((void *)v15 + 112), 4, 5, 6, 3);
            v48 = v_fmuladd32x4(v47, v_shuffle32x4(v20, v20, 2, 2, 2, 2), v_fmuladd32x4(v36, v_shuffle32x4(v20, v20, 1, 1, 1, 1), v_fmuladd32x4(v23, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v31)));
            v49 = v_shuffle32x4(v48, v30, 0, 1, 2, 4);
            v50 = v_fround_rtz32x4(v_fmul32x4(v49, v27));
            v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
            v11 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v31), 0, 1, 2, 7);
            v12 = v_fmuladd32x4(v47, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v23)));
            v13 = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
        }
    }
    *(uint128_t *)a2 = v12;
    *(uint128_t *)(a2 + 16) = v13;
    *(uint128_t *)(a2 + 32) = v14;
    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v11);
    return 1;
}
