#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14005a930.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/physics/physics_140134d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/network/network_140689110.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144feae70.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_145148ce0.h"
#include "americas/src/sub_story/game/physics/physics_14525c170.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

uint64_t sub_1401a3710(struct s_1401a3710_0 *a1, struct s_1401a3710_1 *a2, struct s_1401a3710_2 *a3, struct s_1401a3710_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v41, v42, v43, v45,
        v46, v47, v49, v50, v51, v52, v53, v54, v56, v57, v58, v60, v61, v62, v63, v64, v65, v67, v68,
        v69, v70, v71, v72, v74, v75, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v89, v90,
        v91, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104, v106, v107, v108, v110, v112,
        v113, v114, v115, v116, v117, v118, v120, v121, v122, v124, v125, v126, v127, v128, v130, v131,
        v132, v134, v135, v136, v137, v138, v139, v140, v142, v143, v144, v146, v147, v148, v150, v151,
        v152, v154, v155, v156, v157, v159, v160, v161, v163, v164, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v192, v193, v194, v195, v196, v197, v199, v200, v202, v203, v204, v205, v206, v208,
        v209, v210, v211, v212, v213, v214, v216, v217, v218, v220, v221, v222, v224, v225, v226, v228,
        v229, v230, v231;
    struct s_1401a3710_32 *v8;
    struct s_1401a3710_33 *v12;
    struct s_1401a3710_34 *v16;
    struct s_1401a3710_35 *v36;
    struct s_1401a3710_36 *v40;
    struct s_1401a3710_37 *v44;
    struct s_1401a3710_38 *v48;
    struct s_1401a3710_40 *v55;
    struct s_1401a3710_41 *v59;
    struct s_1401a3710_43 *v66;
    struct s_1401a3710_44 *v73;
    struct s_1401a3710_45 *v77;
    struct s_1401a3710_46 *v88;
    struct s_1401a3710_47 *v92;
    struct s_1401a3710_49 *v101;
    struct s_1401a3710_52 *v105;
    struct s_1401a3710_54 *v109;
    struct s_144e6cf90_0 *v111;
    struct s_1401a3710_55 *v119;
    struct s_1401a3710_56 *v123;
    struct s_1401a3710_57 *v129;
    struct s_1401a3710_58 *v133;
    struct s_1401a3710_59 *v141;
    struct s_1401a3710_60 *v145;
    struct s_1401a3710_61 *v149;
    struct s_1401a3710_62 *v153;
    struct s_1401a3710_63 *v158;
    struct s_1401a3710_64 *v162;
    struct s_1401a3710_65 *v165;
    struct s_1401a3710_66 *v175;
    struct s_1401a3710_67 *v191;
    void *v198;
    struct s_1401a3710_68 *v201;
    struct s_1401a3710_72 *v207;
    struct s_1401a3710_73 *v215;
    struct s_1401a3710_74 *v219;
    struct s_1401a3710_75 *v223;
    struct s_1401a3710_76 *v227;
    uint8_t local_20[6];

    v1 = a2->f0x8_64;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)local_20 = a2->f0x18_32;
        *(uint16_u *)&local_20[4] = a2->f0x1c_16;
        ((fn_t)v3)(v1, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = a2->f0x1c_16;
        ((fn_t)v3)(v2, v1, local_20, 1, 1, a2->f0x18_32);
    }
    v4 = a3->f0x8_64;
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        *(uint32_u *)local_20 = a3->f0x18_32;
        *(uint16_u *)&local_20[4] = a3->f0x1c_16;
        ((fn_t)v6)(v4, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = a3->f0x1c_16;
        ((fn_t)v6)(v5, v4, local_20, 1, 1, a3->f0x18_32);
    }
    v7 = a4->f0x8_64;
    v8 = (struct s_1401a3710_32 *)a5;
    v9 = a1->f0x0_64;
    v10 = a1->f0x8_64;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        *(uint16_u *)&local_20[4] = a4->f0x1c_16;
        *(uint32_u *)local_20 = a4->f0x18_32;
        ((fn_t)v10)(v7, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = a4->f0x1c_16;
        ((fn_t)v10)(v9, v7, local_20, 1, 1, a4->f0x18_32);
    }
    v11 = v8->f0x8_64;
    v12 = (struct s_1401a3710_33 *)a6;
    v13 = a1->f0x0_64;
    v14 = a1->f0x8_64;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        *(uint16_u *)&local_20[4] = v8->f0x1c_16;
        *(uint32_u *)local_20 = v8->f0x18_32;
        ((fn_t)v14)(v11, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v8->f0x1c_16;
        ((fn_t)v14)(v13, v11, local_20, 1, 1, v8->f0x18_32);
    }
    v15 = v12->f0x8_64;
    v16 = (struct s_1401a3710_34 *)a7;
    v17 = a1->f0x0_64;
    v18 = a1->f0x8_64;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        *(uint16_u *)&local_20[4] = v12->f0x1c_16;
        *(uint32_u *)local_20 = v12->f0x18_32;
        ((fn_t)v18)(v15, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v12->f0x1c_16;
        ((fn_t)v18)(v17, v15, local_20, 1, 1, v12->f0x18_32);
    }
    v19 = v16->f0x8_64;
    v20 = a1->f0x0_64;
    v21 = a1->f0x8_64;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        *(uint16_u *)&local_20[4] = v16->f0x1c_16;
        *(uint32_u *)local_20 = v16->f0x18_32;
        ((fn_t)v21)(v19, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v16->f0x1c_16;
        ((fn_t)v21)(v20, v19, local_20, 1, 1, v16->f0x18_32);
    }
    v22 = a8;
    v23 = a1->f0x0_64;
    v24 = a1->f0x8_64;
    if (__builtin_expect(!!(v23 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v24)(v22, local_20, 7, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v24)(v23, v22, local_20, 7, 1);
    }
    v25 = sub_144feae70();
    v26 = a1->f0x0_64;
    v27 = a1->f0x8_64;
    if (__builtin_expect(!!(v26 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v27)(v25, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v27)(v26, v25, local_20, 1, 1);
    }
    v28 = ((uint64_t)(sub_1450ccad0()));
    v29 = a1->f0x0_64;
    v30 = a1->f0x8_64;
    if (__builtin_expect(!!(v29 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v30)(v28, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v30)(v29, v28, local_20, 1, 1);
    }
    v31 = ((uint64_t)(sub_1450ccaf0()));
    v32 = a1->f0x0_64;
    v33 = a1->f0x8_64;
    if (__builtin_expect(!!(v32 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v33)(v31, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v33)(v32, v31, local_20, 1, 1);
    }
    v34 = a1->f0x0_64;
    v35 = a1->f0x8_64;
    if (__builtin_expect(!!(v34 == 0), 0)) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v35)(&g_147b9a168, local_20, 7, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v35)(v34, &g_147b9a168, local_20, 7, 1);
    }
    v36 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_147b99f50));
    v37 = a1->f0x0_64;
    v38 = a1->f0x8_64;
    v39 = v36->f0x8_64;
    if (__builtin_expect(!!(v37 == 0), 0)) {
        *(uint32_u *)local_20 = v36->f0x18_32;
        *(uint16_u *)&local_20[4] = v36->f0x1c_16;
        ((fn_t)v38)(v39, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v36->f0x1c_16;
        ((fn_t)v38)(v37, v39, local_20, 1, 1, v36->f0x18_32);
    }
    v40 = (struct s_1401a3710_36 *)sub_145098370();
    v41 = v40->f0x8_64;
    v42 = a1->f0x0_64;
    v43 = a1->f0x8_64;
    if (__builtin_expect(!!(v42 == 0), 0)) {
        *(uint32_u *)local_20 = v40->f0x18_32;
        *(uint16_u *)&local_20[4] = v40->f0x1c_16;
        ((fn_t)v43)(v41, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v40->f0x1c_16;
        ((fn_t)v43)(v42, v41, local_20, 1, 1, v40->f0x18_32);
    }
    v44 = (struct s_1401a3710_37 *)sub_144e6b070();
    v45 = v44->f0x8_64;
    v46 = a1->f0x0_64;
    v47 = a1->f0x8_64;
    if (__builtin_expect(!!(v46 == 0), 0)) {
        *(uint32_u *)local_20 = v44->f0x18_32;
        *(uint16_u *)&local_20[4] = v44->f0x1c_16;
        ((fn_t)v47)(v45, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v44->f0x1c_16;
        ((fn_t)v47)(v46, v45, local_20, 1, 1, v44->f0x18_32);
    }
    v48 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_148d7a9a8));
    v49 = a1->f0x0_64;
    v50 = a1->f0x8_64;
    v51 = v48->f0x8_64;
    if (__builtin_expect(!!(v49 == 0), 0)) {
        *(uint32_u *)local_20 = v48->f0x18_32;
        *(uint16_u *)&local_20[4] = v48->f0x1c_16;
        ((fn_t)v50)(v51, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v48->f0x1c_16;
        ((fn_t)v50)(v49, v51, local_20, 1, 1, v48->f0x18_32);
    }
    v52 = *(uint64_u *)(((char *)(sub_1452b8c10())) + 8);
    v53 = a1->f0x0_64;
    v54 = a1->f0x8_64;
    if (__builtin_expect(!!(v53 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v54)(v52, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v54)(v53, v52, local_20, 1, 1);
    }
    v55 = (struct s_1401a3710_40 *)sub_1401a5190();
    v56 = v55->f0x8_64;
    v57 = a1->f0x0_64;
    v58 = a1->f0x8_64;
    if (__builtin_expect(!!(v57 == 0), 0)) {
        *(uint32_u *)local_20 = v55->f0x18_32;
        *(uint16_u *)&local_20[4] = v55->f0x1c_16;
        ((fn_t)v58)(v56, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v55->f0x1c_16;
        ((fn_t)v58)(v57, v56, local_20, 1, 1, v55->f0x18_32);
    }
    v59 = (struct s_1401a3710_41 *)sub_1401a50c0();
    v60 = v59->f0x8_64;
    v61 = a1->f0x0_64;
    v62 = a1->f0x8_64;
    if (__builtin_expect(!!(v61 == 0), 0)) {
        *(uint32_u *)local_20 = v59->f0x18_32;
        *(uint16_u *)&local_20[4] = v59->f0x1c_16;
        ((fn_t)v62)(v60, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v59->f0x1c_16;
        ((fn_t)v62)(v61, v60, local_20, 1, 1, v59->f0x18_32);
    }
    v63 = ((uint64_t)(sub_1401a50d0()));
    v64 = a1->f0x0_64;
    v65 = a1->f0x8_64;
    if (v64 == 0) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v65)(v63, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v65)(v64, v63, local_20, 1, 1);
    }
    v66 = ((struct s_140035f60_2 *)(*(ptr_u *)(((char *)(sub_1401a50e0())) + 40)));
    v67 = a1->f0x0_64;
    v68 = a1->f0x8_64;
    v69 = v66->f0x8_64;
    if (__builtin_expect(!!(v67 == 0), 0)) {
        *(uint32_u *)local_20 = v66->f0x12_32;
        *(uint16_u *)&local_20[4] = v66->f0x16_16;
        ((fn_t)v68)(v69, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v66->f0x16_16;
        ((fn_t)v68)(v67, v69, local_20, 1, 1, v66->f0x12_32);
    }
    v70 = sub_1401a50f0();
    v71 = a1->f0x0_64;
    v72 = a1->f0x8_64;
    if (__builtin_expect(!!(v71 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v72)(v70, local_20, 6, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v72)(v71, v70, local_20, 6, 1);
    }
    v73 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_147b9a060));
    v74 = a1->f0x0_64;
    v75 = a1->f0x8_64;
    v76 = v73->f0x8_64;
    if (__builtin_expect(!!(v74 == 0), 0)) {
        *(uint32_u *)local_20 = v73->f0x18_32;
        *(uint16_u *)&local_20[4] = v73->f0x1c_16;
        ((fn_t)v75)(v76, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v73->f0x1c_16;
        ((fn_t)v75)(v74, v76, local_20, 5, 0, v73->f0x18_32);
    }
    v77 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_147b9a070));
    v78 = a1->f0x0_64;
    v79 = a1->f0x8_64;
    v80 = v77->f0x8_64;
    if (__builtin_expect(!!(v78 == 0), 0)) {
        *(uint32_u *)local_20 = v77->f0x18_32;
        *(uint16_u *)&local_20[4] = v77->f0x1c_16;
        ((fn_t)v79)(v80, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v77->f0x1c_16;
        ((fn_t)v79)(v78, v80, local_20, 5, 0, v77->f0x18_32);
    }
    v81 = ((uint64_t)(sub_140689160()));
    v82 = a1->f0x0_64;
    v83 = a1->f0x8_64;
    if (__builtin_expect(!!(v82 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v83)(v81, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v83)(v82, v81, local_20, 1, 0);
    }
    v84 = sub_144e6cf90(((struct s_140004430_0 *)(g_147b9a098)));
    v85 = a1->f0x8_64;
    v86 = *(uint64_u *)(g_147b9a098 + ((uint64_t)(uint32_t)v84 << 3));
    v87 = a1->f0x0_64;
    if (__builtin_expect(!!(v87 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v85)(v86, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v85)(v87, v86, local_20, 1, 0);
    }
    v88 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_147b9a080));
    v89 = a1->f0x0_64;
    v90 = a1->f0x8_64;
    v91 = v88->f0x8_64;
    if (__builtin_expect(!!(v89 == 0), 0)) {
        *(uint32_u *)local_20 = v88->f0x18_32;
        *(uint16_u *)&local_20[4] = v88->f0x1c_16;
        ((fn_t)v90)(v91, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v88->f0x1c_16;
        ((fn_t)v90)(v89, v91, local_20, 5, 0, v88->f0x18_32);
    }
    v92 = (struct s_1401a3710_47 *)sub_1401a50b0();
    v93 = v92->f0x8_64;
    v94 = a1->f0x0_64;
    v95 = a1->f0x8_64;
    if (__builtin_expect(!!(v94 == 0), 0)) {
        *(uint32_u *)local_20 = v92->f0x18_32;
        *(uint16_u *)&local_20[4] = v92->f0x1c_16;
        ((fn_t)v95)(v93, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v92->f0x1c_16;
        ((fn_t)v95)(v94, v93, local_20, 1, 1, v92->f0x18_32);
    }
    v96 = *(uint64_u *)&g_148fdc540;
    v97 = a1->f0x0_64;
    v98 = a1->f0x8_64;
    if (__builtin_expect(!!(v97 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v98)(v96, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v98)(v97, v96, local_20, 1, 1);
    }
    v99 = a1->f0x0_64;
    v100 = a1->f0x8_64;
    v101 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)&g_148d41eb8 + 40)));
    v102 = v101->f0x8_64;
    if (__builtin_expect(!!(v99 == 0), 0)) {
        *(uint32_u *)local_20 = v101->f0x12_32;
        *(uint16_u *)&local_20[4] = v101->f0x16_16;
        ((fn_t)v100)(v102, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v101->f0x16_16;
        ((fn_t)v100)(v99, v102, local_20, 1, 1, v101->f0x12_32);
    }
    v103 = a1->f0x0_64;
    v104 = a1->f0x8_64;
    v105 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_148fdc548 + 8) + 40)));
    v106 = v105->f0x8_64;
    if (__builtin_expect(!!(v103 == 0), 0)) {
        *(uint32_u *)local_20 = v105->f0x12_32;
        *(uint16_u *)&local_20[4] = v105->f0x16_16;
        ((fn_t)v104)(v106, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v105->f0x16_16;
        ((fn_t)v104)(v103, v106, local_20, 1, 1, v105->f0x12_32);
    }
    v107 = a1->f0x0_64;
    v108 = a1->f0x8_64;
    v109 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)&g_148fdc538 + 40)));
    v110 = v109->f0x8_64;
    if (__builtin_expect(!!(v107 == 0), 0)) {
        *(uint32_u *)local_20 = v109->f0x12_32;
        *(uint16_u *)&local_20[4] = v109->f0x16_16;
        ((fn_t)v108)(v110, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v109->f0x16_16;
        ((fn_t)v108)(v107, v110, local_20, 1, 1, v109->f0x12_32);
    }
    v111 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148fdc530));
    v112 = sub_144e6cf90(v111);
    v113 = a1->f0x0_64;
    v114 = a1->f0x8_64;
    v115 = *(uint64_u *)(((char *)((void *)v111)) + ((uint64_t)(uint32_t)v112 << 3));
    if (__builtin_expect(!!(v113 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v114)(v115, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v114)(v113, v115, local_20, 1, 1);
    }
    v116 = *(uint64_u *)&g_148fdc528;
    v117 = a1->f0x0_64;
    v118 = a1->f0x8_64;
    if (__builtin_expect(!!(v117 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v118)(v116, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v118)(v117, v116, local_20, 1, 1);
    }
    v119 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_147b99ff0));
    v120 = a1->f0x0_64;
    v121 = a1->f0x8_64;
    v122 = v119->f0x8_64;
    if (__builtin_expect(!!(v120 == 0), 0)) {
        *(uint32_u *)local_20 = v119->f0x18_32;
        *(uint16_u *)&local_20[4] = v119->f0x1c_16;
        ((fn_t)v121)(v122, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v119->f0x1c_16;
        ((fn_t)v121)(v120, v122, local_20, 5, 0, v119->f0x18_32);
    }
    v123 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_147b9a000));
    v124 = a1->f0x0_64;
    v125 = a1->f0x8_64;
    v126 = v123->f0x8_64;
    if (__builtin_expect(!!(v124 == 0), 0)) {
        *(uint32_u *)local_20 = v123->f0x18_32;
        *(uint16_u *)&local_20[4] = v123->f0x1c_16;
        ((fn_t)v125)(v126, local_20, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v123->f0x1c_16;
        ((fn_t)v125)(v124, v126, local_20, 1, 0, v123->f0x18_32);
    }
    v127 = a1->f0x0_64;
    v128 = a1->f0x8_64;
    v129 = ((struct s_1400360a0_35 *)(*(ptr_u *)(g_147b99fb0 + ((uint64_t)*(uint32_u *)&g_147b99eb4 << 3))));
    v130 = v129->f0x8_64;
    if (__builtin_expect(!!(v127 == 0), 0)) {
        *(uint32_u *)local_20 = v129->f0x18_32;
        *(uint16_u *)&local_20[4] = v129->f0x1c_16;
        ((fn_t)v128)(v130, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v129->f0x1c_16;
        ((fn_t)v128)(v127, v130, local_20, 5, 0, v129->f0x18_32);
    }
    v131 = a1->f0x0_64;
    v132 = a1->f0x8_64;
    v133 = ((struct s_1400360a0_35 *)(*(ptr_u *)(g_147b99fb0 + ((1 - *(uint32_u *)&g_147b99eb4) << 3))));
    v134 = v133->f0x8_64;
    if (__builtin_expect(!!(v131 == 0), 0)) {
        *(uint32_u *)local_20 = v133->f0x18_32;
        *(uint16_u *)&local_20[4] = v133->f0x1c_16;
        ((fn_t)v132)(v134, local_20, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v133->f0x1c_16;
        ((fn_t)v132)(v131, v134, local_20, 1, 0, v133->f0x18_32);
    }
    v135 = *(uint64_u *)&g_147b99fe0;
    v136 = a1->f0x0_64;
    v137 = a1->f0x8_64;
    if (__builtin_expect(!!(v136 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v137)(v135, local_20, 5, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v137)(v136, v135, local_20, 5, 0);
    }
    v138 = *(uint64_u *)&g_147b99fd0;
    v139 = a1->f0x0_64;
    v140 = a1->f0x8_64;
    if (__builtin_expect(!!(v139 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v140)(v138, local_20, 5, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v140)(v139, v138, local_20, 5, 0);
    }
    v141 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_147b99ec0));
    v142 = a1->f0x0_64;
    v143 = a1->f0x8_64;
    v144 = v141->f0x8_64;
    if (__builtin_expect(!!(v142 == 0), 0)) {
        *(uint32_u *)local_20 = v141->f0x18_32;
        *(uint16_u *)&local_20[4] = v141->f0x1c_16;
        ((fn_t)v143)(v144, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v141->f0x1c_16;
        ((fn_t)v143)(v142, v144, local_20, 5, 0, v141->f0x18_32);
    }
    v145 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_147b99ef0));
    v146 = a1->f0x0_64;
    v147 = a1->f0x8_64;
    v148 = v145->f0x8_64;
    if (__builtin_expect(!!(v146 == 0), 0)) {
        *(uint16_u *)&local_20[4] = v145->f0x1c_16;
        *(uint32_u *)local_20 = v145->f0x18_32;
        ((fn_t)v147)(v148, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v145->f0x1c_16;
        ((fn_t)v147)(v146, v148, local_20, 5, 0, v145->f0x18_32);
    }
    v149 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_147b99f30));
    v150 = a1->f0x0_64;
    v151 = a1->f0x8_64;
    v152 = v149->f0x8_64;
    if (__builtin_expect(!!(v150 == 0), 0)) {
        *(uint16_u *)&local_20[4] = v149->f0x1c_16;
        *(uint32_u *)local_20 = v149->f0x18_32;
        ((fn_t)v151)(v152, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v149->f0x1c_16;
        ((fn_t)v151)(v150, v152, local_20, 5, 0, v149->f0x18_32);
    }
    v153 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_147b99f40));
    v154 = a1->f0x0_64;
    v155 = a1->f0x8_64;
    v156 = v153->f0x8_64;
    if (__builtin_expect(!!(v154 == 0), 0)) {
        *(uint16_u *)&local_20[4] = v153->f0x1c_16;
        *(uint32_u *)local_20 = v153->f0x18_32;
        ((fn_t)v155)(v156, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v153->f0x1c_16;
        ((fn_t)v155)(v154, v156, local_20, 5, 0, v153->f0x18_32);
    }
    v157 = a1->f0x8_64;
    v158 = ((struct s_140035f60_2 *)(*(ptr_u *)(g_147b99f10 + ((uint64_t)*(uint32_u *)&g_147b99eb4 << 3))));
    v159 = a1->f0x0_64;
    v160 = v158->f0x8_64;
    if (__builtin_expect(!!(v159 == 0), 0)) {
        *(uint32_u *)local_20 = v158->f0x12_32;
        *(uint16_u *)&local_20[4] = v158->f0x16_16;
        ((fn_t)v157)(v160, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v158->f0x16_16;
        ((fn_t)v157)(v159, v160, local_20, 5, 0, v158->f0x12_32);
    }
    v161 = a1->f0x8_64;
    v162 = ((struct s_140035f60_2 *)(*(ptr_u *)(g_147b99f20 + ((1 - *(uint32_u *)&g_147b99eb4) << 3))));
    v163 = a1->f0x0_64;
    v164 = v162->f0x8_64;
    if (__builtin_expect(!!(v163 == 0), 0)) {
        *(uint32_u *)local_20 = v162->f0x12_32;
        *(uint16_u *)&local_20[4] = v162->f0x16_16;
        ((fn_t)v161)(v164, local_20, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v162->f0x16_16;
        ((fn_t)v161)(v163, v164, local_20, 1, 0, v162->f0x12_32);
    }
    v165 = ((struct s_140035f60_2 *)(*(ptr_u *)&g_147b99ee8));
    v166 = a1->f0x0_64;
    v167 = a1->f0x8_64;
    v168 = v165->f0x8_64;
    if (__builtin_expect(!!(v166 == 0), 0)) {
        *(uint32_u *)local_20 = v165->f0x12_32;
        *(uint16_u *)&local_20[4] = v165->f0x16_16;
        ((fn_t)v167)(v168, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v165->f0x16_16;
        ((fn_t)v167)(v166, v168, local_20, 5, 0, v165->f0x12_32);
    }
    v169 = *(uint64_u *)&g_147b9a030;
    v170 = a1->f0x0_64;
    v171 = a1->f0x8_64;
    if (__builtin_expect(!!(v170 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v171)(v169, local_20, 5, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v171)(v170, v169, local_20, 5, 0);
    }
    v172 = *(uint64_u *)&g_147b9a040;
    v173 = a1->f0x0_64;
    v174 = a1->f0x8_64;
    if (__builtin_expect(!!(v173 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v174)(v172, local_20, 5, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v174)(v173, v172, local_20, 5, 0);
    }
    v175 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_147b9a050));
    v176 = a1->f0x0_64;
    v177 = a1->f0x8_64;
    v178 = v175->f0x8_64;
    if (__builtin_expect(!!(v176 == 0), 0)) {
        *(uint32_u *)local_20 = v175->f0x18_32;
        *(uint16_u *)&local_20[4] = v175->f0x1c_16;
        ((fn_t)v177)(v178, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v175->f0x1c_16;
        ((fn_t)v177)(v176, v178, local_20, 5, 0, v175->f0x18_32);
    }
    v179 = *(uint64_u *)&g_147b9a010;
    v180 = a1->f0x0_64;
    v181 = a1->f0x8_64;
    if (__builtin_expect(!!(v180 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v181)(v179, local_20, 5, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v181)(v180, v179, local_20, 5, 0);
    }
    v182 = *(uint64_u *)&g_147b9a020;
    v183 = a1->f0x0_64;
    v184 = a1->f0x8_64;
    if (__builtin_expect(!!(v183 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v184)(v182, local_20, 5, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v184)(v183, v182, local_20, 5, 0);
    }
    v185 = sub_1401a51b0();
    v186 = a1->f0x0_64;
    v187 = a1->f0x8_64;
    if (v186 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v187)(v185, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v187)(v186, v185, local_20, 1, 1);
    }
    v188 = ((uint64_t)(sub_144dbcdb0()));
    v189 = a1->f0x0_64;
    v190 = a1->f0x8_64;
    if (v189 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v190)(v188, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v190)(v189, v188, local_20, 1, 1);
    }
    v191 = (struct s_1401a3710_67 *)sub_1400095a0(0);
    v192 = v191->f0x8_64;
    v193 = a1->f0x0_64;
    v194 = a1->f0x8_64;
    if (__builtin_expect(!!(v193 == 0), 0)) {
        *(uint32_u *)local_20 = v191->f0x12_32;
        *(uint16_u *)&local_20[4] = v191->f0x16_16;
        ((fn_t)v194)(v192, local_20, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v191->f0x16_16;
        ((fn_t)v194)(v193, v192, local_20, 1, 0, v191->f0x12_32);
    }
    v195 = sub_1401a51d0();
    v196 = a1->f0x0_64;
    v197 = a1->f0x8_64;
    if (v196 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v197)(v195, local_20, 7, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v197)(v196, v195, local_20, 7, 1);
    }
    v198 = (void *)((struct class_1463b60c0 *)((struct class_1463b60c0 *)*(uint64_u *)&g_148fdc570))->vf158();
    v199 = a1->f0x0_64;
    v200 = a1->f0x8_64;
    if (v199 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v200)(v198, local_20, 7, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v200)(v199, v198, local_20, 7, 1);
    }
    v201 = (struct s_1401a3710_68 *)((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_14525c170();
    v202 = v201->f0x8_64;
    v203 = a1->f0x0_64;
    v204 = a1->f0x8_64;
    if (__builtin_expect(!!(v203 == 0), 0)) {
        *(uint32_u *)local_20 = v201->f0x12_32;
        *(uint16_u *)&local_20[4] = v201->f0x16_16;
        ((fn_t)v204)(v202, local_20, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v201->f0x16_16;
        ((fn_t)v204)(v203, v202, local_20, 1, 0, v201->f0x12_32);
    }
    v205 = a1->f0x0_64;
    v206 = a1->f0x8_64;
    v207 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148fdc570 + 744) + 8) + 40)));
    v208 = v207->f0x8_64;
    if (__builtin_expect(!!(v205 == 0), 0)) {
        *(uint32_u *)local_20 = v207->f0x12_32;
        *(uint16_u *)&local_20[4] = v207->f0x16_16;
        ((fn_t)v206)(v208, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v207->f0x16_16;
        ((fn_t)v206)(v205, v208, local_20, 1, 1, v207->f0x12_32);
    }
    v209 = sub_140134d70();
    v210 = a1->f0x0_64;
    v211 = a1->f0x8_64;
    if (v210 == 0) {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v211)(v209, local_20, 1, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v211)(v210, v209, local_20, 1, 1);
    }
    v212 = ((uint64_t)(sub_1450cc3e0(0)));
    v213 = a1->f0x0_64;
    v214 = a1->f0x8_64;
    if (__builtin_expect(!!(v213 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v214)(v212, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v214)(v213, v212, local_20, 1, 0);
    }
    v215 = (struct s_1401a3710_73 *)sub_1401a5150();
    v216 = v215->f0x8_64;
    v217 = a1->f0x0_64;
    v218 = a1->f0x8_64;
    if (__builtin_expect(!!(v217 == 0), 0)) {
        *(uint32_u *)local_20 = v215->f0x12_32;
        *(uint16_u *)&local_20[4] = v215->f0x16_16;
        ((fn_t)v218)(v216, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v215->f0x16_16;
        ((fn_t)v218)(v217, v216, local_20, 1, 1, v215->f0x12_32);
    }
    v219 = (struct s_1401a3710_74 *)sub_1401a5170();
    v220 = v219->f0x8_64;
    v221 = a1->f0x0_64;
    v222 = a1->f0x8_64;
    if (__builtin_expect(!!(v221 == 0), 0)) {
        *(uint32_u *)local_20 = v219->f0x12_32;
        *(uint16_u *)&local_20[4] = v219->f0x16_16;
        ((fn_t)v222)(v220, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_20[4] = v219->f0x16_16;
        ((fn_t)v222)(v221, v220, local_20, 1, 1, v219->f0x12_32);
    }
    sub_1401a5220(a1, 0, 0, __noarg);
    v223 = (struct s_1401a3710_75 *)sub_1401a5110();
    v224 = v223->f0x8_64;
    v225 = a1->f0x0_64;
    v226 = a1->f0x8_64;
    if (__builtin_expect(!!(v225 == 0), 0)) {
        *(uint32_u *)local_20 = v223->f0x12_32;
        *(uint16_u *)&local_20[4] = v223->f0x16_16;
        ((fn_t)v226)(v224, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v223->f0x16_16;
        ((fn_t)v226)(v225, v224, local_20, 5, 0, v223->f0x12_32);
    }
    v227 = (struct s_1401a3710_76 *)sub_1401a5130();
    v228 = v227->f0x8_64;
    v229 = a1->f0x0_64;
    v230 = a1->f0x8_64;
    if (__builtin_expect(!!(v229 == 0), 0)) {
        *(uint32_u *)local_20 = v227->f0x12_32;
        *(uint16_u *)&local_20[4] = v227->f0x16_16;
        v231 = ((fn_t)v230)(v228, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v227->f0x16_16;
        v231 = ((fn_t)v230)(v229, v228, local_20, 5, 0, v227->f0x12_32);
    }
    return v231;
}

void *sub_1401a50b0(void)
{
    return *(ptr_u *)(g_1484e2b80 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360);
}

void *sub_1401a50c0(void)
{
    return *(ptr_u *)&g_14876e850;
}

void *sub_1401a50d0(void)
{
    return *(ptr_u *)&g_14876e650;
}

void *sub_1401a50e0(void)
{
    return *(ptr_u *)&g_14876e690;
}

uint64_t sub_1401a50f0(void)
{
    return *(uint64_u *)&g_14876e6d0;
}

void *class_1463b60c0::vf158()
{
    return ((char *)((void *)this)) + 880;
}

void *sub_1401a5110(void)
{
    return *(ptr_u *)(g_14849b490 + ((uint64_t)*(uint32_u *)&g_14849bb84 << 3));
}

void *sub_1401a5130(void)
{
    return *(ptr_u *)(g_14849b4b0 + ((uint64_t)*(uint32_u *)&g_14849bb84 << 3));
}

void *sub_1401a5150(void)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_1450cce60())) + 168) + 8) + 40);
}

void *sub_1401a5170(void)
{
    return *(ptr_u *)(((char *)(sub_1450cce60())) + 8);
}

void *sub_1401a5190(void)
{
    return *(ptr_u *)(g_14876e800 + ((int64_t)(int32_t)sub_145148ce0() << 3));
}

uint64_t sub_1401a51b0(void)
{
    struct s_144e6cf90_0 *v1;

    v1 = ((struct s_140004430_0 *)(*(ptr_u *)&g_1476b2718));
    return *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
}

uint64_t sub_1401a51d0(void)
{
    struct s_144e6cf90_0 *v1;

    v1 = ((struct s_140004430_0 *)(*(ptr_u *)&g_14a922a08));
    return *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
}
