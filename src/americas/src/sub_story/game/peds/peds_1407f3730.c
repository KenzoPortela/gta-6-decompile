#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f3730.h"

void sub_1407f3730(struct s_1407f3730_0 *a1, void *a2)
{
    struct s_1407f3730_32 *v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = (struct s_1407f3730_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = a1->f0xd0_f32;
        if (v2 != 0.0f) {
            v3 = v_shuffle32x4((uint128_t)v1->f0x10_64, (uint128_t)v1->f0x10_32, 0, 1, 5, 4);
            v4 = (uint128_t)as_u32(v2 * 0.63661975f);
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
            v8 = v_sitof32x4(v7);
            v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)));
            v10 = v_fmul32x4(v9, v9);
            v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
            v12 = v7 & u128(0x100000001, 0x100000001);
            v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
            v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
            v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
            v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
            v18 = v_shuffle32x4(v_shuffle32x4(0, v16 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v17, 0, 4, 1, 5);
            v19 = v_shuffle32x4(v_shuffle32x4(0, v17, 4, 1, 2, 3), v16, 0, 4, 1, 5);
            v20 = v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v21 = v_fmul32x4(v3, u128(0xbf000000bf000000, 0xbf000000bf000000));
            v22 = v_fmin_x86_32x4(v21, v_fmin_x86_32x4(v20, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
            v23 = v_fmax_x86_32x4(v21, v_fmax_x86_32x4(v20, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
            v24 = v_fmul32x4(v_fadd32x4(v23, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v25 = v_fmul32x4(v_fsub32x4(v23, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v26 = (uint32_t)v24;
            v27 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmuladd32x4(v19, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4((uint128_t)v1->f0x8_64, (uint128_t)v1->f0x8_32, 0, 1, 5, 4))));
            v28 = (uint32_t)v25;
            v29 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
            v30 = v_fsub32x4(v27, v29);
            v31 = v_fadd32x4(v29, v27);
            v32 = (uint64_t)v_fsub32x4(v31, v30);
            v33 = (uint64_t)v_fadd32x4(v30, v31);
            v34 = v_fmul32x4(v_shuffle64x2(v32, v32, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v35 = v_fmul32x4(v_shuffle64x2(v33, v33, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_u *)a2 = v_shuffle32x4(v_fsub32x4(v35, v34), v_fadd32x4(v35, v34), 0, 5, 6, 3);
            return;
        }
    }
    *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 192);
    return;
}
