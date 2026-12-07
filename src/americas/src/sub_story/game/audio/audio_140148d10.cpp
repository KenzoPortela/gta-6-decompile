#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140148d10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/text/text_14042a1d0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/peds/peds_1404bd630.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/audio/audio_14065fac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406aeab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c6340.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/system/system_1409840e0.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/system/system_140d2ed10.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f698d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f698e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69990.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/audio/audio_1422b30c0.h"
#include "americas/src/sub_story/game/audio/audio_1422b30e0.h"
#include "americas/src/sub_story/game/audio/audio_1422b3100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/task/ai_145765630.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

int16_t class_14619bf40::vf17()
{
    struct class_14619bf40 *self = this;
    uint64_t v1, v3, v5, v6, v12, v16, v23, v30, v34, v38, v42, v47, v50, v55, v58, v60, v62, v65, v70,
        v75, v80, v83, v84, v88, v93, v100, v103, v108, v111, v116, v118, v123, v125, v132, v134, v141,
        v145, v150, v153, v159, v161, v168, v176, v178, v185, v191, v193, v195, v199;
    struct s_140148d10_33 *v2, *v4;
    struct s_141c86590_16 *v7;
    struct s_140148d10_34 *v8;
    struct s_140148d10_36 *v9;
    uint16_t v10, v21, v28, v45, v53, v68, v78, v91, v98, v106, v114, v121, v130, v139, v148, v157, v166,
        v174, v183, v189, v197;
    void *v11, *v13, *v22, *v24, *v29, *v31, *v46, *v48, *v54, *v56, *v69, *v71, *v79, *v81, *v92, *v94,
        *v99, *v101, *v107, *v109, *v115, *v117, *v122, *v124, *v131, *v133, *v140, *v142, *v149, *v151,
        *v158, *v160, *v167, *v169, *v175, *v177, *v184, *v186, *v190, *v192, *v198, *v200;
    struct s_140148d10_37 *v14;
    struct s_140148d10_38 *v15;
    struct s_140148d10_39 *v17;
    struct s_141c86590_16 *v18;
    struct s_140148d10_41 *v19;
    struct s_140148d10_43 *v20;
    struct s_140148d10_44 *v25;
    struct s_140148d10_45 *v26;
    struct s_140148d10_47 *v27;
    struct s_140148d10_48 *v32;
    struct s_140148d10_49 *v33, *v35;
    struct s_140148d10_50 *v36;
    struct s_140148d10_51 *v37;
    struct s_140148d10_52 *v39;
    struct s_141c86590_16 *v40;
    uint32_t v41, v64, v73, v74, v85, v87, v201;
    struct s_140148d10_54 *v43;
    struct s_140148d10_56 *v44;
    struct s_140148d10_57 *v49;
    struct s_140148d10_58 *v51;
    struct s_140148d10_60 *v52;
    struct s_140148d10_61 *v57;
    struct s_140148d10_63 *v59, *v61;
    struct s_141d07dd0_16 *v63;
    struct s_140148d10_64 *v66;
    struct s_140148d10_66 *v67;
    struct s_140148d10_67 *v72;
    struct s_140148d10_68 *v76;
    struct s_140148d10_70 *v77;
    struct s_140148d10_71 *v82;
    struct s_141c86590_16 *v86;
    struct s_140148d10_72 *v89;
    struct s_140148d10_74 *v90;
    struct s_140148d10_75 *v95;
    struct s_140148d10_76 *v96;
    struct s_140148d10_78 *v97;
    struct s_140148d10_79 *v102;
    struct s_140148d10_80 *v104;
    struct s_140148d10_82 *v105;
    struct s_140148d10_83 *v110;
    struct s_140148d10_84 *v112;
    struct s_140148d10_86 *v113;
    struct s_140148d10_87 *v119;
    struct s_140148d10_89 *v120;
    struct s_141c86590_16 *v126;
    struct s_140148d10_90 *v127;
    struct s_140148d10_91 *v128;
    struct s_140148d10_93 *v129;
    struct s_141c86590_16 *v135;
    struct s_140148d10_94 *v136;
    struct s_140148d10_95 *v137;
    struct s_140148d10_97 *v138;
    struct s_141c86590_16 *v143;
    struct s_140148d10_98 *v144;
    struct s_140148d10_99 *v146;
    struct s_140148d10_101 *v147;
    struct s_140148d10_102 *v152;
    struct s_141c86590_16 *v154;
    struct s_140148d10_104 *v155;
    struct s_140148d10_106 *v156;
    struct s_141c86590_16 *v162;
    struct s_140148d10_107 *v163;
    struct s_140148d10_108 *v164;
    struct s_140148d10_110 *v165;
    struct s_141c86590_16 *v170;
    struct s_140148d10_111 *v171;
    struct s_140148d10_112 *v172;
    struct s_140148d10_114 *v173;
    struct s_141c86590_16 *v179;
    struct s_140148d10_115 *v180;
    struct s_140148d10_116 *v181;
    struct s_140148d10_118 *v182;
    struct s_140148d10_119 *v187;
    struct s_140148d10_121 *v188;
    struct s_140148d10_122 *v194;
    struct s_140148d10_123 *v196;
    uint64_t local_2d8;
    uint8_t local_2d0[48];
    uint8_t local_2a0[32];
    uint8_t local_280[32];
    uint8_t local_260[32];
    uint8_t local_240[32];
    uint8_t local_220[32];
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

    *(ptr_u *)local_60 = local_2d0;
    *(ptr_u *)&local_60[8] = (void *)sub_1422b30c0;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = ((uint64_t)(sub_141c86590(local_60, 0x89c1024b, 0) + 232));
    v2 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_140148d10_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_14042a1d0;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1 = v4;
    v5 = self->f0x890_64;
    if (v5 != 0) {
        ((fn_t)v5)(((uint64_t)self + 2143) & 0xfffffffffffffff0);
    }
    self->f0x880_64 = (uint64_t)sub_1406c6340;
    self->f0x888_64 = (uint64_t)sub_1422b2820;
    self->f0x890_64 = (uint64_t)sub_140004380;
    v6 = self->f0x8d8_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)self + 2215) & 0xfffffffffffffff0, sub_1422b2820);
    }
    self->f0x8c8_64 = (uint64_t)sub_1410c0fc0;
    self->f0x8d0_64 = (uint64_t)sub_1422b2820;
    self->f0x8d8_64 = (uint64_t)sub_140004380;
    *(ptr_u *)local_80 = local_2d0;
    *(ptr_u *)&local_80[8] = (void *)sub_1401fef90;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    *(uint64_u *)&local_2d0[32] = ((uint64_u)(sub_141c86590(local_80, 0x81e70e96, 0)));
    *(ptr_u *)local_a0 = local_2d0;
    *(ptr_u *)&local_a0[8] = (void *)sub_140b25cb0;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v7 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0xe432709c, 0);
    *(ptr_u *)local_c0 = local_2d0;
    *(ptr_u *)&local_c0[8] = (void *)sub_1422b30e0;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_2d0[8] = ((uint64_u)(sub_141c86590(local_c0, 0x4c22f4e9, 0)));
    v8 = ((struct s_140148d10_34 *)(*(ptr_u *)(self->f0x40_64 + ((uint64_t)(self->f0x3c_32 - 1) << 3))));
    v9 = (struct s_140148d10_36 *)sub_144f2e340(((void *)(*(uint64_u *)(v8->f0x80_64 + 32))), v8->f0x88_32);
    v10 = v9->f0xf08_16;
    v11 = (void *)v9->f0xf00_64;
    local_2d8 = (uint64_t)self;
    if (v10 != v9->f0xf0a_16) {
        v12 = v10;
        v13 = v11;
    } else {
        v13 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + 32);
        if (v10 != 0) {
            memcpy(v13, v11, (uint32_t)v10 << 3);
        }
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        v9->f0xf0a_16 = v10 + 4;
        v9->f0xf00_64 = (uint64_t)v13;
        v12 = v9->f0xf08_16;
        self = (struct class_14619bf40 *)local_2d8;
    }
    v14 = ((struct s_140148d10_37 *)(*(ptr_u *)&local_2d0[8]));
    v9->f0xf08_16 = v12 + 1;
    *(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint16_t)v12 << 3)) = v7;
    v8->f0xf6_8 = 1;
    v15 = (struct s_140148d10_38 *)v14->f0xe8_64;
    if (v15 != NULL) {
        v16 = v15->f0x60_64;
        if (v16 != 0) {
            ((fn_t)v16)(((uint64_t)v15 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 104);
    }
    v17 = (struct s_140148d10_39 *)sub_144f97130(104);
    if (v17 != NULL) {
        v17->f0x50_64 = (uint64_t)sub_14065fac0;
        v17->f0x58_64 = (uint64_t)sub_140004380;
        v17->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)(*(uint64_u *)&local_2d0[8] + 232) = v17;
    *(ptr_u *)local_2d0 = self;
    *(ptr_u *)local_e0 = local_2d0;
    *(ptr_u *)&local_e0[8] = (void *)sub_1422b3100;
    *(ptr_u *)&local_e0[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v18 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0xba9365f9, 0);
    v19 = ((struct s_140148d10_41 *)(*(ptr_u *)(self->f0x40_64 + ((uint64_t)(self->f0x3c_32 - 1) << 3))));
    v20 = (struct s_140148d10_43 *)sub_144f2e340(((void *)(*(uint64_u *)(v19->f0x80_64 + 32))), v19->f0x88_32);
    v21 = v20->f0xf08_16;
    v22 = (void *)v20->f0xf00_64;
    if (v21 != v20->f0xf0a_16) {
        v23 = v21;
        v24 = v22;
    } else {
        v24 = (void *)sub_144d9c140(8, ((uint64_t)v21 << 3) + 32);
        if (v21 != 0) {
            memcpy(v24, v22, (uint32_t)v21 << 3);
        }
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
        v20->f0xf0a_16 = v21 + 4;
        v20->f0xf00_64 = (uint64_t)v24;
        v23 = v20->f0xf08_16;
    }
    v20->f0xf08_16 = v23 + 1;
    v25 = (struct s_140148d10_44 *)local_2d8;
    *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint16_t)v23 << 3)) = v7;
    v19->f0xf6_8 = 1;
    v25->f0x8f8_64 = (uint64_t)v25;
    v25->f0x900_64 = (uint64_t)v18;
    *(ptr_u *)local_100 = local_2d0;
    *(ptr_u *)&local_100[8] = (void *)sub_140609df0;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    *(uint64_u *)&local_2d0[16] = ((uint64_u)(sub_141c86590(local_100, 0x6139ff51, 0)));
    v26 = ((struct s_140148d10_45 *)(*(ptr_u *)(v25->f0x40_64 + ((uint64_t)(v25->f0x3c_32 - 1) << 3))));
    v27 = (struct s_140148d10_47 *)sub_144f2e340(((void *)(*(uint64_u *)(v26->f0x80_64 + 32))), v26->f0x88_32);
    v28 = v27->f0xf08_16;
    v29 = (void *)v27->f0xf00_64;
    if (v28 != v27->f0xf0a_16) {
        v30 = v28;
        v31 = v29;
    } else {
        v31 = (void *)sub_144d9c140(8, ((uint64_t)v28 << 3) + 32);
        if (v28 != 0) {
            memcpy(v31, v29, (uint32_t)v28 << 3);
        }
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
        v27->f0xf0a_16 = v28 + 4;
        v27->f0xf00_64 = (uint64_t)v31;
        v30 = v27->f0xf08_16;
        v25 = (struct s_140148d10_44 *)local_2d8;
    }
    v27->f0xf08_16 = v30 + 1;
    v32 = ((struct s_140148d10_48 *)(*(ptr_u *)&local_2d0[16]));
    *(ptr_u *)(((char *)(v31)) + ((uint64_t)(uint16_t)v30 << 3)) = v18;
    v26->f0xf6_8 = 1;
    v33 = (struct s_140148d10_49 *)v32->f0xe8_64;
    if (v33 != NULL) {
        v34 = v33->f0x60_64;
        if (v34 != 0) {
            ((fn_t)v34)(((uint64_t)v33 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 104);
    }
    v35 = (struct s_140148d10_49 *)sub_144f97130(104);
    if (v35 != NULL) {
        v35->f0x50_64 = (uint64_t)sub_140440660;
        v35->f0x58_64 = (uint64_t)sub_140004380;
        v35->f0x60_64 = (uint64_t)sub_140004380;
    }
    v32->f0xe8_64 = (uint64_t)v35;
    *(ptr_u *)local_120 = local_2d0;
    *(ptr_u *)&local_120[8] = (void *)sub_1422b3210;
    *(ptr_u *)&local_120[16] = (void *)sub_145955790;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v36 = (struct s_140148d10_50 *)sub_141c86590(local_120, 0xbb452d77, 0);
    sub_1412ec180(17, 0, 0);
    v37 = (struct s_140148d10_51 *)v36->f0xe8_64;
    *(ptr_u *)&local_2d0[24] = v36;
    if (v37 != NULL) {
        v38 = v37->f0x60_64;
        if (v38 != 0) {
            ((fn_t)v38)(((uint64_t)v37 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 104);
    }
    v39 = (struct s_140148d10_52 *)sub_144f97130(104);
    if (v39 != NULL) {
        v39->f0x50_64 = (uint64_t)sub_1408654a0;
        v39->f0x58_64 = (uint64_t)sub_140004380;
        v39->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)(*(uint64_u *)&local_2d0[24] + 232) = v39;
    *(ptr_u *)local_140 = local_2d0;
    *(ptr_u *)&local_140[8] = (void *)sub_140386b20;
    *(ptr_u *)&local_140[16] = (void *)sub_145955790;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    v40 = (struct s_141c86590_16 *)sub_141c86590(local_140, 0xade1233c, 0);
    v41 = v25->f0x3c_32;
    *(ptr_u *)&local_2d0[40] = v40;
    v42 = v41 - 1;
    v43 = ((struct s_140148d10_54 *)(*(ptr_u *)(v25->f0x40_64 + (v42 << 3))));
    v44 = (struct s_140148d10_56 *)sub_144f2e340(((void *)(*(uint64_u *)(v43->f0x80_64 + 32))), v43->f0x88_32);
    v45 = v44->f0xf08_16;
    v46 = (void *)v44->f0xf00_64;
    if (v45 != v44->f0xf0a_16) {
        v47 = v45;
        v48 = v46;
        v49 = (struct s_140148d10_57 *)local_2d8;
    } else {
        v48 = (void *)sub_144d9c140(8, ((uint64_t)v45 << 3) + 32);
        if (v45 != 0) {
            memcpy(v48, v46, (uint32_t)v45 << 3);
        }
        if (v46 != NULL) {
            sub_144d9c130(((uint64_t)(v46)));
        }
        v49 = (struct s_140148d10_57 *)local_2d8;
        v44->f0xf0a_16 = v45 + 4;
        v44->f0xf00_64 = (uint64_t)v48;
        v47 = v44->f0xf08_16;
        v42 = v49->f0x3c_32 - 1;
    }
    v50 = *(uint64_u *)&local_2d0[24];
    v44->f0xf08_16 = v47 + 1;
    *(uint64_u *)(((char *)(v48)) + ((uint64_t)(uint16_t)v47 << 3)) = v50;
    v43->f0xf6_8 = 1;
    v51 = ((struct s_140148d10_58 *)(*(ptr_u *)(v49->f0x40_64 + (v42 << 3))));
    v52 = (struct s_140148d10_60 *)sub_144f2e340(((void *)(*(uint64_u *)(v51->f0x80_64 + 32))), v51->f0x88_32);
    v53 = v52->f0xf08_16;
    v54 = (void *)v52->f0xf00_64;
    if (v53 != v52->f0xf0a_16) {
        v55 = v53;
        v56 = v54;
    } else {
        v56 = (void *)sub_144d9c140(8, ((uint64_t)v53 << 3) + 32);
        if (v53 != 0) {
            memcpy(v56, v54, (uint32_t)v53 << 3);
        }
        if (v54 != NULL) {
            sub_144d9c130(((uint64_t)(v54)));
        }
        v52->f0xf0a_16 = v53 + 4;
        v52->f0xf00_64 = (uint64_t)v56;
        v55 = v52->f0xf08_16;
    }
    v52->f0xf08_16 = v55 + 1;
    *(ptr_u *)(((char *)(v56)) + ((uint64_t)(uint16_t)v55 << 3)) = v32;
    v51->f0xf6_8 = 1;
    v57 = (struct s_140148d10_61 *)local_2d8;
    *(ptr_u *)local_160 = local_2d0;
    *(ptr_u *)&local_160[8] = (void *)sub_145765630;
    *(ptr_u *)&local_160[16] = (void *)sub_1456bdf20;
    *(ptr_u *)local_2d0 = v57;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    v58 = ((uint64_t)(sub_141c86590(local_160, 0x12ddcce8, 0) + 232));
    v59 = ((struct s_1401457e0_40 *)(*(ptr_u *)v58));
    if (v59 != NULL) {
        v60 = v59->f0x60_64;
        if (v60 != 0) {
            ((fn_t)v60)(((uint64_t)v59 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v59, 104);
    }
    v61 = (struct s_140148d10_63 *)sub_144f97130(104);
    if (v61 != NULL) {
        v62 = ((uint64_t)v61 + 15) & 0xfffffffffffffff0;
        if (v62 != 0) {
            *(ptr_u *)v62 = v57;
        }
        v61->f0x50_64 = (uint64_t)sub_141f698d0;
        v61->f0x58_64 = (uint64_t)sub_1401167b0;
        v61->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v58 = v61;
    v57->f0x910_32 = v57->f0x3c_32;
    v63 = (struct s_141d07dd0_16 *)sub_141d07dd0(((struct s_140141730_0 *)(v57)), 0xf65050b);
    v64 = v57->f0x3c_32;
    v65 = v64 - 1;
    v66 = ((struct s_140148d10_64 *)(*(ptr_u *)(v57->f0x40_64 + (v65 << 3))));
    v67 = (struct s_140148d10_66 *)sub_144f2e340(((void *)(*(uint64_u *)(v66->f0x80_64 + 32))), v66->f0x88_32);
    v68 = v67->f0xf08_16;
    v69 = (void *)v67->f0xf00_64;
    if (v68 != v67->f0xf0a_16) {
        v70 = v68;
        v71 = v69;
        v72 = (struct s_140148d10_67 *)local_2d8;
        v73 = v64;
    } else {
        v71 = (void *)sub_144d9c140(8, ((uint64_t)v68 << 3) + 32);
        if (v68 != 0) {
            memcpy(v71, v69, (uint32_t)v68 << 3);
        }
        if (v69 != NULL) {
            sub_144d9c130(((uint64_t)(v69)));
        }
        v72 = (struct s_140148d10_67 *)local_2d8;
        v67->f0xf0a_16 = v68 + 4;
        v67->f0xf00_64 = (uint64_t)v71;
        v74 = v72->f0x3c_32;
        v70 = v67->f0xf08_16;
        v65 = v74 - 1;
        v73 = v74;
    }
    v75 = *(uint64_u *)&local_2d0[32];
    v67->f0xf08_16 = v70 + 1;
    *(uint64_u *)(((char *)(v71)) + ((uint64_t)(uint16_t)v70 << 3)) = v75;
    v66->f0xf6_8 = 1;
    v76 = ((struct s_140148d10_68 *)(*(ptr_u *)(v72->f0x40_64 + (v65 << 3))));
    v77 = (struct s_140148d10_70 *)sub_144f2e340(((void *)(*(uint64_u *)(v76->f0x80_64 + 32))), v76->f0x88_32);
    v78 = v77->f0xf08_16;
    v79 = (void *)v77->f0xf00_64;
    if (v78 != v77->f0xf0a_16) {
        v80 = v78;
        v81 = v79;
        v82 = (struct s_140148d10_71 *)local_2d8;
        v83 = *(uint64_u *)&local_2d0[16];
    } else {
        v81 = (void *)sub_144d9c140(8, ((uint64_t)v78 << 3) + 32);
        v83 = *(uint64_u *)&local_2d0[16];
        if (v78 != 0) {
            memcpy(v81, v79, (uint32_t)v78 << 3);
        }
        if (v79 != NULL) {
            sub_144d9c130(((uint64_t)(v79)));
        }
        v82 = (struct s_140148d10_71 *)local_2d8;
        v77->f0xf0a_16 = v78 + 4;
        v77->f0xf00_64 = (uint64_t)v81;
        v80 = v77->f0xf08_16;
        v73 = v82->f0x3c_32;
    }
    v84 = *(uint64_u *)&local_2d0[40];
    v77->f0xf08_16 = v80 + 1;
    *(uint64_u *)(((char *)(v81)) + ((uint64_t)(uint16_t)v80 << 3)) = v84;
    v76->f0xf6_8 = 1;
    sub_1422b3370(((struct s_140003730_35 *)(((char *)((void *)v82)) + 1432)), v63);
    v85 = v82->f0x3c_32;
    *(ptr_u *)local_180 = local_2d0;
    *(ptr_u *)&local_180[8] = (void *)sub_141290630;
    *(ptr_u *)&local_180[16] = (void *)sub_145955790;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    *(uint32_u *)&local_2d0[16] = v85;
    v86 = (struct s_141c86590_16 *)sub_141c86590(local_180, 0xe6b370ad, 0);
    v87 = v82->f0x3c_32;
    *(ptr_u *)&local_2d0[32] = v86;
    v88 = v87 - 1;
    v89 = ((struct s_140148d10_72 *)(*(ptr_u *)(v82->f0x40_64 + (v88 << 3))));
    v90 = (struct s_140148d10_74 *)sub_144f2e340(((void *)(*(uint64_u *)(v89->f0x80_64 + 32))), v89->f0x88_32);
    v91 = v90->f0xf08_16;
    v92 = (void *)v90->f0xf00_64;
    if (v91 != v90->f0xf0a_16) {
        v93 = v91;
        v94 = v92;
        v95 = (struct s_140148d10_75 *)local_2d8;
    } else {
        v94 = (void *)sub_144d9c140(8, ((uint64_t)v91 << 3) + 32);
        if (v91 != 0) {
            memcpy(v94, v92, (uint32_t)v91 << 3);
        }
        if (v92 != NULL) {
            sub_144d9c130(((uint64_t)(v92)));
        }
        v95 = (struct s_140148d10_75 *)local_2d8;
        v90->f0xf0a_16 = v91 + 4;
        v90->f0xf00_64 = (uint64_t)v94;
        v93 = v90->f0xf08_16;
        v88 = v95->f0x3c_32 - 1;
    }
    v90->f0xf08_16 = v93 + 1;
    *(uint64_u *)(((char *)(v94)) + ((uint64_t)(uint16_t)v93 << 3)) = v83;
    v89->f0xf6_8 = 1;
    v96 = ((struct s_140148d10_76 *)(*(ptr_u *)(v95->f0x40_64 + (v88 << 3))));
    v97 = (struct s_140148d10_78 *)sub_144f2e340(((void *)(*(uint64_u *)(v96->f0x80_64 + 32))), v96->f0x88_32);
    v98 = v97->f0xf08_16;
    v99 = (void *)v97->f0xf00_64;
    if (v98 != v97->f0xf0a_16) {
        v100 = v98;
        v101 = v99;
        v102 = (struct s_140148d10_79 *)local_2d8;
    } else {
        v101 = (void *)sub_144d9c140(8, ((uint64_t)v98 << 3) + 32);
        if (v98 != 0) {
            memcpy(v101, v99, (uint32_t)v98 << 3);
        }
        if (v99 != NULL) {
            sub_144d9c130(((uint64_t)(v99)));
        }
        v102 = (struct s_140148d10_79 *)local_2d8;
        v97->f0xf0a_16 = v98 + 4;
        v97->f0xf00_64 = (uint64_t)v101;
        v100 = v97->f0xf08_16;
        v88 = v102->f0x3c_32 - 1;
    }
    v103 = *(uint64_u *)&local_2d0[24];
    v97->f0xf08_16 = v100 + 1;
    *(uint64_u *)(((char *)(v101)) + ((uint64_t)(uint16_t)v100 << 3)) = v103;
    v96->f0xf6_8 = 1;
    v104 = ((struct s_140148d10_80 *)(*(ptr_u *)(v102->f0x40_64 + (v88 << 3))));
    v105 = (struct s_140148d10_82 *)sub_144f2e340(((void *)(*(uint64_u *)(v104->f0x80_64 + 32))), v104->f0x88_32);
    v106 = v105->f0xf08_16;
    v107 = (void *)v105->f0xf00_64;
    if (v106 != v105->f0xf0a_16) {
        v108 = v106;
        v109 = v107;
        v110 = (struct s_140148d10_83 *)local_2d8;
    } else {
        v109 = (void *)sub_144d9c140(8, ((uint64_t)v106 << 3) + 32);
        if (v106 != 0) {
            memcpy(v109, v107, (uint32_t)v106 << 3);
        }
        if (v107 != NULL) {
            sub_144d9c130(((uint64_t)(v107)));
        }
        v105->f0xf0a_16 = v106 + 4;
        v110 = (struct s_140148d10_83 *)local_2d8;
        v105->f0xf00_64 = (uint64_t)v109;
        v108 = v105->f0xf08_16;
        v88 = v110->f0x3c_32 - 1;
    }
    v111 = *(uint64_u *)&local_2d0[40];
    v105->f0xf08_16 = v108 + 1;
    *(uint64_u *)(((char *)(v109)) + ((uint64_t)(uint16_t)v108 << 3)) = v111;
    v104->f0xf6_8 = 1;
    v112 = ((struct s_140148d10_84 *)(*(ptr_u *)(v110->f0x40_64 + (v88 << 3))));
    v113 = (struct s_140148d10_86 *)sub_144f2e340(((void *)(*(uint64_u *)(v112->f0x80_64 + 32))), v112->f0x88_32);
    v114 = v113->f0xf08_16;
    v115 = (void *)v113->f0xf00_64;
    if (v114 != v113->f0xf0a_16) {
        v116 = v114;
        v117 = v115;
    } else {
        v117 = (void *)sub_144d9c140(8, ((uint64_t)v114 << 3) + 32);
        if (v114 != 0) {
            memcpy(v117, v115, (uint32_t)v114 << 3);
        }
        if (v115 != NULL) {
            sub_144d9c130(((uint64_t)(v115)));
        }
        v113->f0xf0a_16 = v114 + 4;
        v113->f0xf00_64 = (uint64_t)v117;
        v116 = v113->f0xf08_16;
        v110 = (struct s_140148d10_83 *)local_2d8;
    }
    v118 = *(uint64_u *)&local_2d0[8];
    v113->f0xf08_16 = v116 + 1;
    *(uint64_u *)(((char *)(v117)) + ((uint64_t)(uint16_t)v116 << 3)) = v118;
    v112->f0xf6_8 = 1;
    *(ptr_u *)local_1a0 = local_2d0;
    *(ptr_u *)&local_1a0[8] = (void *)sub_140d2ed10;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_2d0[8] = ((uint64_u)(sub_141c86590(local_1a0, 0xa0014082, 0)));
    v119 = ((struct s_140148d10_87 *)(*(ptr_u *)(v110->f0x40_64 + ((uint64_t)(v110->f0x3c_32 - 1) << 3))));
    v120 = (struct s_140148d10_89 *)sub_144f2e340(((void *)(*(uint64_u *)(v119->f0x80_64 + 32))), v119->f0x88_32);
    v121 = v120->f0xf08_16;
    v122 = (void *)v120->f0xf00_64;
    if (v121 != v120->f0xf0a_16) {
        v123 = v121;
        v124 = v122;
    } else {
        v124 = (void *)sub_144d9c140(8, ((uint64_t)v121 << 3) + 32);
        if (v121 != 0) {
            memcpy(v124, v122, (uint32_t)v121 << 3);
        }
        if (v122 != NULL) {
            sub_144d9c130(((uint64_t)(v122)));
        }
        v120->f0xf0a_16 = v121 + 4;
        v120->f0xf00_64 = (uint64_t)v124;
        v123 = v120->f0xf08_16;
    }
    v125 = *(uint64_u *)&local_2d0[32];
    v120->f0xf08_16 = v123 + 1;
    *(uint64_u *)(((char *)(v124)) + ((uint64_t)(uint16_t)v123 << 3)) = v125;
    v119->f0xf6_8 = 1;
    *(ptr_u *)local_1c0 = local_2d0;
    *(ptr_u *)&local_1c0[8] = (void *)sub_1409840e0;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    v126 = (struct s_141c86590_16 *)sub_141c86590(local_1c0, 0x69ef5da, 0);
    v127 = (struct s_140148d10_90 *)local_2d8;
    v128 = ((struct s_140148d10_91 *)(*(ptr_u *)(v127->f0x40_64 + ((uint64_t)(v127->f0x3c_32 - 1) << 3))));
    v129 = (struct s_140148d10_93 *)sub_144f2e340(((void *)(*(uint64_u *)(v128->f0x80_64 + 32))), v128->f0x88_32);
    v130 = v129->f0xf08_16;
    v131 = (void *)v129->f0xf00_64;
    if (v130 != v129->f0xf0a_16) {
        v132 = v130;
        v133 = v131;
    } else {
        v133 = (void *)sub_144d9c140(8, ((uint64_t)v130 << 3) + 32);
        if (v130 != 0) {
            memcpy(v133, v131, (uint32_t)v130 << 3);
        }
        if (v131 != NULL) {
            sub_144d9c130(((uint64_t)(v131)));
        }
        v129->f0xf0a_16 = v130 + 4;
        v129->f0xf00_64 = (uint64_t)v133;
        v132 = v129->f0xf08_16;
    }
    v134 = *(uint64_u *)&local_2d0[8];
    v129->f0xf08_16 = v132 + 1;
    *(uint64_u *)(((char *)(v133)) + ((uint64_t)(uint16_t)v132 << 3)) = v134;
    v128->f0xf6_8 = 1;
    *(ptr_u *)local_1e0 = local_2d0;
    *(ptr_u *)&local_1e0[8] = (void *)sub_140bd1520;
    *(ptr_u *)&local_1e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    v135 = (struct s_141c86590_16 *)sub_141c86590(local_1e0, 0x63f26db, 0);
    v136 = (struct s_140148d10_94 *)local_2d8;
    *(ptr_u *)&local_2d0[24] = v135;
    v137 = ((struct s_140148d10_95 *)(*(ptr_u *)(v136->f0x40_64 + ((uint64_t)(v136->f0x3c_32 - 1) << 3))));
    v138 = (struct s_140148d10_97 *)sub_144f2e340(((void *)(*(uint64_u *)(v137->f0x80_64 + 32))), v137->f0x88_32);
    v139 = v138->f0xf08_16;
    v140 = (void *)v138->f0xf00_64;
    if (v139 != v138->f0xf0a_16) {
        v141 = v139;
        v142 = v140;
    } else {
        v142 = (void *)sub_144d9c140(8, ((uint64_t)v139 << 3) + 32);
        if (v139 != 0) {
            memcpy(v142, v140, (uint32_t)v139 << 3);
        }
        if (v140 != NULL) {
            sub_144d9c130(((uint64_t)(v140)));
        }
        v138->f0xf0a_16 = v139 + 4;
        v138->f0xf00_64 = (uint64_t)v142;
        v141 = v138->f0xf08_16;
    }
    v138->f0xf08_16 = v141 + 1;
    *(ptr_u *)(((char *)(v142)) + ((uint64_t)(uint16_t)v141 << 3)) = v126;
    v137->f0xf6_8 = 1;
    *(ptr_u *)local_200 = local_2d0;
    *(ptr_u *)&local_200[8] = (void *)sub_14031f560;
    *(ptr_u *)&local_200[16] = (void *)sub_145955790;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    v143 = (struct s_141c86590_16 *)sub_141c86590(local_200, 0x2a907de0, 0);
    v144 = (struct s_140148d10_98 *)local_2d8;
    *(ptr_u *)&local_2d0[8] = v143;
    v145 = v144->f0x3c_32 - 1;
    v146 = ((struct s_140148d10_99 *)(*(ptr_u *)(v144->f0x40_64 + (v145 << 3))));
    v147 = (struct s_140148d10_101 *)sub_144f2e340(((void *)(*(uint64_u *)(v146->f0x80_64 + 32))), v146->f0x88_32);
    v148 = v147->f0xf08_16;
    v149 = (void *)v147->f0xf00_64;
    if (v148 != v147->f0xf0a_16) {
        v150 = v148;
        v151 = v149;
        v152 = (struct s_140148d10_102 *)local_2d8;
    } else {
        v151 = (void *)sub_144d9c140(8, ((uint64_t)v148 << 3) + 32);
        if (v148 != 0) {
            memcpy(v151, v149, (uint32_t)v148 << 3);
        }
        if (v149 != NULL) {
            sub_144d9c130(((uint64_t)(v149)));
        }
        v152 = (struct s_140148d10_102 *)local_2d8;
        v147->f0xf0a_16 = v148 + 4;
        v147->f0xf00_64 = (uint64_t)v151;
        v150 = v147->f0xf08_16;
        v145 = v152->f0x3c_32 - 1;
    }
    v153 = *(uint64_u *)&local_2d0[24];
    v147->f0xf08_16 = v150 + 1;
    *(uint64_u *)(((char *)(v151)) + ((uint64_t)(uint16_t)v150 << 3)) = v153;
    v146->f0xf6_8 = 1;
    *(uint8_t *)(*(uint64_u *)(v152->f0x40_64 + (v145 << 3)) + 244) = 0;
    *(ptr_u *)local_220 = local_2d0;
    *(ptr_u *)&local_220[8] = (void *)sub_1404bd630;
    *(ptr_u *)&local_220[16] = (void *)sub_145955790;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    v154 = (struct s_141c86590_16 *)sub_141c86590(local_220, 0x12c8a67a, 0);
    v155 = ((struct s_140148d10_104 *)(*(ptr_u *)(v152->f0x40_64 + ((uint64_t)(v152->f0x3c_32 - 1) << 3))));
    v156 = (struct s_140148d10_106 *)sub_144f2e340(((void *)(*(uint64_u *)(v155->f0x80_64 + 32))), v155->f0x88_32);
    v157 = v156->f0xf08_16;
    v158 = (void *)v156->f0xf00_64;
    if (v157 != v156->f0xf0a_16) {
        v159 = v157;
        v160 = v158;
    } else {
        v160 = (void *)sub_144d9c140(8, ((uint64_t)v157 << 3) + 32);
        if (v157 != 0) {
            memcpy(v160, v158, (uint32_t)v157 << 3);
        }
        if (v158 != NULL) {
            sub_144d9c130(((uint64_t)(v158)));
        }
        v156->f0xf0a_16 = v157 + 4;
        v156->f0xf00_64 = (uint64_t)v160;
        v159 = v156->f0xf08_16;
    }
    v161 = *(uint64_u *)&local_2d0[8];
    v156->f0xf08_16 = v159 + 1;
    *(uint64_u *)(((char *)(v160)) + ((uint64_t)(uint16_t)v159 << 3)) = v161;
    v155->f0xf6_8 = 1;
    *(ptr_u *)local_240 = local_2d0;
    *(ptr_u *)&local_240[8] = (void *)sub_141f698e0;
    *(ptr_u *)&local_240[16] = (void *)sub_145955790;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    v162 = (struct s_141c86590_16 *)sub_141c86590(local_240, 0xeaddd69d, 0);
    v163 = (struct s_140148d10_107 *)local_2d8;
    *(ptr_u *)&local_2d0[8] = v162;
    v164 = ((struct s_140148d10_108 *)(*(ptr_u *)(v163->f0x40_64 + ((uint64_t)(v163->f0x3c_32 - 1) << 3))));
    v165 = (struct s_140148d10_110 *)sub_144f2e340(((void *)(*(uint64_u *)(v164->f0x80_64 + 32))), v164->f0x88_32);
    v166 = v165->f0xf08_16;
    v167 = (void *)v165->f0xf00_64;
    if (v166 != v165->f0xf0a_16) {
        v168 = v166;
        v169 = v167;
    } else {
        v169 = (void *)sub_144d9c140(8, ((uint64_t)v166 << 3) + 32);
        if (v166 != 0) {
            memcpy(v169, v167, (uint32_t)v166 << 3);
        }
        if (v167 != NULL) {
            sub_144d9c130(((uint64_t)(v167)));
        }
        v165->f0xf0a_16 = v166 + 4;
        v165->f0xf00_64 = (uint64_t)v169;
        v168 = v165->f0xf08_16;
    }
    v165->f0xf08_16 = v168 + 1;
    *(ptr_u *)(((char *)(v169)) + ((uint64_t)(uint16_t)v168 << 3)) = v154;
    v164->f0xf6_8 = 1;
    *(ptr_u *)local_260 = local_2d0;
    *(ptr_u *)&local_260[8] = (void *)sub_141f69990;
    *(ptr_u *)&local_260[16] = (void *)sub_145955790;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    v170 = (struct s_141c86590_16 *)sub_141c86590(local_260, 0xde5abd97, 0);
    v171 = (struct s_140148d10_111 *)local_2d8;
    v172 = ((struct s_140148d10_112 *)(*(ptr_u *)(v171->f0x40_64 + ((uint64_t)(v171->f0x3c_32 - 1) << 3))));
    v173 = (struct s_140148d10_114 *)sub_144f2e340(((void *)(*(uint64_u *)(v172->f0x80_64 + 32))), v172->f0x88_32);
    v174 = v173->f0xf08_16;
    v175 = (void *)v173->f0xf00_64;
    if (v174 != v173->f0xf0a_16) {
        v176 = v174;
        v177 = v175;
    } else {
        v177 = (void *)sub_144d9c140(8, ((uint64_t)v174 << 3) + 32);
        if (v174 != 0) {
            memcpy(v177, v175, (uint32_t)v174 << 3);
        }
        if (v175 != NULL) {
            sub_144d9c130(((uint64_t)(v175)));
        }
        v173->f0xf0a_16 = v174 + 4;
        v173->f0xf00_64 = (uint64_t)v177;
        v176 = v173->f0xf08_16;
    }
    v178 = *(uint64_u *)&local_2d0[8];
    v173->f0xf08_16 = v176 + 1;
    *(uint64_u *)(((char *)(v177)) + ((uint64_t)(uint16_t)v176 << 3)) = v178;
    v172->f0xf6_8 = 1;
    *(ptr_u *)local_280 = local_2d0;
    *(ptr_u *)&local_280[8] = (void *)sub_1407cd5b0;
    *(ptr_u *)&local_280[16] = (void *)sub_145955790;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    v179 = (struct s_141c86590_16 *)sub_141c86590(local_280, 0xdc69782, 0);
    v180 = (struct s_140148d10_115 *)local_2d8;
    v181 = ((struct s_140148d10_116 *)(*(ptr_u *)(v180->f0x40_64 + ((uint64_t)(v180->f0x3c_32 - 1) << 3))));
    v182 = (struct s_140148d10_118 *)sub_144f2e340(((void *)(*(uint64_u *)(v181->f0x80_64 + 32))), v181->f0x88_32);
    v183 = v182->f0xf08_16;
    v184 = (void *)v182->f0xf00_64;
    if (v183 != v182->f0xf0a_16) {
        v185 = v183;
        v186 = v184;
    } else {
        *(ptr_u *)&local_2d0[8] = v179;
        v186 = (void *)sub_144d9c140(8, ((uint64_t)v183 << 3) + 32);
        if (v183 != 0) {
            memcpy(v186, v184, (uint32_t)v183 << 3);
        }
        if (v184 != NULL) {
            sub_144d9c130(((uint64_t)(v184)));
        }
        v182->f0xf0a_16 = v183 + 4;
        v182->f0xf00_64 = (uint64_t)v186;
        v185 = v182->f0xf08_16;
        v179 = ((struct s_140147100_32 *)(*(ptr_u *)&local_2d0[8]));
    }
    v182->f0xf08_16 = v185 + 1;
    *(ptr_u *)(((char *)(v186)) + ((uint64_t)(uint16_t)v185 << 3)) = v170;
    v181->f0xf6_8 = 1;
    *(ptr_u *)local_2a0 = local_2d0;
    *(ptr_u *)&local_2a0[8] = (void *)sub_1406aeab0;
    *(ptr_u *)&local_2a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    v187 = (struct s_140148d10_119 *)sub_141c86590(local_2a0, 0x9a2104c3, 0);
    v188 = (struct s_140148d10_121 *)sub_144f2e340(((void *)(*(uint64_u *)(v187->f0x80_64 + 32))), v187->f0x88_32);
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
    }
    v188->f0xf08_16 = v191 + 1;
    v193 = (uint16_t)v191;
    v194 = (struct s_140148d10_122 *)local_2d8;
    *(ptr_u *)(((char *)(v192)) + (v193 << 3)) = v179;
    v187->f0xf6_8 = 1;
    if ((int32_t)v73 >= *(int32_u *)&local_2d0[16]) {
        return v193;
    }
    do {
        v195 = *(uint64_u *)(v194->f0x40_64 + ((uint64_t)v73 << 3));
        v196 = (struct s_140148d10_123 *)sub_144f2e340(((void *)(*(uint64_u *)(v187->f0x80_64 + 32))), v187->f0x88_32);
        v197 = v196->f0xf08_16;
        v198 = (void *)v196->f0xf00_64;
        if (v197 != v196->f0xf0a_16) {
            v199 = v197;
            v200 = v198;
        } else {
            v200 = (void *)sub_144d9c140(8, ((uint64_t)v197 << 3) + 32);
            if (v197 != 0) {
                memcpy(v200, v198, (uint32_t)v197 << 3);
            }
            if (v198 != NULL) {
                sub_144d9c130(((uint64_t)(v198)));
            }
            v194 = (struct s_140148d10_122 *)local_2d8;
            v196->f0xf0a_16 = v197 + 4;
            v196->f0xf00_64 = (uint64_t)v200;
            v199 = v196->f0xf08_16;
        }
        v201 = v73 + 1;
        v196->f0xf08_16 = v199 + 1;
        v193 = (uint16_t)v199;
        *(uint64_u *)(((char *)(v200)) + (v193 << 3)) = v195;
        v187->f0xf6_8 = 1;
        v73 = v201;
    } while (*(uint32_u *)&local_2d0[16] != v73);
    return v193;
}
