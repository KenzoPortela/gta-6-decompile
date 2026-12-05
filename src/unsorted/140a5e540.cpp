#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a5e540.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/140196e10.h"
#include "unsorted/14020c3b0.h"
#include "unsorted/14027a040.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1404e2bd0.h"
#include "unsorted/140682040.h"
#include "unsorted/140a5db50.h"
#include "unsorted/14100dad0.h"
#include "unsorted/14124d730.h"
#include "unsorted/141425030.h"
#include "unsorted/141670590.h"
#include "unsorted/141c0a730.h"
#include "unsorted/141f944e0.h"
#include "unsorted/14265dda0.h"
#include "unsorted/14265ddf0.h"
#include "unsorted/14265de40.h"
#include "unsorted/14376cbd0.h"
#include "unsorted/14376cc10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14509de40.h"
#include "unsorted/145116f90.h"
#include "unsorted/145453ab0.h"
#include "unsorted/1455b0430.h"
#include "unsorted/1455db8cc.h"

void class_146205ec0::vf6(struct s_140a5e540_1 *a2, struct s_140a5db50_2 *a3, uint32_t a4, uint64_t a5)
{
    struct class_146205ec0 *self = this;
    uint64_t v1, v26, v47, v48, v49, v52, v61, v64, v66, v67, v69, v72, v77, v80, v82, v83, v84, v85,
        v86, v87, v90, v93, v94, v95, v98, v100, v102, v103, v105, v111, v114, v118, v119, v124, v126,
        v127, v130, v132, v143, v148, v152, v153, v154, v155, v158, v163, v164, v166, v171, v172, v174,
        v179, v180, v182, v187, v188, v189, v190, v193, v198, v199, v201, v206, v207, v209, v214, v215,
        v217, v222, v223, v224, v225, v228, v233, v234, v236, v241, v242, v244, v249, v250, v252, v257,
        v258, v259, v260, v263, v268, v269, v271, v276, v277, v279, v284, v285, v287, v292, v293, v294,
        v295, v298, v303, v304, v306, v311, v312, v314, v319, v320, v322, v327, v328, v330;
    struct s_140a5e540_33 *v2, *v104;
    uint128_t v3, v12, v16, v35, v37, v38, v39, v40, v41, v42, v43, v44, v54, v55, v56, v106, v139;
    uint32_t v4, v5, v9, v10, v13, v14, v17, v18, v19, v20, v22, v24, v50, v57, v58, v60, v62, v76, v81,
        v88, v99, v108, v110, v115, v121, v141, v145;
    uint16_t v6, v46, v59, v74, v147, v149, v150, v151, v159, v160, v161, v162, v167, v168, v169, v170,
        v175, v176, v177, v178, v183, v184, v185, v186, v194, v195, v196, v197, v202, v203, v204, v205,
        v210, v211, v212, v213, v218, v219, v220, v221, v229, v230, v231, v232, v237, v238, v239, v240,
        v245, v246, v247, v248, v253, v254, v255, v256, v264, v265, v266, v267, v272, v273, v274, v275,
        v280, v281, v282, v283, v288, v289, v290, v291, v299, v300, v301, v302, v307, v308, v309, v310,
        v315, v316, v317, v318, v323, v324, v325, v326;
    void *v7, *v8, *v11, *v15, *v21, *v25, *v27, *v28, *v51, *v53, *v63, *v65, *v68, *v70, *v71, *v73,
        *v75, *v78, *v79, *v89, *v96, *v97, *v107, *v109, *v112, *v113, *v116, *v117, *v120, *v122, *v123,
        *v125, *v129, *v142, *v156, *v157, *v165, *v173, *v181, *v191, *v192, *v200, *v208, *v216, *v226,
        *v227, *v235, *v243, *v251, *v261, *v262, *v270, *v278, *v286, *v296, *v297, *v305, *v313, *v321,
        *v329;
    uint8_t v23, v29, v30, v32, v33, v34;
    struct s_140a5e540_35 *v31;
    struct s_140a5e540_36 *v36;
    struct s_140a5e540_37 *v45;
    struct s_140a5e540_47 *v91;
    struct s_140a5e540_46 *v92;
    struct s_140a5e540_42 *v101;
    v256_t v128, v131, v133, v134, v135, v136, v137, v138, v140;
    struct s_140a5e540_43 *v144;
    struct s_140a5e540_44 *v146;
    uint8_t local_17c[36];
    uint8_t local_154[20];
    uint32_t local_13c;
    uint128_t local_138;
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t local_d8;

    v1 = a5;
    *(ptr_u *)&local_154[12] = a3;
    class_1462e3fe0__vf6((struct class_1462e3fe0 *)self, ((struct s_140a5db50_1 *)(a2)), a3, a4, v1);
    v2 = (struct s_140a5e540_33 *)sub_1455b0430(a4);
    if (v2 == NULL) {
        __trap("bp");
    }
    self->f0x1a8_32 = a2->f0xb8_32;
    sub_1404e2c30(((struct s_1404bed30_32 *)(v2)), self);
    self->f0x188_64 = (uint64_t)v2;
    v3 = *(uint128_u *)(((char *)((void *)a2)) + 56);
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    local_e8 = v3;
    sub_141f944e0(self, &local_e8, ((struct s_140006c10_32 *)(&local_f8)));
    sub_14265dda0(self);
    v4 = a2->f0x90_32;
    sub_14124d950(&local_13c, v4);
    v5 = local_13c;
    *(ptr_u *)&local_17c[20] = a2;
    self->f0x198_32 = v5 == 0 ? v4 : v5;
    self->f0x19c_16 = a2->f0x94_16;
    self->f0x1a0_32 = a2->f0xb4_32;
    v6 = a2->f0xa8_16;
    if (v6 != 0) {
        v7 = *(ptr_u *)(*(uint64_u *)&local_17c[20] + 160);
        v8 = v7;
        do {
            v9 = *(uint32_u *)v8;
            v10 = v2->f0x138_32;
            if (v10 != 0) {
                v11 = (void *)v2->f0x140_64;
                v12 = (uint8_t)v9 & 0x7f;
                v13 = v9 >> 7;
                for (;;) {
                    v14 = v13 & (v10 - 1);
                    v15 = ((char *)(v11)) + (uint64_t)v14 * 80;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2) + 16) == v9) {
                                if ((v19 | (v14 << 4)) != -1) goto continue_b16;
                                goto break_b12;
                            }
                            v20 = (v18 - 1) & v18;
                            v18 = v20;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        break_b12:
            v21 = (void *)v2->f0x100_64;
            v22 = (uint32_t)sub_141425530(v2->f0xfc_32, v21, v9);
            if (v22 == -1) {
                v23 = 0;
            } else {
                v23 = *(uint8_t *)(((char *)(v21)) + (uint64_t)v22 * 24 + 8);
            }
            sub_141670590(v2, v9, 1, v23 & 1);
        continue_b16:
            v8 = ((char *)(v8)) + 4;
        } while ((uint64_t)v8 != (uint64_t)v7 + ((uint64_t)v6 << 2));
    }
    v24 = v2->f0xfc_32;
    if (v24 != 0) {
        v25 = (void *)v2->f0x100_64;
        v26 = 0;
        do {
            v27 = ((char *)(v25)) + v26;
            v28 = ((char *)(v27)) + 8;
            v29 = *(uint8_t *)v28;
            if ((v29 & 0x40) != 0) {
                v30 = v29 & 0xbf;
                *(uint8_t *)v28 = v30;
                sub_141670590(v2, *(uint32_u *)v27, 1, v30 | 0x10);
            }
            v26 = v26 + 24;
        } while (((uint64_t)v24 << 3) + ((uint64_t)v24 << 4) != v26);
    }
    sub_141c0a730(v2);
    v31 = (struct s_140a5e540_35 *)self->f0x20_64;
    v32 = v31->f0xc8_8;
    v33 = (self->f0x3fd_8 & 0xef) | (v32 << 4);
    v34 = v33;
    self->f0x3fd_8 = v33;
    if (v32 != 0) {
        v35 = *(uint128_t *)(((char *)((void *)self)) + 112);
        v36 = (struct s_140a5e540_36 *)v31->f0x108_64;
        v37 = *(uint128_t *)(((char *)((void *)self)) + 64);
        v38 = *(uint128_t *)(((char *)((void *)self)) + 80);
        v39 = *(uint128_t *)(((char *)((void *)self)) + 96);
        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v35);
        *(uint128_t *)&self->f0x1f0_32 = *(uint128_t *)v36;
        v42 = self->f0x1f0_32;
        v43 = self->f0x1f4_32;
        v44 = self->f0x1f8_32;
        *(uint128_t *)&self->f0x1f0_32 = v_shuffle32x4(v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v41))), *(uint128_u *)&self->f0x1f0_32, 0, 1, 2, 7);
        self->f0x200_32 = v36->f0x10_32;
        v45 = (struct s_140a5e540_37 *)v31->f0x100_64;
        v46 = v45->f0x8_16;
        if (v46 != 0) {
            v47 = v45->f0x0_64 + 16;
            v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v49 = 0;
            do {
                v50 = self->f0x214_32;
                v51 = (void *)self->f0x218_64;
                v52 = ((uint64_t)v50 << 5) + (uint64_t)v51;
                self->f0x214_32 = v50 + 1;
                if (v51 == NULL) goto continue_140a5e8d5;
                *(uint128_t *)v52 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v48 == 0) {
                    *(uint32_u *)(v52 + 16) = 0;
                }
            continue_140a5e8d5:
                v53 = (void *)(v47 + v49);
                *(uint128_t *)v52 = *(uint128_t *)(((char *)(v53)) - 16);
                v54 = *(uint32_u *)v52;
                v55 = *(uint32_u *)(v52 + 4);
                v56 = *(uint32_u *)(v52 + 8);
                *(uint128_t *)v52 = v_shuffle32x4(v_fmuladd32x4(v39, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v41))), *(uint128_u *)v52, 0, 1, 2, 7);
                v57 = *(uint32_u *)v53;
                v49 = v49 + 32;
                *(uint32_u *)(v52 + 16) = v57;
            } while ((uint32_t)v46 << 5 != v49);
            v34 = self->f0x3fd_8;
        }
    }
    *(ptr_u *)&local_17c[12] = self;
    *(ptr_u *)&local_154[4] = v2;
    *(ptr_u *)&local_17c[4] = v31;
    self->f0x3fd_8 = v34 & 0xbf;
    v58 = self->f0x164_32;
    v59 = *(uint16_u *)(v31->f0xe0_64 + 8);
    if (v58 < v59) {
        if (self->f0x160_32 >= v59) {
            v60 = v58;
            v61 = self->f0x168_64;
        } else {
            v61 = sub_144d9c140(4, (uint64_t)v59 << 3);
            v62 = self->f0x164_32;
            if (v62 != 0) {
                v63 = (void *)self->f0x168_64;
                self = ((struct class_146205ec0 *)(*(ptr_u *)&local_17c[12]));
                v31 = ((struct s_140a5e540_35 *)(*(ptr_u *)&local_17c[4]));
                v64 = 0;
                do {
                    v65 = (void *)(v61 + v64);
                    if (v65 != NULL) {
                        *(uint64_u *)v65 = *(uint64_u *)(((char *)(v63)) + v64);
                    }
                    v64 = v64 + 8;
                } while ((uint64_t)v62 << 3 != v64);
            }
            v66 = self->f0x168_64;
            if (v66 != 0) {
                sub_144d9c130(v66);
            }
            self->f0x168_64 = v61;
            self->f0x160_32 = v59;
            v60 = self->f0x164_32;
        }
        if (v60 != v59) {
            v67 = (uint64_t)v60 << 3;
            v68 = (void *)(v61 + v67);
            v69 = ((uint64_t)v59 << 3) - v67;
            do {
                if (v68 != NULL) {
                    *(uint64_u *)v68 = 0;
                }
                v68 = ((char *)(v68)) + 8;
                v69 = v69 - 8;
            } while (v69 != 0);
        }
    }
    self->f0x164_32 = v59;
    if (v59 != 0) {
        v70 = (void *)self->f0x168_64;
        v71 = (void *)(*(uint64_u *)v31->f0xe0_64 + 16);
        v72 = 0;
        do {
            v73 = ((char *)(v70)) + (v72 << 3);
            *(uint32_u *)v73 = *(uint32_u *)v71;
            *(uint16_u *)(((char *)(v73)) + 4) = *(uint16_u *)(((char *)(v71)) - 4);
            *(uint16_u *)(((char *)(v73)) + 6) = *(uint16_u *)(((char *)(v71)) - 8);
            v72 = v72 + 1;
            v71 = ((char *)(v71)) + 88;
        } while (v59 != v72);
    }
    v74 = *(uint16_u *)(v31->f0xd8_64 + 8);
    if (v74 >= 32) {
        __trap("bp");
    }
    v75 = (void *)self->f0x118_64;
    v76 = self->f0x114_32;
    if (v76 != 0) {
        v77 = 0;
        do {
            v78 = ((char *)(v75)) + v77;
            *(uint32_u *)(((char *)(v78)) + 44) = 0;
            v79 = ((char *)(v78)) + 48;
            v80 = *(uint64_u *)v79;
            if (v80 != 0) {
                sub_144d9c130(v80);
            }
            *(uint32_u *)(((char *)(v78)) + 40) = 0;
            *(uint64_u *)v79 = 0;
            v77 = v77 + 80;
        } while (((uint64_t)v76 << 4) + ((uint64_t)v76 << 6) != v77);
        v75 = (void *)self->f0x118_64;
    }
    self->f0x114_32 = 0;
    if (v75 == NULL) {
        v81 = 0;
    } else {
        sub_144d9c130(((uint64_t)(v75)));
        v81 = self->f0x114_32;
    }
    self->f0x118_64 = 0;
    self->f0x110_32 = 0;
    *(uint64_u *)&local_17c[28] = v74;
    if (v81 >= v74) {
        if (v81 <= v74) {
            v82 = v74;
        } else {
            v83 = v81;
            self = ((struct class_146205ec0 *)(*(ptr_u *)&local_17c[12]));
            v31 = ((struct s_140a5e540_35 *)(*(ptr_u *)&local_17c[4]));
            v82 = *(uint64_u *)&local_17c[28];
            v84 = (uint64_t)((uint32_t)v74 << 4) * 5;
            do {
                *(uint32_u *)(v84 + 44) = 0;
                v85 = v84 + 48;
                v86 = *(uint64_u *)v85;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
                *(uint32_u *)(v84 + 40) = 0;
                *(uint64_u *)v85 = 0;
                v84 = v84 + 80;
            } while ((v83 << 4) + (v83 << 6) != v84);
        }
    } else {
        v87 = sub_144d9c140(16, (uint64_t)((uint32_t)v74 << 4) * 5);
        v88 = self->f0x114_32;
        v89 = (void *)self->f0x118_64;
        if (v88 != 0) {
            v90 = ((uint64_t)v88 << 4) + ((uint64_t)v88 << 6);
            v91 = (struct s_140a5e540_47 *)(v87 + 40);
            v92 = ((struct s_140a5e540_46 *)(((char *)(v89)) + 40));
            v93 = v90;
            do {
                if ((uint64_t)v91 != 40) {
                    *(uint128_t *)(((char *)((void *)v91)) - 40) = *(uint128_t *)(((char *)((void *)v92)) - 40);
                    *(uint128_t *)(((char *)((void *)v91)) - 24) = *(uint128_t *)(((char *)((void *)v92)) - 24);
                    *(uint64_u *)(((char *)((void *)v91)) - 8) = *(uint64_u *)(((char *)((void *)v92)) - 8);
                    *(uint128_u *)v91 = 0;
                    sub_14265de40(((struct s_140003fc0_0 *)(v91)), ((struct s_140003fc0_0 *)(v92)));
                    v94 = v92->f0x10_64;
                    v91->f0x15_64 = v92->f0x15_64;
                    v91->f0x10_64 = v94;
                }
                v91 = ((struct s_140a5e540_46 *)(((char *)((void *)v91)) + 80));
                v92 = ((struct s_140a5e540_46 *)(((char *)((void *)v92)) + 80));
                v93 = v93 - 80;
            } while (v93 != 0);
            v95 = 0;
            do {
                v96 = ((char *)(v89)) + v95;
                *(uint32_u *)(((char *)(v96)) + 44) = 0;
                v97 = ((char *)(v96)) + 48;
                v98 = *(uint64_u *)v97;
                if (v98 != 0) {
                    sub_144d9c130(v98);
                }
                *(uint32_u *)(((char *)(v96)) + 40) = 0;
                *(uint64_u *)v97 = 0;
                v95 = v95 + 80;
            } while (v90 != v95);
            self = ((struct class_146205ec0 *)(*(ptr_u *)&local_17c[12]));
            v89 = (void *)self->f0x118_64;
            v82 = *(uint64_u *)&local_17c[28];
            v31 = ((struct s_140a5e540_35 *)(*(ptr_u *)&local_17c[4]));
        } else {
            v82 = v74;
        }
        if (v89 != NULL) {
            sub_144d9c130(((uint64_t)(v89)));
        }
        self->f0x118_64 = v87;
        self->f0x110_32 = v82;
        v99 = self->f0x114_32;
        if (v99 != (uint32_t)v82) {
            v100 = ((uint64_t)v99 << 4) + ((uint64_t)v99 << 6);
            v101 = (struct s_140a5e540_42 *)(v87 + v100);
            v102 = (uint64_t)((uint32_t)v82 << 4) * 5 - v100;
            do {
                if (v101 != NULL) {
                    *(uint64_u *)v101 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)((void *)v101)) + 8) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)((void *)v101)) + 16) = 0xff7fffffff7fffff;
                    *(uint64_u *)(((char *)((void *)v101)) + 24) = 0xff7fffffff7fffff;
                    *(uint128_t *)(((char *)((void *)v101)) + 32) = 0;
                    v101->f0x30_64 = 0;
                    v101->f0x38_64 = 0xffffffffffffffff;
                    v101->f0x40_32 = 0;
                    v101->f0x44_8 = 0;
                }
                v101 = ((struct s_140a5e540_42 *)(((char *)((void *)v101)) + 80));
                v102 = v102 - 80;
            } while (v102 != 0);
        }
    }
    self->f0x114_32 = v82;
    if (v82 != 0) {
        *(v256_u *)&local_128[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v103 = 0;
        do {
            v104 = (struct s_140a5e540_33 *)self->f0x188_64;
            v105 = v103 * 80;
            v106 = *(uint128_t *)(((char *)((void *)v104)) + 16);
            v107 = (void *)(self->f0x118_64 + v105);
            local_138 = *(uint128_t *)(((char *)((void *)v104)) + 32);
            *(uint128_t *)local_128 = v106;
            sub_145116f90(((struct s_140006c10_32 *)(local_128)), &local_138, &local_d8);
            sub_14376cc10(((struct s_140040120_33 *)(v31->f0xd8_64)), (uint32_t)v103, &local_d8, v107);
            local_d8 = 0;
            *(uint32_u *)local_17c = 0;
            sub_14376cbd0(v31, (uint32_t)v103, &local_d8, local_17c);
            v108 = local_d8;
            v109 = (void *)self->f0x118_64;
            if (v108 != 0) {
                *(uint32_u *)(((char *)(v109)) + v105 + 56) = (uint32_t)sub_140682040(((struct s_140494d20_0 *)(&g_14ab468c0)), v108);
            }
            v110 = *(uint32_u *)local_17c;
            if (v110 != 0) {
                *(uint32_u *)(((char *)(v109)) + v105 + 60) = (uint32_t)sub_140682040(((struct s_140494d20_0 *)(&g_14ab468c0)), v110);
            }
            v111 = sub_14509de40(((struct s_140040120_33 *)(*(uint64_u *)(self->f0x20_64 + 216))), (uint32_t)v103);
            v112 = ((char *)(v109)) + v105;
            *(uint32_u *)(((char *)(v112)) + 44) = 0;
            v113 = ((char *)(v112)) + 48;
            v114 = *(uint64_u *)v113;
            if (v114 == 0) {
                v115 = 0;
            } else {
                sub_144d9c130(v114);
                v109 = (void *)self->f0x118_64;
                v115 = *(uint32_u *)(((char *)(v109)) + v105 + 44);
            }
            v116 = ((char *)(v109)) + v105;
            v117 = ((char *)(v116)) + 40;
            v118 = (uint32_t)v111;
            *(uint64_u *)v113 = 0;
            *(uint32_u *)(((char *)(v112)) + 40) = 0;
            if (v115 < (uint32_t)v111) {
                if (*(uint32_u *)v117 >= (uint32_t)v111) {
                    v119 = *(uint64_u *)(((char *)(v116)) + 48);
                } else {
                    v119 = sub_144d9c140(4, v118 << 2);
                    v120 = ((char *)(v116)) + 44;
                    v121 = *(uint32_u *)v120;
                    v122 = ((char *)(v116)) + 48;
                    v123 = *(ptr_u *)v122;
                    if (v121 != 0) {
                        v124 = 0;
                        do {
                            v125 = (void *)(v119 + v124);
                            if (v125 != NULL) {
                                *(uint32_u *)v125 = *(uint32_u *)(((char *)(v123)) + v124);
                            }
                            v124 = v124 + 4;
                        } while ((uint64_t)v121 << 2 != v124);
                    }
                    if (v123 != NULL) {
                        sub_144d9c130(((uint64_t)(v123)));
                    }
                    *(uint64_u *)v122 = v119;
                    *(uint32_u *)v117 = v111;
                    v115 = *(uint32_u *)v120;
                }
                if (v115 != (uint32_t)v111) {
                    v126 = (uint64_t)v115 << 2;
                    v127 = (v118 << 2) - v126 - 4;
                    v128 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v127), zext256_64(v127), 0, 0, 0, 0), 2), *(v256_u *)&local_128[16]);
                    v129 = (void *)(v119 + v126);
                    v130 = 0;
                    do {
                        v131 = *(v256_u *)&local_128[16];
                        v132 = v130 + 8;
                        v133 = v_shuffle64x4(zext256_64(v130), zext256_64(v130), 0, 0, 0, 0);
                        v134 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v129 + 24), (uint128_t)((uint64_t)v129 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v129 + 16), (uint128_t)((uint64_t)v129 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v129 + 8), (uint128_t)((uint64_t)v129 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v129, (uint128_t)((uint64_t)v129 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v135 = v_eq32x8(v131, v131);
                        v136 = xor256(v_shuffle64x4(v134, v134, 0, 2, 1, 3), v135);
                        v137 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v133, *(v256_u *)&g_145f437a0), v131), v128)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v133, *(v256_u *)&g_145f43780), v131), v128)));
                        v138 = xor256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), v135);
                        v139 = (((uint128_t)v_truncsats32to16x4(extract128_256(v138, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v138))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v136, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v136)));
                        v140 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v139, v139, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v129,   trunc128_256(v140),   trunc128_256(v135),   extract128_256(v140, 128),   extract128_256(v135, 128));
                        v129 = ((char *)(v129)) + 32;
                        v130 = v132;
                    } while ((((v127 >> 2) + 8) & 0xfffffffffffffff8) != v130);
                }
            }
            self = ((struct class_146205ec0 *)(*(ptr_u *)&local_17c[12]));
            *(uint32_u *)(((char *)(v116)) + 44) = v111;
            if ((uint32_t)v111 == 0) goto continue_b84;
            v141 = self->f0x164_32;
            v142 = *(ptr_u *)(self->f0x118_64 + v105 + 48);
            v143 = 0;
            do {
                sub_14265ddf0(v141, ((void *)(self->f0x168_64)), local_154, (uint32_t)v103, (uint32_t)v143);
                *(uint32_u *)(((char *)(v142)) + (v143 << 2)) = *(uint32_u *)local_154;
                v143 = v143 + 1;
            } while (v118 != v143);
        continue_b84:
            v103 = v103 + 1;
            v31 = ((struct s_140a5e540_35 *)(*(ptr_u *)&local_17c[4]));
        } while (v103 != *(uint64_u *)&local_17c[28]);
    }
    v144 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&local_154[12]));
    if (v144 != NULL) {
        v145 = v144->f0x68_32;
        self->f0x378_64 = 0xffffffff;
        self->f0x380_32 = v145;
        self->f0x384_32 = 0;
    }
    v146 = ((struct s_140a5e540_44 *)(*(ptr_u *)&local_17c[20]));
    v147 = v146->f0xf0_16;
    v148 = *(uint64_u *)&local_154[4];
    if (v147 != 0) {
        if ((void *)&self->f0x220_64 != &v146->f0xe8_64) {
            v149 = self->f0x228_16;
            if (v149 == v147 || self->f0x22a_16 == 0) {
                v150 = v149;
                v151 = v147;
            } else {
                v152 = self->f0x220_64;
                if (v152 == 0) {
                    v150 = v149;
                    v151 = v147;
                } else {
                    sub_144d9c130(v152);
                    v150 = self->f0x228_16;
                    v151 = v146->f0xf0_16;
                }
            }
            if (v150 == v151) {
                v153 = self->f0x220_64;
            } else {
                self->f0x228_16 = v151;
                self->f0x22a_16 = v151;
                if (v151 == 0) {
                    self->f0x220_64 = 0;
                    goto L_b109;
                }
                v154 = (uint32_t)v151 << 3;
                v153 = sub_144d9c140(8, v154);
                v155 = 0;
                do {
                    v156 = (void *)(v153 + v155);
                    if (v156 != NULL) {
                        *(uint64_u *)v156 = 0;
                    }
                    v155 = v155 + 8;
                } while (v154 != v155);
                self->f0x220_64 = v153;
                v151 = self->f0x228_16;
            }
            if (v151 != 0) {
                v157 = (void *)v146->f0xe8_64;
                v158 = 0;
                do {
                    *(uint64_u *)(v153 + v158) = *(uint64_u *)(((char *)(v157)) + v158);
                    v158 = v158 + 8;
                } while ((uint32_t)v151 << 3 != v158);
            }
        }
    L_b109:
        if ((void *)&self->f0x230_64 != &v146->f0xf8_64) {
            v159 = self->f0x238_16;
            v160 = v146->f0x100_16;
            if (v159 == v160 || self->f0x23a_16 == 0) {
                v161 = v159;
                v162 = v160;
            } else {
                v163 = self->f0x230_64;
                if (v163 == 0) {
                    v161 = v159;
                    v162 = v160;
                } else {
                    sub_144d9c130(v163);
                    v161 = self->f0x238_16;
                    v162 = v146->f0x100_16;
                }
            }
            if (v161 != v162) {
                self->f0x238_16 = v162;
                self->f0x23a_16 = v162;
                if (v162 == 0) {
                    self->f0x230_64 = 0;
                    goto L_b119;
                }
                v164 = sub_144d9c140(2, (uint32_t)v162 << 1);
                self->f0x230_64 = v164;
                v162 = self->f0x238_16;
            } else {
                v164 = self->f0x230_64;
            }
            if (v162 != 0) {
                v165 = (void *)v146->f0xf8_64;
                v166 = 0;
                do {
                    *(uint16_u *)(v164 + v166) = *(uint16_u *)(((char *)(v165)) + v166);
                    v166 = v166 + 2;
                } while ((uint32_t)v162 << 1 != v166);
            }
        }
    L_b119:
        if ((void *)&self->f0x240_64 != &v146->f0x108_64) {
            v167 = self->f0x248_16;
            v168 = v146->f0x110_16;
            if (v167 == v168 || self->f0x24a_16 == 0) {
                v169 = v167;
                v170 = v168;
            } else {
                v171 = self->f0x240_64;
                if (v171 == 0) {
                    v169 = v167;
                    v170 = v168;
                } else {
                    sub_144d9c130(v171);
                    v169 = self->f0x248_16;
                    v170 = v146->f0x110_16;
                }
            }
            if (v169 == v170) {
                v172 = self->f0x240_64;
            } else {
                self->f0x248_16 = v170;
                self->f0x24a_16 = v170;
                if (v170 == 0) {
                    self->f0x240_64 = 0;
                    goto L_b129;
                }
                v172 = sub_144d9c140(4, (uint32_t)v170 << 2);
                self->f0x240_64 = v172;
                v170 = self->f0x248_16;
            }
            if (v170 != 0) {
                v173 = (void *)v146->f0x108_64;
                v174 = 0;
                do {
                    *(uint32_u *)(v172 + v174) = *(uint32_u *)(((char *)(v173)) + v174);
                    v174 = v174 + 4;
                } while ((uint32_t)v170 << 2 != v174);
            }
        }
    L_b129:
        if ((void *)&self->f0x250_64 != &v146->f0x118_64) {
            v175 = self->f0x258_16;
            v176 = v146->f0x120_16;
            if (v175 == v176 || self->f0x25a_16 == 0) {
                v177 = v175;
                v178 = v176;
            } else {
                v179 = self->f0x250_64;
                if (v179 == 0) {
                    v177 = v175;
                    v178 = v176;
                } else {
                    sub_144d9c130(v179);
                    v177 = self->f0x258_16;
                    v178 = v146->f0x120_16;
                }
            }
            if (v177 == v178) {
                v180 = self->f0x250_64;
            } else {
                self->f0x258_16 = v178;
                self->f0x25a_16 = v178;
                if (v178 == 0) {
                    self->f0x250_64 = 0;
                    goto L_b139;
                }
                v180 = sub_144d9c140(4, (uint32_t)v178 << 2);
                self->f0x250_64 = v180;
                v178 = self->f0x258_16;
            }
            if (v178 != 0) {
                v181 = (void *)v146->f0x118_64;
                v182 = 0;
                do {
                    *(uint32_u *)(v180 + v182) = *(uint32_u *)(((char *)(v181)) + v182);
                    v182 = v182 + 4;
                } while ((uint32_t)v178 << 2 != v182);
            }
        }
    }
