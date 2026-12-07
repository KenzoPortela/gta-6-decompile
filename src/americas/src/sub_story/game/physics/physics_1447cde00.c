#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447cde00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1447cde00(struct class_14667b160 *a1)
{
    uint128_t xmm14;
    int32_t v1, v16, v45, v61, v63, v64, v67, v103, v130, v199, v206, v258, v262, v295, v297, v299, v301;
    void *v2, *v6, *v9, *v10, *v19, *v20, *v49, *v52, *v60, *v62, *v66, *v101, *v104, *v105, *v106, *v116,
        *v118, *v119, *v120, *v121, *v123, *v124, *v125, *v126, *v131, *v169, *v187, *v200, *v202, *v207,
        *v210, *v215, *v217, *v218, *v236, *v238, *v239, *v300, *v306, *v307, *v309, *v311;
    struct class_14667b160 *v3;
    uint128_t v4, v5, v11, v29, v30, v31, v32, v34, v35, v42, v57, v58, v59, v99, v100, v107, v110, v112,
        v113, v140, v141, v142, v143, v145, v146, v153, v162, v163, v178, v179, v180, v181, v185, v186,
        v189, v191, v216, v220, v222, v223, v225, v227, v228, v229, v230, v231, v232, v233, v234, v237,
        v241, v243, v244, v246, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v269, v270,
        v271, v272, v273, v274, v281, v283, v284, v293, v294;
    uint64_t v7, v8, v12, v15, v17, v18, v26, v33, v47, v48, v50, v51, v54, v55, v56, v65, v71, v72, v74,
        v75, v76, v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v93, v94, v96, v102, v108,
        v109, v111, v114, v115, v137, v144, v158, v165, v168, v175, v196, v197, v198, v201, v203, v204,
        v205, v209, v221, v226, v235, v242, v247, v265, v275, v302, v303, v304, v305;
    struct s_1447cde00_32 *v13, *v70, *v79, *v298;
    int32_t v14, v46, v73, v95, v97, v117, v173, v174;
    v256_t v21, v22, v23, v24, v25, v27, v28, v36, v37, v38, v39, v40, v41, v43, v44, v132, v133, v135,
        v136, v138, v139, v147, v148, v149, v150, v151, v152, v154, v155, v176, v177, v182, v183, v192,
        v193, v194, v195, v259, v260, v263, v264, v266, v267, v268, v276, v277, v278, v279, v280, v282,
        v285, v286, v287, v288, v289, v290, v291, v292;
    float v53;
    bool v68, v90, v134;
    uint8_t v69, v91, v156, v166;
    struct class_14667b160 *v92;
    struct class_14667b160 *v98;
    uint16_t v122, v127, v128, v129, v159, v160, v161, v170, v171, v172, v208, v211, v212, v213, v308,
        v310, v312;
    struct s_1447cde00_33 *v157;
    struct s_1447cf650_0 *v164;
    struct s_1447cde00_34 *v167;
    struct class_14667b160 *v184;
    double v188, v190, v219, v224, v240, v245;
    struct s_1447cde00_37 *v214;
    struct class_14667b160 *v261;
    int64_t v296;
    uint64_t local_1b8;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0xd0_32;
    local_1b8 = (uint64_t)a1;
    v2 = (void *)sub_144f97130(v1 > -1 ? (int64_t)v1 << 4 : -1);
    if (v1 >= 1) {
        v3 = (struct class_14667b160 *)local_1b8;
        v4 = *(uint128_u *)((void *)v3 + 144);
        v5 = *(uint128_u *)((void *)v3 + 160);
        v6 = (void *)v3->f0xb0_64;
        v7 = ((int64_t)v1 << 1) + ((int64_t)v1 << 2);
        v8 = 0;
        v9 = v2;
        do {
            v10 = v6 + v8;
            v11 = insert128((uint128_t)*(uint32_u *)v10, *(uint16_u *)(v10 + 4), 32, 16);
            v8 = v8 + 6;
            *(uint128_t *)v9 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v11, v11, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v5, v5, 0, 1, 2, 0))));
            v9 = v9 + 16;
        } while (v7 != v8);
    }
    if (v1 == 0) {
        return;
    }
    v12 = local_1b8;
    v13 = *(ptr_u *)(v12 + 136);
    *(v256_u *)local_138 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(v256_u *)local_158 = v256(0x8, 0x8, 0x8, 0x8);
    *(v256_u *)local_178 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
    v14 = 0;
    do {
        if (v14 == 1000) break;
        v15 = v12 + 208;
        v16 = *(uint32_u *)v15;
        local_1ac = v14;
        v17 = (int64_t)v16 << 2;
        v18 = v16 < 0 ? 0xffffffffffffffff : v17;
        v19 = (void *)sub_144f97130(v18);
        v20 = (void *)sub_144f97130(v18);
        v21 = *(v256_u *)local_138;
        v22 = *(v256_u *)local_158;
        v23 = *(v256_u *)local_178;
        v24 = concat256_128(__clobbered_ymm14h, xmm14);
        v25 = v_eq32x8(v24, v24);
        if (v16 >= 1) {
            v26 = (uint64_t)((uint32_t)(v16 + 7) >> 3) << 5;
            v27 = zext256_64((uint64_t)((int64_t)v16 - 1));
            v28 = xor256(v21, v_shuffle64x4(v27, v27, 0, 0, 0, 0));
            v29 = u128(0x1, 0x0);
            v30 = u128(0x3, 0x2);
            v31 = u128(0x5, 0x4);
            v32 = u128(0x7, 0x6);
            v33 = 0;
            v34 = u128(0x300000002, 0x100000000);
            v35 = u128(0x700000006, 0x500000004);
            do {
                v36 = concat256_128(v30, v29);
                v37 = concat256_128(v32, v31);
                v38 = v_add64x4(v22, v36);
                v39 = v_add64x4(v22, v37);
                v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v21, v37), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(v21, v36), v28)));
                v41 = xor256(v25, v_shuffle64x4(v40, v40, 0, 2, 1, 3));
                v42 = ((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41));
                v43 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v42, v42, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v33,   v19,   v34,   trunc128_256(v43),   v35,   extract128_256(v43, 128));
                __unknown("unlifted vpmaskmovd mem=rw",   v33,   v20,   v34,   trunc128_256(v43),   v35,   extract128_256(v43, 128));
                v44 = v_add32x8(v23, concat256_128(v35, v34));
                v33 = v33 + 32;
                v29 = trunc128_256(v38);
                v30 = extract128_256(v38, 128);
                v31 = trunc128_256(v39);
                v32 = extract128_256(v39, 128);
                v34 = trunc128_256(v44);
                v35 = extract128_256(v44, 128);
            } while (v26 != v33);
        }
        sub_1447cee10(v20, v20 + v17, (int64_t)v16, v2);
        v45 = *(uint32_u *)v15;
        if (__builtin_expect(!!(v45 < 2), 0)) {
            if (v20 == NULL) {
                v46 = v45;
            } else {
                sub_144d9c130(v20);
                v46 = *(uint32_u *)(local_1b8 + 208);
            }
        } else {
            v47 = (uint32_t)(v45 - 1);
            v48 = 0;
            v49 = v20;
            v50 = v45;
            do {
                v51 = *(int32_u *)(v20 + (v48 << 2));
                v48 = v48 + 1;
                v52 = v2 + (v51 << 4);
                v53 = 0.001f + *(float_u *)v52;
                v54 = 1;
                for (;;) {
                    v55 = *(int32_u *)(v49 + (v54 << 2));
                    v12 = v55 << 4;
                    v56 = (uint64_t)v2 + v12;
                    if (!(v53 >= *(float_u *)v56)) break;
                    v57 = v_fsub32x4(*(uint128_t *)v52, *(uint128_u *)v56);
                    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    if (1.0000001e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)))) {
                        v60 = v19 + (v51 << 2);
                        v61 = *(uint32_u *)v60;
                        v62 = v19 + (v55 << 2);
                        v63 = *(uint32_u *)v62;
                        v64 = v61 < v63 ? v61 : v63;
                        *(uint32_u *)v60 = v64;
                        *(uint32_u *)v62 = v64;
                        v56 = (uint32_t)v61;
                    }
                    v54 = v54 + 1;
                    if (v50 == v54) {
                        v12 = v56;
                        break;
                    }
                }
                v49 = v49 + 4;
                v50 = v50 - 1;
            } while (v48 != v47);
            sub_144d9c130(v20);
            v46 = *(uint32_u *)(local_1b8 + 208);
        }
        v65 = (int32_t)v46;
        v66 = (void *)sub_144f97130(v65);
        memset(v66, 0, v65);
        v67 = *(uint32_u *)(local_1b8 + 212);
        v68 = v67 < 1;
        if (!v68) {
            v69 = *(uint8_t *)(local_1b8 + 16);
            v70 = v13;
            v71 = 0;
            v72 = v67;
            do {
                v12 = (v71 << 4) + (uint64_t)v13;
                v73 = (uint32_t)v70->f0x3_8 & 7;
                if (v73 == 0) {
                    v74 = 4;
                    v75 = 6;
                    v76 = 8;
                    *(uint8_t *)(v66 + *(int32_u *)(v19 + ((uint64_t)*(uint16_u *)((void *)v70 + v74) << 2))) = 1;
                    v77 = v75 + (uint64_t)v70;
                    v78 = *(int32_u *)(v19 + ((uint64_t)*(uint16_u *)v77 << 2));
                    *(uint8_t *)(v66 + v78) = 1;
                    v79 = (struct s_1447cde00_32 *)(v12 + v76);
                    v12 = v78;
                } else {
                    if (__builtin_expect(!!(v69 != 5), 0)) {
                        v80 = 4;
                        v81 = 6;
                        v82 = 8;
                        *(uint8_t *)(v66 + *(int32_u *)(v19 + ((uint64_t)*(uint16_u *)((void *)v70 + v80) << 2))) = 1;
                        v83 = v81 + (uint64_t)v70;
                    } else if (v73 == 4) {
                        v83 = v12;
                        v82 = 8;
                    } else {
                        if (v73 == 2) {
                            v84 = v12;
                            v85 = 8;
                            v86 = *(int32_u *)(v19 + ((uint64_t)*(uint16_u *)v84 << 2));
                            *(uint8_t *)(v66 + v86) = 1;
                            v79 = (struct s_1447cde00_32 *)(v12 + v85);
                            v12 = v86;
                            goto continue_b30;
                        }
                        if (v73 == 1) {
                            v79 = v70;
                            goto continue_b30;
                        }
                        *(uint8_t *)(v66 + *(int32_u *)(v19 + ((uint64_t)v70->f0x4_16 << 2))) = 1;
                        v87 = 6;
                        v88 = 8;
                        v82 = 10;
                        *(uint8_t *)(v66 + *(int32_u *)(v19 + ((uint64_t)*(uint16_u *)((void *)v70 + v87) << 2))) = 1;
                        v83 = v88 + (uint64_t)v70;
                    }
                    v89 = *(int32_u *)(v19 + ((uint64_t)*(uint16_u *)v83 << 2));
                    *(uint8_t *)(v66 + v89) = 1;
                    v79 = (struct s_1447cde00_32 *)(v12 + v82);
                    v12 = v89;
                }
            continue_b30:
                *(uint8_t *)(v66 + *(int32_u *)(v19 + ((uint64_t)v79->f0x0_16 << 2))) = 1;
                v70 = (void *)v70 + 16;
                v71 = v71 + 1;
                v72 = v72 - 1;
            } while (v72 != 0);
        }
        v90 = v46 == 0;
        if ((int32_t)v46 < 1) {
            if (v90) {
                v91 = 1;
                goto L_b60;
            }
            v92 = (struct class_14667b160 *)local_1b8;
            v92->f0xd0_32 = 0;
        } else {
            v93 = v46;
            v94 = 0;
            v95 = 0;
            do {
                v96 = v94 + 1;
                v97 = v95 + *(uint8_t *)(v66 + v94);
                v94 = v96;
                v95 = v97;
            } while (v93 != v94);
            if (v46 == v97) {
                v91 = 1;
                sub_144d9c130(v66);
                goto L_b62;
            }
            v98 = (struct class_14667b160 *)local_1b8;
            v99 = *(uint128_u *)((void *)v98 + 144);
            v100 = *(uint128_u *)((void *)v98 + 160);
            v101 = (void *)(v98->f0xb0_64 + 4);
            v102 = 0;
            v103 = 0;
            v104 = v2;
            v105 = v101;
            do {
                if (*(uint8_t *)(v66 + v102) != 1) {
                    v106 = v19 + (v102 << 2);
                    *(uint32_u *)v106 = *(uint32_u *)(v19 + ((int64_t)*(int32_u *)v106 << 2));
                    v103 = v103 + 1;
                } else {
                    *(uint32_u *)(v19 + (v102 << 2)) = (uint32_t)v102 - v103;
                    v107 = insert128((uint128_t)*(uint32_u *)(v105 - 4), *(uint16_u *)v105, 32, 16);
                    *(uint128_t *)(v104 - ((int64_t)v103 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v99, v99, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v107, v107, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v100, v100, 0, 1, 2, 0))));
                }
                v102 = v102 + 1;
                v104 = v104 + 16;
                v105 = v105 + 6;
            } while (v93 != v102);
            v92 = (struct class_14667b160 *)local_1b8;
            v92->f0xd0_32 = v97;
            if (v97 != 0) {
                v108 = (uint64_t)v97 << 4;
                v109 = 0;
                do {
                    v110 = *(uint128_t *)((void *)v92 + 144);
                    v111 = v109 + 16;
                    v112 = rcpps(v110);
                    v113 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v112, v110, u128(0xbf800000bf800000, 0xbf800000bf800000)), v112, v_fneg32x4(v112)), v_fsub32x4(*(uint128_t *)((void *)v92 + 160), *(uint128_u *)(v2 + v109)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    *(uint32_u *)(v101 - 4) = v_shuffle16x8(v113, v113, 0, 2, 2, 3, 4, 5, 6, 7);
                    *(uint16_u *)v101 = (uint16_t)(v113 >> 64);
                    v109 = v111;
                    v101 = v101 + 6;
                } while (v108 != v109);
            }
        }
        if (v68) {
            v91 = 0;
        } else {
            v114 = (int64_t)v67 << 4;
            v115 = 0;
            do {
                v116 = (void *)v13 + v115;
                v117 = (uint32_t)*(uint8_t *)(v116 + 3) & 7;
                if (__builtin_expect(!!(v117 == 0 || v92->f0x10_8 != 5), 0)) {
                    v118 = v116 + 4;
                    *(uint16_u *)v118 = *(uint16_u *)(v19 + ((uint64_t)*(uint16_u *)v118 << 2));
                    v119 = v116 + 6;
                    *(uint16_u *)v119 = *(uint16_u *)(v19 + ((uint64_t)*(uint16_u *)v119 << 2));
                    v120 = v116 + 8;
                    *(uint16_u *)v120 = *(uint16_u *)(v19 + ((uint64_t)*(uint16_u *)v120 << 2));
                } else if (v117 == 4 || v117 == 2) {
                    v121 = v116 + 8;
                    v122 = *(uint16_u *)(v19 + ((uint64_t)*(uint16_u *)v121 << 2));
                    *(uint16_u *)v116 = *(uint16_u *)(v19 + ((uint64_t)*(uint16_u *)v116 << 2));
                    *(uint16_u *)v121 = v122;
                } else if (v117 != 1) {
                    v123 = v116 + 4;
                    v124 = v116 + 6;
                    v125 = v116 + 8;
                    v126 = v116 + 10;
                    v127 = *(uint16_u *)(v19 + ((uint64_t)*(uint16_u *)v124 << 2));
                    v128 = *(uint16_u *)(v19 + ((uint64_t)*(uint16_u *)v125 << 2));
                    v129 = *(uint16_u *)(v19 + ((uint64_t)*(uint16_u *)v126 << 2));
                    *(uint16_u *)v123 = *(uint16_u *)(v19 + ((uint64_t)*(uint16_u *)v123 << 2));
                    *(uint16_u *)v124 = v127;
                    *(uint16_u *)v125 = v128;
                    *(uint16_u *)v126 = v129;
                } else {
                    *(uint16_u *)v116 = *(uint16_u *)(v19 + ((uint64_t)*(uint16_u *)v116 << 2));
                }
                v115 = v115 + 16;
            } while (v114 != v115);
            v91 = 0;
        }
    L_b60:
        if (v66 != NULL) {
            sub_144d9c130(v66);
        }
    L_b62:
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
        v12 = local_1b8;
        v14 = local_1ac + 1;
        xmm14 = trunc128_256(v25);
    } while (v91 == 0);
    v130 = *(uint32_u *)(v12 + 212);
    v131 = (void *)sub_144f97130(v130 < 0 ? -1 : (int64_t)v130 << 2);
    v132 = *(v256_u *)local_138;
    v133 = *(v256_u *)local_158;
    v134 = v130 < 1;
    if (!v134) {
        v135 = *(v256_u *)local_178;
        v136 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v137 = (uint64_t)((uint32_t)(v130 + 7) >> 3) << 5;
        v138 = zext256_64((uint64_t)((int64_t)v130 - 1));
        v139 = xor256(v132, v_shuffle64x4(v138, v138, 0, 0, 0, 0));
        v140 = u128(0x1, 0x0);
        v141 = u128(0x3, 0x2);
        v142 = u128(0x5, 0x4);
        v143 = u128(0x7, 0x6);
        v144 = 0;
        v145 = u128(0x300000002, 0x100000000);
        v146 = u128(0x700000006, 0x500000004);
        do {
            v147 = concat256_128(v141, v140);
            v148 = concat256_128(v143, v142);
            v149 = v_add64x4(v133, v147);
            v150 = v_add64x4(v133, v148);
            v151 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v132, v148), v139)), v_truncsats32to16x8(v_sgt64x4(xor256(v132, v147), v139)));
            v152 = xor256(v_shuffle64x4(v151, v151, 0, 2, 1, 3), v_eq32x8(v136, v136));
            v153 = ((uint128_t)v_truncsats32to16x4(extract128_256(v152, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v152));
            v154 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v153, v153, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v144,   v131,   v145,   trunc128_256(v154),   v146,   extract128_256(v154, 128));
            v155 = v_add32x8(v135, concat256_128(v146, v145));
            v144 = v144 + 32;
            v140 = trunc128_256(v149);
            v141 = extract128_256(v149, 128);
            v142 = trunc128_256(v150);
            v143 = extract128_256(v150, 128);
            v145 = trunc128_256(v155);
            v146 = extract128_256(v155, 128);
        } while (v137 != v144);
        v156 = *(uint8_t *)(local_1b8 + 16);
        v157 = (void *)v13 + 3;
        v158 = 0;
        do {
            if ((v157->f0x0_8 & 7) != 0 && v156 == 5) goto continue_b75;
            v159 = v157->f0x1_16;
            v160 = v157->f0x3_16;
            if (v159 != v160) {
                v161 = v157->f0x5_16;
                if (((v160 == v161) | (v159 == v161)) == 0) {
                    v162 = *(uint128_t *)(v2 + ((uint32_t)v161 << 4));
                    v163 = *(uint128_t *)(v2 + ((uint32_t)v159 << 4));
                    local_108 = *(uint128_t *)(v2 + ((uint32_t)v160 << 4));
                    local_f8 = v163;
                    local_118 = v162;
                    if ((uint8_t)sub_1447cf570(&local_f8, &local_108, &local_118) == 0) goto continue_b75;
                }
            }
            *(uint32_u *)(v131 + (v158 << 2)) = 0xffffffff;
        continue_b75:
            v158 = v158 + 1;
            v157 = (void *)v157 + 16;
        } while ((uint64_t)v130 != v158);
    }
    v164 = (struct s_1447cf650_0 *)sub_144f97130(mulhi_u64((uint64_t)v130, 12) == 0 ? (int64_t)v130 * 12 : -1);
    if (v134) {
        v165 = 0;
    } else {
        v166 = *(uint8_t *)(local_1b8 + 16);
        v167 = (void *)v13 + 3;
        v165 = 0;
        v168 = 0;
        do {
            if ((v167->f0x0_8 & 7) == 0 || v166 != 5) {
                v169 = (void *)v164 + (int64_t)(int32_t)v165 * 12;
                *(uint32_u *)v169 = v168;
                v170 = v167->f0x3_16;
                v171 = v167->f0x1_16;
                v172 = v167->f0x5_16;
                v173 = v171 < v170 ? (uint32_t)v171 : (uint32_t)v170;
                v174 = v171 > v170 ? (uint32_t)v171 : (uint32_t)v170;
                *(uint32_u *)(v169 + 4) = (uint16_t)v173 >= v172 ? (uint32_t)v172 : v173;
                *(uint32_u *)(v169 + 8) = (uint16_t)v174 <= v172 ? (uint32_t)v172 : v174;
                v165 = (uint32_t)v165 + 1;
            }
            v168 = v168 + 1;
            v167 = (void *)v167 + 16;
        } while ((uint64_t)v130 != v168);
    }
    v175 = (int32_t)v165;
    sub_1447cf650(v164, (void *)v164 + v175 * 12, v175);
    if ((int32_t)v165 < 2) {
        v176 = *(v256_u *)local_138;
        v177 = *(v256_u *)local_158;
        if (v164 == NULL) {
            v178 = trunc128_256(v176);
            v179 = extract128_256(v176, 128);
            v180 = trunc128_256(v177);
            v181 = extract128_256(v177, 128);
        } else {
            sub_144d9c130(v164);
            v182 = *(v256_u *)local_158;
            v183 = *(v256_u *)local_138;
            v178 = trunc128_256(v183);
            v179 = extract128_256(v183, 128);
            v180 = trunc128_256(v182);
            v181 = extract128_256(v182, 128);
        }
    } else {
        v184 = (struct class_14667b160 *)local_1b8;
        local_1a0 = (uint64_t)v164;
        local_188 = (uint32_t)(v165 - 1);
        local_190 = (uint32_t)v165;
        local_1a8 = (uint64_t)v164 + 20;
        v185 = *(uint128_t *)((void *)v184 + 144);
        v186 = *(uint128_t *)((void *)v184 + 160);
        v187 = (void *)v184->f0xb0_64;
        local_198 = v184->f0x88_64;
        v188 = (double)as_f32((uint32_t)v185);
        v189 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v185, v185, 1, 2, 6, 7));
        v190 = (double)as_f32((uint32_t)v186);
        v191 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v186, v186, 1, 2, 6, 7));
        v192 = v_shuffle32x8(v_shuffle64x4(zext256_128(v189), zext256_128(v189), 0, 0, 1, 3), zext256_128(insert128(v185, as_u64(v188), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
        v193 = v_shuffle64x4(v192, v192, 0, 1, 2, 0);
        v194 = v_shuffle32x8(v_shuffle64x4(zext256_128(v191), zext256_128(v191), 0, 0, 1, 3), zext256_128(insert128(v186, as_u64(v190), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
        v195 = v_shuffle64x4(v194, v194, 0, 1, 2, 0);
        v196 = 0;
        v197 = 1;
        do {
            v198 = v196 * 12;
            v199 = *(uint32_u *)((void *)v164 + v198);
            v200 = v131 + ((int64_t)v199 << 2);
            if (*(uint32_u *)v200 != (uint32_t)v199) goto continue_b108;
            v201 = local_198;
            v202 = (void *)local_1a8;
            v203 = local_1a0 + v198;
            local_1ac = *(uint32_u *)(v203 + 4);
            v204 = (int64_t)v199 << 4;
            v205 = local_190;
            *(ptr_u *)local_178 = (void *)v13 + v204 + 4;
            local_180 = v201 + v204 + 4;
            while (local_1ac == *(uint32_u *)(v202 - 4)) {
                if (*(uint32_u *)(v203 + 8) != *(uint32_u *)v202) break;
                if (*(uint32_u *)v200 == -1) goto continue_1447ceb2b;
                v206 = *(uint32_u *)(v202 - 8);
                v207 = v131 + ((int64_t)v206 << 2);
                if (*(uint32_u *)v207 == -1) goto continue_1447ceb2b;
                v208 = *(uint16_u *)*(uint64_u *)local_178;
                v209 = (int64_t)v206 << 4;
                v210 = (void *)v13 + v209;
                v211 = *(uint16_u *)(v210 + 4);
                if (v208 != v211 && v208 != *(uint16_u *)(v210 + 6) && v208 != *(uint16_u *)(v210 + 8)) goto continue_1447ceb2b;
                v212 = *(uint16_u *)(*(uint64_u *)local_178 + 2);
                if (v212 != v211 && v212 != *(uint16_u *)(v210 + 6) && v212 != *(uint16_u *)(v210 + 8)) goto continue_1447ceb2b;
                v213 = *(uint16_u *)(*(uint64_u *)local_178 + 4);
                if (v213 != v211 && v213 != *(uint16_u *)(v210 + 6) && v213 != *(uint16_u *)(v210 + 8)) goto continue_1447ceb2b;
                v214 = (struct s_1447cde00_37 *)local_180;
                v215 = v187 + (uint64_t)v214->f0x4_16 * 6;
                v216 = insert128((uint128_t)*(uint32_u *)v215, *(uint16_u *)(v215 + 4), 32, 16);
                v217 = v187 + (uint64_t)v214->f0x2_16 * 6;
                v218 = v187 + (uint64_t)v214->f0x0_16 * 6;
                v219 = f64_fma(v188, (double)(int32_t)*(int16_u *)v217, v190);
                v220 = insert128(insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), as_u64(v219), 0, 64), as_u32((float)v219), 0, 32);
                v221 = v_fconvert64to32x2(v_fmuladd64x2(v189, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v217 + 2))), v191));
                v222 = v_shuffle32x4(v_shuffle32x4(insert128(v220, v221, 64, 64), (uint128_t)v221, 0, 2, 5, 7), v220, 0, 1, 2, 4);
                v223 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v193, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v216, v216, 0, 1, 2, 0, 4, 5, 6, 7))), v195)), v222);
                v224 = f64_fma(v188, (double)(int32_t)*(int16_u *)v218, v190);
                v225 = insert128(insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), as_u64(v224), 0, 64), as_u32((float)v224), 0, 32);
                v226 = v_fconvert64to32x2(v_fmuladd64x2(v189, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v218 + 2))), v191));
                v227 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v225, v226, 64, 64), (uint128_t)v226, 0, 2, 5, 7), v225, 0, 1, 2, 4), v222);
                v228 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v223, v223, 2, 0, 5, 7)), v_shuffle32x4(v227, v227, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v227, v227, 2, 0, 5, 7), v_shuffle32x4(v223, v223, 1, 2, 4, 7)));
                v229 = v_shuffle32x4(v_fmul32x4(v228, v228), 0, 0, 1, 2, 7);
                v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
                if ((v_fcmp_une32x4(v231, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v232 = rsqrtps(v231);
                    v233 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v231) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v232, v232), v231), u128(0x3f0000003f000000, 0x3f0000003f000000)), v232, v232), v231);
                    v234 = rcpps(v233);
                    v228 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v234, v233, u128(0xbf800000bf800000, 0xbf800000bf800000))), v234, v234), v228);
                }
                v235 = local_198 + v209;
                v236 = v187 + (uint64_t)*(uint16_u *)(v235 + 8) * 6;
                v237 = insert128((uint128_t)*(uint32_u *)v236, *(uint16_u *)(v236 + 4), 32, 16);
                v238 = v187 + (uint64_t)*(uint16_u *)(v235 + 6) * 6;
                v239 = v187 + (uint64_t)*(uint16_u *)(v235 + 4) * 6;
                v240 = f64_fma(v188, (double)(int32_t)*(int16_u *)v238, v190);
                v241 = insert128(insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), as_u64(v240), 0, 64), as_u32((float)v240), 0, 32);
                v242 = v_fconvert64to32x2(v_fmuladd64x2(v189, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v238 + 2))), v191));
                v243 = v_shuffle32x4(v_shuffle32x4(insert128(v241, v242, 64, 64), (uint128_t)v242, 0, 2, 5, 7), v241, 0, 1, 2, 4);
                v244 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v193, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v237, v237, 0, 1, 2, 0, 4, 5, 6, 7))), v195)), v243);
                v245 = f64_fma(v188, (double)(int32_t)*(int16_u *)v239, v190);
                v246 = insert128(insert128(v185, as_u64(v245), 0, 64), as_u32((float)v245), 0, 32);
                v247 = v_fconvert64to32x2(v_fmuladd64x2(v189, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v239 + 2))), v191));
                v248 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v246, v247, 64, 64), (uint128_t)v247, 0, 2, 5, 7), v246, 0, 1, 2, 4), v243);
                v249 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v244, v244, 2, 0, 5, 7)), v_shuffle32x4(v248, v248, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v248, v248, 2, 0, 5, 7), v_shuffle32x4(v244, v244, 1, 2, 4, 7)));
                v250 = v_shuffle32x4(v_fmul32x4(v249, v249), 0, 0, 1, 2, 7);
                v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_une32x4(v252, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                    v253 = rsqrtps(v252);
                    v254 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v252) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v253, v253), v252), u128(0x3f0000003f000000, 0x3f0000003f000000)), v253, v253), v252);
                    v255 = rcpps(v254);
                    v249 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v255, v254, u128(0xbf800000bf800000, 0xbf800000bf800000))), v255, v255), v249);
                }
                v256 = v_shuffle32x4(v_fmul32x4(v249, v228), 0, 0, 1, 2, 7);
                v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7))) > 0.0f) {
                    v258 = v199 < v206 ? v199 : v206;
                    *(uint32_u *)v200 = v258;
                    *(uint32_u *)v207 = v258;
                }
            continue_1447ceb2b:
                v205 = v205 - 1;
                if (v197 == v205) break;
                v202 = v202 + 12;
            }
        continue_b108:
            local_1a8 = local_1a8 + 12;
            v164 = (struct s_1447cf650_0 *)local_1a0;
            v197 = v197 + 1;
            v196 = v196 + 1;
        } while (v196 != local_188);
        sub_144d9c130(v164);
        v259 = *(v256_u *)local_158;
        v260 = *(v256_u *)local_138;
        v178 = trunc128_256(v260);
        v179 = extract128_256(v260, 128);
        v180 = trunc128_256(v259);
        v181 = extract128_256(v259, 128);
    }
    v261 = (struct class_14667b160 *)local_1b8;
    v262 = v261->f0xd4_32;
    if (v262 >= 1) {
        v263 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v264 = v_eq32x8(v263, v263);
        v265 = (uint64_t)((uint32_t)(v262 + 7) >> 3) << 5;
        v266 = zext256_64((uint64_t)((int64_t)v262 - 1));
        v267 = concat256_128(v179, v178);
        v268 = xor256(v267, v_shuffle64x4(v266, v266, 0, 0, 0, 0));
        v269 = u128(0x5, 0x4);
        v270 = u128(0x7, 0x6);
        v271 = (uint32_t)v262;
        v272 = 0;
        v273 = u128(0x1, 0x0);
        v274 = u128(0x3, 0x2);
        v275 = 0;
        do {
            v276 = concat256_128(v270, v269);
            v277 = concat256_128(v274, v273);
            v278 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v267, v276), v268)), v_truncsats32to16x8(v_sgt64x4(xor256(v267, v277), v268)));
            v279 = v_shuffle64x4(v278, v278, 0, 2, 1, 3);
            v280 = xor256(v279, v264);
            v281 = ((uint128_t)v_truncsats32to16x4(extract128_256(v280, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v280));
            v282 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v281, v281, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v275,   v131,   trunc128_256(v282),   extract128_256(v282, 128),   &v283,   &v284);
            v275 = v275 + 32;
            v285 = concat256_128(v181, v180);
            v286 = v_add64x4(v285, v277);
            v287 = v_add64x4(v285, v276);
            v288 = concat256_128(v_truncsats32to16x8(v_eq64x4(v276, v_zext32to64x4(v283))), v_truncsats32to16x8(v_eq64x4(v277, v_zext32to64x4(v284))));
            v289 = v_shuffle64x4(v288, v288, 0, 2, 1, 3);
            v290 = concat256_128(v272, v271);
            v291 = v_add32x8(v290, xor256(v_shuffle64x4(v289, v289, 0, 2, 1, 3), v264));
            v269 = trunc128_256(v287);
            v270 = extract128_256(v287, 128);
            v271 = trunc128_256(v291);
            v272 = extract128_256(v291, 128);
            v273 = trunc128_256(v286);
            v274 = extract128_256(v286, 128);
        } while (v265 != v275);
        v292 = v_select32x8(v_shuffle64x4(v279, v279, 0, 2, 1, 3), v290, v291);
        v293 = v_add32x4(v_shuffle32x4(extract128_256(v292, 128), trunc128_256(v292), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v292, 128), trunc128_256(v292), 1, 3, 5, 7));
        v294 = v_add32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7));
        v295 = v_add32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
        if (v262 != v295) {
            v296 = 0;
            v297 = 0;
            v298 = v13;
            v299 = v262;
            do {
                v300 = v131 + (v296 << 2);
                v301 = *(uint32_u *)v300;
                if ((uint64_t)v296 != (uint32_t)v301) {
                    if (v301 != -1) {
                        *(uint32_u *)v300 = *(uint32_u *)(v131 + ((int64_t)v301 << 2));
                    }
                    v297 = v297 + 1;
                } else {
                    *(uint32_u *)v300 = (uint32_t)v296 - v297;
                    v302 = v297;
                    *(uint128_u *)((void *)v298 - (v302 << 4)) = *(uint128_u *)v298;
                    v303 = v261->f0x118_64 + v296;
                    *(uint8_t *)(v303 - v302) = *(uint8_t *)v303;
                    v299 = v261->f0xd4_32;
                }
                v296 = v296 + 1;
                v298 = (void *)v298 + 16;
            } while (v296 < v299);
            v261->f0xd4_32 = v295;
            if (v295 < 1) {
                sub_144d9c130(v131);
                goto L_b136;
            }
            v304 = (uint64_t)(uint32_t)v295 << 4;
            v305 = 0;
            do {
                v306 = (void *)v13 + v305;
                if ((*(uint8_t *)(v306 + 3) & 7) != 0 && v261->f0x10_8 == 5) goto continue_b133;
                v307 = v306 + 10;
                v308 = *(uint16_u *)v307;
                if (v308 != 0xffff) {
                    *(uint16_u *)v307 = *(uint16_u *)(v131 + ((uint64_t)v308 << 2));
                }
                v309 = v306 + 12;
                v310 = *(uint16_u *)v309;
                if (v310 != 0xffff) {
                    *(uint16_u *)v309 = *(uint16_u *)(v131 + ((uint64_t)v310 << 2));
                }
                v311 = v306 + 14;
                v312 = *(uint16_u *)v311;
                if (v312 != 0xffff) {
                    *(uint16_u *)v311 = *(uint16_u *)(v131 + ((uint64_t)v312 << 2));
                }
            continue_b133:
                v305 = v305 + 16;
            } while (v304 != v305);
        }
    }
    if (v131 != NULL) {
        sub_144d9c130(v131);
    }
