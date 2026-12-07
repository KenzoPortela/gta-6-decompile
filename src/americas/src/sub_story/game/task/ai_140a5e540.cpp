#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140a5e540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c3b0.h"
#include "americas/src/sub_story/game/audio/audio_14027a040.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140682040.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/scene/scene_14100dad0.h"
#include "americas/src/sub_story/game/physics/physics_14124d730.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/network/network_141670590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/script/script_141f944e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265dda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265ddf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265de40.h"
#include "americas/src/sub_story/game/audio/audio_14376cbd0.h"
#include "americas/src/sub_story/game/audio/audio_14376cc10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14509de40.h"
#include "americas/src/sub_story/game/scene/scene_145116f90.h"
#include "americas/src/sub_story/game/script/script_145453ab0.h"
#include "americas/src/sub_story/game/task/ai_1455b0430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146205ec0::vf6(struct s_140a5e540_1 *a2, struct s_140a5db50_2 *a3, uint32_t a4, uint64_t a5)
{
    struct class_146205ec0 *self = this;
    uint64_t v1, v27, v28, v49, v50, v51, v52, v55, v64, v67, v68, v70, v71, v73, v76, v81, v82, v85,
        v87, v88, v89, v90, v91, v92, v93, v96, v99, v101, v102, v105, v107, v109, v110, v112, v118, v121,
        v125, v126, v131, v132, v134, v135, v136, v139, v141, v152, v157, v161, v162, v163, v164, v167,
        v168, v173, v174, v176, v177, v182, v183, v185, v186, v191, v192, v194, v195, v200, v201, v202,
        v203, v206, v207, v212, v213, v215, v216, v221, v222, v224, v225, v230, v231, v233, v234, v239,
        v240, v241, v242, v245, v246, v251, v252, v254, v255, v260, v261, v263, v264, v269, v270, v272,
        v273, v278, v279, v280, v281, v284, v285, v290, v291, v293, v294, v299, v300, v302, v303, v308,
        v309, v311, v312, v317, v318, v319, v320, v323, v324, v329, v330, v332, v333, v338, v339, v341,
        v342, v347, v348, v350, v351, v356, v357, v359, v360;
    struct s_140a5e540_33 *v2, *v111;
    uint128_t v3, v13, v17, v37, v39, v40, v41, v42, v43, v44, v45, v46, v57, v58, v59, v113, v148;
    uint32_t v4, v5, v9, v10, v12, v14, v15, v18, v19, v20, v21, v23, v25, v53, v60, v61, v63, v65, v80,
        v86, v94, v106, v115, v117, v122, v128, v150, v154;
    uint16_t v6, v48, v62, v78, v156, v158, v159, v160, v169, v170, v171, v172, v178, v179, v180, v181,
        v187, v188, v189, v190, v196, v197, v198, v199, v208, v209, v210, v211, v217, v218, v219, v220,
        v226, v227, v228, v229, v235, v236, v237, v238, v247, v248, v249, v250, v256, v257, v258, v259,
        v265, v266, v267, v268, v274, v275, v276, v277, v286, v287, v288, v289, v295, v296, v297, v298,
        v304, v305, v306, v307, v313, v314, v315, v316, v325, v326, v327, v328, v334, v335, v336, v337,
        v343, v344, v345, v346, v352, v353, v354, v355;
    void *v7, *v8, *v11, *v16, *v22, *v26, *v29, *v30, *v54, *v56, *v66, *v69, *v72, *v74, *v75, *v77,
        *v79, *v83, *v84, *v95, *v100, *v103, *v104, *v114, *v116, *v119, *v120, *v123, *v124, *v127,
        *v129, *v130, *v133, *v138, *v151, *v165, *v166, *v175, *v184, *v193, *v204, *v205, *v214, *v223,
        *v232, *v243, *v244, *v253, *v262, *v271, *v282, *v283, *v292, *v301, *v310, *v321, *v322, *v331,
        *v340, *v349, *v358;
    uint8_t v24, v31, v32, v34, v35, v36;
    struct s_140a5e540_35 *v33;
    struct s_140a5e540_36 *v38;
    struct s_140a5e540_37 *v47;
    struct s_140a5e540_47 *v97;
    struct s_140a5e540_46 *v98;
    struct s_140a5e540_42 *v108;
    v256_t v137, v140, v142, v143, v144, v145, v146, v147, v149;
    struct s_140a5e540_43 *v153;
    struct s_140a5e540_44 *v155;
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
        v8 = ((char *)(v7)) + ((uint64_t)v6 << 2);
        do {
            v9 = *(uint32_u *)v7;
            v10 = v2->f0x138_32;
            if (v10 != 0) {
                v11 = (void *)v2->f0x140_64;
                v12 = v10 - 1;
                v13 = (uint8_t)v9 & 0x7f;
                v14 = v9 >> 7;
                for (;;) {
                    v15 = v14 & v12;
                    v16 = ((char *)(v11)) + (uint64_t)v15 * 80;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 2) + 16) == v9) {
                                if ((v20 | (v15 << 4)) != -1) goto continue_b16;
                                goto break_b12;
                            }
                            v21 = (v19 - 1) & v19;
                            v19 = v21;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
            }
        break_b12:
            v22 = (void *)v2->f0x100_64;
            v23 = (uint32_t)sub_141425530(v2->f0xfc_32, v22, v9);
            if (v23 == -1) {
                v24 = 0;
            } else {
                v24 = *(uint8_t *)(((char *)(v22)) + (uint64_t)v23 * 24 + 8);
            }
            sub_141670590(v2, v9, 1, v24 & 1);
        continue_b16:
            v7 = ((char *)(v7)) + 4;
        } while (v7 != v8);
    }
    v25 = v2->f0xfc_32;
    if (v25 != 0) {
        v26 = (void *)v2->f0x100_64;
        v27 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4);
        v28 = 0;
        do {
            v29 = ((char *)(v26)) + v28;
            v30 = ((char *)(v29)) + 8;
            v31 = *(uint8_t *)v30;
            if ((v31 & 0x40) != 0) {
                v32 = v31 & 0xbf;
                *(uint8_t *)v30 = v32;
                sub_141670590(v2, *(uint32_u *)v29, 1, v32 | 0x10);
            }
            v28 = v28 + 24;
        } while (v27 != v28);
    }
    sub_141c0a730(v2);
    v33 = (struct s_140a5e540_35 *)self->f0x20_64;
    v34 = v33->f0xc8_8;
    v35 = (self->f0x3fd_8 & 0xef) | (v34 << 4);
    v36 = v35;
    self->f0x3fd_8 = v35;
    if (v34 != 0) {
        v37 = *(uint128_t *)(((char *)((void *)self)) + 112);
        v38 = (struct s_140a5e540_36 *)v33->f0x108_64;
        v39 = *(uint128_t *)(((char *)((void *)self)) + 64);
        v40 = *(uint128_t *)(((char *)((void *)self)) + 80);
        v41 = *(uint128_t *)(((char *)((void *)self)) + 96);
        v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v43 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v37);
        *(uint128_t *)&self->f0x1f0_32 = *(uint128_t *)v38;
        v44 = self->f0x1f0_32;
        v45 = self->f0x1f4_32;
        v46 = self->f0x1f8_32;
        *(uint128_t *)&self->f0x1f0_32 = v_shuffle32x4(v_fmuladd32x4(v41, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v43))), *(uint128_u *)&self->f0x1f0_32, 0, 1, 2, 7);
        self->f0x200_32 = v38->f0x10_32;
        v47 = (struct s_140a5e540_37 *)v33->f0x100_64;
        v48 = v47->f0x8_16;
        if (v48 != 0) {
            v49 = (uint32_t)v48 << 5;
            v50 = v47->f0x0_64 + 16;
            v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v52 = 0;
            do {
                v53 = self->f0x214_32;
                v54 = (void *)self->f0x218_64;
                v55 = ((uint64_t)v53 << 5) + (uint64_t)v54;
                self->f0x214_32 = v53 + 1;
                if (v54 == NULL) goto continue_b30;
                *(uint128_t *)v55 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v51 == 0) {
                    *(uint32_u *)(v55 + 16) = 0;
                }
            continue_b30:
                v56 = (void *)(v50 + v52);
                *(uint128_t *)v55 = *(uint128_t *)(((char *)(v56)) - 16);
                v57 = *(uint32_u *)v55;
                v58 = *(uint32_u *)(v55 + 4);
                v59 = *(uint32_u *)(v55 + 8);
                *(uint128_t *)v55 = v_shuffle32x4(v_fmuladd32x4(v41, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v43))), *(uint128_u *)v55, 0, 1, 2, 7);
                v60 = *(uint32_u *)v56;
                v52 = v52 + 32;
                *(uint32_u *)(v55 + 16) = v60;
            } while (v49 != v52);
            v36 = self->f0x3fd_8;
        }
    }
    *(ptr_u *)&local_17c[12] = self;
    *(ptr_u *)&local_154[4] = v2;
    *(ptr_u *)&local_17c[4] = v33;
    self->f0x3fd_8 = v36 & 0xbf;
    v61 = self->f0x164_32;
    v62 = *(uint16_u *)(v33->f0xe0_64 + 8);
    if (v61 < v62) {
        if (self->f0x160_32 >= v62) {
            v63 = v61;
            v64 = self->f0x168_64;
        } else {
            v64 = sub_144d9c140(4, (uint64_t)v62 << 3);
            v65 = self->f0x164_32;
            if (v65 != 0) {
                v66 = (void *)self->f0x168_64;
                self = ((struct class_146205ec0 *)(*(ptr_u *)&local_17c[12]));
                v33 = ((struct s_140a5e540_35 *)(*(ptr_u *)&local_17c[4]));
                v67 = (uint64_t)v65 << 3;
                v68 = 0;
                do {
                    v69 = (void *)(v64 + v68);
                    if (v69 != NULL) {
                        *(uint64_u *)v69 = *(uint64_u *)(((char *)(v66)) + v68);
                    }
                    v68 = v68 + 8;
                } while (v67 != v68);
            }
            v70 = self->f0x168_64;
            if (v70 != 0) {
                sub_144d9c130(v70);
            }
            self->f0x168_64 = v64;
            self->f0x160_32 = v62;
            v63 = self->f0x164_32;
        }
        if (v63 != v62) {
            v71 = (uint64_t)v63 << 3;
            v72 = (void *)(v64 + v71);
            v73 = ((uint64_t)v62 << 3) - v71;
            do {
                if (v72 != NULL) {
                    *(uint64_u *)v72 = 0;
                }
                v72 = ((char *)(v72)) + 8;
                v73 = v73 - 8;
            } while (v73 != 0);
        }
    }
    self->f0x164_32 = v62;
    if (v62 != 0) {
        v74 = (void *)self->f0x168_64;
        v75 = (void *)(*(uint64_u *)v33->f0xe0_64 + 16);
        v76 = 0;
        do {
            v77 = ((char *)(v74)) + (v76 << 3);
            *(uint32_u *)v77 = *(uint32_u *)v75;
            *(uint16_u *)(((char *)(v77)) + 4) = *(uint16_u *)(((char *)(v75)) - 4);
            *(uint16_u *)(((char *)(v77)) + 6) = *(uint16_u *)(((char *)(v75)) - 8);
            v76 = v76 + 1;
            v75 = ((char *)(v75)) + 88;
        } while (v62 != v76);
    }
    v78 = *(uint16_u *)(v33->f0xd8_64 + 8);
    if (v78 >= 32) {
        __trap("bp");
    }
    v79 = (void *)self->f0x118_64;
    v80 = self->f0x114_32;
    if (v80 != 0) {
        v81 = ((uint64_t)v80 << 4) + ((uint64_t)v80 << 6);
        v82 = 0;
        do {
            v83 = ((char *)(v79)) + v82;
            *(uint32_u *)(((char *)(v83)) + 44) = 0;
            v84 = ((char *)(v83)) + 48;
            v85 = *(uint64_u *)v84;
            if (v85 != 0) {
                sub_144d9c130(v85);
            }
            *(uint32_u *)(((char *)(v83)) + 40) = 0;
            *(uint64_u *)v84 = 0;
            v82 = v82 + 80;
        } while (v81 != v82);
        v79 = (void *)self->f0x118_64;
    }
    self->f0x114_32 = 0;
    if (v79 == NULL) {
        v86 = 0;
    } else {
        sub_144d9c130(((uint64_t)(v79)));
        v86 = self->f0x114_32;
    }
    self->f0x118_64 = 0;
    self->f0x110_32 = 0;
    *(uint64_u *)&local_17c[28] = v78;
    if (v86 >= v78) {
        if (v86 <= v78) {
            v87 = v78;
        } else {
            v88 = v86;
            self = ((struct class_146205ec0 *)(*(ptr_u *)&local_17c[12]));
            v33 = ((struct s_140a5e540_35 *)(*(ptr_u *)&local_17c[4]));
            v89 = (v88 << 4) + (v88 << 6);
            v87 = *(uint64_u *)&local_17c[28];
            v90 = (uint64_t)((uint32_t)v78 << 4) * 5;
            do {
                *(uint32_u *)(v90 + 44) = 0;
                v91 = v90 + 48;
                v92 = *(uint64_u *)v91;
                if (v92 != 0) {
                    sub_144d9c130(v92);
                }
                *(uint32_u *)(v90 + 40) = 0;
                *(uint64_u *)v91 = 0;
                v90 = v90 + 80;
            } while (v89 != v90);
        }
    } else {
        v93 = sub_144d9c140(16, (uint64_t)((uint32_t)v78 << 4) * 5);
        v94 = self->f0x114_32;
        v95 = (void *)self->f0x118_64;
        if (v94 != 0) {
            v96 = ((uint64_t)v94 << 4) + ((uint64_t)v94 << 6);
            v97 = (struct s_140a5e540_47 *)(v93 + 40);
            v98 = ((struct s_140a5e540_46 *)(((char *)(v95)) + 40));
            v99 = v96;
            do {
                v100 = ((char *)((void *)v97)) - 40;
                if ((uint64_t)v97 != 40) {
                    *(uint128_t *)v100 = *(uint128_t *)(((char *)((void *)v98)) - 40);
                    *(uint128_t *)(((char *)((void *)v97)) - 24) = *(uint128_t *)(((char *)((void *)v98)) - 24);
                    *(uint64_u *)(((char *)((void *)v97)) - 8) = *(uint64_u *)(((char *)((void *)v98)) - 8);
                    *(uint128_u *)v97 = 0;
                    sub_14265de40(((struct s_140003fc0_0 *)(v97)), ((struct s_140003fc0_0 *)(v98)));
                    v101 = v98->f0x10_64;
                    v97->f0x15_64 = v98->f0x15_64;
                    v97->f0x10_64 = v101;
                }
                v97 = ((struct s_140a5e540_46 *)(((char *)((void *)v97)) + 80));
                v98 = ((struct s_140a5e540_46 *)(((char *)((void *)v98)) + 80));
                v99 = v99 - 80;
            } while (v99 != 0);
            v102 = 0;
            do {
                v103 = ((char *)(v95)) + v102;
                *(uint32_u *)(((char *)(v103)) + 44) = 0;
                v104 = ((char *)(v103)) + 48;
                v105 = *(uint64_u *)v104;
                if (v105 != 0) {
                    sub_144d9c130(v105);
                }
                *(uint32_u *)(((char *)(v103)) + 40) = 0;
                *(uint64_u *)v104 = 0;
                v102 = v102 + 80;
            } while (v96 != v102);
            self = ((struct class_146205ec0 *)(*(ptr_u *)&local_17c[12]));
            v95 = (void *)self->f0x118_64;
            v87 = *(uint64_u *)&local_17c[28];
            v33 = ((struct s_140a5e540_35 *)(*(ptr_u *)&local_17c[4]));
        } else {
            v87 = v78;
        }
        if (v95 != NULL) {
            sub_144d9c130(((uint64_t)(v95)));
        }
        self->f0x118_64 = v93;
        self->f0x110_32 = v87;
        v106 = self->f0x114_32;
        if (v106 != (uint32_t)v87) {
            v107 = ((uint64_t)v106 << 4) + ((uint64_t)v106 << 6);
            v108 = (struct s_140a5e540_42 *)(v93 + v107);
            v109 = (uint64_t)((uint32_t)v87 << 4) * 5 - v107;
            do {
                if (v108 != NULL) {
                    *(uint64_u *)v108 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)((void *)v108)) + 8) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)((void *)v108)) + 16) = 0xff7fffffff7fffff;
                    *(uint64_u *)(((char *)((void *)v108)) + 24) = 0xff7fffffff7fffff;
                    *(uint128_t *)(((char *)((void *)v108)) + 32) = 0;
                    v108->f0x30_64 = 0;
                    v108->f0x38_64 = 0xffffffffffffffff;
                    v108->f0x40_32 = 0;
                    v108->f0x44_8 = 0;
                }
                v108 = ((struct s_140a5e540_42 *)(((char *)((void *)v108)) + 80));
                v109 = v109 - 80;
            } while (v109 != 0);
        }
    }
    self->f0x114_32 = v87;
    if (v87 != 0) {
        *(v256_u *)&local_128[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v110 = 0;
        do {
            v111 = (struct s_140a5e540_33 *)self->f0x188_64;
            v112 = v110 * 80;
            v113 = *(uint128_t *)(((char *)((void *)v111)) + 16);
            v114 = (void *)(self->f0x118_64 + v112);
            local_138 = *(uint128_t *)(((char *)((void *)v111)) + 32);
            *(uint128_t *)local_128 = v113;
            sub_145116f90(((struct s_140006c10_32 *)(local_128)), &local_138, &local_d8);
            sub_14376cc10(((struct s_140040120_33 *)(v33->f0xd8_64)), (uint32_t)v110, &local_d8, v114);
            local_d8 = 0;
            *(uint32_u *)local_17c = 0;
            sub_14376cbd0(v33, (uint32_t)v110, &local_d8, local_17c);
            v115 = local_d8;
            v116 = (void *)self->f0x118_64;
            if (v115 != 0) {
                *(uint32_u *)(((char *)(v116)) + v112 + 56) = (uint32_t)sub_140682040(((struct s_140494d20_0 *)(&g_14ab468c0)), v115);
            }
            v117 = *(uint32_u *)local_17c;
            if (v117 != 0) {
                *(uint32_u *)(((char *)(v116)) + v112 + 60) = (uint32_t)sub_140682040(((struct s_140494d20_0 *)(&g_14ab468c0)), v117);
            }
            v118 = sub_14509de40(((struct s_140040120_33 *)(*(uint64_u *)(self->f0x20_64 + 216))), (uint32_t)v110);
            v119 = ((char *)(v116)) + v112;
            *(uint32_u *)(((char *)(v119)) + 44) = 0;
            v120 = ((char *)(v119)) + 48;
            v121 = *(uint64_u *)v120;
            if (v121 == 0) {
                v122 = 0;
            } else {
                sub_144d9c130(v121);
                v116 = (void *)self->f0x118_64;
                v122 = *(uint32_u *)(((char *)(v116)) + v112 + 44);
            }
            v123 = ((char *)(v116)) + v112;
            v124 = ((char *)(v123)) + 40;
            v125 = (uint32_t)v118;
            *(uint64_u *)v120 = 0;
            *(uint32_u *)(((char *)(v119)) + 40) = 0;
            if (v122 < (uint32_t)v118) {
                if (*(uint32_u *)v124 >= (uint32_t)v118) {
                    v126 = *(uint64_u *)(((char *)(v123)) + 48);
                } else {
                    v126 = sub_144d9c140(4, v125 << 2);
                    v127 = ((char *)(v123)) + 44;
                    v128 = *(uint32_u *)v127;
                    v129 = ((char *)(v123)) + 48;
                    v130 = *(ptr_u *)v129;
                    if (v128 != 0) {
                        v131 = (uint64_t)v128 << 2;
                        v132 = 0;
                        do {
                            v133 = (void *)(v126 + v132);
                            if (v133 != NULL) {
                                *(uint32_u *)v133 = *(uint32_u *)(((char *)(v130)) + v132);
                            }
                            v132 = v132 + 4;
                        } while (v131 != v132);
                    }
                    if (v130 != NULL) {
                        sub_144d9c130(((uint64_t)(v130)));
                    }
                    *(uint64_u *)v129 = v126;
                    *(uint32_u *)v124 = v118;
                    v122 = *(uint32_u *)v127;
                }
                if (v122 != (uint32_t)v118) {
                    v134 = (uint64_t)v122 << 2;
                    v135 = (v125 << 2) - v134 - 4;
                    v136 = ((v135 >> 2) + 8) & 0xfffffffffffffff8;
                    v137 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v135), zext256_64(v135), 0, 0, 0, 0), 2), *(v256_u *)&local_128[16]);
                    v138 = (void *)(v126 + v134);
                    v139 = 0;
                    do {
                        v140 = *(v256_u *)&local_128[16];
                        v141 = v139 + 8;
                        v142 = v_shuffle64x4(zext256_64(v139), zext256_64(v139), 0, 0, 0, 0);
                        v143 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v138 + 24), (uint128_t)((uint64_t)v138 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v138 + 16), (uint128_t)((uint64_t)v138 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v138 + 8), (uint128_t)((uint64_t)v138 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v138, (uint128_t)((uint64_t)v138 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v144 = v_eq32x8(v140, v140);
                        v145 = xor256(v_shuffle64x4(v143, v143, 0, 2, 1, 3), v144);
                        v146 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v142, *(v256_u *)&g_145f437a0), v140), v137)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v142, *(v256_u *)&g_145f43780), v140), v137)));
                        v147 = xor256(v_shuffle64x4(v146, v146, 0, 2, 1, 3), v144);
                        v148 = (((uint128_t)v_truncsats32to16x4(extract128_256(v147, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v147))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v145, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v145)));
                        v149 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v148, v148, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v138,   trunc128_256(v149),   trunc128_256(v144),   extract128_256(v149, 128),   extract128_256(v144, 128));
                        v138 = ((char *)(v138)) + 32;
                        v139 = v141;
                    } while (v136 != v139);
                }
            }
            self = ((struct class_146205ec0 *)(*(ptr_u *)&local_17c[12]));
            *(uint32_u *)(((char *)(v123)) + 44) = v118;
            if ((uint32_t)v118 == 0) goto continue_b84;
            v150 = self->f0x164_32;
            v151 = *(ptr_u *)(self->f0x118_64 + v112 + 48);
            v152 = 0;
            do {
                sub_14265ddf0(v150, ((void *)(self->f0x168_64)), local_154, (uint32_t)v110, (uint32_t)v152);
                *(uint32_u *)(((char *)(v151)) + (v152 << 2)) = *(uint32_u *)local_154;
                v152 = v152 + 1;
            } while (v125 != v152);
        continue_b84:
            v110 = v110 + 1;
            v33 = ((struct s_140a5e540_35 *)(*(ptr_u *)&local_17c[4]));
        } while (v110 != *(uint64_u *)&local_17c[28]);
    }
    v153 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&local_154[12]));
    if (v153 != NULL) {
        v154 = v153->f0x68_32;
        self->f0x378_64 = 0xffffffff;
        self->f0x380_32 = v154;
        self->f0x384_32 = 0;
    }
    v155 = ((struct s_140a5e540_44 *)(*(ptr_u *)&local_17c[20]));
    v156 = v155->f0xf0_16;
    v157 = *(uint64_u *)&local_154[4];
    if (v156 != 0) {
        if ((void *)&self->f0x220_64 != &v155->f0xe8_64) {
            v158 = self->f0x228_16;
            if (v158 == v156 || self->f0x22a_16 == 0) {
                v159 = v158;
                v160 = v156;
            } else {
                v161 = self->f0x220_64;
                if (v161 == 0) {
                    v159 = v158;
                    v160 = v156;
                } else {
                    sub_144d9c130(v161);
                    v159 = self->f0x228_16;
                    v160 = v155->f0xf0_16;
                }
            }
            if (v159 == v160) {
                v162 = self->f0x220_64;
            } else {
                self->f0x228_16 = v160;
                self->f0x22a_16 = v160;
                if (v160 == 0) {
                    self->f0x220_64 = 0;
                    goto L_b109;
                }
                v163 = (uint32_t)v160 << 3;
                v162 = sub_144d9c140(8, v163);
                v164 = 0;
                do {
                    v165 = (void *)(v162 + v164);
                    if (v165 != NULL) {
                        *(uint64_u *)v165 = 0;
                    }
                    v164 = v164 + 8;
                } while (v163 != v164);
                self->f0x220_64 = v162;
                v160 = self->f0x228_16;
            }
            if (v160 != 0) {
                v166 = (void *)v155->f0xe8_64;
                v167 = (uint32_t)v160 << 3;
                v168 = 0;
                do {
                    *(uint64_u *)(v162 + v168) = *(uint64_u *)(((char *)(v166)) + v168);
                    v168 = v168 + 8;
                } while (v167 != v168);
            }
        }
    L_b109:
        if ((void *)&self->f0x230_64 != &v155->f0xf8_64) {
            v169 = self->f0x238_16;
            v170 = v155->f0x100_16;
            if (v169 == v170 || self->f0x23a_16 == 0) {
                v171 = v169;
                v172 = v170;
            } else {
                v173 = self->f0x230_64;
                if (v173 == 0) {
                    v171 = v169;
                    v172 = v170;
                } else {
                    sub_144d9c130(v173);
                    v171 = self->f0x238_16;
                    v172 = v155->f0x100_16;
                }
            }
            if (v171 != v172) {
                self->f0x238_16 = v172;
                self->f0x23a_16 = v172;
                if (v172 == 0) {
                    self->f0x230_64 = 0;
                    goto L_b119;
                }
                v174 = sub_144d9c140(2, (uint32_t)v172 << 1);
                self->f0x230_64 = v174;
                v172 = self->f0x238_16;
            } else {
                v174 = self->f0x230_64;
            }
            if (v172 != 0) {
                v175 = (void *)v155->f0xf8_64;
                v176 = (uint32_t)v172 << 1;
                v177 = 0;
                do {
                    *(uint16_u *)(v174 + v177) = *(uint16_u *)(((char *)(v175)) + v177);
                    v177 = v177 + 2;
                } while (v176 != v177);
            }
        }
    L_b119:
        if ((void *)&self->f0x240_64 != &v155->f0x108_64) {
            v178 = self->f0x248_16;
            v179 = v155->f0x110_16;
            if (v178 == v179 || self->f0x24a_16 == 0) {
                v180 = v178;
                v181 = v179;
            } else {
                v182 = self->f0x240_64;
                if (v182 == 0) {
                    v180 = v178;
                    v181 = v179;
                } else {
                    sub_144d9c130(v182);
                    v180 = self->f0x248_16;
                    v181 = v155->f0x110_16;
                }
            }
            if (v180 == v181) {
                v183 = self->f0x240_64;
            } else {
                self->f0x248_16 = v181;
                self->f0x24a_16 = v181;
                if (v181 == 0) {
                    self->f0x240_64 = 0;
                    goto L_b129;
                }
                v183 = sub_144d9c140(4, (uint32_t)v181 << 2);
                self->f0x240_64 = v183;
                v181 = self->f0x248_16;
            }
            if (v181 != 0) {
                v184 = (void *)v155->f0x108_64;
                v185 = (uint32_t)v181 << 2;
                v186 = 0;
                do {
                    *(uint32_u *)(v183 + v186) = *(uint32_u *)(((char *)(v184)) + v186);
                    v186 = v186 + 4;
                } while (v185 != v186);
            }
        }
    L_b129:
        if ((void *)&self->f0x250_64 != &v155->f0x118_64) {
            v187 = self->f0x258_16;
            v188 = v155->f0x120_16;
            if (v187 == v188 || self->f0x25a_16 == 0) {
                v189 = v187;
                v190 = v188;
            } else {
                v191 = self->f0x250_64;
                if (v191 == 0) {
                    v189 = v187;
                    v190 = v188;
                } else {
                    sub_144d9c130(v191);
                    v189 = self->f0x258_16;
                    v190 = v155->f0x120_16;
                }
            }
            if (v189 == v190) {
                v192 = self->f0x250_64;
            } else {
                self->f0x258_16 = v190;
                self->f0x25a_16 = v190;
                if (v190 == 0) {
                    self->f0x250_64 = 0;
                    goto L_b139;
                }
                v192 = sub_144d9c140(4, (uint32_t)v190 << 2);
                self->f0x250_64 = v192;
                v190 = self->f0x258_16;
            }
            if (v190 != 0) {
                v193 = (void *)v155->f0x118_64;
                v194 = (uint32_t)v190 << 2;
                v195 = 0;
                do {
                    *(uint32_u *)(v192 + v195) = *(uint32_u *)(((char *)(v193)) + v195);
                    v195 = v195 + 4;
                } while (v194 != v195);
            }
        }
    }