L_b139:
    if (v146->f0x140_16 != 0) {
        self->f0x2a0_64 = v146->f0x130_64;
        if ((void *)&self->f0x260_64 != &v146->f0x138_64) {
            v183 = self->f0x268_16;
            v184 = v146->f0x140_16;
            if (v183 == v184 || self->f0x26a_16 == 0) {
                v185 = v183;
                v186 = v184;
            } else {
                v187 = self->f0x260_64;
                if (v187 == 0) {
                    v185 = v183;
                    v186 = v184;
                } else {
                    sub_144d9c130(v187);
                    v185 = self->f0x268_16;
                    v186 = v146->f0x140_16;
                }
            }
            if (v185 == v186) {
                v188 = self->f0x260_64;
            } else {
                self->f0x268_16 = v186;
                self->f0x26a_16 = v186;
                if (v186 == 0) {
                    self->f0x260_64 = 0;
                    goto L_b153;
                }
                v189 = (uint32_t)v186 << 3;
                v188 = sub_144d9c140(8, v189);
                v190 = 0;
                do {
                    v191 = (void *)(v188 + v190);
                    if (v191 != NULL) {
                        *(uint64_u *)v191 = 0;
                    }
                    v190 = v190 + 8;
                } while (v189 != v190);
                self->f0x260_64 = v188;
                v186 = self->f0x268_16;
            }
            if (v186 != 0) {
                v192 = (void *)v146->f0x138_64;
                v193 = 0;
                do {
                    *(uint64_u *)(v188 + v193) = *(uint64_u *)(((char *)(v192)) + v193);
                    v193 = v193 + 8;
                } while ((uint32_t)v186 << 3 != v193);
            }
        }
    L_b153:
        if ((void *)&self->f0x270_64 != &v146->f0x148_64) {
            v194 = self->f0x278_16;
            v195 = v146->f0x150_16;
            if (v194 == v195 || self->f0x27a_16 == 0) {
                v196 = v194;
                v197 = v195;
            } else {
                v198 = self->f0x270_64;
                if (v198 == 0) {
                    v196 = v194;
                    v197 = v195;
                } else {
                    sub_144d9c130(v198);
                    v196 = self->f0x278_16;
                    v197 = v146->f0x150_16;
                }
            }
            if (v196 != v197) {
                self->f0x278_16 = v197;
                self->f0x27a_16 = v197;
                if (v197 == 0) {
                    self->f0x270_64 = 0;
                    goto L_b163;
                }
                v199 = sub_144d9c140(2, (uint32_t)v197 << 1);
                self->f0x270_64 = v199;
                v197 = self->f0x278_16;
            } else {
                v199 = self->f0x270_64;
            }
            if (v197 != 0) {
                v200 = (void *)v146->f0x148_64;
                v201 = 0;
                do {
                    *(uint16_u *)(v199 + v201) = *(uint16_u *)(((char *)(v200)) + v201);
                    v201 = v201 + 2;
                } while ((uint32_t)v197 << 1 != v201);
            }
        }
    L_b163:
        if ((void *)&self->f0x280_64 != &v146->f0x158_64) {
            v202 = self->f0x288_16;
            v203 = v146->f0x160_16;
            if (v202 == v203 || self->f0x28a_16 == 0) {
                v204 = v202;
                v205 = v203;
            } else {
                v206 = self->f0x280_64;
                if (v206 == 0) {
                    v204 = v202;
                    v205 = v203;
                } else {
                    sub_144d9c130(v206);
                    v204 = self->f0x288_16;
                    v205 = v146->f0x160_16;
                }
            }
            if (v204 == v205) {
                v207 = self->f0x280_64;
            } else {
                self->f0x288_16 = v205;
                self->f0x28a_16 = v205;
                if (v205 == 0) {
                    self->f0x280_64 = 0;
                    goto L_b173;
                }
                v207 = sub_144d9c140(4, (uint32_t)v205 << 2);
                self->f0x280_64 = v207;
                v205 = self->f0x288_16;
            }
            if (v205 != 0) {
                v208 = (void *)v146->f0x158_64;
                v209 = 0;
                do {
                    *(uint32_u *)(v207 + v209) = *(uint32_u *)(((char *)(v208)) + v209);
                    v209 = v209 + 4;
                } while ((uint32_t)v205 << 2 != v209);
            }
        }
    L_b173:
        if ((void *)&self->f0x290_64 != &v146->f0x168_64) {
            v210 = self->f0x298_16;
            v211 = v146->f0x170_16;
            if (v210 == v211 || self->f0x29a_16 == 0) {
                v212 = v210;
                v213 = v211;
            } else {
                v214 = self->f0x290_64;
                if (v214 == 0) {
                    v212 = v210;
                    v213 = v211;
                } else {
                    sub_144d9c130(v214);
                    v212 = self->f0x298_16;
                    v213 = v146->f0x170_16;
                }
            }
            if (v212 == v213) {
                v215 = self->f0x290_64;
            } else {
                self->f0x298_16 = v213;
                self->f0x29a_16 = v213;
                if (v213 == 0) {
                    self->f0x290_64 = 0;
                    goto L_b183;
                }
                v215 = sub_144d9c140(4, (uint32_t)v213 << 2);
                self->f0x290_64 = v215;
                v213 = self->f0x298_16;
            }
            if (v213 != 0) {
                v216 = (void *)v146->f0x168_64;
                v217 = 0;
                do {
                    *(uint32_u *)(v215 + v217) = *(uint32_u *)(((char *)(v216)) + v217);
                    v217 = v217 + 4;
                } while ((uint32_t)v213 << 2 != v217);
            }
        }
    }
