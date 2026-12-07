#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac3e0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

int32_t sub_1402ac3e0(uint64_t a1, struct s_1402ac3e0_1 *a2, uint32_t a3)
{
    uint64_t r13;
    uint64_t v1, v5, v7, v8, v11, v13, v17, v18, v22, v23, v27, v28, v35, v40, v42, v46, v48, v54, v57,
        v63, v64, v67, v104, v129, v131, v141, v152, v157, v171, v173, v174, v192, v193, v197, v198, v201,
        v207, v208, v209, v210, v212, v215, v216, v217, v219, v220, v221, v222, v223;
    uint8_t v2, v14, v36, v44, v52, v55, v56, v58, v59, v65, v66, v81, v82, v103, v105, v108, v109, v153,
        v154, v155, v156, v211;
    struct s_1402ac3e0_32 *v3;
    int32_t v4, v15, v16, v26, v45, v53, v61, v62, v102, v166, v167, v169, v170, v176, v180, v200;
    int32_t v6, v9, v39, v206;
    bool v10, v60, v77, v101, v205;
    uint128_t v12, v21, v24, v25, v30, v31, v32, v33, v34, v68, v69, v70, v71, v72, v73, v76, v78, v79,
        v83, v84, v85, v86, v88, v89, v90, v92, v93, v94, v96, v97, v98, v99, v106, v107, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v130, v132, v133, v134, v135, v136, v137, v138, v139, v140, v142, v143, v144, v145, v146,
        v147, v148, v149, v160, v161, v162, v163, v164, v172, v177, v179, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v194, v195, v196, v199, v202, v203, v204, v213, v214, v218,
        v224, v225, v226;
    struct s_1402ac3e0_33 *v19;
    uint16_t v20;
    struct s_1402ac3e0_34 *v29;
    struct s_1402ac3e0_35 *v37;
    struct s_1402ac3e0_36 *v38;
    struct s_1402ac3e0_37 *v41;
    float v43, v74, v75, v80, v87, v91, v95, v100, v150, v151, v158, v159, v165, v168;
    struct s_1402ac3e0_38 *v47;
    struct s_1402ac3e0_39 *v49;
    struct s_1402ac3e0_40 *v50;
    struct s_1402ac3e0_41 *v51;
    struct s_1402ac3e0_42 *v175;
    struct s_1402ac3e0_43 *v178;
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
                v46 = v18 * 208;
                *(uint32_u *)&local_8b8[4] = v45;
                v47 = (struct s_1402ac3e0_38 *)sub_145165400();
                v48 = (uint64_t)local_8a8 + v46;
                *(uint128_t *)v48 = *(uint128_t *)(v47->f0x8_64 + v47->f0x14_32 * v26 + 64);
                v49 = (struct s_1402ac3e0_39 *)sub_145165400();
                *(uint128_t *)(v48 + 16) = *(uint128_t *)(*(uint64_u *)&local_9c8[40] + (v49->f0x14_32 * v26 + v49->f0x8_64) + 32);
                *(uint8_t *)(v48 + 176) = v17;
                v50 = (struct s_1402ac3e0_40 *)sub_145165400();
                *(uint32_u *)(v48 + 188) = *(uint32_u *)(v50->f0x8_64 + v50->f0x14_32 * v26 + 12);
                *(uint16_u *)(v48 + 196) = 1;
                v51 = (struct s_1402ac3e0_41 *)sub_145165400();
                *(uint32_u *)(v48 + 192) = *(uint32_u *)(v51->f0x8_64 + v26 * v51->f0x14_32 + 76);
                v52 = 0;
                v16 = v45;
                v1 = v18 * 208;
                *(uint8_t *)(local_8a8 + v1 + 198) = v52;
            continue_b18:
                v11 = *(uint64_u *)&local_9c8[56];
                v17 = v17 + 1;
            } while (v17 != v11);
            a2 = *(ptr_u *)&local_958[24];
            v53 = v16 & 0xff;
            if (v53 == 0) goto L_b65;
            v15 = v53;
        }
        v54 = (uint64_t)&local_8a8[8];
        v55 = 0;
        v56 = 1;
        v57 = 0;
        do {
            v58 = as_f32(*(uint32_u *)v54 & 0x7fffffff) > 0.98f;
            v59 = *(uint8_t *)(v54 + 188) - v58;
            v60 = ((v59 <= v56) & ((v59 != v56) | v58)) == 0;
            v61 = v60 ? (uint32_t)v57 : (uint32_t)v55;
            v62 = v60 ? (uint32_t)v59 : (uint32_t)v56;
            v57 = v57 + 1;
            v54 = v54 + 208;
            v55 = v61;
            v56 = v62;
        } while (v15 != v57);
        if ((uint8_t)v62 >= 2) {
            v63 = (uint64_t)(uint8_t)v61 * 208;
            v64 = (uint64_t)local_8a8 + v63;
            v65 = *(uint8_t *)(v64 + 196);
            if (v65 < 3) {
                v66 = *(uint8_t *)(v64 + *(uint8_t *)(v64 + 198) + 176);
                return (uint64_t)v66;
            }
            if (v65 == 4) {
                v67 = v64 + 16;
                v68 = *(uint128_t *)v67;
                v69 = *(uint128_t *)(v64 + 32);
                v70 = *(uint128_t *)(v64 + 48);
                v71 = v_fsub32x4(v69, v68);
                v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
                v75 = f32_max_x86(v74, -3.4028235e38f);
                v76 = v_fsub32x4(v70, v68);
                v77 = !(v74 > -3.4028235e38f);
                v78 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
                if (v80 > v75) {
                    v75 = v80;
                    v81 = 2;
                    v82 = 0;
                    v71 = v76;
                } else {
                    v81 = -(int32_t)v77 | 1;
                    v82 = -(int32_t)v77;
                }
                v83 = *(uint128_t *)(v64 + 64);
                v84 = v_fsub32x4(v83, v68);
                v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
                if (v87 > v75) {
                    v75 = v87;
                    v81 = 3;
                    v82 = 0;
                    v71 = v84;
                }
                v88 = v_fsub32x4(v70, v69);
                v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
                if (v91 > v75) {
                    v75 = v91;
                    v81 = 2;
                    v82 = 1;
                    v71 = v88;
                }
                v92 = v_fsub32x4(v83, v69);
                v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                if (v95 > v75) {
                    v82 = 1;
                    v75 = v95;
                    v81 = 3;
                    v71 = v92;
                }
                v96 = v_fsub32x4(v83, v70);
                v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                v98 = *(uint128_t *)v64;
                v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v100 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)));
                v101 = !(v100 > v75);
                v102 = v101 ? (uint32_t)v82 : 2;
                v103 = v101 ? (uint32_t)v81 : 3;
                v104 = 0;
                v105 = 0;
                for (;;) {
                    if ((uint8_t)v102 != (uint8_t)v104 && v103 != (uint8_t)v104) {
                        *(uint8_t *)(local_9c8 + v105 + 64) = v104;
                        v105 = v105 + 1;
                    }
                    if ((((uint8_t)v104 < 3) & (v105 < 2)) != 0) {
                        v104 = (uint32_t)(v104 + 1);
                    } else {
                        break;
                    }
                }
                if (!(v100 > v75)) {
                    v96 = v71;
                }
                v106 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v98, v98, 1, 2, 4, 7)), v_shuffle32x4(v96, v96, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v_shuffle32x4(v96, v96, 1, 2, 4, 7)));
                v107 = *(uint128_t *)(v67 + (v102 << 4));
                v108 = *(uint8_t *)local_988;
                v109 = *(uint8_t *)&local_988[1];
                v110 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v67 + ((uint32_t)v108 << 4)), v107), v106), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v112 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v67 + ((uint32_t)v109 << 4)), v107), v106), 0, 0, 1, 2, 7);
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v66 = *(uint8_t *)(v64 + (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)) & 0x7fffffff) ? (uint64_t)v108 : (uint64_t)v109) + 176);
                return (uint64_t)v66;
            }
            if (v65 == 3) {
                v114 = *(uint128_t *)(v64 + 16);
                v115 = *(uint128_t *)(v64 + 32);
                v116 = *(uint128_t *)(v64 + 48);
                v117 = v_fsub32x4(v114, v115);
                v118 = v_fsub32x4(v115, v116);
                v119 = v_fsub32x4(v116, v114);
                v120 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                v121 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                v122 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                v123 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                v124 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                v125 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                v126 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                v127 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                v128 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v128, v126) & v_fcmp_olt32x4(v127, v126)) != 0) {
                    v129 = 178;
                } else {
                    v129 = (uint64_t)((v_fcmp_olt32x4(v128, v127) & v_fcmp_uge32x4(v127, v126)) != 0) ^ 0xb1;
                }
                v66 = *(uint8_t *)(v64 + v129);
                return (uint64_t)v66;
            }
            v131 = (uint32_t)v65 << 4;
            v130 = *(uint128_t *)v64;
            v132 = v130 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v133 = (uint32_t)v132;
            v134 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_shuffle32x4(v132, v132, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v130, v130, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v130, v130, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
            v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
            v138 = rsqrtps(v137);
            v139 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v134);
            v140 = 0;
            v141 = 0;
            do {
                v140 = v_fadd32x4(v140, *(uint128_u *)(v64 + v141 + 16));
                v141 = v141 + 16;
            } while (v131 != v141);
            v142 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v139, v139, 1, 2, 4, 7)), v_shuffle32x4(v130, v130, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v139, v139, 2, 0, 5, 7), v_shuffle32x4(v130, v130, 1, 2, 4, 7)));
            v143 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)v65);
            v144 = v_fmul32x4(v140, v_shuffle32x4(v143, v143, 0, 0, 0, 0));
            v145 = v_fsub32x4(*(uint128_t *)(v64 + 16), v144);
            v146 = v_shuffle32x4(v_fmul32x4(v145, v142), 0, 0, 1, 2, 7);
            v147 = v_shuffle32x4(v_fmul32x4(v145, v139), 0, 0, 1, 2, 7);
            v148 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
            v149 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
            v150 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7)));
            v151 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7)));
            v152 = (uint64_t)local_9c8 + v63 + 320;
            v153 = 0;
            v154 = 0;
            v155 = 0;
            v156 = 0;
            v157 = 1;
            v158 = v150;
            v159 = v151;
            do {
                v160 = v_fsub32x4(*(uint128_t *)v152, v144);
                v161 = v_shuffle32x4(v_fmul32x4(v160, v139), 0, 0, 1, 2, 7);
                v162 = v_shuffle32x4(v_fmul32x4(v160, v142), 0, 0, 1, 2, 7);
                v163 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                v164 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                v165 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)));
                v166 = v150 > v165 ? (uint32_t)v157 : (uint32_t)v153;
                v167 = v165 > v158 ? (uint32_t)v157 : (uint32_t)v154;
                v168 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)));
                v169 = v151 > v168 ? (uint32_t)v157 : (uint32_t)v155;
                v170 = v168 > v159 ? (uint32_t)v157 : (uint32_t)v156;
                v157 = v157 + 1;
                v152 = v152 + 16;
                v153 = v166;
                v154 = v167;
                v155 = v169;
                v156 = v170;
                v150 = f32_min_x86(v165, v150);
                v158 = f32_max_x86(v165, v158);
                v151 = f32_min_x86(v168, v151);
                v159 = f32_max_x86(v168, v159);
            } while (v65 != v157);
            *(uint16_u *)&local_988[8] = 0;
            *(uint64_u *)local_988 = 0;
            *(uint8_t *)(local_9c8 + (uint8_t)v166 + 64) = 1;
            *(uint8_t *)(local_9c8 + (uint8_t)v167 + 64) = 1;
            *(uint8_t *)(local_9c8 + (uint8_t)v169 + 64) = 1;
            *(uint8_t *)(local_9c8 + (uint8_t)v170 + 64) = 1;
            v171 = 0;
            do {
                if (*(uint8_t *)(local_9c8 + v171 + 64) == 0) {
                    return (uint64_t)*(uint8_t *)(v64 + v171 + 176);
                }
                v171 = v171 + 1;
            } while (v65 != v171);
        }
    }
