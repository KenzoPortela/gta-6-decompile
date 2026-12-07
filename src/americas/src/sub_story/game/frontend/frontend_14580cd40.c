#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14580cd40.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/frontend/frontend_141680ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a392a0.h"

uint64_t sub_14580cd40(struct s_14580cd40_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v5, v6, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v37, v38, v40, v41, v42, v43, v46, v47, v48, v49, v50, v51, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    uint32_t v2, v39;
    struct s_14580cd40_32 *v3;
    struct s_14580cd40_33 *v4;
    struct s_14580cd40_34 *v7;
    uint8_t v8, v9, v10, v11, v53;
    uint64_t v12, v36, v52;
    struct s_14580cd40_35 *v14;
    float v44, v45;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)a3;
    v2 = (uint32_t)sub_14013d470(a1->f0x1c_32);
    v3 = (struct s_14580cd40_32 *)sub_1412eed00(a1, v2 - 1);
    v4 = (struct s_14580cd40_33 *)sub_141a392a0(a1);
    v5 = v4->f0x124_64;
    v6 = v4->f0x12c_64;
    v7 = (struct s_14580cd40_34 *)sub_141a392a0(a1);
    v8 = *(uint8_t *)(a2 + 168);
    v9 = *(uint8_t *)(a2 + 170);
    v10 = *(uint8_t *)(a2 + 169);
    v11 = *(uint8_t *)(a2 + 171);
    if (__builtin_expect(!!(((~v9 | v11) & (~v8 | v10) & 1) == 0), 0)) {
        v12 = 0;
    } else {
        v12 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(((v9 | ~v11) & (v8 | ~v10) & 1) == 0), 1)) {
            return v12;
        }
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3f060a923f060a92, 0x3f060a923f060a92), v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
            v13 = v7->f0x48_64;
            v14 = (struct s_14580cd40_35 *)sub_1412eed00(a1, v2 - 2);
            v15 = *(uint128_t *)(a2 + 64);
            v16 = *(uint128_t *)((void *)a1 + 480);
            local_108 = v_sub16x8(v15, v16);
            v17 = v_shuffle32x4(v_fsub32x4(v15, v16), local_108, 0, 1, 2, 7);
            v18 = v14->f0xf8_64;
            v19 = v3->f0xf8_64;
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v17);
            v22 = v_shuffle32x4(v18, v18, 0, 1, 4, 4);
            v23 = v_fsub32x4(v21, v22);
            v24 = v_fmul32x4(v23, v23);
            v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = rsqrtps(v26);
            v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
            v29 = v_shuffle32x4(v19, v19, 0, 1, 4, 4);
            v30 = v_fsub32x4(v21, v29);
            v31 = v_fmul32x4(v30, v30);
            v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = rsqrtps(v33);
            v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33);
            if ((v_fcmp_uge32x4(v28, v_fmul32x4(v35, u128(0x3f0000003f000000, 0x3f0000003f000000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v36 = ((uint64_t)v14 & 0xffffffffffffff00) | v14->f0x14c_8;
                return (v36 & 0xffffffffffffff00) | ((uint8_t)v36 & 1);
            }
            if ((v_fcmp_uge32x4(v35, v_fmul32x4(v28, u128(0x3f0000003f000000, 0x3f0000003f000000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v36 = ((uint64_t)v14 & 0xffffffffffffff00) | v3->f0x14c_8;
                return (v36 & 0xffffffffffffff00) | ((uint8_t)v36 & 1);
            }
            v37 = v_fadd32x4(v13, v_fadd32x4(v5, v6));
            v38 = v_shuffle32x4(v37, v37, 0, 1, 4, 4);
            v39 = movemask32x4(v_fcmp_oeq32x4(v38, 0));
            if (__builtin_expect(!!((~(uint8_t)v39 & 3) != 0), 1)) {
                v40 = v_fmul32x4(v37, v37);
                v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                v43 = rsqrtps(v42);
                if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v14 = (struct s_14580cd40_35 *)sub_141a392a0(a1);
                    v36 = ((uint64_t)v14 & 0xffffffffffffff00) | v14->f0x14c_8;
                    return (v36 & 0xffffffffffffff00) | ((uint8_t)v36 & 1);
                }
                v44 = a1->f0x64_f32 * v3->f0x88_f32;
                local_c8 = v38;
                local_b8 = v_fsub32x4(v29, v22);
                v45 = v44 * 0.24556912f;
                sub_14168a270(&local_f8, &local_b8, &local_c8);
                v46 = local_f8;
                v47 = v_fmul32x4(v38, v46);
                v48 = v_fmul32x4(v46, v46);
                v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v51 = (uint128_t)as_u32(v45 * v45);
                v52 = ((uint64_t)v39 & 0xffffffffffffff00) | (((v3->f0x14c_8 & 1) == 0) ^ ((v_fcmp_uge32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v51, v51, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0));
                v53 = (v_fcmp_uge32x4(0, v_shuffle32x4(v49, v49, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            } else {
                v54 = *(uint128_t *)a4;
                v55 = v_fmul32x4(v54, v54);
                v56 = (uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                v58 = rsqrtps(v57);
                if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v14 = (struct s_14580cd40_35 *)sub_141a392a0(a1);
                    v36 = ((uint64_t)v14 & 0xffffffffffffff00) | v14->f0x14c_8;
                    return (v36 & 0xffffffffffffff00) | ((uint8_t)v36 & 1);
                }
                local_e8 = v54;
                local_d8 = v_fsub32x4(v29, v22);
                sub_14168a270(&local_f8, &local_d8, &local_e8);
                v59 = v_fmul32x4(v54, local_f8);
                v60 = (uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_fsub32x4(v18, v19);
                v62 = v_fmul32x4(v61, v61);
                v63 = (uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                v65 = rsqrtps(v64);
                v52 = ((uint64_t)v39 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                v53 = ((v3->f0x14c_8 & 1) == 0) ^ ((v_fcmp_uge32x4(0, v_shuffle32x4(v60, v60, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            }
            return (v52 & 0xffffffffffffff00) | ((uint8_t)v52 ^ v53);
        }
        v66 = v3->f0x48_64;
        v67 = v_fmul32x4(v66, v66);
        if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))))) {
            v68 = v3->f0x6c_32;
            v69 = (uint128_t)as_u32(v3->f0x6c_f32 * 0.63661975f);
            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
            v71 = (v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v72 = v_ftosi_rtz32x4(v_fadd32x4(v70, v71));
            v73 = v_sitof32x4(v72);
            v74 = v72 & u128(0x100000001, 0x100000001);
            v75 = v_fmuladd32x4(v73, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v73, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v68, v68, 0, 0, 0, 0)));
            v76 = v_fmul32x4(v75, v75);
            v77 = v_fmuladd32x4(v_fmul32x4(v76, v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v75);
            v78 = v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v79 = v_select32x4(v_eq32x4(v74, 0), v77, v78);
            v80 = v_select32x4(v_sub32x4(0, v74), v77, v78);
            v81 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v72, v_eq32x4(v71, v71)) & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v72 & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v82 = v_fmul32x4(v_shuffle32x4(v81, v81, 0, 2, 5, 7), v_shuffle64x2(v66, v66, 0, 0));
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || as_f32((uint32_t)v83) >= 0.0f) {
                v12 = ((uint64_t)v7 & 0xffffffffffffff00) | (((v_fcmp_olt32x4(0, v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) & (as_f32((uint32_t)v83) >= 0.0f));
            }
        } else {
            v12 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_olt32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        }
    }
    return v12;
}
