#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff4b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"
#include "americas/src/sub_story/game/camera/camera_14527f170.h"
#include "americas/src/sub_story/game/camera/camera_14527f990.h"

void sub_141ff4b50(struct s_141ff4b50_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;
    uint8_t local_78[16];

    v1 = *(uint128_t *)a2;
    sub_14527f990(a1, local_78);
    v2 = a1->f0x70_32;
    v3 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(v1, v_fadd32x4(*(uint128_t *)(a1->f0x60_64 + 2112), *(uint128_u *)a3)), v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 144)), 0, 0, 1, 2, 7);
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
    v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_shuffle32x4(v16, v15, 2, 6, 3, 7);
    v19 = v_shuffle32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v20 = (uint32_t)v15;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = (uint32_t)v16;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fmul32x4(v18, v_shuffle32x4(v15, v16, 1, 1, 5, 4));
    v25 = *(uint32_u *)&local_78[8];
    v26 = *(uint32_u *)local_78;
    v27 = *(uint32_u *)&local_78[4];
    *(uint128_t *)local_78 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v19, v_fneg32x4(v_fmul32x4(v24, v23)))), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v19, v23, v_fmul32x4(v24, v21)), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v17, 1, 1, 5, 4), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v18))));
    sub_14527f170(a1, local_78);
    return;
}
