#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa7990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fa7990(void)
{
    uint64_t v1, v2, v4, v5, v25, v27;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v26;
    uint128_t local_108;
    uint8_t local_f8[37];

    v1 = sub_144d9c140(16, 3456);
    *(uint64_u *)&g_1477d8d40 = v1;
    *(uint64_u *)&g_1477d8d48 = v1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = rcpps(u128(0x4290000042900000, 0x4290000042900000));
        local_108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4290000042900000, 0x4290000042900000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v4 = 0;
        v5 = 0;
        do {
            if (*(int32_u *)&g_1477d8d60 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1477d8d60);
                if (*(uint32_u *)&g_1477d8d60 == -1) {
                    *(uint128_t *)&g_1477d8d50 = local_108;
                    sub_1455db934(&g_1477d8d60);
                }
            }
            v6 = (uint128_t)as_u32((float)(int32_t)v4);
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = v_fmul32x4(v7, *(uint128_u *)&g_1477d8d50);
            v9 = v_fmul32x4(v8, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v10 = v_ftosi_rtz32x4(v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v11 = v_sitof32x4(v10);
            v12 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v11, v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v8));
            v13 = v_fmul32x4(v12, v12);
            v14 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
            v16 = v10 & u128(0x100000001, 0x100000001);
            v17 = v_select32x4(v_eq32x4(v16, 0), v15, v14);
            v18 = v_select32x4(v_sub32x4(0, v16), v15, v14);
            v19 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
            v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
            v21 = v_fmul32x4(v19, u128(0x3f800000, 0x0));
            v22 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v19, u128(0x8000000080000000, 0x8000000080000000));
            v23 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
            v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
            v25 = *(uint64_u *)&g_1477d8d48 + v5;
            *(uint128_t *)v25 = v_fmuladd32x4(v24, 0, v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v20, 4, 1, 2, 3));
            *(uint128_t *)(v25 + 16) = v_fmuladd32x4(v24, 0, v_shuffle32x4(v_shuffle32x4(v22, v21, 2, 2, 4, 4), v20, 0, 5, 2, 3));
            *(uint128_t *)(v25 + 32) = v_fmuladd32x4(u128(0x3f800000, 0x0), v24, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v22, v21, 0, 0, 5, 4), v21, 2, 0, 6, 4), v20, 0, 1, 6, 3));
            if (*(int32_u *)&g_1477d8d80 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) goto continue_b4;
            sub_1455db8cc(&g_1477d8d80);
            if (*(uint32_u *)&g_1477d8d80 == -1) {
                v26 = rcpps(u128(0x428e0000428e0000, 0x428e0000428e0000));
                *(uint128_t *)&g_1477d8d70 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x428e0000428e0000, 0x428e0000428e0000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
                sub_1455db934(&g_1477d8d80);
            }
        continue_b4:
            v27 = *(uint64_u *)&g_1477d8d48 + v5;
            *(uint128_t *)v27 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)&g_1477d8d70), *(uint128_u *)v27, 4, 5, 6, 3);
            v4 = v4 + 1;
            v5 = v5 + 48;
        } while (v4 != 72);
        v2 = *(uint64_u *)&g_1477d8d40;
    }
    *(uint128_t *)local_f8 = 0;
    *(uint64_u *)&local_f8[16] = v2;
    *(uint64_u *)&local_f8[24] = 3456;
    *(uint32_u *)&local_f8[32] = 0;
    *(uint8_t *)&local_f8[36] = 0;
    *(uint64_u *)&g_1477d8d88 = sub_140ad0ad0(72, 48, 1, local_f8, 8, 0, 45, 0, 0);
    return;
}
