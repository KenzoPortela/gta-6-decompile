#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba1610.h"
#include "americas/src/sub_story/game/scene/scene_145487d20.h"

int8_t class_1463248d0::vf13(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v46, v47, v48;
    uint64_t v45;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 48), 4, 5, 6, 3);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v3 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v5 & u128(0x100000001, 0x100000001);
    v8 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_fmuladd32x4(v_fmul32x4(v8, v9), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v12 = v_select32x4(v_eq32x4(v7, 0), v11, v10);
    v13 = v_select32x4(v_sub32x4(0, v7), v11, v10);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_shuffle32x4(v15, v14, 2, 6, 3, 7);
    v18 = v_shuffle32x4(v_shuffle32x4(v16, v15, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v19 = (uint32_t)v14;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (uint32_t)v15;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_fmul32x4(v17, v_shuffle32x4(v15, v16, 1, 1, 5, 4));
    v24 = v_fsub32x4(v2, *(uint128_u *)a2);
    *(uint128_t *)local_b8 = 0;
    v25 = v_fmul32x4(v17, v_shuffle32x4(v14, v15, 1, 1, 5, 4));
    v26 = v_fmuladd32x4(v18, v22, v_fmul32x4(v25, v20));
    v27 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fmul32x4(v25, v22));
    v28 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v33 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v34 = v_fmuladd32x4(v_fneg32x4(v31), v29, v_fmul32x4(v30, v28));
    v35 = v_fmuladd32x4(v_fneg32x4(v33), v30, v_fmul32x4(v31, v32));
    v36 = v_fmuladd32x4(v_fneg32x4(v28), v32, v_fmul32x4(v33, v29));
    v37 = v_shuffle32x4(v_fmul32x4(v27, v34), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rcpps(v39);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v40, v39, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v24);
    v42 = v_shuffle32x4(v35, v34, 0, 4, 1, 5);
    v43 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
    v44 = (uint32_t)v41;
    local_98 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v35, v34, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v42, v43, 2, 6, 3, 7), v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v43, 0, 4, 1, 5), v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
    local_a8 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v45 = sub_145487d20(((struct s_140005a50_0 *)(&local_a8)), &local_98, local_b8);
    if ((uint8_t)v45 != 0) {
        v46 = *(uint32_u *)local_b8;
        v47 = *(uint32_u *)&local_b8[4];
        v48 = *(uint32_u *)&local_b8[8];
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v27, v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v26, v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v23, v2)));
    }
    return v45;
}
