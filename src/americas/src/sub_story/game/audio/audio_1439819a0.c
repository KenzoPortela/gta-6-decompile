#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1439819a0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"

void sub_1439819a0(struct s_1439819a0_0 *a1, float a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    v256_t v2;

    v1 = (uint128_t)as_u32(a2);
    v2 = *(v256_u *)(a3 + 64);
    *(v256_u *)&a1->f0x20_32 = *(v256_u *)(a3 + 96);
    *(v256_u *)a1 = v2;
    v3 = *(uint128_t *)(a3 + 16);
    v4 = *(uint128_t *)(a3 + 32);
    v5 = *(uint128_t *)a3;
    v6 = (uint128_t)as_u32(a2 * -0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v9 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
    v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = a1->f0x18_32;
    v21 = a1->f0x28_32;
    v22 = a1->f0x38_32;
    v23 = v_fmuladd32x4(v4, v19, v_fmul32x4(v18, v3));
    v24 = a1->f0x8_32;
    v25 = v_fmuladd32x4(v_fneg32x4(v3), v19, v_fmul32x4(v18, v4));
    v26 = a1->f0x0_32;
    v27 = a1->f0x4_32;
    v28 = a1->f0x10_32;
    v29 = a1->f0x14_32;
    v30 = a1->f0x20_32;
    v31 = a1->f0x24_32;
    v32 = a1->f0x30_32;
    v33 = v_fmuladd32x4(v5, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(a3 + 48));
    v34 = a1->f0x34_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v25, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v5)));
    *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v25, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v5)));
    *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v25, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v5)));
    *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v25, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v33));
    return;
}
