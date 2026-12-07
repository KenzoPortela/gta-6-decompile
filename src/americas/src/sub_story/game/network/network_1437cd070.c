#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437cd070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140d4fcb0.h"
#include "americas/src/sub_story/game/system/system_140f23740.h"
#include "americas/src/sub_story/game/streaming/streaming_14142eb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bbe00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void sub_1437cd070(struct class_14650a3d0 *a1)
{
    struct s_1437cd070_32 *v1;
    uint128_t v2, v3, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30,
        v31;
    struct s_1437cd070_33 *v4;
    uint8_t v5;
    int32_t v6, v10, v11, v32;
    void *v7, *v9, *v26;
    float v12;
    uint32_t v25, v33;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1437cd070_32 *)a1->f0x38_64;
    v2 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 80), 4, 5, 2, 7);
    v3 = sub_140d4fcb0();
    v4 = (struct s_1437cd070_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = sub_144f3ea40(v4->f0x650_64, 132) != 0;
    }
    v6 = a1->f0x300_32;
    if (v6 <= 15) {
        v7 = (void *)a1 + 800;
        v8 = (uint32_t)v3;
        v9 = (void *)a1 + 128;
        v10 = 0;
        v11 = v6;
        do {
            if (((v10 < *(int32_u *)&g_148fe3c48) | v5) != 1) break;
            v12 = (float)v11;
            v13 = (uint128_t)as_u32(v12 * 0.25f);
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = (uint128_t)as_u32(v12 * 0.3926991f);
            v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v17 = v_sitof32x4(v16);
            v18 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v17, v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v15, v15, 0, 0, 0, 0)));
            v19 = v_fmul32x4(v18, v18);
            v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
            v21 = v16 & u128(0x100000001, 0x100000001);
            v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
            v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
            v25 = a1->f0x7c_32;
            v26 = v9 + (uint64_t)v25 * 40;
            v27 = v_fmul32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
            v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v16, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
            v29 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
            v30 = v_fadd32x4(v27, v29);
            v31 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v29, v27), v30, 0, 4, 1, 5), v_shuffle32x4(v2, v30, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)v7);
            a1->f0x7c_32 = v25 + 1;
            *(uint128_u *)v26 = 0;
            *(uint64_u *)(v26 + 16) = 0;
            *(uint64_u *)(v26 + 24) = 0x1ffffffff;
            *(uint32_u *)(v26 + 32) = 0;
            *(uint8_t *)(v26 + 36) = 0;
            local_f8 = v31;
            local_108 = *(uint128_t *)v7;
            sub_14142ee50(a1, &local_108, &local_f8, v26);
            v32 = a1->f0x300_32;
            v33 = v32 + 1;
            a1->f0x300_32 = v33;
            v10 = v10 + 1;
            v11 = v33;
        } while (v32 < 15);
    }
    return;
}
