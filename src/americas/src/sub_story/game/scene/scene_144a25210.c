#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a25210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81490.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_144a25210(void *a1, struct s_144a25210_1 *a2)
{
    v256_t v1;
    void *v2, *v6;
    struct s_144a25210_32 *v3;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;

    v1 = *(v256_u *)((void *)a2 + 64);
    v2 = a1 + 32;
    *(v256_u *)v2 = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)a1 = v1;
    v3 = (struct s_144a25210_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x1410_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = a1 + 16;
        v7 = *(uint128_t *)v6;
        v8 = *(uint128_t *)v2;
        v9 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.63661975f);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
        v13 = v_sitof32x4(v12);
        v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5));
        v15 = v_fmul32x4(v14, v14);
        v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
        v17 = v12 & u128(0x100000001, 0x100000001);
        v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
        v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
        v21 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        v22 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)v6 = v_shuffle32x4(v_fmuladd32x4(v8, v22, v_fmul32x4(v21, v7)), v7, 0, 1, 2, 7);
        *(uint128_t *)v2 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v7), v22, v_fmul32x4(v21, v8)), v8, 0, 1, 2, 7);
    }
    return;
}
