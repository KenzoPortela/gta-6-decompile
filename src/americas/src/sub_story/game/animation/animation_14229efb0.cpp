#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14229efb0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/camera/camera_140604d40.h"
#include "americas/src/sub_story/game/camera/camera_140b29300.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/script/script_141794930.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1422a1e30.h"
#include "americas/src/sub_story/game/script/script_1422a1e60.h"
#include "americas/src/sub_story/game/animation/animation_1422a1ea0.h"
#include "americas/src/sub_story/game/animation/animation_1422a1f20.h"
#include "americas/src/sub_story/game/animation/animation_1422a1f30.h"
#include "americas/src/sub_story/game/animation/animation_1422a1f50.h"
#include "americas/src/sub_story/game/animation/animation_1422a1f60.h"
#include "americas/src/sub_story/game/animation/animation_1422a1f70.h"
#include "americas/src/sub_story/game/animation/animation_1422a1f80.h"
#include "americas/src/sub_story/game/animation/animation_1422a2000.h"
#include "americas/src/sub_story/game/animation/animation_1422a2020.h"
#include "americas/src/sub_story/game/animation/animation_1422a20a0.h"
#include "americas/src/sub_story/game/animation/animation_1422a20c0.h"
#include "americas/src/sub_story/game/animation/animation_1422a20d0.h"
#include "americas/src/sub_story/game/animation/animation_1422a2150.h"
#include "americas/src/sub_story/game/animation/animation_1422a2170.h"
#include "americas/src/sub_story/game/animation/animation_1422a21f0.h"
#include "americas/src/sub_story/game/animation/animation_1422a2210.h"
#include "americas/src/sub_story/game/animation/animation_1422a2220.h"
#include "americas/src/sub_story/game/animation/animation_1422a2230.h"
#include "americas/src/sub_story/game/animation/animation_1422a2240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

