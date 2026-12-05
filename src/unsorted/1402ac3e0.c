#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402ac3e0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140086830.h"
#include "unsorted/1400955c0.h"
#include "unsorted/140135d00.h"
#include "unsorted/144f677a0.h"
#include "unsorted/145162950.h"

int32_t sub_1402ac3e0(uint64_t a1, struct s_1402ac3e0_1 *a2, uint32_t a3)
{
    uint64_t r13;
    uint64_t v1, v5, v7, v8, v11, v13, v17, v18, v22, v23, v27, v28, v35, v40, v42, v47, v53, v56, v62,
        v63, v66, v102, v127, v138, v149, v154, v168, v170, v171, v189, v190, v194, v195, v198, v204,
        v205, v206, v207, v209, v212, v213, v214, v216, v218, v219, v221;
    uint8_t v2, v14, v36, v44, v51, v54, v55, v57, v58, v64, v65, v79, v80, v81, v103, v106, v107, v150,
        v151, v152, v153, v208;
    struct s_1402ac3e0_32 *v3;
    uint32_t v4, v15, v16, v26, v45, v52, v60, v61, v101, v163, v164, v166, v167, v173, v177, v197, v217;
    int32_t v6, v9, v39, v203;
    bool v10, v59, v100, v202;
    uint128_t v12, v21, v24, v25, v30, v31, v32, v33, v34, v67, v68, v69, v70, v71, v72, v75, v76, v77,
        v82, v83, v84, v85, v87, v88, v89, v91, v92, v93, v95, v96, v97, v98, v104, v105, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v139, v140, v141, v142, v143,
        v144, v145, v146, v157, v158, v159, v160, v161, v169, v174, v176, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v191, v192, v193, v196, v199, v200, v201, v210, v211, v215,
        v220, v222, v223;
    struct s_1402ac3e0_33 *v19;
    int16_t v20;
    struct s_1402ac3e0_34 *v29;
    struct s_1402ac3e0_35 *v37;
    struct s_1402ac3e0_36 *v38;
    struct s_1402ac3e0_37 *v41;
    float v43, v73, v74, v78, v86, v90, v94, v99, v147, v148, v155, v156, v162, v165;
    struct s_1402ac3e0_38 *v46;
    struct s_1402ac3e0_39 *v48;
    struct s_1402ac3e0_40 *v49;
    struct s_1402ac3e0_41 *v50;
    struct s_1402ac3e0_42 *v172;
    struct s_1402ac3e0_43 *v175;
    uint8_t local_9c8[64];
    uint8_t local_988[10];
    uint8_t local_958[32];
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[16];
    uint8_t local_8a8[16];
    uint128_t local_898;
    uint8_t local_888[167];

    if ((*(uint8_t *)(a1 + 140) & 8) == 0) {
        v1 = a1;
    } else {
        v2 = *(uint8_t *)(a1 + 139);
        if (v2 == 0) {
            v1 = a1;
        } else {
            v3 = (struct s_1402ac3e0_32 *)sub_145165400();
            v1 = v3->f0x8_64;
            v4 = v3->f0x14_32;
            v5 = 0;
            v6 = 0xffffffff;
            v7 = 0xffffffff;
            do {
                v8 = v1 + *(uint16_u *)(a1 + (v5 << 1) + 112) * v4;
                if ((*(uint8_t *)(v8 + 143) & 1) != 0) {
                    v9 = *(uint32_u *)(v8 + 76);
                    v10 = v9 > v6;
                    v6 = v10 ? v9 : v6;
                    v7 = v10 ? (uint32_t)v5 : (uint32_t)v7;
                }
                v5 = v5 + 1;
            } while (v2 != v5);
            if (v6 > 0) {
                return v7;
            }
        }
    }
    *(uint64_u *)&local_9c8[48] = a1;
    if (a3 == -1) {
        v11 = (r13 & 0xffffffffffffff00) | *(uint8_t *)(a1 + 139);
    } else {
        *(uint64_u *)local_8b8 = 0x10000000a;
        v12 = *(uint128_t *)((void *)a2 + 64);
        v13 = (uint64_t)a3 << 4;
        *(uint64_u *)&local_9c8[40] = v13;
        *(uint128_t *)local_8a8 = v12;
        local_898 = *(uint128_t *)((void *)a2 + v13 + 32);
        v14 = *(uint8_t *)(a1 + 139);
        *(uint8_t *)&local_888[144] = v14;
        *(uint32_u *)&local_888[156] = a2->f0xc_32;
        *(uint16_u *)&local_888[164] = 1;
        *(uint32_u *)&local_888[160] = 0;
        *(uint8_t *)&local_888[166] = 0;
        if (__builtin_expect(!!(v14 == 0), 0)) {
            v15 = 1;
            v11 = v14;
        } else {
            *(ptr_u *)&local_958[24] = a2;
            *(uint64_u *)&local_9c8[56] = v14;
            v16 = 1;
            v17 = 0;
            do {
                v18 = v16;
                if ((int32_t)v16 >= 1) {
                    v19 = (struct s_1402ac3e0_33 *)sub_145165400();
                    v20 = *(uint16_u *)(a1 + (v17 << 1) + 112);
                    v21 = *(uint128_t *)(v19->f0x8_64 + v19->f0x14_32 * v20 + 64);
                    v22 = (uint64_t)local_8a8;
                    v23 = 0;
                    while ((v24 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)v22), 0, 0, 1, 2, 7), v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 0.985f))) {
                        v23 = v23 + 1;
                        if (v18 == v23) {
                            v26 = v20;
                            goto L_b63;
                        }
                        v22 = v22 + 208;
                    }
                    v27 = (uint32_t)v23;
                    v28 = (uint64_t)local_8a8 + v27 * 208;
                    v29 = (struct s_1402ac3e0_34 *)sub_145165400();
                    v30 = v_fadd32x4(*(uint128_t *)v28, *(uint128_u *)(v29->f0x8_64 + v29->f0x14_32 * v20 + 64));
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = rsqrtps(v33);
                    *(uint128_t *)v28 = v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
                    v35 = v28 + 196;
                    v36 = *(uint8_t *)v35;
                    *(uint8_t *)v35 = v36 + 1;
                    v37 = (struct s_1402ac3e0_35 *)sub_145165400();
                    *(uint128_t *)(((uint32_t)v36 << 4) + v28 + 16) = *(uint128_t *)(*(uint64_u *)&local_9c8[40] + (v37->f0x14_32 * v20 + v37->f0x8_64) + 32);
                    *(uint8_t *)(v36 + v28 + 176) = v17;
                    v38 = (struct s_1402ac3e0_36 *)sub_145165400();
                    v39 = *(uint32_u *)(v38->f0x8_64 + v38->f0x14_32 * v20 + 76);
                    v40 = v28 + 192;
                    if (__builtin_expect(!!(v39 > *(int32_u *)v40), 0)) {
                        *(uint32_u *)v40 = v39;
                        *(uint8_t *)(v28 + 197) = *(uint8_t *)v35 - 1;
                    }
                    v41 = (struct s_1402ac3e0_37 *)sub_145165400();
                    v1 = v41->f0x8_64;
                    v42 = v28 + 188;
                    v43 = *(float_u *)(v1 + v20 * v41->f0x14_32 + 12);
                    if (__builtin_expect(!!(!(*(float_u *)v42 > v43)), 0)) {
                        a1 = *(uint64_u *)&local_9c8[48];
                        goto continue_b18;
                    }
                    *(float_u *)v42 = v43;
                    v44 = *(uint8_t *)v35 - 1;
                    a1 = *(uint64_u *)&local_9c8[48];
                    v1 = v27 * 208;
                    *(uint8_t *)(local_8a8 + v1 + 198) = v44;
                    goto continue_b18;
                }
                v26 = *(uint16_u *)(a1 + (v17 << 1) + 112);
            L_b63:
                v45 = v16 + 1;
                *(uint32_u *)&local_8b8[4] = v45;
                v46 = (struct s_1402ac3e0_38 *)sub_145165400();
                v47 = (uint64_t)local_8a8 + v18 * 208;
                *(uint128_t *)v47 = *(uint128_t *)(v46->f0x8_64 + v46->f0x14_32 * v26 + 64);
                v48 = (struct s_1402ac3e0_39 *)sub_145165400();
                *(uint128_t *)(v47 + 16) = *(uint128_t *)(*(uint64_u *)&local_9c8[40] + (v48->f0x14_32 * v26 + v48->f0x8_64) + 32);
                *(uint8_t *)(v47 + 176) = v17;
                v49 = (struct s_1402ac3e0_40 *)sub_145165400();
                *(uint32_u *)(v47 + 188) = *(uint32_u *)(v49->f0x8_64 + v49->f0x14_32 * v26 + 12);
                *(uint16_u *)(v47 + 196) = 1;
                v50 = (struct s_1402ac3e0_41 *)sub_145165400();
                *(uint32_u *)(v47 + 192) = *(uint32_u *)(v50->f0x8_64 + v26 * v50->f0x14_32 + 76);
                v51 = 0;
                v16 = v45;
                v1 = v18 * 208;
                *(uint8_t *)(local_8a8 + v1 + 198) = v51;
            continue_b18:
                v11 = *(uint64_u *)&local_9c8[56];
                v17 = v17 + 1;
            } while (v17 != v11);
            a2 = *(ptr_u *)&local_958[24];
            v52 = v16 & 0xff;
            if (v52 == 0) goto L_b65;
            v15 = v52;
        }
        v53 = (uint64_t)&local_8a8[8];
        v54 = 0;
        v55 = 1;
        v56 = 0;
        do {
            v57 = as_f32(*(uint32_u *)v53 & 0x7fffffff) > 0.98f;
            v58 = *(uint8_t *)(v53 + 188) - v57;
            v59 = ((v58 <= v55) & ((v58 != v55) | v57)) == 0;
            v60 = v59 ? (uint32_t)v56 : (uint32_t)v54;
            v61 = v59 ? (uint32_t)v58 : (uint32_t)v55;
            v56 = v56 + 1;
            v53 = v53 + 208;
            v54 = v60;
            v55 = v61;
        } while (v15 != v56);
        if ((uint8_t)v61 >= 2) {
            v62 = (uint64_t)(uint8_t)v60 * 208;
            v63 = (uint64_t)local_8a8 + v62;
            v64 = *(uint8_t *)(v63 + 196);
            if (v64 < 3) {
                v65 = *(uint8_t *)(v63 + *(uint8_t *)(v63 + 198) + 176);
                return (uint64_t)v65;
            }
            if (v64 == 4) {
                v66 = v63 + 16;
                v67 = *(uint128_t *)v66;
                v68 = *(uint128_t *)(v63 + 32);
                v69 = *(uint128_t *)(v63 + 48);
                v70 = v_fsub32x4(v68, v67);
                v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
                v74 = f32_max_x86(v73, -3.4028235e38f);
                v75 = v_fsub32x4(v69, v67);
                v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
                if (v78 > v74) {
                    v74 = v78;
                    v79 = 2;
                    v80 = 0;
                    v70 = v75;
                } else {
                    v81 = -(int32_t)!(v73 > -3.4028235e38f);
                    v79 = v81 | 1;
                    v80 = v81;
                }
                v82 = *(uint128_t *)(v63 + 64);
                v83 = v_fsub32x4(v82, v67);
                v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
                if (v86 > v74) {
                    v74 = v86;
                    v79 = 3;
                    v80 = 0;
                    v70 = v83;
                }
                v87 = v_fsub32x4(v69, v68);
                v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
                if (v90 > v74) {
                    v74 = v90;
                    v79 = 2;
                    v80 = 1;
                    v70 = v87;
                }
                v91 = v_fsub32x4(v82, v68);
                v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)));
                if (v94 > v74) {
                    v80 = 1;
                    v74 = v94;
                    v79 = 3;
                    v70 = v91;
                }
                v95 = v_fsub32x4(v82, v69);
                v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                v97 = *(uint128_t *)v63;
                v98 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
                v100 = !(v99 > v74);
                v101 = v100 ? (uint32_t)v80 : 2;
                v102 = 0;
                v103 = 0;
                for (;;) {
                    if ((uint8_t)v101 != (uint8_t)v102 && (uint8_t)(v100 ? (uint32_t)v79 : 3) != (uint8_t)v102) {
                        *(uint8_t *)(local_9c8 + v103 + 64) = v102;
                        v103 = v103 + 1;
                    }
                    if ((((uint8_t)v102 < 3) & (v103 < 2)) != 0) {
                        v102 = (uint32_t)(v102 + 1);
                    } else {
                        break;
                    }
                }
                if (!(v99 > v74)) {
                    v95 = v70;
                }
                v104 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v97, v97, 1, 2, 4, 7)), v_shuffle32x4(v95, v95, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v_shuffle32x4(v95, v95, 1, 2, 4, 7)));
                v105 = *(uint128_t *)(v66 + (v101 << 4));
                v106 = *(uint8_t *)local_988;
                v107 = *(uint8_t *)&local_988[1];
                v108 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v66 + ((uint32_t)v106 << 4)), v105), v104), 0, 0, 1, 2, 7);
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v66 + ((uint32_t)v107 << 4)), v105), v104), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v65 = *(uint8_t *)(v63 + (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)) & 0x7fffffff) ? (uint64_t)v106 : (uint64_t)v107) + 176);
                return (uint64_t)v65;
            }
            if (v64 == 3) {
                v112 = *(uint128_t *)(v63 + 16);
                v113 = *(uint128_t *)(v63 + 32);
                v114 = *(uint128_t *)(v63 + 48);
                v115 = v_fsub32x4(v112, v113);
                v116 = v_fsub32x4(v113, v114);
                v117 = v_fsub32x4(v114, v112);
                v118 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                v119 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
                v120 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                v121 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                v122 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                v123 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                v124 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                v125 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                v126 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v126, v124) & v_fcmp_olt32x4(v125, v124)) != 0) {
                    v127 = 178;
                } else {
                    v127 = (uint64_t)((v_fcmp_olt32x4(v126, v125) & v_fcmp_uge32x4(v125, v124)) != 0) ^ 0xb1;
                }
                v65 = *(uint8_t *)(v63 + v127);
                return (uint64_t)v65;
            }
            v128 = *(uint128_t *)v63;
            v129 = v128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v130 = (uint32_t)v129;
            v131 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_shuffle32x4(v129, v129, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
            v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
            v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v135 = rsqrtps(v134);
            v136 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v131);
            v137 = 0;
            v138 = 0;
            do {
                v137 = v_fadd32x4(v137, *(uint128_u *)(v63 + v138 + 16));
                v138 = v138 + 16;
            } while ((uint32_t)v64 << 4 != v138);
            v139 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v136, v136, 1, 2, 4, 7)), v_shuffle32x4(v128, v128, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7), v_shuffle32x4(v128, v128, 1, 2, 4, 7)));
            v140 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)v64);
            v141 = v_fmul32x4(v137, v_shuffle32x4(v140, v140, 0, 0, 0, 0));
            v142 = v_fsub32x4(*(uint128_t *)(v63 + 16), v141);
            v143 = v_shuffle32x4(v_fmul32x4(v142, v139), 0, 0, 1, 2, 7);
            v144 = v_shuffle32x4(v_fmul32x4(v142, v136), 0, 0, 1, 2, 7);
            v145 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v146 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v147 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)));
            v148 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7)));
            v149 = (uint64_t)local_9c8 + v62 + 320;
            v150 = 0;
            v151 = 0;
            v152 = 0;
            v153 = 0;
            v154 = 1;
            v155 = v147;
            v156 = v148;
            do {
                v157 = v_fsub32x4(*(uint128_t *)v149, v141);
                v158 = v_shuffle32x4(v_fmul32x4(v157, v136), 0, 0, 1, 2, 7);
                v159 = v_shuffle32x4(v_fmul32x4(v157, v139), 0, 0, 1, 2, 7);
                v160 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                v161 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                v162 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7)));
                v163 = v147 > v162 ? (uint32_t)v154 : (uint32_t)v150;
                v164 = v162 > v155 ? (uint32_t)v154 : (uint32_t)v151;
                v165 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7)));
                v166 = v148 > v165 ? (uint32_t)v154 : (uint32_t)v152;
                v167 = v165 > v156 ? (uint32_t)v154 : (uint32_t)v153;
                v154 = v154 + 1;
                v149 = v149 + 16;
                v150 = v163;
                v151 = v164;
                v152 = v166;
                v153 = v167;
                v147 = f32_min_x86(v162, v147);
                v155 = f32_max_x86(v162, v155);
                v148 = f32_min_x86(v165, v148);
                v156 = f32_max_x86(v165, v156);
            } while (v64 != v154);
            *(uint16_u *)&local_988[8] = 0;
            *(uint64_u *)local_988 = 0;
            *(uint8_t *)(local_9c8 + (uint8_t)v163 + 64) = 1;
            *(uint8_t *)(local_9c8 + (uint8_t)v164 + 64) = 1;
            *(uint8_t *)(local_9c8 + (uint8_t)v166 + 64) = 1;
            *(uint8_t *)(local_9c8 + (uint8_t)v167 + 64) = 1;
            v168 = 0;
            do {
                if (*(uint8_t *)(local_9c8 + v168 + 64) == 0) {
                    return (uint64_t)*(uint8_t *)(v63 + v168 + 176);
                }
                v168 = v168 + 1;
            } while (v64 != v168);
        }
    }
