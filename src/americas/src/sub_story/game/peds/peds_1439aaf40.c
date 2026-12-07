#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439aaf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140e50bb0.h"
#include "americas/src/sub_story/game/peds/peds_143aa56c0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0740.h"

void sub_1439aaf40(struct s_1439aaf40_0 *a1, void *a2, uint8_t a3, float a4, uint32_t a5)
{
    void *v1;
    struct s_1439aaf40_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    int32_t v25;
    uint32_t v26;
    uint128_t local_98;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1439aaf40_32 *)a1->f0x2148_64;
    if (v2 == NULL) {
        return;
    }
    if (a3 == 0) {
        v3 = (uint128_t)as_u32(a4);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = v_fcmp_olt32x4(v4, 0);
        v6 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v4, v_select32x4(v5, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v5, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v4);
        v7 = v_fmul32x4(v6, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v9 & u128(0x100000001, 0x100000001);
        v15 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v16 = v_select32x4(v_eq32x4(v14, 0), v15, v13);
        v17 = v_select32x4(v_sub32x4(0, v14), v15, v13);
        v18 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_shuffle32x4(v18, v19, -1, 1, -1, 5);
        v21 = v_shuffle32x4(v_shuffle32x4(v18, v19, 0, 4, 1, 5), v18, 5, -1, -1, 3);
        v22 = v_fmuladd32x4(v21, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v20, u128(0x3f800000, 0x0)));
        v23 = v_fadd32x4(v22, v22);
        v24 = v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v19, v19, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v20)));
    } else {
        sub_143aa56c0(&local_98);
        v24 = local_98;
    }
    if ((uint8_t)sub_1453c0740(v1) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v25 = a5;
        if (v25 > 1) {
            v26 = 0xffffffff;
        } else {
            v26 = v25;
        }
        a1->f0x12_8 = a1->f0x12_8 | 1;
        sub_140e50bb0((void *)v2 + 48);
        *(uint128_t *)((void *)v2 + 0x35bb0) = *(uint128_t *)a2;
        *(uint128_t *)((void *)v2 + 0x35bc0) = v24;
        v2->f0x35bd4_32 = v26;
        v2->f0x35bd8_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
