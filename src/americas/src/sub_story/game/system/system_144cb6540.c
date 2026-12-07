#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144cb6540.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/network/network_1412c5d80.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

void sub_144cb6540(struct class_146720e30 *a1, struct s_144da0e70_0 *a2)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    uint32_t v29, v30, v56, v57;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = sub_1412c5d80(a1, 0);
    v2 = sub_1412c5d80(a1, 1);
    v3 = *(uint128_t *)((void *)a1 + 768);
    v4 = a1->f0x31c_32;
    v5 = a1->f0x310_32;
    v6 = a1->f0x314_32;
    v7 = a1->f0x318_32;
    v8 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_shuffle32x4(v8, v3, 0, 5, 2, 7);
    v10 = v_shuffle32x4(v8, v3, 4, 1, 2, 7);
    v11 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v3, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3))));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_shuffle32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11, 0, 1, 2, 7));
    v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
    v20 = rsqrtps(v19);
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    v22 = v_fmul32x4(v17, v17);
    v23 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v24 = v_fmuladd32x4(v_fmul32x4(v22, v22), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v25 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v26 = v_select32x4(v17, v_fmuladd32x4(v_fneg32x4(v24), v21, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v24, v21));
    v27 = v_fmul32x4(v26, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v28 = v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    if ((uint8_t)v1 != 0) {
        v29 = a1->f0x658_32;
        if (v29 <= 5 && ((uint32_t)44 >> (v29 & 0x1f)) & 1) {
            v30 = *(uint32_u *)(sub_1453d8fb0(a1->f0x8_64, 6) + 24);
            sub_144db6f30(a2, local_d8, v30);
            v31 = *(uint128_t *)local_d8;
            v32 = v_shuffle32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
            v34 = v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7));
            v35 = v_fmuladd32x4(v34, v23, v_fmul32x4(v25, v33));
            v36 = v_fadd32x4(v35, v35);
            v37 = v_ftosi_rtz32x4(v28);
            v38 = v_sitof32x4(v37);
            v39 = v37 & u128(0x100000001, 0x100000001);
            v40 = v_fmuladd32x4(v38, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
            v41 = v_fmul32x4(v40, v40);
            v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v43 = v_fmuladd32x4(v_fmul32x4(v40, v41), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
            v44 = v_select32x4(v_eq32x4(v39, 0), v43, v42);
            v45 = v_select32x4(v_sub32x4(0, v39), v43, v42);
            v46 = v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0);
            v47 = *(uint32_u *)&local_d8[12];
            v48 = v_shuffle32x4(v_fmul32x4(v_select32x4(v46, v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v16), v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v33)))), v_select32x4(v_eq32x4(v_sub32x4(v37, v_eq32x4(v46, v46)) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            sub_144daa460(a2, local_f8, v30);
            v49 = *(uint32_u *)&local_f8[12];
            v50 = *(uint32_u *)local_f8;
            v51 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
            v52 = *(uint32_u *)&local_f8[4];
            v53 = *(uint32_u *)&local_f8[8];
            v54 = v_shuffle32x4(v51, v48, 0, 5, 2, 7);
            v55 = v_shuffle32x4(v51, v48, 4, 1, 2, 7);
            local_e8 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle64x2(v48, v51, 1, 2), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 3, 2, 5, 4), v_fmul32x4(v48, v_shuffle32x4(v49, v49, 0, 0, 0, 0)))));
            sub_144da0e70(a2, v30, &local_e8);
        }
    }
    if ((uint8_t)v2 != 0) {
        v56 = a1->f0x65c_32;
        if (v56 <= 5 && ((uint32_t)44 >> (v56 & 0x1f)) & 1) {
            v57 = *(uint32_u *)(sub_1453d8fb0(a1->f0x8_64, 7) + 24);
            sub_144db6f30(a2, local_d8, v57);
            v58 = *(uint128_t *)local_d8;
            v59 = v_shuffle32x4(v58 ^ u128(0x8000000080000000, 0x8000000080000000), v58, 0, 1, 2, 7);
            v60 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
            v61 = v_fneg32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7));
            v62 = v_fmuladd32x4(v61, v23, v_fmul32x4(v25, v60));
            v63 = v_fadd32x4(v62, v62);
            v64 = *(uint32_u *)&local_d8[12];
            v65 = v_ftosi_rtz32x4(v28);
            v66 = v_sitof32x4(v65);
            v67 = v65 & u128(0x100000001, 0x100000001);
            v68 = v_fmuladd32x4(v66, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
            v69 = v_fmul32x4(v68, v68);
            v70 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v71 = v_fmuladd32x4(v_fmul32x4(v68, v69), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
            v72 = v_select32x4(v_eq32x4(v67, 0), v71, v70);
            v73 = v_select32x4(v_sub32x4(0, v67), v71, v70);
            v74 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v65 & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v63, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v16), v_fmuladd32x4(v61, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v60)))), v_select32x4(v_eq32x4(v_sub32x4(v65, v_eq32x4(v63, v63)) & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            sub_144daa460(a2, local_f8, v57);
            v75 = *(uint32_u *)&local_f8[12];
            v76 = *(uint32_u *)local_f8;
            v77 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
            v78 = *(uint32_u *)&local_f8[4];
            v79 = *(uint32_u *)&local_f8[8];
            v80 = v_shuffle32x4(v77, v74, 0, 5, 2, 7);
            v81 = v_shuffle32x4(v77, v74, 4, 1, 2, 7);
            local_e8 = v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v81, v81, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle64x2(v74, v77, 1, 2), v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v80, v80, 3, 2, 5, 4), v_fmul32x4(v74, v_shuffle32x4(v75, v75, 0, 0, 0, 0)))));
            sub_144da0e70(a2, v57, &local_e8);
        }
    }
    return;
}
