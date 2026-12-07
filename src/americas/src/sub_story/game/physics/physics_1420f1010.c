#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f1010.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/peds/peds_1402396c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"

struct s_1420f1010_0 *sub_1420f1010(struct s_1420f1010_0 *a1, struct s_1420f1010_1 *a2, uint8_t a3, struct s_1420f1010_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v11, v38;
    struct s_1420f1010_32 *v2;
    struct s_1420f1010_33 *v3, *v12, *v13;
    uint128_t v4, v5, v6, v14, v16, v17, v18, v19, v20, v21, v22, v24, v25, v27, v28, v30, v31, v32, v33,
        v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61;
    uint32_t v7, v10;
    void *v8, *v9, *v23, *v26;
    struct s_1420f1010_36 *v15;
    v256_t v29;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[64];
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a5;
    v2 = (struct s_1420f1010_32 *)a6;
    a1->f0xa0_64 = 0xffffffff00000000;
    v3 = (struct s_1420f1010_33 *)a2->f0x80_64;
    a1->f0xa8_64 = (uint64_t)v3;
    a1->f0xb8_64 = (uint64_t)a4;
    a1->f0xa0_64 = a2->f0xb0_64;
    a1->f0xb0_8 = (a2->f0xce_8 & 4) == 0 ? (uint32_t)a4->f0xa_8 : 1;
    a1->f0xb1_8 = a3;
    a1->f0xb2_8 = 0;
    a1->f0xc0_64 = v1;
    if (a4->f0x0_8 != 2) {
        if (a4->f0x8_8 == 0) {
            v4 = *(uint128_t *)((void *)v3 + 128);
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_138 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
            sub_144e43930(v3, &local_e0);
            v7 = (uint32_t)(uint16_t)v5 | 0x10000;
            sub_14026e850(&local_a8, v3, local_e0, local_138, v7);
            v8 = (void *)a1 + 128;
            *(uint128_t *)v8 = local_a8;
            sub_14026e160(local_138, a1->f0xa8_64, v7);
            v9 = (void *)a1 + 144;
            *(uint128_t *)v9 = *(uint128_t *)local_138;
            if (a4->f0x4_f32 > 0.0f) {
                v10 = a1->f0xa0_32;
                v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
                if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
                    v12 = (struct s_1420f1010_33 *)a1->f0xa8_64;
                    v13 = v12;
                } else {
                    v13 = *(ptr_u *)v11;
                    if (v13 == NULL) {
                        v12 = (struct s_1420f1010_33 *)a1->f0xa8_64;
                        v13 = v12;
                    } else {
                        v12 = (struct s_1420f1010_33 *)a1->f0xa8_64;
                    }
                }
                local_148 = (uint64_t)v8;
                local_140 = (uint64_t)v9;
                sub_1450f6d40(local_138, v12, v7);
                if ((int8_t)v12->f0x1a_8 < 0) {
                    v14 = *(uint128_t *)&local_138[48];
                    v15 = *(ptr_u *)(v12->f0x8_64 + 32);
                    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v17 = v15->f0x50_32;
                    v18 = v15->f0x54_32;
                    v19 = v15->f0x58_32;
                    v20 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&local_138[16], v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)local_138, v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v14))));
                } else {
                    v21 = *(uint128_t *)&local_138[48];
                    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v20 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
                }
                local_c8 = v20;
                sub_144e43930(v13, &local_e8);
                sub_1402396c0(&local_b8, v13, local_e8, &local_c8, v7);
                v23 = (void *)local_148;
                v24 = a4->f0x4_32;
                v25 = *(uint128_t *)v23;
                *(uint128_t *)v23 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fsub32x4(local_b8, v25), v25);
                sub_144e43930(v13, &local_f0);
                sub_142690b90(&local_d8, v13, local_f0, v7);
                v26 = (void *)local_140;
                v27 = a4->f0x4_32;
                v28 = *(uint128_t *)v26;
                *(uint128_t *)v26 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fsub32x4(local_d8, v28), v28);
            }
            sub_140104090(local_138, a2->f0x80_64, 0);
            v29 = *(v256_u *)local_138;
            *(v256_u *)((void *)a1 + 96) = *(v256_u *)&local_138[32];
            *(v256_u *)((void *)a1 + 64) = v29;
        }
    }
    if (v2 != NULL && v2->f0x0_32 != -1) {
        v30 = *(uint128_t *)((void *)v2 + 32);
        v31 = *(uint128_t *)((void *)v2 + 16);
        v32 = *(uint128_t *)((void *)v2 + 48);
        v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
        v35 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33), v30));
        v36 = v2->f0x1c_32;
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
        v39 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), ((uint128_t)v38 << 64) | v38, 0, 1, 2, 4);
        v40 = v_fadd32x4(v31, v31);
        v41 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
        v42 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
        v43 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
        v44 = v_fmuladd32x4(v41, v40, v_fmul32x4(v42, v37));
        v45 = v_fmuladd32x4(v_fneg32x4(v37), v43, v_fmul32x4(v34, v40));
        v46 = v_fmuladd32x4(v_fneg32x4(v43), v41, v_fneg32x4(v_fmuladd32x4(v34, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v45, v_shuffle32x4(v46, v44, 0, 5, 2, 3), 4, 5, 2, 3), v32);
        *(uint128_t *)((void *)a1 + 16) = v_fmul32x4(v_shuffle32x4(v44, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3), v32);
        *(uint128_t *)((void *)a1 + 32) = v_fmul32x4(v_shuffle32x4(v46, v_shuffle32x4(v44, v45, 0, 5, 2, 3), 4, 5, 2, 3), v32);
        *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v47, v47, 1, 3), v39);
        v48 = *(uint128_t *)((void *)v2 + 112);
        v49 = v2->f0x7c_32;
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = *(uint128_t *)((void *)v2 + 144);
        v52 = *(uint128_t *)((void *)v2 + 128);
        v53 = v_fadd32x4(v48, v48);
        v54 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
        v55 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
        v56 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        v57 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
        v58 = v_fmuladd32x4(v55, v53, v_fmul32x4(v56, v50));
        v59 = v_fmuladd32x4(v_fneg32x4(v50), v57, v_fmul32x4(v54, v53));
        v60 = v_fmuladd32x4(v_fneg32x4(v57), v55, v_fneg32x4(v_fmuladd32x4(v54, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)((void *)a1 + 64) = v_fmul32x4(v_shuffle32x4(v59, v_shuffle32x4(v60, v58, 0, 5, 2, 3), 4, 5, 2, 3), v51);
        *(uint128_t *)((void *)a1 + 80) = v_fmul32x4(v_shuffle32x4(v58, v_shuffle32x4(v59, v60, 0, 5, 2, 3), 4, 5, 2, 3), v51);
        *(uint128_t *)((void *)a1 + 96) = v_fmul32x4(v_shuffle32x4(v60, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3), v51);
        v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)((void *)a1 + 112) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v61, v61, 1, 3), v52);
        a1->f0xb2_8 = 1;
    }
    return a1;
}