uint64_t class_14619bac0::sub_14229efb0(void *a2, uint64_t a3)
{
    uint64_t v1, v3, v9, v11, v13, v15, v20, v22, v27, v29, v31, v32, v33, v35, v41, v43, v44, v46, v52,
        v54, v55, v57, v63, v65, v67, v69, v75, v77, v79, v81, v83, v89, v92, v93, v95, v101, v104, v106,
        v112, v114, v116, v117, v119, v125, v128, v129, v130, v132, v138, v140, v141, v143, v145, v150,
        v152, v157, v159, v164, v166, v171, v173, v178, v180, v182, v184, v186, v191, v193, v198, v200,
        v205, v207, v208, v210, v216;
    struct s_14229efb0_33 *v2, *v4;
    struct s_14229efb0_34 *v5;
    struct s_14229efb0_36 *v6;
    uint16_t v7, v18, v25, v39, v50, v61, v73, v87, v99, v110, v123, v136, v148, v155, v162, v169, v176,
        v189, v196, v203, v214;
    void *v8, *v10, *v19, *v21, *v26, *v28, *v30, *v40, *v42, *v51, *v53, *v62, *v64, *v74, *v76, *v78,
        *v88, *v90, *v91, *v100, *v102, *v111, *v113, *v115, *v124, *v126, *v127, *v137, *v139, *v149,
        *v151, *v156, *v158, *v163, *v165, *v170, *v172, *v177, *v179, *v190, *v192, *v197, *v199, *v204,
        *v206, *v215, *v217;
    struct s_14229efb0_38 *v12, *v14;
    struct s_14229efb0_39 *v16;
    struct s_14229efb0_41 *v17;
    struct s_14229efb0_42 *v23;
    struct s_14229efb0_44 *v24;
    struct s_14229efb0_46 *v34, *v36;
    struct s_14229efb0_47 *v37;
    struct s_14229efb0_49 *v38;
    struct s_14229efb0_51 *v45, *v47;
    struct s_14229efb0_52 *v48;
    struct s_14229efb0_54 *v49;
    struct s_14229efb0_56 *v56, *v58;
    struct s_14229efb0_57 *v59;
    struct s_14229efb0_59 *v60;
    struct s_141c86590_16 *v66;
    struct s_14229efb0_61 *v68, *v70;
    struct s_14229efb0_62 *v71;
    struct s_14229efb0_64 *v72;
    struct s_141c86590_16 *v80;
    struct s_14229efb0_66 *v82, *v84;
    struct s_14229efb0_67 *v85;
    struct s_14229efb0_69 *v86;
    struct s_14229efb0_71 *v94, *v96;
    struct s_14229efb0_72 *v97;
    struct s_14229efb0_74 *v98;
    struct s_141c86590_16 *v103;
    struct s_14229efb0_76 *v105, *v107;
    struct s_14229efb0_77 *v108;
    struct s_14229efb0_79 *v109;
    struct s_14229efb0_81 *v118, *v120;
    struct s_14229efb0_82 *v121;
    struct s_14229efb0_84 *v122;
    struct s_14229efb0_86 *v131, *v133;
    struct s_14229efb0_87 *v134;
    struct s_14229efb0_89 *v135;
    struct s_14229efb0_91 *v142, *v144;
    struct s_14229efb0_92 *v146;
    struct s_14229efb0_94 *v147;
    struct s_14229efb0_95 *v153;
    struct s_14229efb0_97 *v154;
    struct s_14229efb0_98 *v160;
    struct s_14229efb0_100 *v161;
    struct s_14229efb0_101 *v167;
    struct s_14229efb0_103 *v168;
    struct s_14229efb0_104 *v174;
    struct s_14229efb0_106 *v175;
    struct s_141c86590_16 *v181;
    struct s_14229efb0_108 *v183, *v185;
    struct s_14229efb0_109 *v187;
    struct s_14229efb0_111 *v188;
    struct s_14229efb0_112 *v194;
    struct s_14229efb0_114 *v195;
    struct s_14229efb0_115 *v201;
    struct s_14229efb0_117 *v202;
    struct s_14229efb0_119 *v209, *v211;
    struct s_14229efb0_120 *v212;
    struct s_14229efb0_122 *v213;
    uint8_t local_240[64];
    uint8_t local_200[32];
    uint8_t local_1e0[32];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(uint64_u *)&local_240[16] = a3;
    *(ptr_u *)local_60 = local_240;
    *(ptr_u *)&local_60[8] = (void *)sub_1422a1e30;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint64_u *)&local_240[8] = ((uint64_u)(sub_141c86590(local_60, 0xca5c1259, 0)));
    v1 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v2 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_14229efb0_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_1422a1e60;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1 = v4;
    v5 = ((struct s_14229efb0_34 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v6 = (struct s_14229efb0_36 *)sub_144f2e340(((void *)(*(uint64_u *)(v5->f0x80_64 + 32))), v5->f0x88_32);
    v7 = v6->f0xf08_16;
    v8 = (void *)v6->f0xf00_64;
    if (v7 != v6->f0xf0a_16) {
        v9 = v7;
        v10 = v8;
    } else {
        v10 = (void *)sub_144d9c140(8, ((uint64_t)v7 << 3) + 32);
        if (v7 != 0) {
            memcpy(v10, v8, (uint32_t)v7 << 3);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        v6->f0xf0a_16 = v7 + 4;
        v6->f0xf00_64 = (uint64_t)v10;
        v9 = v6->f0xf08_16;
    }
    v6->f0xf08_16 = v9 + 1;
    *(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint16_t)v9 << 3)) = a2;
    v5->f0xf6_8 = 1;
    *(ptr_u *)local_80 = local_240;
    *(ptr_u *)&local_80[8] = (void *)sub_1422a1ea0;
    *(ptr_u *)local_240 = this;
    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    *(uint64_u *)&local_240[24] = ((uint64_u)(sub_141c86590(local_80, 0xdb09620a, 0)));
    v11 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v12 = ((struct s_1401457e0_40 *)(*(ptr_u *)v11));
    if (v12 != NULL) {
        v13 = v12->f0x60_64;
        if (v13 != 0) {
            ((fn_t)v13)(((uint64_t)v12 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 104);
    }
    v14 = (struct s_14229efb0_38 *)sub_144f97130(104);
    if (v14 != NULL) {
        v14->f0x50_64 = (uint64_t)sub_1422a1f20;
        v14->f0x58_64 = (uint64_t)sub_140004380;
        v14->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v11 = v14;
    v15 = this->f0x3c_32 - 1;
    v16 = ((struct s_14229efb0_39 *)(*(ptr_u *)(this->f0x40_64 + (v15 << 3))));
    v17 = (struct s_14229efb0_41 *)sub_144f2e340(((void *)(*(uint64_u *)(v16->f0x80_64 + 32))), v16->f0x88_32);
    v18 = v17->f0xf08_16;
    v19 = (void *)v17->f0xf00_64;
    if (v18 != v17->f0xf0a_16) {
        v20 = v18;
        v21 = v19;
    } else {
        v21 = (void *)sub_144d9c140(8, ((uint64_t)v18 << 3) + 32);
        if (v18 != 0) {
            memcpy(v21, v19, (uint32_t)v18 << 3);
        }
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
        v17->f0xf0a_16 = v18 + 4;
        v17->f0xf00_64 = (uint64_t)v21;
        v20 = v17->f0xf08_16;
        v15 = this->f0x3c_32 - 1;
    }
    v22 = *(uint64_u *)&local_240[8];
    v17->f0xf08_16 = v20 + 1;
    *(uint64_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v20 << 3)) = v22;
    v16->f0xf6_8 = 1;
    v23 = ((struct s_14229efb0_42 *)(*(ptr_u *)(this->f0x40_64 + (v15 << 3))));
    v24 = (struct s_14229efb0_44 *)sub_144f2e340(((void *)(*(uint64_u *)(v23->f0x80_64 + 32))), v23->f0x88_32);
    v25 = v24->f0xf08_16;
    v26 = (void *)v24->f0xf00_64;
    if (v25 != v24->f0xf0a_16) {
        v27 = v25;
        v28 = v26;
    } else {
        v28 = (void *)sub_144d9c140(8, ((uint64_t)v25 << 3) + 32);
        if (v25 != 0) {
            memcpy(v28, v26, (uint32_t)v25 << 3);
        }
        if (v26 != NULL) {
            sub_144d9c130(((uint64_t)(v26)));
        }
        v24->f0xf0a_16 = v25 + 4;
        v24->f0xf00_64 = (uint64_t)v28;
        v27 = v24->f0xf08_16;
    }
    v29 = *(uint64_u *)&local_240[16];
    v24->f0xf08_16 = v27 + 1;
    v30 = (void *)(((uint64_t)this + 2311) & 0xfffffffffffffff0);
    *(uint64_u *)(((char *)(v28)) + ((uint64_t)(uint16_t)v27 << 3)) = v29;
    v23->f0xf6_8 = 1;
    v31 = this->f0x938_64;
    if (v31 != 0) {
        ((fn_t)v31)(v30);
    }
    if (v30 != NULL) {
        *(ptr_u *)v30 = this;
    }
    this->f0x928_64 = (uint64_t)sub_1422a1f30;
    this->f0x930_64 = (uint64_t)sub_1401167b0;
    v32 = *(uint64_u *)&local_240[24];
    this->f0x938_64 = (uint64_t)sub_140004380;
    this->f0x9a0_64 = (uint64_t)this;
    this->f0x9a8_64 = v32;
    *(ptr_u *)local_a0 = local_240;
    *(ptr_u *)&local_a0[8] = (void *)sub_1422a1f50;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_240[56] = ((uint64_u)(sub_141c86590(local_a0, 0xfb7fa241, 0)));
    v33 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v34 = ((struct s_1401457e0_40 *)(*(ptr_u *)v33));
    if (v34 != NULL) {
        v35 = v34->f0x60_64;
        if (v35 != 0) {
            ((fn_t)v35)(((uint64_t)v34 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 104);
    }
    v36 = (struct s_14229efb0_46 *)sub_144f97130(104);
    if (v36 != NULL) {
        v36->f0x50_64 = (uint64_t)sub_1422a1f20;
        v36->f0x58_64 = (uint64_t)sub_140004380;
        v36->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v33 = v36;
    v37 = ((struct s_14229efb0_47 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v38 = (struct s_14229efb0_49 *)sub_144f2e340(((void *)(*(uint64_u *)(v37->f0x80_64 + 32))), v37->f0x88_32);
    v39 = v38->f0xf08_16;
    v40 = (void *)v38->f0xf00_64;
    if (v39 != v38->f0xf0a_16) {
        v41 = v39;
        v42 = v40;
    } else {
        v42 = (void *)sub_144d9c140(8, ((uint64_t)v39 << 3) + 32);
        if (v39 != 0) {
            memcpy(v42, v40, (uint32_t)v39 << 3);
        }
        if (v40 != NULL) {
            sub_144d9c130(((uint64_t)(v40)));
        }
        v38->f0xf0a_16 = v39 + 4;
        v38->f0xf00_64 = (uint64_t)v42;
        v41 = v38->f0xf08_16;
    }
    v43 = *(uint64_u *)&local_240[8];
    v38->f0xf08_16 = v41 + 1;
    *(uint64_u *)(((char *)(v42)) + ((uint64_t)(uint16_t)v41 << 3)) = v43;
    v37->f0xf6_8 = 1;
    *(ptr_u *)local_c0 = local_240;
    *(ptr_u *)&local_c0[8] = (void *)sub_1422a1f60;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_240[48] = ((uint64_u)(sub_141c86590(local_c0, 0xf0f468c0, 0)));
    v44 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v45 = ((struct s_1401457e0_40 *)(*(ptr_u *)v44));
    if (v45 != NULL) {
        v46 = v45->f0x60_64;
        if (v46 != 0) {
            ((fn_t)v46)(((uint64_t)v45 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 104);
    }
    v47 = (struct s_14229efb0_51 *)sub_144f97130(104);
    if (v47 != NULL) {
        v47->f0x50_64 = (uint64_t)sub_1422a1f20;
        v47->f0x58_64 = (uint64_t)sub_140004380;
        v47->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v44 = v47;
    v48 = ((struct s_14229efb0_52 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v49 = (struct s_14229efb0_54 *)sub_144f2e340(((void *)(*(uint64_u *)(v48->f0x80_64 + 32))), v48->f0x88_32);
    v50 = v49->f0xf08_16;
    v51 = (void *)v49->f0xf00_64;
    if (v50 != v49->f0xf0a_16) {
        v52 = v50;
        v53 = v51;
    } else {
        v53 = (void *)sub_144d9c140(8, ((uint64_t)v50 << 3) + 32);
        if (v50 != 0) {
            memcpy(v53, v51, (uint32_t)v50 << 3);
        }
        if (v51 != NULL) {
            sub_144d9c130(((uint64_t)(v51)));
        }
        v49->f0xf0a_16 = v50 + 4;
        v49->f0xf00_64 = (uint64_t)v53;
        v52 = v49->f0xf08_16;
    }
    v54 = *(uint64_u *)&local_240[8];
    v49->f0xf08_16 = v52 + 1;
    *(uint64_u *)(((char *)(v53)) + ((uint64_t)(uint16_t)v52 << 3)) = v54;
    v48->f0xf6_8 = 1;
    *(ptr_u *)local_e0 = local_240;
    *(ptr_u *)&local_e0[8] = (void *)sub_1422a1f70;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_240[40] = ((uint64_u)(sub_141c86590(local_e0, 0xd1ee324b, 0)));
    v55 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v56 = ((struct s_1401457e0_40 *)(*(ptr_u *)v55));
    if (v56 != NULL) {
        v57 = v56->f0x60_64;
        if (v57 != 0) {
            ((fn_t)v57)(((uint64_t)v56 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 104);
    }
    v58 = (struct s_14229efb0_56 *)sub_144f97130(104);
    if (v58 != NULL) {
        v58->f0x50_64 = (uint64_t)sub_1422a1f20;
        v58->f0x58_64 = (uint64_t)sub_140004380;
        v58->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v55 = v58;
    v59 = ((struct s_14229efb0_57 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v60 = (struct s_14229efb0_59 *)sub_144f2e340(((void *)(*(uint64_u *)(v59->f0x80_64 + 32))), v59->f0x88_32);
    v61 = v60->f0xf08_16;
    v62 = (void *)v60->f0xf00_64;
    if (v61 != v60->f0xf0a_16) {
        v63 = v61;
        v64 = v62;
    } else {
        v64 = (void *)sub_144d9c140(8, ((uint64_t)v61 << 3) + 32);
        if (v61 != 0) {
            memcpy(v64, v62, (uint32_t)v61 << 3);
        }
        if (v62 != NULL) {
            sub_144d9c130(((uint64_t)(v62)));
        }
        v60->f0xf0a_16 = v61 + 4;
        v60->f0xf00_64 = (uint64_t)v64;
        v63 = v60->f0xf08_16;
    }
    v65 = *(uint64_u *)&local_240[8];
    v60->f0xf08_16 = v63 + 1;
    *(uint64_u *)(((char *)(v64)) + ((uint64_t)(uint16_t)v63 << 3)) = v65;
    v59->f0xf6_8 = 1;
    *(ptr_u *)local_240 = this;
    *(ptr_u *)local_100 = local_240;
    *(ptr_u *)&local_100[8] = (void *)sub_1422a1f80;
    *(ptr_u *)&local_100[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v66 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0x97b93543, 0);
    v67 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v68 = ((struct s_1401457e0_40 *)(*(ptr_u *)v67));
    if (v68 != NULL) {
        v69 = v68->f0x60_64;
        if (v69 != 0) {
            ((fn_t)v69)(((uint64_t)v68 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v68, 104);
    }
    v70 = (struct s_14229efb0_61 *)sub_144f97130(104);
    if (v70 != NULL) {
        v70->f0x50_64 = (uint64_t)sub_1422a1f20;
        v70->f0x58_64 = (uint64_t)sub_140004380;
        v70->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v67 = v70;
    v71 = ((struct s_14229efb0_62 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v72 = (struct s_14229efb0_64 *)sub_144f2e340(((void *)(*(uint64_u *)(v71->f0x80_64 + 32))), v71->f0x88_32);
    v73 = v72->f0xf08_16;
    v74 = (void *)v72->f0xf00_64;
    if (v73 != v72->f0xf0a_16) {
        v75 = v73;
        v76 = v74;
    } else {
        v76 = (void *)sub_144d9c140(8, ((uint64_t)v73 << 3) + 32);
        if (v73 != 0) {
            memcpy(v76, v74, (uint32_t)v73 << 3);
        }
        if (v74 != NULL) {
            sub_144d9c130(((uint64_t)(v74)));
        }
        v72->f0xf0a_16 = v73 + 4;
        v72->f0xf00_64 = (uint64_t)v76;
        v75 = v72->f0xf08_16;
    }
    v77 = *(uint64_u *)&local_240[8];
    v72->f0xf08_16 = v75 + 1;
    v78 = (void *)(((uint64_t)this + 2527) & 0xfffffffffffffff0);
    *(uint64_u *)(((char *)(v76)) + ((uint64_t)(uint16_t)v75 << 3)) = v77;
    v71->f0xf6_8 = 1;
    v79 = this->f0xa10_64;
    if (v79 != 0) {
        ((fn_t)v79)(v78);
    }
    if (v78 != NULL) {
        *(ptr_u *)v78 = this;
    }
    this->f0xa00_64 = (uint64_t)sub_1422a2000;
    this->f0xa08_64 = (uint64_t)sub_1401167b0;
    this->f0xa10_64 = (uint64_t)sub_140004380;
    this->f0xa78_64 = (uint64_t)this;
    this->f0xa80_64 = (uint64_t)v66;
    *(ptr_u *)local_240 = this;
    *(ptr_u *)local_120 = local_240;
    *(ptr_u *)&local_120[8] = (void *)sub_1422a2020;
    *(ptr_u *)&local_120[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v80 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0xf51bf067, 0);
    v81 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v82 = ((struct s_1401457e0_40 *)(*(ptr_u *)v81));
    if (v82 != NULL) {
        v83 = v82->f0x60_64;
        if (v83 != 0) {
            ((fn_t)v83)(((uint64_t)v82 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v82, 104);
    }
    v84 = (struct s_14229efb0_66 *)sub_144f97130(104);
    if (v84 != NULL) {
        v84->f0x50_64 = (uint64_t)sub_1422a1f20;
        v84->f0x58_64 = (uint64_t)sub_140004380;
        v84->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v81 = v84;
    v85 = ((struct s_14229efb0_67 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v86 = (struct s_14229efb0_69 *)sub_144f2e340(((void *)(*(uint64_u *)(v85->f0x80_64 + 32))), v85->f0x88_32);
    v87 = v86->f0xf08_16;
    v88 = (void *)v86->f0xf00_64;
    if (v87 != v86->f0xf0a_16) {
        v89 = v87;
        v90 = v88;
    } else {
        *(ptr_u *)&local_240[8] = v80;
        v90 = (void *)sub_144d9c140(8, ((uint64_t)v87 << 3) + 32);
        if (v87 != 0) {
            memcpy(v90, v88, (uint32_t)v87 << 3);
        }
        if (v88 != NULL) {
            sub_144d9c130(((uint64_t)(v88)));
        }
        v86->f0xf0a_16 = v87 + 4;
        v86->f0xf00_64 = (uint64_t)v90;
        v89 = v86->f0xf08_16;
        v80 = ((struct s_140147100_32 *)(*(ptr_u *)&local_240[8]));
    }
    v86->f0xf08_16 = v89 + 1;
    v91 = (void *)(((uint64_t)this + 2743) & 0xfffffffffffffff0);
    *(ptr_u *)(((char *)(v90)) + ((uint64_t)(uint16_t)v89 << 3)) = v66;
    v85->f0xf6_8 = 1;
    v92 = this->f0xae8_64;
    if (v92 != 0) {
        ((fn_t)v92)(v91);
    }
    if (v91 != NULL) {
        *(ptr_u *)v91 = this;
    }
    this->f0xad8_64 = (uint64_t)sub_1422a20a0;
    this->f0xae0_64 = (uint64_t)sub_1401167b0;
    this->f0xae8_64 = (uint64_t)sub_140004380;
    this->f0xb50_64 = (uint64_t)this;
    this->f0xb58_64 = (uint64_t)v80;
    *(ptr_u *)local_140 = local_240;
    *(ptr_u *)&local_140[8] = (void *)sub_1422a20c0;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    *(uint64_u *)&local_240[8] = ((uint64_u)(sub_141c86590(local_140, 0xe6cd53ca, 0)));
    v93 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v94 = ((struct s_1401457e0_40 *)(*(ptr_u *)v93));
    if (v94 != NULL) {
        v95 = v94->f0x60_64;
        if (v95 != 0) {
            ((fn_t)v95)(((uint64_t)v94 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v94, 104);
    }
    v96 = (struct s_14229efb0_71 *)sub_144f97130(104);
    if (v96 != NULL) {
        v96->f0x50_64 = (uint64_t)sub_1422a1f20;
        v96->f0x58_64 = (uint64_t)sub_145955790;
        v96->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v93 = v96;
    v97 = ((struct s_14229efb0_72 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v98 = (struct s_14229efb0_74 *)sub_144f2e340(((void *)(*(uint64_u *)(v97->f0x80_64 + 32))), v97->f0x88_32);
    v99 = v98->f0xf08_16;
    v100 = (void *)v98->f0xf00_64;
    if (v99 != v98->f0xf0a_16) {
        v101 = v99;
        v102 = v100;
    } else {
        v102 = (void *)sub_144d9c140(8, ((uint64_t)v99 << 3) + 32);
        if (v99 != 0) {
            memcpy(v102, v100, (uint32_t)v99 << 3);
        }
        if (v100 != NULL) {
            sub_144d9c130(((uint64_t)(v100)));
        }
        v98->f0xf0a_16 = v99 + 4;
        v98->f0xf00_64 = (uint64_t)v102;
        v101 = v98->f0xf08_16;
    }
    v98->f0xf08_16 = v101 + 1;
    *(ptr_u *)(((char *)(v102)) + ((uint64_t)(uint16_t)v101 << 3)) = v80;
    v97->f0xf6_8 = 1;
    *(ptr_u *)local_160 = local_240;
    *(ptr_u *)&local_160[8] = (void *)sub_1422a20d0;
    *(ptr_u *)local_240 = this;
    *(ptr_u *)&local_160[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    v103 = (struct s_141c86590_16 *)sub_141c86590(local_160, 0xe2cacb69, 0);
    v104 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v105 = ((struct s_1401457e0_40 *)(*(ptr_u *)v104));
    if (v105 != NULL) {
        v106 = v105->f0x60_64;
        if (v106 != 0) {
            ((fn_t)v106)(((uint64_t)v105 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v105, 104);
    }
    v107 = (struct s_14229efb0_76 *)sub_144f97130(104);
    if (v107 != NULL) {
        v107->f0x50_64 = (uint64_t)sub_1422a1f20;
        v107->f0x58_64 = (uint64_t)sub_140004380;
        v107->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v104 = v107;
    v108 = ((struct s_14229efb0_77 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v109 = (struct s_14229efb0_79 *)sub_144f2e340(((void *)(*(uint64_u *)(v108->f0x80_64 + 32))), v108->f0x88_32);
    v110 = v109->f0xf08_16;
    v111 = (void *)v109->f0xf00_64;
    if (v110 != v109->f0xf0a_16) {
        v112 = v110;
        v113 = v111;
    } else {
        v113 = (void *)sub_144d9c140(8, ((uint64_t)v110 << 3) + 32);
        if (v110 != 0) {
            memcpy(v113, v111, (uint32_t)v110 << 3);
        }
        if (v111 != NULL) {
            sub_144d9c130(((uint64_t)(v111)));
        }
        v109->f0xf0a_16 = v110 + 4;
        v109->f0xf00_64 = (uint64_t)v113;
        v112 = v109->f0xf08_16;
    }
    v114 = *(uint64_u *)&local_240[8];
    v109->f0xf08_16 = v112 + 1;
    v115 = (void *)(((uint64_t)this + 2959) & 0xfffffffffffffff0);
    *(uint64_u *)(((char *)(v113)) + ((uint64_t)(uint16_t)v112 << 3)) = v114;
    v108->f0xf6_8 = 1;
    v116 = this->f0xbc0_64;
    if (v116 != 0) {
        ((fn_t)v116)(v115);
    }
    if (v115 != NULL) {
        *(ptr_u *)v115 = this;
    }
    this->f0xbb0_64 = (uint64_t)sub_1422a2150;
    this->f0xbb8_64 = (uint64_t)sub_1401167b0;
    this->f0xbc0_64 = (uint64_t)sub_140004380;
    this->f0xc28_64 = (uint64_t)this;
    this->f0xc30_64 = (uint64_t)v103;
    *(ptr_u *)local_240 = this;
    *(ptr_u *)local_180 = local_240;
    *(ptr_u *)&local_180[8] = (void *)sub_1422a2170;
    *(ptr_u *)&local_180[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    *(uint64_u *)&local_240[8] = ((uint64_u)(sub_141c86590(local_180, 0xf090e6f5, 0)));
    v117 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v118 = ((struct s_1401457e0_40 *)(*(ptr_u *)v117));
    if (v118 != NULL) {
        v119 = v118->f0x60_64;
        if (v119 != 0) {
            ((fn_t)v119)(((uint64_t)v118 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v118, 104);
    }
    v120 = (struct s_14229efb0_81 *)sub_144f97130(104);
    if (v120 != NULL) {
        v120->f0x50_64 = (uint64_t)sub_1422a1f20;
        v120->f0x58_64 = (uint64_t)sub_145955790;
        v120->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v117 = v120;
    v121 = ((struct s_14229efb0_82 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v122 = (struct s_14229efb0_84 *)sub_144f2e340(((void *)(*(uint64_u *)(v121->f0x80_64 + 32))), v121->f0x88_32);
    v123 = v122->f0xf08_16;
    v124 = (void *)v122->f0xf00_64;
    if (v123 != v122->f0xf0a_16) {
        v125 = v123;
        v126 = v124;
    } else {
        v126 = (void *)sub_144d9c140(8, ((uint64_t)v123 << 3) + 32);
        if (v123 != 0) {
            memcpy(v126, v124, (uint32_t)v123 << 3);
        }
        if (v124 != NULL) {
            sub_144d9c130(((uint64_t)(v124)));
        }
        v122->f0xf0a_16 = v123 + 4;
        v122->f0xf00_64 = (uint64_t)v126;
        v125 = v122->f0xf08_16;
    }
    v122->f0xf08_16 = v125 + 1;
    v127 = (void *)(((uint64_t)this + 3175) & 0xfffffffffffffff0);
    *(ptr_u *)(((char *)(v126)) + ((uint64_t)(uint16_t)v125 << 3)) = v103;
    v121->f0xf6_8 = 1;
    v128 = this->f0xc98_64;
    if (v128 != 0) {
        ((fn_t)v128)(v127);
    }
    if (v127 != NULL) {
        *(ptr_u *)v127 = this;
    }
    this->f0xc88_64 = (uint64_t)sub_1422a21f0;
    this->f0xc90_64 = (uint64_t)sub_1401167b0;
    v129 = *(uint64_u *)&local_240[8];
    this->f0xc98_64 = (uint64_t)sub_140004380;
    this->f0xd00_64 = (uint64_t)this;
    this->f0xd08_64 = v129;
    *(ptr_u *)local_1a0 = local_240;
    *(ptr_u *)&local_1a0[8] = (void *)sub_140604d40;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_240[16] = ((uint64_u)(sub_141c86590(local_1a0, 0xbe4f0272, 0)));
    v130 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v131 = ((struct s_1401457e0_40 *)(*(ptr_u *)v130));
    if (v131 != NULL) {
        v132 = v131->f0x60_64;
        if (v132 != 0) {
            ((fn_t)v132)(((uint64_t)v131 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v131, 104);
    }
    v133 = (struct s_14229efb0_86 *)sub_144f97130(104);
    if (v133 != NULL) {
        v133->f0x50_64 = (uint64_t)sub_1422a1f20;
        v133->f0x58_64 = (uint64_t)sub_140004380;
        v133->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v130 = v133;
    v134 = ((struct s_14229efb0_87 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v135 = (struct s_14229efb0_89 *)sub_144f2e340(((void *)(*(uint64_u *)(v134->f0x80_64 + 32))), v134->f0x88_32);
    v136 = v135->f0xf08_16;
    v137 = (void *)v135->f0xf00_64;
    if (v136 != v135->f0xf0a_16) {
        v138 = v136;
        v139 = v137;
    } else {
        v139 = (void *)sub_144d9c140(8, ((uint64_t)v136 << 3) + 32);
        if (v136 != 0) {
            memcpy(v139, v137, (uint32_t)v136 << 3);
        }
        if (v137 != NULL) {
            sub_144d9c130(((uint64_t)(v137)));
        }
        v135->f0xf0a_16 = v136 + 4;
        v135->f0xf00_64 = (uint64_t)v139;
        v138 = v135->f0xf08_16;
    }
    v140 = *(uint64_u *)&local_240[8];
    v135->f0xf08_16 = v138 + 1;
    *(uint64_u *)(((char *)(v139)) + ((uint64_t)(uint16_t)v138 << 3)) = v140;
    v134->f0xf6_8 = 1;
    *(ptr_u *)local_1c0 = local_240;
    *(ptr_u *)&local_1c0[8] = (void *)sub_140b29300;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_240[32] = ((uint64_u)(sub_141c86590(local_1c0, 0x2bdedd90, 0)));
    v141 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v142 = ((struct s_1401457e0_40 *)(*(ptr_u *)v141));
    if (v142 != NULL) {
        v143 = v142->f0x60_64;
        if (v143 != 0) {
            ((fn_t)v143)(((uint64_t)v142 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v142, 104);
    }
    v144 = (struct s_14229efb0_91 *)sub_144f97130(104);
    if (v144 != NULL) {
        v144->f0x50_64 = (uint64_t)sub_1422a1f20;
        v144->f0x58_64 = (uint64_t)sub_140004380;
        v144->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v141 = v144;
    v145 = this->f0x3c_32 - 1;
    v146 = ((struct s_14229efb0_92 *)(*(ptr_u *)(this->f0x40_64 + (v145 << 3))));
    v147 = (struct s_14229efb0_94 *)sub_144f2e340(((void *)(*(uint64_u *)(v146->f0x80_64 + 32))), v146->f0x88_32);
    v148 = v147->f0xf08_16;
    v149 = (void *)v147->f0xf00_64;
    if (v148 != v147->f0xf0a_16) {
        v150 = v148;
        v151 = v149;
    } else {
        v151 = (void *)sub_144d9c140(8, ((uint64_t)v148 << 3) + 32);
        if (v148 != 0) {
            memcpy(v151, v149, (uint32_t)v148 << 3);
        }
        if (v149 != NULL) {
            sub_144d9c130(((uint64_t)(v149)));
        }
        v147->f0xf0a_16 = v148 + 4;
        v147->f0xf00_64 = (uint64_t)v151;
        v150 = v147->f0xf08_16;
        v145 = this->f0x3c_32 - 1;
    }
    v152 = *(uint64_u *)&local_240[16];
    v147->f0xf08_16 = v150 + 1;
    *(uint64_u *)(((char *)(v151)) + ((uint64_t)(uint16_t)v150 << 3)) = v152;
    v146->f0xf6_8 = 1;
    v153 = ((struct s_14229efb0_95 *)(*(ptr_u *)(this->f0x40_64 + (v145 << 3))));
    v154 = (struct s_14229efb0_97 *)sub_144f2e340(((void *)(*(uint64_u *)(v153->f0x80_64 + 32))), v153->f0x88_32);
    v155 = v154->f0xf08_16;
    v156 = (void *)v154->f0xf00_64;
    if (v155 != v154->f0xf0a_16) {
        v157 = v155;
        v158 = v156;
    } else {
        v158 = (void *)sub_144d9c140(8, ((uint64_t)v155 << 3) + 32);
        if (v155 != 0) {
            memcpy(v158, v156, (uint32_t)v155 << 3);
        }
        if (v156 != NULL) {
            sub_144d9c130(((uint64_t)(v156)));
        }
        v154->f0xf0a_16 = v155 + 4;
        v154->f0xf00_64 = (uint64_t)v158;
        v157 = v154->f0xf08_16;
        v145 = this->f0x3c_32 - 1;
    }
    v159 = *(uint64_u *)&local_240[24];
    v154->f0xf08_16 = v157 + 1;
    *(uint64_u *)(((char *)(v158)) + ((uint64_t)(uint16_t)v157 << 3)) = v159;
    v153->f0xf6_8 = 1;
    v160 = ((struct s_14229efb0_98 *)(*(ptr_u *)(this->f0x40_64 + (v145 << 3))));
    v161 = (struct s_14229efb0_100 *)sub_144f2e340(((void *)(*(uint64_u *)(v160->f0x80_64 + 32))), v160->f0x88_32);
    v162 = v161->f0xf08_16;
    v163 = (void *)v161->f0xf00_64;
    if (v162 != v161->f0xf0a_16) {
        v164 = v162;
        v165 = v163;
    } else {
        v165 = (void *)sub_144d9c140(8, ((uint64_t)v162 << 3) + 32);
        if (v162 != 0) {
            memcpy(v165, v163, (uint32_t)v162 << 3);
        }
        if (v163 != NULL) {
            sub_144d9c130(((uint64_t)(v163)));
        }
        v161->f0xf0a_16 = v162 + 4;
        v161->f0xf00_64 = (uint64_t)v165;
        v164 = v161->f0xf08_16;
        v145 = this->f0x3c_32 - 1;
    }
    v166 = *(uint64_u *)&local_240[56];
    v161->f0xf08_16 = v164 + 1;
    *(uint64_u *)(((char *)(v165)) + ((uint64_t)(uint16_t)v164 << 3)) = v166;
    v160->f0xf6_8 = 1;
    v167 = ((struct s_14229efb0_101 *)(*(ptr_u *)(this->f0x40_64 + (v145 << 3))));
    v168 = (struct s_14229efb0_103 *)sub_144f2e340(((void *)(*(uint64_u *)(v167->f0x80_64 + 32))), v167->f0x88_32);
    v169 = v168->f0xf08_16;
    v170 = (void *)v168->f0xf00_64;
    if (v169 != v168->f0xf0a_16) {
        v171 = v169;
        v172 = v170;
    } else {
        v172 = (void *)sub_144d9c140(8, ((uint64_t)v169 << 3) + 32);
        if (v169 != 0) {
            memcpy(v172, v170, (uint32_t)v169 << 3);
        }
        if (v170 != NULL) {
            sub_144d9c130(((uint64_t)(v170)));
        }
        v168->f0xf0a_16 = v169 + 4;
        v168->f0xf00_64 = (uint64_t)v172;
        v171 = v168->f0xf08_16;
        v145 = this->f0x3c_32 - 1;
    }
    v173 = *(uint64_u *)&local_240[48];
    v168->f0xf08_16 = v171 + 1;
    *(uint64_u *)(((char *)(v172)) + ((uint64_t)(uint16_t)v171 << 3)) = v173;
    v167->f0xf6_8 = 1;
    v174 = ((struct s_14229efb0_104 *)(*(ptr_u *)(this->f0x40_64 + (v145 << 3))));
    v175 = (struct s_14229efb0_106 *)sub_144f2e340(((void *)(*(uint64_u *)(v174->f0x80_64 + 32))), v174->f0x88_32);
    v176 = v175->f0xf08_16;
    v177 = (void *)v175->f0xf00_64;
    if (v176 != v175->f0xf0a_16) {
        v178 = v176;
        v179 = v177;
    } else {
        v179 = (void *)sub_144d9c140(8, ((uint64_t)v176 << 3) + 32);
        if (v176 != 0) {
            memcpy(v179, v177, (uint32_t)v176 << 3);
        }
        if (v177 != NULL) {
            sub_144d9c130(((uint64_t)(v177)));
        }
        v175->f0xf0a_16 = v176 + 4;
        v175->f0xf00_64 = (uint64_t)v179;
        v178 = v175->f0xf08_16;
    }
    v180 = *(uint64_u *)&local_240[40];
    v175->f0xf08_16 = v178 + 1;
    *(uint64_u *)(((char *)(v179)) + ((uint64_t)(uint16_t)v178 << 3)) = v180;
    v174->f0xf6_8 = 1;
    *(ptr_u *)local_1e0 = local_240;
    *(ptr_u *)&local_1e0[8] = (void *)sub_1422a2210;
    *(ptr_u *)&local_1e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    v181 = (struct s_141c86590_16 *)sub_141c86590(local_1e0, 0x763b5cd1, 0);
    v182 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v183 = ((struct s_1401457e0_40 *)(*(ptr_u *)v182));
    if (v183 != NULL) {
        v184 = v183->f0x60_64;
        if (v184 != 0) {
            ((fn_t)v184)(((uint64_t)v183 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v183, 104);
    }
    v185 = (struct s_14229efb0_108 *)sub_144f97130(104);
    if (v185 != NULL) {
        v185->f0x50_64 = (uint64_t)sub_1422a2220;
        v185->f0x58_64 = (uint64_t)sub_140004380;
        v185->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v182 = v185;
    v186 = this->f0x3c_32 - 1;
    v187 = ((struct s_14229efb0_109 *)(*(ptr_u *)(this->f0x40_64 + (v186 << 3))));
    v188 = (struct s_14229efb0_111 *)sub_144f2e340(((void *)(*(uint64_u *)(v187->f0x80_64 + 32))), v187->f0x88_32);
    v189 = v188->f0xf08_16;
    v190 = (void *)v188->f0xf00_64;
    if (v189 != v188->f0xf0a_16) {
        v191 = v189;
        v192 = v190;
    } else {
        v192 = (void *)sub_144d9c140(8, ((uint64_t)v189 << 3) + 32);
        if (v189 != 0) {
            memcpy(v192, v190, (uint32_t)v189 << 3);
        }
        if (v190 != NULL) {
            sub_144d9c130(((uint64_t)(v190)));
        }
        v188->f0xf0a_16 = v189 + 4;
        v188->f0xf00_64 = (uint64_t)v192;
        v191 = v188->f0xf08_16;
        v186 = this->f0x3c_32 - 1;
    }
    v193 = *(uint64_u *)&local_240[24];
    v188->f0xf08_16 = v191 + 1;
    *(uint64_u *)(((char *)(v192)) + ((uint64_t)(uint16_t)v191 << 3)) = v193;
    v187->f0xf6_8 = 1;
    v194 = ((struct s_14229efb0_112 *)(*(ptr_u *)(this->f0x40_64 + (v186 << 3))));
    v195 = (struct s_14229efb0_114 *)sub_144f2e340(((void *)(*(uint64_u *)(v194->f0x80_64 + 32))), v194->f0x88_32);
    v196 = v195->f0xf08_16;
    v197 = (void *)v195->f0xf00_64;
    if (v196 != v195->f0xf0a_16) {
        v198 = v196;
        v199 = v197;
    } else {
        v199 = (void *)sub_144d9c140(8, ((uint64_t)v196 << 3) + 32);
        if (v196 != 0) {
            memcpy(v199, v197, (uint32_t)v196 << 3);
        }
        if (v197 != NULL) {
            sub_144d9c130(((uint64_t)(v197)));
        }
        v195->f0xf0a_16 = v196 + 4;
        v195->f0xf00_64 = (uint64_t)v199;
        v198 = v195->f0xf08_16;
        v186 = this->f0x3c_32 - 1;
    }
    v200 = *(uint64_u *)&local_240[8];
    v195->f0xf08_16 = v198 + 1;
    *(uint64_u *)(((char *)(v199)) + ((uint64_t)(uint16_t)v198 << 3)) = v200;
    v194->f0xf6_8 = 1;
    v201 = ((struct s_14229efb0_115 *)(*(ptr_u *)(this->f0x40_64 + (v186 << 3))));
    v202 = (struct s_14229efb0_117 *)sub_144f2e340(((void *)(*(uint64_u *)(v201->f0x80_64 + 32))), v201->f0x88_32);
    v203 = v202->f0xf08_16;
    v204 = (void *)v202->f0xf00_64;
    if (v203 != v202->f0xf0a_16) {
        v205 = v203;
        v206 = v204;
    } else {
        v206 = (void *)sub_144d9c140(8, ((uint64_t)v203 << 3) + 32);
        if (v203 != 0) {
            memcpy(v206, v204, (uint32_t)v203 << 3);
        }
        if (v204 != NULL) {
            sub_144d9c130(((uint64_t)(v204)));
        }
        v202->f0xf0a_16 = v203 + 4;
        v202->f0xf00_64 = (uint64_t)v206;
        v205 = v202->f0xf08_16;
    }
    v207 = *(uint64_u *)&local_240[16];
    v202->f0xf08_16 = v205 + 1;
    *(uint64_u *)(((char *)(v206)) + ((uint64_t)(uint16_t)v205 << 3)) = v207;
    v201->f0xf6_8 = 1;
    *(ptr_u *)local_200 = local_240;
    *(ptr_u *)&local_200[8] = (void *)sub_1422a2230;
    *(ptr_u *)&local_200[16] = (void *)sub_140004380;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    sub_141c86590(local_200, 0xb49aaa9, 0);
    v208 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v209 = ((struct s_1401457e0_40 *)(*(ptr_u *)v208));
    if (v209 != NULL) {
        v210 = v209->f0x60_64;
        if (v210 != 0) {
            ((fn_t)v210)(((uint64_t)v209 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v209, 104);
    }
    v211 = (struct s_14229efb0_119 *)sub_144f97130(104);
    if (v211 != NULL) {
        v211->f0x50_64 = (uint64_t)sub_1422a2240;
        v211->f0x58_64 = (uint64_t)sub_140004380;
        v211->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v208 = v211;
    v212 = ((struct s_14229efb0_120 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v213 = (struct s_14229efb0_122 *)sub_144f2e340(((void *)(*(uint64_u *)(v212->f0x80_64 + 32))), v212->f0x88_32);
    v214 = v213->f0xf08_16;
    v215 = (void *)v213->f0xf00_64;
    if (v214 != v213->f0xf0a_16) {
        v216 = v214;
        v217 = v215;
    } else {
        v217 = (void *)sub_144d9c140(8, ((uint64_t)v214 << 3) + 32);
        if (v214 != 0) {
            memcpy(v217, v215, (uint32_t)v214 << 3);
        }
        if (v215 != NULL) {
            sub_144d9c130(((uint64_t)(v215)));
        }
        v213->f0xf0a_16 = v214 + 4;
        v213->f0xf00_64 = (uint64_t)v217;
        v216 = v213->f0xf08_16;
    }
    v213->f0xf08_16 = v216 + 1;
    *(ptr_u *)(((char *)(v217)) + ((uint64_t)(uint16_t)v216 << 3)) = v181;
    v212->f0xf6_8 = 1;
    sub_141704df0(1);
    sub_141794930(254);
    return *(uint64_u *)&local_240[32];
}
