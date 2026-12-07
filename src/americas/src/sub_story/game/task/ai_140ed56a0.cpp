#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed56a0.h"

void *class_1465b88f0::vf3()
{
    struct s_140ed56a0_32 *v1;
    void *v2, *v29;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;

    v1 = (struct s_140ed56a0_32 *)this->f0x20_64;
    v2 = (void *)this->f0x28_64;
    v3 = v1->f0x1c34_32;
    v4 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)v1->f0x1cb8_32, 0, 4, 2, 3), (uint128_t)v1->f0x1c30_32, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    v5 = v_fmul32x4(v4, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v7 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v14 = v_select32x4(v_eq32x4(v9, 0), v13, v12);
    v15 = v_select32x4(v_sub32x4(0, v9), v13, v12);
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = (uint32_t)v16;
    v19 = (uint32_t)v17;
    v20 = v_shuffle32x4(v17, v16, 2, 2, 6, 6);
    v21 = v_shuffle32x4(v16, v17, 2, 2, 6, 6);
    v22 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v16, 1, 1, 5, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v_shuffle32x4(v20, v20, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v16, v17, 1, 1, 5, 5)), v_shuffle32x4(v21, v21, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
    v23 = v_fadd32x4(v22, v22);
    v24 = v_shuffle32x4(v22, v22, 3, 3, 7, 7);
    v25 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v27 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v29 = ((char *)((void *)this)) + 16;
    *(uint128_t *)v29 = v_shuffle32x4(v_fmuladd32x4(v26, v23, v_fmul32x4(v27, v24)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v24), v28, v_fmul32x4(v25, v23)), v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)v2 = *(uint128_t *)v29;
    return v2;
}