L_b139:
    if (v155->f0x140_16 != 0) {
        self->f0x2a0_64 = v155->f0x130_64;
        if ((void *)&self->f0x260_64 != &v155->f0x138_64) {
            v196 = self->f0x268_16;
            v197 = v155->f0x140_16;
            if (v196 == v197 || self->f0x26a_16 == 0) {
                v198 = v196;
                v199 = v197;
            } else {
                v200 = self->f0x260_64;
                if (v200 == 0) {
                    v198 = v196;
                    v199 = v197;
                } else {
                    sub_144d9c130(v200);
                    v198 = self->f0x268_16;
                    v199 = v155->f0x140_16;
                }
            }
            if (v198 == v199) {
                v201 = self->f0x260_64;
            } else {
                self->f0x268_16 = v199;
                self->f0x26a_16 = v199;
                if (v199 == 0) {
                    self->f0x260_64 = 0;
                    goto L_b153;
                }
                v202 = (uint32_t)v199 << 3;
                v201 = sub_144d9c140(8, v202);
                v203 = 0;
                do {
                    v204 = (void *)(v201 + v203);
                    if (v204 != NULL) {
                        *(uint64_u *)v204 = 0;
                    }
                    v203 = v203 + 8;
                } while (v202 != v203);
                self->f0x260_64 = v201;
                v199 = self->f0x268_16;
            }
            if (v199 != 0) {
                v205 = (void *)v155->f0x138_64;
                v206 = (uint32_t)v199 << 3;
                v207 = 0;
                do {
                    *(uint64_u *)(v201 + v207) = *(uint64_u *)(((char *)(v205)) + v207);
                    v207 = v207 + 8;
                } while (v206 != v207);
            }
        }
    L_b153:
        if ((void *)&self->f0x270_64 != &v155->f0x148_64) {
            v208 = self->f0x278_16;
            v209 = v155->f0x150_16;
            if (v208 == v209 || self->f0x27a_16 == 0) {
                v210 = v208;
                v211 = v209;
            } else {
                v212 = self->f0x270_64;
                if (v212 == 0) {
                    v210 = v208;
                    v211 = v209;
                } else {
                    sub_144d9c130(v212);
                    v210 = self->f0x278_16;
                    v211 = v155->f0x150_16;
                }
            }
            if (v210 != v211) {
                self->f0x278_16 = v211;
                self->f0x27a_16 = v211;
                if (v211 == 0) {
                    self->f0x270_64 = 0;
                    goto L_b163;
                }
                v213 = sub_144d9c140(2, (uint32_t)v211 << 1);
                self->f0x270_64 = v213;
                v211 = self->f0x278_16;
            } else {
                v213 = self->f0x270_64;
            }
            if (v211 != 0) {
                v214 = (void *)v155->f0x148_64;
                v215 = (uint32_t)v211 << 1;
                v216 = 0;
                do {
                    *(uint16_u *)(v213 + v216) = *(uint16_u *)(((char *)(v214)) + v216);
                    v216 = v216 + 2;
                } while (v215 != v216);
            }
        }
    L_b163:
        if ((void *)&self->f0x280_64 != &v155->f0x158_64) {
            v217 = self->f0x288_16;
            v218 = v155->f0x160_16;
            if (v217 == v218 || self->f0x28a_16 == 0) {
                v219 = v217;
                v220 = v218;
            } else {
                v221 = self->f0x280_64;
                if (v221 == 0) {
                    v219 = v217;
                    v220 = v218;
                } else {
                    sub_144d9c130(v221);
                    v219 = self->f0x288_16;
                    v220 = v155->f0x160_16;
                }
            }
            if (v219 == v220) {
                v222 = self->f0x280_64;
            } else {
                self->f0x288_16 = v220;
                self->f0x28a_16 = v220;
                if (v220 == 0) {
                    self->f0x280_64 = 0;
                    goto L_b173;
                }
                v222 = sub_144d9c140(4, (uint32_t)v220 << 2);
                self->f0x280_64 = v222;
                v220 = self->f0x288_16;
            }
            if (v220 != 0) {
                v223 = (void *)v155->f0x158_64;
                v224 = (uint32_t)v220 << 2;
                v225 = 0;
                do {
                    *(uint32_u *)(v222 + v225) = *(uint32_u *)(((char *)(v223)) + v225);
                    v225 = v225 + 4;
                } while (v224 != v225);
            }
        }
    L_b173:
        if ((void *)&self->f0x290_64 != &v155->f0x168_64) {
            v226 = self->f0x298_16;
            v227 = v155->f0x170_16;
            if (v226 == v227 || self->f0x29a_16 == 0) {
                v228 = v226;
                v229 = v227;
            } else {
                v230 = self->f0x290_64;
                if (v230 == 0) {
                    v228 = v226;
                    v229 = v227;
                } else {
                    sub_144d9c130(v230);
                    v228 = self->f0x298_16;
                    v229 = v155->f0x170_16;
                }
            }
            if (v228 == v229) {
                v231 = self->f0x290_64;
            } else {
                self->f0x298_16 = v229;
                self->f0x29a_16 = v229;
                if (v229 == 0) {
                    self->f0x290_64 = 0;
                    goto L_b183;
                }
                v231 = sub_144d9c140(4, (uint32_t)v229 << 2);
                self->f0x290_64 = v231;
                v229 = self->f0x298_16;
            }
            if (v229 != 0) {
                v232 = (void *)v155->f0x168_64;
                v233 = (uint32_t)v229 << 2;
                v234 = 0;
                do {
                    *(uint32_u *)(v231 + v234) = *(uint32_u *)(((char *)(v232)) + v234);
                    v234 = v234 + 4;
                } while (v233 != v234);
            }
        }
    }