L_b65:
    v7 = (uint8_t)v11;
    if ((uint8_t)v11 == 0) {
        v172 = 0;
    } else {
        v173 = 0;
        v174 = (uint64_t)local_8b8;
        v172 = 0;
        do {
            v175 = (struct s_1402ac3e0_42 *)sub_145165400();
            v176 = *(uint16_u *)(*(uint64_u *)&local_9c8[48] + (v173 << 1) + 112);
            v177 = *(uint128_t *)(v175->f0x8_64 + v175->f0x14_32 * v176 + 32);
            *(uint32_u *)(local_9c8 + (v173 << 2) + 64) = v173;
            *(uint128_t *)v174 = v177;
            v178 = (struct s_1402ac3e0_43 *)sub_145165400();
            v173 = v173 + 1;
            v172 = v_fadd32x4(v172, *(uint128_u *)(v178->f0x8_64 + v176 * v178->f0x14_32 + 64));
            v174 = v174 + 16;
        } while (v7 != v173);
    }
    v179 = *(uint128_t *)((void *)a2 + 32);
    v180 = (uint8_t)v11;
    *(uint32_u *)(local_9c8 + (v7 << 2) + 64) = v180;
    *(uint64_u *)&local_9c8[40] = v7;
    *(uint128_t *)(local_9c8 + (v180 << 4) + 272) = v179;
    v181 = *(uint128_t *)local_8b8;
    v182 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
    v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
    if (!(!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7)))))) {
        v187 = v_fsub32x4(local_898, v181);
        v188 = v_fsub32x4(*(uint128_t *)local_8a8, v181);
        v186 = v_shuffle32x4(v188, v188, 1, 2, 4, 7);
        v185 = v_shuffle32x4(v188, v188, 2, 0, 5, 7);
        v189 = v_fneg32x4(v185);
        v172 = v_fmuladd32x4(v189, v_shuffle32x4(v187, v187, 1, 2, 4, 7), v_fmul32x4(v186, v_shuffle32x4(v187, v187, 2, 0, 5, 7)));
        v190 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
        v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
        if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7))) && (uint8_t)v11 >= 4) {
            v192 = (uint64_t)local_888;
            v193 = 4;
            for (;;) {
                v194 = v_fsub32x4(*(uint128_t *)v192, v181);
                v172 = v_fmuladd32x4(v189, v_shuffle32x4(v194, v194, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v194, v194, 2, 0, 5, 7), v186));
                v195 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
                v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                if (!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7))))) break;
                if (v193 >= v7) break;
                v192 = v192 + 16;
                v193 = v193 + 1;
            }
        }
    } else {
        v184 = v_fsub32x4(*(uint128_t *)local_8a8, v181);
        v185 = v_shuffle32x4(v184, v184, 2, 0, 5, 7);
        v186 = v_shuffle32x4(v184, v184, 1, 2, 4, 7);
    }
    v197 = v7 + 1;
    v198 = (uint64_t)local_8b8;
    v199 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v200 = 0;
    v201 = 0;
    do {
        v202 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v186), v_shuffle32x4(v172, v172, 2, 0, 5, 7), v_fmul32x4(v185, v_shuffle32x4(v172, v172, 1, 2, 4, 7))), *(uint128_u *)v198), 0, 0, 1, 2, 7);
        v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
        v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
        v205 = v_fcmp_olt32x4(v204, v199) != 0;
        if (__builtin_expect(!!(v205), 0)) {
            v199 = v204;
        }
        v206 = v205 ? (uint32_t)v201 : v200;
        v201 = v201 + 1;
        v198 = v198 + 16;
        v200 = v206;
    } while (v197 != v201);
    sub_140135d00(local_9c8 + ((int64_t)v206 << 4) + 272, local_8b8);
    sub_144f67a40(local_9c8 + ((int64_t)v206 << 2) + 64, local_988);
    v207 = v7;
    while ((uint8_t)v11 >= 2) {
        *(uint64_u *)&local_9c8[56] = v207;
        v208 = (uint64_t)&local_898;
        v209 = (uint64_t)&local_988[4];
        v210 = 1;
        v211 = 0;
        do {
            v212 = v208 - 16;
            v213 = *(uint128_t *)v208;
            local_8d8 = *(uint128_t *)v212;
            v214 = *(uint128_t *)local_8b8;
            local_8c8 = v214;
            local_8e8 = v213;
            local_8f8 = v172;
            sub_1402ad150(local_958, &local_8c8, &local_8d8, &local_8e8, &local_8f8);
            if (v_fcmp_olt32x4(*(uint128_t *)local_958, 0) == 0) {
                v215 = v7;
            } else {
                sub_144f67a40(v209, v209 + 4);
                sub_140135d00(v212, v208);
                v215 = *(uint64_u *)&local_9c8[40];
                v211 = 1;
            }
            v210 = v210 + 1;
            v208 = v208 + 16;
            v209 = v209 + 4;
        } while (v210 < v215);
        v216 = *(uint64_u *)&local_9c8[56];
        if ((v211 & ((int32_t)v216 > 1)) == 0) break;
        v207 = (uint32_t)(v216 - 1);
    }
    *(uint32_u *)&local_9c8[40] = 0;
    v217 = 0;
    v218 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    for (;;) {
        if ((uint32_t)v217 > v180) {
            v219 = *(uint32_u *)&local_9c8[40];
            return (uint64_t)*(uint32_u *)(local_9c8 + ((int64_t)(int32_t)v219 << 2) + 64);
        }
        v220 = (uint32_t)v217;
        for (;;) {
            v221 = (uint32_t)v220;
            v222 = ((uint32_t)v220 <= v180 ? v180 : (uint32_t)v220) + 1;
            v223 = (uint64_t)local_9c8 + (v221 << 4) + 272;
            for (;;) {
                v217 = v221 + 1;
                v224 = *(uint128_t *)v223;
                v220 = (uint32_t)v217;
                v219 = v220 % v197;
                v225 = *(uint128_t *)(local_9c8 + ((uint32_t)((uint32_t)(v221 + 2) % v197) << 4) + 272);
                local_918 = *(uint128_t *)(local_9c8 + ((uint32_t)v219 << 4) + 272);
                local_908 = v224;
                local_928 = v225;
                local_938 = v172;
                sub_1402ad150(local_958, &local_908, &local_918, &local_928, &local_938);
                v226 = *(uint128_t *)local_958;
                if (*(uint32_u *)(local_9c8 + (v219 << 2) + 64) == v180) goto break_1402ad111;
                if (v_fcmp_olt32x4(v226, v218) != 0) break;
                if (v222 == v217) {
                    v219 = *(uint32_u *)&local_9c8[40];
                    return (uint64_t)*(uint32_u *)(local_9c8 + ((int64_t)(int32_t)v219 << 2) + 64);
                }
                v221 = v217;
                v223 = v223 + 16;
            }
            *(uint32_u *)&local_9c8[40] = v219;
            if ((uint32_t)v221 >= v180) {
                return (uint64_t)*(uint32_u *)(local_9c8 + ((int64_t)(int32_t)v219 << 2) + 64);
            }
            v218 = v226;
        }
    break_1402ad111:
        if (v_fcmp_olt32x4(v226, 0) != 0) {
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
