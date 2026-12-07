#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"

void sub_14063a740(struct s_14063a740_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;

    v1 = a1->f0x16c_32;
    v2 = *(uint128_t *)((void *)a1 + 352);
    v3 = v_shuffle32x4(v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)v1, v1 >> 11, 32, 32) & u128(0x7ff000007ff, 0x7ff000007ff)), u128(0xbb490fdbbb490fdb, 0xbb490fdbbb490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), insert128(0xbbc90fdb, as_u32(f32_fma((float)(int32_t)(v1 >> 22), -0.0061359233f, 3.1415927f)), 0, 32), 0, 1, 4, 3);
    v4 = v_fmul32x4(v3, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v3));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
    v18 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
    v19 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v20 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
    v21 = v_shuffle32x4(v_shuffle32x4(0, v15, 0, 4, 1, 5), v16, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v15, v16, 0, 4, 1, 5), v19), v15, 0, 1, 2, 5);
    v23 = v_shuffle32x4(v_shuffle32x4(v19, v_fmul32x4(v17, v16), 0, 4, 1, 5), v_fmul32x4(v17, v15), 0, 4, 1, 5);
    *(uint128_t *)a2 = v_fmuladd32x4(v23, v_fmul32x4(v18, u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v21, v20));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v_fneg32x4(v23), v_fmul32x4(v20, u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v21, v18));
    *(uint128_t *)(a2 + 32) = v_fmul32x4(v_shuffle32x4(v22, v22, 3, 0, 5, 6), u128(0xbf8000003f800000, 0xbf8000003f800000));
    *(uint128_t *)(a2 + 48) = v2;
    return;
}
