#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421515d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/peds/peds_145293910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd3e0.h"

void sub_1421515d0(void *a1, void *a2, struct s_1421515d0_2 *a3, struct s_144f64b10_0 *a4, uint64_t a5)
{
    struct s_1421515d0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168;
    uint64_t v65, v130;
    uint16_t v66;
    void *v68;
    uint32_t v80, v94;
    uint8_t local_1b8[16];
    uint8_t local_1a8[64];
    uint8_t local_168[128];

    v1 = (struct s_1421515d0_32 *)a5;
    v2 = v1->f0xc_32;
    *(uint64_u *)&local_1a8[48] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1a8[56] = 0x7fffffff7fffffff;
    v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v4 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4);
    v6 = v_fmul32x4(v3, v3);
    v7 = v_fmuladd32x4(v_fmul32x4(v6, v6), v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v4, v_fmuladd32x4(v4, v_fmuladd32x4(v4, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v8 = rsqrtps(v5);
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v5);
    v10 = v_select32x4(v3, v_fmuladd32x4(v_fneg32x4(v7), v9, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v9, v7));
    v11 = v_fadd32x4(v10, v10);
    v12 = v_fcmp_olt32x4(v11, 0);
    v13 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v11, v_select32x4(v12, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v11);
    v14 = v_fmul32x4(v13, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983));
    *(uint64_u *)&local_1a8[16] = 0x3f0000003f000000;
    *(uint64_u *)&local_1a8[24] = 0x3f0000003f000000;
    v15 = v_ftosi_rtz32x4(v_fadd32x4(v14, (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v16 = v_sitof32x4(v15);
    v17 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v16, v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v13, u128(0x3e8000003e800000, 0x3e8000003e800000))));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
    v20 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v15 & u128(0x100000001, 0x100000001);
    v22 = v_select32x4(v_eq32x4(v21, 0), v19, v20);
    v23 = v_select32x4(v_sub32x4(0, v21), v19, v20);
    *(uint128_t *)&local_1a8[32] = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v1->f0x1c_32;
    v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v27 = v_fmul32x4(v25, v25);
    v28 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26);
    v30 = rsqrtps(v29);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29);
    v32 = v_select32x4(v25, v_fmuladd32x4(v_fneg32x4(v28), v31, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v31, v28));
    v33 = v_fadd32x4(v32, v32);
    v34 = v_fcmp_olt32x4(v33, 0);
    v35 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v33, v_select32x4(v34, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v34, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v33);
    v36 = v_fmul32x4(v35, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983));
    v37 = (v36 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1a8[16];
    *(uint64_u *)&local_1a8[16] = 0x100000001;
    *(uint64_u *)&local_1a8[24] = 0x100000001;
    v38 = v_ftosi_rtz32x4(v_fadd32x4(v36, v37));
    v39 = v_sitof32x4(v38);
    v40 = v_fmuladd32x4(v39, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v35, u128(0x3e8000003e800000, 0x3e8000003e800000))));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
    v43 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v38 & u128(0x100000001, 0x100000001);
    v45 = v_select32x4(v_eq32x4(v44, 0), v42, v43);
    v46 = *(uint128_t *)v1;
    v47 = v_select32x4(v_sub32x4(0, v44), v42, v43);
    v48 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v46), *(uint128_u *)&local_1a8[32]), v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v53 = *(uint128_t *)((void *)v1 + 16);
    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    *(uint128_t *)&local_168[64] = v52;
    v58 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53)), v_select32x4(v_eq32x4(v_sub32x4(v38, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v59 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
    v60 = v_shuffle32x4(v59, v52, 0, 5, 2, 7);
    *(uint128_t *)&local_1a8[32] = v58;
    *(uint128_t *)&local_168[48] = v_shuffle32x4(v60, v60, 3, 2, 5, 4);
    v61 = v_shuffle32x4(v59, v52, 4, 1, 2, 7);
    *(uint128_t *)&local_168[32] = v_shuffle64x2(v52, v59, 1, 2);
    *(uint128_t *)&local_168[16] = v_shuffle32x4(v61, v61, 1, 0, 7, 6);
    v62 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
    v63 = v_shuffle32x4(v62, v58, 0, 5, 2, 7);
    v64 = v_shuffle32x4(v62, v58, 4, 1, 2, 7);
    *(uint128_t *)&local_168[96] = v_shuffle64x2(v58, v62, 1, 2);
    *(uint128_t *)&local_168[112] = v_shuffle32x4(v63, v63, 3, 2, 5, 4);
    *(uint128_t *)&local_168[80] = v_shuffle32x4(v64, v64, 1, 0, 7, 6);
    v65 = 0;
    do {
        v66 = *(uint16_u *)(a1 + v65 + 2568);
        if (v66 == 0xffff) goto continue_b11;
        v67 = *(uint128_t *)(a2 + (v65 << 3) + 688);
        if ((v_fcmp_une32x4(0, v67) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b11;
        if (*(uint32_u *)(g_14abbea4c + (v65 << 2)) == 0) {
            *(uint64_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0x3f80000000000000;
            *(uint64_u *)local_1b8 = 0;
            *(uint64_u *)&local_1b8[8] = 0x3f80000000000000;
            sub_1452dd3b0(a3, v66, local_1a8);
            sub_1452dd3b0(a4, v66, local_1b8);
            v68 = (void *)a5;
            v69 = *(uint32_u *)&local_1b8[12];
            v70 = *(uint32_u *)local_1b8;
            v71 = *(uint32_u *)&local_1b8[4];
            v72 = *(uint32_u *)&local_1b8[8];
            v73 = *(uint128_t *)local_1a8;
            v74 = *(uint128_t *)(v68 + 16);
            v75 = *(uint128_t *)v68;
            v76 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
            v77 = v_shuffle32x4(v76, v74, 0, 5, 2, 7);
            v78 = v_shuffle32x4(v76, v74, 4, 1, 2, 7);
            v79 = v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle64x2(v74, v76, 1, 2), v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v74))));
            *(uint128_t *)local_1b8 = v79;
            if ((v_fcmp_une32x4(v67, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v80 = v66;
                *(uint128_t *)local_1a8 = *(uint128_t *)local_1b8;
                goto L_b10;
            }
            v81 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
            v82 = (uint32_t)v73;
            v83 = v_shuffle32x4(v81, v75, 4, 1, 2, 7);
            v84 = v_shuffle32x4(v81, v75, 0, 5, 2, 7);
            v85 = v_fmuladd32x4(v_shuffle32x4(v83, v83, 1, 0, 7, 6), v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v75, v81, 1, 2), v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v84, v84, 3, 2, 5, 4), v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 3, 3, 7, 7), v75))));
            v86 = v_fmul32x4(v79, v85);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)), 0), v79 ^ u128(0x8000000080000000, 0x8000000080000000), v79);
            v80 = v66;
        } else {
            *(uint64_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0x3f80000000000000;
            *(uint64_u *)local_1b8 = 0;
            *(uint64_u *)&local_1b8[8] = 0x3f80000000000000;
            sub_1452dd3b0(a3, v66, local_1a8);
            sub_1452dd3b0(a4, v66, local_1b8);
            v89 = *(uint32_u *)&local_1b8[12];
            v90 = *(uint32_u *)local_1b8;
            v91 = *(uint32_u *)&local_1b8[4];
            v92 = *(uint32_u *)&local_1b8[8];
            v93 = *(uint128_t *)local_1a8;
            v94 = movemask32x4(v_fcmp_une32x4(v67, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v95 = v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), *(uint128_u *)&local_168[80], v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)&local_168[96], v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)&local_168[112], v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), *(uint128_u *)&local_1a8[32]))));
            *(uint128_t *)local_1b8 = v95;
            if (v94 == 0) {
                *(uint128_t *)local_1a8 = *(uint128_t *)local_1b8;
            } else {
                v96 = (uint32_t)v93;
                v97 = v_fmuladd32x4(v_shuffle32x4(v93, v93, 2, 2, 6, 6), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)&local_168[48], v_fmul32x4(v_shuffle32x4(v93, v93, 3, 3, 7, 7), *(uint128_u *)&local_168[64]))));
                v98 = v_fmul32x4(v95, v97);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)), 0), v95 ^ u128(0x8000000080000000, 0x8000000080000000), v95);
                v101 = v_fmul32x4(v100, v97);
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = rcpps(v103);
                v105 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v103), v103, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v106 = rsqrtps(v105);
                v107 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v105) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v105);
                v108 = v_fmul32x4(v107, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104));
                v109 = rcpps(v108);
                v110 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v108 & *(uint128_u *)&local_1a8[48]);
                v111 = v_select32x4(v110, v_fmuladd32x4(v_fmuladd32x4(v108, v109, u128(0xbf800000bf800000, 0xbf800000bf800000)), v109, v_fneg32x4(v109)), v108);
                v112 = v_fmul32x4(v111, v111);
                v113 = v103 ^ u128(0x8000000080000000, 0x8000000080000000);
                v114 = v_fmul32x4(v112, v112);
                v115 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v114, v114), v111), v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v112, v111), v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v110 & ((v108 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v111)));
                v116 = v107 ^ u128(0x8000000080000000, 0x8000000080000000);
                v117 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v113, v103), v_select32x4(v_fcmp_olt32x4(v116, v107), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v103, v113), v_fadd32x4(v115, v_select32x4(v_fcmp_olt32x4(v107, v116), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v115)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67), v67, 0, 4, 1, 5));
                v118 = v_fround_rne32x4(v_fmul32x4(v117, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v119 = v_fmuladd32x4(v118, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v117);
                v120 = v_fmul32x4(v119, v119);
                v121 = v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, v_fmuladd32x4(v120, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v122 = rcpps(v107);
                v123 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))), v122, v122), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v118) & *(uint128_u *)&local_1a8[16], 0), v_fmul32x4(v121, v119), v_fmuladd32x4(v_fneg32x4(v119), v121, u128(0x8000000080000000, 0x8000000080000000))));
                v124 = (uint32_t)v123;
                v125 = v_fmuladd32x4(v100, v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v97));
                v126 = v_fmul32x4(v125, v125);
                v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                v129 = rsqrtps(v128);
                *(uint128_t *)local_1a8 = v_select32x4(v_fcmp_oeq32x4(v107, v116), v97, v_fmul32x4(v125, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129)));
            }
            *(uint128_t *)local_168 = *(uint128_t *)local_1a8;
            sub_1452dd3e0(a3, v66, local_168);
            v130 = sub_1452958d0(a3->f0x8_64, v66);
            if ((uint32_t)v130 == -1) goto continue_b11;
            v80 = v130;
            *(uint64_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0x3f80000000000000;
            *(uint64_u *)local_1b8 = 0;
            *(uint64_u *)&local_1b8[8] = 0x3f80000000000000;
            sub_1452dd3b0(a3, (uint32_t)v130, local_1a8);
            sub_1452dd3b0(a4, (uint32_t)v130, local_1b8);
            v131 = *(uint32_u *)&local_1b8[12];
            v132 = *(uint32_u *)local_1b8;
            v133 = *(uint32_u *)&local_1b8[4];
            v134 = *(uint32_u *)&local_1b8[8];
            v135 = *(uint128_t *)local_1a8;
            v136 = v_fmuladd32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), *(uint128_u *)&local_168[80], v_fmuladd32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), *(uint128_u *)&local_168[96], v_fmuladd32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), *(uint128_u *)&local_168[112], v_fmul32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), *(uint128_u *)&local_1a8[32]))));
            *(uint128_t *)local_1b8 = v136;
            if ((uint8_t)v94 == 0) {
                *(uint128_t *)local_1a8 = *(uint128_t *)local_1b8;
                goto L_b10;
            }
            v137 = (uint32_t)v135;
            v85 = v_fmuladd32x4(v_shuffle32x4(v135, v135, 2, 2, 6, 6), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v135, v135, 1, 1, 5, 5), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), *(uint128_u *)&local_168[48], v_fmul32x4(v_shuffle32x4(v135, v135, 3, 3, 7, 7), *(uint128_u *)&local_168[64]))));
            v138 = v_fmul32x4(v136, v85);
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v88 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7)), 0), v136 ^ u128(0x8000000080000000, 0x8000000080000000), v136);
        }
        v140 = v_fmul32x4(v88, v85);
        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
        v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
        v143 = rcpps(v142);
        v144 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v142), v142, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v145 = rsqrtps(v144);
        v146 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v144) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v144);
        v147 = v_fmul32x4(v146, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v142, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))), v143, v143));
        v148 = rcpps(v147);
        v149 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v147 & *(uint128_u *)&local_1a8[48]);
        v150 = v_select32x4(v149, v_fmuladd32x4(v_fmuladd32x4(v147, v148, u128(0xbf800000bf800000, 0xbf800000bf800000)), v148, v_fneg32x4(v148)), v147);
        v151 = v_fmul32x4(v150, v150);
        v152 = v_fmul32x4(v151, v151);
        v153 = v142 ^ u128(0x8000000080000000, 0x8000000080000000);
        v154 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v152, v152), v150), v_fmuladd32x4(v151, v_fmuladd32x4(v151, v_fmuladd32x4(v151, v_fmuladd32x4(v151, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v151, v150), v_fmuladd32x4(v151, v_fmuladd32x4(v151, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v149 & ((v147 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v150)));
        v155 = v146 ^ u128(0x8000000080000000, 0x8000000080000000);
        v156 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v142, v153), v_select32x4(v_fcmp_olt32x4(v155, v146), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v142, v153), v_fadd32x4(v154, v_select32x4(v_fcmp_olt32x4(v146, v155), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v154)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67), v67, 0, 4, 1, 5));
        v157 = v_fround_rne32x4(v_fmul32x4(v156, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v158 = v_fmuladd32x4(v157, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v156);
        v159 = v_fmul32x4(v158, v158);
        v160 = v_fmuladd32x4(v159, v_fmuladd32x4(v159, v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v161 = rcpps(v146);
        v162 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v157) & *(uint128_u *)&local_1a8[16], 0), v_fmul32x4(v160, v158), v_fmuladd32x4(v_fneg32x4(v158), v160, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v146, v161, u128(0xbf800000bf800000, 0xbf800000bf800000))), v161, v161));
        v163 = (uint32_t)v162;
        v164 = v_fmuladd32x4(v88, v_shuffle32x4(v162, v162, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v85));
        v165 = v_fmul32x4(v164, v164);
        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v168 = rsqrtps(v167);
        *(uint128_t *)local_1a8 = v_select32x4(v_fcmp_oeq32x4(v146, v155), v85, v_fmul32x4(v164, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168)));
    L_b10:
        *(uint128_t *)local_168 = *(uint128_t *)local_1a8;
        sub_1452dd3e0(a3, v80, local_168);
    continue_b11:
        v65 = v65 + 2;
    } while (v65 != 22);
    return;
}
