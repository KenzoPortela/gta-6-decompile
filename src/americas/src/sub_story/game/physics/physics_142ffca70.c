#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ffca70.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t sub_142ffca70(struct s_142ffca70_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint128_t local_98;

    if ((uint8_t)sub_145311e80(a1) != 0) {
        if (a1->f0x48_f32 > 0.0f) {
            v1 = (void *)a5;
            sub_144fa06a0(a1, &local_98);
            *(uint128_t *)a4 = local_98;
            v2 = a1->f0x4c_32;
            v3 = (uint128_t)as_u32(a1->f0x4c_f32 * 0.63661975f);
            v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
            v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
            v7 = v_sitof32x4(v6);
            v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
            v9 = v_fmul32x4(v8, v8);
            v10 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v11 = v6 & u128(0x100000001, 0x100000001);
            v12 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
            v13 = v_select32x4(v_eq32x4(v11, 0), v12, v10);
            v14 = v_select32x4(v_sub32x4(0, v11), v12, v10);
            v15 = a1->f0x48_32;
            v16 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 4, 1, 2, 3), v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
            v17 = *(uint128_t *)a4;
            v18 = v_fsub32x4(v17, v16);
            v19 = v_fadd32x4(v16, v17);
            v20 = v_fsub32x4(v19, v18);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_shuffle32x4(v_fmul32x4(v20, v_fsub32x4(*(uint128_t *)v1, v18)), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v26 = rcpps(v25);
            *(uint128_t *)a4 = v_fmuladd32x4(v20, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v25) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18);
            *(uint128_t *)a2 = v18;
            *(uint128_t *)a3 = v19;
            return 1;
        }
    }
    return 0;
}
