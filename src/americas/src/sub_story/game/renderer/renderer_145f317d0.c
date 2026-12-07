#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f317d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void *sub_145f317d0(struct s_145f317d0_0 *a1, struct s_145f317d0_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a1->f0x8_32;
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = a1->f0x0_64;
        v5 = (uint128_t)as_u32(as_f32((uint32_t)v3) * 0.63661975f);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
        v9 = v_sitof32x4(v8);
        v10 = v8 & u128(0x100000001, 0x100000001);
        v11 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v3));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_fmuladd32x4(v_fmul32x4(v11, v12), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v15 = v_select32x4(v_eq32x4(v10, 0), v14, v13);
        v16 = v_select32x4(v_sub32x4(0, v10), v14, v13);
        *(uint128_t *)(v1 + 144) = v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), 4, 1, 2, 3), v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
        v17 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v4);
        *(uint128_t *)(v1 + 160) = v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19), v21, v_select32x4(v_fcmp_olt32x4(v19, 0), v_fmul32x4(v21, 0), v4));
    }
    return v1;
}