L_b183:
    v235 = v155->f0x180_16;
    if (v235 != 0) {
        if ((void *)&self->f0x2a8_64 != &v155->f0x178_64) {
            v236 = self->f0x2b0_16;
            if (v236 == v235 || self->f0x2b2_16 == 0) {
                v237 = v236;
                v238 = v235;
            } else {
                v239 = self->f0x2a8_64;
                if (v239 == 0) {
                    v237 = v236;
                    v238 = v235;
                } else {
                    sub_144d9c130(v239);
                    v237 = self->f0x2b0_16;
                    v238 = v155->f0x180_16;
                }
            }
            if (v237 == v238) {
                v240 = self->f0x2a8_64;
            } else {
                self->f0x2b0_16 = v238;
                self->f0x2b2_16 = v238;
                if (v238 == 0) {
                    self->f0x2a8_64 = 0;
                    goto L_b197;
                }
                v241 = (uint32_t)v238 << 3;
                v240 = sub_144d9c140(8, v241);
                v242 = 0;
                do {
                    v243 = (void *)(v240 + v242);
                    if (v243 != NULL) {
                        *(uint64_u *)v243 = 0;
                    }
                    v242 = v242 + 8;
                } while (v241 != v242);
                self->f0x2a8_64 = v240;
                v238 = self->f0x2b0_16;
            }
            if (v238 != 0) {
                v244 = (void *)v155->f0x178_64;
                v245 = (uint32_t)v238 << 3;
                v246 = 0;
                do {
                    *(uint64_u *)(v240 + v246) = *(uint64_u *)(((char *)(v244)) + v246);
                    v246 = v246 + 8;
                } while (v245 != v246);
            }
        }
    L_b197:
        if ((void *)&self->f0x2b8_64 != &v155->f0x188_64) {
            v247 = self->f0x2c0_16;
            v248 = v155->f0x190_16;
            if (v247 == v248 || self->f0x2c2_16 == 0) {
                v249 = v247;
                v250 = v248;
            } else {
                v251 = self->f0x2b8_64;
                if (v251 == 0) {
                    v249 = v247;
                    v250 = v248;
                } else {
                    sub_144d9c130(v251);
                    v249 = self->f0x2c0_16;
                    v250 = v155->f0x190_16;
                }
            }
            if (v249 != v250) {
                self->f0x2c0_16 = v250;
                self->f0x2c2_16 = v250;
                if (v250 == 0) {
                    self->f0x2b8_64 = 0;
                    goto L_b207;
                }
                v252 = sub_144d9c140(2, (uint32_t)v250 << 1);
                self->f0x2b8_64 = v252;
                v250 = self->f0x2c0_16;
            } else {
                v252 = self->f0x2b8_64;
            }
            if (v250 != 0) {
                v253 = (void *)v155->f0x188_64;
                v254 = (uint32_t)v250 << 1;
                v255 = 0;
                do {
                    *(uint16_u *)(v252 + v255) = *(uint16_u *)(((char *)(v253)) + v255);
                    v255 = v255 + 2;
                } while (v254 != v255);
            }
        }
    L_b207:
        if ((void *)&self->f0x2c8_64 != &v155->f0x198_64) {
            v256 = self->f0x2d0_16;
            v257 = v155->f0x1a0_16;
            if (v256 == v257 || self->f0x2d2_16 == 0) {
                v258 = v256;
                v259 = v257;
            } else {
                v260 = self->f0x2c8_64;
                if (v260 == 0) {
                    v258 = v256;
                    v259 = v257;
                } else {
                    sub_144d9c130(v260);
                    v258 = self->f0x2d0_16;
                    v259 = v155->f0x1a0_16;
                }
            }
            if (v258 == v259) {
                v261 = self->f0x2c8_64;
            } else {
                self->f0x2d0_16 = v259;
                self->f0x2d2_16 = v259;
                if (v259 == 0) {
                    self->f0x2c8_64 = 0;
                    goto L_b217;
                }
                v261 = sub_144d9c140(4, (uint32_t)v259 << 2);
                self->f0x2c8_64 = v261;
                v259 = self->f0x2d0_16;
            }
            if (v259 != 0) {
                v262 = (void *)v155->f0x198_64;
                v263 = (uint32_t)v259 << 2;
                v264 = 0;
                do {
                    *(uint32_u *)(v261 + v264) = *(uint32_u *)(((char *)(v262)) + v264);
                    v264 = v264 + 4;
                } while (v263 != v264);
            }
        }
    L_b217:
        if ((void *)&self->f0x2d8_64 != &v155->f0x1a8_64) {
            v265 = self->f0x2e0_16;
            v266 = v155->f0x1b0_16;
            if (v265 == v266 || self->f0x2e2_16 == 0) {
                v267 = v265;
                v268 = v266;
            } else {
                v269 = self->f0x2d8_64;
                if (v269 == 0) {
                    v267 = v265;
                    v268 = v266;
                } else {
                    sub_144d9c130(v269);
                    v267 = self->f0x2e0_16;
                    v268 = v155->f0x1b0_16;
                }
            }
            if (v267 == v268) {
                v270 = self->f0x2d8_64;
            } else {
                self->f0x2e0_16 = v268;
                self->f0x2e2_16 = v268;
                if (v268 == 0) {
                    self->f0x2d8_64 = 0;
                    goto L_b227;
                }
                v270 = sub_144d9c140(4, (uint32_t)v268 << 2);
                self->f0x2d8_64 = v270;
                v268 = self->f0x2e0_16;
            }
            if (v268 != 0) {
                v271 = (void *)v155->f0x1a8_64;
                v272 = (uint32_t)v268 << 2;
                v273 = 0;
                do {
                    *(uint32_u *)(v270 + v273) = *(uint32_u *)(((char *)(v271)) + v273);
                    v273 = v273 + 4;
                } while (v272 != v273);
            }
        }
    }
