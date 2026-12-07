#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14281fae0.h"

int8_t sub_14281fae0(void *a1, void *a2, float a3, float a4)
{
    uint128_t v1, v2, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46;
    uint32_t v3;
    float v7;

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    v3 = movemask32x4(v_fcmp_oeq32x4(v2, 0));
    if ((~(uint8_t)v3 & 7) != 0) {
        v4 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v5 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v6 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v4));
        v7 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
        if (!(0.0f > v7)) {
            v8 = (uint128_t)as_u32(a4);
            v9 = (uint128_t)as_u32(a4 * -0.63661975f);
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
            v13 = v_sitof32x4(v12);
            v14 = v12 & u128(0x100000001, 0x100000001);
            v15 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
            v16 = v_fmul32x4(v15, v15);
            v17 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = v_fmuladd32x4(v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v16, v15), v15);
            v19 = v_select32x4(v_sub32x4(0, v14), v18, v17);
            v20 = v_select32x4(v_eq32x4(v14, 0), v18, v17);
            v21 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
            v22 = v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
            v23 = v_shuffle32x4(v21, v21, 1, 0, 7, 7);
            v24 = v_fadd32x4(v23, v22);
            v25 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v23, v22), v24, 0, 4, 1, 5), v_shuffle32x4(v2, v24, 2, 1, 5, 7), 2, 1, 4, 6);
            v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7)), v5, v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v4));
            v27 = v_shuffle64x2(v26, v26, 1, 2);
            return as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) == 0.0f), 0, 32) & 0x3f800000)) != as_f32((uint32_t)~(int32_t)-(int32_t)(v7 == 0.0f) & 0x3f800000);
        }
        v28 = (uint128_t)as_u32(a3);
        v29 = (uint128_t)as_u32(a3 * 0.63661975f);
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = (v30 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v32 = v_ftosi_rtz32x4(v_fadd32x4(v30, v31));
        v33 = v_sitof32x4(v32);
        v34 = v32 & u128(0x100000001, 0x100000001);
        v35 = v_fmuladd32x4(v33, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v33, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v28, v28, 0, 0, 0, 0)));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v_fmuladd32x4(v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v36, v35), v35);
        v39 = v_select32x4(v_sub32x4(0, v34), v38, v37);
        v40 = v_select32x4(v_eq32x4(v34, 0), v38, v37);
        v41 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v32, v_eq32x4(v31, v31)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
        v42 = v_fmul32x4(v_select32x4(v_eq32x4(v32 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
        v43 = v_shuffle32x4(v41, v41, 1, 0, 7, 7);
        v44 = v_fadd32x4(v43, v42);
        v45 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v43, v42), v44, 0, 4, 1, 5), v_shuffle32x4(v2, v44, 2, 1, 5, 7), 2, 1, 4, 6);
        v46 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7)), v5, v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v4));
        return !(0.0f > as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2)));
    }
    return 0;
}
