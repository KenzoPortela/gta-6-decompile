#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9b2c0.h"
#include "americas/src/sub_story/game/peds/peds_140e49db0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416e10.h"

int32_t sub_144a9b2c0(uint32_t a1, void *a2)
{
    void *v1, *v23;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint64_t v24;
    uint8_t local_78[48];

    v1 = (void *)sub_140e49db0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = v_fmul32x4(v3, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
        v7 = v_sitof32x4(v6);
        v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v3));
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
        v11 = v6 & u128(0x100000001, 0x100000001);
        v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
        v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
        v15 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v16 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
        v18 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
        v19 = v_shuffle32x4(v15, v16, 2, 6, 3, 7);
        v20 = v_fmul32x4(v18, u128(0x3f800000bf800000, 0x3f800000bf800000));
        v21 = v_shuffle32x4(v19, 0x3f800000, 1, 0, 4, 4);
        v22 = v_fmul32x4(v_shuffle32x4(v16, v15, 0, 0, 4, 4), v21);
        *(uint128_t *)local_78 = v_fmuladd32x4(v22, v_fmul32x4(v17, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v19, v18));
        *(uint128_t *)&local_78[16] = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v16, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v21);
        *(uint128_t *)&local_78[32] = v_fmuladd32x4(v_fneg32x4(v22), v20, (uint128_t)(uint64_t)v_fmul32x4(v17, v19));
        v23 = *(ptr_u *)v1;
        v24 = VTCALL(v23, 19)(v1, local_78, v23, v20);
        v2 = v24;
        if ((uint8_t)v24 != 0) {
            sub_141416e80();
        }
    }
    return v2;
}