L_b183:
    v218 = v146->f0x180_16;
    if (v218 != 0) {
        if ((void *)&self->f0x2a8_64 != &v146->f0x178_64) {
            v219 = self->f0x2b0_16;
            if (v219 == v218 || self->f0x2b2_16 == 0) {
                v220 = v219;
                v221 = v218;
            } else {
                v222 = self->f0x2a8_64;
                if (v222 == 0) {
                    v220 = v219;
                    v221 = v218;
                } else {
                    sub_144d9c130(v222);
                    v220 = self->f0x2b0_16;
                    v221 = v146->f0x180_16;
                }
            }
            if (v220 == v221) {
                v223 = self->f0x2a8_64;
            } else {
                self->f0x2b0_16 = v221;
                self->f0x2b2_16 = v221;
                if (v221 == 0) {
                    self->f0x2a8_64 = 0;
                    goto L_b197;
                }
                v224 = (uint32_t)v221 << 3;
                v223 = sub_144d9c140(8, v224);
                v225 = 0;
                do {
                    v226 = (void *)(v223 + v225);
                    if (v226 != NULL) {
                        *(uint64_u *)v226 = 0;
                    }
                    v225 = v225 + 8;
                } while (v224 != v225);
                self->f0x2a8_64 = v223;
                v221 = self->f0x2b0_16;
            }
            if (v221 != 0) {
                v227 = (void *)v146->f0x178_64;
                v228 = 0;
                do {
                    *(uint64_u *)(v223 + v228) = *(uint64_u *)(((char *)(v227)) + v228);
                    v228 = v228 + 8;
                } while ((uint32_t)v221 << 3 != v228);
            }
        }
    L_b197:
        if ((void *)&self->f0x2b8_64 != &v146->f0x188_64) {
            v229 = self->f0x2c0_16;
            v230 = v146->f0x190_16;
            if (v229 == v230 || self->f0x2c2_16 == 0) {
                v231 = v229;
                v232 = v230;
            } else {
                v233 = self->f0x2b8_64;
                if (v233 == 0) {
                    v231 = v229;
                    v232 = v230;
                } else {
                    sub_144d9c130(v233);
                    v231 = self->f0x2c0_16;
                    v232 = v146->f0x190_16;
                }
            }
            if (v231 != v232) {
                self->f0x2c0_16 = v232;
                self->f0x2c2_16 = v232;
                if (v232 == 0) {
                    self->f0x2b8_64 = 0;
                    goto L_b207;
                }
                v234 = sub_144d9c140(2, (uint32_t)v232 << 1);
                self->f0x2b8_64 = v234;
                v232 = self->f0x2c0_16;
            } else {
                v234 = self->f0x2b8_64;
            }
            if (v232 != 0) {
                v235 = (void *)v146->f0x188_64;
                v236 = 0;
                do {
                    *(uint16_u *)(v234 + v236) = *(uint16_u *)(((char *)(v235)) + v236);
                    v236 = v236 + 2;
                } while ((uint32_t)v232 << 1 != v236);
            }
        }
    L_b207:
        if ((void *)&self->f0x2c8_64 != &v146->f0x198_64) {
            v237 = self->f0x2d0_16;
            v238 = v146->f0x1a0_16;
            if (v237 == v238 || self->f0x2d2_16 == 0) {
                v239 = v237;
                v240 = v238;
            } else {
                v241 = self->f0x2c8_64;
                if (v241 == 0) {
                    v239 = v237;
                    v240 = v238;
                } else {
                    sub_144d9c130(v241);
                    v239 = self->f0x2d0_16;
                    v240 = v146->f0x1a0_16;
                }
            }
            if (v239 == v240) {
                v242 = self->f0x2c8_64;
            } else {
                self->f0x2d0_16 = v240;
                self->f0x2d2_16 = v240;
                if (v240 == 0) {
                    self->f0x2c8_64 = 0;
                    goto L_b217;
                }
                v242 = sub_144d9c140(4, (uint32_t)v240 << 2);
                self->f0x2c8_64 = v242;
                v240 = self->f0x2d0_16;
            }
            if (v240 != 0) {
                v243 = (void *)v146->f0x198_64;
                v244 = 0;
                do {
                    *(uint32_u *)(v242 + v244) = *(uint32_u *)(((char *)(v243)) + v244);
                    v244 = v244 + 4;
                } while ((uint32_t)v240 << 2 != v244);
            }
        }
    L_b217:
        if ((void *)&self->f0x2d8_64 != &v146->f0x1a8_64) {
            v245 = self->f0x2e0_16;
            v246 = v146->f0x1b0_16;
            if (v245 == v246 || self->f0x2e2_16 == 0) {
                v247 = v245;
                v248 = v246;
            } else {
                v249 = self->f0x2d8_64;
                if (v249 == 0) {
                    v247 = v245;
                    v248 = v246;
                } else {
                    sub_144d9c130(v249);
                    v247 = self->f0x2e0_16;
                    v248 = v146->f0x1b0_16;
                }
            }
            if (v247 == v248) {
                v250 = self->f0x2d8_64;
            } else {
                self->f0x2e0_16 = v248;
                self->f0x2e2_16 = v248;
                if (v248 == 0) {
                    self->f0x2d8_64 = 0;
                    goto L_b227;
                }
                v250 = sub_144d9c140(4, (uint32_t)v248 << 2);
                self->f0x2d8_64 = v250;
                v248 = self->f0x2e0_16;
            }
            if (v248 != 0) {
                v251 = (void *)v146->f0x1a8_64;
                v252 = 0;
                do {
                    *(uint32_u *)(v250 + v252) = *(uint32_u *)(((char *)(v251)) + v252);
                    v252 = v252 + 4;
                } while ((uint32_t)v248 << 2 != v252);
            }
        }
    }
