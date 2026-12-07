#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417599a0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14175a820.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_1417599a0(void *a1, struct s_1417599a0_1 *a2, struct s_14505ef20_0 *a3, struct s_1417599a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v17, *v18, *v19, *v30;
    struct s_1417599a0_32 *v2, *v6;
    uint32_t v3, v7, v8, v25;
    uint128_t v4, v9, v11, v13, v14, v15, v16, v20, v21, v22, v23, v26, v28, v29, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158;
    uint64_t v5, v10, v12, v27;
    struct s_1417599a0_33 *v24;
    uint128_t local_1b8;
    uint8_t local_1a8[112];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];

    v1 = (void *)a5;
    if (__builtin_expect(!!((v_fcmp_ugt32x4(*(uint128_t *)v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v3 = a4->f0x8_32;
        v2 = (struct s_1417599a0_32 *)a4->f0x0_64;
        if (v3 == (uint32_t)sub_144e05fa0(v2->f0x8_64)) {
            v4 = u128(0x3f80000000000000, 0x0);
        } else {
            v5 = VCALL(v2, 30)(v2, v3);
            VCALL(v2, 34)(v2, (uint32_t)v5, local_1a8);
            v4 = *(uint128_t *)local_1a8;
        }
        *(uint128_t *)a1 = v4;
    } else {
        v6 = (struct s_1417599a0_32 *)a4->f0x0_64;
        v7 = a4->f0x8_32;
        if (v7 == (uint32_t)sub_144e05fa0(v6->f0x8_64)) {
            v8 = v7;
            v9 = u128(0x3f80000000000000, 0x0);
        } else {
            v10 = VCALL(v6, 30)(v6, v7);
            VCALL(v6, 34)(v6, (uint32_t)v10, local_1a8);
            v8 = a4->f0x8_32;
            v6 = (struct s_1417599a0_32 *)a4->f0x0_64;
            v9 = *(uint128_t *)local_1a8;
        }
        if (v8 == (uint32_t)sub_144e05fa0(v6->f0x8_64)) {
            v11 = u128(0x3f80000000000000, 0x0);
        } else {
            v12 = VCALL(v6, 30)(v6, v8);
            VCALL(v6, 33)(v6, (uint32_t)v12, local_1a8);
            v11 = *(uint128_t *)local_1a8;
        }
        v13 = a2->f0xc_32;
        v14 = a2->f0x0_32;
        v15 = a2->f0x4_32;
        v16 = a2->f0x8_32;
        v17 = (void *)a8;
        v18 = (void *)a7;
        v19 = (void *)a6;
        v20 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = v_shuffle32x4(v20, v11, 0, 5, 2, 7);
        v22 = v_shuffle32x4(v20, v11, 4, 1, 2, 7);
        v23 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle64x2(v11, v20, 1, 2), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v11))));
        sub_14505ef20(a3, local_f8);
        v25 = *(uint32_u *)&local_f8[8];
        v24 = *(ptr_u *)local_f8;
        if (v25 == (uint32_t)sub_144e05fa0(v24->f0x8_64)) {
            v26 = u128(0x3f80000000000000, 0x0);
        } else {
            v27 = VCALL(v24, 30)(v24, v25);
            VCALL(v24, 33)(v24, (uint32_t)v27, local_1a8);
            v26 = *(uint128_t *)local_1a8;
        }
        v28 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = (uint32_t)v26;
        v30 = (void *)a10;
        *(uint128_t *)&local_1a8[96] = v9;
        v31 = v_shuffle32x4(v28, v23, 0, 5, 2, 7);
        local_108 = v9;
        v32 = v_shuffle32x4(v28, v23, 4, 1, 2, 7);
        local_118 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6)), v_shuffle32x4(v32, v32, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle64x2(v23, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v23, v_shuffle32x4(v26, v26, 3, 3, 7, 7)))))));
        sub_14175a820(local_1a8, &local_108, &local_118);
        v33 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_1a8);
        v34 = v_fmul32x4(v33, v33);
        v35 = v_shuffle32x4(v33, v33, 3, 3, 7, 7);
        v36 = v_fmuladd32x4(v33, v35, v_fmul32x4(v_shuffle32x4(v33, v33, 1, 0, 4, 4), v_shuffle32x4(v33, v33, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v37 = (uint32_t)v33;
        v38 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v36, v36)));
        v39 = rsqrtps(v38);
        local_1b8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v40 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v36, v36, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v41 = v_shuffle32x4(0, v40, 4, 1, 2, 3);
        v42 = v_select32x4(v41, v35, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v34, v_shuffle32x4(v34, v34, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38), 0, 5, 2, 3));
        v43 = v_select32x4(v41, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36);
        v44 = rcpps(v42);
        v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v43);
        v46 = rcpps(v45);
        v47 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        *(uint64_u *)&local_1a8[80] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_1a8[88] = 0x3fc90fdb3fc90fdb;
        v48 = v_select32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46)), v45);
        v49 = v_fmul32x4(v48, v48);
        v50 = v_fmul32x4(v49, v49);
        v51 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v47 & ((v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v48)));
        v52 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint64_u *)&local_1a8[64] = 0x3f0000003f000000;
        *(uint64_u *)&local_1a8[72] = 0x3f0000003f000000;
        v53 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v52, v42), v_select32x4(v_fcmp_olt32x4(0, v43), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v42, v52), v_fadd32x4(v51, v_select32x4(v_fcmp_olt32x4(v43, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v51)), v_select32x4(v40, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)v19), *(uint128_u *)v18);
        v54 = v_fmul32x4(v53, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v55 = v_ftosi_rtz32x4(v_fadd32x4(v54, (v54 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v56 = v_sitof32x4(v55);
        v57 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v56, v_fmuladd32x4(v56, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v53)));
        v58 = v_fmul32x4(v57, v57);
        v59 = v_fmuladd32x4(v_fmul32x4(v58, v57), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
        v60 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v61 = v55 & u128(0x100000001, 0x100000001);
        *(uint64_u *)&local_1a8[32] = 0x100000001;
        *(uint64_u *)&local_1a8[40] = 0x100000001;
        v62 = v_select32x4(v_eq32x4(v61, 0), v59, v60);
        v63 = v_select32x4(v_sub32x4(0, v61), v59, v60);
        v64 = v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
        v65 = v_select32x4(v_eq32x4(v_sub32x4(v55, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
        v66 = (uint32_t)v65;
        v67 = (uint32_t)v64;
        v68 = v_shuffle32x4(v64, v65, 2, 2, 6, 6);
        v69 = v_shuffle32x4(v65, v64, 2, 2, 6, 6);
        v70 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v68, v68, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v64, v65, 1, 1, 5, 5), v_shuffle32x4(v66, v66, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v65, v64, 1, 1, 5, 5)), v_shuffle32x4(v69, v69, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v71 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v70, v70, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v72 = v71 & local_1b8;
        v73 = v_fmul32x4(v71, v71);
        v74 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v72);
        v75 = v_fmuladd32x4(v_fmul32x4(v73, v73), v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v76 = rsqrtps(v74);
        v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v74) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v74);
        v78 = v_select32x4(v71, v_fmuladd32x4(v_fneg32x4(v75), v77, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v75, v77));
        v79 = *(uint128_t *)v1;
        v80 = v_fmul32x4(v79, v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v79), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v78), v78, v_fadd32x4(v78, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v78));
        v81 = v_fmul32x4(v80, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v82 = v_ftosi_rtz32x4(v_fadd32x4((v81 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v81));
        v83 = v_sitof32x4(v82);
        v84 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v83, v_fmuladd32x4(v83, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v80));
        v85 = v_fmul32x4(v84, v84);
        v86 = v_fmuladd32x4(v_fmul32x4(v85, v84), v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v84);
        v87 = v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v88 = v82 & *(uint128_u *)&local_1a8[32];
        v89 = v_select32x4(v_eq32x4(v88, 0), v86, v87);
        v90 = v_select32x4(v_sub32x4(0, v88), v86, v87);
        *(uint64_u *)&local_1a8[48] = 0x200000002;
        *(uint64_u *)&local_1a8[56] = 0x200000002;
        v91 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = rsqrtps(v93);
        v95 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v93), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v70), v_select32x4(v_eq32x4(v82 & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v82, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v70);
        *(uint128_t *)local_1a8 = v95;
        if (__builtin_expect(!!((v_fcmp_uge32x4(*(uint128_t *)v17, u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v96 = *(uint128_t *)v30;
            if (__builtin_expect(!!((v_fcmp_une32x4(v96, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                v97 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v96, v96, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v98 = v97 & local_1b8;
                v99 = v_fmul32x4(v97, v97);
                v100 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v98);
                v101 = v_fmuladd32x4(v_fmul32x4(v99, v99), v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v102 = rsqrtps(v100);
                v103 = *(uint128_t *)&local_1a8[32];
                v104 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v100) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v100);
                v105 = v_select32x4(v97, v_fmuladd32x4(v_fneg32x4(v101), v104, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v101, v104));
                v106 = *(uint128_t *)a9;
                v107 = v_fmul32x4(v106, v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v106), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v105), v105, v_fadd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v105)), v105));
                v108 = v_fmul32x4(v107, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v109 = *(uint128_t *)&local_1a8[48];
                v110 = v_ftosi_rtz32x4(v_fadd32x4((v108 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1a8[64], v108));
                v111 = v_sitof32x4(v110);
                v112 = v_fmuladd32x4(v111, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v111, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v107));
                v113 = v_fmul32x4(v112, v112);
                v114 = v_fmuladd32x4(v_fmul32x4(v112, v113), v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v112);
                v115 = v_eq32x4(v110 & v109, 0);
                v116 = v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v117 = v103 & v110;
                v118 = v_select32x4(v_eq32x4(v117, 0), v114, v116);
                v119 = v_select32x4(v_sub32x4(0, v117), v114, v116);
                v120 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                v123 = rsqrtps(v122);
                v124 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v122), v_shuffle32x4(v_fmul32x4(v_select32x4(v115, v118, v118 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v96)), v_select32x4(v_eq32x4(v_sub32x4(v110, v_eq32x4(v115, v115)) & v109, 0), v119, v119 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v96);
                v125 = v_fmul32x4(v95, v124);
                *(uint128_t *)v30 = v124;
                v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                v127 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)), 0), v95 ^ u128(0x8000000080000000, 0x8000000080000000), v95);
                v128 = v_fmul32x4(v124, v127);
                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                v131 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v130), v130, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v132 = rsqrtps(v131);
                v133 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v131) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v131);
                v134 = rcpps(v130);
                v135 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v130, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))), v134, v134), v133);
                v136 = rcpps(v135);
                v137 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v135 & local_1b8);
                v138 = v_select32x4(v137, v_fmuladd32x4(v_fmuladd32x4(v135, v136, u128(0xbf800000bf800000, 0xbf800000bf800000)), v136, v_fneg32x4(v136)), v135);
                v139 = v_fmul32x4(v138, v138);
                v140 = v_fmul32x4(v139, v139);
                v141 = v133 ^ u128(0x8000000080000000, 0x8000000080000000);
                v142 = v130 ^ u128(0x8000000080000000, 0x8000000080000000);
                v143 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v140, v140), v138), v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v139, v138), v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v137 & ((v135 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1a8[80]), v138)));
                v144 = *(uint128_t *)v17;
                v145 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v130, v142), v_select32x4(v_fcmp_olt32x4(v141, v133), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v130, v142), v_fadd32x4(v143, v_select32x4(v_fcmp_olt32x4(v133, v141), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v143)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v144), v144, 0, 4, 1, 5));
                v146 = v_fround_rne32x4(v_fmul32x4(v145, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v147 = v_fmuladd32x4(v146, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v145);
                v148 = v_fmul32x4(v147, v147);
                v149 = v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v150 = rcpps(v133);
                v151 = v_fmul32x4(v_select32x4(v_eq32x4(v103 & v_ftosi_rtz32x4(v146), 0), v_fmul32x4(v149, v147), v_fmuladd32x4(v_fneg32x4(v147), v149, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v133, v150, u128(0xbf800000bf800000, 0xbf800000bf800000))), v150, v150));
                v152 = (uint32_t)v151;
                v153 = v_fmuladd32x4(v127, v_shuffle32x4(v151, v151, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v124));
                v154 = v_fmul32x4(v153, v153);
                v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                v157 = rsqrtps(v156);
                v95 = v_select32x4(v_fcmp_oeq32x4(v141, v133), v124, v_fmul32x4(v153, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v157, v157), v156), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157)));
                *(uint128_t *)local_1a8 = v95;
            }
        }
        v158 = *(uint128_t *)&local_1a8[96];
        local_138 = v158;
        *(uint128_t *)v30 = *(uint128_t *)local_1a8;
        local_128 = v95;
        sub_14175a7b0(a1, &local_128, &local_138);
    }
    return;
}

void sub_14175a7b0(void *a1, void *a2, struct s_14175a7b0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a2;
    v2 = a3->f0xc_32;
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v5 = a3->f0x8_32;
    v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v1, 0, 5, 2, 7);
    v8 = v_shuffle32x4(v6, v1, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle64x2(v1, v6, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1))));
    return;
}
