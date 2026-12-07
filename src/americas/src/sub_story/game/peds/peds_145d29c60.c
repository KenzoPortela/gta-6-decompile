#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d29c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_141cc44c0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"

void sub_145d29c60(struct s_145d29c60_0 *a1, void *a2, void *a3, struct s_145d29c60_3 *a4, uint64_t a5)
{
    uint16_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190;
    void *v81;
    float v108, v129;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = a4->f0x50_32;
    if (((uint8_t)v1 & 1) == 0) {
        if ((v1 >> 12) & 1) {
            v2 = u128(0x3f80000000000000, 0x0);
        } else {
            v2 = *(uint128_t *)(a2 + 208);
        }
        if (((uint8_t)v1 & 0x20) != 0) {
            v3 = *(uint128_t *)&a1->f0x40_32;
            v4 = *(uint128_t *)((void *)a1 + 80);
            v5 = *(uint128_t *)((void *)a1 + 96);
            v6 = a1->f0x68_32;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
            v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
            v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v12 = rsqrtps(v11);
            v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
            v14 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
            v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
            v16 = v_fadd32x4(v13, v15);
            v17 = v_fsub32x4(v13, v15);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
            v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
            v21 = (uint32_t)v18;
            v22 = a1->f0x40_32;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = a1->f0x54_32;
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = (uint32_t)v_fcmp_olt32x4(0, v10);
            v27 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v7) & v_fcmp_olt32x4(v23, v7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v11, 4, 1, 2, 3), v_shuffle32x4(v21, v21, 0, 0, 0, 0)))));
            v28 = (uint32_t)v27;
            v29 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v30 = v_shuffle32x4(v29, v2, 0, 5, 2, 7);
            v31 = v_shuffle32x4(v29, v2, 4, 1, 2, 7);
            v32 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle64x2(v2, v29, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v2)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v33 = v_fmul32x4(v32, v32);
            v34 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
            v35 = v_fmuladd32x4(v32, v34, v_fmul32x4(v_shuffle32x4(v32, v32, 1, 0, 4, 4), v_shuffle32x4(v32, v32, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v36 = (uint32_t)v32;
            v37 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v35, v35)));
            v38 = rsqrtps(v37);
            v39 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v35, v35, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v40 = v_shuffle32x4(0, v39, 4, 1, 2, 3);
            v41 = v_select32x4(v40, v34, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v33)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37), 0, 5, 2, 3));
            v42 = v_select32x4(v40, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35);
            v43 = rcpps(v41);
            v44 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
            v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v42);
            v46 = rcpps(v45);
            v47 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v48 = v_select32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46)), v45);
            v49 = v_fmul32x4(v48, v48);
            v50 = v_fmul32x4(v49, v49);
            v51 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v47 & ((v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v48)));
            v52 = v_fmul32x4(v_select32x4(v39, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v41, v44), v_select32x4(v_fcmp_olt32x4(0, v42), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v41, v44), v_fadd32x4(v51, v_select32x4(v_fcmp_olt32x4(v42, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v51)));
        } else {
            sub_144fde390(a2 + 1360, local_e8, 0);
            v53 = *(uint32_u *)&local_e8[12];
            v54 = *(uint32_u *)local_e8;
            v55 = *(uint32_u *)&local_e8[4];
            v56 = *(uint32_u *)&local_e8[8];
            v57 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v58 = v_shuffle32x4(v57, v2, 0, 5, 2, 7);
            v59 = v_shuffle32x4(v57, v2, 4, 1, 2, 7);
            v60 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle64x2(v2, v57, 1, 2), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v2)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v61 = v_fmul32x4(v60, v60);
            v62 = v_shuffle32x4(v60, v60, 3, 3, 7, 7);
            v63 = v_fmuladd32x4(v60, v62, v_fmul32x4(v_shuffle32x4(v60, v60, 1, 0, 4, 4), v_shuffle32x4(v60, v60, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v64 = (uint32_t)v60;
            v65 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v63, v63)));
            v66 = rsqrtps(v65);
            v67 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v63, v63, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v68 = v_shuffle32x4(0, v67, 4, 1, 2, 3);
            v69 = v_select32x4(v68, v62, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v61, v_shuffle32x4(v61, v61, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65), 0, 5, 2, 3));
            v70 = v_select32x4(v68, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v63);
            v71 = rcpps(v69);
            v72 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
            v73 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v70);
            v74 = rcpps(v73);
            v75 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v76 = v_select32x4(v75, v_fmuladd32x4(v_fmuladd32x4(v73, v74, u128(0xbf800000bf800000, 0xbf800000bf800000)), v74, v_fneg32x4(v74)), v73);
            v77 = v_fmul32x4(v76, v76);
            v78 = v_fmul32x4(v77, v77);
            v79 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v78, v78), v76), v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v77, v76), v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v75 & ((v73 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v76)));
            v52 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v69, v72), v_select32x4(v_fcmp_olt32x4(0, v70), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v69, v72), v_fadd32x4(v79, v_select32x4(v_fcmp_olt32x4(v70, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v79)), v_select32x4(v67, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
    } else {
        v80 = *(uint128_t *)((void *)a1 + 112);
        v81 = (void *)a5;
        sub_141cc44c0(local_e8, a1, a4->f0x14_32);
        v82 = *(uint32_u *)&local_e8[8];
        local_f8 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
        v83 = v_shuffle32x4(v80, local_f8, 0, 1, 6, 3);
        v84 = *(uint128_t *)v81;
        local_108 = v_sub16x8(v83, v84);
        v85 = v_shuffle32x4(v_fsub32x4(v83, v84), local_108, 0, 1, 2, 7);
        v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v87 = v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v85);
        v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = rsqrtps(v90);
        v92 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v90), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v87), v87);
        v93 = v_fmul32x4(v92, v92);
        v94 = (uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v94, v94, 0, 0, 0, 0));
        v96 = rsqrtps(v95);
        v97 = (uint64_t)v92;
        v98 = v_fmul32x4(v_shuffle64x2(v97, v97, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
        v99 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), 0x3f800000)));
        v100 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_118 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v101 = v100 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v102 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v101);
        v103 = rsqrtps(v102);
        v104 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v102) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v102);
        v105 = v_fmul32x4(v100, v100);
        v106 = v_fmuladd32x4(v_fmul32x4(v105, v105), v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v107 = v_select32x4(v100, v_fmuladd32x4(v_fneg32x4(v106), v104, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v104, v106));
        v108 = as_f32((uint32_t)v_select32x4(v_shl32x4(v_shuffle64x2(v99, v99, 1, 3), 31), v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v109 = (uint128_t)as_u32(v108 * 0.63661975f);
        v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
        v111 = v_ftosi_rtz32x4(v_fadd32x4(v110, (v110 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v112 = v_sitof32x4(v111);
        v113 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v112, v_fmuladd32x4(v112, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v108), (uint128_t)as_u32(v108), 0, 0, 0, 0)));
        v114 = v_fmul32x4(v113, v113);
        v115 = v_fmuladd32x4(v_fmul32x4(v114, v113), v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v113);
        v116 = v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v117 = v111 & u128(0x100000001, 0x100000001);
        v118 = v_select32x4(v_eq32x4(v117, 0), v115, v116);
        v119 = v_select32x4(v_sub32x4(0, v117), v115, v116);
        v120 = v118 ^ u128(0x8000000080000000, 0x8000000080000000);
        v121 = v_select32x4(v_eq32x4(v111 & u128(0x200000002, 0x200000002), 0), v118, v120);
        v122 = v_select32x4(v_eq32x4(v_sub32x4(v111, v_eq32x4(v120, v120)) & u128(0x200000002, 0x200000002), 0), v119, v119 ^ u128(0x8000000080000000, 0x8000000080000000));
        v123 = v_shuffle32x4(v_shuffle32x4(0, v122, 4, 1, 2, 3), v121, 0, 4, 1, 5);
        v124 = v_shuffle32x4(v_shuffle32x4(0, v121 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v122, 0, 4, 1, 5);
        v125 = v_fmuladd32x4(v124, 0, v123);
        v126 = v_fmul32x4(v123, 0);
        v127 = v_fadd32x4(v124, v126);
        v128 = v_fadd32x4(v_fmuladd32x4(0, v124, v126), u128(0x3f8000003f800000, 0x0));
        v129 = as_f32((uint32_t)as_u128(asinf(v_shuffle64x2(v92, v92, 1, 2))));
        v130 = (uint128_t)as_u32(v129 * 0.63661975f);
        v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
        v132 = v_ftosi_rtz32x4(v_fadd32x4(v131, (v131 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v133 = v_sitof32x4(v132);
        v134 = v_fmuladd32x4(v133, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v133, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v129), (uint128_t)as_u32(v129), 0, 0, 0, 0)));
        v135 = v_fmul32x4(v134, v134);
        v136 = v_fmuladd32x4(v_fmul32x4(v135, v134), v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v134);
        v137 = (uint32_t)v125;
        v138 = v132 & u128(0x100000001, 0x100000001);
        v139 = v_fmuladd32x4(v135, v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v140 = v_select32x4(v_eq32x4(v138, 0), v136, v139);
        v141 = v_select32x4(v_sub32x4(0, v138), v136, v139);
        v142 = v_select32x4(v_eq32x4(v132 & u128(0x200000002, 0x200000002), 0), v140, v140 ^ u128(0x8000000080000000, 0x8000000080000000));
        v143 = v_select32x4(v_eq32x4(v_sub32x4(v132, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v141, v141 ^ u128(0x8000000080000000, 0x8000000080000000));
        v144 = v_fmul32x4(v125, v142);
        v145 = v_fmuladd32x4(v_fneg32x4(v125), v142, u128(0x8000000080000000, 0x8000000080000000));
        v146 = v_shuffle32x4(v144, v145, 0, 5, 2, 3);
        v147 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v143);
        v148 = v_fmuladd32x4(v147, v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v125), v_shuffle32x4(v_shuffle32x4(v146, v146, 0, 2, 5, 4), v143, 4, 1, 2, 3));
        v149 = v_fmuladd32x4(v147, v_fmul32x4(v_shuffle32x4(v125, v125, 1, 1, 5, 5), v125), v_shuffle32x4(v_shuffle32x4(v145, v144, 2, 2, 4, 4), v143, 0, 5, 2, 3));
        v150 = v_fmuladd32x4(v147, v_fmul32x4(v_shuffle32x4(v125, v125, 2, 2, 6, 6), v125), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v145, v144, 0, 0, 5, 4), v144, 2, 0, 6, 4), v143, 0, 1, 6, 3));
        v151 = (uint32_t)v127;
        v152 = (uint32_t)v128;
        v153 = v_fmuladd32x4(v150, v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fmuladd32x4(v149, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v148, v_shuffle32x4(v151, v151, 0, 0, 0, 0))));
        v154 = v_fmuladd32x4(v150, v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fmuladd32x4(v149, v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmul32x4(v148, v_shuffle32x4(v152, v152, 0, 0, 0, 0))));
        v155 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
        v158 = rsqrtps(v157);
        v159 = v_fmul32x4(v154, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158));
        v160 = v_shuffle32x4(v159, v159, 2, 0, 5, 7);
        v161 = v_shuffle32x4(v159, v159, 1, 2, 4, 7);
        v162 = v_fmuladd32x4(v_fneg32x4(v161), v_shuffle32x4(v153, v153, 2, 0, 5, 7), v_fmul32x4(v160, v_shuffle32x4(v153, v153, 1, 2, 4, 7)));
        v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
        v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
        v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
        v166 = rsqrtps(v165);
        v167 = (uint32_t)v159;
        v168 = v_fmul32x4(v162, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166));
        v169 = v_fmuladd32x4(v_fneg32x4(v160), v_shuffle32x4(v168, v168, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v168, v168, 2, 0, 5, 7), v161));
        v170 = v_shuffle32x4(v168, v168, 2, 2, 6, 6);
        v171 = rcpps(v170);
        v172 = v_fmuladd32x4(v_fmuladd32x4(v170, v171, u128(0xbf800000bf800000, 0xbf800000bf800000)), v171, v_fneg32x4(v171));
        v173 = (uint32_t)v169;
        v174 = v_fmuladd32x4(v_fneg32x4(v168), v168, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v175 = rsqrtps(v174);
        v176 = local_118;
        v177 = v176 & v170;
        v178 = v_fcmp_ugt32x4(v_fadd32x4(v177, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v177));
        v179 = v_select32x4(v178, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v175, v175), v174), u128(0x3f0000003f000000, 0x3f0000003f000000)), v175, v175), v174) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v174), v159, 1, 3), v_shuffle64x2(v159, v168, 1, 2), 2, 0, 6, 4), v_fmul32x4(v172, v_shuffle32x4(v167, v167, 0, 0, 0, 0)));
        v180 = v_select32x4(v178, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v169, v168, 1, 3), v168, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v172));
        v181 = rcpps(v179);
        v182 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v179, v181, u128(0xbf800000bf800000, 0xbf800000bf800000))), v181, v181), v180);
        v183 = rcpps(v182);
        v184 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v176 & v182);
        v185 = v_select32x4(v184, v_fmuladd32x4(v_fmuladd32x4(v182, v183, u128(0xbf800000bf800000, 0xbf800000bf800000)), v183, v_fneg32x4(v183)), v182);
        v186 = v_fmul32x4(v185, v185);
        v187 = v_fmul32x4(v186, v186);
        v188 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v187, v187), v185), v_fmuladd32x4(v186, v_fmuladd32x4(v186, v_fmuladd32x4(v186, v_fmuladd32x4(v186, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v186, v185), v_fmuladd32x4(v186, v_fmuladd32x4(v186, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v184 & ((v182 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v185)));
        v189 = v179 ^ u128(0x8000000080000000, 0x8000000080000000);
        v190 = v_select32x4(v_fcmp_oeq32x4(v179, v189), v_select32x4(v_fcmp_olt32x4(0, v180), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v179, v189), v_fadd32x4(v188, v_select32x4(v_fcmp_olt32x4(v180, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v188));
        v52 = v_shuffle32x4(v_select32x4(v178, v190, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v170)), v190, 4, 1, 2, 3);
    }
    *(uint128_t *)a3 = v52;
    return;
}
