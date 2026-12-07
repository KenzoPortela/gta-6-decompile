#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141cd9270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/ai_1413c5a70.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_145a3b4f0.h"

void sub_141cd9270(struct class_146660100 *a1, void *a2, struct s_141cd9270_2 *a3, struct s_141cd9270_3 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v6, v7, v8, v12, v13, v19;
    uint64_t v2, v9, v48;
    uint128_t v3, v4, v14, v15, v16, v17, v18, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    struct s_141cd9270_32 *v5;
    struct s_141cd9270_35 *v10;
    struct s_1418a6bf0_2 *v11;
    float v22, v23;
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint8_t local_a8[16];

    if ((uint8_t)sub_1413c67b0(a3->f0x9c_32, 0) != 0 || a6 != 0 || a1->f0x540_32 == 0x933ccbb || (a1->f0x133_8 & 0x40) == 0) {
        sub_140edad60(a4, local_e8);
        if (a1->f0x93c_32 < 2) {
            if ((uint8_t)sub_144e72530(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                *(uint128_t *)a2 = *(uint128_t *)local_e8;
                return;
            }
        }
        v1 = a4->f0x60_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
        if (v2 != 0x1ffff) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
                if (((v6 >> 17) & 0x3ff) == v1 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                        sub_140eda8b0(local_e8, a3, a4, a5, 0);
                        local_b8 = 0;
                        v8 = a4->f0x60_32;
                        v9 = (uint64_t)v8 & 0x1ffff;
                        if (v9 != 0x1ffff) {
                            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                            if (v10 == NULL) {
                                v11 = NULL;
                            } else {
                                v12 = v10->f0x30_32;
                                v13 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                                v11 = (struct s_1418a6bf0_2 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0);
                            }
                        } else {
                            v11 = NULL;
                        }
                        sub_1418a6bf0(local_a8, &local_b8, v11, 0.5f);
                        v14 = *(uint128_t *)local_e8;
                        v15 = v_fadd32x4(v14, local_b8);
                        *(uint128_t *)&local_e8[32] = v14;
                        v16 = v_shuffle32x4(v15, *(uint128_u *)&local_e8[32], 0, 1, 2, 7);
                        v17 = v_fround_rtz32x4(v_fmul32x4(v16, v4));
                        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
                        v3 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v17, u128(0xc2000000c2000000, 0xc2000000c2000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16), 0, 1, 2, 7);
                        *(uint128_t *)local_e8 = v3;
                    }
                }
            }
        }
        v19 = a1->f0x540_32;
        if (v19 == 0x1e120bf9 || v19 == 0x5891fda9) {
            v20 = v_shuffle32x4(v3, (uint128_t)a1->f0x8f4_32, -1, 4, -1, -1);
            ((void (*)(FD_ANYARGS))sub_145a3b4f0)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), a1->f0x10_64,   &v21);
            v22 = as_f32((uint32_t)v21) + a1->f0x59c_f32;
            v23 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22 + 3.1415927f), insert128(v21, as_u32(v22), 0, 32), insert128(v21, as_u32(v22 + 6.2831855f), 0, 32)), insert128(v21, as_u32(v22 + -6.2831855f), 0, 32)));
            v24 = (uint128_t)as_u32(v23 * 0.63661975f);
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v27 = v_ftosi_rtz32x4(v_fadd32x4(v25, v26));
            v28 = v_sitof32x4(v27);
            v29 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0)));
            v30 = v_fmul32x4(v29, v29);
            v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v32 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
            v33 = v27 & u128(0x100000001, 0x100000001);
            v34 = v_select32x4(v_eq32x4(v33, 0), v32, v31);
            v35 = v_select32x4(v_sub32x4(0, v33), v32, v31);
            v36 = v_fmul32x4(v20, v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v37 = v_fmul32x4(v20, v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v38 = v_shuffle32x4(v36, v36, 1, 0, 7, 7);
            v39 = v_fadd32x4(v37, v38);
            v40 = *(uint128_t *)local_e8;
            *(uint128_t *)&local_e8[16] = v40;
            v41 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v39, v39, 0, 0, 6, 5), v_fsub32x4(v38, v37), 5, 1, -1, 3), v40), *(uint128_u *)&local_e8[16], 0, 1, 2, 7);
            v42 = v_fround_rtz32x4(v_fmul32x4(v41, v4));
            v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
            v44 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v42, u128(0xc2000000c2000000, 0xc2000000c2000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v41), 0, 1, 2, 7);
        } else {
            v44 = *(uint128_t *)local_e8;
        }
    } else {
        v45 = *(uint128_t *)((void *)a1 + 1360);
        v46 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v47 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46), v45));
        v48 = v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
        v44 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), ((uint128_t)v48 << 64) | v48, 0, 1, 2, 4);
    }
    *(uint128_t *)a2 = v44;
    return;
}