L_b227:
    v274 = v155->f0x1c0_16;
    if (v274 != 0) {
        if ((void *)&self->f0x2e8_64 != &v155->f0x1b8_64) {
            v275 = self->f0x2f0_16;
            if (v275 == v274 || self->f0x2f2_16 == 0) {
                v276 = v275;
                v277 = v274;
            } else {
                v278 = self->f0x2e8_64;
                if (v278 == 0) {
                    v276 = v275;
                    v277 = v274;
                } else {
                    sub_144d9c130(v278);
                    v276 = self->f0x2f0_16;
                    v277 = v155->f0x1c0_16;
                }
            }
            if (v276 == v277) {
                v279 = self->f0x2e8_64;
            } else {
                self->f0x2f0_16 = v277;
                self->f0x2f2_16 = v277;
                if (v277 == 0) {
                    self->f0x2e8_64 = 0;
                    goto L_b241;
                }
                v280 = (uint32_t)v277 << 3;
                v279 = sub_144d9c140(8, v280);
                v281 = 0;
                do {
                    v282 = (void *)(v279 + v281);
                    if (v282 != NULL) {
                        *(uint64_u *)v282 = 0;
                    }
                    v281 = v281 + 8;
                } while (v280 != v281);
                self->f0x2e8_64 = v279;
                v277 = self->f0x2f0_16;
            }
            if (v277 != 0) {
                v283 = (void *)v155->f0x1b8_64;
                v284 = (uint32_t)v277 << 3;
                v285 = 0;
                do {
                    *(uint64_u *)(v279 + v285) = *(uint64_u *)(((char *)(v283)) + v285);
                    v285 = v285 + 8;
                } while (v284 != v285);
            }
        }
    L_b241:
        if ((void *)&self->f0x2f8_64 != &v155->f0x1c8_64) {
            v286 = self->f0x300_16;
            v287 = v155->f0x1d0_16;
            if (v286 == v287 || self->f0x302_16 == 0) {
                v288 = v286;
                v289 = v287;
            } else {
                v290 = self->f0x2f8_64;
                if (v290 == 0) {
                    v288 = v286;
                    v289 = v287;
                } else {
                    sub_144d9c130(v290);
                    v288 = self->f0x300_16;
                    v289 = v155->f0x1d0_16;
                }
            }
            if (v288 != v289) {
                self->f0x300_16 = v289;
                self->f0x302_16 = v289;
                if (v289 == 0) {
                    self->f0x2f8_64 = 0;
                    goto L_b251;
                }
                v291 = sub_144d9c140(2, (uint32_t)v289 << 1);
                self->f0x2f8_64 = v291;
                v289 = self->f0x300_16;
            } else {
                v291 = self->f0x2f8_64;
            }
            if (v289 != 0) {
                v292 = (void *)v155->f0x1c8_64;
                v293 = (uint32_t)v289 << 1;
                v294 = 0;
                do {
                    *(uint16_u *)(v291 + v294) = *(uint16_u *)(((char *)(v292)) + v294);
                    v294 = v294 + 2;
                } while (v293 != v294);
            }
        }
    L_b251:
        if ((void *)&self->f0x308_64 != &v155->f0x1d8_64) {
            v295 = self->f0x310_16;
            v296 = v155->f0x1e0_16;
            if (v295 == v296 || self->f0x312_16 == 0) {
                v297 = v295;
                v298 = v296;
            } else {
                v299 = self->f0x308_64;
                if (v299 == 0) {
                    v297 = v295;
                    v298 = v296;
                } else {
                    sub_144d9c130(v299);
                    v297 = self->f0x310_16;
                    v298 = v155->f0x1e0_16;
                }
            }
            if (v297 == v298) {
                v300 = self->f0x308_64;
            } else {
                self->f0x310_16 = v298;
                self->f0x312_16 = v298;
                if (v298 == 0) {
                    self->f0x308_64 = 0;
                    goto L_b261;
                }
                v300 = sub_144d9c140(4, (uint32_t)v298 << 2);
                self->f0x308_64 = v300;
                v298 = self->f0x310_16;
            }
            if (v298 != 0) {
                v301 = (void *)v155->f0x1d8_64;
                v302 = (uint32_t)v298 << 2;
                v303 = 0;
                do {
                    *(uint32_u *)(v300 + v303) = *(uint32_u *)(((char *)(v301)) + v303);
                    v303 = v303 + 4;
                } while (v302 != v303);
            }
        }
    L_b261:
        if ((void *)&self->f0x318_64 != &v155->f0x1e8_64) {
            v304 = self->f0x320_16;
            v305 = v155->f0x1f0_16;
            if (v304 == v305 || self->f0x322_16 == 0) {
                v306 = v304;
                v307 = v305;
            } else {
                v308 = self->f0x318_64;
                if (v308 == 0) {
                    v306 = v304;
                    v307 = v305;
                } else {
                    sub_144d9c130(v308);
                    v306 = self->f0x320_16;
                    v307 = v155->f0x1f0_16;
                }
            }
            if (v306 == v307) {
                v309 = self->f0x318_64;
            } else {
                self->f0x320_16 = v307;
                self->f0x322_16 = v307;
                if (v307 == 0) {
                    self->f0x318_64 = 0;
                    goto L_b271;
                }
                v309 = sub_144d9c140(4, (uint32_t)v307 << 2);
                self->f0x318_64 = v309;
                v307 = self->f0x320_16;
            }
            if (v307 != 0) {
                v310 = (void *)v155->f0x1e8_64;
                v311 = (uint32_t)v307 << 2;
                v312 = 0;
                do {
                    *(uint32_u *)(v309 + v312) = *(uint32_u *)(((char *)(v310)) + v312);
                    v312 = v312 + 4;
                } while (v311 != v312);
            }
        }
    }
