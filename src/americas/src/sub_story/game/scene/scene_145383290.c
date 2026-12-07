#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145383290.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/scene/scene_1456d1890.h"

void sub_145383290(struct s_145383290_0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v38, v39, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148;
    uint8_t v7, v41;
    struct s_145383290_33 *v35;
    uint16_t v36, v37;
    uint64_t v40, v43, v122, v123;
    struct s_145383290_34 *v42;
    void *v124, *v125, *v126;
    uint8_t local_238[128];
    uint8_t local_1b8[160];
    uint8_t local_118[64];

    v1 = *(uint128_t *)((void *)a1 + 80);
    v2 = *(uint128_t *)((void *)a1 + 128);
    v3 = *(uint128_t *)(a2 + 16);
    v4 = *(uint128_t *)(a2 + 32);
    v5 = *(uint128_t *)((void *)a1 + 96);
    v6 = *(uint128_t *)((void *)a1 + 112);
    v7 = a5;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v3, v5), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v3, v6), 0, 0, 1, 2, 7);
    v12 = *(uint128_t *)a2;
    v13 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v2), *(uint128_u *)(a2 + 48));
    v14 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v12, v1), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v12, v5), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v4, v5), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v12, v6), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v4, v6), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v14, v9, 0, 2, 4, 6), v_shuffle32x4(v14, v9, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v15, v9, 0, 2, 4, 6), v_shuffle32x4(v15, v9, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v16, v10, 0, 2, 4, 6), v_shuffle32x4(v16, v10, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v18, v11, 0, 2, 4, 6), v_shuffle32x4(v18, v11, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v_fmul32x4(v13, v12), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v13, v3), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v13, v4), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v17, v10, 0, 2, 4, 6), v_shuffle32x4(v17, v10, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v22, v28, 0, 2, 4, 6), v_shuffle32x4(v22, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v19, v11, 0, 2, 4, 6), v_shuffle32x4(v19, v11, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
    *(uint128_t *)local_118 = v27;
    v32 = v_fadd32x4(v_shuffle32x4(v23, v30, 0, 2, 4, 6), v_shuffle32x4(v23, v30, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
    *(uint128_t *)&local_118[16] = v29;
    v34 = v_fadd32x4(v_shuffle32x4(v31, v33, 0, 2, 4, 6), v_shuffle32x4(v31, v33, 1, 3, 5, 7));
    *(uint128_t *)&local_118[32] = v32;
    *(uint128_t *)&local_118[48] = v34;
    v35 = *(ptr_u *)(a1->f0x8_64 + 32);
    if (v35->f0x10_8 != 6) {
        sub_1456d1890(v35, local_118, a3, a4, v7);
    } else {
        v36 = v35->f0x9a_16;
        v37 = v36 - 1;
        if (v36 == 0) {
            v38 = 0;
            v39 = 0;
        } else {
            if (v7 != 0) {
                *(uint64_u *)&local_238[80] = 0x8000000080000000;
                *(uint64_u *)&local_238[88] = 0x8000000080000000;
                v40 = (uint32_t)v37 << 3;
                v38 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v39 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v41 = 0;
                do {
                    v42 = *(ptr_u *)(v35->f0x70_64 + v40);
                    if (v42 != NULL) {
                        v43 = v35->f0x78_64 + (v40 << 3);
                        v44 = *(uint32_u *)v43;
                        v45 = *(uint32_u *)(v43 + 4);
                        v46 = *(uint32_u *)(v43 + 8);
                        v47 = *(uint32_u *)(v43 + 16);
                        v48 = *(uint32_u *)(v43 + 20);
                        v49 = v_fmuladd32x4(v32, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
                        v50 = *(uint32_u *)(v43 + 24);
                        v51 = *(uint32_u *)(v43 + 36);
                        v52 = v_fmuladd32x4(v32, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
                        v53 = *(uint32_u *)(v43 + 40);
                        *(uint128_t *)&local_238[112] = v52;
                        v54 = *(uint32_u *)(v43 + 32);
                        v55 = *(uint32_u *)(v43 + 52);
                        v56 = *(uint32_u *)(v43 + 56);
                        v57 = v_fmuladd32x4(v32, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
                        v58 = *(uint32_u *)(v43 + 48);
                        *(uint128_t *)&local_238[16] = v57;
                        v59 = v_shuffle32x4(v49, v57, 0, 4, 1, 5);
                        v60 = v_fmuladd32x4(v32, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v34)));
                        v61 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
                        *(uint128_t *)&local_238[48] = v60;
                        v62 = v_shuffle32x4(v_shuffle32x4(v49, v57, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v63 = v_shuffle32x4(v59, v61, 0, 4, 1, 5);
                        v64 = v_shuffle32x4(v59, v61, 2, 6, 3, 7);
                        *(uint128_t *)&local_1b8[32] = v_fmuladd32x4(v62, 0, v_fmuladd32x4(v64, 0, v63));
                        v65 = v_fmul32x4(0, v63);
                        v66 = v_fadd32x4(v_fmuladd32x4(0, v64, v65), v62);
                        *(uint128_t *)&local_238[32] = v_fmuladd32x4(v62, 0, v_fadd32x4(v65, v64));
                        *(uint128_t *)&local_1b8[112] = v66;
                        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                        v70 = rsqrtps(v69);
                        v71 = v_fcmp_olt32x4(0, v69);
                        *(uint128_t *)&local_1b8[128] = v71;
                        v72 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70);
                        *(uint128_t *)&local_1b8[144] = v72;
                        v73 = v_select32x4(v71, v_fmul32x4(v72, v66), u128(0x3f80000000000000, 0x3f800000));
                        *(uint128_t *)local_238 = v73;
                        VCALL(v42, 20)(v42, local_238, local_1b8, v66);
                        v74 = v42->f0x2c_32;
                        v75 = *(uint128_t *)&local_238[32];
                        *(uint128_t *)&local_238[96] = v49;
                        v76 = v_fmuladd32x4(v73, v_shuffle32x4(v74, v74, 0, 0, 0, 0), *(uint128_u *)local_1b8);
                        v77 = (uint32_t)v76;
                        v78 = v_fmuladd32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), *(uint128_u *)&local_238[16], v_fmuladd32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), *(uint128_u *)&local_238[112], v_fmuladd32x4(v49, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v60)));
                        v79 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v82 = rsqrtps(v81);
                        v83 = v_fcmp_olt32x4(0, v81);
                        *(uint128_t *)&local_1b8[80] = v83;
                        v84 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82);
                        *(uint128_t *)&local_1b8[96] = v84;
                        v85 = v_select32x4(v83, v_fmul32x4(v84, v75), u128(0x3f80000000000000, 0x3f800000));
                        *(uint128_t *)local_238 = v85;
                        VCALL(v42, 20)(v42, local_238, local_1b8, u128(0x3f80000000000000, 0x3f800000));
                        v86 = v42->f0x2c_32;
                        v87 = *(uint128_t *)&local_1b8[32];
                        v88 = v_fmuladd32x4(v85, v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)local_1b8);
                        v89 = *(uint128_t *)&local_238[112];
                        v90 = (uint32_t)v88;
                        v91 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 2, 2, 6, 6), *(uint128_u *)&local_238[16], v_fmuladd32x4(v89, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmuladd32x4(v49, v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)&local_238[48])));
                        *(uint128_t *)&local_238[64] = v_shuffle32x4(v91, v91, 1, 1, 3, 3);
                        v92 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = rsqrtps(v94);
                        v96 = v_fcmp_olt32x4(0, v94);
                        *(uint128_t *)&local_1b8[48] = v96;
                        v97 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95);
                        *(uint128_t *)&local_1b8[64] = v97;
                        v98 = v_select32x4(v96, v_fmul32x4(v97, v87), u128(0x3f80000000000000, 0x3f800000));
                        *(uint128_t *)local_238 = v98;
                        VCALL(v42, 20)(v42, local_238, local_1b8, u128(0x3f80000000000000, 0x3f800000));
                        v99 = v42->f0x2c_32;
                        v100 = *(uint128_t *)&local_238[96];
                        v101 = v_fmuladd32x4(v98, v_shuffle32x4(v99, v99, 0, 0, 0, 0), *(uint128_u *)local_1b8);
                        v102 = (uint32_t)v101;
                        v103 = *(uint128_t *)&local_1b8[128];
                        *(uint128_t *)&local_238[64] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), *(uint128_u *)&local_238[16], v_fmuladd32x4(v89, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmuladd32x4(v100, v_shuffle32x4(v102, v102, 0, 0, 0, 0), *(uint128_u *)&local_238[48]))), v78, 0, 6, -1, -1), *(uint128_u *)&local_238[64], 0, 4, 1, 5);
                        v104 = v_select32x4(v103, v_fmul32x4(*(uint128_t *)&local_238[80] ^ *(uint128_u *)&local_1b8[112], *(uint128_u *)&local_1b8[144]), u128(0x3f80000000000000, 0x3f800000));
                        *(uint128_t *)local_238 = v104;
                        VCALL(v42, 20)(v42, local_238, local_1b8);
                        v105 = v42->f0x2c_32;
                        v106 = *(uint128_t *)&local_238[48];
                        v107 = v_fmuladd32x4(v104, v_shuffle32x4(v105, v105, 0, 0, 0, 0), *(uint128_u *)local_1b8);
                        v108 = (uint32_t)v107;
                        v109 = *(uint128_t *)&local_238[112];
                        v110 = v_fmuladd32x4(v_shuffle32x4(v107, v107, 2, 2, 6, 6), *(uint128_u *)&local_238[16], v_fmuladd32x4(v109, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmuladd32x4(v100, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v106)));
                        v111 = v_select32x4(*(uint128_t *)&local_1b8[80], v_fmul32x4(*(uint128_t *)&local_238[80] ^ *(uint128_u *)&local_238[32], *(uint128_u *)&local_1b8[96]), u128(0x3f80000000000000, 0x3f800000));
                        *(uint128_t *)local_238 = v111;
                        VCALL(v42, 20)(v42, local_238, local_1b8);
                        v112 = v42->f0x2c_32;
                        v113 = v_fmuladd32x4(v111, v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)local_1b8);
                        v114 = (uint32_t)v113;
                        v115 = *(uint128_t *)&local_238[16];
                        v116 = v_fmuladd32x4(v115, v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(v109, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), *(uint128_u *)&local_238[96], v106)));
                        v117 = *(uint128_t *)&local_1b8[48];
                        *(uint128_t *)&local_238[32] = v_shuffle32x4(v116, v116, 1, 1, 3, 3);
                        v118 = v_select32x4(v117, v_fmul32x4(*(uint128_t *)&local_238[80] ^ *(uint128_u *)&local_1b8[32], *(uint128_u *)&local_1b8[64]), u128(0x3f80000000000000, 0x3f800000));
                        *(uint128_t *)local_238 = v118;
                        VCALL(v42, 20)(v42, local_238, local_1b8);
                        v119 = v42->f0x2c_32;
                        v120 = v_fmuladd32x4(v118, v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)local_1b8);
                        v121 = (uint32_t)v120;
                        v38 = v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v115, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v109, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), *(uint128_u *)&local_238[96], *(uint128_t *)&local_238[48]))), v110, 0, 6, -1, -1), *(uint128_u *)&local_238[32], 0, 4, 1, 5), v38);
                        v39 = v_fmax_x86_32x4(*(uint128_t *)&local_238[64], v39);
                        v41 = 1;
                    }
                    v40 = v40 - 8;
                } while (v40 != -8);
            } else {
                v122 = v35->f0x70_64;
                v123 = (uint32_t)v37 << 3;
                v38 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v39 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v41 = 0;
                do {
                    v124 = *(ptr_u *)(v122 + v123);
                    if (v124 != NULL) {
                        v125 = (void *)v35->f0x78_64;
                        v126 = v125 + (v123 << 3);
                        v127 = *(uint32_u *)v126;
                        v128 = *(uint32_u *)(v126 + 4);
                        v129 = *(uint32_u *)(v126 + 8);
                        v130 = *(uint32_u *)(v126 + 24);
                        v131 = *(uint32_u *)(v126 + 48);
                        v132 = *(uint32_u *)(v126 + 16);
                        v133 = v_fmuladd32x4(v32, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
                        v134 = *(uint32_u *)(v126 + 20);
                        v135 = v_fmuladd32x4(v32, v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v132, v132, 0, 0, 0, 0))));
                        v136 = *(uint128_t *)(v124 + 32);
                        v137 = v_fmul32x4(v_fadd32x4(v136, *(uint128_u *)(v124 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v138 = v_fsub32x4(v136, v137);
                        v139 = (uint32_t)v138;
                        v140 = *(uint32_u *)(v126 + 32);
                        v141 = *(uint32_u *)(v126 + 36);
                        v142 = *(uint32_u *)(v126 + 40);
                        v143 = v_fmuladd32x4(v32, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v27)));
                        v144 = v_fmuladd32x4(v143 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v133 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v138, v138, 1, 1, 5, 5), v135 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                        v145 = *(uint32_u *)(v126 + 52);
                        v146 = *(uint32_u *)(v126 + 56);
                        v147 = (uint32_t)v137;
                        v148 = v_fmuladd32x4(v143, v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v135, v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmuladd32x4(v133, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v34))))));
                        v38 = v_fmin_x86_32x4(v_fsub32x4(v148, v144), v38);
                        v39 = v_fmax_x86_32x4(v_fadd32x4(v148, v144), v39);
                        v41 = 1;
                    }
                    v123 = v123 - 8;
                } while (v123 != -8);
            }
            if ((v41 & 1) == 0) {
                v38 = 0;
                v39 = 0;
            }
        }
        *(uint128_t *)a3 = v38;
        *(uint128_t *)a4 = v39;
    }
    return;
}
