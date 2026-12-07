#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/peds/peds_144edcf50.h"

int8_t sub_144fb8210(struct s_144fb8210_0 *a1, void *a2, uint8_t a3)
{
    float v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    uint64_t v3;
    bool v4;
    uint128_t local_68;

    v1 = a1->f0x10_f32;
    v2 = *(uint128_t *)a1;
    local_68 = v2;
    v3 = sub_144edcf50(&local_68, v1);
    if ((uint8_t)v3 == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
    } else {
        if (a3 != 0) {
            v4 = f32_unordered(v1, 0.0f);
            if (f32_lessgreater(v1, 0.0f) || v4) {
                v5 = (uint128_t)as_u32(v1 * 0.5f);
                v6 = (uint128_t)as_u32(v1 * 0.31830987f);
                v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
                v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
                v10 = v_sitof32x4(v9);
                v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
                v12 = v_fmul32x4(v11, v11);
                v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
                v14 = v9 & u128(0x100000001, 0x100000001);
                v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
                v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
                v18 = (uint32_t)v2;
                v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
                v20 = v_shuffle32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v19, 0, 4, 1, 5);
                v21 = v_shuffle32x4(v20, 0, 4, 5, 2, 3);
                v22 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
                v23 = v_shuffle32x4(v22, v19, 0, -1, 2, 5);
                v24 = v_shuffle32x4(v22, v19, -1, 1, 2, 5);
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_shuffle32x4(v24, v24, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_shuffle64x2(v20, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), v21))));
                return v3;
            }
        }
        *(uint128_t *)a2 = *(uint128_t *)a1;
    }
    return v3;
}