L_b227:
    v253 = v146->f0x1c0_16;
    if (v253 != 0) {
        if ((void *)&self->f0x2e8_64 != &v146->f0x1b8_64) {
            v254 = self->f0x2f0_16;
            if (v254 == v253 || self->f0x2f2_16 == 0) {
                v255 = v254;
                v256 = v253;
            } else {
                v257 = self->f0x2e8_64;
                if (v257 == 0) {
                    v255 = v254;
                    v256 = v253;
                } else {
                    sub_144d9c130(v257);
                    v255 = self->f0x2f0_16;
                    v256 = v146->f0x1c0_16;
                }
            }
            if (v255 == v256) {
                v258 = self->f0x2e8_64;
            } else {
                self->f0x2f0_16 = v256;
                self->f0x2f2_16 = v256;
                if (v256 == 0) {
                    self->f0x2e8_64 = 0;
                    goto L_b241;
                }
                v259 = (uint32_t)v256 << 3;
                v258 = sub_144d9c140(8, v259);
                v260 = 0;
                do {
                    v261 = (void *)(v258 + v260);
                    if (v261 != NULL) {
                        *(uint64_u *)v261 = 0;
                    }
                    v260 = v260 + 8;
                } while (v259 != v260);
                self->f0x2e8_64 = v258;
                v256 = self->f0x2f0_16;
            }
            if (v256 != 0) {
                v262 = (void *)v146->f0x1b8_64;
                v263 = 0;
                do {
                    *(uint64_u *)(v258 + v263) = *(uint64_u *)(((char *)(v262)) + v263);
                    v263 = v263 + 8;
                } while ((uint32_t)v256 << 3 != v263);
            }
        }
    L_b241:
        if ((void *)&self->f0x2f8_64 != &v146->f0x1c8_64) {
            v264 = self->f0x300_16;
            v265 = v146->f0x1d0_16;
            if (v264 == v265 || self->f0x302_16 == 0) {
                v266 = v264;
                v267 = v265;
            } else {
                v268 = self->f0x2f8_64;
                if (v268 == 0) {
                    v266 = v264;
                    v267 = v265;
                } else {
                    sub_144d9c130(v268);
                    v266 = self->f0x300_16;
                    v267 = v146->f0x1d0_16;
                }
            }
            if (v266 != v267) {
                self->f0x300_16 = v267;
                self->f0x302_16 = v267;
                if (v267 == 0) {
                    self->f0x2f8_64 = 0;
                    goto L_b251;
                }
                v269 = sub_144d9c140(2, (uint32_t)v267 << 1);
                self->f0x2f8_64 = v269;
                v267 = self->f0x300_16;
            } else {
                v269 = self->f0x2f8_64;
            }
            if (v267 != 0) {
                v270 = (void *)v146->f0x1c8_64;
                v271 = 0;
                do {
                    *(uint16_u *)(v269 + v271) = *(uint16_u *)(((char *)(v270)) + v271);
                    v271 = v271 + 2;
                } while ((uint32_t)v267 << 1 != v271);
            }
        }
    L_b251:
        if ((void *)&self->f0x308_64 != &v146->f0x1d8_64) {
            v272 = self->f0x310_16;
            v273 = v146->f0x1e0_16;
            if (v272 == v273 || self->f0x312_16 == 0) {
                v274 = v272;
                v275 = v273;
            } else {
                v276 = self->f0x308_64;
                if (v276 == 0) {
                    v274 = v272;
                    v275 = v273;
                } else {
                    sub_144d9c130(v276);
                    v274 = self->f0x310_16;
                    v275 = v146->f0x1e0_16;
                }
            }
            if (v274 == v275) {
                v277 = self->f0x308_64;
            } else {
                self->f0x310_16 = v275;
                self->f0x312_16 = v275;
                if (v275 == 0) {
                    self->f0x308_64 = 0;
                    goto L_b261;
                }
                v277 = sub_144d9c140(4, (uint32_t)v275 << 2);
                self->f0x308_64 = v277;
                v275 = self->f0x310_16;
            }
            if (v275 != 0) {
                v278 = (void *)v146->f0x1d8_64;
                v279 = 0;
                do {
                    *(uint32_u *)(v277 + v279) = *(uint32_u *)(((char *)(v278)) + v279);
                    v279 = v279 + 4;
                } while ((uint32_t)v275 << 2 != v279);
            }
        }
    L_b261:
        if ((void *)&self->f0x318_64 != &v146->f0x1e8_64) {
            v280 = self->f0x320_16;
            v281 = v146->f0x1f0_16;
            if (v280 == v281 || self->f0x322_16 == 0) {
                v282 = v280;
                v283 = v281;
            } else {
                v284 = self->f0x318_64;
                if (v284 == 0) {
                    v282 = v280;
                    v283 = v281;
                } else {
                    sub_144d9c130(v284);
                    v282 = self->f0x320_16;
                    v283 = v146->f0x1f0_16;
                }
            }
            if (v282 == v283) {
                v285 = self->f0x318_64;
            } else {
                self->f0x320_16 = v283;
                self->f0x322_16 = v283;
                if (v283 == 0) {
                    self->f0x318_64 = 0;
                    goto L_b271;
                }
                v285 = sub_144d9c140(4, (uint32_t)v283 << 2);
                self->f0x318_64 = v285;
                v283 = self->f0x320_16;
            }
            if (v283 != 0) {
                v286 = (void *)v146->f0x1e8_64;
                v287 = 0;
                do {
                    *(uint32_u *)(v285 + v287) = *(uint32_u *)(((char *)(v286)) + v287);
                    v287 = v287 + 4;
                } while ((uint32_t)v283 << 2 != v287);
            }
        }
    }
