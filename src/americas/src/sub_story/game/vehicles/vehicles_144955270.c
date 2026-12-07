#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144955270.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_144955270(struct s_144955270_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v50;
    uint64_t v2, v14;
    void *v49, *v51;
    uint8_t local_108[48];
    uint8_t local_c8[64];

    if ((uint32_t)sub_144e05fa0(a1->f0x8_64) == 0) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 30)(a1, 0);
        VCALL(a1, 33)(a1, (uint32_t)v2, local_108);
        v1 = *(uint128_t *)&local_108[16];
    }
    VCALL(a1, 17)(a1, local_108);
    v3 = *(uint128_t *)&local_108[16];
    v4 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v3, *(uint128_u *)&local_108[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    VCALL(a1, 17)(a1, local_c8);
    v5 = *(uint128_t *)&local_c8[48];
    v6 = (uint32_t)v4;
    v7 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v7, *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_c8, v5)));
    v10 = v_shuffle32x4(v9, v5, 0, 1, 2, 7);
    v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v10));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    if ((uint32_t)sub_144e05fa0(a1->f0x8_64) == 0) {
        v13 = u128(0x3f80000000000000, 0x0);
    } else {
        v14 = VCALL(a1, 30)(a1, 0, v7, v5);
        VCALL(a1, 33)(a1, (uint32_t)v14, local_108);
        v13 = *(uint128_t *)local_108;
    }
    v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v16, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v15, u128(0x3f800000, 0x0)));
    v18 = v_fadd32x4(v17, v17);
    v19 = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v13, v13, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15)));
    VCALL(a1, 17)(a1, local_108, v16, v18);
    v20 = (uint32_t)v19;
    v21 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), *(uint128_u *)&local_108[16], v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_108)));
    v22 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
    v23 = (uint32_t)v21;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = rcpps(v22);
    v26 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v22, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v24);
    v29 = rcpps(v28);
    v30 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v31 = v_select32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v28);
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v30 & ((v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v31)));
    v35 = v_select32x4(v_fcmp_oeq32x4(v22, v27), v_select32x4(v_fcmp_olt32x4(v24, v26), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v22, v27), v_fadd32x4(v34, v_select32x4(v_fcmp_olt32x4(v26, v24), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v34));
    v36 = v_fmul32x4(v35, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v37 = (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v38 = v_ftosi_rtz32x4(v_fadd32x4(v36, v37));
    v39 = v_sitof32x4(v38);
    v40 = v_fmuladd32x4(v39, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v35));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
    v44 = v38 & u128(0x100000001, 0x100000001);
    v45 = v_select32x4(v_eq32x4(v44, 0), v43, v42);
    v46 = v_select32x4(v_sub32x4(0, v44), v43, v42);
    v47 = v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
    v48 = v_select32x4(v_eq32x4(v_sub32x4(v38, v_eq32x4(v37, v37)) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v49 = a2 + 32;
    v50 = *(uint128_t *)v49;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(0, v48, 4, 1, 2, 3), v47, 0, 4, 1, 5);
    v51 = a2 + 16;
    *(uint128_t *)v51 = v_shuffle32x4(v_shuffle32x4(v47 ^ u128(0x8000000080000000, 0x8000000080000000), v48, 0, 4, -1, -1), *(uint128_u *)v51, 0, 1, 2, 7);
    *(uint128_t *)v49 = v_shuffle32x4(v50, 0x3f800000, -1, -1, 4, 3);
    return;
}
