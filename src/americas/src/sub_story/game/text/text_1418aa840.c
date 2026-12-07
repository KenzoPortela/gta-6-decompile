#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418aa840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_1418aa840(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_1418aa870_0 *v1;

    v1 = (struct s_1418aa870_0 *)sub_144f37d70(a1, a2, a3, a4);
    if (v1 == NULL) {
        return;
    }
    sub_1418aa870(v1); return;
}

float sub_1418aa870(struct s_1418aa870_0 *a1)
{
    uint64_t rbp;
    float v1, v21, v23, v59, v60, v61, v64;
    bool v2, v62;
    uint32_t v3, v4, v9, v12, v13, v14, v16, v19;
    uint128_t v5, v22, v24, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v63;
    void *v6, *v11, *v15, *v18;
    struct s_1418aa870_32 *v7;
    uint8_t v8, v17;
    struct s_1418aa870_33 *v10;
    struct s_1418aa870_35 *v20;
    uint64_t v25, v31;

    v1 = a1->f0x8c_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        return v1;
    }
    v3 = a1->f0x2c_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = *(uint128_t *)((void *)a1 + 128);
        v6 = (void *)a1->f0x30_64;
        v7 = *(ptr_u *)&g_14abbe2e8;
        v8 = a1->f0x13d_8;
        v9 = (rbp & 0xffffffffffffff00) | v8;
        v10 = *(ptr_u *)&g_147c21ab0;
        v11 = v6 + ((uint64_t)v3 << 2);
        v4 = 0;
        do {
            v12 = *(uint32_u *)v6;
            if (v12 == 0x1ffff) goto continue_b10;
            v13 = v12 & 0x1ffff;
            v14 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v7->f0x30_32) != 0) goto continue_b10;
            if ((v14 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b10;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) goto continue_b10;
            v16 = v10->f0x18_32;
            v17 = v9;
            v18 = v15 + v13 * v7->f0x8_32;
            if (v16 != 0) {
                v19 = *(uint32_u *)(*(uint64_u *)(v18 + 32) + 104);
                v20 = *(ptr_u *)(v10->f0x10_64 + ((uint64_t)(v19 % v16) << 3));
                if (v20 != NULL) {
                    while (v19 != v20->f0x0_32) {
                        v20 = (struct s_1418aa870_35 *)v20->f0x8_64;
                        if (v20 == NULL) goto L_b9;
                    }
                    if (v8 == 2) goto continue_b10;
                    v17 = v20->f0x4_8;
                }
            }
        L_b9:
            if (v17 == 2) goto continue_b10;
            v21 = a1->f0x138_f32;
            v22 = a1->f0x130_32;
            v23 = a1->f0x130_f32;
            v24 = *(uint128_t *)(v18 + 112);
            v25 = sub_1450d94f0(*(uint32_u *)(v18 + 156));
            if (v25 == 0) {
                v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v24);
            } else {
                v27 = *(uint128_t *)(v25 + 64);
            }
            v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
            v30 = v_fround_rtz32x4(v_fmul32x4(v29, v5));
            v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
            v32 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
            v33 = (uint128_t)as_u32(v23 * 0.63661975f);
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = v_fadd32x4((v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v34);
            v36 = v_ftosi_rtz32x4(v35);
            v37 = v_sitof32x4(v36);
            v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v41 = v36 & u128(0x100000001, 0x100000001);
            v42 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
            v43 = v_select32x4(v_eq32x4(v41, 0), v42, v40);
            v44 = v_select32x4(v_sub32x4(0, v41), v42, v40);
            v45 = v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
            v46 = v_select32x4(v_eq32x4(v_sub32x4(v36, v_eq32x4(v35, v35)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
            v47 = v_shuffle32x4(v45 ^ u128(0x8000000080000000, 0x8000000080000000), v46, 0, 4, -1, -1);
            v48 = v_fmul32x4(v27, v_fadd32x4(pshufb(v47, u128(0xf0e0d0c80808080, 0xf0e0d0c0f0e0d0c)), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v49 = (uint32_t)v48;
            v50 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(0, v46, 4, 1, 2, 3), v45, 0, 4, 1, 5), v_shuffle32x4(v49, v49, 0, 0, 0, 0), v32)));
            v51 = v_shuffle32x4(v50, v32, 0, 1, 2, 7);
            v52 = v_fround_rtz32x4(v_fmul32x4(v51, v29));
            v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
            v54 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v52, u128(0xc2000000c2000000, 0xc2000000c2000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v32), 0, 1, 2, 7);
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v56 = v_shuffle32x4(v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v55, v55, 1, 3)), 0x4200000042000000, v_fneg32x4(v54))), 0, 0, 1, 6, 3);
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
            v60 = as_f32(rsqrtss(as_u32(v59)));
            v61 = f32_fma(f32_fma(v60 * v60 * v59, -0.5f, 0.5f), v60, v60) * v59;
            v62 = 1.1754944e-38f <= v59;
            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v18,   &v63);
            a1->f0x138_f32 = f32_max_x86(v21, (float)(int32_t)(uint32_t)*(uint16_u *)(v18 + 136));
            v4 = as_u32(f32_max_x86(as_f32(v4), as_f32((uint32_t)-(int32_t)v62 & as_u32(v61)) + as_f32((uint32_t)v63)));
        continue_b10:
            v6 = v6 + 4;
        } while (v6 != v11);
    }
    v64 = a1->f0x138_f32;
    a1->f0x138_f32 = v64 * v64;
    a1->f0x8c_32 = v4;
    return as_f32(v4);
}
