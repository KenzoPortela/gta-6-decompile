#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa10a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312ad40.h"

void sub_144aa10a0(struct s_144aa10a0_0 *a1, void *a2, float a3)
{
    uint64_t v1, v2;
    struct s_144aa10a0_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa10a0_32 *)sub_140d35050(local_78);
        if (v3 != NULL && (uint8_t)(v3->f0xfa_8 - 12) <= 2) {
            v4 = (uint128_t)as_u32(a3);
            v5 = (uint128_t)as_u32(a3 * 0.63661975f);
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
            v9 = v_sitof32x4(v8);
            v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
            v11 = v_fmul32x4(v10, v10);
            v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
            v13 = v8 & u128(0x100000001, 0x100000001);
            v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
            v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
            v17 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
            v18 = v_fmul32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v19 = v_fmul32x4(v_shuffle32x4(v17, v17, 1, 0, 7, 7), 0x3f800000);
            v20 = v_fadd32x4(v18, v19);
            local_58 = v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 0, 6, 5), v_fsub32x4(v19, v18), 5, 1, -1, 3);
            local_68 = *(uint128_t *)a2;
            sub_14312ad40(v3, &local_68, &local_58);
        }
    }
    return;
}