L_b271:
    v288 = v146->f0x200_16;
    if (v288 == 0) {
        if (*(uint16_u *)(*(uint64_u *)(self->f0x20_64 + 208) + 8) == 0) {
            sub_14100db00(v148); return;
        }
        return;
    }
    if ((void *)&self->f0x328_64 != &v146->f0x1f8_64) {
        v289 = self->f0x330_16;
        if (v289 == v288 || self->f0x332_16 == 0) {
            v290 = v289;
            v291 = v288;
        } else {
            v292 = self->f0x328_64;
            if (v292 == 0) {
                v290 = v289;
                v291 = v288;
            } else {
                sub_144d9c130(v292);
                v290 = self->f0x330_16;
                v291 = v146->f0x200_16;
            }
        }
        if (v290 == v291) {
            v293 = self->f0x328_64;
        } else {
            self->f0x330_16 = v291;
            self->f0x332_16 = v291;
            if (v291 == 0) {
                self->f0x328_64 = 0;
                goto L_b285;
            }
            v294 = (uint32_t)v291 << 3;
            v293 = sub_144d9c140(8, v294);
            v295 = 0;
            do {
                v296 = (void *)(v293 + v295);
                if (v296 != NULL) {
                    *(uint64_u *)v296 = 0;
                }
                v295 = v295 + 8;
            } while (v294 != v295);
            self->f0x328_64 = v293;
            v291 = self->f0x330_16;
        }
        if (v291 != 0) {
            v297 = (void *)v146->f0x1f8_64;
            v298 = 0;
            do {
                *(uint64_u *)(v293 + v298) = *(uint64_u *)(((char *)(v297)) + v298);
                v298 = v298 + 8;
            } while ((uint32_t)v291 << 3 != v298);
        }
    }
