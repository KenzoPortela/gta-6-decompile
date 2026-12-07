#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142faf8a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"

void sub_142faf8a0(void *a1, struct s_144fde660_0 *a2, struct s_142faf8a0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint8_t local_d8[48];

    sub_144fde390(a2, local_d8, 0);
    if (a3 == NULL) {
        v1 = *(uint128_t *)local_d8;
    } else {
        v1 = *(uint128_t *)local_d8;
        if ((a3->f0x28_8 & 8) == 0) {
            v2 = v_fmul32x4(v1, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v3 = v_fmul32x4(v2, v2);
            v4 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
            v5 = v_fmuladd32x4(v2, v4, v_fmul32x4(v_shuffle32x4(v2, v2, 1, 0, 4, 4), v_shuffle32x4(v2, v2, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v6 = (uint32_t)v2;
            v7 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v5, v5)));
            v8 = rsqrtps(v7);
            v9 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v5, v5, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v10 = v_shuffle32x4(0, v9, 4, 1, 2, 3);
            v11 = v_select32x4(v10, v4, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v3, v_shuffle32x4(v3, v3, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7), 0, 5, 2, 3));
            v12 = v_select32x4(v10, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5);
            v13 = rcpps(v11);
            v14 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
            v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v12);
            v16 = rcpps(v15);
            v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v18 = v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15);
            v19 = v_fmul32x4(v18, v18);
            v20 = v_fmul32x4(v19, v19);
            v21 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v17 & ((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v18)));
            v22 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v11, v14), v_select32x4(v_fcmp_olt32x4(0, v12), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v11, v14), v_fadd32x4(v21, v_select32x4(v_fcmp_olt32x4(v12, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v21)), v_select32x4(v9, 0x40000000, u128(0x3f8000003f800000, 0x3f8000003f800000))), 0, 0, 5, 2, 3);
            v23 = v_fmul32x4(v22, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v24 = (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v25 = v_ftosi_rtz32x4(v_fadd32x4(v23, v24));
            v26 = v_sitof32x4(v25);
            v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v28 = v_fmul32x4(v27, v27);
            v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v30 = v25 & u128(0x100000001, 0x100000001);
            v31 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
            v32 = v_select32x4(v_eq32x4(v30, 0), v31, v29);
            v33 = v_select32x4(v_sub32x4(0, v30), v31, v29);
            v34 = v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
            v35 = v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
            v36 = (uint32_t)v34;
            v37 = (uint32_t)v35;
            v38 = v_shuffle32x4(v35, v34, 2, 2, 6, 6);
            v39 = v_shuffle32x4(v34, v35, 2, 2, 6, 6);
            v1 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v34, 1, 1, 5, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v_shuffle32x4(v38, v38, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v34, v35, 1, 1, 5, 5)), v_shuffle32x4(v39, v39, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        }
    }
    v40 = v_fadd32x4(v1, v1);
    v41 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v42 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v43 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v44 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v45 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v46 = v_fmuladd32x4(v43, v40, v_fmul32x4(v44, v42));
    v47 = v_fmuladd32x4(v_fneg32x4(v42), v45, v_fmul32x4(v41, v40));
    v48 = v_fmuladd32x4(v_fneg32x4(v45), v43, v_fneg32x4(v_fmuladd32x4(v41, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a1 = v_shuffle32x4(v47, v_shuffle32x4(v48, v46, 0, 5, 2, 3), 4, 5, 2, 3);
    v49 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)&local_d8[32]);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_shuffle32x4(v46, v_shuffle32x4(v47, v48, 0, 5, 2, 3), 4, 5, 2, 3), v49, 0, 1, 2, 4);
    v50 = *(uint128_t *)&local_d8[16];
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v_shuffle32x4(v48, v_shuffle32x4(v46, v47, 0, 5, 2, 3), 4, 5, 2, 3), v49, 0, 1, 2, 6);
    *(uint128_t *)(a1 + 48) = v50;
    return;
}