L_b65:
    v7 = (uint8_t)v11;
    if ((uint8_t)v11 == 0) {
        v169 = 0;
    } else {
        v170 = 0;
        v171 = (uint64_t)local_8b8;
        v169 = 0;
        do {
            v172 = (struct s_1402ac3e0_42 *)sub_145165400();
            v173 = *(uint16_u *)(*(uint64_u *)&local_9c8[48] + (v170 << 1) + 112);
            v174 = *(uint128_t *)(v172->f0x8_64 + v172->f0x14_32 * v173 + 32);
            *(uint32_u *)(local_9c8 + (v170 << 2) + 64) = v170;
            *(uint128_t *)v171 = v174;
            v175 = (struct s_1402ac3e0_43 *)sub_145165400();
            v170 = v170 + 1;
            v169 = v_fadd32x4(v169, *(uint128_u *)(v175->f0x8_64 + v173 * v175->f0x14_32 + 64));
            v171 = v171 + 16;
        } while (v7 != v170);
    }
    v176 = *(uint128_t *)((void *)a2 + 32);
    v177 = (uint8_t)v11;
    *(uint32_u *)(local_9c8 + (v7 << 2) + 64) = v177;
    *(uint64_u *)&local_9c8[40] = v7;
    *(uint128_t *)(local_9c8 + (v177 << 4) + 272) = v176;
    v178 = *(uint128_t *)local_8b8;
    v179 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
    v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
    if (!(!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7)))))) {
        v184 = v_fsub32x4(local_898, v178);
        v185 = v_fsub32x4(*(uint128_t *)local_8a8, v178);
        v183 = v_shuffle32x4(v185, v185, 1, 2, 4, 7);
        v182 = v_shuffle32x4(v185, v185, 2, 0, 5, 7);
        v186 = v_fneg32x4(v182);
        v169 = v_fmuladd32x4(v186, v_shuffle32x4(v184, v184, 1, 2, 4, 7), v_fmul32x4(v183, v_shuffle32x4(v184, v184, 2, 0, 5, 7)));
        v187 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
        v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
        if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7))) && (uint8_t)v11 >= 4) {
            v189 = (uint64_t)local_888;
            v190 = 4;
            for (;;) {
                v191 = v_fsub32x4(*(uint128_t *)v189, v178);
                v169 = v_fmuladd32x4(v186, v_shuffle32x4(v191, v191, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 7), v183));
                v192 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                if (!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7))))) break;
                if (v190 >= v7) break;
                v189 = v189 + 16;
                v190 = v190 + 1;
            }
        }
    } else {
        v181 = v_fsub32x4(*(uint128_t *)local_8a8, v178);
        v182 = v_shuffle32x4(v181, v181, 2, 0, 5, 7);
        v183 = v_shuffle32x4(v181, v181, 1, 2, 4, 7);
    }
    v194 = v7 + 1;
    v195 = (uint64_t)local_8b8;
    v196 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v197 = 0;
    v198 = 0;
    do {
        v199 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v183), v_shuffle32x4(v169, v169, 2, 0, 5, 7), v_fmul32x4(v182, v_shuffle32x4(v169, v169, 1, 2, 4, 7))), *(uint128_u *)v195), 0, 0, 1, 2, 7);
        v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
        v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
        v202 = v_fcmp_olt32x4(v201, v196) != 0;
        if (v202) {
            v196 = v201;
        }
        v203 = v202 ? (uint32_t)v198 : v197;
        v198 = v198 + 1;
        v195 = v195 + 16;
        v197 = v203;
    } while (v194 != v198);
    sub_140135d00(local_9c8 + ((int64_t)v203 << 4) + 272, local_8b8);
    sub_144f67a40(local_9c8 + ((int64_t)v203 << 2) + 64, local_988);
    v204 = v7;
    while ((uint8_t)v11 >= 2) {
        *(uint64_u *)&local_9c8[56] = v204;
        v205 = (uint64_t)&local_898;
        v206 = (uint64_t)&local_988[4];
        v207 = 1;
        v208 = 0;
        do {
            v209 = v205 - 16;
            v210 = *(uint128_t *)v205;
            v211 = *(uint128_t *)local_8b8;
            local_8d8 = *(uint128_t *)v209;
            local_8c8 = v211;
            local_8e8 = v210;
            local_8f8 = v169;
            sub_1402ad150(local_958, &local_8c8, &local_8d8, &local_8e8, &local_8f8);
            if (v_fcmp_olt32x4(*(uint128_t *)local_958, 0) == 0) {
                v212 = v7;
            } else {
                sub_144f67a40(v206, v206 + 4);
                sub_140135d00(v209, v205);
                v212 = *(uint64_u *)&local_9c8[40];
                v208 = 1;
            }
            v207 = v207 + 1;
            v205 = v205 + 16;
            v206 = v206 + 4;
        } while (v207 < v212);
        v213 = *(uint64_u *)&local_9c8[56];
        if ((v208 & ((int32_t)v213 > 1)) == 0) break;
        v204 = (uint32_t)(v213 - 1);
    }
    *(uint32_u *)&local_9c8[40] = 0;
    v214 = 0;
    v215 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    for (;;) {
        if ((uint32_t)v214 > v177) {
            v216 = *(uint32_u *)&local_9c8[40];
            return (uint64_t)*(uint32_u *)(local_9c8 + ((int64_t)(int32_t)v216 << 2) + 64);
        }
        v217 = v214;
        for (;;) {
            v218 = v217;
            v219 = (uint64_t)local_9c8 + (v218 << 4) + 272;
            for (;;) {
                v214 = v218 + 1;
                v220 = *(uint128_t *)v219;
                v221 = (uint32_t)v214;
                v216 = v221 % v194;
                v222 = *(uint128_t *)(local_9c8 + ((uint32_t)((uint32_t)(v218 + 2) % v194) << 4) + 272);
                local_918 = *(uint128_t *)(local_9c8 + ((uint32_t)v216 << 4) + 272);
                local_908 = v220;
                local_928 = v222;
                local_938 = v169;
                sub_1402ad150(local_958, &local_908, &local_918, &local_928, &local_938);
                v223 = *(uint128_t *)local_958;
                if (*(uint32_u *)(local_9c8 + (v216 << 2) + 64) == v177) goto break_1402ad111;
                if (v_fcmp_olt32x4(v223, v215) != 0) break;
                if ((v217 <= v177 ? v177 : v217) + 1 == v214) {
                    v216 = *(uint32_u *)&local_9c8[40];
                    return (uint64_t)*(uint32_u *)(local_9c8 + ((int64_t)(int32_t)v216 << 2) + 64);
                }
                v218 = v214;
                v219 = v219 + 16;
            }
            *(uint32_u *)&local_9c8[40] = v216;
            if ((uint32_t)v218 >= v177) {
                return (uint64_t)*(uint32_u *)(local_9c8 + ((int64_t)(int32_t)v216 << 2) + 64);
            }
            v217 = v221;
            v215 = v223;
        }
    break_1402ad111:
        if (v_fcmp_olt32x4(v223, 0) != 0) {
            return v7;
        }
    }
}

void sub_1402ad150(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a4, v1);
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7))), *(uint128_u *)a5), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return;
}
