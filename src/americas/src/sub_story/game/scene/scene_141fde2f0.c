#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fde2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"

void sub_141fde2f0(struct s_141fde2f0_0 *a1, struct s_141fde2f0_1 *a2, struct s_141fde2f0_2 *a3)
{
    struct s_1400746e0_0 *v1;
    uint32_t v2;
    struct s_1400746e0_0 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v5;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[107];

    v1 = (struct s_1400746e0_0 *)VCALL(a3, 21)(a3);
    if (v1 == NULL) {
        sub_140ae0b10(a3, 0);
        v1 = (struct s_1400746e0_0 *)VCALL(a3, 21)(a3);
        if (v1 == NULL) {
            return;
        }
    }
    local_ec = 0;
    sub_1400746e0(v1, a1->f0xa0_32, &local_ec);
    *(uint8_t *)&local_e8[106] = 0;
    *(ptr_u *)local_e8 = a3;
    *(uint64_u *)&local_e8[8] = 0xffffffff00000000;
    v2 = local_ec;
    *(uint128_t *)&local_e8[64] = 0;
    *(uint64_u *)&local_e8[80] = 0;
    *(uint64_u *)&local_e8[88] = 0x3f80000000000000;
    *(uint16_u *)&local_e8[104] = 0;
    *(uint32_u *)&local_e8[20] = 0xffffffff;
    *(uint64_u *)&local_e8[96] = 0;
    *(uint32_u *)&local_e8[16] = v2;
    if (a1->f0xa4_32 != 0) {
        v3 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
        if (v3 == NULL) {
            sub_140ae0b10(a2, 0);
            v3 = (struct s_1400746e0_0 *)VCALL(a3, 21)(a3);
        }
        local_f0 = 0xffffffff;
        if ((uint8_t)sub_1400746e0(v3, a1->f0xa4_32, &local_f0) != 0) {
            *(uint32_u *)&local_e8[20] = local_f0;
        }
    }
    *(uint128_t *)&local_e8[32] = *(uint128_t *)((void *)a1 + 176);
    v4 = *(uint128_t *)((void *)a1 + 192);
    v5 = (int64_t)(int32_t)a1->f0xd0_32 << 5;
    v6 = v_fmul32x4(v4, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = (uint32_t)v17;
    v20 = (uint32_t)v18;
    v21 = v_shuffle32x4(v18, v17, 2, 2, 6, 6);
    v22 = v_shuffle32x4(v17, v18, 2, 2, 6, 6);
    *(uint128_t *)&local_e8[48] = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v17, 1, 1, 5, 5), v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_shuffle32x4(v21, v21, 0, 2, 5, 7)) ^ *(uint128_u *)(g_1466fddb0 + v5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 1, 1, 5, 5)), v_shuffle32x4(v22, v22, 0, 2, 5, 7)) ^ *(uint128_u *)(g_1466fddc0 + v5));
    sub_1412854e0(a2, local_e8);
    return;
}
