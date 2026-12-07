#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e851f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t sub_145e851f0(struct s_145e851f0_0 *a1, void *a2)
{
    struct s_145e851f0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31;
    uint64_t v5, v6;
    uint8_t local_108[32];
    uint8_t local_e8[64];

    v1 = (struct s_145e851f0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    if (v2 == (uint32_t)sub_144e05fa0(v1->f0x8_64)) {
        v3 = u128(0x3f80000000000000, 0x0);
        v4 = 0;
        v5 = v2;
    } else {
        v6 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 34)(v1, (uint32_t)v6, local_108);
        v3 = *(uint128_t *)local_108;
        v1 = (struct s_145e851f0_32 *)a1->f0x0_64;
        v4 = *(uint128_t *)&local_108[16];
        v5 = a1->f0x8_32;
    }
    v7 = v_fadd32x4(v3, v3);
    v8 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v7, v_fmul32x4(v11, v8));
    v14 = v_fmuladd32x4(v_fneg32x4(v8), v12, v_fmul32x4(v9, v7));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)&local_e8[32] = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_e8[48] = v4;
    v16 = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = *(uint128_t *)a2;
    v19 = v_fmul32x4(v18, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v20 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v21 = v_ftosi_rtz32x4(v_fadd32x4(v19, v20));
    v22 = v_sitof32x4(v21);
    v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v18));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v21 & u128(0x100000001, 0x100000001);
    v27 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    v28 = v_select32x4(v_eq32x4(v26, 0), v27, v25);
    v29 = v_select32x4(v_sub32x4(0, v26), v27, v25);
    v30 = v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)local_e8 = v_fmuladd32x4(v17, v31, v_fmul32x4(v30, v16));
    *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v_fneg32x4(v16), v31, v_fmul32x4(v30, v17));
    return sub_1408caa70(v1, v5, local_e8);
}
