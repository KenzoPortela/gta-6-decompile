#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f8cf0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

int32_t sub_1414f8cf0(struct s_1414f8cf0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47;
    uint8_t local_c8[32];

    v1 = (void *)a5;
    v2 = sub_144f64ac0(a1->f0x1838_64, a3, local_c8);
    v3 = a4 + 16;
    v4 = *(uint128_t *)local_c8;
    v5 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)&local_c8[16]);
    v6 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v7 = *(uint128_t *)a4;
    v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v9 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v10 = v_fmuladd32x4(v9, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v8));
    v11 = v_fadd32x4(v10, v10);
    v12 = *(uint32_u *)&local_c8[12];
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = *(uint32_u *)&local_c8[8];
    v15 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v15, v7, 0, 5, 2, 7);
    v17 = v_fadd32x4(v_fmuladd32x4(v13, v11, v5), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8)));
    v18 = *(uint32_u *)local_c8;
    v19 = *(uint32_u *)&local_c8[4];
    v20 = v_shuffle32x4(v15, v7, 4, 1, 2, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_shuffle32x4(v20, v20, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle64x2(v7, v15, 1, 2), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v7, v13))))));
    *(uint128_t *)a4 = v21;
    *(uint128_t *)v3 = v17;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
    v29 = rsqrtps(v28);
    v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
    v31 = v_fmul32x4(v26, v26);
    v32 = v_fmuladd32x4(v_fmul32x4(v31, v31), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v33 = v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v32), v30, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v32));
    v34 = v_fadd32x4(v33, v33);
    v35 = v_fcmp_olt32x4(v34, 0);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v34, v_select32x4(v35, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v34), *(uint128_u *)v1);
    v37 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v36);
    v38 = (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, v38));
    v40 = v_sitof32x4(v39);
    v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v36, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v39 & u128(0x100000001, 0x100000001);
    v45 = v_fmuladd32x4(v_fmul32x4(v41, v42), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
    v46 = v_select32x4(v_eq32x4(v44, 0), v45, v43);
    v47 = v_select32x4(v_sub32x4(0, v44), v45, v43);
    *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21)), v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    *(uint128_t *)v3 = v_fmul32x4(v17, *(uint128_u *)v1);
    return v2;
}
