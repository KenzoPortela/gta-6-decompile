#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cadd0.h"

void sub_1455cadd0(void *a1, uint8_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v1 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a1);
        v2 = v_fmul32x4(v1, v1);
        v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
        v4 = v_fmuladd32x4(v1, v3, v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 4, 4), v_shuffle32x4(v1, v1, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v5 = (uint32_t)v1;
        v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v4, v4)));
        v7 = rsqrtps(v6);
        v8 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v4, v4, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v9 = v_shuffle32x4(0, v8, 4, 1, 2, 3);
        v10 = v_select32x4(v9, v3, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), 0, 5, 2, 3));
        v11 = v_select32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
        v12 = rcpps(v10);
        v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
        v15 = rcpps(v14);
        v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v16 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v17)));
        v21 = *(uint128_t *)a3;
        v22 = *(uint128_t *)(a3 + 16);
        v23 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_select32x4(v8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(v23, v21), v22);
        if ((a2 & 8) != 0) {
            v25 = *(uint128_t *)(a3 + 32);
            v26 = *(uint128_t *)(a3 + 48);
            v27 = rcpps(v25);
            v28 = v_fmul32x4(v_fcmp_une32x4(v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fmax_x86_32x4(v_fsub32x4(v25, v_fsub32x4(v23, v21) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0));
            v29 = rcpps(v26);
            v30 = v_fmul32x4(v_fcmp_une32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v_fmax_x86_32x4(v_fsub32x4(v26, v_fsub32x4(v23, v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0));
            v24 = v_fmuladd32x4(v_fmul32x4(v26, u128(0xbe800000be800000, 0xbe800000be800000)), v_fmul32x4(v30, v30), v_fmuladd32x4(v_fmul32x4(v25, u128(0x3e8000003e800000, 0x3e8000003e800000)), v_fmul32x4(v28, v28), v24));
        }
        v31 = v_fmul32x4(v24, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v32 = (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, v32));
        v34 = v_sitof32x4(v33);
        v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v24, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v33 & u128(0x100000001, 0x100000001);
        v39 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
        v40 = v_select32x4(v_eq32x4(v38, 0), v39, v37);
        v41 = v_select32x4(v_sub32x4(0, v38), v39, v37);
        v42 = v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
        v43 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
        v44 = (uint32_t)v42;
        v45 = (uint32_t)v43;
        v46 = v_shuffle32x4(v43, v42, 2, 2, 6, 6);
        v47 = v_shuffle32x4(v42, v43, 2, 2, 6, 6);
        v48 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v43, v42, 1, 1, 5, 5), v_shuffle32x4(v44, v44, 0, 0, 0, 0)), v_shuffle32x4(v46, v46, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v42, v43, 1, 1, 5, 5)), v_shuffle32x4(v47, v47, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v49 = v_fmul32x4(v48, v48);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = rsqrtps(v51);
        *(uint128_t *)a1 = v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52));
    }
    return;
}
