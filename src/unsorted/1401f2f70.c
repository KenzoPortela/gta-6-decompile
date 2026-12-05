#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002e380.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140165f30.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1410882f0.h"
#include "unsorted/1438df7a0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145289d30.h"
#include "unsorted/145351650.h"
#include "unsorted/14535ce60.h"
#include "unsorted/1454e3ba0.h"
#include "unsorted/1455665d0.h"
#include "unsorted/1455db8cc.h"

int32_t class_146535930__vf190(struct class_146535930 *self, struct s_1401f2f70_1 *a2, uint64_t a3)
{
    uint64_t r12;
    struct s_1401f2f70_33 *v1;
    uint8_t v2, v3, v84, v161, v164, v175, v237, v238, v269, v271, v294, v295, v300, v301;
    struct s_1401f2f70_34 *v4, *v236;
    uint32_t v5, v11, v12, v14, v15, v16, v17, v19, v20, v23, v24, v25, v26, v27, v30, v31, v33, v34,
        v35, v36, v38, v39, v42, v43, v44, v45, v47, v48, v50, v51, v52, v53, v55, v56, v59, v60, v61,
        v62, v64, v65, v67, v68, v69, v70, v72, v73, v76, v77, v78, v79, v83, v93, v101, v127, v130, v140,
        v146, v158, v165, v166, v172, v185, v186, v193, v194, v197, v199, v201, v212, v228, v248, v251,
        v260, v268, v276, v277, v278, v280, v281, v288, v296, v297;
    uint128_t v6, v18, v22, v37, v41, v46, v54, v58, v63, v71, v75, v81, v82, v99, v100, v103, v104, v106,
        v107, v108, v109, v110, v144, v159, v214, v217, v218, v219, v220, v221, v222, v223, v230, v231,
        v232, v233, v234, v235, v262, v263, v264;
    struct s_1401f2f70_35 *v7;
    uint64_t v8, v10, v21, v40, v85, v87, v89, v92, v94, v95, v102, v113, v115, v116, v122, v123, v126,
        v131, v133, v135, v136, v139, v142, v143, v145, v147, v151, v156, v157, v162, v163, v167, v169,
        v171, v177, v178, v179, v181, v182, v183, v189, v191, v192, v196, v208, v209, v215, v229, v240,
        v242, v243, v244, v247, v252, v253, v255, v256, v259, v261, v265, v267, v270, v272, v273, v274,
        v275, v287, v304, v307, v308, v309, v310;
    bool v9, v28, v174, v180, v184, v188, v195, v198, v203, v207, v279, v285, v289, v290, v293, v299,
        v303, v311;
    void *v13, *v32, *v49, *v57, *v66, *v74, *v96, *v121, *v150, *v154, *v211, *v216, *v224, *v225, *v282,
        *v286;
    float v29, v80, v97, v98, v119, v120, v128, v129, v141, v160, v213, v226, v249, v250, v266;
    struct s_1401f2f70_45 *v86, *v114, *v134, *v241, *v254;
    uint16_t v88, v90, v91, v117, v118, v124, v125, v137, v138, v148, v155, v168, v170, v173, v176, v187,
        v190, v227, v245, v246, v257, v258, v298, v302, v305, v306;
    int16_t v105, v132, v149, v152, v239;
    int64_t v111, v200, v202, v204, v205, v206, v283, v284, v291, v292;
    struct s_1401f2f70_44 *v112;
    struct s_1401f2f70_47 *v153;
    struct s_1401f2f70_49 *v210;
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1401f2f70_33 *)self->f0x48_64;
    v2 = (self->f0x154_8 & 1) == 0;
    if (((v1 == NULL) | v2) == 0) {
        v3 = v1->f0x30_8;
        v4 = (struct s_1401f2f70_34 *)self->f0x170_64;
        v5 = a2->f0x8_32;
        *(ptr_u *)&local_140[8] = v1;
        if (((v4 == NULL) | (v3 != 2)) != 0) {
            v6 = 0;
        } else {
            v7 = (struct s_1401f2f70_35 *)sub_144fe37f0(v1->f0x9c_32);
            v8 = sub_145289d30((uint32_t)*(int16_u *)(v1->f0x20_64 + 968));
            v9 = v8 == 0;
            if (v9) {
                v10 = 0;
                v6 = 0;
            } else {
                v11 = *(uint32_u *)(v8 + 32);
                if (v11 == 0) {
                    v12 = 0xffffffff;
                    v13 = *(ptr_u *)(v8 + 40);
                } else {
                    v14 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                    v17 = (v16 >> 16) ^ v16;
                    v13 = *(ptr_u *)(v8 + 40);
                    v18 = (uint8_t)v17 & 0x7f;
                    v19 = v17 >> 7;
                    for (;;) {
                        v20 = v19 & (v11 - 1);
                        r12 = (uint64_t)v20 * 144;
                        v21 = (uint64_t)v13 + r12;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(v21 + ((uint64_t)v25 << 3) + 16) != v14) goto continue_1401f30e5;
                                v12 = v25 | (v20 << 4);
                                v1 = *(ptr_u *)&local_140[8];
                                r12 = v21;
                                goto L_b14;
                            continue_1401f30e5:
                                v26 = (v24 - 1) & v24;
                                v24 = v26;
                            } while (v24 != 0);
                            r12 = v21;
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                            v12 = 0xffffffff;
                            break;
                        }
                        v19 = v20 + 1;
                    }
                    v1 = *(ptr_u *)&local_140[8];
                }
            L_b14:
                v27 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v8 + 24) + ((uint64_t)*(uint32_u *)(v13 + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 20) << 3)) + 8);
                v10 = v8;
                v6 = v27;
            }
            v28 = v7 == NULL;
            if (v28) {
                v29 = 0.0f;
            } else {
                v30 = v7->f0x30_32;
                if (v30 == 0) {
                    v31 = 0xffffffff;
                    v32 = (void *)v7->f0x38_64;
                } else {
                    v33 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
                    v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                    v36 = (v35 >> 16) ^ v35;
                    v32 = (void *)v7->f0x38_64;
                    v37 = (uint8_t)v36 & 0x7f;
                    v38 = v36 >> 7;
                    for (;;) {
                        v39 = v38 & (v30 - 1);
                        r12 = (uint64_t)v39 * 144;
                        v40 = (uint64_t)v32 + r12;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v42 != 0) {
                            v43 = (uint16_t)v42;
                            do {
                                v44 = ctz32(v43);
                                if (*(uint32_u *)(v40 + ((uint64_t)v44 << 3) + 16) != v33) goto continue_1401f31d7;
                                v31 = v44 | (v39 << 4);
                                v1 = *(ptr_u *)&local_140[8];
                                r12 = v40;
                                goto L_b27;
                            continue_1401f31d7:
                                v45 = (v43 - 1) & v43;
                                v43 = v45;
                            } while (v43 != 0);
                            r12 = v40;
                        }
                        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                            v31 = 0xffffffff;
                            break;
                        }
                        v38 = v39 + 1;
                    }
                    v1 = *(ptr_u *)&local_140[8];
                }
            L_b27:
                v29 = *(float_u *)(*(uint64_u *)(v7->f0x28_64 + ((uint64_t)*(uint32_u *)(v32 + (uint64_t)(v31 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20) << 3)) + 8);
            }
            if (v9) {
                v46 = 0;
            } else {
                v47 = *(uint32_u *)(v10 + 32);
                if (v47 == 0) {
                    v48 = 0xffffffff;
                    v49 = *(ptr_u *)(v10 + 40);
                } else {
                    v50 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v51 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
                    v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                    v53 = (v52 >> 16) ^ v52;
                    v49 = *(ptr_u *)(v10 + 40);
                    v54 = (uint8_t)v53 & 0x7f;
                    v55 = v53 >> 7;
                    for (;;) {
                        v56 = v55 & (v47 - 1);
                        v57 = v49 + (uint64_t)v56 * 144;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v59 != 0) {
                            v60 = (uint16_t)v59;
                            do {
                                v61 = ctz32(v60);
                                if (*(uint32_u *)(v57 + ((uint64_t)v61 << 3) + 16) != v50) goto continue_1401f32c6;
                                v48 = v61 | (v56 << 4);
                                v1 = *(ptr_u *)&local_140[8];
                                goto L_b39;
                            continue_1401f32c6:
                                v62 = (v60 - 1) & v60;
                                v60 = v62;
                            } while (v60 != 0);
                        }
                        if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) {
                            v48 = 0xffffffff;
                            break;
                        }
                        v55 = v56 + 1;
                    }
                    v1 = *(ptr_u *)&local_140[8];
                }
            L_b39:
                v8 = *(uint64_u *)(*(uint64_u *)(v10 + 24) + ((uint64_t)*(uint32_u *)(v49 + (uint64_t)(v48 >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) + 20) << 3));
                v46 = *(uint128_t *)(v8 + 48);
            }
            if (v28) {
                v63 = 0;
            } else {
                v64 = v7->f0x30_32;
                if (v64 == 0) {
                    v65 = 0xffffffff;
                    v66 = (void *)v7->f0x38_64;
                } else {
                    v67 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v68 = ((v67 >> 16) ^ v67) * 0x85ebca6b;
                    v69 = ((v68 >> 13) ^ v68) * 0xc2b2ae35;
                    v70 = (v69 >> 16) ^ v69;
                    v66 = (void *)v7->f0x38_64;
                    v71 = (uint8_t)v70 & 0x7f;
                    v72 = v70 >> 7;
                    for (;;) {
                        v73 = v72 & (v64 - 1);
                        v74 = v66 + (uint64_t)v73 * 144;
                        v75 = *(uint128_t *)v74;
                        v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v76 != 0) {
                            v77 = (uint16_t)v76;
                            do {
                                v78 = ctz32(v77);
                                if (*(uint32_u *)(v74 + ((uint64_t)v78 << 3) + 16) == v67) {
                                    v65 = v78 | (v73 << 4);
                                    goto break_b50;
                                }
                                v79 = (v77 - 1) & v77;
                                v77 = v79;
                            } while (v77 != 0);
                        }
                        if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) {
                            v65 = 0xffffffff;
                            break;
                        }
                        v72 = v73 + 1;
                    }
                }
            break_b50:
                v8 = *(uint64_u *)(v7->f0x28_64 + ((uint64_t)*(uint32_u *)(v66 + (uint64_t)(v65 >> 4) * 144 + ((uint64_t)(v65 & 0xf) << 3) + 20) << 3));
                v63 = *(uint128_t *)(v8 + 48);
            }
            if (v1->f0x38_64 == (uint64_t)self) {
                v80 = f32_max_x86(v29 - as_f32((uint32_t)v6), as_f32((uint32_t)v6) * -0.2f);
                v81 = rcpps(v46);
                v82 = v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81), v63), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
                if (v80 == 0.0f) {
                    v83 = movemask32x4(v_fcmp_oeq32x4(v82, 0));
                    v84 = ~(uint8_t)v83;
                    if ((v84 & 7) == 0) goto L_b52;
                    v8 = ((uint64_t)v83 & 0xffffffffffffff00) | v84;
                }
                if (v5 == 0) {
                    v85 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                    return (v85 & 0xffffffffffffff00) | ((uint8_t)v85 & 1);
                }
                v86 = (struct s_1401f2f70_45 *)self->f0x1a8_64;
                *(uint64_u *)&local_140[16] = a3;
                r12 = v86->f0x20_64;
                v87 = (uint32_t)sub_1454e3ba0(v4, 0) << 2;
                v88 = *(uint16_u *)(r12 + ((int64_t)*(int32_u *)(g_146161460 + v87) << 1) + 26) - *(uint16_u *)(r12 + ((int64_t)*(int32_u *)(g_1466c7130 + v87) << 1) + 26);
                v89 = (uint32_t)sub_1454e3ba0(v4, 0) << 2;
                v90 = *(uint16_u *)(r12 + ((int64_t)*(int32_u *)(g_1466c7130 + v89) << 1) + 26);
                v91 = *(uint16_u *)(r12 + ((int64_t)*(int32_u *)(g_146161460 + v89) << 1) + 26);
                if (v90 >= v91) {
                    v92 = v90;
                    a3 = *(uint64_u *)&local_140[16];
                } else {
                    a3 = *(uint64_u *)&local_140[16];
                    v92 = v90;
                    for (;;) {
                        if ((uint16_t)self->vt->vf129(self, (uint32_t)v92)   != 0xffff) break;
                        v93 = (uint32_t)v92 + 1;
                        if (v91 == (uint16_t)v93) goto L_b52;
                        v92 = v93;
                    }
                }
                if ((uint16_t)v92 < v91) {
                    for (;;) {
                        v94 = self->vt->vf129(self, (uint32_t)v92);
                        v95 = a2->f0x0_64 + ((uint32_t)(uint16_t)v94 << 4);
                        v96 = (void *)(v95 + 12);
                        v97 = *(float_u *)v96;
                        v98 = v80 / (float)(int32_t)(uint32_t)v88 + v97;
                        *(float_u *)v96 = v98;
                        v99 = *(uint128_t *)v95;
                        v100 = (uint128_t)as_u32(v98 / v97);
                        *(uint128_t *)v95 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v82, v99), v_shuffle32x4(v100, v100, 0, 0, 0, 0)), v99, 0, 1, 2, 7);
                        do {
                            v101 = v92 + 1;
                            if ((uint16_t)v101 >= v91) goto L_b52;
                            v102 = self->vt->vf129(self, v101);
                            v92 = (uint32_t)v92 + 1;
                        } while ((uint16_t)v102 == 0xffff);
                    }
                }
            }
        L_b52:
            v8 = sub_1455665d0(self);
            if ((uint8_t)v8 == 0) {
                v1 = *(ptr_u *)&local_140[8];
            } else {
                if (v5 == 0) {
                    v85 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                    return (v85 & 0xffffffffffffff00) | ((uint8_t)v85 & 1);
                }
                v103 = *(uint128_t *)((void *)self + 96);
                v104 = v_shuffle32x4(v103, *(uint128_u *)((void *)self + 112), 3, 0, 7, 4);
                sub_145351650(local_120, self);
                v105 = *(uint16_u *)&local_120[8];
                if (v105 >= *(int16_u *)&local_120[10]) {
                    v1 = *(ptr_u *)&local_140[8];
                } else {
                    v106 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v103, v104, 3, 3, 6, 4));
                    v107 = (uint32_t)v106;
                    v108 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v106, v106, 1, 1, 5, 5)), v_shuffle32x4(v106, v106, 2, 2, 6, 6));
                    v109 = v_fadd32x4(v103, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v110 = v_fmul32x4(v109, v109);
                    v111 = (uint16_t)v105;
                    v112 = *(ptr_u *)(*(uint64_u *)local_120 + 368);
                    do {
                        v113 = v112->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v111 * 24;
                        if (0.0f > *(float_u *)v113) {
                            v114 = (struct s_1401f2f70_45 *)self->f0x1a8_64;
                            v115 = v114->f0x20_64;
                            v116 = v115 + (int64_t)*(int16_u *)(v113 + 8) * 112;
                            v117 = *(uint16_u *)(v116 + 26);
                            v118 = *(uint16_u *)(v116 + 28);
                            if (v117 >= v118) {
                                v119 = 0.0f;
                            } else {
                                v120 = 0.0f;
                                v121 = (void *)(v114->f0x28_64 + ((uint32_t)((uint64_t)v117 * 5) << 4) + 44);
                                v122 = v118 - (uint64_t)v117;
                                do {
                                    v119 = v120 + *(float_u *)v121;
                                    v120 = v119;
                                    v121 = v121 + 80;
                                    v122 = v122 - 1;
                                } while (v122 != 0);
                            }
                            v123 = (uint32_t)sub_1454e3ba0(self->f0x170_64, (uint16_t)v111) << 2;
                            r12 = v115 + (int64_t)(int16_t)v111 * 112;
                            v124 = *(uint16_u *)(r12 + ((int64_t)*(int32_u *)(g_1466c7130 + v123) << 1) + 26);
                            v125 = *(uint16_u *)(r12 + ((int64_t)*(int32_u *)(g_146161460 + v123) << 1) + 26);
                            if (v124 >= v125) {
                                v126 = v124;
                            } else {
                                v126 = v124;
                                for (;;) {
                                    if ((uint16_t)self->vt->vf129(self, (uint32_t)v126)   != 0xffff) break;
                                    v127 = (uint32_t)v126 + 1;
                                    if (v125 == (uint16_t)v127) {
                                        v128 = 0.0f;
                                        goto L_b69;
                                    }
                                    v126 = v127;
                                }
                            }
                            if ((uint16_t)v126 >= v125) {
                                v128 = 0.0f;
                            } else {
                                v129 = 0.0f;
                                for (;;) {
                                    v128 = v129 + *(float_u *)(v114->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v126 * 5) << 4) + 44);
                                    do {
                                        v130 = v126 + 1;
                                        if ((uint16_t)v130 >= v125) goto L_b69;
                                        v131 = self->vt->vf129(self, v130);
                                        v126 = (uint32_t)v126 + 1;
                                    } while ((uint16_t)v131 == 0xffff);
                                    v129 = v128;
                                }
                            }
                        L_b69:
                            v132 = *(uint16_u *)&local_120[8];
                            v133 = sub_1454e3ba0(self->f0x170_64, (uint16_t)v132);
                            v134 = (struct s_1401f2f70_45 *)self->f0x1a8_64;
                            v135 = (uint32_t)v133 << 2;
                            v136 = (int64_t)v132 * 112 + v134->f0x20_64;
                            v137 = *(uint16_u *)(v136 + ((int64_t)*(int32_u *)(g_1466c7130 + v135) << 1) + 26);
                            v138 = *(uint16_u *)(v136 + ((int64_t)*(int32_u *)(g_146161460 + v135) << 1) + 26);
                            if (v137 >= v138) {
                                v139 = v137;
                            } else {
                                v139 = v137;
                                for (;;) {
                                    if ((uint16_t)self->vt->vf129(self, (uint32_t)v139)   != 0xffff) break;
                                    v140 = (uint32_t)v139 + 1;
                                    if (v138 == (uint16_t)v140) goto L_b79;
                                    v139 = v140;
                                }
                            }
                            if ((uint16_t)v139 < v138) {
                                v141 = as_f32((uint32_t)-(int32_t)(1e-6f <= v128) & as_u32(v119 / v128));
                                for (;;) {
                                    v142 = (uint16_t)v139;
                                    v143 = v134->f0x28_64 + ((uint32_t)(v142 * 5) << 4);
                                    v144 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v108, v_shuffle32x4(v110, v110, 3, 3, 7, 7)), v_shuffle32x4((uint128_t)as_u32(v141), (uint128_t)as_u32(v141), 0, 0, 0, 0)), *(uint128_u *)(v143 + 32)), insert128(v108, as_u32(as_f32((uint32_t)v108) * v141 * *(float_u *)(v143 + 44)), 0, 32), 0, 1, 2, 4);
                                    v145 = self->vt->vf129(self, v142);
                                    *(uint128_t *)(a2->f0x0_64 + ((uint32_t)(uint16_t)v145 << 4)) = v144;
                                    do {
                                        v146 = v139 + 1;
                                        if ((uint16_t)v146 >= v138) goto L_b79;
                                        v147 = self->vt->vf129(self, v146);
                                        v139 = (uint32_t)v139 + 1;
                                    } while ((uint16_t)v147 == 0xffff);
                                }
                            }
                        }
                    L_b79:
                        v148 = *(uint16_u *)&local_120[8];
                        v111 = (uint64_t)v148 + 1;
                        *(uint16_u *)&local_120[8] = v111;
                        v149 = *(uint16_u *)&local_120[10];
                        v112 = *(ptr_u *)(*(uint64_u *)local_120 + 368);
                        if ((((int16_t)v111 < v149) & (v112 != NULL)) != 1) {
                            v1 = *(ptr_u *)&local_140[8];
                        } else {
                            v150 = (void *)v112->f0x158_64;
                            v1 = *(ptr_u *)&local_140[8];
                            v111 = (int16_t)v111;
                            v151 = (uint32_t)v148 + 2;
                            for (;;) {
                                v152 = *(uint16_u *)(v150 + (uint64_t)(uint32_t)v111 * 24 + 8);
                                if (v152 != -1 && *(uint16_u *)(v112->f0x180_64 + ((uint64_t)(uint32_t)v152 << 1)) != 0xffff) break;
                                *(uint16_u *)&local_120[8] = v151;
                                if ((uint16_t)(1 - (uint32_t)(uint16_t)v149 + v151 + 1) == 2) goto break_b87;
                                v111 = v111 + 1;
                                v151 = (uint32_t)v151 + 1;
                            }
                        }
                    } while ((int16_t)v111 < v149);
                }
            break_b87:
                v153 = *(ptr_u *)&local_120[16];
                if (v153 != NULL) {
                    v154 = *(ptr_u *)&local_120[24];
                    v155 = *(uint16_u *)v154;
                    *(uint16_u *)v154 = v155 - 1;
                    if (v155 == 1) {
                        v156 = v153->f0x18_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            r12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                            *(uint8_t *)(r12 + 5184) = 1;
                            v157 = sub_1400063f0();
                            *(uint64_u *)(r12 + 5176) = v157;
                        } else {
                            v157 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v157 != v156) {
                            sub_1402c59f0(v153);
                        }
                    }
                }
            }
        }
        if (v1->f0x30_8 != 2) {
            v158 = 0;
            v159 = 0;
        } else {
            if (v1->f0x38_64 != (uint64_t)self) {
                v85 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                return (v85 & 0xffffffffffffff00) | ((uint8_t)v85 & 0);
            }
            v8 = sub_14535ce60(v1->f0x9c_32);
            if (v8 == 0) {
                v158 = 0;
                v159 = 0;
            } else {
                v160 = *(float_u *)(v8 + 940);
                if (!(v160 > 0.0f)) {
                    v158 = 0;
                    v159 = 0;
                } else {
                    if (v5 == 0) {
                        v85 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                        return (v85 & 0xffffffffffffff00) | ((uint8_t)v85 & 1);
                    }
                    v158 = as_u32(v160);
                    v159 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v8 + 960), *(uint128_u *)(v8 + 944)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
            }
        }
        *(ptr_u *)local_120 = a2;
        *(uint64_u *)&local_120[8] = a3;
        *(ptr_u *)&local_120[16] = self;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v161 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v162 = ((uint64_t)a2 & 0xffffffffffffff00) | v161;
        v163 = sub_1450bb780(v1->f0x9c_32);
        v164 = (v163 != 0) & v161;
        v165 = (r12 & 0xffffffffffffff00) | v164;
        if (v164 != 1) {
            v166 = v5;
            v8 = v163;
        } else {
            v167 = v163 + 532;
            v168 = *(uint16_u *)v167;
            v169 = (uint64_t)v168 & 0xff;
            if (v169 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v169 >> 6) << 3) + 5016) >> ((uint64_t)v168 & 0x3f)) & 1) {
                v165 = 0;
                v166 = v5;
                goto L_b150;
            }
            v170 = ((uint32_t)v168 & 0xffffff00) + v169 + 256;
            v171 = v168;
            v172 = v168;
            for (;;) {
                v173 = *(uint16_u *)v167;
                v174 = (uint16_t)v171 == v173;
                *(uint16_u *)v167 = v174 ? v170 : v173;
                v171 = v174 ? v171 : (v171 & 0xffffffffffff0000) | v173;
                if (v174) break;
                v170 = (uint32_t)v171 + 256;
                v172 = v171;
            }
            *(uint32_u *)&local_140[28] = v5;
            *(uint32_u *)&local_140[16] = v165;
            if ((uint16_t)v172 > 255) {
                if ((uint8_t)v172 != 255) {
                    v175 = v172;
                } else {
                    do {
                        v176 = *(uint16_u *)v167;
                    } while ((uint8_t)v176 == 255);
                    v175 = v176;
                }
            } else {
                for (;;) {
                continue_1401f39e0:
                    v177 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v177 >> 32) == 64) continue;
                    v178 = v177 >> 48;
                    v179 = *(uint64_u *)&g_14a9b3da8;
                    v180 = v177 == v179;
                    *(uint64_u *)&g_14a9b3da8 = v180 ? (uint32_t)(v177 + 1) | ((v178 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v178 << 1)) << 48)) : v179;
                    if (v180) {
                        v175 = v177 >> 32;
                    } else {
                        v181 = v180 ? v177 : v179;
                        for (;;) {
                            if ((uint16_t)(v181 >> 32) == 64) goto continue_1401f39e0;
                            v182 = v181 >> 48;
                            v183 = *(uint64_u *)&g_14a9b3da8;
                            v184 = v181 == v183;
                            *(uint64_u *)&g_14a9b3da8 = v184 ? (uint32_t)(v181 + 1) | ((v182 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v182 << 1)) << 48)) : v183;
                            if (v181 != v183) {
                                v181 = v184 ? v181 : v183;
                            } else {
                                v175 = v181 >> 32;
                                break;
                            }
                        }
                    }
                    if (v175 <= 63) break;
                }
                v185 = v175;
                v186 = v172 | 0x100;
                v187 = *(uint16_u *)v167;
                v188 = (uint16_t)v186 == v187;
                *(uint16_u *)v167 = v188 ? (uint16_t)(v185 | 0x100) : v187;
                v189 = v188 ? (uint64_t)v186 : ((uint64_t)v186 & 0xffffffffffff0000) | v187;
                while (!v188) {
                    v190 = *(uint16_u *)v167;
                    v188 = (uint16_t)v189 == v190;
                    *(uint16_u *)v167 = v188 ? (uint16_t)(((uint32_t)v189 & 0xffffff00) | v185) : v190;
                    v189 = v188 ? v189 : (v189 & 0xffffffffffff0000) | v190;
                }
            }
            v191 = (uint64_t)v175 * 24;
            v192 = v191 + (uint64_t)g_14a9b3708;
            v162 = v191 + (uint64_t)g_14a9b3710;
            v193 = *(uint32_u *)v192;
            for (;;) {
            continue_b133:
                if ((v193 & 0x1ff0000) == 0) {
                    v194 = *(uint32_u *)v192;
                    v195 = v193 == v194;
                    *(uint32_u *)v192 = v195 ? v193 + 1 : v194;
                    if (v193 == v194) break;
                    v193 = v195 ? (uint64_t)v193 : (uint64_t)v194;
                } else {
                    v196 = v193;
                    v197 = *(uint32_u *)v192;
                    v198 = v193 == v197;
                    *(uint32_u *)v192 = v198 ? v193 + 256 : v197;
                    if (v193 != v197) {
                        v193 = v198 ? v196 : (uint64_t)v197;
                        continue;
                    }
                    v199 = ((uint32_t)*(uint64_u *)v162 >> 7) & 0xffffff;
                    v200 = *(uint64_u *)v162;
                    v201 = v199;
                    while (v201 != 0) {
                        if (v200 < 4294967296) {
                            pause();
                            v200 = *(uint64_u *)v162;
                        } else {
                            v202 = *(uint64_u *)v162;
                            v203 = v200 == v202;
                            *(uint64_u *)v162 = v203 ? v200 + -4294967296 : v202;
                            v204 = v203 ? v200 : v202;
                            if (v200 == v204) {
                                v193 = v196;
                                goto continue_b133;
                            }
                            v200 = v204;
                        }
                        v201 = v201 - 1;
                    }
                    v205 = *(uint64_u *)v162;
                    do {
                        *(uint64_u *)local_140 = v205;
                        for (; v205 <= 4294967295; v205 = *(uint64_u *)local_140) {
                            if ((uint8_t)sub_140006180(v162, 1, local_140) != 0) {
                                v193 = v196;
                                goto continue_b133;
                            }
                        }
                        v206 = *(uint64_u *)v162;
                        v207 = v205 == v206;
                        *(uint64_u *)v162 = v207 ? v205 + -4294967296 : v206;
                        v205 = v207 ? v205 : v206;
                    } while (*(uint64_u *)local_140 != (uint64_t)v205);
                    v193 = v196;
                }
            }
            v166 = *(uint32_u *)&local_140[28];
            v165 = *(uint32_u *)&local_140[16];
            v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            v208 = v8 + ((uint64_t)((uint32_t)v175 >> 6) << 3) + 5016;
            *(uint64_u *)v208 = *(uint64_u *)v208 | ((uint64_t)1 << (v175 & 0x3f));
            v1 = *(ptr_u *)&local_140[8];
        }
        if (v163 == 0) {
            v209 = (v162 & 0xffffffffffffff00) | 1;
            v85 = (v209 & 0xffffffffffffff00) | ((uint8_t)v209 ^ 1);
            return (v85 & 0xffffffffffffff00) | ((uint8_t)v85 & 1);
        }
    L_b150:
        v210 = *(ptr_u *)(v163 + 272);
        if (v210 != NULL) {
            v211 = (void *)v210->f0x8_64;
            v212 = v210->f0x4_32;
            if (v1->f0x30_8 != 2) {
                v213 = 1.0f;
            } else {
                *(uint32_u *)&local_140[16] = v165;
                if (v212 == 0) {
                    v214 = 0;
                } else {
                    v215 = 0;
                    v214 = 0;
                    do {
                        v216 = v211 + v215;
                        v210 = *(ptr_u *)(v216 + 144);
                        if ((v210->f0x90_8 & 1) == 0) {
                            v214 = insert128(v214, as_u32(as_f32((uint32_t)v214) + as_f32((uint32_t)sub_1410882f0(v210->f0xc_32, v210->f0x28_32, *(uint32_u *)(v216 + 168)))), 0, 32);
                            v210 = (struct s_1401f2f70_49 *)__clobbered_rax;
                        } else if (v1->f0x38_64 == (uint64_t)self) {
                            v217 = sub_1410882f0(v210->f0xc_32, v210->f0x28_32, *(uint32_u *)(v216 + 164));
                            v218 = *(uint32_u *)(v216 + 112);
                            v219 = *(uint32_u *)(v216 + 116);
                            v220 = *(uint32_u *)(v216 + 120);
                            v221 = (uint32_t)v217;
                            v158 = as_u32(as_f32((uint32_t)v217) + as_f32(v158));
                            v159 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), *(uint128_u *)(v216 + 80), v_fmuladd32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), *(uint128_u *)(v216 + 64), v_fmuladd32x4(*(uint128_t *)(v216 + 48), v_shuffle32x4(v218, v218, 0, 0, 0, 0), *(uint128_u *)(v216 + 96)))), v_shuffle32x4(v221, v221, 0, 0, 0, 0), v159);
                            v210 = (struct s_1401f2f70_49 *)__clobbered_rax;
                        }
                        v215 = v215 + 192;
                    } while (((uint64_t)v212 << 6) + ((uint64_t)v212 << 7) != v215);
                }
                v222 = sub_1400d4240(v6);
                v223 = ~insert128(v214, (uint32_t)-(int32_t)(as_f32((uint32_t)v214) < 0.0f), 0, 32) & insert128(v222, as_u32(f32_min_x86(as_f32((uint32_t)v222), as_f32((uint32_t)v214))), 0, 32);
                v213 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v214)), insert128(v223, as_u32(as_f32((uint32_t)v223) / as_f32((uint32_t)v214)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v165 = *(uint32_u *)&local_140[16];
            }
            if (v212 == 0) {
                v162 = v212;
            } else {
                v162 = ((uint64_t)v212 << 6) + ((uint64_t)v212 << 7);
                v224 = NULL;
                do {
                    v225 = v211 + (uint64_t)v224;
                    v210 = *(ptr_u *)(v225 + 144);
                    if ((v210->f0x90_8 & 1) != 0) goto continue_b184;
                    v226 = v213 * as_f32((uint32_t)sub_1410882f0(v210->f0xc_32, v210->f0x28_32, *(uint32_u *)(v225 + 164)));
                    if (!(v226 > 0.0f)) {
                        v210 = (struct s_1401f2f70_49 *)__clobbered_rax;
                        goto continue_b184;
                    }
                    v227 = *(uint16_u *)(v225 + 156);
                    if (v227 == 0xfffe) {
                        v210 = (struct s_1401f2f70_49 *)((__clobbered_rax & 0xffffffffffff0000) | 0xfffe);
                    } else {
                        v210 = (struct s_1401f2f70_49 *)sub_1403dc2f0(self, v227);
                    }
                    if (v166 == 0 || (uint16_t)(uint64_t)v210 == 0xffff) {
                        if ((uint16_t)(uint64_t)v210 != 0xffff) {
                            v209 = 0;
                            goto L_b211;
                        }
                    } else {
                        v228 = *(uint32_u *)(v225 + 152);
                        v229 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v228 << 4);
                        if (*(uint16_u *)(v229 + 8) != (uint16_t)(v228 >> 16) || *(uint64_u *)v229 != (uint64_t)self) {
                            if (v1->f0x30_8 == 2) {
                                v230 = *(uint32_u *)(v225 + 112);
                                v231 = *(uint32_u *)(v225 + 116);
                                v232 = *(uint32_u *)(v225 + 120);
                                v158 = as_u32(v226 + as_f32(v158));
                                v159 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), *(uint128_u *)(v225 + 80), v_fmuladd32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0), *(uint128_u *)(v225 + 64), v_fmuladd32x4(*(uint128_t *)(v225 + 48), v_shuffle32x4(v230, v230, 0, 0, 0, 0), *(uint128_u *)(v225 + 96)))), v_shuffle32x4((uint128_t)as_u32(v226), (uint128_t)as_u32(v226), 0, 0, 0, 0), v159);
                            }
                        } else {
                            v233 = *(uint32_u *)(v225 + 112);
                            v234 = *(uint32_u *)(v225 + 116);
                            v235 = *(uint32_u *)(v225 + 120);
                            local_e8 = v_fmuladd32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), *(uint128_u *)(v225 + 80), v_fmuladd32x4(v_shuffle32x4(v234, v234, 0, 0, 0, 0), *(uint128_u *)(v225 + 64), v_fmuladd32x4(*(uint128_t *)(v225 + 48), v_shuffle32x4(v233, v233, 0, 0, 0, 0), *(uint128_u *)(v225 + 96))));
                            ((void (*)(FD_ANYARGS))sub_1438e10d0)(local_120, (uint16_t)(uint64_t)v210, v226, &local_e8,   &v210);
                        }
                    }
                continue_b184:
                    v224 = v224 + 192;
                } while (v162 != (uint64_t)v224);
            }
        }
        if (!(as_f32(v158) > 0.0f)) {
            v209 = (v162 & 0xffffffffffffff00) | 1;
        } else {
            v236 = (struct s_1401f2f70_34 *)self->f0x170_64;
            v237 = v236 == NULL;
            v238 = (v166 == 0) | v237;
            if (v238 != 0) {
                v210 = (struct s_1401f2f70_49 *)(((uint64_t)v210 & 0xffffffffffffff00) | v238);
                v209 = (v162 & 0xffffffffffffff00) | v237;
            } else {
                v239 = v236->f0x514_16;
                *(uint32_u *)&local_140[16] = v165;
                v240 = sub_1454e3ba0(v236, (uint16_t)v239);
                v241 = (struct s_1401f2f70_45 *)self->f0x1a8_64;
                v242 = (uint32_t)v240 << 2;
                v243 = (int64_t)v239 * 112;
                v244 = v241->f0x20_64 + v243;
                v245 = *(uint16_u *)(v244 + ((int64_t)*(int32_u *)(g_1466c7130 + v242) << 1) + 26);
                v246 = *(uint16_u *)(v244 + ((int64_t)*(int32_u *)(g_146161460 + v242) << 1) + 26);
                if (v245 >= v246) {
                    v247 = v245;
                } else {
                    v247 = v245;
                    for (;;) {
                        if ((uint16_t)self->vt->vf129(self, (uint32_t)v247)   != 0xffff) break;
                        v248 = (uint32_t)v247 + 1;
                        if (v246 == (uint16_t)v248) {
                            v249 = 0.0f;
                            goto L_b198;
                        }
                        v247 = v248;
                    }
                }
                if ((uint16_t)v247 >= v246) {
                    v249 = 0.0f;
                } else {
                    v250 = 0.0f;
                    for (;;) {
                        v249 = v250 + *(float_u *)(v241->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v247 * 5) << 4) + 44);
                        do {
                            v251 = v247 + 1;
                            if ((uint16_t)v251 >= v246) goto L_b198;
                            v252 = self->vt->vf129(self, v251);
                            v247 = (uint32_t)v247 + 1;
                        } while ((uint16_t)v252 == 0xffff);
                        v250 = v249;
                    }
                }
            L_b198:
                v253 = sub_1454e3ba0(self->f0x170_64, (uint16_t)v239);
                v254 = (struct s_1401f2f70_45 *)self->f0x1a8_64;
                v255 = (uint32_t)v253 << 2;
                v210 = (struct s_1401f2f70_49 *)(uint64_t)*(int32_u *)(g_146161460 + v255);
                v256 = v243 + v254->f0x20_64;
                v257 = *(uint16_u *)(v256 + ((int64_t)*(int32_u *)(g_1466c7130 + v255) << 1) + 26);
                v258 = *(uint16_u *)(v256 + ((uint64_t)v210 << 1) + 26);
                if (v257 >= v258) {
                    v259 = v257;
                    v165 = *(uint32_u *)&local_140[16];
                } else {
                    v165 = *(uint32_u *)&local_140[16];
                    v259 = v257;
                    for (;;) {
                        v210 = (struct s_1401f2f70_49 *)self->vt->vf129(self, (uint32_t)v259);
                        if ((uint16_t)(uint64_t)v210 != 0xffff) break;
                        v260 = (uint32_t)v259 + 1;
                        if (v258 == (uint16_t)v260) {
                            v261 = v260;
                            v209 = (v261 & 0xffffffffffffff00) | 1;
                            goto L_b211;
                        }
                        v259 = v260;
                    }
                }
                if ((uint16_t)v259 >= v258) {
                    v209 = (v259 & 0xffffffffffffff00) | 1;
                } else {
                    v262 = v158;
                    v263 = v_shuffle32x4(v262, v262, 0, 0, 0, 0);
                    v264 = rcpps(v263);
                    for (;;) {
                        v265 = (uint16_t)v259;
                        v266 = as_f32(v158) * *(float_u *)(v254->f0x28_64 + ((uint32_t)(v265 * 5) << 4) + 44);
                        local_f8 = v_fmul32x4(v159, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v264, v263, u128(0xbf800000bf800000, 0xbf800000bf800000))), v264, v264));
                        v267 = self->vt->vf129(self, v265);
                        ((void (*)(FD_ANYARGS))sub_1438e10d0)(local_120, (uint16_t)v267, 1.0f / v249 * v266, &local_f8,   &v210);
                        do {
                            v268 = v259 + 1;
                            if ((uint16_t)v268 >= v258) {
                                v209 = (v259 & 0xffffffffffffff00) | 1;
                                goto L_b211;
                            }
                            v210 = (struct s_1401f2f70_49 *)self->vt->vf129(self, v268);
                            v259 = (uint32_t)v259 + 1;
                        } while ((uint16_t)(uint64_t)v210 == 0xffff);
                    }
                }
            }
        }
    L_b211:
        v269 = v163 == 0;
        if ((((uint8_t)v165 ^ 1) | v269) != 0) {
            v8 = ((uint64_t)v210 & 0xffffffffffffff00) | v269;
            v85 = (v209 & 0xffffffffffffff00) | ((uint8_t)v209 ^ 1);
            return (v85 & 0xffffffffffffff00) | ((uint8_t)v85 & 1);
        }
        v270 = v163 + 532;
        v271 = *(uint16_u *)v270;
        v272 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v271 >> 6) << 3) + 5016;
        *(uint64_u *)v272 = *(uint64_u *)v272 & rol64(0xfffffffffffffffe, v271 & 0x3f);
        v273 = (uint8_t)*(uint16_u *)v270;
        v274 = v273 * 24;
        v275 = v274 + (uint64_t)g_14a9b3708;
        v276 = *(uint32_u *)v275 - 1;
        *(uint32_u *)v275 = v276;
        if ((uint8_t)v276 == 0) {
            if ((v276 & 0xff0000) == 0) {
                if ((v276 & 0xff00) != 0) {
                    v277 = *(uint32_u *)v275;
                    for (;;) {
                        v278 = *(uint32_u *)v275;
                        v279 = v277 == v278;
                        *(uint32_u *)v275 = v279 ? v277 & 0xffff00ff : v278;
                        v280 = v279 ? (uint64_t)v277 : (uint64_t)v278;
                        if (v277 != v278) {
                            v277 = v280;
                        } else {
                            break;
                        }
                    }
                    v281 = (v280 >> 8) & 0xff;
                    if (v281 != 0) {
                        v282 = (void *)g_14a9b3710 + v274;
                        v283 = *(uint64_u *)v282;
                        *(uint64_u *)local_140 = v283;
                        for (;;) {
                            if (v283 < 0) {
                                if ((uint8_t)sub_1400062d0(v282, v281, local_140) != 0) break;
                                v283 = *(uint64_u *)local_140;
                            } else {
                                v284 = *(uint64_u *)v282;
                                v285 = v283 == v284;
                                *(uint64_u *)v282 = v285 ? v283 + ((uint64_t)v281 << 32) : (uint64_t)v284;
                                v283 = v285 ? v283 : v284;
                                if (*(uint64_u *)local_140 == (uint64_t)v283) break;
                                *(uint64_u *)local_140 = v283;
                            }
                        }
                    }
                }
            } else {
                v286 = (void *)g_14a9b3718 + v274;
                v287 = v276;
                for (;;) {
                    if (((uint32_t)v287 & 0xff0000) == 0) break;
                    v288 = *(uint32_u *)v275;
                    v289 = (uint32_t)v287 == v288;
                    *(uint32_u *)v275 = v289 ? (uint32_t)(v287 - 0x10000) : v288;
                    v290 = (uint32_t)v287 != v288;
                    if (v290) {
                        v287 = v289 ? (uint64_t)(uint32_t)v287 : (uint64_t)v288;
                    } else {
                        v291 = *(uint64_u *)v286;
                        for (;;) {
                            *(uint64_u *)local_140 = v291;
                            for (;;) {
                                if (v291 > -1) {
                                    v292 = *(uint64_u *)v286;
                                    v293 = v291 == v292;
                                    *(uint64_u *)v286 = v293 ? v291 + 4294967296 : v292;
                                    v291 = v293 ? v291 : v292;
                                    if (*(uint64_u *)local_140 == (uint64_t)v291) goto break_b234;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v286, 1, local_140) != 0) goto break_b234;
                                v291 = *(uint64_u *)local_140;
                            }
                        }
                    }
                break_b234:
                    if (!v290) break;
                }
            }
        }
        v294 = *(uint8_t *)(v163 + 533);
        v295 = *(uint8_t *)v270;
        v296 = (uint64_t)v294 - 1;
        v297 = ((uint32_t)v294 << 8) | v295;
        v298 = *(uint16_u *)v270;
        v299 = (uint16_t)v297 == v298;
        *(uint16_u *)v270 = v299 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v296 == 0) | v295) | ((uint32_t)(uint8_t)v296 << 8)) : v298;
        v8 = v299 ? (uint64_t)v297 : ((uint64_t)v297 & 0xffffffffffff0000) | v298;
        if (v299) {
            v300 = v296;
        } else {
            for (;;) {
                v301 = (uint8_t)(v8 >> 8) - 1;
                v302 = *(uint16_u *)v270;
                v303 = (uint16_t)v8 == v302;
                *(uint16_u *)v270 = v303 ? (uint16_t)(((uint8_t)(v8 >> 8) == 1 ? 255 : (uint32_t)v8 & 0xff) | ((uint32_t)v301 << 8)) : v302;
                v304 = v303 ? v8 : (v8 & 0xffffffffffff0000) | v302;
                if ((uint16_t)v8 != v302) {
                    v8 = v304;
                } else {
                    v300 = v301;
                    v8 = v304;
                    break;
                }
            }
        }
        if (v300 != 0) {
            v85 = (v209 & 0xffffffffffffff00) | ((uint8_t)v209 ^ 1);
            return (v85 & 0xffffffffffffff00) | ((uint8_t)v85 & 1);
        }
        v305 = *(uint16_u *)&g_14a9b3dac;
        v306 = *(uint16_u *)&g_14a9b3dae;
        v8 = *(uint32_u *)&g_14a9b3da8;
        for (;;) {
            v307 = v305;
            *(uint16_u *)(g_14a9b3d20 + (v273 << 1)) = v305;
            v308 = (uint32_t)v8;
            v309 = (v307 << 32) | ((uint64_t)v306 << 48) | v308;
            v310 = *(uint64_u *)&g_14a9b3da8;
            v311 = v309 == v310;
            *(uint64_u *)&g_14a9b3da8 = v311 ? (v307 << 48) | (v273 << 32) | v308 : v310;
            v8 = v311 ? v309 : v310;
            if (v309 == v310) {
                v85 = (v209 & 0xffffffffffffff00) | ((uint8_t)v209 ^ 1);
                return (v85 & 0xffffffffffffff00) | ((uint8_t)v85 & 1);
            }
            v305 = v8 >> 32;
            v306 = v8 >> 48;
        }
    }
    v85 = 0;
    return (v85 & 0xffffffffffffff00) | ((uint8_t)v85 & v2);
}
