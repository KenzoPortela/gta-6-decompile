#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2d510.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_14046a0c0.h"

void *sub_140d2d510(struct s_140d2d510_0 *a1, int32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v7;
    struct s_140d2d510_32 *v2;
    uint128_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68;
    uint64_t v5;

    v1 = (void *)a5;
    v2 = (struct s_140d2d510_32 *)a6;
    v3 = a4 + 16;
    v4 = *(uint128_t *)a4;
    v5 = a1->f0x1838_64 + ((int64_t)a2 << 5);
    v6 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)(v5 + 1744));
    v7 = (void *)(v5 + 1728);
    v8 = *(uint128_t *)v7;
    v9 = v_shuffle32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v11 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v12 = v_fmuladd32x4(v11, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v10));
    v13 = v_fadd32x4(v12, v12);
    v14 = *(uint32_u *)(v5 + 1740);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = *(uint32_u *)(v5 + 1736);
    v18 = v_shuffle32x4(v16, v4, 0, 5, 2, 7);
    v19 = *(uint32_u *)v7;
    v20 = v_fadd32x4(v_fmuladd32x4(v15, v13, v6), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10)));
    v21 = *(uint32_u *)(v5 + 1732);
    v22 = v_shuffle32x4(v16, v4, 4, 1, 2, 7);
    v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v22, v22, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle64x2(v4, v16, 1, 2), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v4, v15))))));
    *(uint128_t *)a4 = v23;
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v26);
    v29 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
    v32 = rsqrtps(v31);
    v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
    v34 = v_fmul32x4(v29, v29);
    v35 = v_fmuladd32x4(v_fmul32x4(v34, v34), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v36 = v_select32x4(v29, v_fmuladd32x4(v_fneg32x4(v35), v33, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v33, v35));
    v37 = v_fadd32x4(v36, v36);
    v38 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v39 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v40 = v_fmuladd32x4(v39, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v38));
    v41 = v_fadd32x4(v40, v40);
    v42 = v_fadd32x4(v_fmuladd32x4(v15, v41, v28), v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v38)));
    v43 = v_fmuladd32x4(v39, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v38));
    v44 = v_fadd32x4(v43, v43);
    v45 = v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v38)), v_fmuladd32x4(v44, v15, v20));
    *(uint128_t *)v3 = v45;
    v46 = *(uint128_t *)v2;
    v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v48 = v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7));
    v49 = v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v47));
    v50 = v_fadd32x4(v49, v49);
    v51 = v2->f0xc_32;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_fmuladd32x4(v48, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v47));
    v54 = v_fadd32x4(v53, v53);
    v55 = v_fadd32x4(v_fmuladd32x4(v54, v52, v45), v_fmuladd32x4(v48, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v47)));
    v56 = v_fcmp_olt32x4(v37, 0);
    *(uint128_t *)v3 = v55;
    v57 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v37, v_select32x4(v56, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v56, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v37), *(uint128_u *)v1);
    v58 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v57);
    v59 = (v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v60 = v_ftosi_rtz32x4(v_fadd32x4(v58, v59));
    v61 = v_sitof32x4(v60);
    v62 = v_fmuladd32x4(v61, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v61, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v57, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v63 = v_fmul32x4(v62, v62);
    v64 = v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v65 = v60 & u128(0x100000001, 0x100000001);
    v66 = v_fmuladd32x4(v_fmul32x4(v62, v63), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v62);
    v67 = v_select32x4(v_eq32x4(v65, 0), v66, v64);
    v68 = v_select32x4(v_sub32x4(0, v65), v66, v64);
    *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v47)), v_fmuladd32x4(v52, v50, v42)), v_select32x4(v_eq32x4(v60 & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v60, v_eq32x4(v59, v59)) & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    *(uint128_t *)v3 = v_fmul32x4(v55, *(uint128_u *)v1);
    return v1;
}
