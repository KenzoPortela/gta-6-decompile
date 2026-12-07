#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14433e5c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_14433e5c0(void *a1, void *a2, void *a3, float a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    void *v4;
    float v5;
    uint32_t v33;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    v4 = (void *)a5;
    if (v4 != NULL) {
        v5 = as_f32(a6);
        local_98 = *(uint128_t *)(v4 + 112);
        sub_144dc3790(&local_98, &local_88);
        v6 = v_fsub32x4(local_88, v2);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v5 * v5) {
            return 0;
        }
    }
    v9 = (uint128_t)as_u32(a4);
    v10 = (uint128_t)as_u32(a4 * 0.63661975f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
    v14 = v_sitof32x4(v13);
    v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v18 = v13 & u128(0x100000001, 0x100000001);
    v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
    v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
    v22 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v_fmuladd32x4(v_fneg32x4(v22), 0x3f800000, v_fmul32x4(v23, 0x3f80000000000000));
    v25 = v_fmuladd32x4(v22, 0x3f80000000000000, v_fmul32x4(v23, 0x3f800000));
    v26 = (uint32_t)v2;
    v27 = v_shuffle32x4(v_shuffle32x4(v25, u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v28 = v_shuffle32x4(v25, v24, 0, 4, -1, -1);
    v29 = v_shuffle32x4(v24, v25, 5, 1, -1, -1);
    v30 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v29, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v26, v26, 0, 0, 0, 0)))));
    v31 = (uint32_t)v3;
    v32 = v_fmuladd32x4(v27, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v28)));
    v33 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, v30) ^ u128(0x8000000080000000, 0x8000000080000000), v32) & v_fcmp_ole32x4(v32, v_fsub32x4(v1, v30)));
    return ((uint64_t)v33 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v33 & 7) == 0);
}
