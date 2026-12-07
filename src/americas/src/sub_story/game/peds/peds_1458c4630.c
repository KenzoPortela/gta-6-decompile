#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c4630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/peds/peds_141bdcfd0.h"
#include "americas/src/sub_story/game/scene/scene_141fde2f0.h"

void sub_1458c4630(uint32_t a1, struct s_1458c4630_1 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    int32_t v2;
    struct s_140872980_1 *v3;
    uint64_t v4, v5, v8;
    struct s_141bdcfd0_1 *v6;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_140872980_1 *)sub_1415a98f0(a1);
    if (v3 != NULL) {
        v4 = a2->f0x0_64;
        v5 = a2->f0x8_64;
        *(uint64_u *)local_a8 = v4;
        *(uint64_u *)&local_a8[8] = v5;
        if (v4 != 0) {
            v6 = (struct s_141bdcfd0_1 *)sub_140350170(local_a8);
            if (v6 != NULL) {
                v7 = *(uint128_t *)a4;
                v8 = (int64_t)v2 << 5;
                v9 = v_fmul32x4(v7, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
                v12 = v_sitof32x4(v11);
                v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v14 = v_fmul32x4(v13, v13);
                v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
                v16 = v11 & u128(0x100000001, 0x100000001);
                v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
                v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
                v20 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
                v21 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
                v22 = (uint32_t)v20;
                v23 = (uint32_t)v21;
                v24 = v_shuffle32x4(v21, v20, 2, 2, 6, 6);
                v25 = v_shuffle32x4(v20, v21, 2, 2, 6, 6);
                local_88 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v20, 1, 1, 5, 5), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_shuffle32x4(v24, v24, 0, 2, 5, 7)) ^ *(uint128_u *)(g_1466fddb0 + v8), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v20, v21, 1, 1, 5, 5)), v_shuffle32x4(v25, v25, 0, 2, 5, 7)) ^ *(uint128_u *)(g_1466fddc0 + v8));
                local_98 = *(uint128_t *)a3;
                sub_141bdcfd0(v3, v6, &local_98, &local_88, v1);
                sub_141bdd1a0(v3); return;
            }
        }
    }
    return;
}
