#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14388e4e0.h"

void sub_14388e4e0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46;
    float v11, v12;
    uint64_t v47;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(a2 + 16);
    v4 = *(uint128_t *)a4;
    v5 = *(uint128_t *)(a2 + 32);
    v6 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = atan2f(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32((uint32_t)v10 ^ 0x80000000);
    v12 = f32_max_x86(v11, as_f32((uint32_t)v10));
    if (0.7853982f >= v12) {
        v13 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v14 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v11), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == v11), 0, 32) & 0x3f800000);
        v13 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (!(v12 > 0.7853982f) || !(2.3561945f >= v12)) {
            v15 = (uint128_t)as_u32(as_f32((uint32_t)v14) * 1.5707964f);
            v16 = (uint32_t)v14;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        } else {
            v19 = (uint128_t)as_u32(as_f32((uint32_t)v14) * 0.7853982f);
            v20 = (uint128_t)as_u32(as_f32((uint32_t)v14) * 0.5f);
            v17 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v18 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        }
        v21 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v22 = v_ftosi_rtz32x4(v_fadd32x4(v17, v21));
        v23 = v_sitof32x4(v22);
        v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v18));
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
        v27 = v22 & u128(0x100000001, 0x100000001);
        v28 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = v_select32x4(v_eq32x4(v27, 0), v26, v28);
        v30 = v_select32x4(v_sub32x4(0, v27), v26, v28);
        v31 = v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
        v32 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v13), v31, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v31, v31, 3, 3, 7, 7);
        v34 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        v35 = v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7));
        v36 = v_fmuladd32x4(v35, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
        v37 = v_fadd32x4(v36, v36);
        v38 = v_fmuladd32x4(v35, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
        v39 = v_fadd32x4(v38, v38);
        v2 = v_fadd32x4(v_fmuladd32x4(v39, v33, v2), v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v34)));
        v3 = v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34)), v_fmuladd32x4(v33, v37, v3));
    }
    v40 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))), 0)) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = v13;
    }
    v42 = *(uint128_t *)(a2 + 48);
    *(uint128_t *)a1 = v2;
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v44 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
    v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v46 = v_fround_rtz32x4(v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45)));
    v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
    *(uint128_t *)(a1 + 48) = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), ((uint128_t)v47 << 64) | v47, 0, 1, 2, 4);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    return;
}
