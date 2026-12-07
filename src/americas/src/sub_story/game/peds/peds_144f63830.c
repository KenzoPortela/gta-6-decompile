#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f63830.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

void sub_144f63830(void *a1, void *a2, void *a3, float a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    float v6, v7;
    uint128_t local_98;

    *(uint128_t *)a1 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0 && a5 == 0) {
        v2 = *(uint128_t *)a2;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)as_u128(acosf(~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32))));
        v7 = a4 * 5.0f * v6;
        if (!(v7 > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))) {
            v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = (uint128_t)as_u32(v7 * 0.31830987f);
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = (uint128_t)as_u32(v7 * 0.5f);
            v16 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v17 = v_ftosi_rtz32x4(v_fadd32x4(v14, v16));
            v18 = v_sitof32x4(v17);
            v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v15, v15, 0, 0, 0, 0)));
            v20 = v_fmul32x4(v19, v19);
            v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
            v22 = v17 & u128(0x100000001, 0x100000001);
            v23 = *(uint128_t *)a1;
            v24 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = v_select32x4(v_eq32x4(v22, 0), v21, v24);
            v26 = v_select32x4(v_sub32x4(0, v22), v21, v24);
            v27 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
            v28 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8)), v27, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
            v30 = v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7));
            v31 = v_fmuladd32x4(v30, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v29, v_shuffle32x4(v23, v23, 2, 0, 5, 7)));
            v32 = v_fadd32x4(v31, v31);
            v33 = v_fadd32x4(v_fmuladd32x4(v32, v_shuffle32x4(v27, v27, 3, 3, 7, 7), v23), v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v29)));
            sub_144f7ac60(&local_98);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36), v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)), local_98);
            return;
        }
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return;
}