L_b285:
    if ((void *)&self->f0x338_64 != &v146->f0x208_64) {
        v299 = self->f0x340_16;
        v300 = v146->f0x210_16;
        if (v299 == v300 || self->f0x342_16 == 0) {
            v301 = v299;
            v302 = v300;
        } else {
            v303 = self->f0x338_64;
            if (v303 == 0) {
                v301 = v299;
                v302 = v300;
            } else {
                sub_144d9c130(v303);
                v301 = self->f0x340_16;
                v302 = v146->f0x210_16;
            }
        }
        if (v301 != v302) {
            self->f0x340_16 = v302;
            self->f0x342_16 = v302;
            if (v302 == 0) {
                self->f0x338_64 = 0;
                goto L_b295;
            }
            v304 = sub_144d9c140(2, (uint32_t)v302 << 1);
            self->f0x338_64 = v304;
            v302 = self->f0x340_16;
        } else {
            v304 = self->f0x338_64;
        }
        if (v302 != 0) {
            v305 = (void *)v146->f0x208_64;
            v306 = 0;
            do {
                *(uint16_u *)(v304 + v306) = *(uint16_u *)(((char *)(v305)) + v306);
                v306 = v306 + 2;
            } while ((uint32_t)v302 << 1 != v306);
        }
    }