L_b271:
    v313 = v155->f0x200_16;
    if (v313 == 0) {
        if (*(uint16_u *)(*(uint64_u *)(self->f0x20_64 + 208) + 8) == 0) {
            sub_14100db00(v157); return;
        }
        return;
    }
    if ((void *)&self->f0x328_64 != &v155->f0x1f8_64) {
        v314 = self->f0x330_16;
        if (v314 == v313 || self->f0x332_16 == 0) {
            v315 = v314;
            v316 = v313;
        } else {
            v317 = self->f0x328_64;
            if (v317 == 0) {
                v315 = v314;
                v316 = v313;
            } else {
                sub_144d9c130(v317);
                v315 = self->f0x330_16;
                v316 = v155->f0x200_16;
            }
        }
        if (v315 == v316) {
            v318 = self->f0x328_64;
        } else {
            self->f0x330_16 = v316;
            self->f0x332_16 = v316;
            if (v316 == 0) {
                self->f0x328_64 = 0;
                goto L_b285;
            }
            v319 = (uint32_t)v316 << 3;
            v318 = sub_144d9c140(8, v319);
            v320 = 0;
            do {
                v321 = (void *)(v318 + v320);
                if (v321 != NULL) {
                    *(uint64_u *)v321 = 0;
                }
                v320 = v320 + 8;
            } while (v319 != v320);
            self->f0x328_64 = v318;
            v316 = self->f0x330_16;
        }
        if (v316 != 0) {
            v322 = (void *)v155->f0x1f8_64;
            v323 = (uint32_t)v316 << 3;
            v324 = 0;
            do {
                *(uint64_u *)(v318 + v324) = *(uint64_u *)(((char *)(v322)) + v324);
                v324 = v324 + 8;
            } while (v323 != v324);
        }
    }
