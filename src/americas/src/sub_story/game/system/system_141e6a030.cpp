#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14451dc10.h"
#include "americas/src/sub_story/game/audio/audio_14451dd70.h"
#include "americas/src/sub_story/game/system/system_14451e690.h"
#include "americas/src/sub_story/game/system/system_14451e710.h"
#include "americas/src/sub_story/game/system/system_14451e790.h"
#include "americas/src/sub_story/game/audio/audio_1445203b0.h"
#include "americas/src/sub_story/game/audio/audio_1445203f0.h"
#include "americas/src/sub_story/game/audio/audio_144520430.h"
#include "americas/src/sub_story/game/audio/audio_144520470.h"
#include "americas/src/sub_story/game/system/system_1445204a0.h"
#include "americas/src/sub_story/game/system/system_1445204d0.h"
#include "americas/src/sub_story/game/system/system_144520500.h"
#include "americas/src/sub_story/game/system/system_144520540.h"
#include "americas/src/sub_story/game/system/system_144520570.h"
#include "americas/src/sub_story/game/scene/scene_1445205a0.h"
#include "americas/src/sub_story/game/system/system_1445205d0.h"
#include "americas/src/sub_story/game/system/system_144520600.h"
#include "americas/src/sub_story/game/system/system_144520630.h"
#include "americas/src/sub_story/game/system/system_144520660.h"
#include "americas/src/sub_story/game/system/system_144520690.h"
#include "americas/src/sub_story/game/system/system_1445206c0.h"
#include "americas/src/sub_story/game/system/system_1445206f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/frontend/frontend_145807390.h"
#include "americas/src/sub_story/game/audio/audio_145e54490.h"
#include "americas/src/sub_story/game/audio/audio_145e544d0.h"
#include "americas/src/sub_story/game/system/system_145e54510.h"
#include "americas/src/sub_story/game/scene/scene_145e54540.h"
#include "americas/src/sub_story/game/system/system_145e54570.h"