L_b295:
    if ((void *)&self->f0x348_64 != &v146->f0x218_64) {
        v307 = self->f0x350_16;
        v308 = v146->f0x220_16;
        if (v307 == v308 || self->f0x352_16 == 0) {
            v309 = v307;
            v310 = v308;
        } else {
            v311 = self->f0x348_64;
            if (v311 == 0) {
                v309 = v307;
                v310 = v308;
            } else {
                sub_144d9c130(v311);
                v309 = self->f0x350_16;
                v310 = v146->f0x220_16;
            }
        }
        if (v309 == v310) {
            v312 = self->f0x348_64;
        } else {
            self->f0x350_16 = v310;
            self->f0x352_16 = v310;
            if (v310 == 0) {
                self->f0x348_64 = 0;
                goto L_b305;
            }
            v312 = sub_144d9c140(4, (uint32_t)v310 << 2);
            self->f0x348_64 = v312;
            v310 = self->f0x350_16;
        }
        if (v310 != 0) {
            v313 = (void *)v146->f0x218_64;
            v314 = 0;
            do {
                *(uint32_u *)(v312 + v314) = *(uint32_u *)(((char *)(v313)) + v314);
                v314 = v314 + 4;
            } while ((uint32_t)v310 << 2 != v314);
        }
    }