L_b136:
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v261->f0x84_16 = v261->f0xd0_16;
    return;
}

void sub_1447cee10(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v10, v15, v16, v17, v22, v23, v24, v30, v33, v41, v44, v53, v78, v81, v91, v98, v105;
    void *v2, *v3, *v4, *v13, *v18, *v25, *v34, *v37, *v39, *v47, *v57, *v58, *v59, *v60, *v65, *v69,
        *v73, *v85, *v96, *v101, *v102, *v106, *v107;
    int64_t v5, v79, v80, v83, v84, v87, v90, v92, v93, v94, v95, v99;
    int32_t v6, v8, v11, v14, v19, v21, v26, v28, v29, v31, v35, v38, v40, v42, v45, v48, v49, v51, v54,
        v56, v62, v66, v82, v88, v89, v100, v103;
    float v7, v9, v12, v20, v27, v32, v36, v43, v46, v50, v52, v55, v61, v63, v67, v68, v86, v97, v104;
    uint32_t v64, v70, v71, v72, v74, v75, v76, v77;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 4;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (__builtin_expect(!!(v5 < 41), 0)) {
                    v6 = *(uint32_u *)v4;
                    v7 = *(float_u *)(a4 + ((int64_t)v6 << 4));
                    v8 = *(uint32_u *)a1;
                    if (!(*(float_u *)(a4 + ((int64_t)v8 << 4)) > v7)) {
                        v9 = v7;
                        v10 = v6;
                    } else {
                        *(uint32_u *)a1 = v6;
                        *(uint32_u *)v4 = v8;
                        v10 = *(int32_u *)v4;
                        v9 = *(float_u *)(a4 + (v10 << 4));
                    }
                    v11 = *(uint32_u *)v3;
                    v12 = *(float_u *)(a4 + ((int64_t)v11 << 4));
                    if (!(v9 > v12)) {
                        v13 = v4;
                    } else {
                        *(uint32_u *)v3 = v10;
                        *(uint32_u *)v4 = v11;
                        v14 = *(uint32_u *)a1;
                        if (!(*(float_u *)(a4 + ((int64_t)v14 << 4)) > v12)) {
                            v13 = v4;
                        } else {
                            *(uint32_u *)v4 = v14;
                            *(uint32_u *)a1 = v11;
                            v13 = v4;
                        }
                    }
                } else {
                    v15 = v5 + 1;
                    v16 = v15 >> 3;
                    v17 = v16 << 2;
                    v18 = a1 + v17;
                    v19 = *(uint32_u *)v18;
                    v20 = *(float_u *)(a4 + ((int64_t)v19 << 4));
                    v21 = *(uint32_u *)a1;
                    if (!(*(float_u *)(a4 + ((int64_t)v21 << 4)) > v20)) {
                        v22 = v19;
                    } else {
                        *(uint32_u *)v18 = v21;
                        *(uint32_u *)a1 = v19;
                        v22 = *(int32_u *)v18;
                        v20 = *(float_u *)(a4 + (v22 << 4));
                    }
                    v23 = v16 << 1;
                    v24 = v15 & 0xfffffffffffffff8;
                    v25 = a1 + v24;
                    v26 = *(uint32_u *)v25;
                    v27 = *(float_u *)(a4 + ((int64_t)v26 << 4));
                    if (v20 > v27) {
                        *(uint32_u *)v25 = v22;
                        *(uint32_u *)v18 = v26;
                        v28 = *(uint32_u *)a1;
                        if (*(float_u *)(a4 + ((int64_t)v28 << 4)) > v27) {
                            *(uint32_u *)v18 = v28;
                            *(uint32_u *)a1 = v26;
                        }
                    }
                    v29 = *(uint32_u *)v4;
                    v30 = -v16;
                    v31 = *(uint32_u *)(v4 - v17);
                    v32 = *(float_u *)(a4 + ((int64_t)v29 << 4));
                    if (!(*(float_u *)(a4 + ((int64_t)v31 << 4)) > v32)) {
                        v33 = v29;
                    } else {
                        *(uint32_u *)v4 = v31;
                        *(uint32_u *)(v4 + (v30 << 2)) = v29;
                        v33 = *(int32_u *)v4;
                        v32 = *(float_u *)(a4 + (v33 << 4));
                    }
                    v34 = v4 + v17;
                    v35 = *(uint32_u *)v34;
                    v36 = *(float_u *)(a4 + ((int64_t)v35 << 4));
                    if (__builtin_expect(!!(v32 > v36), 1)) {
                        *(uint32_u *)v34 = v33;
                        *(uint32_u *)v4 = v35;
                        v37 = v4 + (v30 << 2);
                        v38 = *(uint32_u *)v37;
                        if (*(float_u *)(a4 + ((int64_t)v38 << 4)) > v36) {
                            *(uint32_u *)v4 = v38;
                            *(uint32_u *)v37 = v35;
                        }
                    }
                    v39 = v3 + (v30 << 2);
                    v40 = *(uint32_u *)v39;
                    v41 = -v23;
                    v42 = *(uint32_u *)(v3 - v24);
                    v43 = *(float_u *)(a4 + ((int64_t)v40 << 4));
                    if (!(*(float_u *)(a4 + ((int64_t)v42 << 4)) > v43)) {
                        v44 = v40;
                    } else {
                        *(uint32_u *)v39 = v42;
                        *(uint32_u *)(v3 + (v41 << 2)) = v40;
                        v44 = *(int32_u *)v39;
                        v43 = *(float_u *)(a4 + (v44 << 4));
                    }
                    v45 = *(uint32_u *)v3;
                    v46 = *(float_u *)(a4 + ((int64_t)v45 << 4));
                    if (v43 > v46) {
                        *(uint32_u *)v3 = v44;
                        *(uint32_u *)v39 = v45;
                        v47 = v3 + (v41 << 2);
                        v48 = *(uint32_u *)v47;
                        if (*(float_u *)(a4 + ((int64_t)v48 << 4)) > v46) {
                            *(uint32_u *)v39 = v48;
                            *(uint32_u *)v47 = v45;
                        }
                    }
                    v49 = *(uint32_u *)v4;
                    v50 = *(float_u *)(a4 + ((int64_t)v49 << 4));
                    v51 = *(uint32_u *)v18;
                    if (!(*(float_u *)(a4 + ((int64_t)v51 << 4)) > v50)) {
                        v52 = v50;
                        v53 = v49;
                    } else {
                        *(uint32_u *)v4 = v51;
                        *(uint32_u *)v18 = v49;
                        v53 = *(int32_u *)v4;
                        v52 = *(float_u *)(a4 + (v53 << 4));
                    }
                    v54 = *(uint32_u *)v39;
                    v55 = *(float_u *)(a4 + ((int64_t)v54 << 4));
                    if (!(v52 > v55)) {
                        v13 = v4;
                    } else {
                        *(uint32_u *)v39 = v53;
                        *(uint32_u *)v4 = v54;
                        v56 = *(uint32_u *)v18;
                        if (!(*(float_u *)(a4 + ((int64_t)v56 << 4)) > v55)) {
                            v13 = v4;
                        } else {
                            *(uint32_u *)v4 = v56;
                            *(uint32_u *)v18 = v54;
                            v13 = v4;
                        }
                    }
                }
                while ((uint64_t)v13 > (uint64_t)a1) {
                    v57 = v13 - 4;
                    if (f32_lessgreater(*(float_u *)(a4 + ((int64_t)*(int32_u *)v57 << 4)), *(float_u *)(a4 + ((int64_t)*(int32_u *)v13 << 4)))) break;
                    v13 = v57;
                }
                v58 = v4 + 4;
                while ((uint64_t)v58 < (uint64_t)a2) {
                    if (f32_lessgreater(*(float_u *)(a4 + ((int64_t)*(int32_u *)v58 << 4)), *(float_u *)(a4 + ((int64_t)*(int32_u *)v13 << 4)))) break;
                    v58 = v58 + 4;
                }
                v59 = v58;
                v60 = v13;
                for (;;) {
                    if ((uint64_t)v58 < (uint64_t)a2) {
                        v61 = *(float_u *)(a4 + ((int64_t)*(int32_u *)v13 << 4));
                        v62 = *(uint32_u *)v58;
                        v63 = *(float_u *)(a4 + ((int64_t)v62 << 4));
                        if (!(v63 > v61)) {
                            if (v61 > v63) goto L_b51;
                            if (v58 != v59) {
                                v64 = *(uint32_u *)v59;
                                *(uint32_u *)v59 = v62;
                                *(uint32_u *)v58 = v64;
                            }
                            v59 = v59 + 4;
                        }
                        v58 = v58 + 4;
                        continue;
                    }
                L_b51:
                    if ((uint64_t)v60 <= (uint64_t)a1) {
                        v65 = v60;
                    } else {
                        do {
                            v65 = v60 - 4;
                            v66 = *(uint32_u *)v65;
                            v67 = *(float_u *)(a4 + ((int64_t)v66 << 4));
                            v68 = *(float_u *)(a4 + ((int64_t)*(int32_u *)v13 << 4));
                            if (!(v68 > v67)) {
                                if (v67 > v68) {
                                    v65 = v60;
                                    goto L_b62;
                                }
                                v69 = v13 - 4;
                                if (v60 == v13) {
                                    v13 = v69;
                                } else {
                                    v70 = *(uint32_u *)v69;
                                    *(uint32_u *)v69 = v66;
                                    *(uint32_u *)v65 = v70;
                                    v13 = v69;
                                }
                            }
                            v60 = v65;
                        } while ((uint64_t)v60 > (uint64_t)a1);
                    }
                L_b62:
                    if (v58 == a2 && v65 == a1) break;
                    if (v65 == a1) {
                        v71 = *(uint32_u *)v13;
                        if (v59 == v58) {
                            v72 = v71;
                        } else {
                            *(uint32_u *)v13 = *(uint32_u *)v59;
                            *(uint32_u *)v59 = v71;
                            v72 = *(uint32_u *)v13;
                        }
                        *(uint32_u *)v13 = *(uint32_u *)v58;
                        *(uint32_u *)v58 = v72;
                        v58 = v58 + 4;
                        v13 = v13 + 4;
                        v59 = v59 + 4;
                        v60 = a1;
                    } else {
                        v60 = v65 - 4;
                        if (v58 == a2) {
                            v73 = v13 - 4;
                            v74 = *(uint32_u *)v73;
                            if (v65 == v13) {
                                v75 = v74;
                            } else {
                                v76 = *(uint32_u *)v60;
                                *(uint32_u *)v60 = v74;
                                *(uint32_u *)v73 = v76;
                                v75 = v76;
                            }
                            v59 = v59 - 4;
                            *(uint32_u *)v73 = *(uint32_u *)v59;
                            *(uint32_u *)v59 = v75;
                            v13 = v73;
                        } else {
                            v77 = *(uint32_u *)v58;
                            *(uint32_u *)v58 = *(uint32_u *)v60;
                            *(uint32_u *)v60 = v77;
                            v58 = v58 + 4;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v13 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v59)) {
                    sub_1447cee10(v59, a2, a3, a4);
                    v2 = v13;
                    a2 = v13;
                } else {
                    sub_1447cee10(a1, v13, a3, a4);
                    v2 = a2;
                    a1 = v59;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b1;
            } while (a3 != 0);
        }
        v78 = (v1 >> 2) - 1;
        v79 = v78 >> 1;
        v80 = v1 >> 3;
        for (;;) {
            v81 = v80 - 1;
            v82 = *(uint32_u *)(a1 + (v80 << 2) - 4);
            if (v80 > v79) {
                v83 = v81;
            } else {
                v84 = v81;
                do {
                    v85 = a1 + (v84 << 3);
                    if (*(float_u *)(a4 + ((int64_t)*(int32_u *)(v85 + 4) << 4)) > *(float_u *)(a4 + ((int64_t)*(int32_u *)(v85 + 8) << 4))) {
                        v83 = (v84 << 1) + 1;
                    } else {
                        v83 = (v84 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v84 << 2)) = *(uint32_u *)(a1 + (v83 << 2));
                    v84 = v83;
                } while (v84 < v79);
            }
            if (((uint8_t)v1 & 4) == 0 && v83 == v79) {
                *(uint32_u *)(a1 + (v79 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                v83 = v78;
            }
            if (v83 >= v80) {
                v86 = *(float_u *)(a4 + ((int64_t)v82 << 4));
                for (;;) {
                    v87 = (v83 - 1) >> 1;
                    v88 = *(uint32_u *)(a1 + (v87 << 2));
                    if (!(v86 > *(float_u *)(a4 + ((int64_t)v88 << 4)))) break;
                    *(uint32_u *)(a1 + (v83 << 2)) = v88;
                    if (v87 < v80) {
                        v83 = v87;
                        break;
                    }
                    v83 = v87;
                }
            }
            *(uint32_u *)(a1 + (v83 << 2)) = v82;
            if (v80 > 1) {
                v80 = v81;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        for (;;) {
            a2 = a2 - 4;
            v89 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v90 = (uint64_t)a2 - (uint64_t)a1;
            v91 = v90 >> 2;
            v92 = v91 - 1;
            v93 = v92 >> 1;
            if (v93 < 1) {
                v94 = 0;
            } else {
                v95 = 0;
                do {
                    v96 = a1 + (v95 << 3);
                    if (*(float_u *)(a4 + ((int64_t)*(int32_u *)(v96 + 4) << 4)) > *(float_u *)(a4 + ((int64_t)*(int32_u *)(v96 + 8) << 4))) {
                        v94 = (v95 << 1) + 1;
                    } else {
                        v94 = (v95 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v95 << 2)) = *(uint32_u *)(a1 + (v94 << 2));
                    v95 = v94;
                } while (v95 < v93);
            }
            if (((uint8_t)v90 & 4) == 0 && v94 == v93) {
                *(uint32_u *)(a1 + (v93 << 2)) = *(uint32_u *)(a1 + (v91 << 2) - 4);
                v94 = v92;
            }
            if (v94 < 1) goto continue_b111;
            v97 = *(float_u *)(a4 + ((int64_t)v89 << 4));
            for (;;) {
                v98 = v94 - 1;
                v99 = v98 >> 1;
                v100 = *(uint32_u *)(a1 + (v99 << 2));
                if (!(v97 > *(float_u *)(a4 + ((int64_t)v100 << 4)))) break;
                *(uint32_u *)(a1 + (v94 << 2)) = v100;
                if (v98 <= 1) {
                    v94 = 0;
                    break;
                }
                v94 = v99;
            }
        continue_b111:
            *(uint32_u *)(a1 + (v94 << 2)) = v89;
            if (v90 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v101 = a1 + 4;
    if (v101 == a2) {
        return;
    }
    v102 = a1;
    do {
        v103 = *(uint32_u *)(v102 + 4);
        v104 = *(float_u *)(a4 + ((int64_t)v103 << 4));
        if (__builtin_expect(!!(!(*(float_u *)(a4 + ((int64_t)*(int32_u *)a1 << 4)) > v104)), 0)) {
            v105 = *(int32_u *)(v101 - 4);
            v106 = v101;
            while (*(float_u *)(a4 + (v105 << 4)) > v104) {
                *(uint32_u *)v106 = v105;
                v105 = *(int32_u *)(v106 - 8);
                v106 = v106 - 4;
            }
        } else {
            sub_140301860(a1, v101, v102 + 8);
            v106 = a1;
        }
        *(uint32_u *)v106 = v103;
        v107 = v101 + 4;
        v102 = v101;
        v101 = v107;
    } while (v101 != a2);
    return;
}

int8_t sub_1447cf570(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    bool v14;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(v1, *(uint128_u *)a1);
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v3), v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = 1e-6f > as_f32((uint32_t)as_u128(acosf(f32_min_x86(1.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)) & 0x7fffffff)))));
    return v14;
}

void sub_1447cf650(struct s_1447cf650_0 *a1, struct s_1447cf650_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v13, v19, v25, v26, v27, v37, v44, v51, v53, v61, v69, v75, v78, v89, v96, v103,
        v111, v118, v124, v149, v161, v164, v166, v170, v174, v177, v179, v180, v185, v192, v193, v202,
        v214, v219, v231;
    struct s_1447cf650_1 *v2, *v6, *v126, *v127, *v140, *v150, *v158, *v167, *v208;
    void *v3, *v17, *v28, *v29, *v35, *v38, *v42, *v45, *v54, *v55, *v62, *v63, *v67, *v76, *v77, *v79,
        *v81, *v82, *v87, *v90, *v94, *v97, *v104, *v112, *v116, *v125, *v159, *v162, *v168, *v171, *v172,
        *v175, *v178, *v182, *v183, *v186, *v194, *v196, *v200, *v201, *v203, *v206, *v207, *v211, *v221,
        *v223, *v227, *v228, *v229, *v230, *v233, *v236, *v237, *v249;
    int64_t v5, v181, v184, v190, v191, v213, v215, v216, v217, v218, v220, v232;
    int32_t v7, v8, v9, v10, v11, v14, v15, v16, v20, v21, v22, v23, v30, v31, v32, v33, v34, v39, v40,
        v41, v46, v47, v48, v49, v52, v56, v57, v58, v59, v64, v65, v66, v70, v71, v72, v73, v80, v83,
        v84, v85, v86, v91, v92, v93, v98, v99, v100, v101, v105, v106, v107, v108, v109, v113, v114,
        v115, v119, v120, v121, v122, v128, v129, v131, v132, v134, v135, v137, v138, v141, v142, v144,
        v145, v146, v147, v151, v152, v154, v155, v156, v157, v187, v188, v189, v195, v197, v198, v199,
        v204, v205, v209, v210, v212, v222, v224, v225, v226, v234, v235, v240, v241, v242, v243, v245,
        v247, v248;
    uint32_t v12, v18, v24, v36, v43, v50, v60, v68, v74, v88, v95, v102, v110, v117, v123, v148, v160,
        v163, v165, v169, v173, v176;
    bool v130, v136, v143, v153;
    struct s_1447cf650_0 *v133, *v139, *v238, *v239, *v244, *v246;
    uint64_t local_68;
    uint32_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 395), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 12;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 2) * -6148914691236517205) >> 1;
                v6 = (void *)a1 + v5 * 12;
                if (!((int64_t)v4 < 481)) {
                    v26 = ((v4 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v27 = v26 * 12;
                    v28 = (void *)a1 + v27;
                    v29 = v28 + 4;
                    v30 = *(uint32_u *)v29;
                    v31 = a1->f0x4_32;
                    if (v30 >= v31) {
                        if (v30 != v31) {
                            v32 = v30;
                            goto L_b30;
                        }
                        v33 = a1->f0x8_32;
                        v34 = *(uint32_u *)(v28 + 8);
                        if (v34 >= v33 && (v34 != v33 || *(int32_u *)v28 >= (int32_t)a1->f0x0_32)) {
                            v32 = v30;
                            goto L_b30;
                        }
                    }
                    v35 = v28 + 8;
                    v36 = *(uint32_u *)v35;
                    local_60 = v36;
                    v37 = *(uint64_u *)v28;
                    local_68 = v37;
                    *(uint32_u *)v35 = a1->f0x8_32;
                    *(uint64_u *)v28 = a1->f0x0_64;
                    a1->f0x8_32 = v36;
                    a1->f0x0_64 = v37;
                    v32 = *(uint32_u *)v29;
                L_b30:
                    v38 = (void *)a1 + v26 * 24;
                    v39 = *(uint32_u *)(v38 + 4);
                    if (v39 >= v32) {
                        if (v39 != v32) goto L_b53;
                        v40 = *(uint32_u *)(v28 + 8);
                        v41 = *(uint32_u *)(v38 + 8);
                        if (v41 >= v40 && (v41 != v40 || *(int32_u *)v38 >= *(int32_u *)v28)) goto L_b53;
                    }
                    v42 = v38 + 8;
                    v43 = *(uint32_u *)v42;
                    local_60 = v43;
                    v44 = *(uint64_u *)v38;
                    local_68 = v44;
                    v45 = v28 + 8;
                    *(uint32_u *)v42 = *(uint32_u *)v45;
                    *(uint64_u *)v38 = *(uint64_u *)v28;
                    *(uint32_u *)v45 = v43;
                    *(uint64_u *)v28 = v44;
                    v46 = a1->f0x4_32;
                    v47 = *(uint32_u *)v29;
                    if (v47 >= v46) {
                        if (v47 != v46) goto L_b53;
                        v48 = a1->f0x8_32;
                        v49 = *(uint32_u *)v45;
                        if (v49 >= v48 && (v49 != v48 || *(int32_u *)v28 >= (int32_t)a1->f0x0_32)) goto L_b53;
                    }
                    v50 = *(uint32_u *)v45;
                    local_60 = v50;
                    v51 = *(uint64_u *)v28;
                    local_68 = v51;
                    *(uint32_u *)v45 = a1->f0x8_32;
                    *(uint64_u *)v28 = a1->f0x0_64;
                    a1->f0x8_32 = v50;
                    a1->f0x0_64 = v51;
                L_b53:
                    v52 = v6->f0x4_32;
                    v53 = ((-v26 << 1) - v26) << 2;
                    v54 = (void *)v6 + v53;
                    v55 = v54 + 4;
                    v56 = *(uint32_u *)v55;
                    if (v52 >= v56) {
                        if (v52 != v56) {
                            v57 = v52;
                            goto L_b59;
                        }
                        v58 = *(uint32_u *)(v54 + 8);
                        v59 = v6->f0x8_32;
                        if (v59 >= v58 && (v59 != v58 || (int32_t)v6->f0x0_32 >= *(int32_u *)v54)) {
                            v57 = v52;
                            goto L_b59;
                        }
                    }
                    v60 = v6->f0x8_32;
                    local_60 = v60;
                    v61 = v6->f0x0_64;
                    local_68 = v61;
                    v62 = v54 + 8;
                    v6->f0x8_32 = *(uint32_u *)v62;
                    v6->f0x0_64 = *(uint64_u *)v54;
                    *(uint32_u *)v62 = v60;
                    *(uint64_u *)v54 = v61;
                    v57 = v6->f0x4_32;
                L_b59:
                    v63 = (void *)v6 + v27;
                    v64 = *(uint32_u *)(v63 + 4);
                    if (v64 >= v57) {
                        if (v64 != v57) goto L_b75;
                        v65 = v6->f0x8_32;
                        v66 = *(uint32_u *)(v63 + 8);
                        if (v66 >= v65 && (v66 != v65 || *(int32_u *)v63 >= (int32_t)v6->f0x0_32)) goto L_b75;
                    }
                    v67 = v63 + 8;
                    v68 = *(uint32_u *)v67;
                    local_60 = v68;
                    v69 = *(uint64_u *)v63;
                    local_68 = v69;
                    *(uint32_u *)v67 = v6->f0x8_32;
                    *(uint64_u *)v63 = v6->f0x0_64;
                    v6->f0x8_32 = v68;
                    v6->f0x0_64 = v69;
                    v70 = *(uint32_u *)v55;
                    v71 = v6->f0x4_32;
                    if (v71 >= v70) {
                        if (v71 != v70) goto L_b75;
                        v72 = *(uint32_u *)(v54 + 8);
                        v73 = v6->f0x8_32;
                        if (v73 >= v72 && (v73 != v72 || (int32_t)v6->f0x0_32 >= *(int32_u *)v54)) goto L_b75;
                    }
                    v74 = v6->f0x8_32;
                    local_60 = v74;
                    v75 = v6->f0x0_64;
                    local_68 = v75;
                    v76 = v54 + 8;
                    v6->f0x8_32 = *(uint32_u *)v76;
                    v6->f0x0_64 = *(uint64_u *)v54;
                    *(uint32_u *)v76 = v74;
                    *(uint64_u *)v54 = v75;
                L_b75:
                    v77 = v3 + v53;
                    v78 = v26 << 1;
                    v79 = v77 + 4;
                    v80 = *(uint32_u *)v79;
                    v81 = v3 + (((-v78 << 1) - v78) << 2);
                    v82 = v81 + 4;
                    v83 = *(uint32_u *)v82;
                    if (v80 >= v83) {
                        if (v80 != v83) {
                            v84 = v80;
                            goto L_b81;
                        }
                        v85 = *(uint32_u *)(v81 + 8);
                        v86 = *(uint32_u *)(v77 + 8);
                        if (v86 >= v85 && (v86 != v85 || *(int32_u *)v77 >= *(int32_u *)v81)) {
                            v84 = v80;
                            goto L_b81;
                        }
                    }
                    v87 = v77 + 8;
                    v88 = *(uint32_u *)v87;
                    local_60 = v88;
                    v89 = *(uint64_u *)v77;
                    local_68 = v89;
                    v90 = v81 + 8;
                    *(uint32_u *)v87 = *(uint32_u *)v90;
                    *(uint64_u *)v77 = *(uint64_u *)v81;
                    *(uint32_u *)v90 = v88;
                    *(uint64_u *)v81 = v89;
                    v84 = *(uint32_u *)v79;
                L_b81:
                    v91 = *(uint32_u *)((void *)a2 - 8);
                    if (v91 >= v84) {
                        if (v91 != v84) goto L_b92;
                        v92 = *(uint32_u *)(v77 + 8);
                        v93 = *(uint32_u *)((void *)a2 - 4);
                        if (v93 >= v92 && (v93 != v92 || *(int32_u *)v3 >= *(int32_u *)v77)) goto L_b92;
                    }
                    v94 = (void *)a2 - 4;
                    v95 = *(uint32_u *)v94;
                    local_60 = v95;
                    v96 = *(uint64_u *)v3;
                    local_68 = v96;
                    v97 = v77 + 8;
                    *(uint32_u *)v94 = *(uint32_u *)v97;
                    *(uint64_u *)v3 = *(uint64_u *)v77;
                    *(uint32_u *)v97 = v95;
                    *(uint64_u *)v77 = v96;
                    v98 = *(uint32_u *)v82;
                    v99 = *(uint32_u *)v79;
                    if (v99 >= v98) {
                        if (v99 != v98) goto L_b92;
                        v100 = *(uint32_u *)(v81 + 8);
                        v101 = *(uint32_u *)v97;
                        if (v101 >= v100 && (v101 != v100 || *(int32_u *)v77 >= *(int32_u *)v81)) goto L_b92;
                    }
                    v102 = *(uint32_u *)v97;
                    local_60 = v102;
                    v103 = *(uint64_u *)v77;
                    local_68 = v103;
                    v104 = v81 + 8;
                    *(uint32_u *)v97 = *(uint32_u *)v104;
                    *(uint64_u *)v77 = *(uint64_u *)v81;
                    *(uint32_u *)v104 = v102;
                    *(uint64_u *)v81 = v103;
                L_b92:
                    v105 = v6->f0x4_32;
                    v106 = *(uint32_u *)v29;
                    if (v105 >= v106) {
                        if (v105 != v106) {
                            v107 = v105;
                            goto L_b98;
                        }
                        v108 = *(uint32_u *)(v28 + 8);
                        v109 = v6->f0x8_32;
                        if (v109 >= v108) {
                            if (v109 != v108) {
                                v107 = v105;
                                goto L_b98;
                            }
                            if ((int32_t)v6->f0x0_32 >= *(int32_u *)v28) {
                                v107 = v105;
                                goto L_b98;
                            }
                        }
                    }
                    v110 = v6->f0x8_32;
                    local_60 = v110;
                    v111 = v6->f0x0_64;
                    local_68 = v111;
                    v112 = v28 + 8;
                    v6->f0x8_32 = *(uint32_u *)v112;
                    v6->f0x0_64 = *(uint64_u *)v28;
                    *(uint32_u *)v112 = v110;
                    *(uint64_u *)v28 = v111;
                    v107 = v6->f0x4_32;
                L_b98:
                    v113 = *(uint32_u *)v79;
                    if (v113 >= v107) {
                        if (v113 != v107) goto L_b110;
                        v114 = v6->f0x8_32;
                        v115 = *(uint32_u *)(v77 + 8);
                        if (v115 >= v114) {
                            if (v115 != v114) goto L_b110;
                            if (*(int32_u *)v77 >= (int32_t)v6->f0x0_32) goto L_b110;
                        }
                    }
                    v116 = v77 + 8;
                    v117 = *(uint32_u *)v116;
                    local_60 = v117;
                    v118 = *(uint64_u *)v77;
                    local_68 = v118;
                    *(uint32_u *)v116 = v6->f0x8_32;
                    *(uint64_u *)v77 = v6->f0x0_64;
                    v6->f0x8_32 = v117;
                    v6->f0x0_64 = v118;
                    v119 = *(uint32_u *)v29;
                    v120 = v6->f0x4_32;
                    if (v120 >= v119) {
                        if (v120 != v119) goto L_b110;
                        v121 = *(uint32_u *)(v28 + 8);
                        v122 = v6->f0x8_32;
                        if (v122 >= v121 && (v122 != v121 || (int32_t)v6->f0x0_32 >= *(int32_u *)v28)) goto L_b110;
                    }
                    v123 = v6->f0x8_32;
                    local_60 = v123;
                    v124 = v6->f0x0_64;
                    local_68 = v124;
                    v125 = v28 + 8;
                    v6->f0x8_32 = *(uint32_u *)v125;
                    v6->f0x0_64 = *(uint64_u *)v28;
                    *(uint32_u *)v125 = v123;
                    *(uint64_u *)v28 = v124;
                } else {
                    v7 = v6->f0x4_32;
                    v8 = a1->f0x4_32;
                    if (v7 >= v8) {
                        if (v7 != v8) {
                            v9 = v7;
                            goto L_b37;
                        }
                        v10 = a1->f0x8_32;
                        v11 = v6->f0x8_32;
                        if (v11 >= v10) {
                            if (v11 != v10) {
                                v9 = v7;
                                goto L_b37;
                            }
                            if ((int32_t)v6->f0x0_32 >= (int32_t)a1->f0x0_32) {
                                v9 = v7;
                                goto L_b37;
                            }
                        }
                    }
                    v12 = v6->f0x8_32;
                    local_60 = v12;
                    v13 = v6->f0x0_64;
                    local_68 = v13;
                    v6->f0x8_32 = a1->f0x8_32;
                    v6->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v12;
                    a1->f0x0_64 = v13;
                    v9 = v6->f0x4_32;
                L_b37:
                    v14 = *(uint32_u *)((void *)a2 - 8);
                    if (v14 >= v9) {
                        if (v14 != v9) goto L_b110;
                        v15 = v6->f0x8_32;
                        v16 = *(uint32_u *)((void *)a2 - 4);
                        if (v16 >= v15) {
                            if (v16 != v15) goto L_b110;
                            if (*(int32_u *)v3 >= (int32_t)v6->f0x0_32) goto L_b110;
                        }
                    }
                    v17 = (void *)a2 - 4;
                    v18 = *(uint32_u *)v17;
                    local_60 = v18;
                    v19 = *(uint64_u *)v3;
                    local_68 = v19;
                    *(uint32_u *)v17 = v6->f0x8_32;
                    *(uint64_u *)v3 = v6->f0x0_64;
                    v6->f0x8_32 = v18;
                    v6->f0x0_64 = v19;
                    v20 = a1->f0x4_32;
                    v21 = v6->f0x4_32;
                    if (v21 >= v20) {
                        if (v21 != v20) goto L_b110;
                        v22 = a1->f0x8_32;
                        v23 = v6->f0x8_32;
                        if (v23 >= v22) {
                            if (v23 != v22) goto L_b110;
                            if ((int32_t)v6->f0x0_32 >= (int32_t)a1->f0x0_32) goto L_b110;
                        }
                    }
                    v24 = v6->f0x8_32;
                    local_60 = v24;
                    v25 = v6->f0x0_64;
                    local_68 = v25;
                    v6->f0x8_32 = a1->f0x8_32;
                    v6->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v24;
                    a1->f0x0_64 = v25;
                }
            L_b110:
                if (v5 < 1) {
                    v126 = v6;
                } else {
                    v126 = v6;
                    for (;;) {
                        v127 = (void *)v126 - 12;
                        v128 = *(uint32_u *)((void *)v126 - 8);
                        v129 = v126->f0x4_32;
                        if (v128 < v129) break;
                        if (v128 != v129) {
                            v130 = v128 <= v129;
                        } else {
                            v131 = *(uint32_u *)((void *)v126 - 4);
                            v132 = v126->f0x8_32;
                            if (v131 < v132) break;
                            if (v131 == v132) {
                                if (v126->f0x0_32 == v127->f0x0_32) goto continue_b119;
                                break;
                            }
                            v130 = v131 <= v132;
                        }
                        if (!v130) break;
                    continue_b119:
                        if ((uint64_t)v127 <= (uint64_t)a1) {
                            v126 = v127;
                            break;
                        }
                        v126 = v127;
                    }
                }
                v133 = (void *)v6 + 12;
                if ((uint64_t)v133 < (uint64_t)a2) {
                    v134 = v126->f0x4_32;
                    for (;;) {
                        v135 = v133->f0x4_32;
                        if (v135 < v134) break;
                        if (v135 != v134) {
                            v136 = v135 <= v134;
                        } else {
                            v137 = v133->f0x8_32;
                            v138 = v126->f0x8_32;
                            if (v137 < v138) break;
                            if (v137 == v138) {
                                if (v126->f0x0_32 == v133->f0x0_32) goto continue_b129;
                                break;
                            }
                            v136 = v137 <= v138;
                        }
                        if (!v136) break;
                    continue_b129:
                        if ((uint64_t)&v133->f0xc_32 >= (uint64_t)a2) {
                            v133 = (void *)v133 + 12;
                            break;
                        }
                        v133 = (void *)v133 + 12;
                    }
                }
                v139 = v133;
                v140 = v126;
                for (;;) {
                    if ((uint64_t)v133 < (uint64_t)a2) {
                        v141 = v126->f0x4_32;
                        v142 = v133->f0x4_32;
                        if (v141 >= v142) {
                            if (v141 != v142) {
                                v143 = v141 <= v142;
                            } else {
                                v145 = v133->f0x8_32;
                                v144 = v126->f0x8_32;
                                if (v144 < v145) {
                                    v133 = (void *)v133 + 12;
                                    continue;
                                }
                                if (v144 != v145) {
                                    v143 = v144 <= v145;
                                } else {
                                    v146 = v126->f0x0_32;
                                    v147 = v133->f0x0_32;
                                    if (v146 < v147) {
                                        v133 = (void *)v133 + 12;
                                        continue;
                                    }
                                    v143 = v146 <= v147;
                                }
                            }
                            if (!v143) goto L_b142;
                            if (v133 == v139) {
                                v139 = (void *)v139 + 12;
                                v133 = (void *)v133 + 12;
                                continue;
                            }
                            v148 = v139->f0x8_32;
                            local_60 = v148;
                            v149 = v139->f0x0_64;
                            local_68 = v149;
                            v139->f0x8_32 = v133->f0x8_32;
                            v139->f0x0_64 = v133->f0x0_64;
                            v133->f0x8_32 = v148;
                            v139 = (void *)v139 + 12;
                            v133->f0x0_64 = v149;
                        }
                        v133 = (void *)v133 + 12;
                        continue;
                    }
                L_b142:
                    if ((uint64_t)v140 <= (uint64_t)a1) {
                        v150 = v140;
                    } else {
                        do {
                            v151 = v126->f0x4_32;
                            v150 = (void *)v140 - 12;
                            v152 = *(uint32_u *)((void *)v140 - 8);
                            if (v152 >= v151) {
                                if (v152 != v151) {
                                    v153 = v152 <= v151;
                                } else {
                                    v154 = *(uint32_u *)((void *)v140 - 4);
                                    v155 = v126->f0x8_32;
                                    if (v154 < v155) goto continue_b152;
                                    if (v154 != v155) {
                                        v153 = v154 <= v155;
                                    } else {
                                        v156 = v150->f0x0_32;
                                        v157 = v126->f0x0_32;
                                        if (v156 < v157) goto continue_b152;
                                        v153 = v156 <= v157;
                                    }
                                }
                                if (!v153) {
                                    v150 = v140;
                                    goto L_b156;
                                }
                                v158 = (void *)v126 - 12;
                                if (v140 == v126) {
                                    v126 = v158;
                                } else {
                                    v159 = (void *)v126 - 4;
                                    v160 = *(uint32_u *)v159;
                                    local_60 = v160;
                                    v161 = v158->f0x0_64;
                                    local_68 = v161;
                                    v162 = (void *)v140 - 4;
                                    *(uint32_u *)v159 = *(uint32_u *)v162;
                                    v158->f0x0_64 = v150->f0x0_64;
                                    *(uint32_u *)v162 = v160;
                                    v150->f0x0_64 = v161;
                                    v126 = v158;
                                }
                            }
                        continue_b152:
                            v140 = v150;
                        } while ((uint64_t)v140 > (uint64_t)a1);
                    }
                L_b156:
                    if ((void *)v133 == a2 && (void *)v150 == a1) break;
                    if (__builtin_expect(!!((void *)v150 == a1), 1)) {
                        if (v139 != v133) {
                            v163 = v126->f0x8_32;
                            v164 = v126->f0x0_64;
                            v126->f0x8_32 = v139->f0x8_32;
                            v126->f0x0_64 = v139->f0x0_64;
                            v139->f0x8_32 = v163;
                            v139->f0x0_64 = v164;
                        }
                        v165 = v126->f0x8_32;
                        local_60 = v165;
                        v166 = v126->f0x0_64;
                        local_68 = v166;
                        v126->f0x8_32 = v133->f0x8_32;
                        v126->f0x0_64 = v133->f0x0_64;
                        v133->f0x8_32 = v165;
                        v133->f0x0_64 = v166;
                        v133 = (void *)v133 + 12;
                        v126 = (void *)v126 + 12;
                        v139 = (void *)v139 + 12;
                        v140 = v150;
                    } else {
                        v140 = (void *)v150 - 12;
                        if ((void *)v133 == a2) {
                            v167 = (void *)v126 - 12;
                            if (v150 != v126) {
                                v168 = (void *)v150 - 4;
                                v169 = *(uint32_u *)v168;
                                v170 = v140->f0x0_64;
                                v171 = (void *)v126 - 4;
                                *(uint32_u *)v168 = *(uint32_u *)v171;
                                v140->f0x0_64 = v167->f0x0_64;
                                *(uint32_u *)v171 = v169;
                                v167->f0x0_64 = v170;
                            }
                            v172 = (void *)v126 - 4;
                            v173 = *(uint32_u *)v172;
                            local_60 = v173;
                            v174 = v167->f0x0_64;
                            local_68 = v174;
                            v175 = (void *)v139 - 4;
                            *(uint32_u *)v172 = *(uint32_u *)v175;
                            v139 = (void *)v139 - 12;
                            v167->f0x0_64 = v139->f0x0_64;
                            *(uint32_u *)v175 = v173;
                            v139->f0x0_64 = v174;
                            v126 = v167;
                        } else {
                            v176 = v133->f0x8_32;
                            local_60 = v176;
                            v177 = v133->f0x0_64;
                            local_68 = v177;
                            v178 = (void *)v150 - 4;
                            v133->f0x8_32 = *(uint32_u *)v178;
                            v133->f0x0_64 = v140->f0x0_64;
                            *(uint32_u *)v178 = v176;
                            v140->f0x0_64 = v177;
                            v133 = (void *)v133 + 12;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v126 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v139)) {
                    sub_1447cf650(v139, a2, a3);
                    v2 = v126;
                    a2 = v126;
                } else {
                    sub_1447cf650(a1, v126, a3);
                    v2 = a2;
                    a1 = v139;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 396) goto L_b1;
            } while (a3 != 0);
        }
        v179 = (v1 >> 2) * 0xaaaaaaaaaaaaaaab;
        v180 = v179 - 1;
        v181 = v180 >> 1;
        v182 = (void *)a1 + v180 * 12;
        v183 = (void *)a1 + ((v181 + (v180 & 0xfffffffffffffffe)) << 2);
        v184 = v179 >> 1;
        for (;;) {
            v185 = v184 - 1;
            v186 = (void *)a1 + v185 * 12;
            v187 = *(uint32_u *)v186;
            v188 = *(uint32_u *)(v186 + 4);
            v189 = *(uint32_u *)(v186 + 8);
            if (v184 > v181) {
                v190 = v185;
            } else {
                v191 = v185;
                do {
                    v192 = v191 << 1;
                    v190 = v192 + 1;
                    v193 = v192 + 2;
                    v194 = (void *)a1 + v190 * 12;
                    v195 = *(uint32_u *)(v194 + 4);
                    v196 = (void *)a1 + v193 * 12;
                    v197 = *(uint32_u *)(v196 + 4);
                    if (v197 >= v195) {
                        if (v197 != v195) {
                            v190 = v193;
                            goto continue_b181;
                        }
                        v198 = *(uint32_u *)(v194 + 8);
                        v199 = *(uint32_u *)(v196 + 8);
                        if (v199 >= v198 && (v199 != v198 || *(int32_u *)v196 >= *(int32_u *)v194)) {
                            v190 = v193;
                            goto continue_b181;
                        }
                    }
                continue_b181:
                    v200 = (void *)a1 + v190 * 12;
                    v201 = (void *)a1 + v191 * 12;
                    *(uint32_u *)(v201 + 8) = *(uint32_u *)(v200 + 8);
                    *(uint64_u *)v201 = *(uint64_u *)v200;
                    v191 = v190;
                } while (v191 < v181);
            }
            if (__builtin_expect(!!(((uint8_t)v179 & 1) == 0 && v190 == v181), 1)) {
                *(uint32_u *)(v183 + 8) = *(uint32_u *)(v182 + 8);
                *(uint64_u *)v183 = *(uint64_u *)v182;
                v190 = v180;
            }
            while (v190 >= v184) {
                v202 = (v190 - 1) >> 1;
                v203 = (void *)a1 + v202 * 12;
                v204 = *(uint32_u *)(v203 + 4);
                if (v204 < v188) goto continue_1447d010e;
                if (v204 != v188) break;
                v205 = *(uint32_u *)(v203 + 8);
                if (v205 >= v189 && (v205 != v189 || *(int32_u *)v203 >= v187)) break;
            continue_1447d010e:
                v206 = (void *)a1 + v190 * 12;
                *(uint32_u *)(v206 + 8) = *(uint32_u *)(v203 + 8);
                *(uint64_u *)v206 = *(uint64_u *)v203;
                v190 = v202;
            }
            v207 = (void *)a1 + v190 * 12;
            *(uint32_u *)v207 = v187;
            *(uint32_u *)(v207 + 4) = v188;
            *(uint32_u *)(v207 + 8) = v189;
            if (v184 > 1) {
                v184 = v185;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13), 1)) {
            return;
        }
        for (;;) {
            v208 = (void *)a2 - 12;
            v209 = v208->f0x0_32;
            v210 = *(uint32_u *)((void *)a2 - 8);
            v211 = (void *)a2 - 4;
            v212 = *(uint32_u *)v211;
            v208->f0x0_64 = a1->f0x0_64;
            *(uint32_u *)v211 = a1->f0x8_32;
            v213 = (uint64_t)v208 - (uint64_t)a1;
            v214 = (v213 >> 2) * -6148914691236517205;
            v215 = v214 - 1;
            v216 = v215 >> 1;
            if (v216 < 1) {
                v217 = 0;
            } else {
                v218 = 0;
                do {
                    v219 = v218 << 1;
                    v217 = v219 + 1;
                    v220 = v219 + 2;
                    v221 = (void *)a1 + v217 * 12;
                    v222 = *(uint32_u *)(v221 + 4);
                    v223 = (void *)a1 + v220 * 12;
                    v224 = *(uint32_u *)(v223 + 4);
                    if (v224 >= v222) {
                        if (v224 != v222) {
                            v217 = v220;
                            goto continue_b202;
                        }
                        v225 = *(uint32_u *)(v221 + 8);
                        v226 = *(uint32_u *)(v223 + 8);
                        if (v226 >= v225 && (v226 != v225 || *(int32_u *)v223 >= *(int32_u *)v221)) {
                            v217 = v220;
                            goto continue_b202;
                        }
                    }
                continue_b202:
                    v227 = (void *)a1 + v217 * 12;
                    v228 = (void *)a1 + v218 * 12;
                    *(uint32_u *)(v228 + 8) = *(uint32_u *)(v227 + 8);
                    *(uint64_u *)v228 = *(uint64_u *)v227;
                    v218 = v217;
                } while (v218 < v216);
            }
            if (((uint8_t)v214 & 1) == 0 && v217 == v216) {
                v229 = (void *)a1 + v215 * 12;
                v230 = (void *)a1 + v216 * 12;
                *(uint32_u *)(v230 + 8) = *(uint32_u *)(v229 + 8);
                *(uint64_u *)v230 = *(uint64_u *)v229;
                v217 = v215;
            }
            if (v217 < 1) goto continue_b217;
            do {
                v231 = v217 - 1;
                v232 = v231 >> 1;
                v233 = (void *)a1 + ((v232 + (v231 & 0xfffffffffffffffe)) << 2);
                v234 = *(uint32_u *)(v233 + 4);
                if (v234 < v210) goto continue_1447d0263;
                if (v234 == v210) {
                    v235 = *(uint32_u *)(v233 + 8);
                    if (v235 < v212 || (v235 == v212 && *(int32_u *)v233 < v209)) goto continue_1447d0263;
                }
                goto continue_b217;
            continue_1447d0263:
                v236 = (void *)a1 + v217 * 12;
                *(uint32_u *)(v236 + 8) = *(uint32_u *)(v233 + 8);
                *(uint64_u *)v236 = *(uint64_u *)v233;
                v217 = v232;
            } while (v231 > 1);
            v217 = 0;
        continue_b217:
            v237 = (void *)a1 + v217 * 12;
            *(uint32_u *)v237 = v209;
            *(uint32_u *)(v237 + 4) = v210;
            *(uint32_u *)(v237 + 8) = v212;
            if (v213 <= 12) {
                return;
            }
            a2 = v208;
        }
    }
