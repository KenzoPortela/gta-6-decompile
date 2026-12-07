#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_141908710.h"
#include "americas/src/sub_story/game/network/network_1419087c0.h"
#include "americas/src/sub_story/game/task/ai_14572b150.h"
#include "americas/src/sub_story/game/scene/scene_145e87af0.h"
#include "americas/src/sub_story/game/scene/scene_145e87b90.h"

void *sub_140379cb0(struct s_140379cb0_0 *a1, uint64_t a2)
{
    uint32_t v1, v8, v20, v32, v41, v50, v59, v68, v77, v86, v98, v107, v110, v117, v126, v135, v144,
        v153, v162, v171, v181, v190, v199, v208, v218, v227, v236, v245, v254, v263, v272, v281, v290,
        v299, v308, v317, v326, v335, v344, v353, v362;
    struct s_140379cb0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v15, v16, v17, v18, v21, v24, v27, v28, v29, v30, v33, v36, v37,
        v38, v39, v42, v45, v46, v47, v48, v51, v54, v55, v56, v57, v60, v63, v64, v65, v66, v69, v72,
        v73, v74, v75, v78, v81, v82, v83, v84, v87, v90, v91, v93, v94, v95, v96, v99, v102, v103, v104,
        v105, v108, v112, v113, v114, v115, v118, v121, v122, v123, v124, v127, v130, v131, v132, v133,
        v136, v139, v140, v141, v142, v145, v148, v149, v150, v151, v154, v157, v158, v159, v160, v163,
        v166, v167, v168, v169, v172, v176, v177, v178, v179, v185, v186, v187, v188, v191, v194, v195,
        v196, v197, v200, v203, v204, v205, v206, v209, v213, v214, v215, v216, v219, v222, v223, v224,
        v225, v228, v231, v232, v233, v234, v237, v240, v241, v242, v243, v246, v249, v250, v251, v252,
        v255, v258, v259, v260, v261, v264, v267, v268, v269, v270, v273, v276, v277, v278, v279, v282,
        v285, v286, v287, v288, v291, v294, v295, v296, v297, v300, v303, v304, v305, v306, v309, v312,
        v313, v314, v315, v321, v322, v323, v324, v327, v330, v331, v332, v333, v336, v339, v340, v341,
        v342, v345, v348, v349, v350, v351, v354, v357, v358, v359, v360, v363, v365, v366;
    bool v7, v19, v31, v40, v49, v58, v67, v76, v85, v97, v106, v116, v125, v134, v143, v152, v161, v170,
        v180, v189, v198, v207, v217, v226, v235, v244, v253, v262, v271, v280, v289, v298, v307, v316,
        v325, v334, v343, v352, v361;
    void *v10, *v12, *v22, *v34, *v43, *v52, *v61, *v70, *v79, *v88, *v100, *v109, *v119, *v128, *v137,
        *v146, *v155, *v164, *v173, *v174, *v182, *v183, *v192, *v201, *v210, *v211, *v220, *v229, *v238,
        *v247, *v256, *v265, *v274, *v283, *v292, *v301, *v310, *v318, *v319, *v328, *v337, *v346, *v355,
        *v364;
    struct s_140379cb0_33 *v11;
    struct s_140379cb0_51 *v14;
    struct class_1466c22f0 *v23;
    int64_t v25;
    struct s_140379cb0_52 *v26;
    struct s_140379cb0_56 *v35;
    struct s_140379cb0_53 *v44;
    struct s_140379cb0_55 *v53;
    struct s_140379cb0_61 *v62;
    struct s_140379cb0_62 *v71;
    struct s_140379cb0_42 *v80;
    struct class_1466c2770 *v89;
    struct s_140379cb0_64 *v92;
    struct s_140379cb0_44 *v101;
    struct s_140379cb0_54 *v111;
    struct s_140379cb0_47 *v120;
    struct s_140379cb0_39 *v129;
    struct s_140379cb0_59 *v138;
    struct s_140379cb0_60 *v147;
    struct s_140379cb0_67 *v156;
    struct s_140379cb0_65 *v165;
    struct s_140379cb0_37 *v175;
    struct s_140379cb0_48 *v184;
    struct s_140379cb0_68 *v193;
    struct s_140379cb0_38 *v202;
    struct s_140379cb0_46 *v212;
    struct s_140379cb0_43 *v221;
    struct s_140379cb0_57 *v230;
    struct s_140379cb0_40 *v239;
    struct s_140379cb0_70 *v248;
    struct s_140379cb0_69 *v257;
    struct s_140379cb0_45 *v266;
    struct s_140379cb0_49 *v275;
    struct s_140379cb0_63 *v284;
    struct s_140379cb0_50 *v293;
    struct s_140379cb0_34 *v302;
    struct s_140379cb0_41 *v311;
    struct s_140379cb0_66 *v320;
    struct s_140379cb0_71 *v329;
    struct s_140379cb0_36 *v338;
    struct s_140379cb0_58 *v347;
    struct s_140379cb0_35 *v356;
    uint8_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0;
    uint32_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint8_t local_90;
    uint8_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a1->f0x0_32 - 1;
    if (v1 > 41) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c42c0;
        *(uint8_t *)(((char *)((void *)v11)) + 644) = a2;
        *(uint32_u *)(((char *)((void *)v11)) + 640) = 0x3e4ccccd;
        *(uint32_u *)(((char *)((void *)v11)) + 468) = 0;
        v12 = ((char *)((void *)v11)) + 600;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 0x84;
        v11->f0xd0_32 = (v11->f0xd0_32 & 0xfffff800) | 0x22c;
        if ((*(uint8_t *)&g_14a955055 & 0x10) != 0) {
            v13 = 0x100000000000;
            goto L_b185;
        }
        v13 = 0x100000000000;
        goto L_b184;
    case 1: case 11: case 30:
        return NULL;
    case 2:
        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v15 = v14->f0x20_64;
        for (;;) {
            if ((uint32_t)v15 == 0x1fffe) {
                __trap("bp");
            }
            v16 = (uint64_t)(uint32_t)v15 << 2;
            v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
            v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
            v19 = v15 == v18;
            if (v15 != v18) {
                v15 = v19 ? v15 : v18;
            } else {
                break;
            }
        }
        v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
        v21 = v14->f0x28_64 + v16;
        *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
        v22 = (void *)v14->f0x0_64;
        if (v22 == NULL) {
            __trap("bp");
        }
        v23 = ((struct class_1466c22f0 *)(((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15));
        if (v14->f0x18_64 != 0) {
            sub_14004c030(v14, v23);
        }
        v24 = 0;
        v25 = 0;
        v11 = (struct s_140379cb0_33 *)v23;
        ((struct class_1466c22f0 *)(v23))->ctor(((struct s_1419087c0_1 *)(a1)), v24, v25);
        return (void *)v11;
    case 3:
        v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v27 = v26->f0x20_64;
        for (;;) {
            if ((uint32_t)v27 == 0x1fffe) {
                __trap("bp");
            }
            v28 = (uint64_t)(uint32_t)v27 << 2;
            v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
            v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
            v31 = v27 == v30;
            if (v27 != v30) {
                v27 = v31 ? v27 : v30;
            } else {
                break;
            }
        }
        v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
        v33 = v26->f0x28_64 + v28;
        *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
        v34 = (void *)v26->f0x0_64;
        if (v34 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27));
        if (v26->f0x18_64 != 0) {
            sub_14004c030(v26, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c3530;
        *(uint32_u *)(((char *)((void *)v11)) + 640) = 0;
        v13 = 0x800000000000;
        goto L_b183;
    case 4:
        v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v36 = v35->f0x20_64;
        for (;;) {
            if ((uint32_t)v36 == 0x1fffe) {
                __trap("bp");
            }
            v37 = (uint64_t)(uint32_t)v36 << 2;
            v38 = (*(uint32_u *)(v35->f0x28_64 + v37) & 0x1ffff) | (v36 & 0xffffffff00000000);
            v39 = atomic_cas64((uint64_t)&v35->f0x20_64, v36, v38);
            v40 = v36 == v39;
            if (v36 != v39) {
                v36 = v40 ? v36 : v39;
            } else {
                break;
            }
        }
        v41 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
        v42 = v35->f0x28_64 + v37;
        *(uint32_u *)v42 = *(uint32_u *)v42 | v35->f0x30_32;
        v43 = (void *)v35->f0x0_64;
        if (v43 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v43)) + v35->f0x8_32 * (uint32_t)v36));
        if (v35->f0x18_64 != 0) {
            sub_14004c030(v35, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c3530;
        *(uint32_u *)(((char *)((void *)v11)) + 640) = 1;
        v13 = 0x800000000000;
        goto L_b183;
    case 5:
        v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v45 = v44->f0x20_64;
        for (;;) {
            if ((uint32_t)v45 == 0x1fffe) {
                __trap("bp");
            }
            v46 = (uint64_t)(uint32_t)v45 << 2;
            v47 = (*(uint32_u *)(v44->f0x28_64 + v46) & 0x1ffff) | (v45 & 0xffffffff00000000);
            v48 = atomic_cas64((uint64_t)&v44->f0x20_64, v45, v47);
            v49 = v45 == v48;
            if (v45 != v48) {
                v45 = v49 ? v45 : v48;
            } else {
                break;
            }
        }
        v50 = atomic_add32((uint64_t)&v44->f0x10_32, 1);
        v51 = v44->f0x28_64 + v46;
        *(uint32_u *)v51 = *(uint32_u *)v51 | v44->f0x30_32;
        v52 = (void *)v44->f0x0_64;
        if (v52 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v52)) + v44->f0x8_32 * (uint32_t)v45));
        if (v44->f0x18_64 != 0) {
            sub_14004c030(v44, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c3530;
        *(uint32_u *)(((char *)((void *)v11)) + 640) = 0xffffffff;
        v13 = 0x800000000000;
        goto L_b183;
    case 6:
        v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v54 = v53->f0x20_64;
        for (;;) {
            if ((uint32_t)v54 == 0x1fffe) {
                __trap("bp");
            }
            v55 = (uint64_t)(uint32_t)v54 << 2;
            v56 = (*(uint32_u *)(v53->f0x28_64 + v55) & 0x1ffff) | (v54 & 0xffffffff00000000);
            v57 = atomic_cas64((uint64_t)&v53->f0x20_64, v54, v56);
            v58 = v54 == v57;
            if (v54 != v57) {
                v54 = v58 ? v54 : v57;
            } else {
                break;
            }
        }
        v59 = atomic_add32((uint64_t)&v53->f0x10_32, 1);
        v60 = v53->f0x28_64 + v55;
        *(uint32_u *)v60 = *(uint32_u *)v60 | v53->f0x30_32;
        v61 = (void *)v53->f0x0_64;
        if (v61 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v61)) + v53->f0x8_32 * (uint32_t)v54));
        if (v53->f0x18_64 != 0) {
            sub_14004c030(v53, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c4740;
        *(uint32_u *)(((char *)((void *)v11)) + 640) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v11)) + 644) = 0;
        *(uint32_u *)(((char *)((void *)v11)) + 648) = 0;
        v13 = 0x1000000000000;
        goto L_b219;
    case 7:
        v62 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v63 = v62->f0x20_64;
        for (;;) {
            if ((uint32_t)v63 == 0x1fffe) {
                __trap("bp");
            }
            v64 = (uint64_t)(uint32_t)v63 << 2;
            v65 = (*(uint32_u *)(v62->f0x28_64 + v64) & 0x1ffff) | (v63 & 0xffffffff00000000);
            v66 = atomic_cas64((uint64_t)&v62->f0x20_64, v63, v65);
            v67 = v63 == v66;
            if (v63 != v66) {
                v63 = v67 ? v63 : v66;
            } else {
                break;
            }
        }
        v68 = atomic_add32((uint64_t)&v62->f0x10_32, 1);
        v69 = v62->f0x28_64 + v64;
        *(uint32_u *)v69 = *(uint32_u *)v69 | v62->f0x30_32;
        v70 = (void *)v62->f0x0_64;
        if (v70 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v70)) + v62->f0x8_32 * (uint32_t)v63));
        if (v62->f0x18_64 != 0) {
            sub_14004c030(v62, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c4740;
        *(uint32_u *)(((char *)((void *)v11)) + 640) = 0;
        *(uint16_u *)(((char *)((void *)v11)) + 644) = 0;
        *(uint32_u *)(((char *)((void *)v11)) + 648) = 0;
        v13 = 0x1000000000000;
        goto L_b219;
    case 8:
        v71 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v72 = v71->f0x20_64;
        for (;;) {
            if ((uint32_t)v72 == 0x1fffe) {
                __trap("bp");
            }
            v73 = (uint64_t)(uint32_t)v72 << 2;
            v74 = (*(uint32_u *)(v71->f0x28_64 + v73) & 0x1ffff) | (v72 & 0xffffffff00000000);
            v75 = atomic_cas64((uint64_t)&v71->f0x20_64, v72, v74);
            v76 = v72 == v75;
            if (v72 != v75) {
                v72 = v76 ? v72 : v75;
            } else {
                break;
            }
        }
        v77 = atomic_add32((uint64_t)&v71->f0x10_32, 1);
        v78 = v71->f0x28_64 + v73;
        *(uint32_u *)v78 = *(uint32_u *)v78 | v71->f0x30_32;
        v79 = (void *)v71->f0x0_64;
        if (v79 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v79)) + v71->f0x8_32 * (uint32_t)v72));
        if (v71->f0x18_64 != 0) {
            sub_14004c030(v71, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c39c0;
        *(uint16_u *)(((char *)((void *)v11)) + 640) = 0;
        v13 = 0x4000000000000;
        goto L_b235;
    case 9:
        v80 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v81 = v80->f0x20_64;
        for (;;) {
            if ((uint32_t)v81 == 0x1fffe) {
                __trap("bp");
            }
            v82 = (uint64_t)(uint32_t)v81 << 2;
            v83 = (*(uint32_u *)(v80->f0x28_64 + v82) & 0x1ffff) | (v81 & 0xffffffff00000000);
            v84 = atomic_cas64((uint64_t)&v80->f0x20_64, v81, v83);
            v85 = v81 == v84;
            if (v81 != v84) {
                v81 = v85 ? v81 : v84;
            } else {
                break;
            }
        }
        v86 = atomic_add32((uint64_t)&v80->f0x10_32, 1);
        v87 = v80->f0x28_64 + v82;
        *(uint32_u *)v87 = *(uint32_u *)v87 | v80->f0x30_32;
        v88 = (void *)v80->f0x0_64;
        if (v88 == NULL) {
            __trap("bp");
        }
        v89 = ((struct class_1466c2770 *)(((char *)(v88)) + v80->f0x8_32 * (uint32_t)v81));
        if (v80->f0x18_64 != 0) {
            sub_14004c030(v80, v89);
            a2 = (uint32_t)a2;
        }
        local_88 = a2;
        local_90 = 1;
        local_98 = 0x7f7fffff;
        local_a0 = 4;
        local_a8 = 0;
        local_b0 = 0x3dcccccd;
        local_b8 = 0x3e800000;
        local_28 = 0;
        local_c8 = (uint64_t)&local_28;
        local_30 = 0;
        local_d0 = (uint64_t)&local_30;
        local_c0 = 0;
        local_d8 = 0;
        v90 = 0;
        v11 = (struct s_140379cb0_33 *)v89;
        v91 = 0;
        ((struct class_1466c2770 *)(v89))->ctor(((struct s_1419087c0_1 *)(a1)), v90, v91, local_d8, local_d0, local_c8, local_c0, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88);
        return (void *)v11;
    case 10:
        v92 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v93 = v92->f0x20_64;
        for (;;) {
            if ((uint32_t)v93 == 0x1fffe) {
                __trap("bp");
            }
            v94 = (uint64_t)(uint32_t)v93 << 2;
            v95 = (*(uint32_u *)(v92->f0x28_64 + v94) & 0x1ffff) | (v93 & 0xffffffff00000000);
            v96 = atomic_cas64((uint64_t)&v92->f0x20_64, v93, v95);
            v97 = v93 == v96;
            if (v93 != v96) {
                v93 = v97 ? v93 : v96;
            } else {
                break;
            }
        }
        v98 = atomic_add32((uint64_t)&v92->f0x10_32, 1);
        v99 = v92->f0x28_64 + v94;
        *(uint32_u *)v99 = *(uint32_u *)v99 | v92->f0x30_32;
        v100 = (void *)v92->f0x0_64;
        if (v100 == NULL) {
            __trap("bp");
        }
        v89 = ((struct class_1466c2770 *)(((char *)(v100)) + v92->f0x8_32 * (uint32_t)v93));
        if (v92->f0x18_64 != 0) {
            sub_14004c030(v92, v89);
            a2 = (uint32_t)a2;
        }
        local_88 = a2;
        local_90 = 1;
        local_98 = 0x7f7fffff;
        local_a0 = 4;
        local_a8 = 0;
        local_b0 = 0x3dcccccd;
        local_b8 = 0x3e800000;
        local_38 = 0;
        local_c8 = (uint64_t)&local_38;
        local_40 = 0;
        local_d0 = (uint64_t)&local_40;
        local_c0 = 0;
        local_d8 = 0;
        v90 = 1;
        v11 = (struct s_140379cb0_33 *)v89;
        v91 = 0;
        ((struct class_1466c2770 *)(v89))->ctor(((struct s_1419087c0_1 *)(a1)), v90, v91, local_d8, local_d0, local_c8, local_c0, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88);
        return (void *)v11;
    case 12:
        v101 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v102 = v101->f0x20_64;
        for (;;) {
            if ((uint32_t)v102 == 0x1fffe) {
                __trap("bp");
            }
            v103 = (uint64_t)(uint32_t)v102 << 2;
            v104 = (*(uint32_u *)(v101->f0x28_64 + v103) & 0x1ffff) | (v102 & 0xffffffff00000000);
            v105 = atomic_cas64((uint64_t)&v101->f0x20_64, v102, v104);
            v106 = v102 == v105;
            if (v102 != v105) {
                v102 = v106 ? v102 : v105;
            } else {
                break;
            }
        }
        v107 = atomic_add32((uint64_t)&v101->f0x10_32, 1);
        v108 = v101->f0x28_64 + v103;
        *(uint32_u *)v108 = *(uint32_u *)v108 | v101->f0x30_32;
        v109 = (void *)v101->f0x0_64;
        if (v109 == NULL) {
            __trap("bp");
        }
        v23 = ((struct class_1466c22f0 *)(((char *)(v109)) + v101->f0x8_32 * (uint32_t)v102));
        if (v101->f0x18_64 != 0) {
            sub_14004c030(v101, v23);
        }
        v110 = a2;
        v24 = 2;
        v11 = (struct s_140379cb0_33 *)v23;
        v25 = v110;
        ((struct class_1466c22f0 *)(v23))->ctor(((struct s_1419087c0_1 *)(a1)), v24, v25);
        return (void *)v11;
    case 13:
        v111 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v112 = v111->f0x20_64;
        for (;;) {
            if ((uint32_t)v112 == 0x1fffe) {
                __trap("bp");
            }
            v113 = (uint64_t)(uint32_t)v112 << 2;
            v114 = (*(uint32_u *)(v111->f0x28_64 + v113) & 0x1ffff) | (v112 & 0xffffffff00000000);
            v115 = atomic_cas64((uint64_t)&v111->f0x20_64, v112, v114);
            v116 = v112 == v115;
            if (v112 != v115) {
                v112 = v116 ? v112 : v115;
            } else {
                break;
            }
        }
        v117 = atomic_add32((uint64_t)&v111->f0x10_32, 1);
        v118 = v111->f0x28_64 + v113;
        *(uint32_u *)v118 = *(uint32_u *)v118 | v111->f0x30_32;
        v119 = (void *)v111->f0x0_64;
        if (v119 == NULL) {
            __trap("bp");
        }
        v23 = ((struct class_1466c22f0 *)(((char *)(v119)) + v111->f0x8_32 * (uint32_t)v112));
        if (v111->f0x18_64 != 0) {
            sub_14004c030(v111, v23);
        }
        v110 = a2;
        v24 = 3;
        v11 = (struct s_140379cb0_33 *)v23;
        v25 = v110;
        ((struct class_1466c22f0 *)(v23))->ctor(((struct s_1419087c0_1 *)(a1)), v24, v25);
        return (void *)v11;
    case 14:
        v120 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v121 = v120->f0x20_64;
        for (;;) {
            if ((uint32_t)v121 == 0x1fffe) {
                __trap("bp");
            }
            v122 = (uint64_t)(uint32_t)v121 << 2;
            v123 = (*(uint32_u *)(v120->f0x28_64 + v122) & 0x1ffff) | (v121 & 0xffffffff00000000);
            v124 = atomic_cas64((uint64_t)&v120->f0x20_64, v121, v123);
            v125 = v121 == v124;
            if (v121 != v124) {
                v121 = v125 ? v121 : v124;
            } else {
                break;
            }
        }
        v126 = atomic_add32((uint64_t)&v120->f0x10_32, 1);
        v127 = v120->f0x28_64 + v122;
        *(uint32_u *)v127 = *(uint32_u *)v127 | v120->f0x30_32;
        v128 = (void *)v120->f0x0_64;
        if (v128 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v128)) + v120->f0x8_32 * (uint32_t)v121));
        if (v120->f0x18_64 != 0) {
            sub_14004c030(v120, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c4bc0;
        *(uint64_u *)(((char *)((void *)v11)) + 640) = 0;
        v13 = 0x10000000000000;
        break;
    case 15:
        v129 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v130 = v129->f0x20_64;
        for (;;) {
            if ((uint32_t)v130 == 0x1fffe) {
                __trap("bp");
            }
            v131 = (uint64_t)(uint32_t)v130 << 2;
            v132 = (*(uint32_u *)(v129->f0x28_64 + v131) & 0x1ffff) | (v130 & 0xffffffff00000000);
            v133 = atomic_cas64((uint64_t)&v129->f0x20_64, v130, v132);
            v134 = v130 == v133;
            if (v130 != v133) {
                v130 = v134 ? v130 : v133;
            } else {
                break;
            }
        }
        v135 = atomic_add32((uint64_t)&v129->f0x10_32, 1);
        v136 = v129->f0x28_64 + v131;
        *(uint32_u *)v136 = *(uint32_u *)v136 | v129->f0x30_32;
        v137 = (void *)v129->f0x0_64;
        if (v137 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v137)) + v129->f0x8_32 * (uint32_t)v130));
        if (v129->f0x18_64 != 0) {
            sub_14004c030(v129, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c4bc0;
        *(uint64_u *)(((char *)((void *)v11)) + 640) = 1;
        v13 = 0x10000000000000;
        break;
    case 16:
        v138 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v139 = v138->f0x20_64;
        for (;;) {
            if ((uint32_t)v139 == 0x1fffe) {
                __trap("bp");
            }
            v140 = (uint64_t)(uint32_t)v139 << 2;
            v141 = (*(uint32_u *)(v138->f0x28_64 + v140) & 0x1ffff) | (v139 & 0xffffffff00000000);
            v142 = atomic_cas64((uint64_t)&v138->f0x20_64, v139, v141);
            v143 = v139 == v142;
            if (v139 != v142) {
                v139 = v143 ? v139 : v142;
            } else {
                break;
            }
        }
        v144 = atomic_add32((uint64_t)&v138->f0x10_32, 1);
        v145 = v138->f0x28_64 + v140;
        *(uint32_u *)v145 = *(uint32_u *)v145 | v138->f0x30_32;
        v146 = (void *)v138->f0x0_64;
        if (v146 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v146)) + v138->f0x8_32 * (uint32_t)v139));
        if (v138->f0x18_64 != 0) {
            sub_14004c030(v138, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c4bc0;
        *(uint64_u *)(((char *)((void *)v11)) + 640) = 2;
        v13 = 0x10000000000000;
        break;
    case 17:
        v147 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v148 = v147->f0x20_64;
        for (;;) {
            if ((uint32_t)v148 == 0x1fffe) {
                __trap("bp");
            }
            v149 = (uint64_t)(uint32_t)v148 << 2;
            v150 = (*(uint32_u *)(v147->f0x28_64 + v149) & 0x1ffff) | (v148 & 0xffffffff00000000);
            v151 = atomic_cas64((uint64_t)&v147->f0x20_64, v148, v150);
            v152 = v148 == v151;
            if (v148 != v151) {
                v148 = v152 ? v148 : v151;
            } else {
                break;
            }
        }
        v153 = atomic_add32((uint64_t)&v147->f0x10_32, 1);
        v154 = v147->f0x28_64 + v149;
        *(uint32_u *)v154 = *(uint32_u *)v154 | v147->f0x30_32;
        v155 = (void *)v147->f0x0_64;
        if (v155 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v155)) + v147->f0x8_32 * (uint32_t)v148));
        if (v147->f0x18_64 != 0) {
            sub_14004c030(v147, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c4bc0;
        *(uint64_u *)(((char *)((void *)v11)) + 640) = 3;
        v13 = 0x10000000000000;
        break;
    case 18:
        v156 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v157 = v156->f0x20_64;
        for (;;) {
            if ((uint32_t)v157 == 0x1fffe) {
                __trap("bp");
            }
            v158 = (uint64_t)(uint32_t)v157 << 2;
            v159 = (*(uint32_u *)(v156->f0x28_64 + v158) & 0x1ffff) | (v157 & 0xffffffff00000000);
            v160 = atomic_cas64((uint64_t)&v156->f0x20_64, v157, v159);
            v161 = v157 == v160;
            if (v157 != v160) {
                v157 = v161 ? v157 : v160;
            } else {
                break;
            }
        }
        v162 = atomic_add32((uint64_t)&v156->f0x10_32, 1);
        v163 = v156->f0x28_64 + v158;
        *(uint32_u *)v163 = *(uint32_u *)v163 | v156->f0x30_32;
        v164 = (void *)v156->f0x0_64;
        if (v164 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v164)) + v156->f0x8_32 * (uint32_t)v157));
        if (v156->f0x18_64 != 0) {
            sub_14004c030(v156, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c5040;
        *(uint32_u *)(((char *)((void *)v11)) + 640) = 0;
        v11->f0xd0_32 = (v11->f0xd0_32 & 0xfffff800) | 0x235;
        if ((*(uint8_t *)&g_14a955056 & 0x20) == 0) {
            v13 = 0x20000000000000;
            goto L_b184;
        }
        v13 = 0x20000000000000;
        goto L_b185;
    case 19:
        v165 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v166 = v165->f0x20_64;
        for (;;) {
            if ((uint32_t)v166 == 0x1fffe) {
                __trap("bp");
            }
            v167 = (uint64_t)(uint32_t)v166 << 2;
            v168 = (*(uint32_u *)(v165->f0x28_64 + v167) & 0x1ffff) | (v166 & 0xffffffff00000000);
            v169 = atomic_cas64((uint64_t)&v165->f0x20_64, v166, v168);
            v170 = v166 == v169;
            if (v166 != v169) {
                v166 = v170 ? v166 : v169;
            } else {
                break;
            }
        }
        v171 = atomic_add32((uint64_t)&v165->f0x10_32, 1);
        v172 = v165->f0x28_64;
        v173 = (void *)(v172 + v167);
        *(uint32_u *)v173 = *(uint32_u *)v173 | v165->f0x30_32;
        v174 = (void *)v165->f0x0_64;
        if (v174 == NULL) {
            __trap("bp");
        }
        v89 = ((struct class_1466c2770 *)(((char *)(v174)) + v165->f0x8_32 * (uint32_t)v166));
        if (v165->f0x18_64 != 0) {
            sub_14004c030(v165, v89);
            a2 = (uint32_t)a2;
            v172 = __clobbered_r9;
        }
        local_88 = a2;
        local_90 = 1;
        local_98 = 0x7f7fffff;
        local_a0 = 4;
        local_a8 = 0;
        local_b0 = 0x3dcccccd;
        local_b8 = 0x3e800000;
        local_48 = 0;
        local_c8 = (uint64_t)&local_48;
        local_50 = 0;
        local_d0 = (uint64_t)&local_50;
        local_c0 = 0;
        local_d8 = 0;
        v90 = 0;
        v11 = (struct s_140379cb0_33 *)v89;
        v91 = (v172 & 0xffffffffffffff00) | 1;
        ((struct class_1466c2770 *)(v89))->ctor(((struct s_1419087c0_1 *)(a1)), v90, v91, local_d8, local_d0, local_c8, local_c0, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88);
        return (void *)v11;
    case 20:
        v175 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v176 = v175->f0x20_64;
        for (;;) {
            if ((uint32_t)v176 == 0x1fffe) {
                __trap("bp");
            }
            v177 = (uint64_t)(uint32_t)v176 << 2;
            v178 = (*(uint32_u *)(v175->f0x28_64 + v177) & 0x1ffff) | (v176 & 0xffffffff00000000);
            v179 = atomic_cas64((uint64_t)&v175->f0x20_64, v176, v178);
            v180 = v176 == v179;
            if (v176 != v179) {
                v176 = v180 ? v176 : v179;
            } else {
                break;
            }
        }
        v181 = atomic_add32((uint64_t)&v175->f0x10_32, 1);
        v172 = v175->f0x28_64;
        v182 = (void *)(v172 + v177);
        *(uint32_u *)v182 = *(uint32_u *)v182 | v175->f0x30_32;
        v183 = (void *)v175->f0x0_64;
        if (v183 == NULL) {
            __trap("bp");
        }
        v89 = ((struct class_1466c2770 *)(((char *)(v183)) + v175->f0x8_32 * (uint32_t)v176));
        if (v175->f0x18_64 != 0) {
            sub_14004c030(v175, v89);
            a2 = (uint32_t)a2;
            v172 = __clobbered_r9;
        }
        local_88 = a2;
        local_90 = 1;
        local_98 = 0x7f7fffff;
        local_a0 = 4;
        local_a8 = 0;
        local_b0 = 0x3dcccccd;
        local_b8 = 0x3e800000;
        local_58 = 0;
        local_c8 = (uint64_t)&local_58;
        local_60 = 0;
        local_d0 = (uint64_t)&local_60;
        local_c0 = 0;
        local_d8 = 0;
        v90 = 1;
        v11 = (struct s_140379cb0_33 *)v89;
        v91 = (v172 & 0xffffffffffffff00) | 1;
        ((struct class_1466c2770 *)(v89))->ctor(((struct s_1419087c0_1 *)(a1)), v90, v91, local_d8, local_d0, local_c8, local_c0, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88);
        return (void *)v11;
    case 21:
        v184 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v185 = v184->f0x20_64;
        for (;;) {
            if ((uint32_t)v185 == 0x1fffe) {
                __trap("bp");
            }
            v186 = (uint64_t)(uint32_t)v185 << 2;
            v187 = (*(uint32_u *)(v184->f0x28_64 + v186) & 0x1ffff) | (v185 & 0xffffffff00000000);
            v188 = atomic_cas64((uint64_t)&v184->f0x20_64, v185, v187);
            v189 = v185 == v188;
            if (v185 != v188) {
                v185 = v189 ? v185 : v188;
            } else {
                break;
            }
        }
        v190 = atomic_add32((uint64_t)&v184->f0x10_32, 1);
        v191 = v184->f0x28_64 + v186;
        *(uint32_u *)v191 = *(uint32_u *)v191 | v184->f0x30_32;
        v192 = (void *)v184->f0x0_64;
        if (v192 == NULL) {
            __trap("bp");
        }
        v23 = ((struct class_1466c22f0 *)(((char *)(v192)) + v184->f0x8_32 * (uint32_t)v185));
        if (v184->f0x18_64 != 0) {
            sub_14004c030(v184, v23);
        }
        v110 = a2;
        v24 = 1;
        v11 = (struct s_140379cb0_33 *)v23;
        v25 = v110;
        ((struct class_1466c22f0 *)(v23))->ctor(((struct s_1419087c0_1 *)(a1)), v24, v25);
        return (void *)v11;
    case 22:
        v193 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v194 = v193->f0x20_64;
        for (;;) {
            if ((uint32_t)v194 == 0x1fffe) {
                __trap("bp");
            }
            v195 = (uint64_t)(uint32_t)v194 << 2;
            v196 = (*(uint32_u *)(v193->f0x28_64 + v195) & 0x1ffff) | (v194 & 0xffffffff00000000);
            v197 = atomic_cas64((uint64_t)&v193->f0x20_64, v194, v196);
            v198 = v194 == v197;
            if (v194 != v197) {
                v194 = v198 ? v194 : v197;
            } else {
                break;
            }
        }
        v199 = atomic_add32((uint64_t)&v193->f0x10_32, 1);
        v200 = v193->f0x28_64 + v195;
        *(uint32_u *)v200 = *(uint32_u *)v200 | v193->f0x30_32;
        v201 = (void *)v193->f0x0_64;
        if (v201 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v201)) + v193->f0x8_32 * (uint32_t)v194));
        if (v193->f0x18_64 != 0) {
            sub_14004c030(v193, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c54c0;
        v11->f0xd0_32 = (v11->f0xd0_32 & 0xfffff800) | 0x236;
        if ((*(uint8_t *)&g_14a955056 & 0x40) == 0) {
            v13 = 0x40000000000000;
            goto L_b184;
        }
        v13 = 0x40000000000000;
        goto L_b185;
    case 23:
        v202 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v203 = v202->f0x20_64;
        for (;;) {
            if ((uint32_t)v203 == 0x1fffe) {
                __trap("bp");
            }
            v204 = (uint64_t)(uint32_t)v203 << 2;
            v205 = (*(uint32_u *)(v202->f0x28_64 + v204) & 0x1ffff) | (v203 & 0xffffffff00000000);
            v206 = atomic_cas64((uint64_t)&v202->f0x20_64, v203, v205);
            v207 = v203 == v206;
            if (v203 != v206) {
                v203 = v207 ? v203 : v206;
            } else {
                break;
            }
        }
        v208 = atomic_add32((uint64_t)&v202->f0x10_32, 1);
        v209 = v202->f0x28_64 + v204;
        *(uint32_u *)v209 = *(uint32_u *)v209 | v202->f0x30_32;
        v210 = (void *)v202->f0x0_64;
        if (v210 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v210)) + v202->f0x8_32 * (uint32_t)v203));
        if (v202->f0x18_64 != 0) {
            sub_14004c030(v202, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c3e40;
        *(uint16_u *)(((char *)((void *)v11)) + 640) = 0;
        *(uint8_t *)(((char *)((void *)v11)) + 642) = 0;
        *(uint32_u *)(((char *)((void *)v11)) + 468) = 0;
        v211 = ((char *)((void *)v11)) + 600;
        *(uint8_t *)v211 = *(uint8_t *)v211 | 4;
        v11->f0xd0_32 = (v11->f0xd0_32 & 0xfffff800) | 0x22e;
        if ((*(uint8_t *)&g_14a955055 & 0x40) == 0) {
            v13 = 0x400000000000;
            goto L_b184;
        }
        v13 = 0x400000000000;
        goto L_b185;
    case 24:
        v212 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v213 = v212->f0x20_64;
        for (;;) {
            if ((uint32_t)v213 == 0x1fffe) {
                __trap("bp");
            }
            v214 = (uint64_t)(uint32_t)v213 << 2;
            v215 = (*(uint32_u *)(v212->f0x28_64 + v214) & 0x1ffff) | (v213 & 0xffffffff00000000);
            v216 = atomic_cas64((uint64_t)&v212->f0x20_64, v213, v215);
            v217 = v213 == v216;
            if (v213 != v216) {
                v213 = v217 ? v213 : v216;
            } else {
                break;
            }
        }
        v218 = atomic_add32((uint64_t)&v212->f0x10_32, 1);
        v219 = v212->f0x28_64 + v214;
        *(uint32_u *)v219 = *(uint32_u *)v219 | v212->f0x30_32;
        v220 = (void *)v212->f0x0_64;
        if (v220 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v220)) + v212->f0x8_32 * (uint32_t)v213));
        if (v212->f0x18_64 != 0) {
            sub_14004c030(v212, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c3530;
        *(uint32_u *)(((char *)((void *)v11)) + 640) = 3;
        v13 = 0x800000000000;
        goto L_b183;
    case 25:
        v221 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v222 = v221->f0x20_64;
        for (;;) {
            if ((uint32_t)v222 == 0x1fffe) {
                __trap("bp");
            }
            v223 = (uint64_t)(uint32_t)v222 << 2;
            v224 = (*(uint32_u *)(v221->f0x28_64 + v223) & 0x1ffff) | (v222 & 0xffffffff00000000);
            v225 = atomic_cas64((uint64_t)&v221->f0x20_64, v222, v224);
            v226 = v222 == v225;
            if (v222 != v225) {
                v222 = v226 ? v222 : v225;
            } else {
                break;
            }
        }
        v227 = atomic_add32((uint64_t)&v221->f0x10_32, 1);
        v228 = v221->f0x28_64 + v223;
        *(uint32_u *)v228 = *(uint32_u *)v228 | v221->f0x30_32;
        v229 = (void *)v221->f0x0_64;
        if (v229 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v229)) + v221->f0x8_32 * (uint32_t)v222));
        if (v221->f0x18_64 != 0) {
            sub_14004c030(v221, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c3530;
        *(uint32_u *)(((char *)((void *)v11)) + 640) = 4;
        v13 = 0x800000000000;
        goto L_b183;
    case 26:
        v230 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v231 = v230->f0x20_64;
        for (;;) {
            if ((uint32_t)v231 == 0x1fffe) {
                __trap("bp");
            }
            v232 = (uint64_t)(uint32_t)v231 << 2;
            v233 = (*(uint32_u *)(v230->f0x28_64 + v232) & 0x1ffff) | (v231 & 0xffffffff00000000);
            v234 = atomic_cas64((uint64_t)&v230->f0x20_64, v231, v233);
            v235 = v231 == v234;
            if (v231 != v234) {
                v231 = v235 ? v231 : v234;
            } else {
                break;
            }
        }
        v236 = atomic_add32((uint64_t)&v230->f0x10_32, 1);
        v237 = v230->f0x28_64 + v232;
        *(uint32_u *)v237 = *(uint32_u *)v237 | v230->f0x30_32;
        v238 = (void *)v230->f0x0_64;
        if (v238 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v238)) + v230->f0x8_32 * (uint32_t)v231));
        if (v230->f0x18_64 != 0) {
            sub_14004c030(v230, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c3530;
        *(uint32_u *)(((char *)((void *)v11)) + 640) = 2;
        v13 = 0x800000000000;
        goto L_b183;
    case 27:
        v239 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v240 = v239->f0x20_64;
        for (;;) {
            if ((uint32_t)v240 == 0x1fffe) {
                __trap("bp");
            }
            v241 = (uint64_t)(uint32_t)v240 << 2;
            v242 = (*(uint32_u *)(v239->f0x28_64 + v241) & 0x1ffff) | (v240 & 0xffffffff00000000);
            v243 = atomic_cas64((uint64_t)&v239->f0x20_64, v240, v242);
            v244 = v240 == v243;
            if (v240 != v243) {
                v240 = v244 ? v240 : v243;
            } else {
                break;
            }
        }
        v245 = atomic_add32((uint64_t)&v239->f0x10_32, 1);
        v246 = v239->f0x28_64 + v241;
        *(uint32_u *)v246 = *(uint32_u *)v246 | v239->f0x30_32;
        v247 = (void *)v239->f0x0_64;
        if (v247 == NULL) {
            __trap("bp");
        }
        v23 = ((struct class_1466c22f0 *)(((char *)(v247)) + v239->f0x8_32 * (uint32_t)v240));
        if (v239->f0x18_64 != 0) {
            sub_14004c030(v239, v23);
        }
        v110 = a2;
        v24 = 4;
        v11 = (struct s_140379cb0_33 *)v23;
        v25 = v110;
        ((struct class_1466c22f0 *)(v23))->ctor(((struct s_1419087c0_1 *)(a1)), v24, v25);
        return (void *)v11;
    case 28:
        v248 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v249 = v248->f0x20_64;
        for (;;) {
            if ((uint32_t)v249 == 0x1fffe) {
                __trap("bp");
            }
            v250 = (uint64_t)(uint32_t)v249 << 2;
            v251 = (*(uint32_u *)(v248->f0x28_64 + v250) & 0x1ffff) | (v249 & 0xffffffff00000000);
            v252 = atomic_cas64((uint64_t)&v248->f0x20_64, v249, v251);
            v253 = v249 == v252;
            if (v249 != v252) {
                v249 = v253 ? v249 : v252;
            } else {
                break;
            }
        }
        v254 = atomic_add32((uint64_t)&v248->f0x10_32, 1);
        v255 = v248->f0x28_64 + v250;
        *(uint32_u *)v255 = *(uint32_u *)v255 | v248->f0x30_32;
        v256 = (void *)v248->f0x0_64;
        if (v256 == NULL) {
            __trap("bp");
        }
        v23 = ((struct class_1466c22f0 *)(((char *)(v256)) + v248->f0x8_32 * (uint32_t)v249));
        if (v248->f0x18_64 != 0) {
            sub_14004c030(v248, v23);
        }
        v110 = a2;
        v24 = 5;
        v11 = (struct s_140379cb0_33 *)v23;
        v25 = v110;
        ((struct class_1466c22f0 *)(v23))->ctor(((struct s_1419087c0_1 *)(a1)), v24, v25);
        return (void *)v11;
    case 29:
        v257 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v258 = v257->f0x20_64;
        for (;;) {
            if ((uint32_t)v258 == 0x1fffe) {
                __trap("bp");
            }
            v259 = (uint64_t)(uint32_t)v258 << 2;
            v260 = (*(uint32_u *)(v257->f0x28_64 + v259) & 0x1ffff) | (v258 & 0xffffffff00000000);
            v261 = atomic_cas64((uint64_t)&v257->f0x20_64, v258, v260);
            v262 = v258 == v261;
            if (v258 != v261) {
                v258 = v262 ? v258 : v261;
            } else {
                break;
            }
        }
        v263 = atomic_add32((uint64_t)&v257->f0x10_32, 1);
        v264 = v257->f0x28_64 + v259;
        *(uint32_u *)v264 = *(uint32_u *)v264 | v257->f0x30_32;
        v265 = (void *)v257->f0x0_64;
        if (v265 == NULL) {
            __trap("bp");
        }
        v23 = ((struct class_1466c22f0 *)(((char *)(v265)) + v257->f0x8_32 * (uint32_t)v258));
        if (v257->f0x18_64 != 0) {
            sub_14004c030(v257, v23);
        }
        v110 = a2;
        v24 = 6;
        v11 = (struct s_140379cb0_33 *)v23;
        v25 = v110;
        ((struct class_1466c22f0 *)(v23))->ctor(((struct s_1419087c0_1 *)(a1)), v24, v25);
        return (void *)v11;
    case 31:
        v266 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v267 = v266->f0x20_64;
        for (;;) {
            if ((uint32_t)v267 == 0x1fffe) {
                __trap("bp");
            }
            v268 = (uint64_t)(uint32_t)v267 << 2;
            v269 = (*(uint32_u *)(v266->f0x28_64 + v268) & 0x1ffff) | (v267 & 0xffffffff00000000);
            v270 = atomic_cas64((uint64_t)&v266->f0x20_64, v267, v269);
            v271 = v267 == v270;
            if (v267 != v270) {
                v267 = v271 ? v267 : v270;
            } else {
                break;
            }
        }
        v272 = atomic_add32((uint64_t)&v266->f0x10_32, 1);
        v273 = v266->f0x28_64 + v268;
        *(uint32_u *)v273 = *(uint32_u *)v273 | v266->f0x30_32;
        v274 = (void *)v266->f0x0_64;
        if (v274 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v274)) + v266->f0x8_32 * (uint32_t)v267));
        if (v266->f0x18_64 != 0) {
            sub_14004c030(v266, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c5940;
        *(uint32_u *)(((char *)((void *)v11)) + 468) = 0;
        *(uint8_t *)(((char *)((void *)v11)) + 640) = 0;
        v11->f0xd0_32 = (v11->f0xd0_32 & 0xfffff800) | 0x238;
        if ((*(uint8_t *)&g_14a955057 & 1) == 0) {
            v13 = 0x100000000000000;
            goto L_b184;
        }
        v13 = 0x100000000000000;
        goto L_b185;
    case 32:
        v275 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v276 = v275->f0x20_64;
        for (;;) {
            if ((uint32_t)v276 == 0x1fffe) {
                __trap("bp");
            }
            v277 = (uint64_t)(uint32_t)v276 << 2;
            v278 = (*(uint32_u *)(v275->f0x28_64 + v277) & 0x1ffff) | (v276 & 0xffffffff00000000);
            v279 = atomic_cas64((uint64_t)&v275->f0x20_64, v276, v278);
            v280 = v276 == v279;
            if (v276 != v279) {
                v276 = v280 ? v276 : v279;
            } else {
                break;
            }
        }
        v281 = atomic_add32((uint64_t)&v275->f0x10_32, 1);
        v282 = v275->f0x28_64 + v277;
        *(uint32_u *)v282 = *(uint32_u *)v282 | v275->f0x30_32;
        v283 = (void *)v275->f0x0_64;
        if (v283 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v283)) + v275->f0x8_32 * (uint32_t)v276));
        if (v275->f0x18_64 != 0) {
            sub_14004c030(v275, v11);
        }
        ((struct class_1466c2bf0 *)((struct class_1466c2bf0 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        return (void *)v11;
    case 33:
        v284 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v285 = v284->f0x20_64;
        for (;;) {
            if ((uint32_t)v285 == 0x1fffe) {
                __trap("bp");
            }
            v286 = (uint64_t)(uint32_t)v285 << 2;
            v287 = (*(uint32_u *)(v284->f0x28_64 + v286) & 0x1ffff) | (v285 & 0xffffffff00000000);
            v288 = atomic_cas64((uint64_t)&v284->f0x20_64, v285, v287);
            v289 = v285 == v288;
            if (v285 != v288) {
                v285 = v289 ? v285 : v288;
            } else {
                break;
            }
        }
        v290 = atomic_add32((uint64_t)&v284->f0x10_32, 1);
        v291 = v284->f0x28_64 + v286;
        *(uint32_u *)v291 = *(uint32_u *)v291 | v284->f0x30_32;
        v292 = (void *)v284->f0x0_64;
        if (v292 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v292)) + v284->f0x8_32 * (uint32_t)v285));
        if (v284->f0x18_64 != 0) {
            sub_14004c030(v284, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c39c0;
        *(uint16_u *)(((char *)((void *)v11)) + 640) = 1;
        v13 = 0x4000000000000;
        goto L_b235;
    case 34:
        v293 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v294 = v293->f0x20_64;
        for (;;) {
            if ((uint32_t)v294 == 0x1fffe) {
                __trap("bp");
            }
            v295 = (uint64_t)(uint32_t)v294 << 2;
            v296 = (*(uint32_u *)(v293->f0x28_64 + v295) & 0x1ffff) | (v294 & 0xffffffff00000000);
            v297 = atomic_cas64((uint64_t)&v293->f0x20_64, v294, v296);
            v298 = v294 == v297;
            if (v294 != v297) {
                v294 = v298 ? v294 : v297;
            } else {
                break;
            }
        }
        v299 = atomic_add32((uint64_t)&v293->f0x10_32, 1);
        v300 = v293->f0x28_64 + v295;
        *(uint32_u *)v300 = *(uint32_u *)v300 | v293->f0x30_32;
        v301 = (void *)v293->f0x0_64;
        if (v301 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v301)) + v293->f0x8_32 * (uint32_t)v294));
        if (v293->f0x18_64 != 0) {
            sub_14004c030(v293, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c5dc0;
        v11->f0xd0_32 = (v11->f0xd0_32 & 0xfffff800) | 0x23d;
        if ((*(uint8_t *)&g_14a955057 & 0x20) == 0) {
            v13 = 0x2000000000000000;
            goto L_b184;
        }
        v13 = 0x2000000000000000;
        goto L_b185;
    case 35:
        v302 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v303 = v302->f0x20_64;
        for (;;) {
            if ((uint32_t)v303 == 0x1fffe) {
                __trap("bp");
            }
            v304 = (uint64_t)(uint32_t)v303 << 2;
            v305 = (*(uint32_u *)(v302->f0x28_64 + v304) & 0x1ffff) | (v303 & 0xffffffff00000000);
            v306 = atomic_cas64((uint64_t)&v302->f0x20_64, v303, v305);
            v307 = v303 == v306;
            if (v303 != v306) {
                v303 = v307 ? v303 : v306;
            } else {
                break;
            }
        }
        v308 = atomic_add32((uint64_t)&v302->f0x10_32, 1);
        v309 = v302->f0x28_64 + v304;
        *(uint32_u *)v309 = *(uint32_u *)v309 | v302->f0x30_32;
        v310 = (void *)v302->f0x0_64;
        if (v310 == NULL) {
            __trap("bp");
        }
        v89 = ((struct class_1466c2770 *)(((char *)(v310)) + v302->f0x8_32 * (uint32_t)v303));
        if (v302->f0x18_64 != 0) {
            sub_14004c030(v302, v89);
            a2 = (uint32_t)a2;
        }
        local_88 = a2;
        local_90 = 1;
        local_98 = 0x7f7fffff;
        local_a0 = 4;
        local_a8 = 0;
        local_b0 = 0x3dcccccd;
        local_b8 = 0x3e800000;
        local_68 = 0;
        local_c8 = (uint64_t)&local_68;
        local_70 = 0;
        local_d0 = (uint64_t)&local_70;
        local_c0 = 0;
        local_d8 = 0;
        v90 = 3;
        v11 = (struct s_140379cb0_33 *)v89;
        v91 = 0;
        ((struct class_1466c2770 *)(v89))->ctor(((struct s_1419087c0_1 *)(a1)), v90, v91, local_d8, local_d0, local_c8, local_c0, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88);
        return (void *)v11;
    case 36:
        v311 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v312 = v311->f0x20_64;
        for (;;) {
            if ((uint32_t)v312 == 0x1fffe) {
                __trap("bp");
            }
            v313 = (uint64_t)(uint32_t)v312 << 2;
            v314 = (*(uint32_u *)(v311->f0x28_64 + v313) & 0x1ffff) | (v312 & 0xffffffff00000000);
            v315 = atomic_cas64((uint64_t)&v311->f0x20_64, v312, v314);
            v316 = v312 == v315;
            if (v312 != v315) {
                v312 = v316 ? v312 : v315;
            } else {
                break;
            }
        }
        v317 = atomic_add32((uint64_t)&v311->f0x10_32, 1);
        v172 = v311->f0x28_64;
        v318 = (void *)(v172 + v313);
        *(uint32_u *)v318 = *(uint32_u *)v318 | v311->f0x30_32;
        v319 = (void *)v311->f0x0_64;
        if (v319 == NULL) {
            __trap("bp");
        }
        v89 = ((struct class_1466c2770 *)(((char *)(v319)) + v311->f0x8_32 * (uint32_t)v312));
        if (v311->f0x18_64 != 0) {
            sub_14004c030(v311, v89);
            a2 = (uint32_t)a2;
            v172 = __clobbered_r9;
        }
        local_88 = a2;
        local_90 = 1;
        local_98 = 0x7f7fffff;
        local_a0 = 4;
        local_a8 = 0;
        local_b0 = 0x3dcccccd;
        local_b8 = 0x3e800000;
        local_78 = 0;
        local_c8 = (uint64_t)&local_78;
        local_80 = 0;
        local_d0 = (uint64_t)&local_80;
        local_c0 = 0;
        local_d8 = 0;
        v90 = 3;
        v11 = (struct s_140379cb0_33 *)v89;
        v91 = (v172 & 0xffffffffffffff00) | 1;
        ((struct class_1466c2770 *)(v89))->ctor(((struct s_1419087c0_1 *)(a1)), v90, v91, local_d8, local_d0, local_c8, local_c0, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88);
        return (void *)v11;
    case 37:
        v320 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v321 = v320->f0x20_64;
        for (;;) {
            if ((uint32_t)v321 == 0x1fffe) {
                __trap("bp");
            }
            v322 = (uint64_t)(uint32_t)v321 << 2;
            v323 = (*(uint32_u *)(v320->f0x28_64 + v322) & 0x1ffff) | (v321 & 0xffffffff00000000);
            v324 = atomic_cas64((uint64_t)&v320->f0x20_64, v321, v323);
            v325 = v321 == v324;
            if (v321 != v324) {
                v321 = v325 ? v321 : v324;
            } else {
                break;
            }
        }
        v326 = atomic_add32((uint64_t)&v320->f0x10_32, 1);
        v327 = v320->f0x28_64 + v322;
        *(uint32_u *)v327 = *(uint32_u *)v327 | v320->f0x30_32;
        v328 = (void *)v320->f0x0_64;
        if (v328 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v328)) + v320->f0x8_32 * (uint32_t)v321));
        if (v320->f0x18_64 != 0) {
            sub_14004c030(v320, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466ce080;
        sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)v11)) + 640)));
        sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)v11)) + 680)));
        *(uint32_u *)(((char *)((void *)v11)) + 468) = 0;
        *(uint32_u *)(((char *)((void *)v11)) + 736) = 0;
        *(uint128_t *)(((char *)((void *)v11)) + 720) = 0;
        v11->f0xd0_32 = (v11->f0xd0_32 & 0xfffff800) | 0x239;
        if ((*(uint8_t *)&g_14a955057 & 2) == 0) {
            v13 = 0x200000000000000;
            goto L_b184;
        }
        v13 = 0x200000000000000;
        goto L_b185;
    case 38:
        v329 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v330 = v329->f0x20_64;
        for (;;) {
            if ((uint32_t)v330 == 0x1fffe) {
                __trap("bp");
            }
            v331 = (uint64_t)(uint32_t)v330 << 2;
            v332 = (*(uint32_u *)(v329->f0x28_64 + v331) & 0x1ffff) | (v330 & 0xffffffff00000000);
            v333 = atomic_cas64((uint64_t)&v329->f0x20_64, v330, v332);
            v334 = v330 == v333;
            if (v330 != v333) {
                v330 = v334 ? v330 : v333;
            } else {
                break;
            }
        }
        v335 = atomic_add32((uint64_t)&v329->f0x10_32, 1);
        v336 = v329->f0x28_64 + v331;
        *(uint32_u *)v336 = *(uint32_u *)v336 | v329->f0x30_32;
        v337 = (void *)v329->f0x0_64;
        if (v337 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v337)) + v329->f0x8_32 * (uint32_t)v330));
        if (v329->f0x18_64 != 0) {
            sub_14004c030(v329, v11);
        }
        ((struct class_1466c3070 *)((struct class_1466c3070 *)v11))->ctor_2(((struct s_1419087c0_1 *)(a1)), (uint8_t)a2);
        return (void *)v11;
    case 39:
        v338 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v339 = v338->f0x20_64;
        for (;;) {
            if ((uint32_t)v339 == 0x1fffe) {
                __trap("bp");
            }
            v340 = (uint64_t)(uint32_t)v339 << 2;
            v341 = (*(uint32_u *)(v338->f0x28_64 + v340) & 0x1ffff) | (v339 & 0xffffffff00000000);
            v342 = atomic_cas64((uint64_t)&v338->f0x20_64, v339, v341);
            v343 = v339 == v342;
            if (v339 != v342) {
                v339 = v343 ? v339 : v342;
            } else {
                break;
            }
        }
        v344 = atomic_add32((uint64_t)&v338->f0x10_32, 1);
        v345 = v338->f0x28_64 + v340;
        *(uint32_u *)v345 = *(uint32_u *)v345 | v338->f0x30_32;
        v346 = (void *)v338->f0x0_64;
        if (v346 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v346)) + v338->f0x8_32 * (uint32_t)v339));
        if (v338->f0x18_64 != 0) {
            sub_14004c030(v338, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c66c0;
        *(uint32_u *)(((char *)((void *)v11)) + 640) = 0;
        v11->f0xd0_32 = (v11->f0xd0_32 & 0xfffff800) | 0x231;
        if ((*(uint8_t *)&g_14a955056 & 2) == 0) {
            v13 = 0x2000000000000;
            goto L_b184;
        }
        v13 = 0x2000000000000;
        goto L_b185;
    case 40:
        v347 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v348 = v347->f0x20_64;
        for (;;) {
            if ((uint32_t)v348 == 0x1fffe) {
                __trap("bp");
            }
            v349 = (uint64_t)(uint32_t)v348 << 2;
            v350 = (*(uint32_u *)(v347->f0x28_64 + v349) & 0x1ffff) | (v348 & 0xffffffff00000000);
            v351 = atomic_cas64((uint64_t)&v347->f0x20_64, v348, v350);
            v352 = v348 == v351;
            if (v348 != v351) {
                v348 = v352 ? v348 : v351;
            } else {
                break;
            }
        }
        v353 = atomic_add32((uint64_t)&v347->f0x10_32, 1);
        v354 = v347->f0x28_64 + v349;
        *(uint32_u *)v354 = *(uint32_u *)v354 | v347->f0x30_32;
        v355 = (void *)v347->f0x0_64;
        if (v355 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v355)) + v347->f0x8_32 * (uint32_t)v348));
        if (v347->f0x18_64 != 0) {
            sub_14004c030(v347, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c6240;
        sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)v11)) + 640)));
        sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)v11)) + 680)));
        *(uint32_u *)(((char *)((void *)v11)) + 468) = 0;
        *(uint32_u *)(((char *)((void *)v11)) + 740) = 0;
        *(uint128_t *)(((char *)((void *)v11)) + 720) = 0;
        *(uint16_u *)(((char *)((void *)v11)) + 736) = 0;
        v11->f0xd0_32 = (v11->f0xd0_32 & 0xfffff800) | 0x23a;
        if ((*(uint8_t *)&g_14a955057 & 4) == 0) {
            v13 = 0x400000000000000;
            goto L_b184;
        }
        v13 = 0x400000000000000;
        goto L_b185;
    case 41:
        v356 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v357 = v356->f0x20_64;
        for (;;) {
            if ((uint32_t)v357 == 0x1fffe) {
                __trap("bp");
            }
            v358 = (uint64_t)(uint32_t)v357 << 2;
            v359 = (*(uint32_u *)(v356->f0x28_64 + v358) & 0x1ffff) | (v357 & 0xffffffff00000000);
            v360 = atomic_cas64((uint64_t)&v356->f0x20_64, v357, v359);
            v361 = v357 == v360;
            if (v357 != v360) {
                v357 = v361 ? v357 : v360;
            } else {
                break;
            }
        }
        v362 = atomic_add32((uint64_t)&v356->f0x10_32, 1);
        v363 = v356->f0x28_64 + v358;
        *(uint32_u *)v363 = *(uint32_u *)v363 | v356->f0x30_32;
        v364 = (void *)v356->f0x0_64;
        if (v364 == NULL) {
            __trap("bp");
        }
        v11 = ((struct s_140379cb0_33 *)(((char *)(v364)) + v356->f0x8_32 * (uint32_t)v357));
        if (v356->f0x18_64 != 0) {
            sub_14004c030(v356, v11);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v11))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v11 = (void *)&g_1466c6b40;
        *(uint8_t *)(((char *)((void *)v11)) + 640) = a2;
        *(uint64_u *)(((char *)((void *)v11)) + 644) = 0xffffffffffffffff;
        v11->f0xd0_32 = (v11->f0xd0_32 & 0xfffff800) | 0x23e;
        if ((*(uint8_t *)&g_14a955057 & 0x40) == 0) {
            v13 = 0x4000000000000000;
            goto L_b184;
        }
        v13 = 0x4000000000000000;
        goto L_b185;
    default:
        __unreachable();
    }
    v11->f0xd0_32 = (v11->f0xd0_32 & 0xfffff800) | 0x234;
    if ((*(uint8_t *)&g_14a955056 & 0x10) != 0) {
        goto L_b185;
    L_b235:
        v11->f0xd0_32 = (v11->f0xd0_32 & 0xfffff800) | 0x232;
        if ((*(uint8_t *)&g_14a955056 & 4) == 0) goto L_b184;
        goto L_b185;
    L_b219:
        v11->f0xd0_32 = (v11->f0xd0_32 & 0xfffff800) | 0x230;
        if ((*(uint8_t *)&g_14a955056 & 1) == 0) goto L_b184;
        goto L_b185;
    L_b183:
        v11->f0xd0_32 = (v11->f0xd0_32 & 0xfffff800) | 0x22f;
        if (*(int8_t *)&g_14a955055 < 0) goto L_b185;
    }
L_b184:
    v365 = atomic_or64((uint64_t)&g_14a955050, v13);
L_b185:
    if ((*(uint64_u *)&g_14a9550d0 & v13) == 0) {
        v366 = atomic_or64((uint64_t)&g_14a9550d0, v13);
    }
    v11->f0xc5_8 = v11->f0xc5_8 | 1;
    return (void *)v11;
}