L_b285:
    if ((void *)&self->f0x338_64 != &v155->f0x208_64) {
        v325 = self->f0x340_16;
        v326 = v155->f0x210_16;
        if (v325 == v326 || self->f0x342_16 == 0) {
            v327 = v325;
            v328 = v326;
        } else {
            v329 = self->f0x338_64;
            if (v329 == 0) {
                v327 = v325;
                v328 = v326;
            } else {
                sub_144d9c130(v329);
                v327 = self->f0x340_16;
                v328 = v155->f0x210_16;
            }
        }
        if (v327 != v328) {
            self->f0x340_16 = v328;
            self->f0x342_16 = v328;
            if (v328 == 0) {
                self->f0x338_64 = 0;
                goto L_b295;
            }
            v330 = sub_144d9c140(2, (uint32_t)v328 << 1);
            self->f0x338_64 = v330;
            v328 = self->f0x340_16;
        } else {
            v330 = self->f0x338_64;
        }
        if (v328 != 0) {
            v331 = (void *)v155->f0x208_64;
            v332 = (uint32_t)v328 << 1;
            v333 = 0;
            do {
                *(uint16_u *)(v330 + v333) = *(uint16_u *)(((char *)(v331)) + v333);
                v333 = v333 + 2;
            } while (v332 != v333);
        }
    }
