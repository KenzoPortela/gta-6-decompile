#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a89e00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"

uint64_t sub_140a89e00(struct s_140a89e00_0 *a1, void *a2, struct s_140a89e00_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61;
    uint8_t local_d8[48];

    v1 = a1->f0xc_32;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 0) {
                v2 = v1;
            } else {
                v3 = *(uint128_t *)((void *)a1 + 16);
                v2 = a3->f0x10_64;
                v4 = *(uint128_t *)v2;
                v5 = *(uint128_t *)(v2 + 16);
                v6 = *(uint128_t *)(v2 + 32);
                v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = rsqrtps(v9);
                v11 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v3);
                v12 = a1->f0x1c_32;
                v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v14 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
                v16 = rsqrtps(v15);
                v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15);
                v18 = v_fmul32x4(v13, v13);
                v19 = v_fmuladd32x4(v_fmul32x4(v18, v18), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v20 = v_select32x4(v13, v_fmuladd32x4(v_fneg32x4(v19), v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v17, v19));
                v21 = v_shuffle32x4(v4, v6, 0, 4, 1, 5);
                v22 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
                v23 = (uint32_t)v11;
                v24 = v_fmul32x4(v20, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v25 = (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v26 = v_ftosi_rtz32x4(v_fadd32x4(v24, v25));
                v27 = v_sitof32x4(v26);
                v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v20));
                v29 = v_fmul32x4(v28, v28);
                v30 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
                v31 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v32 = v26 & u128(0x100000001, 0x100000001);
                v33 = v_select32x4(v_eq32x4(v32, 0), v30, v31);
                v34 = v_select32x4(v_sub32x4(0, v32), v30, v31);
                *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v6, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v21, v22, 0, 4, 1, 5))))), v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            }
        } else {
            v2 = sub_145281cc0(a3, a1->f0x8_32, local_d8);
            v35 = *(uint128_t *)((void *)a1 + 16);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
            v41 = a1->f0x1c_32;
            v42 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v43 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v44 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43);
            v45 = rsqrtps(v44);
            v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
            v47 = v_fmul32x4(v42, v42);
            v48 = v_fmuladd32x4(v_fmul32x4(v47, v47), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v49 = v_select32x4(v42, v_fmuladd32x4(v_fneg32x4(v48), v46, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v48, v46));
            v50 = (uint32_t)v40;
            v51 = v_fmul32x4(v49, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v52 = (v51 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v53 = v_ftosi_rtz32x4(v_fadd32x4(v51, v52));
            v54 = v_sitof32x4(v53);
            v55 = v_fmuladd32x4(v54, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v54, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v49));
            v56 = v_fmul32x4(v55, v55);
            v57 = v_fmuladd32x4(v_fmul32x4(v56, v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v55);
            v58 = v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v59 = v53 & u128(0x100000001, 0x100000001);
            v60 = v_select32x4(v_eq32x4(v59, 0), v57, v58);
            v61 = v_select32x4(v_sub32x4(0, v59), v57, v58);
            *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v53 & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)local_d8)))), v_select32x4(v_eq32x4(v_sub32x4(v53, v_eq32x4(v52, v52)) & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        }
    } else {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 16);
        v2 = v1;
    }
    return v2;
}
