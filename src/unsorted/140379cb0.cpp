#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140379cb0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006afe0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/141908710.h"
#include "unsorted/1419087c0.h"
#include "unsorted/14572b150.h"
#include "unsorted/145e87af0.h"
#include "unsorted/145e87b90.h"

void *sub_140379cb0(struct s_140379cb0_0 *a1, uint64_t a2)
{
    uint32_t v1, v88;
    struct s_140379cb0_32 *v2;
    uint64_t v3, v4, v5, v7, v11, v13, v14, v15, v17, v20, v23, v24, v25, v27, v30, v31, v32, v34, v37,
        v38, v39, v41, v44, v45, v46, v48, v51, v52, v53, v55, v58, v59, v60, v62, v65, v66, v67, v69,
        v72, v73, v75, v76, v77, v79, v82, v83, v84, v86, v90, v91, v92, v94, v97, v98, v99, v101, v104,
        v105, v106, v108, v111, v112, v113, v115, v118, v119, v120, v122, v125, v126, v127, v129, v132,
        v133, v134, v136, v140, v141, v142, v147, v148, v149, v151, v154, v155, v156, v158, v161, v162,
        v163, v165, v169, v170, v171, v173, v176, v177, v178, v180, v183, v184, v185, v187, v190, v191,
        v192, v194, v197, v198, v199, v201, v204, v205, v206, v208, v211, v212, v213, v215, v218, v219,
        v220, v222, v225, v226, v227, v229, v232, v233, v234, v236, v239, v240, v241, v243, v246, v247,
        v248, v253, v254, v255, v257, v260, v261, v262, v264, v267, v268, v269, v271, v274, v275, v276,
        v278, v281, v282, v283, v285;
    bool v6, v16, v26, v33, v40, v47, v54, v61, v68, v78, v85, v93, v100, v107, v114, v121, v128, v135,
        v143, v150, v157, v164, v172, v179, v186, v193, v200, v207, v214, v221, v228, v235, v242, v249,
        v256, v263, v270, v277, v284;
    void *v8, *v10, *v18, *v28, *v35, *v42, *v49, *v56, *v63, *v70, *v80, *v87, *v95, *v102, *v109, *v116,
        *v123, *v130, *v137, *v138, *v144, *v145, *v152, *v159, *v166, *v167, *v174, *v181, *v188, *v195,
        *v202, *v209, *v216, *v223, *v230, *v237, *v244, *v250, *v251, *v258, *v265, *v272, *v279, *v286;
    struct s_140379cb0_33 *v9;
    struct s_140379cb0_51 *v12;
    struct class_1466c22f0 *v19;
    int64_t v21;
    struct s_140379cb0_52 *v22;
    struct s_140379cb0_56 *v29;
    struct s_140379cb0_53 *v36;
    struct s_140379cb0_55 *v43;
    struct s_140379cb0_61 *v50;
    struct s_140379cb0_62 *v57;
    struct s_140379cb0_42 *v64;
    struct class_1466c2770 *v71;
    struct s_140379cb0_64 *v74;
    struct s_140379cb0_44 *v81;
    struct s_140379cb0_54 *v89;
    struct s_140379cb0_47 *v96;
    struct s_140379cb0_39 *v103;
    struct s_140379cb0_59 *v110;
    struct s_140379cb0_60 *v117;
    struct s_140379cb0_67 *v124;
    struct s_140379cb0_65 *v131;
    struct s_140379cb0_37 *v139;
    struct s_140379cb0_48 *v146;
    struct s_140379cb0_68 *v153;
    struct s_140379cb0_38 *v160;
    struct s_140379cb0_46 *v168;
    struct s_140379cb0_43 *v175;
    struct s_140379cb0_57 *v182;
    struct s_140379cb0_40 *v189;
    struct s_140379cb0_70 *v196;
    struct s_140379cb0_69 *v203;
    struct s_140379cb0_45 *v210;
    struct s_140379cb0_49 *v217;
    struct s_140379cb0_63 *v224;
    struct s_140379cb0_50 *v231;
    struct s_140379cb0_34 *v238;
    struct s_140379cb0_41 *v245;
    struct s_140379cb0_66 *v252;
    struct s_140379cb0_71 *v259;
    struct s_140379cb0_36 *v266;
    struct s_140379cb0_58 *v273;
    struct s_140379cb0_35 *v280;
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
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 != v5) {
                v3 = v6 ? v3 : v5;
            } else {
                break;
            }
        }
        v2->f0x10_32 = v2->f0x10_32 + 1;
        v7 = v2->f0x28_64 + v4;
        *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
        v8 = (void *)v2->f0x0_64;
        if (v8 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c42c0;
        *(uint8_t *)(((char *)((void *)v9)) + 644) = a2;
        *(uint32_u *)(((char *)((void *)v9)) + 640) = 0x3e4ccccd;
        *(uint32_u *)(((char *)((void *)v9)) + 468) = 0;
        v10 = ((char *)((void *)v9)) + 600;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 0x84;
        v9->f0xd0_32 = (v9->f0xd0_32 & 0xfffff800) | 0x22c;
        if ((*(uint8_t *)&g_14a955055 & 0x10) != 0) {
            v11 = 0x100000000000;
            goto L_b185;
        }
        v11 = 0x100000000000;
        goto L_b184;
    case 1: case 11: case 30:
        return NULL;
    case 2:
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) {
                __trap("bp");
            }
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = v12->f0x20_64;
            v16 = v13 == v15;
            v12->f0x20_64 = v16 ? (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
            if (v13 != v15) {
                v13 = v16 ? v13 : v15;
            } else {
                break;
            }
        }
        v12->f0x10_32 = v12->f0x10_32 + 1;
        v17 = v12->f0x28_64 + v14;
        *(uint32_u *)v17 = *(uint32_u *)v17 | v12->f0x30_32;
        v18 = (void *)v12->f0x0_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = ((struct class_1466c22f0 *)(((char *)(v18)) + v12->f0x8_32 * (uint32_t)v13));
        if (v12->f0x18_64 != 0) {
            sub_14004c030(v12, v19);
        }
        v20 = 0;
        v21 = 0;
        v9 = (struct s_140379cb0_33 *)v19;
        ((struct class_1466c22f0 *)(v19))->ctor(((struct s_1419087c0_1 *)(a1)), v20, v21);
        return (void *)v9;
    case 3:
        v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v23 = v22->f0x20_64;
        for (;;) {
            if ((uint32_t)v23 == 0x1fffe) {
                __trap("bp");
            }
            v24 = (uint64_t)(uint32_t)v23 << 2;
            v25 = v22->f0x20_64;
            v26 = v23 == v25;
            v22->f0x20_64 = v26 ? (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000) : v25;
            if (v23 != v25) {
                v23 = v26 ? v23 : v25;
            } else {
                break;
            }
        }
        v22->f0x10_32 = v22->f0x10_32 + 1;
        v27 = v22->f0x28_64 + v24;
        *(uint32_u *)v27 = *(uint32_u *)v27 | v22->f0x30_32;
        v28 = (void *)v22->f0x0_64;
        if (v28 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v28)) + v22->f0x8_32 * (uint32_t)v23));
        if (v22->f0x18_64 != 0) {
            sub_14004c030(v22, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c3530;
        *(uint32_u *)(((char *)((void *)v9)) + 640) = 0;
        v11 = 0x800000000000;
        goto L_b183;
    case 4:
        v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v30 = v29->f0x20_64;
        for (;;) {
            if ((uint32_t)v30 == 0x1fffe) {
                __trap("bp");
            }
            v31 = (uint64_t)(uint32_t)v30 << 2;
            v32 = v29->f0x20_64;
            v33 = v30 == v32;
            v29->f0x20_64 = v33 ? (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000) : v32;
            if (v30 != v32) {
                v30 = v33 ? v30 : v32;
            } else {
                break;
            }
        }
        v29->f0x10_32 = v29->f0x10_32 + 1;
        v34 = v29->f0x28_64 + v31;
        *(uint32_u *)v34 = *(uint32_u *)v34 | v29->f0x30_32;
        v35 = (void *)v29->f0x0_64;
        if (v35 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v35)) + v29->f0x8_32 * (uint32_t)v30));
        if (v29->f0x18_64 != 0) {
            sub_14004c030(v29, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c3530;
        *(uint32_u *)(((char *)((void *)v9)) + 640) = 1;
        v11 = 0x800000000000;
        goto L_b183;
    case 5:
        v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v37 = v36->f0x20_64;
        for (;;) {
            if ((uint32_t)v37 == 0x1fffe) {
                __trap("bp");
            }
            v38 = (uint64_t)(uint32_t)v37 << 2;
            v39 = v36->f0x20_64;
            v40 = v37 == v39;
            v36->f0x20_64 = v40 ? (*(uint32_u *)(v36->f0x28_64 + v38) & 0x1ffff) | (v37 & 0xffffffff00000000) : v39;
            if (v37 != v39) {
                v37 = v40 ? v37 : v39;
            } else {
                break;
            }
        }
        v36->f0x10_32 = v36->f0x10_32 + 1;
        v41 = v36->f0x28_64 + v38;
        *(uint32_u *)v41 = *(uint32_u *)v41 | v36->f0x30_32;
        v42 = (void *)v36->f0x0_64;
        if (v42 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v42)) + v36->f0x8_32 * (uint32_t)v37));
        if (v36->f0x18_64 != 0) {
            sub_14004c030(v36, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c3530;
        *(uint32_u *)(((char *)((void *)v9)) + 640) = 0xffffffff;
        v11 = 0x800000000000;
        goto L_b183;
    case 6:
        v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v44 = v43->f0x20_64;
        for (;;) {
            if ((uint32_t)v44 == 0x1fffe) {
                __trap("bp");
            }
            v45 = (uint64_t)(uint32_t)v44 << 2;
            v46 = v43->f0x20_64;
            v47 = v44 == v46;
            v43->f0x20_64 = v47 ? (*(uint32_u *)(v43->f0x28_64 + v45) & 0x1ffff) | (v44 & 0xffffffff00000000) : v46;
            if (v44 != v46) {
                v44 = v47 ? v44 : v46;
            } else {
                break;
            }
        }
        v43->f0x10_32 = v43->f0x10_32 + 1;
        v48 = v43->f0x28_64 + v45;
        *(uint32_u *)v48 = *(uint32_u *)v48 | v43->f0x30_32;
        v49 = (void *)v43->f0x0_64;
        if (v49 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v49)) + v43->f0x8_32 * (uint32_t)v44));
        if (v43->f0x18_64 != 0) {
            sub_14004c030(v43, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c4740;
        *(uint32_u *)(((char *)((void *)v9)) + 640) = 0xffffffff;
        *(uint16_u *)(((char *)((void *)v9)) + 644) = 0;
        *(uint32_u *)(((char *)((void *)v9)) + 648) = 0;
        v11 = 0x1000000000000;
        goto L_b219;
    case 7:
        v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v51 = v50->f0x20_64;
        for (;;) {
            if ((uint32_t)v51 == 0x1fffe) {
                __trap("bp");
            }
            v52 = (uint64_t)(uint32_t)v51 << 2;
            v53 = v50->f0x20_64;
            v54 = v51 == v53;
            v50->f0x20_64 = v54 ? (*(uint32_u *)(v50->f0x28_64 + v52) & 0x1ffff) | (v51 & 0xffffffff00000000) : v53;
            if (v51 != v53) {
                v51 = v54 ? v51 : v53;
            } else {
                break;
            }
        }
        v50->f0x10_32 = v50->f0x10_32 + 1;
        v55 = v50->f0x28_64 + v52;
        *(uint32_u *)v55 = *(uint32_u *)v55 | v50->f0x30_32;
        v56 = (void *)v50->f0x0_64;
        if (v56 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v56)) + v50->f0x8_32 * (uint32_t)v51));
        if (v50->f0x18_64 != 0) {
            sub_14004c030(v50, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c4740;
        *(uint32_u *)(((char *)((void *)v9)) + 640) = 0;
        *(uint16_u *)(((char *)((void *)v9)) + 644) = 0;
        *(uint32_u *)(((char *)((void *)v9)) + 648) = 0;
        v11 = 0x1000000000000;
        goto L_b219;
    case 8:
        v57 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v58 = v57->f0x20_64;
        for (;;) {
            if ((uint32_t)v58 == 0x1fffe) {
                __trap("bp");
            }
            v59 = (uint64_t)(uint32_t)v58 << 2;
            v60 = v57->f0x20_64;
            v61 = v58 == v60;
            v57->f0x20_64 = v61 ? (*(uint32_u *)(v57->f0x28_64 + v59) & 0x1ffff) | (v58 & 0xffffffff00000000) : v60;
            if (v58 != v60) {
                v58 = v61 ? v58 : v60;
            } else {
                break;
            }
        }
        v57->f0x10_32 = v57->f0x10_32 + 1;
        v62 = v57->f0x28_64 + v59;
        *(uint32_u *)v62 = *(uint32_u *)v62 | v57->f0x30_32;
        v63 = (void *)v57->f0x0_64;
        if (v63 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v63)) + v57->f0x8_32 * (uint32_t)v58));
        if (v57->f0x18_64 != 0) {
            sub_14004c030(v57, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c39c0;
        *(uint16_u *)(((char *)((void *)v9)) + 640) = 0;
        v11 = 0x4000000000000;
        goto L_b235;
    case 9:
        v64 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v65 = v64->f0x20_64;
        for (;;) {
            if ((uint32_t)v65 == 0x1fffe) {
                __trap("bp");
            }
            v66 = (uint64_t)(uint32_t)v65 << 2;
            v67 = v64->f0x20_64;
            v68 = v65 == v67;
            v64->f0x20_64 = v68 ? (*(uint32_u *)(v64->f0x28_64 + v66) & 0x1ffff) | (v65 & 0xffffffff00000000) : v67;
            if (v65 != v67) {
                v65 = v68 ? v65 : v67;
            } else {
                break;
            }
        }
        v64->f0x10_32 = v64->f0x10_32 + 1;
        v69 = v64->f0x28_64 + v66;
        *(uint32_u *)v69 = *(uint32_u *)v69 | v64->f0x30_32;
        v70 = (void *)v64->f0x0_64;
        if (v70 == NULL) {
            __trap("bp");
        }
        v71 = ((struct class_1466c2770 *)(((char *)(v70)) + v64->f0x8_32 * (uint32_t)v65));
        if (v64->f0x18_64 != 0) {
            sub_14004c030(v64, v71);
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
        v72 = 0;
        v9 = (struct s_140379cb0_33 *)v71;
        v73 = 0;
        ((struct class_1466c2770 *)(v71))->ctor(((struct s_1419087c0_1 *)(a1)), v72, v73, local_d8, local_d0, local_c8, local_c0, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88);
        return (void *)v9;
    case 10:
        v74 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v75 = v74->f0x20_64;
        for (;;) {
            if ((uint32_t)v75 == 0x1fffe) {
                __trap("bp");
            }
            v76 = (uint64_t)(uint32_t)v75 << 2;
            v77 = v74->f0x20_64;
            v78 = v75 == v77;
            v74->f0x20_64 = v78 ? (*(uint32_u *)(v74->f0x28_64 + v76) & 0x1ffff) | (v75 & 0xffffffff00000000) : v77;
            if (v75 != v77) {
                v75 = v78 ? v75 : v77;
            } else {
                break;
            }
        }
        v74->f0x10_32 = v74->f0x10_32 + 1;
        v79 = v74->f0x28_64 + v76;
        *(uint32_u *)v79 = *(uint32_u *)v79 | v74->f0x30_32;
        v80 = (void *)v74->f0x0_64;
        if (v80 == NULL) {
            __trap("bp");
        }
        v71 = ((struct class_1466c2770 *)(((char *)(v80)) + v74->f0x8_32 * (uint32_t)v75));
        if (v74->f0x18_64 != 0) {
            sub_14004c030(v74, v71);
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
        v72 = 1;
        v9 = (struct s_140379cb0_33 *)v71;
        v73 = 0;
        ((struct class_1466c2770 *)(v71))->ctor(((struct s_1419087c0_1 *)(a1)), v72, v73, local_d8, local_d0, local_c8, local_c0, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88);
        return (void *)v9;
    case 12:
        v81 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v82 = v81->f0x20_64;
        for (;;) {
            if ((uint32_t)v82 == 0x1fffe) {
                __trap("bp");
            }
            v83 = (uint64_t)(uint32_t)v82 << 2;
            v84 = v81->f0x20_64;
            v85 = v82 == v84;
            v81->f0x20_64 = v85 ? (*(uint32_u *)(v81->f0x28_64 + v83) & 0x1ffff) | (v82 & 0xffffffff00000000) : v84;
            if (v82 != v84) {
                v82 = v85 ? v82 : v84;
            } else {
                break;
            }
        }
        v81->f0x10_32 = v81->f0x10_32 + 1;
        v86 = v81->f0x28_64 + v83;
        *(uint32_u *)v86 = *(uint32_u *)v86 | v81->f0x30_32;
        v87 = (void *)v81->f0x0_64;
        if (v87 == NULL) {
            __trap("bp");
        }
        v19 = ((struct class_1466c22f0 *)(((char *)(v87)) + v81->f0x8_32 * (uint32_t)v82));
        if (v81->f0x18_64 != 0) {
            sub_14004c030(v81, v19);
        }
        v88 = a2;
        v20 = 2;
        v9 = (struct s_140379cb0_33 *)v19;
        v21 = v88;
        ((struct class_1466c22f0 *)(v19))->ctor(((struct s_1419087c0_1 *)(a1)), v20, v21);
        return (void *)v9;
    case 13:
        v89 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v90 = v89->f0x20_64;
        for (;;) {
            if ((uint32_t)v90 == 0x1fffe) {
                __trap("bp");
            }
            v91 = (uint64_t)(uint32_t)v90 << 2;
            v92 = v89->f0x20_64;
            v93 = v90 == v92;
            v89->f0x20_64 = v93 ? (*(uint32_u *)(v89->f0x28_64 + v91) & 0x1ffff) | (v90 & 0xffffffff00000000) : v92;
            if (v90 != v92) {
                v90 = v93 ? v90 : v92;
            } else {
                break;
            }
        }
        v89->f0x10_32 = v89->f0x10_32 + 1;
        v94 = v89->f0x28_64 + v91;
        *(uint32_u *)v94 = *(uint32_u *)v94 | v89->f0x30_32;
        v95 = (void *)v89->f0x0_64;
        if (v95 == NULL) {
            __trap("bp");
        }
        v19 = ((struct class_1466c22f0 *)(((char *)(v95)) + v89->f0x8_32 * (uint32_t)v90));
        if (v89->f0x18_64 != 0) {
            sub_14004c030(v89, v19);
        }
        v88 = a2;
        v20 = 3;
        v9 = (struct s_140379cb0_33 *)v19;
        v21 = v88;
        ((struct class_1466c22f0 *)(v19))->ctor(((struct s_1419087c0_1 *)(a1)), v20, v21);
        return (void *)v9;
    case 14:
        v96 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v97 = v96->f0x20_64;
        for (;;) {
            if ((uint32_t)v97 == 0x1fffe) {
                __trap("bp");
            }
            v98 = (uint64_t)(uint32_t)v97 << 2;
            v99 = v96->f0x20_64;
            v100 = v97 == v99;
            v96->f0x20_64 = v100 ? (*(uint32_u *)(v96->f0x28_64 + v98) & 0x1ffff) | (v97 & 0xffffffff00000000) : v99;
            if (v97 != v99) {
                v97 = v100 ? v97 : v99;
            } else {
                break;
            }
        }
        v96->f0x10_32 = v96->f0x10_32 + 1;
        v101 = v96->f0x28_64 + v98;
        *(uint32_u *)v101 = *(uint32_u *)v101 | v96->f0x30_32;
        v102 = (void *)v96->f0x0_64;
        if (v102 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v102)) + v96->f0x8_32 * (uint32_t)v97));
        if (v96->f0x18_64 != 0) {
            sub_14004c030(v96, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c4bc0;
        *(uint64_u *)(((char *)((void *)v9)) + 640) = 0;
        v11 = 0x10000000000000;
        break;
    case 15:
        v103 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v104 = v103->f0x20_64;
        for (;;) {
            if ((uint32_t)v104 == 0x1fffe) {
                __trap("bp");
            }
            v105 = (uint64_t)(uint32_t)v104 << 2;
            v106 = v103->f0x20_64;
            v107 = v104 == v106;
            v103->f0x20_64 = v107 ? (*(uint32_u *)(v103->f0x28_64 + v105) & 0x1ffff) | (v104 & 0xffffffff00000000) : v106;
            if (v104 != v106) {
                v104 = v107 ? v104 : v106;
            } else {
                break;
            }
        }
        v103->f0x10_32 = v103->f0x10_32 + 1;
        v108 = v103->f0x28_64 + v105;
        *(uint32_u *)v108 = *(uint32_u *)v108 | v103->f0x30_32;
        v109 = (void *)v103->f0x0_64;
        if (v109 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v109)) + v103->f0x8_32 * (uint32_t)v104));
        if (v103->f0x18_64 != 0) {
            sub_14004c030(v103, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c4bc0;
        *(uint64_u *)(((char *)((void *)v9)) + 640) = 1;
        v11 = 0x10000000000000;
        break;
    case 16:
        v110 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v111 = v110->f0x20_64;
        for (;;) {
            if ((uint32_t)v111 == 0x1fffe) {
                __trap("bp");
            }
            v112 = (uint64_t)(uint32_t)v111 << 2;
            v113 = v110->f0x20_64;
            v114 = v111 == v113;
            v110->f0x20_64 = v114 ? (*(uint32_u *)(v110->f0x28_64 + v112) & 0x1ffff) | (v111 & 0xffffffff00000000) : v113;
            if (v111 != v113) {
                v111 = v114 ? v111 : v113;
            } else {
                break;
            }
        }
        v110->f0x10_32 = v110->f0x10_32 + 1;
        v115 = v110->f0x28_64 + v112;
        *(uint32_u *)v115 = *(uint32_u *)v115 | v110->f0x30_32;
        v116 = (void *)v110->f0x0_64;
        if (v116 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v116)) + v110->f0x8_32 * (uint32_t)v111));
        if (v110->f0x18_64 != 0) {
            sub_14004c030(v110, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c4bc0;
        *(uint64_u *)(((char *)((void *)v9)) + 640) = 2;
        v11 = 0x10000000000000;
        break;
    case 17:
        v117 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v118 = v117->f0x20_64;
        for (;;) {
            if ((uint32_t)v118 == 0x1fffe) {
                __trap("bp");
            }
            v119 = (uint64_t)(uint32_t)v118 << 2;
            v120 = v117->f0x20_64;
            v121 = v118 == v120;
            v117->f0x20_64 = v121 ? (*(uint32_u *)(v117->f0x28_64 + v119) & 0x1ffff) | (v118 & 0xffffffff00000000) : v120;
            if (v118 != v120) {
                v118 = v121 ? v118 : v120;
            } else {
                break;
            }
        }
        v117->f0x10_32 = v117->f0x10_32 + 1;
        v122 = v117->f0x28_64 + v119;
        *(uint32_u *)v122 = *(uint32_u *)v122 | v117->f0x30_32;
        v123 = (void *)v117->f0x0_64;
        if (v123 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v123)) + v117->f0x8_32 * (uint32_t)v118));
        if (v117->f0x18_64 != 0) {
            sub_14004c030(v117, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c4bc0;
        *(uint64_u *)(((char *)((void *)v9)) + 640) = 3;
        v11 = 0x10000000000000;
        break;
    case 18:
        v124 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v125 = v124->f0x20_64;
        for (;;) {
            if ((uint32_t)v125 == 0x1fffe) {
                __trap("bp");
            }
            v126 = (uint64_t)(uint32_t)v125 << 2;
            v127 = v124->f0x20_64;
            v128 = v125 == v127;
            v124->f0x20_64 = v128 ? (*(uint32_u *)(v124->f0x28_64 + v126) & 0x1ffff) | (v125 & 0xffffffff00000000) : v127;
            if (v125 != v127) {
                v125 = v128 ? v125 : v127;
            } else {
                break;
            }
        }
        v124->f0x10_32 = v124->f0x10_32 + 1;
        v129 = v124->f0x28_64 + v126;
        *(uint32_u *)v129 = *(uint32_u *)v129 | v124->f0x30_32;
        v130 = (void *)v124->f0x0_64;
        if (v130 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v130)) + v124->f0x8_32 * (uint32_t)v125));
        if (v124->f0x18_64 != 0) {
            sub_14004c030(v124, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c5040;
        *(uint32_u *)(((char *)((void *)v9)) + 640) = 0;
        v9->f0xd0_32 = (v9->f0xd0_32 & 0xfffff800) | 0x235;
        if ((*(uint8_t *)&g_14a955056 & 0x20) == 0) {
            v11 = 0x20000000000000;
            goto L_b184;
        }
        v11 = 0x20000000000000;
        goto L_b185;
    case 19:
        v131 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v132 = v131->f0x20_64;
        for (;;) {
            if ((uint32_t)v132 == 0x1fffe) {
                __trap("bp");
            }
            v133 = (uint64_t)(uint32_t)v132 << 2;
            v134 = v131->f0x20_64;
            v135 = v132 == v134;
            v131->f0x20_64 = v135 ? (*(uint32_u *)(v131->f0x28_64 + v133) & 0x1ffff) | (v132 & 0xffffffff00000000) : v134;
            if (v132 != v134) {
                v132 = v135 ? v132 : v134;
            } else {
                break;
            }
        }
        v131->f0x10_32 = v131->f0x10_32 + 1;
        v136 = v131->f0x28_64;
        v137 = (void *)(v136 + v133);
        *(uint32_u *)v137 = *(uint32_u *)v137 | v131->f0x30_32;
        v138 = (void *)v131->f0x0_64;
        if (v138 == NULL) {
            __trap("bp");
        }
        v71 = ((struct class_1466c2770 *)(((char *)(v138)) + v131->f0x8_32 * (uint32_t)v132));
        if (v131->f0x18_64 != 0) {
            sub_14004c030(v131, v71);
            a2 = (uint32_t)a2;
            v136 = __clobbered_r9;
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
        v72 = 0;
        v9 = (struct s_140379cb0_33 *)v71;
        v73 = (v136 & 0xffffffffffffff00) | 1;
        ((struct class_1466c2770 *)(v71))->ctor(((struct s_1419087c0_1 *)(a1)), v72, v73, local_d8, local_d0, local_c8, local_c0, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88);
        return (void *)v9;
    case 20:
        v139 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v140 = v139->f0x20_64;
        for (;;) {
            if ((uint32_t)v140 == 0x1fffe) {
                __trap("bp");
            }
            v141 = (uint64_t)(uint32_t)v140 << 2;
            v142 = v139->f0x20_64;
            v143 = v140 == v142;
            v139->f0x20_64 = v143 ? (*(uint32_u *)(v139->f0x28_64 + v141) & 0x1ffff) | (v140 & 0xffffffff00000000) : v142;
            if (v140 != v142) {
                v140 = v143 ? v140 : v142;
            } else {
                break;
            }
        }
        v139->f0x10_32 = v139->f0x10_32 + 1;
        v136 = v139->f0x28_64;
        v144 = (void *)(v136 + v141);
        *(uint32_u *)v144 = *(uint32_u *)v144 | v139->f0x30_32;
        v145 = (void *)v139->f0x0_64;
        if (v145 == NULL) {
            __trap("bp");
        }
        v71 = ((struct class_1466c2770 *)(((char *)(v145)) + v139->f0x8_32 * (uint32_t)v140));
        if (v139->f0x18_64 != 0) {
            sub_14004c030(v139, v71);
            a2 = (uint32_t)a2;
            v136 = __clobbered_r9;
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
        v72 = 1;
        v9 = (struct s_140379cb0_33 *)v71;
        v73 = (v136 & 0xffffffffffffff00) | 1;
        ((struct class_1466c2770 *)(v71))->ctor(((struct s_1419087c0_1 *)(a1)), v72, v73, local_d8, local_d0, local_c8, local_c0, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88);
        return (void *)v9;
    case 21:
        v146 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v147 = v146->f0x20_64;
        for (;;) {
            if ((uint32_t)v147 == 0x1fffe) {
                __trap("bp");
            }
            v148 = (uint64_t)(uint32_t)v147 << 2;
            v149 = v146->f0x20_64;
            v150 = v147 == v149;
            v146->f0x20_64 = v150 ? (*(uint32_u *)(v146->f0x28_64 + v148) & 0x1ffff) | (v147 & 0xffffffff00000000) : v149;
            if (v147 != v149) {
                v147 = v150 ? v147 : v149;
            } else {
                break;
            }
        }
        v146->f0x10_32 = v146->f0x10_32 + 1;
        v151 = v146->f0x28_64 + v148;
        *(uint32_u *)v151 = *(uint32_u *)v151 | v146->f0x30_32;
        v152 = (void *)v146->f0x0_64;
        if (v152 == NULL) {
            __trap("bp");
        }
        v19 = ((struct class_1466c22f0 *)(((char *)(v152)) + v146->f0x8_32 * (uint32_t)v147));
        if (v146->f0x18_64 != 0) {
            sub_14004c030(v146, v19);
        }
        v88 = a2;
        v20 = 1;
        v9 = (struct s_140379cb0_33 *)v19;
        v21 = v88;
        ((struct class_1466c22f0 *)(v19))->ctor(((struct s_1419087c0_1 *)(a1)), v20, v21);
        return (void *)v9;
    case 22:
        v153 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v154 = v153->f0x20_64;
        for (;;) {
            if ((uint32_t)v154 == 0x1fffe) {
                __trap("bp");
            }
            v155 = (uint64_t)(uint32_t)v154 << 2;
            v156 = v153->f0x20_64;
            v157 = v154 == v156;
            v153->f0x20_64 = v157 ? (*(uint32_u *)(v153->f0x28_64 + v155) & 0x1ffff) | (v154 & 0xffffffff00000000) : v156;
            if (v154 != v156) {
                v154 = v157 ? v154 : v156;
            } else {
                break;
            }
        }
        v153->f0x10_32 = v153->f0x10_32 + 1;
        v158 = v153->f0x28_64 + v155;
        *(uint32_u *)v158 = *(uint32_u *)v158 | v153->f0x30_32;
        v159 = (void *)v153->f0x0_64;
        if (v159 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v159)) + v153->f0x8_32 * (uint32_t)v154));
        if (v153->f0x18_64 != 0) {
            sub_14004c030(v153, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c54c0;
        v9->f0xd0_32 = (v9->f0xd0_32 & 0xfffff800) | 0x236;
        if ((*(uint8_t *)&g_14a955056 & 0x40) == 0) {
            v11 = 0x40000000000000;
            goto L_b184;
        }
        v11 = 0x40000000000000;
        goto L_b185;
    case 23:
        v160 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v161 = v160->f0x20_64;
        for (;;) {
            if ((uint32_t)v161 == 0x1fffe) {
                __trap("bp");
            }
            v162 = (uint64_t)(uint32_t)v161 << 2;
            v163 = v160->f0x20_64;
            v164 = v161 == v163;
            v160->f0x20_64 = v164 ? (*(uint32_u *)(v160->f0x28_64 + v162) & 0x1ffff) | (v161 & 0xffffffff00000000) : v163;
            if (v161 != v163) {
                v161 = v164 ? v161 : v163;
            } else {
                break;
            }
        }
        v160->f0x10_32 = v160->f0x10_32 + 1;
        v165 = v160->f0x28_64 + v162;
        *(uint32_u *)v165 = *(uint32_u *)v165 | v160->f0x30_32;
        v166 = (void *)v160->f0x0_64;
        if (v166 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v166)) + v160->f0x8_32 * (uint32_t)v161));
        if (v160->f0x18_64 != 0) {
            sub_14004c030(v160, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c3e40;
        *(uint16_u *)(((char *)((void *)v9)) + 640) = 0;
        *(uint8_t *)(((char *)((void *)v9)) + 642) = 0;
        *(uint32_u *)(((char *)((void *)v9)) + 468) = 0;
        v167 = ((char *)((void *)v9)) + 600;
        *(uint8_t *)v167 = *(uint8_t *)v167 | 4;
        v9->f0xd0_32 = (v9->f0xd0_32 & 0xfffff800) | 0x22e;
        if ((*(uint8_t *)&g_14a955055 & 0x40) == 0) {
            v11 = 0x400000000000;
            goto L_b184;
        }
        v11 = 0x400000000000;
        goto L_b185;
    case 24:
        v168 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v169 = v168->f0x20_64;
        for (;;) {
            if ((uint32_t)v169 == 0x1fffe) {
                __trap("bp");
            }
            v170 = (uint64_t)(uint32_t)v169 << 2;
            v171 = v168->f0x20_64;
            v172 = v169 == v171;
            v168->f0x20_64 = v172 ? (*(uint32_u *)(v168->f0x28_64 + v170) & 0x1ffff) | (v169 & 0xffffffff00000000) : v171;
            if (v169 != v171) {
                v169 = v172 ? v169 : v171;
            } else {
                break;
            }
        }
        v168->f0x10_32 = v168->f0x10_32 + 1;
        v173 = v168->f0x28_64 + v170;
        *(uint32_u *)v173 = *(uint32_u *)v173 | v168->f0x30_32;
        v174 = (void *)v168->f0x0_64;
        if (v174 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v174)) + v168->f0x8_32 * (uint32_t)v169));
        if (v168->f0x18_64 != 0) {
            sub_14004c030(v168, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c3530;
        *(uint32_u *)(((char *)((void *)v9)) + 640) = 3;
        v11 = 0x800000000000;
        goto L_b183;
    case 25:
        v175 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v176 = v175->f0x20_64;
        for (;;) {
            if ((uint32_t)v176 == 0x1fffe) {
                __trap("bp");
            }
            v177 = (uint64_t)(uint32_t)v176 << 2;
            v178 = v175->f0x20_64;
            v179 = v176 == v178;
            v175->f0x20_64 = v179 ? (*(uint32_u *)(v175->f0x28_64 + v177) & 0x1ffff) | (v176 & 0xffffffff00000000) : v178;
            if (v176 != v178) {
                v176 = v179 ? v176 : v178;
            } else {
                break;
            }
        }
        v175->f0x10_32 = v175->f0x10_32 + 1;
        v180 = v175->f0x28_64 + v177;
        *(uint32_u *)v180 = *(uint32_u *)v180 | v175->f0x30_32;
        v181 = (void *)v175->f0x0_64;
        if (v181 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v181)) + v175->f0x8_32 * (uint32_t)v176));
        if (v175->f0x18_64 != 0) {
            sub_14004c030(v175, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c3530;
        *(uint32_u *)(((char *)((void *)v9)) + 640) = 4;
        v11 = 0x800000000000;
        goto L_b183;
    case 26:
        v182 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v183 = v182->f0x20_64;
        for (;;) {
            if ((uint32_t)v183 == 0x1fffe) {
                __trap("bp");
            }
            v184 = (uint64_t)(uint32_t)v183 << 2;
            v185 = v182->f0x20_64;
            v186 = v183 == v185;
            v182->f0x20_64 = v186 ? (*(uint32_u *)(v182->f0x28_64 + v184) & 0x1ffff) | (v183 & 0xffffffff00000000) : v185;
            if (v183 != v185) {
                v183 = v186 ? v183 : v185;
            } else {
                break;
            }
        }
        v182->f0x10_32 = v182->f0x10_32 + 1;
        v187 = v182->f0x28_64 + v184;
        *(uint32_u *)v187 = *(uint32_u *)v187 | v182->f0x30_32;
        v188 = (void *)v182->f0x0_64;
        if (v188 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v188)) + v182->f0x8_32 * (uint32_t)v183));
        if (v182->f0x18_64 != 0) {
            sub_14004c030(v182, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c3530;
        *(uint32_u *)(((char *)((void *)v9)) + 640) = 2;
        v11 = 0x800000000000;
        goto L_b183;
    case 27:
        v189 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v190 = v189->f0x20_64;
        for (;;) {
            if ((uint32_t)v190 == 0x1fffe) {
                __trap("bp");
            }
            v191 = (uint64_t)(uint32_t)v190 << 2;
            v192 = v189->f0x20_64;
            v193 = v190 == v192;
            v189->f0x20_64 = v193 ? (*(uint32_u *)(v189->f0x28_64 + v191) & 0x1ffff) | (v190 & 0xffffffff00000000) : v192;
            if (v190 != v192) {
                v190 = v193 ? v190 : v192;
            } else {
                break;
            }
        }
        v189->f0x10_32 = v189->f0x10_32 + 1;
        v194 = v189->f0x28_64 + v191;
        *(uint32_u *)v194 = *(uint32_u *)v194 | v189->f0x30_32;
        v195 = (void *)v189->f0x0_64;
        if (v195 == NULL) {
            __trap("bp");
        }
        v19 = ((struct class_1466c22f0 *)(((char *)(v195)) + v189->f0x8_32 * (uint32_t)v190));
        if (v189->f0x18_64 != 0) {
            sub_14004c030(v189, v19);
        }
        v88 = a2;
        v20 = 4;
        v9 = (struct s_140379cb0_33 *)v19;
        v21 = v88;
        ((struct class_1466c22f0 *)(v19))->ctor(((struct s_1419087c0_1 *)(a1)), v20, v21);
        return (void *)v9;
    case 28:
        v196 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v197 = v196->f0x20_64;
        for (;;) {
            if ((uint32_t)v197 == 0x1fffe) {
                __trap("bp");
            }
            v198 = (uint64_t)(uint32_t)v197 << 2;
            v199 = v196->f0x20_64;
            v200 = v197 == v199;
            v196->f0x20_64 = v200 ? (*(uint32_u *)(v196->f0x28_64 + v198) & 0x1ffff) | (v197 & 0xffffffff00000000) : v199;
            if (v197 != v199) {
                v197 = v200 ? v197 : v199;
            } else {
                break;
            }
        }
        v196->f0x10_32 = v196->f0x10_32 + 1;
        v201 = v196->f0x28_64 + v198;
        *(uint32_u *)v201 = *(uint32_u *)v201 | v196->f0x30_32;
        v202 = (void *)v196->f0x0_64;
        if (v202 == NULL) {
            __trap("bp");
        }
        v19 = ((struct class_1466c22f0 *)(((char *)(v202)) + v196->f0x8_32 * (uint32_t)v197));
        if (v196->f0x18_64 != 0) {
            sub_14004c030(v196, v19);
        }
        v88 = a2;
        v20 = 5;
        v9 = (struct s_140379cb0_33 *)v19;
        v21 = v88;
        ((struct class_1466c22f0 *)(v19))->ctor(((struct s_1419087c0_1 *)(a1)), v20, v21);
        return (void *)v9;
    case 29:
        v203 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v204 = v203->f0x20_64;
        for (;;) {
            if ((uint32_t)v204 == 0x1fffe) {
                __trap("bp");
            }
            v205 = (uint64_t)(uint32_t)v204 << 2;
            v206 = v203->f0x20_64;
            v207 = v204 == v206;
            v203->f0x20_64 = v207 ? (*(uint32_u *)(v203->f0x28_64 + v205) & 0x1ffff) | (v204 & 0xffffffff00000000) : v206;
            if (v204 != v206) {
                v204 = v207 ? v204 : v206;
            } else {
                break;
            }
        }
        v203->f0x10_32 = v203->f0x10_32 + 1;
        v208 = v203->f0x28_64 + v205;
        *(uint32_u *)v208 = *(uint32_u *)v208 | v203->f0x30_32;
        v209 = (void *)v203->f0x0_64;
        if (v209 == NULL) {
            __trap("bp");
        }
        v19 = ((struct class_1466c22f0 *)(((char *)(v209)) + v203->f0x8_32 * (uint32_t)v204));
        if (v203->f0x18_64 != 0) {
            sub_14004c030(v203, v19);
        }
        v88 = a2;
        v20 = 6;
        v9 = (struct s_140379cb0_33 *)v19;
        v21 = v88;
        ((struct class_1466c22f0 *)(v19))->ctor(((struct s_1419087c0_1 *)(a1)), v20, v21);
        return (void *)v9;
    case 31:
        v210 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v211 = v210->f0x20_64;
        for (;;) {
            if ((uint32_t)v211 == 0x1fffe) {
                __trap("bp");
            }
            v212 = (uint64_t)(uint32_t)v211 << 2;
            v213 = v210->f0x20_64;
            v214 = v211 == v213;
            v210->f0x20_64 = v214 ? (*(uint32_u *)(v210->f0x28_64 + v212) & 0x1ffff) | (v211 & 0xffffffff00000000) : v213;
            if (v211 != v213) {
                v211 = v214 ? v211 : v213;
            } else {
                break;
            }
        }
        v210->f0x10_32 = v210->f0x10_32 + 1;
        v215 = v210->f0x28_64 + v212;
        *(uint32_u *)v215 = *(uint32_u *)v215 | v210->f0x30_32;
        v216 = (void *)v210->f0x0_64;
        if (v216 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v216)) + v210->f0x8_32 * (uint32_t)v211));
        if (v210->f0x18_64 != 0) {
            sub_14004c030(v210, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c5940;
        *(uint32_u *)(((char *)((void *)v9)) + 468) = 0;
        *(uint8_t *)(((char *)((void *)v9)) + 640) = 0;
        v9->f0xd0_32 = (v9->f0xd0_32 & 0xfffff800) | 0x238;
        if ((*(uint8_t *)&g_14a955057 & 1) == 0) {
            v11 = 0x100000000000000;
            goto L_b184;
        }
        v11 = 0x100000000000000;
        goto L_b185;
    case 32:
        v217 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v218 = v217->f0x20_64;
        for (;;) {
            if ((uint32_t)v218 == 0x1fffe) {
                __trap("bp");
            }
            v219 = (uint64_t)(uint32_t)v218 << 2;
            v220 = v217->f0x20_64;
            v221 = v218 == v220;
            v217->f0x20_64 = v221 ? (*(uint32_u *)(v217->f0x28_64 + v219) & 0x1ffff) | (v218 & 0xffffffff00000000) : v220;
            if (v218 != v220) {
                v218 = v221 ? v218 : v220;
            } else {
                break;
            }
        }
        v217->f0x10_32 = v217->f0x10_32 + 1;
        v222 = v217->f0x28_64 + v219;
        *(uint32_u *)v222 = *(uint32_u *)v222 | v217->f0x30_32;
        v223 = (void *)v217->f0x0_64;
        if (v223 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v223)) + v217->f0x8_32 * (uint32_t)v218));
        if (v217->f0x18_64 != 0) {
            sub_14004c030(v217, v9);
        }
        ((struct class_1466c2bf0 *)((struct class_1466c2bf0 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        return (void *)v9;
    case 33:
        v224 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v225 = v224->f0x20_64;
        for (;;) {
            if ((uint32_t)v225 == 0x1fffe) {
                __trap("bp");
            }
            v226 = (uint64_t)(uint32_t)v225 << 2;
            v227 = v224->f0x20_64;
            v228 = v225 == v227;
            v224->f0x20_64 = v228 ? (*(uint32_u *)(v224->f0x28_64 + v226) & 0x1ffff) | (v225 & 0xffffffff00000000) : v227;
            if (v225 != v227) {
                v225 = v228 ? v225 : v227;
            } else {
                break;
            }
        }
        v224->f0x10_32 = v224->f0x10_32 + 1;
        v229 = v224->f0x28_64 + v226;
        *(uint32_u *)v229 = *(uint32_u *)v229 | v224->f0x30_32;
        v230 = (void *)v224->f0x0_64;
        if (v230 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v230)) + v224->f0x8_32 * (uint32_t)v225));
        if (v224->f0x18_64 != 0) {
            sub_14004c030(v224, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c39c0;
        *(uint16_u *)(((char *)((void *)v9)) + 640) = 1;
        v11 = 0x4000000000000;
        goto L_b235;
    case 34:
        v231 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v232 = v231->f0x20_64;
        for (;;) {
            if ((uint32_t)v232 == 0x1fffe) {
                __trap("bp");
            }
            v233 = (uint64_t)(uint32_t)v232 << 2;
            v234 = v231->f0x20_64;
            v235 = v232 == v234;
            v231->f0x20_64 = v235 ? (*(uint32_u *)(v231->f0x28_64 + v233) & 0x1ffff) | (v232 & 0xffffffff00000000) : v234;
            if (v232 != v234) {
                v232 = v235 ? v232 : v234;
            } else {
                break;
            }
        }
        v231->f0x10_32 = v231->f0x10_32 + 1;
        v236 = v231->f0x28_64 + v233;
        *(uint32_u *)v236 = *(uint32_u *)v236 | v231->f0x30_32;
        v237 = (void *)v231->f0x0_64;
        if (v237 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v237)) + v231->f0x8_32 * (uint32_t)v232));
        if (v231->f0x18_64 != 0) {
            sub_14004c030(v231, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c5dc0;
        v9->f0xd0_32 = (v9->f0xd0_32 & 0xfffff800) | 0x23d;
        if ((*(uint8_t *)&g_14a955057 & 0x20) == 0) {
            v11 = 0x2000000000000000;
            goto L_b184;
        }
        v11 = 0x2000000000000000;
        goto L_b185;
    case 35:
        v238 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v239 = v238->f0x20_64;
        for (;;) {
            if ((uint32_t)v239 == 0x1fffe) {
                __trap("bp");
            }
            v240 = (uint64_t)(uint32_t)v239 << 2;
            v241 = v238->f0x20_64;
            v242 = v239 == v241;
            v238->f0x20_64 = v242 ? (*(uint32_u *)(v238->f0x28_64 + v240) & 0x1ffff) | (v239 & 0xffffffff00000000) : v241;
            if (v239 != v241) {
                v239 = v242 ? v239 : v241;
            } else {
                break;
            }
        }
        v238->f0x10_32 = v238->f0x10_32 + 1;
        v243 = v238->f0x28_64 + v240;
        *(uint32_u *)v243 = *(uint32_u *)v243 | v238->f0x30_32;
        v244 = (void *)v238->f0x0_64;
        if (v244 == NULL) {
            __trap("bp");
        }
        v71 = ((struct class_1466c2770 *)(((char *)(v244)) + v238->f0x8_32 * (uint32_t)v239));
        if (v238->f0x18_64 != 0) {
            sub_14004c030(v238, v71);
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
        v72 = 3;
        v9 = (struct s_140379cb0_33 *)v71;
        v73 = 0;
        ((struct class_1466c2770 *)(v71))->ctor(((struct s_1419087c0_1 *)(a1)), v72, v73, local_d8, local_d0, local_c8, local_c0, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88);
        return (void *)v9;
    case 36:
        v245 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v246 = v245->f0x20_64;
        for (;;) {
            if ((uint32_t)v246 == 0x1fffe) {
                __trap("bp");
            }
            v247 = (uint64_t)(uint32_t)v246 << 2;
            v248 = v245->f0x20_64;
            v249 = v246 == v248;
            v245->f0x20_64 = v249 ? (*(uint32_u *)(v245->f0x28_64 + v247) & 0x1ffff) | (v246 & 0xffffffff00000000) : v248;
            if (v246 != v248) {
                v246 = v249 ? v246 : v248;
            } else {
                break;
            }
        }
        v245->f0x10_32 = v245->f0x10_32 + 1;
        v136 = v245->f0x28_64;
        v250 = (void *)(v136 + v247);
        *(uint32_u *)v250 = *(uint32_u *)v250 | v245->f0x30_32;
        v251 = (void *)v245->f0x0_64;
        if (v251 == NULL) {
            __trap("bp");
        }
        v71 = ((struct class_1466c2770 *)(((char *)(v251)) + v245->f0x8_32 * (uint32_t)v246));
        if (v245->f0x18_64 != 0) {
            sub_14004c030(v245, v71);
            a2 = (uint32_t)a2;
            v136 = __clobbered_r9;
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
        v72 = 3;
        v9 = (struct s_140379cb0_33 *)v71;
        v73 = (v136 & 0xffffffffffffff00) | 1;
        ((struct class_1466c2770 *)(v71))->ctor(((struct s_1419087c0_1 *)(a1)), v72, v73, local_d8, local_d0, local_c8, local_c0, local_b8, local_b0, local_a8, local_a0, local_98, local_90, local_88);
        return (void *)v9;
    case 37:
        v252 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v253 = v252->f0x20_64;
        for (;;) {
            if ((uint32_t)v253 == 0x1fffe) {
                __trap("bp");
            }
            v254 = (uint64_t)(uint32_t)v253 << 2;
            v255 = v252->f0x20_64;
            v256 = v253 == v255;
            v252->f0x20_64 = v256 ? (*(uint32_u *)(v252->f0x28_64 + v254) & 0x1ffff) | (v253 & 0xffffffff00000000) : v255;
            if (v253 != v255) {
                v253 = v256 ? v253 : v255;
            } else {
                break;
            }
        }
        v252->f0x10_32 = v252->f0x10_32 + 1;
        v257 = v252->f0x28_64 + v254;
        *(uint32_u *)v257 = *(uint32_u *)v257 | v252->f0x30_32;
        v258 = (void *)v252->f0x0_64;
        if (v258 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v258)) + v252->f0x8_32 * (uint32_t)v253));
        if (v252->f0x18_64 != 0) {
            sub_14004c030(v252, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466ce080;
        sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)v9)) + 640)));
        sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)v9)) + 680)));
        *(uint32_u *)(((char *)((void *)v9)) + 468) = 0;
        *(uint32_u *)(((char *)((void *)v9)) + 736) = 0;
        *(uint128_t *)(((char *)((void *)v9)) + 720) = 0;
        v9->f0xd0_32 = (v9->f0xd0_32 & 0xfffff800) | 0x239;
        if ((*(uint8_t *)&g_14a955057 & 2) == 0) {
            v11 = 0x200000000000000;
            goto L_b184;
        }
        v11 = 0x200000000000000;
        goto L_b185;
    case 38:
        v259 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v260 = v259->f0x20_64;
        for (;;) {
            if ((uint32_t)v260 == 0x1fffe) {
                __trap("bp");
            }
            v261 = (uint64_t)(uint32_t)v260 << 2;
            v262 = v259->f0x20_64;
            v263 = v260 == v262;
            v259->f0x20_64 = v263 ? (*(uint32_u *)(v259->f0x28_64 + v261) & 0x1ffff) | (v260 & 0xffffffff00000000) : v262;
            if (v260 != v262) {
                v260 = v263 ? v260 : v262;
            } else {
                break;
            }
        }
        v259->f0x10_32 = v259->f0x10_32 + 1;
        v264 = v259->f0x28_64 + v261;
        *(uint32_u *)v264 = *(uint32_u *)v264 | v259->f0x30_32;
        v265 = (void *)v259->f0x0_64;
        if (v265 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v265)) + v259->f0x8_32 * (uint32_t)v260));
        if (v259->f0x18_64 != 0) {
            sub_14004c030(v259, v9);
        }
        ((struct class_1466c3070 *)((struct class_1466c3070 *)v9))->ctor_2(((struct s_1419087c0_1 *)(a1)), (uint8_t)a2);
        return (void *)v9;
    case 39:
        v266 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v267 = v266->f0x20_64;
        for (;;) {
            if ((uint32_t)v267 == 0x1fffe) {
                __trap("bp");
            }
            v268 = (uint64_t)(uint32_t)v267 << 2;
            v269 = v266->f0x20_64;
            v270 = v267 == v269;
            v266->f0x20_64 = v270 ? (*(uint32_u *)(v266->f0x28_64 + v268) & 0x1ffff) | (v267 & 0xffffffff00000000) : v269;
            if (v267 != v269) {
                v267 = v270 ? v267 : v269;
            } else {
                break;
            }
        }
        v266->f0x10_32 = v266->f0x10_32 + 1;
        v271 = v266->f0x28_64 + v268;
        *(uint32_u *)v271 = *(uint32_u *)v271 | v266->f0x30_32;
        v272 = (void *)v266->f0x0_64;
        if (v272 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v272)) + v266->f0x8_32 * (uint32_t)v267));
        if (v266->f0x18_64 != 0) {
            sub_14004c030(v266, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c66c0;
        *(uint32_u *)(((char *)((void *)v9)) + 640) = 0;
        v9->f0xd0_32 = (v9->f0xd0_32 & 0xfffff800) | 0x231;
        if ((*(uint8_t *)&g_14a955056 & 2) == 0) {
            v11 = 0x2000000000000;
            goto L_b184;
        }
        v11 = 0x2000000000000;
        goto L_b185;
    case 40:
        v273 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v274 = v273->f0x20_64;
        for (;;) {
            if ((uint32_t)v274 == 0x1fffe) {
                __trap("bp");
            }
            v275 = (uint64_t)(uint32_t)v274 << 2;
            v276 = v273->f0x20_64;
            v277 = v274 == v276;
            v273->f0x20_64 = v277 ? (*(uint32_u *)(v273->f0x28_64 + v275) & 0x1ffff) | (v274 & 0xffffffff00000000) : v276;
            if (v274 != v276) {
                v274 = v277 ? v274 : v276;
            } else {
                break;
            }
        }
        v273->f0x10_32 = v273->f0x10_32 + 1;
        v278 = v273->f0x28_64 + v275;
        *(uint32_u *)v278 = *(uint32_u *)v278 | v273->f0x30_32;
        v279 = (void *)v273->f0x0_64;
        if (v279 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v279)) + v273->f0x8_32 * (uint32_t)v274));
        if (v273->f0x18_64 != 0) {
            sub_14004c030(v273, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c6240;
        sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)v9)) + 640)));
        sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)v9)) + 680)));
        *(uint32_u *)(((char *)((void *)v9)) + 468) = 0;
        *(uint32_u *)(((char *)((void *)v9)) + 740) = 0;
        *(uint128_t *)(((char *)((void *)v9)) + 720) = 0;
        *(uint16_u *)(((char *)((void *)v9)) + 736) = 0;
        v9->f0xd0_32 = (v9->f0xd0_32 & 0xfffff800) | 0x23a;
        if ((*(uint8_t *)&g_14a955057 & 4) == 0) {
            v11 = 0x400000000000000;
            goto L_b184;
        }
        v11 = 0x400000000000000;
        goto L_b185;
    case 41:
        v280 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v281 = v280->f0x20_64;
        for (;;) {
            if ((uint32_t)v281 == 0x1fffe) {
                __trap("bp");
            }
            v282 = (uint64_t)(uint32_t)v281 << 2;
            v283 = v280->f0x20_64;
            v284 = v281 == v283;
            v280->f0x20_64 = v284 ? (*(uint32_u *)(v280->f0x28_64 + v282) & 0x1ffff) | (v281 & 0xffffffff00000000) : v283;
            if (v281 != v283) {
                v281 = v284 ? v281 : v283;
            } else {
                break;
            }
        }
        v280->f0x10_32 = v280->f0x10_32 + 1;
        v285 = v280->f0x28_64 + v282;
        *(uint32_u *)v285 = *(uint32_u *)v285 | v280->f0x30_32;
        v286 = (void *)v280->f0x0_64;
        if (v286 == NULL) {
            __trap("bp");
        }
        v9 = ((struct s_140379cb0_33 *)(((char *)(v286)) + v280->f0x8_32 * (uint32_t)v281));
        if (v280->f0x18_64 != 0) {
            sub_14004c030(v280, v9);
        }
        ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v9))->ctor(((struct s_1419087c0_1 *)(a1)));
        *(ptr_u *)v9 = (void *)&g_1466c6b40;
        *(uint8_t *)(((char *)((void *)v9)) + 640) = a2;
        *(uint64_u *)(((char *)((void *)v9)) + 644) = 0xffffffffffffffff;
        v9->f0xd0_32 = (v9->f0xd0_32 & 0xfffff800) | 0x23e;
        if ((*(uint8_t *)&g_14a955057 & 0x40) == 0) {
            v11 = 0x4000000000000000;
            goto L_b184;
        }
        v11 = 0x4000000000000000;
        goto L_b185;
    default:
        __unreachable();
    }
    v9->f0xd0_32 = (v9->f0xd0_32 & 0xfffff800) | 0x234;
    if ((*(uint8_t *)&g_14a955056 & 0x10) != 0) {
        goto L_b185;
    L_b235:
        v9->f0xd0_32 = (v9->f0xd0_32 & 0xfffff800) | 0x232;
        if ((*(uint8_t *)&g_14a955056 & 4) == 0) goto L_b184;
        goto L_b185;
    L_b219:
        v9->f0xd0_32 = (v9->f0xd0_32 & 0xfffff800) | 0x230;
        if ((*(uint8_t *)&g_14a955056 & 1) == 0) goto L_b184;
        goto L_b185;
    L_b183:
        v9->f0xd0_32 = (v9->f0xd0_32 & 0xfffff800) | 0x22f;
        if (*(int8_t *)&g_14a955055 < 0) goto L_b185;
    }
L_b184:
    *(uint64_u *)&g_14a955050 = *(uint64_u *)&g_14a955050 | v11;
L_b185:
    if ((*(uint64_u *)&g_14a9550d0 & v11) == 0) {
        *(uint64_u *)&g_14a9550d0 = *(uint64_u *)&g_14a9550d0 | v11;
    }
    v9->f0xc5_8 = v9->f0xc5_8 | 1;
    return (void *)v9;
}