void *sub_141e6a030(struct s_141e6a030_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v19, v29, v39, v49, v59, v69, v79, v89, v99, v109, v119, v129, v139, v149, v159,
        v169, v179, v189, v199, v209, v219, v229, v239, v249, v259, v269, v279;
    struct s_141e6a030_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v20, v22, v24, v25, v26, v27, v30, v32, v34,
        v35, v36, v37, v40, v42, v44, v45, v46, v47, v50, v52, v54, v55, v56, v57, v60, v62, v64, v65,
        v66, v67, v70, v72, v74, v75, v76, v77, v80, v82, v84, v85, v86, v87, v90, v92, v94, v95, v96,
        v97, v100, v102, v104, v105, v106, v107, v110, v112, v114, v115, v116, v117, v120, v122, v124,
        v125, v126, v127, v130, v132, v134, v135, v136, v137, v140, v142, v144, v145, v146, v147, v150,
        v152, v154, v155, v156, v157, v160, v162, v164, v165, v166, v167, v170, v172, v174, v175, v176,
        v177, v180, v182, v184, v185, v186, v187, v190, v192, v194, v195, v196, v197, v200, v202, v204,
        v205, v206, v207, v210, v212, v214, v215, v216, v217, v220, v222, v224, v225, v226, v227, v230,
        v232, v234, v235, v236, v237, v240, v242, v244, v245, v246, v247, v250, v252, v254, v255, v256,
        v257, v260, v262, v264, v265, v266, v267, v270, v272, v274, v275, v276, v277, v280, v282;
    bool v7, v18, v28, v38, v48, v58, v68, v78, v88, v98, v108, v118, v128, v138, v148, v158, v168, v178,
        v188, v198, v208, v218, v228, v238, v248, v258, v268, v278;
    void *v10, *v21, *v31, *v41, *v51, *v61, *v71, *v81, *v91, *v101, *v111, *v121, *v131, *v141, *v151,
        *v161, *v171, *v181, *v191, *v201, *v211, *v221, *v231, *v241, *v251, *v261, *v271, *v281;
    struct s_141e6a030_33 *v11;
    struct s_141e6a030_46 *v13;
    struct s_141e6a030_51 *v23;
    struct s_141e6a030_44 *v33;
    struct s_141e6a030_45 *v43;
    struct s_141e6a030_53 *v53;
    struct s_141e6a030_42 *v63;
    struct s_141e6a030_43 *v73;
    struct s_141e6a030_49 *v83;
    struct s_141e6a030_48 *v93;
    struct s_141e6a030_55 *v103;
    struct s_141e6a030_39 *v113;
    struct s_141e6a030_38 *v123;
    struct s_141e6a030_57 *v133;
    struct s_141e6a030_50 *v143;
    struct s_141e6a030_52 *v153;
    struct s_141e6a030_56 *v163;
    struct s_141e6a030_54 *v173;
    struct s_141e6a030_34 *v183;
    struct s_141e6a030_41 *v193;
    struct s_141e6a030_58 *v203;
    struct s_141e6a030_35 *v213;
    struct s_141e6a030_40 *v223;
    struct s_141e6a030_37 *v233;
    struct s_141e6a030_47 *v243;
    struct s_141e6a030_36 *v253;
    struct s_141e6a030_60 *v263;
    struct s_141e6a030_59 *v273;

    v1 = (uint32_t)sub_144dd3460(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64))) - 58;
    if (v1 > 29) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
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
        v11 = ((struct class_146625fc0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 58, 2) == 0) {
            v12 = 0;
        } else {
            v12 = a1->f0x0_64;
        }
        ((struct class_146625fc0 *)((struct class_146625fc0 *)v11))->ctor(v12);
        break;
    case 1:
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v14 = v13->f0x20_64;
        for (;;) {
            if ((uint32_t)v14 == 0xfffffe) {
                __trap("bp");
            }
            v15 = (uint64_t)(uint32_t)v14 << 2;
            v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0xffffff) | (v14 & 0xffffffff00000000);
            v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
            v18 = v14 == v17;
            if (v14 != v17) {
                v14 = v18 ? v14 : v17;
            } else {
                break;
            }
        }
        v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
        v20 = v13->f0x28_64 + v15;
        *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
        v21 = (void *)v13->f0x0_64;
        if (v21 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14));
        if (v13->f0x18_64 != 0) {
            sub_14004c030(v13, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 59, 2) == 0) {
            v22 = 0;
        } else {
            v22 = a1->f0x0_64;
        }
        ((struct class_146626010 *)((struct class_146626010 *)v11))->ctor_2(v22);
        break;
    case 2:
        v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v24 = v23->f0x20_64;
        for (;;) {
            if ((uint32_t)v24 == 0xfffffe) {
                __trap("bp");
            }
            v25 = (uint64_t)(uint32_t)v24 << 2;
            v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0xffffff) | (v24 & 0xffffffff00000000);
            v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
            v28 = v24 == v27;
            if (v24 != v27) {
                v24 = v28 ? v24 : v27;
            } else {
                break;
            }
        }
        v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
        v30 = v23->f0x28_64 + v25;
        *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
        v31 = (void *)v23->f0x0_64;
        if (v31 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24));
        if (v23->f0x18_64 != 0) {
            sub_14004c030(v23, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 60, 2) == 0) {
            v32 = 0;
        } else {
            v32 = a1->f0x0_64;
        }
        ((struct class_146626060 *)((struct class_146626060 *)v11))->ctor(v32);
        break;
    case 3:
        v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v34 = v33->f0x20_64;
        for (;;) {
            if ((uint32_t)v34 == 0xfffffe) {
                __trap("bp");
            }
            v35 = (uint64_t)(uint32_t)v34 << 2;
            v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0xffffff) | (v34 & 0xffffffff00000000);
            v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
            v38 = v34 == v37;
            if (v34 != v37) {
                v34 = v38 ? v34 : v37;
            } else {
                break;
            }
        }
        v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
        v40 = v33->f0x28_64 + v35;
        *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
        v41 = (void *)v33->f0x0_64;
        if (v41 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v41)) + v33->f0x8_32 * (uint32_t)v34));
        if (v33->f0x18_64 != 0) {
            sub_14004c030(v33, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 61, 2) == 0) {
            v42 = 0;
        } else {
            v42 = a1->f0x0_64;
        }
        ((struct class_1466260b0 *)((struct class_1466260b0 *)v11))->ctor(v42);
        break;
    case 4:
        v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v44 = v43->f0x20_64;
        for (;;) {
            if ((uint32_t)v44 == 0xfffffe) {
                __trap("bp");
            }
            v45 = (uint64_t)(uint32_t)v44 << 2;
            v46 = (*(uint32_u *)(v43->f0x28_64 + v45) & 0xffffff) | (v44 & 0xffffffff00000000);
            v47 = atomic_cas64((uint64_t)&v43->f0x20_64, v44, v46);
            v48 = v44 == v47;
            if (v44 != v47) {
                v44 = v48 ? v44 : v47;
            } else {
                break;
            }
        }
        v49 = atomic_add32((uint64_t)&v43->f0x10_32, 1);
        v50 = v43->f0x28_64 + v45;
        *(uint32_u *)v50 = *(uint32_u *)v50 | v43->f0x30_32;
        v51 = (void *)v43->f0x0_64;
        if (v51 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v51)) + v43->f0x8_32 * (uint32_t)v44));
        if (v43->f0x18_64 != 0) {
            sub_14004c030(v43, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 62, 2) == 0) {
            v52 = 0;
        } else {
            v52 = a1->f0x0_64;
        }
        ((struct class_146626100 *)((struct class_146626100 *)v11))->ctor(v52);
        break;
    case 5:
        v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v54 = v53->f0x20_64;
        for (;;) {
            if ((uint32_t)v54 == 0xfffffe) {
                __trap("bp");
            }
            v55 = (uint64_t)(uint32_t)v54 << 2;
            v56 = (*(uint32_u *)(v53->f0x28_64 + v55) & 0xffffff) | (v54 & 0xffffffff00000000);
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
        v11 = ((struct class_146625fc0 *)(((char *)(v61)) + v53->f0x8_32 * (uint32_t)v54));
        if (v53->f0x18_64 != 0) {
            sub_14004c030(v53, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 63, 2) == 0) {
            v62 = 0;
        } else {
            v62 = a1->f0x0_64;
        }
        ((struct class_146625e30 *)((struct class_146625e30 *)v11))->ctor(v62);
        break;
    case 6:
        v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v64 = v63->f0x20_64;
        for (;;) {
            if ((uint32_t)v64 == 0xfffffe) {
                __trap("bp");
            }
            v65 = (uint64_t)(uint32_t)v64 << 2;
            v66 = (*(uint32_u *)(v63->f0x28_64 + v65) & 0xffffff) | (v64 & 0xffffffff00000000);
            v67 = atomic_cas64((uint64_t)&v63->f0x20_64, v64, v66);
            v68 = v64 == v67;
            if (v64 != v67) {
                v64 = v68 ? v64 : v67;
            } else {
                break;
            }
        }
        v69 = atomic_add32((uint64_t)&v63->f0x10_32, 1);
        v70 = v63->f0x28_64 + v65;
        *(uint32_u *)v70 = *(uint32_u *)v70 | v63->f0x30_32;
        v71 = (void *)v63->f0x0_64;
        if (v71 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v71)) + v63->f0x8_32 * (uint32_t)v64));
        if (v63->f0x18_64 != 0) {
            sub_14004c030(v63, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 64, 2) == 0) {
            v72 = 0;
        } else {
            v72 = a1->f0x0_64;
        }
        ((struct class_146625ed0 *)((struct class_146625ed0 *)v11))->ctor(v72);
        break;
    case 7:
        v73 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v74 = v73->f0x20_64;
        for (;;) {
            if ((uint32_t)v74 == 0xfffffe) {
                __trap("bp");
            }
            v75 = (uint64_t)(uint32_t)v74 << 2;
            v76 = (*(uint32_u *)(v73->f0x28_64 + v75) & 0xffffff) | (v74 & 0xffffffff00000000);
            v77 = atomic_cas64((uint64_t)&v73->f0x20_64, v74, v76);
            v78 = v74 == v77;
            if (v74 != v77) {
                v74 = v78 ? v74 : v77;
            } else {
                break;
            }
        }
        v79 = atomic_add32((uint64_t)&v73->f0x10_32, 1);
        v80 = v73->f0x28_64 + v75;
        *(uint32_u *)v80 = *(uint32_u *)v80 | v73->f0x30_32;
        v81 = (void *)v73->f0x0_64;
        if (v81 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v81)) + v73->f0x8_32 * (uint32_t)v74));
        if (v73->f0x18_64 != 0) {
            sub_14004c030(v73, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 65, 2) == 0) {
            v82 = 0;
        } else {
            v82 = a1->f0x0_64;
        }
        ((struct class_146625e80 *)((struct class_146625e80 *)v11))->ctor(v82);
        break;
    case 8:
        v83 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v84 = v83->f0x20_64;
        for (;;) {
            if ((uint32_t)v84 == 0xfffffe) {
                __trap("bp");
            }
            v85 = (uint64_t)(uint32_t)v84 << 2;
            v86 = (*(uint32_u *)(v83->f0x28_64 + v85) & 0xffffff) | (v84 & 0xffffffff00000000);
            v87 = atomic_cas64((uint64_t)&v83->f0x20_64, v84, v86);
            v88 = v84 == v87;
            if (v84 != v87) {
                v84 = v88 ? v84 : v87;
            } else {
                break;
            }
        }
        v89 = atomic_add32((uint64_t)&v83->f0x10_32, 1);
        v90 = v83->f0x28_64 + v85;
        *(uint32_u *)v90 = *(uint32_u *)v90 | v83->f0x30_32;
        v91 = (void *)v83->f0x0_64;
        if (v91 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v91)) + v83->f0x8_32 * (uint32_t)v84));
        if (v83->f0x18_64 != 0) {
            sub_14004c030(v83, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 66, 2) == 0) {
            v92 = 0;
        } else {
            v92 = a1->f0x0_64;
        }
        ((struct class_146625f20 *)((struct class_146625f20 *)v11))->ctor(v92);
        break;
    case 9:
        v93 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v94 = v93->f0x20_64;
        for (;;) {
            if ((uint32_t)v94 == 0xfffffe) {
                __trap("bp");
            }
            v95 = (uint64_t)(uint32_t)v94 << 2;
            v96 = (*(uint32_u *)(v93->f0x28_64 + v95) & 0xffffff) | (v94 & 0xffffffff00000000);
            v97 = atomic_cas64((uint64_t)&v93->f0x20_64, v94, v96);
            v98 = v94 == v97;
            if (v94 != v97) {
                v94 = v98 ? v94 : v97;
            } else {
                break;
            }
        }
        v99 = atomic_add32((uint64_t)&v93->f0x10_32, 1);
        v100 = v93->f0x28_64 + v95;
        *(uint32_u *)v100 = *(uint32_u *)v100 | v93->f0x30_32;
        v101 = (void *)v93->f0x0_64;
        if (v101 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v101)) + v93->f0x8_32 * (uint32_t)v94));
        if (v93->f0x18_64 != 0) {
            sub_14004c030(v93, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 67, 2) == 0) {
            v102 = 0;
        } else {
            v102 = a1->f0x0_64;
        }
        ((struct class_146628480 *)((struct class_146628480 *)v11))->ctor(v102);
        break;
    case 10:
        v103 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v104 = v103->f0x20_64;
        for (;;) {
            if ((uint32_t)v104 == 0xfffffe) {
                __trap("bp");
            }
            v105 = (uint64_t)(uint32_t)v104 << 2;
            v106 = (*(uint32_u *)(v103->f0x28_64 + v105) & 0xffffff) | (v104 & 0xffffffff00000000);
            v107 = atomic_cas64((uint64_t)&v103->f0x20_64, v104, v106);
            v108 = v104 == v107;
            if (v104 != v107) {
                v104 = v108 ? v104 : v107;
            } else {
                break;
            }
        }
        v109 = atomic_add32((uint64_t)&v103->f0x10_32, 1);
        v110 = v103->f0x28_64 + v105;
        *(uint32_u *)v110 = *(uint32_u *)v110 | v103->f0x30_32;
        v111 = (void *)v103->f0x0_64;
        if (v111 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v111)) + v103->f0x8_32 * (uint32_t)v104));
        if (v103->f0x18_64 != 0) {
            sub_14004c030(v103, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 68, 2) == 0) {
            v112 = 0;
        } else {
            v112 = a1->f0x0_64;
        }
        ((struct class_146628660 *)((struct class_146628660 *)v11))->ctor(v112);
        break;
    case 11:
        v113 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v114 = v113->f0x20_64;
        for (;;) {
            if ((uint32_t)v114 == 0xfffffe) {
                __trap("bp");
            }
            v115 = (uint64_t)(uint32_t)v114 << 2;
            v116 = (*(uint32_u *)(v113->f0x28_64 + v115) & 0xffffff) | (v114 & 0xffffffff00000000);
            v117 = atomic_cas64((uint64_t)&v113->f0x20_64, v114, v116);
            v118 = v114 == v117;
            if (v114 != v117) {
                v114 = v118 ? v114 : v117;
            } else {
                break;
            }
        }
        v119 = atomic_add32((uint64_t)&v113->f0x10_32, 1);
        v120 = v113->f0x28_64 + v115;
        *(uint32_u *)v120 = *(uint32_u *)v120 | v113->f0x30_32;
        v121 = (void *)v113->f0x0_64;
        if (v121 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v121)) + v113->f0x8_32 * (uint32_t)v114));
        if (v113->f0x18_64 != 0) {
            sub_14004c030(v113, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 69, 2) == 0) {
            v122 = 0;
        } else {
            v122 = a1->f0x0_64;
        }
        ((struct class_146628160 *)((struct class_146628160 *)v11))->ctor(v122);
        break;
    case 12:
        v123 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v124 = v123->f0x20_64;
        for (;;) {
            if ((uint32_t)v124 == 0xfffffe) {
                __trap("bp");
            }
            v125 = (uint64_t)(uint32_t)v124 << 2;
            v126 = (*(uint32_u *)(v123->f0x28_64 + v125) & 0xffffff) | (v124 & 0xffffffff00000000);
            v127 = atomic_cas64((uint64_t)&v123->f0x20_64, v124, v126);
            v128 = v124 == v127;
            if (v124 != v127) {
                v124 = v128 ? v124 : v127;
            } else {
                break;
            }
        }
        v129 = atomic_add32((uint64_t)&v123->f0x10_32, 1);
        v130 = v123->f0x28_64 + v125;
        *(uint32_u *)v130 = *(uint32_u *)v130 | v123->f0x30_32;
        v131 = (void *)v123->f0x0_64;
        if (v131 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v131)) + v123->f0x8_32 * (uint32_t)v124));
        if (v123->f0x18_64 != 0) {
            sub_14004c030(v123, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 70, 2) == 0) {
            v132 = 0;
        } else {
            v132 = a1->f0x0_64;
        }
        ((struct class_1466282f0 *)((struct class_1466282f0 *)v11))->ctor(v132);
        break;
    case 13:
        v133 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v134 = v133->f0x20_64;
        for (;;) {
            if ((uint32_t)v134 == 0xfffffe) {
                __trap("bp");
            }
            v135 = (uint64_t)(uint32_t)v134 << 2;
            v136 = (*(uint32_u *)(v133->f0x28_64 + v135) & 0xffffff) | (v134 & 0xffffffff00000000);
            v137 = atomic_cas64((uint64_t)&v133->f0x20_64, v134, v136);
            v138 = v134 == v137;
            if (v134 != v137) {
                v134 = v138 ? v134 : v137;
            } else {
                break;
            }
        }
        v139 = atomic_add32((uint64_t)&v133->f0x10_32, 1);
        v140 = v133->f0x28_64 + v135;
        *(uint32_u *)v140 = *(uint32_u *)v140 | v133->f0x30_32;
        v141 = (void *)v133->f0x0_64;
        if (v141 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v141)) + v133->f0x8_32 * (uint32_t)v134));
        if (v133->f0x18_64 != 0) {
            sub_14004c030(v133, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 71, 2) == 0) {
            v142 = 0;
        } else {
            v142 = a1->f0x0_64;
        }
        ((struct class_1466283e0 *)((struct class_1466283e0 *)v11))->ctor(v142);
        break;
    case 14:
        v143 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v144 = v143->f0x20_64;
        for (;;) {
            if ((uint32_t)v144 == 0xfffffe) {
                __trap("bp");
            }
            v145 = (uint64_t)(uint32_t)v144 << 2;
            v146 = (*(uint32_u *)(v143->f0x28_64 + v145) & 0xffffff) | (v144 & 0xffffffff00000000);
            v147 = atomic_cas64((uint64_t)&v143->f0x20_64, v144, v146);
            v148 = v144 == v147;
            if (v144 != v147) {
                v144 = v148 ? v144 : v147;
            } else {
                break;
            }
        }
        v149 = atomic_add32((uint64_t)&v143->f0x10_32, 1);
        v150 = v143->f0x28_64 + v145;
        *(uint32_u *)v150 = *(uint32_u *)v150 | v143->f0x30_32;
        v151 = (void *)v143->f0x0_64;
        if (v151 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v151)) + v143->f0x8_32 * (uint32_t)v144));
        if (v143->f0x18_64 != 0) {
            sub_14004c030(v143, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 72, 2) == 0) {
            v152 = 0;
        } else {
            v152 = a1->f0x0_64;
        }
        ((struct class_1466285c0 *)((struct class_1466285c0 *)v11))->ctor(v152);
        break;
    case 15: case 23:
        return NULL;
    case 16:
        v153 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v154 = v153->f0x20_64;
        for (;;) {
            if ((uint32_t)v154 == 0xfffffe) {
                __trap("bp");
            }
            v155 = (uint64_t)(uint32_t)v154 << 2;
            v156 = (*(uint32_u *)(v153->f0x28_64 + v155) & 0xffffff) | (v154 & 0xffffffff00000000);
            v157 = atomic_cas64((uint64_t)&v153->f0x20_64, v154, v156);
            v158 = v154 == v157;
            if (v154 != v157) {
                v154 = v158 ? v154 : v157;
            } else {
                break;
            }
        }
        v159 = atomic_add32((uint64_t)&v153->f0x10_32, 1);
        v160 = v153->f0x28_64 + v155;
        *(uint32_u *)v160 = *(uint32_u *)v160 | v153->f0x30_32;
        v161 = (void *)v153->f0x0_64;
        if (v161 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v161)) + v153->f0x8_32 * (uint32_t)v154));
        if (v153->f0x18_64 != 0) {
            sub_14004c030(v153, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 74, 2) == 0) {
            v162 = 0;
        } else {
            v162 = a1->f0x0_64;
        }
        ((struct class_146628250 *)((struct class_146628250 *)v11))->ctor(v162);
        break;
    case 17:
        v163 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v164 = v163->f0x20_64;
        for (;;) {
            if ((uint32_t)v164 == 0xfffffe) {
                __trap("bp");
            }
            v165 = (uint64_t)(uint32_t)v164 << 2;
            v166 = (*(uint32_u *)(v163->f0x28_64 + v165) & 0xffffff) | (v164 & 0xffffffff00000000);
            v167 = atomic_cas64((uint64_t)&v163->f0x20_64, v164, v166);
            v168 = v164 == v167;
            if (v164 != v167) {
                v164 = v168 ? v164 : v167;
            } else {
                break;
            }
        }
        v169 = atomic_add32((uint64_t)&v163->f0x10_32, 1);
        v170 = v163->f0x28_64 + v165;
        *(uint32_u *)v170 = *(uint32_u *)v170 | v163->f0x30_32;
        v171 = (void *)v163->f0x0_64;
        if (v171 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v171)) + v163->f0x8_32 * (uint32_t)v164));
        if (v163->f0x18_64 != 0) {
            sub_14004c030(v163, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 75, 2) == 0) {
            v172 = 0;
        } else {
            v172 = a1->f0x0_64;
        }
        ((struct class_146628570 *)((struct class_146628570 *)v11))->ctor(v172);
        break;
    case 18:
        v173 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v174 = v173->f0x20_64;
        for (;;) {
            if ((uint32_t)v174 == 0xfffffe) {
                __trap("bp");
            }
            v175 = (uint64_t)(uint32_t)v174 << 2;
            v176 = (*(uint32_u *)(v173->f0x28_64 + v175) & 0xffffff) | (v174 & 0xffffffff00000000);
            v177 = atomic_cas64((uint64_t)&v173->f0x20_64, v174, v176);
            v178 = v174 == v177;
            if (v174 != v177) {
                v174 = v178 ? v174 : v177;
            } else {
                break;
            }
        }
        v179 = atomic_add32((uint64_t)&v173->f0x10_32, 1);
        v180 = v173->f0x28_64 + v175;
        *(uint32_u *)v180 = *(uint32_u *)v180 | v173->f0x30_32;
        v181 = (void *)v173->f0x0_64;
        if (v181 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v181)) + v173->f0x8_32 * (uint32_t)v174));
        if (v173->f0x18_64 != 0) {
            sub_14004c030(v173, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 76, 2) == 0) {
            v182 = 0;
        } else {
            v182 = a1->f0x0_64;
        }
        ((struct class_146628200 *)((struct class_146628200 *)v11))->ctor(v182);
        break;
    case 19:
        v183 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v184 = v183->f0x20_64;
        for (;;) {
            if ((uint32_t)v184 == 0xfffffe) {
                __trap("bp");
            }
            v185 = (uint64_t)(uint32_t)v184 << 2;
            v186 = (*(uint32_u *)(v183->f0x28_64 + v185) & 0xffffff) | (v184 & 0xffffffff00000000);
            v187 = atomic_cas64((uint64_t)&v183->f0x20_64, v184, v186);
            v188 = v184 == v187;
            if (v184 != v187) {
                v184 = v188 ? v184 : v187;
            } else {
                break;
            }
        }
        v189 = atomic_add32((uint64_t)&v183->f0x10_32, 1);
        v190 = v183->f0x28_64 + v185;
        *(uint32_u *)v190 = *(uint32_u *)v190 | v183->f0x30_32;
        v191 = (void *)v183->f0x0_64;
        if (v191 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v191)) + v183->f0x8_32 * (uint32_t)v184));
        if (v183->f0x18_64 != 0) {
            sub_14004c030(v183, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 77, 2) == 0) {
            v192 = 0;
        } else {
            v192 = a1->f0x0_64;
        }
        ((struct class_146625de0 *)((struct class_146625de0 *)v11))->ctor(v192);
        break;
    case 20:
        v193 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v194 = v193->f0x20_64;
        for (;;) {
            if ((uint32_t)v194 == 0xfffffe) {
                __trap("bp");
            }
            v195 = (uint64_t)(uint32_t)v194 << 2;
            v196 = (*(uint32_u *)(v193->f0x28_64 + v195) & 0xffffff) | (v194 & 0xffffffff00000000);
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
        v11 = ((struct class_146625fc0 *)(((char *)(v201)) + v193->f0x8_32 * (uint32_t)v194));
        if (v193->f0x18_64 != 0) {
            sub_14004c030(v193, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 78, 2) == 0) {
            v202 = 0;
        } else {
            v202 = a1->f0x0_64;
        }
        ((struct class_146628390 *)((struct class_146628390 *)v11))->ctor(v202);
        break;
    case 21:
        v203 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v204 = v203->f0x20_64;
        for (;;) {
            if ((uint32_t)v204 == 0xfffffe) {
                __trap("bp");
            }
            v205 = (uint64_t)(uint32_t)v204 << 2;
            v206 = (*(uint32_u *)(v203->f0x28_64 + v205) & 0xffffff) | (v204 & 0xffffffff00000000);
            v207 = atomic_cas64((uint64_t)&v203->f0x20_64, v204, v206);
            v208 = v204 == v207;
            if (v204 != v207) {
                v204 = v208 ? v204 : v207;
            } else {
                break;
            }
        }
        v209 = atomic_add32((uint64_t)&v203->f0x10_32, 1);
        v210 = v203->f0x28_64 + v205;
        *(uint32_u *)v210 = *(uint32_u *)v210 | v203->f0x30_32;
        v211 = (void *)v203->f0x0_64;
        if (v211 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v211)) + v203->f0x8_32 * (uint32_t)v204));
        if (v203->f0x18_64 != 0) {
            sub_14004c030(v203, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 79, 2) == 0) {
            v212 = 0;
        } else {
            v212 = a1->f0x0_64;
        }
        ((struct class_146628520 *)((struct class_146628520 *)v11))->ctor(v212);
        break;
    case 22:
        v213 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v214 = v213->f0x20_64;
        for (;;) {
            if ((uint32_t)v214 == 0xfffffe) {
                __trap("bp");
            }
            v215 = (uint64_t)(uint32_t)v214 << 2;
            v216 = (*(uint32_u *)(v213->f0x28_64 + v215) & 0xffffff) | (v214 & 0xffffffff00000000);
            v217 = atomic_cas64((uint64_t)&v213->f0x20_64, v214, v216);
            v218 = v214 == v217;
            if (v214 != v217) {
                v214 = v218 ? v214 : v217;
            } else {
                break;
            }
        }
        v219 = atomic_add32((uint64_t)&v213->f0x10_32, 1);
        v220 = v213->f0x28_64 + v215;
        *(uint32_u *)v220 = *(uint32_u *)v220 | v213->f0x30_32;
        v221 = (void *)v213->f0x0_64;
        if (v221 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v221)) + v213->f0x8_32 * (uint32_t)v214));
        if (v213->f0x18_64 != 0) {
            sub_14004c030(v213, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 80, 2) == 0) {
            v222 = 0;
        } else {
            v222 = a1->f0x0_64;
        }
        ((struct class_1466281b0 *)((struct class_1466281b0 *)v11))->ctor(v222);
        break;
    case 24:
        v223 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v224 = v223->f0x20_64;
        for (;;) {
            if ((uint32_t)v224 == 0xfffffe) {
                __trap("bp");
            }
            v225 = (uint64_t)(uint32_t)v224 << 2;
            v226 = (*(uint32_u *)(v223->f0x28_64 + v225) & 0xffffff) | (v224 & 0xffffffff00000000);
            v227 = atomic_cas64((uint64_t)&v223->f0x20_64, v224, v226);
            v228 = v224 == v227;
            if (v224 != v227) {
                v224 = v228 ? v224 : v227;
            } else {
                break;
            }
        }
        v229 = atomic_add32((uint64_t)&v223->f0x10_32, 1);
        v230 = v223->f0x28_64 + v225;
        *(uint32_u *)v230 = *(uint32_u *)v230 | v223->f0x30_32;
        v231 = (void *)v223->f0x0_64;
        if (v231 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v231)) + v223->f0x8_32 * (uint32_t)v224));
        if (v223->f0x18_64 != 0) {
            sub_14004c030(v223, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 82, 2) == 0) {
            v232 = 0;
        } else {
            v232 = a1->f0x0_64;
        }
        ((struct class_146628430 *)((struct class_146628430 *)v11))->ctor(v232);
        break;
    case 25:
        v233 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v234 = v233->f0x20_64;
        for (;;) {
            if ((uint32_t)v234 == 0xfffffe) {
                __trap("bp");
            }
            v235 = (uint64_t)(uint32_t)v234 << 2;
            v236 = (*(uint32_u *)(v233->f0x28_64 + v235) & 0xffffff) | (v234 & 0xffffffff00000000);
            v237 = atomic_cas64((uint64_t)&v233->f0x20_64, v234, v236);
            v238 = v234 == v237;
            if (v234 != v237) {
                v234 = v238 ? v234 : v237;
            } else {
                break;
            }
        }
        v239 = atomic_add32((uint64_t)&v233->f0x10_32, 1);
        v240 = v233->f0x28_64 + v235;
        *(uint32_u *)v240 = *(uint32_u *)v240 | v233->f0x30_32;
        v241 = (void *)v233->f0x0_64;
        if (v241 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v241)) + v233->f0x8_32 * (uint32_t)v234));
        if (v233->f0x18_64 != 0) {
            sub_14004c030(v233, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 83, 2) == 0) {
            v242 = 0;
        } else {
            v242 = a1->f0x0_64;
        }
        ((struct class_146628610 *)((struct class_146628610 *)v11))->ctor(v242);
        break;
    case 26:
        v243 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v244 = v243->f0x20_64;
        for (;;) {
            if ((uint32_t)v244 == 0xfffffe) {
                __trap("bp");
            }
            v245 = (uint64_t)(uint32_t)v244 << 2;
            v246 = (*(uint32_u *)(v243->f0x28_64 + v245) & 0xffffff) | (v244 & 0xffffffff00000000);
            v247 = atomic_cas64((uint64_t)&v243->f0x20_64, v244, v246);
            v248 = v244 == v247;
            if (v244 != v247) {
                v244 = v248 ? v244 : v247;
            } else {
                break;
            }
        }
        v249 = atomic_add32((uint64_t)&v243->f0x10_32, 1);
        v250 = v243->f0x28_64 + v245;
        *(uint32_u *)v250 = *(uint32_u *)v250 | v243->f0x30_32;
        v251 = (void *)v243->f0x0_64;
        if (v251 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v251)) + v243->f0x8_32 * (uint32_t)v244));
        if (v243->f0x18_64 != 0) {
            sub_14004c030(v243, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 84, 2) == 0) {
            v252 = 0;
        } else {
            v252 = a1->f0x0_64;
        }
        ((struct class_1466282a0 *)((struct class_1466282a0 *)v11))->ctor(v252);
        break;
    case 27:
        v253 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v254 = v253->f0x20_64;
        for (;;) {
            if ((uint32_t)v254 == 0xfffffe) {
                __trap("bp");
            }
            v255 = (uint64_t)(uint32_t)v254 << 2;
            v256 = (*(uint32_u *)(v253->f0x28_64 + v255) & 0xffffff) | (v254 & 0xffffffff00000000);
            v257 = atomic_cas64((uint64_t)&v253->f0x20_64, v254, v256);
            v258 = v254 == v257;
            if (v254 != v257) {
                v254 = v258 ? v254 : v257;
            } else {
                break;
            }
        }
        v259 = atomic_add32((uint64_t)&v253->f0x10_32, 1);
        v260 = v253->f0x28_64 + v255;
        *(uint32_u *)v260 = *(uint32_u *)v260 | v253->f0x30_32;
        v261 = (void *)v253->f0x0_64;
        if (v261 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v261)) + v253->f0x8_32 * (uint32_t)v254));
        if (v253->f0x18_64 != 0) {
            sub_14004c030(v253, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 85, 2) == 0) {
            v262 = 0;
        } else {
            v262 = a1->f0x0_64;
        }
        ((struct class_146628340 *)((struct class_146628340 *)v11))->ctor(v262);
        break;
    case 28:
        v263 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v264 = v263->f0x20_64;
        for (;;) {
            if ((uint32_t)v264 == 0xfffffe) {
                __trap("bp");
            }
            v265 = (uint64_t)(uint32_t)v264 << 2;
            v266 = (*(uint32_u *)(v263->f0x28_64 + v265) & 0xffffff) | (v264 & 0xffffffff00000000);
            v267 = atomic_cas64((uint64_t)&v263->f0x20_64, v264, v266);
            v268 = v264 == v267;
            if (v264 != v267) {
                v264 = v268 ? v264 : v267;
            } else {
                break;
            }
        }
        v269 = atomic_add32((uint64_t)&v263->f0x10_32, 1);
        v270 = v263->f0x28_64 + v265;
        *(uint32_u *)v270 = *(uint32_u *)v270 | v263->f0x30_32;
        v271 = (void *)v263->f0x0_64;
        if (v271 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v271)) + v263->f0x8_32 * (uint32_t)v264));
        if (v263->f0x18_64 != 0) {
            sub_14004c030(v263, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 86, 2) == 0) {
            v272 = 0;
        } else {
            v272 = a1->f0x0_64;
        }
        ((struct class_1466284d0 *)((struct class_1466284d0 *)v11))->ctor(v272);
        break;
    case 29:
        v273 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v274 = v273->f0x20_64;
        for (;;) {
            if ((uint32_t)v274 == 0xfffffe) {
                __trap("bp");
            }
            v275 = (uint64_t)(uint32_t)v274 << 2;
            v276 = (*(uint32_u *)(v273->f0x28_64 + v275) & 0xffffff) | (v274 & 0xffffffff00000000);
            v277 = atomic_cas64((uint64_t)&v273->f0x20_64, v274, v276);
            v278 = v274 == v277;
            if (v274 != v277) {
                v274 = v278 ? v274 : v277;
            } else {
                break;
            }
        }
        v279 = atomic_add32((uint64_t)&v273->f0x10_32, 1);
        v280 = v273->f0x28_64 + v275;
        *(uint32_u *)v280 = *(uint32_u *)v280 | v273->f0x30_32;
        v281 = (void *)v273->f0x0_64;
        if (v281 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_146625fc0 *)(((char *)(v281)) + v273->f0x8_32 * (uint32_t)v274));
        if (v273->f0x18_64 != 0) {
            sub_14004c030(v273, v11);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 87, 2) == 0) {
            v282 = 0;
        } else {
            v282 = a1->f0x0_64;
        }
        ((struct class_146626150 *)((struct class_146626150 *)v11))->ctor(v282);
        break;
    default:
        __unreachable();
    }
    v11->f0x10_32 = a2;
    return (void *)v11;
}
