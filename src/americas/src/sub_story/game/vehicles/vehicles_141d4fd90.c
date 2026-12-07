#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4fd90.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae860.h"

void sub_141d4fd90(struct class_1465af680 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    float v1, v12, v35, v36, v37, v39, v40, v79, v81, v82, v83, v84;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v38, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    uint64_t v41, v80;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = as_f32(a7);
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v10 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v9, v4);
    if (a4 == 0) {
        v11 = v_shuffle64x2(v10, v10, 1, 2);
        *(uint32_u *)v3 = ~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v11 ^ 0x80000000), as_f32((uint32_t)v11)) + -1.0f) & (uint32_t)as_u128(atan2f(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v10, v10, 1, 1, 3, 3)));
        if (!(as_f32((uint32_t)v11) > -1.0f)) {
            v12 = -1.5707964f;
        } else if (!(1.0f > as_f32((uint32_t)v11))) {
            v12 = 1.5707964f;
        } else {
            v12 = as_f32((uint32_t)as_u128(asinf(v11)));
        }
    } else {
        *(uint128_t *)local_d8 = 0;
        v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v10);
        v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
        v20 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v17, v17, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v19, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v18, 0x3f800000)));
        v21 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v19, v_shuffle32x4(v20, v20, 1, 2, 4, 7)));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
        v27 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        local_e8 = v26;
        v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v29 = v_fmuladd32x4(v_fneg32x4(v28), v19, v_fmul32x4(v27, v18));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
        local_f8 = v34;
        sub_141d50430(a1, local_d8);
        v35 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)) & as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v7)));
        v36 = *(float_u *)local_d8 / v35;
        if (__builtin_expect(!!(v36 > -1.0f), 0)) {
            if (!(1.0f > v36)) {
                v37 = 1.5707964f;
            } else {
                v37 = as_f32((uint32_t)as_u128(asinf(v36)));
            }
        } else {
            v37 = -1.5707964f;
        }
        v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7)), v27, v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v28));
        v39 = as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_d8[8] ^ u128(0x8000000080000000, 0x8000000080000000))) / v35;
        if (!(v39 > -1.0f)) {
            v40 = -1.5707964f;
        } else if (!(1.0f > v39)) {
            v40 = 1.5707964f;
        } else {
            v40 = as_f32((uint32_t)as_u128(asinf(v39)));
        }
        v41 = *(uint64_u *)atan2f;
        v42 = (uint128_t)as_u32(v37 * 0.63661975f);
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_ftosi_rtz32x4(v_fadd32x4(v43, (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v45 = v_sitof32x4(v44);
        v46 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v45, v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0)));
        v47 = v_fmul32x4(v46, v46);
        v48 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
        v49 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v50 = v44 & u128(0x100000001, 0x100000001);
        v51 = v_select32x4(v_eq32x4(v50, 0), v48, v49);
        v52 = v_select32x4(v_sub32x4(0, v50), v48, v49);
        v53 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
        v54 = v_eq32x4(v51, v51);
        *(uint128_t *)local_108 = v53;
        v55 = v_select32x4(v_eq32x4(v_sub32x4(v44, v54) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
        v56 = (uint128_t)as_u32(v40 * 0.63661975f);
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = v_ftosi_rtz32x4(v_fadd32x4(v57, (v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v59 = v_sitof32x4(v58);
        v60 = v_fmuladd32x4(v59, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0)));
        v61 = v_fmul32x4(v60, v60);
        v62 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v63 = local_f8;
        v64 = v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
        v65 = v58 & u128(0x100000001, 0x100000001);
        v66 = v_select32x4(v_eq32x4(v65, 0), v64, v62);
        v67 = v_select32x4(v_sub32x4(0, v65), v64, v62);
        v68 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
        v69 = v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v66, v68);
        v70 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
        v71 = v_select32x4(v_eq32x4(v_sub32x4(v58, v54) & u128(0x200000002, 0x200000002), 0), v67, v70);
        v72 = v_fmuladd32x4(v_fneg32x4(v63), v53, v_fmul32x4(v55, v38));
        v73 = local_e8;
        v74 = v_fmuladd32x4(v73, v69, v_fmul32x4(v72, v71));
        v75 = ((fn_t)v41)(v74 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v74, v74, 1, 1, 3, 3), v70, v68);
        v76 = ((fn_t)v41)(insert128(v71, as_u32(f32_fma(-as_f32((uint32_t)v69), as_f32((uint32_t)v72), as_f32((uint32_t)v71) * as_f32((uint32_t)v73))), 0, 32), insert128(v55, as_u32(f32_fma(as_f32((uint32_t)v38), *(float_u *)local_108, as_f32((uint32_t)v55) * as_f32((uint32_t)v63))), 0, 32));
        v77 = v_shuffle64x2(v74, v74, 1, 2);
        v1 = as_f32(a7);
        *(uint32_u *)v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v77 ^ 0x80000000), as_f32((uint32_t)v77)) + -1.0f), v76, v75);
        if (!(as_f32((uint32_t)v77) > -1.0f)) {
            v12 = -1.5707964f;
        } else if (1.0f > as_f32((uint32_t)v77)) {
            v12 = as_f32((uint32_t)as_u128(asinf(v77)));
        } else {
            v12 = 1.5707964f;
        }
    }
    *(float_u *)v2 = v12;
    v78 = sub_14073c0d0();
    v79 = v1 * 0.017453292f;
    v80 = *(uint64_u *)(a1->f0x2d0_64 + 56) + (uint64_t)a1->f0x488_32 * 44;
    v81 = *(float_u *)v80;
    v82 = v79 * as_f32((uint32_t)v78) * v81;
    *(float_u *)v2 = f32_fma(v79 * v81, *(float_u *)(v80 + 28), v12);
    v83 = *(float_u *)(v80 + 32);
    if ((a1->f0x4a0_8 & 2) == 0) {
        v84 = v82 * v83;
    } else {
        v84 = f32_fma(-v82, v83, -0.0f);
    }
    *(float_u *)v3 = v84 + *(float_u *)v3;
    return;
}

void sub_141d50430(struct class_1465af680 *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x488_32;
    v2 = *(ptr_u *)(a1->f0x2d0_64 + 56);
    if ((a1->f0x4a0_8 & 2) == 0) {
        v3 = (uint64_t)v2 + v1 * 44 + 8;
    } else {
        v3 = (uint64_t)v2 + v1 * 44 + 4;
    }
    *(uint128_t *)a2 = insert128((uint128_t)*(uint32_u *)v3, ((uint64_t)*(uint32_u *)v3 << 32) | *(uint32_u *)(v2 + v1 * 44 + 12), 64, 64);
    return;
}