L_b295:
    if ((void *)&self->f0x348_64 != &v155->f0x218_64) {
        v334 = self->f0x350_16;
        v335 = v155->f0x220_16;
        if (v334 == v335 || self->f0x352_16 == 0) {
            v336 = v334;
            v337 = v335;
        } else {
            v338 = self->f0x348_64;
            if (v338 == 0) {
                v336 = v334;
                v337 = v335;
            } else {
                sub_144d9c130(v338);
                v336 = self->f0x350_16;
                v337 = v155->f0x220_16;
            }
        }
        if (v336 == v337) {
            v339 = self->f0x348_64;
        } else {
            self->f0x350_16 = v337;
            self->f0x352_16 = v337;
            if (v337 == 0) {
                self->f0x348_64 = 0;
                goto L_b305;
            }
            v339 = sub_144d9c140(4, (uint32_t)v337 << 2);
            self->f0x348_64 = v339;
            v337 = self->f0x350_16;
        }
        if (v337 != 0) {
            v340 = (void *)v155->f0x218_64;
            v341 = (uint32_t)v337 << 2;
            v342 = 0;
            do {
                *(uint32_u *)(v339 + v342) = *(uint32_u *)(((char *)(v340)) + v342);
                v342 = v342 + 4;
            } while (v341 != v342);
        }
    }
