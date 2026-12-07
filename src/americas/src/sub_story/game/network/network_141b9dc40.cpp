#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b9dc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/network/network_1411a0d10.h"
#include "americas/src/sub_story/game/network/network_141fbbb50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"

uint64_t sub_141b9dc40(uint32_t a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    uint32_t v2;
    uint64_t v24;
    struct s_14266ea20_1 *v25;
    void *v26;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[56];

    v1 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 6, 3);
    v2 = a5;
    v3 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_shuffle32x4(v15, v14, 2, 6, 3, 7);
    v18 = (uint32_t)v14;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (uint32_t)v15;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmul32x4(v17, v_shuffle32x4(v14, v15, 1, 1, 5, 4));
    v23 = v_shuffle32x4(v_shuffle32x4(v16, v15, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    *(uint128_t *)local_108 = v_fmul32x4(v17, v_shuffle32x4(v15, v16, 1, 1, 5, 4));
    *(uint128_t *)&local_108[16] = v_fmuladd32x4(v23, v21, v_fmul32x4(v22, v19));
    *(uint128_t *)&local_108[32] = v_fmuladd32x4(v_fneg32x4(v19), v23, v_fmul32x4(v22, v21));
    if (v2 == 0) {
        v24 = 0xffffffff;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(0, *(uint128_u *)a4)) & 7) != 0) {
        v24 = 0xffffffff;
    } else {
        local_c8 = *(uint128_t *)a4;
        local_d8 = *(uint128_t *)a2;
        v25 = (struct s_14266ea20_1 *)sub_142663200(a1, &local_d8, local_108, &local_c8);
        if (v25 == NULL) {
            v24 = 0xffffffff;
        } else {
            ((struct class_146309680 *)((struct class_146309680 *)local_b0))->ctor(v25);
            v26 = (void *)sub_140a54d90();
            sub_14266ea20(v2, v25);
            v24 = sub_140d3b910(v26, local_b0);
        }
    }
    return v24;
}