L_b1:
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v238 = a1;
    v239 = (void *)a1 + 12;
    for (;;) {
        v240 = v238->f0xc_32;
        v241 = v238->f0x10_32;
        v242 = v238->f0x14_32;
        v243 = a1->f0x4_32;
        if (v241 >= v243) {
            if (v241 != v243) {
                v244 = v239;
            } else {
                v245 = a1->f0x8_32;
                if (v242 < v245 || (v242 == v245 && v240 < (int32_t)a1->f0x0_32)) goto L_1447cf6ab;
                v244 = v239;
            }
            for (;;) {
                v246 = (void *)v244 - 12;
                v247 = *(uint32_u *)((void *)v244 - 8);
                if (v241 < v247) goto continue_1447cf6f5;
                if (v241 != v247) break;
                v248 = *(uint32_u *)((void *)v244 - 4);
                if (v242 >= v248 && (v242 != v248 || v240 >= (int32_t)v246->f0x0_32)) break;
            continue_1447cf6f5:
                v244->f0x8_32 = *(uint32_u *)((void *)v244 - 4);
                v244->f0x0_64 = v246->f0x0_64;
                v244 = v246;
            }
            v244->f0x0_32 = v240;
            v244->f0x4_32 = v241;
            v249 = (void *)v244 + 8;
            goto continue_b17;
        }
    L_1447cf6ab:
        sub_140301860(a1, v239, (void *)v238 + 24);
        a1->f0x0_32 = v240;
        a1->f0x4_32 = v241;
        v249 = (void *)a1 + 8;
    continue_b17:
        *(uint32_u *)v249 = v242;
        if ((void *)&v239->f0xc_32 != a2) {
            v238 = v239;
            v239 = (void *)v239 + 12;
        } else {
            break;
        }
    }
    return;
}