L_b305:
    if ((void *)&self->f0x358_64 != &v155->f0x228_64) {
        v343 = self->f0x360_16;
        v344 = v155->f0x230_16;
        if (v343 == v344 || self->f0x362_16 == 0) {
            v345 = v343;
            v346 = v344;
        } else {
            v347 = self->f0x358_64;
            if (v347 == 0) {
                v345 = v343;
                v346 = v344;
            } else {
                sub_144d9c130(v347);
                v345 = self->f0x360_16;
                v346 = v155->f0x230_16;
            }
        }
        if (v345 == v346) {
            v348 = self->f0x358_64;
        } else {
            self->f0x360_16 = v346;
            self->f0x362_16 = v346;
            if (v346 == 0) {
                self->f0x358_64 = 0;
                goto L_b315;
            }
            v348 = sub_144d9c140(4, (uint32_t)v346 << 2);
            self->f0x358_64 = v348;
            v346 = self->f0x360_16;
        }
        if (v346 != 0) {
            v349 = (void *)v155->f0x228_64;
            v350 = (uint32_t)v346 << 2;
            v351 = 0;
            do {
                *(uint32_u *)(v348 + v351) = *(uint32_u *)(((char *)(v349)) + v351);
                v351 = v351 + 4;
            } while (v350 != v351);
        }
    }
L_b315:
    if ((void *)&self->f0x368_64 == &v155->f0x238_64) {
        if (*(uint16_u *)(*(uint64_u *)(self->f0x20_64 + 208) + 8) == 0) {
            sub_14100db00(v157); return;
        }
        return;
    }
    v352 = self->f0x370_16;
    v353 = v155->f0x240_16;
    if (v352 == v353 || self->f0x372_16 == 0) {
        v354 = v352;
        v355 = v353;
    } else {
        v356 = self->f0x368_64;
        if (v356 == 0) {
            v354 = v352;
            v355 = v353;
        } else {
            sub_144d9c130(v356);
            v354 = self->f0x370_16;
            v355 = *(uint16_u *)(*(uint64_u *)&local_17c[20] + 576);
        }
    }
    if (v354 == v355) {
        v357 = self->f0x368_64;
    } else {
        self->f0x370_16 = v355;
        self->f0x372_16 = v355;
        if (v355 == 0) {
            self->f0x368_64 = 0;
            if (*(uint16_u *)(*(uint64_u *)(self->f0x20_64 + 208) + 8) == 0) {
                sub_14100db00(v157); return;
            }
            return;
        }
        v357 = sub_144d9c140(8, (uint32_t)v355 << 3);
        self->f0x368_64 = v357;
        v355 = self->f0x370_16;
    }
    if (v355 != 0) {
        v358 = (void *)v155->f0x238_64;
        v359 = (uint32_t)v355 << 3;
        v360 = 0;
        do {
            *(uint64_u *)(v357 + v360) = *(uint64_u *)(((char *)(v358)) + v360);
            v360 = v360 + 8;
        } while (v359 != v360);
    }
    if (*(uint16_u *)(*(uint64_u *)(self->f0x20_64 + 208) + 8) == 0) {
        sub_14100db00(v157); return;
    }
    return;
}
