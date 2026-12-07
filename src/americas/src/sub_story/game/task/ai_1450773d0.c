#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450773d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"

void sub_1450773d0(struct s_1450773d0_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49;
    uint64_t v8;

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0x30_8;
    if (v2 != 2) {
        if (v2 != 0) {
            if (v2 != 1) {
                return;
            }
            v3 = *(uint128_t *)a1;
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), *(uint128_u *)((void *)a1 + 32));
            v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v7 = v_fround_rtz32x4(v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6)));
            v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
            v9 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
        } else {
            v9 = v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)((void *)a1 + 32));
        }
    } else {
        v10 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a1);
        v11 = v_fmul32x4(v10, v10);
        v12 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
        v13 = v_fmuladd32x4(v10, v12, v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 4, 4), v_shuffle32x4(v10, v10, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v14 = (uint32_t)v10;
        v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v13, v13)));
        v16 = rsqrtps(v15);
        v17 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v13, v13, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v18 = v_shuffle32x4(0, v17, 4, 1, 2, 3);
        v19 = v_select32x4(v18, v12, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v11, v_shuffle32x4(v11, v11, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15), 0, 5, 2, 3));
        v20 = v_select32x4(v18, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13);
        v21 = rcpps(v19);
        v22 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v20);
        v24 = rcpps(v23);
        v25 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v26 = v_select32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v23);
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmul32x4(v27, v27);
        v29 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v25 & ((v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v26)));
        v30 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v19, v22), v_select32x4(v_fcmp_olt32x4(0, v20), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v19, v22), v_fadd32x4(v29, v_select32x4(v_fcmp_olt32x4(v20, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v29)), v_select32x4(v17, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v31 = v_fcmp_olt32x4(v30, 0);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v30, v_select32x4(v31, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v31, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v30), *(uint128_u *)((void *)a1 + 32));
        v33 = v_fmul32x4(v32, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v34 = (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, v34));
        v36 = v_sitof32x4(v35);
        v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v32, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = v35 & u128(0x100000001, 0x100000001);
        v41 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
        v42 = v_select32x4(v_eq32x4(v40, 0), v41, v39);
        v43 = v_select32x4(v_sub32x4(0, v40), v41, v39);
        v44 = v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
        v45 = v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
        v46 = (uint32_t)v44;
        v47 = (uint32_t)v45;
        v48 = v_shuffle32x4(v45, v44, 2, 2, 6, 6);
        v49 = v_shuffle32x4(v44, v45, 2, 2, 6, 6);
        v9 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v44, 1, 1, 5, 5), v_shuffle32x4(v46, v46, 0, 0, 0, 0)), v_shuffle32x4(v48, v48, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v44, v45, 1, 1, 5, 5)), v_shuffle32x4(v49, v49, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    }
    *(uint128_t *)v1 = v9;
    return;
}