L_b305:
    if ((void *)&self->f0x358_64 != &v146->f0x228_64) {
        v315 = self->f0x360_16;
        v316 = v146->f0x230_16;
        if (v315 == v316 || self->f0x362_16 == 0) {
            v317 = v315;
            v318 = v316;
        } else {
            v319 = self->f0x358_64;
            if (v319 == 0) {
                v317 = v315;
                v318 = v316;
            } else {
                sub_144d9c130(v319);
                v317 = self->f0x360_16;
                v318 = v146->f0x230_16;
            }
        }
        if (v317 == v318) {
            v320 = self->f0x358_64;
        } else {
            self->f0x360_16 = v318;
            self->f0x362_16 = v318;
            if (v318 == 0) {
                self->f0x358_64 = 0;
                goto L_b315;
            }
            v320 = sub_144d9c140(4, (uint32_t)v318 << 2);
            self->f0x358_64 = v320;
            v318 = self->f0x360_16;
        }
        if (v318 != 0) {
            v321 = (void *)v146->f0x228_64;
            v322 = 0;
            do {
                *(uint32_u *)(v320 + v322) = *(uint32_u *)(((char *)(v321)) + v322);
                v322 = v322 + 4;
            } while ((uint32_t)v318 << 2 != v322);
        }
    }
L_b315:
    if ((void *)&self->f0x368_64 == &v146->f0x238_64) {
        if (*(uint16_u *)(*(uint64_u *)(self->f0x20_64 + 208) + 8) == 0) {
            sub_14100db00(v148); return;
        }
        return;
    }
    v323 = self->f0x370_16;
    v324 = v146->f0x240_16;
    if (v323 == v324 || self->f0x372_16 == 0) {
        v325 = v323;
        v326 = v324;
    } else {
        v327 = self->f0x368_64;
        if (v327 == 0) {
            v325 = v323;
            v326 = v324;
        } else {
            sub_144d9c130(v327);
            v325 = self->f0x370_16;
            v326 = *(uint16_u *)(*(uint64_u *)&local_17c[20] + 576);
        }
    }
    if (v325 == v326) {
        v328 = self->f0x368_64;
    } else {
        self->f0x370_16 = v326;
        self->f0x372_16 = v326;
        if (v326 == 0) {
            self->f0x368_64 = 0;
            if (*(uint16_u *)(*(uint64_u *)(self->f0x20_64 + 208) + 8) == 0) {
                sub_14100db00(v148); return;
            }
            return;
        }
        v328 = sub_144d9c140(8, (uint32_t)v326 << 3);
        self->f0x368_64 = v328;
        v326 = self->f0x370_16;
    }
    if (v326 != 0) {
        v329 = (void *)v146->f0x238_64;
        v330 = 0;
        do {
            *(uint64_u *)(v328 + v330) = *(uint64_u *)(((char *)(v329)) + v330);
            v330 = v330 + 8;
        } while ((uint32_t)v326 << 3 != v330);
    }
    if (*(uint16_u *)(*(uint64_u *)(self->f0x20_64 + 208) + 8) == 0) {
        sub_14100db00(v148); return;
    }
    return;
}
