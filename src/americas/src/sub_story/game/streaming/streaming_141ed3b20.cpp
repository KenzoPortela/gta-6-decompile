#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed3b20.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140148d10.h"
#include "americas/src/sub_story/game/peds/peds_140432210.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b220a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b220c0.h"
#include "americas/src/sub_story/game/network/network_143b220d0.h"
#include "americas/src/sub_story/game/network/network_143b22100.h"
#include "americas/src/sub_story/game/network/network_143b221e0.h"
#include "americas/src/sub_story/game/network/network_143b222a0.h"
#include "americas/src/sub_story/game/physics/physics_143b22380.h"
#include "americas/src/sub_story/game/network/network_143b22440.h"
#include "americas/src/sub_story/game/physics/physics_143b22520.h"
#include "americas/src/sub_story/game/physics/physics_143b22680.h"
#include "americas/src/sub_story/game/physics/physics_143b22760.h"
#include "americas/src/sub_story/game/physics/physics_143b22820.h"
#include "americas/src/sub_story/game/physics/physics_143b228e0.h"
#include "americas/src/sub_story/game/physics/physics_143b229a0.h"
#include "americas/src/sub_story/game/network/network_143b22a80.h"
#include "americas/src/sub_story/game/network/network_143b22b30.h"
#include "americas/src/sub_story/game/audio/audio_143b22b60.h"
#include "americas/src/sub_story/game/audio/audio_143b22c40.h"
#include "americas/src/sub_story/game/renderer/renderer_143b22cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b22dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b22e80.h"
#include "americas/src/sub_story/game/renderer/renderer_143b22f60.h"
#include "americas/src/sub_story/game/renderer/renderer_143b23020.h"
#include "americas/src/sub_story/game/renderer/renderer_143b23100.h"
#include "americas/src/sub_story/game/renderer/renderer_143b231b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b232b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b23400.h"
#include "americas/src/sub_story/game/task/ai_143b23500.h"
#include "americas/src/sub_story/game/task/ai_143b235c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b236a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b23760.h"
#include "americas/src/sub_story/game/renderer/renderer_143b23840.h"
#include "americas/src/sub_story/game/scene/scene_143b23900.h"
#include "americas/src/sub_story/game/scene/scene_143b239e0.h"
#include "americas/src/sub_story/game/scene/scene_143b23a90.h"
#include "americas/src/sub_story/game/scene/scene_143b23b70.h"
#include "americas/src/sub_story/game/scene/scene_143b23c50.h"
#include "americas/src/sub_story/game/scene/scene_143b23cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b23d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b23d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void class_1465294b0::sub_141ed3b20()
{
    struct s_141ed3b20_32 *v1;
    struct s_141ed3b20_33 *v2, *v4;
    uint64_t v3, v8, v16, v18, v20, v23, v25, v29, v34, v39, v42, v47, v54, v56, v63, v65, v67, v69, v71,
        v73, v78, v80, v82, v84, v86, v88, v90, v92, v94, v96, v100, v102, v104, v106, v108, v110, v112,
        v114, v116, v122, v127, v130, v132, v134, v137, v142, v144, v145, v151, v152, v157, v164, v166;
    uint32_t v5, v32, v120, v129, v135, v147, v149, v159;
    struct s_141ed3b20_34 *v6;
    struct s_141ed3b20_35 *v7, *v9;
    void *v10, *v15, *v17, *v33, *v38, *v40, *v46, *v48, *v53, *v55, *v57, *v62, *v64, *v77, *v79, *v121,
        *v126, *v128, *v136, *v141, *v143, *v150, *v156, *v158, *v163, *v165;
    struct s_141ed3b20_36 *v11;
    struct s_141ed3b20_37 *v12;
    struct s_141ed3b20_39 *v13;
    uint16_t v14, v37, v45, v52, v61, v76, v125, v140, v155, v162;
    struct s_141ed3b20_41 *v19, *v21;
    struct s_141c86590_16 *v22;
    struct s_141ed3b20_43 *v24, *v26;
    struct s_141ed3b20_44 *v27;
    struct s_141ed3b20_45 *v28, *v30;
    struct s_141c86590_16 *v31;
    struct s_141ed3b20_46 *v35;
    struct s_141ed3b20_48 *v36;
    struct class_1465294b0 *v41;
    struct s_141ed3b20_49 *v43;
    struct s_141ed3b20_51 *v44;
    struct class_1465294b0 *v49;
    struct s_141ed3b20_52 *v50;
    struct s_141ed3b20_54 *v51;
    struct s_141ed3b20_55 *v58;
    struct s_141ed3b20_56 *v59;
    struct s_141ed3b20_58 *v60;
    struct s_141ed3b20_60 *v66, *v68;
    struct s_141ed3b20_62 *v70, *v72;
    struct s_141ed3b20_64 *v74;
    struct s_141ed3b20_66 *v75;
    int32_t v81, v118, v119, v148;
    struct s_141ed3b20_68 *v83, *v85;
    struct s_141ed3b20_70 *v87, *v89;
    struct s_141ed3b20_72 *v91, *v93;
    struct s_141ed3b20_74 *v95, *v97;
    struct s_141ed3b20_75 *v98;
    struct s_141ed3b20_76 *v99, *v101;
    struct s_141ed3b20_78 *v103, *v105;
    struct s_141ed3b20_80 *v107, *v109;
    struct s_141ed3b20_82 *v111, *v113;
    struct s_141ed3b20_84 *v115, *v117;
    struct s_141ed3b20_86 *v123;
    struct s_141ed3b20_88 *v124;
    struct s_141ed3b20_90 *v131, *v133;
    struct s_141ed3b20_91 *v138;
    struct s_141ed3b20_93 *v139;
    struct s_141ed3b20_95 *v146;
    struct s_141ed3b20_96 *v153;
    struct s_141ed3b20_98 *v154;
    struct s_141ed3b20_99 *v160;
    struct s_141ed3b20_101 *v161;
    uint8_t local_378[56];
    uint8_t local_340[32];
    uint8_t local_320[32];
    uint8_t local_300[32];
    uint8_t local_2e0[32];
    uint8_t local_2c0[32];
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

    this->f0x484_32 = this->f0x3c_32;
    *(ptr_u *)local_378 = this;
    *(ptr_u *)local_60 = local_378;
    *(ptr_u *)&local_60[8] = (void *)sub_143b220a0;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint64_u *)&local_378[48] = ((uint64_u)(sub_141c86590(local_60, 0xf1df095c, 0)));
    v1 = ((struct s_141ed3b20_32 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v1->f0xf4_8 = 0;
    v2 = (struct s_141ed3b20_33 *)v1->f0xe8_64;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_141ed3b20_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_143b220c0;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1->f0xe8_64 = (uint64_t)v4;
    v5 = this->f0x3c_32;
    *(ptr_u *)local_80 = local_378;
    *(ptr_u *)&local_80[8] = (void *)sub_143b220d0;
    *(ptr_u *)local_378 = this;
    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    *(uint64_u *)&local_378[32] = ((uint64_u)(sub_141c86590(local_80, 0x11411331, 0)));
    v6 = ((struct s_141ed3b20_34 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v6->f0xd8_32 = v6->f0xd8_32 | 1;
    v7 = (struct s_141ed3b20_35 *)v6->f0xe8_64;
    if (v7 != NULL) {
        v8 = v7->f0x60_64;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v7 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 104);
    }
    *(uint32_u *)&local_378[12] = v5;
    v9 = (struct s_141ed3b20_35 *)sub_144f97130(104);
    if (v9 != NULL) {
        v9->f0x50_64 = (uint64_t)sub_143b22100;
        v9->f0x58_64 = (uint64_t)sub_140004380;
        v9->f0x60_64 = (uint64_t)sub_140004380;
    }
    v6->f0xe8_64 = (uint64_t)v9;
    v10 = (void *)this->f0x40_64;
    v11 = ((struct s_140148d10_103 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v12 = ((struct s_141ed3b20_37 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)this->f0x480_32 << 3))));
    v13 = (struct s_141ed3b20_39 *)sub_144f2e340(((void *)(*(uint64_u *)(v12->f0x80_64 + 32))), v12->f0x88_32);
    v14 = v13->f0xf08_16;
    v15 = (void *)v13->f0xf00_64;
    if (v14 != v13->f0xf0a_16) {
        v16 = v14;
        v17 = v15;
    } else {
        v17 = (void *)sub_144d9c140(8, ((uint64_t)v14 << 3) + 32);
        if (v14 != 0) {
            memcpy(v17, v15, (uint32_t)v14 << 3);
        }
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        v13->f0xf0a_16 = v14 + 4;
        v13->f0xf00_64 = (uint64_t)v17;
        v16 = v13->f0xf08_16;
    }
    v13->f0xf08_16 = v16 + 1;
    *(ptr_u *)(((char *)(v17)) + ((uint64_t)(uint16_t)v16 << 3)) = v11;
    v12->f0xf6_8 = 1;
    v11->f0xf4_8 = 1;
    *(ptr_u *)local_a0 = local_378;
    *(ptr_u *)&local_a0[8] = (void *)sub_143b221e0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_141c86590(local_a0, 0x2204d2be, 0);
    v18 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v19 = ((struct s_1401457e0_40 *)(*(ptr_u *)v18));
    if (v19 != NULL) {
        v20 = v19->f0x60_64;
        if (v20 != 0) {
            ((fn_t)v20)(((uint64_t)v19 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 104);
    }
    v21 = (struct s_141ed3b20_41 *)sub_144f97130(104);
    if (v21 != NULL) {
        v21->f0x50_64 = (uint64_t)sub_143b222a0;
        v21->f0x58_64 = (uint64_t)sub_145955790;
        v21->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v18 = v21;
    *(ptr_u *)local_c0 = local_378;
    *(ptr_u *)&local_c0[8] = (void *)sub_143b22380;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v22 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0xa4058d39, 0);
    v23 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v24 = ((struct s_1401457e0_40 *)(*(ptr_u *)v23));
    if (v24 != NULL) {
        v25 = v24->f0x60_64;
        if (v25 != 0) {
            ((fn_t)v25)(((uint64_t)v24 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 104);
    }
    v26 = (struct s_141ed3b20_43 *)sub_144f97130(104);
    if (v26 != NULL) {
        v26->f0x50_64 = (uint64_t)sub_143b22440;
        v26->f0x58_64 = (uint64_t)sub_140004380;
        v26->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v23 = v26;
    *(ptr_u *)local_378 = this;
    *(ptr_u *)local_e0 = local_378;
    *(ptr_u *)&local_e0[8] = (void *)sub_143b22520;
    *(ptr_u *)&local_e0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_378[40] = ((uint64_u)(sub_141c86590(local_e0, 0xed50b649, 0)));
    v27 = ((struct s_141ed3b20_44 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v27->f0xd8_32 = v27->f0xd8_32 | 0x400;
    v28 = (struct s_141ed3b20_45 *)v27->f0xe8_64;
    if (v28 != NULL) {
        v29 = v28->f0x60_64;
        if (v29 != 0) {
            ((fn_t)v29)(((uint64_t)v28 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 104);
    }
    v30 = (struct s_141ed3b20_45 *)sub_144f97130(104);
    if (v30 != NULL) {
        v30->f0x50_64 = (uint64_t)sub_143b22680;
        v30->f0x58_64 = (uint64_t)sub_145955790;
        v30->f0x60_64 = (uint64_t)sub_140004380;
    }
    v27->f0xe8_64 = (uint64_t)v30;
    *(ptr_u *)local_100 = local_378;
    *(ptr_u *)&local_100[8] = (void *)sub_143b22760;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v31 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0x36216b8d, 0);
    v32 = this->f0x3c_32;
    *(ptr_u *)&local_378[24] = v31;
    v33 = (void *)this->f0x40_64;
    *(ptr_u *)&local_378[16] = this;
    v34 = v32 - 1;
    v35 = ((struct s_141ed3b20_46 *)(*(ptr_u *)(((char *)(v33)) + (v34 << 3))));
    v36 = (struct s_141ed3b20_48 *)sub_144f2e340(((void *)(*(uint64_u *)(v35->f0x80_64 + 32))), v35->f0x88_32);
    v37 = v36->f0xf08_16;
    v38 = (void *)v36->f0xf00_64;
    if (v37 != v36->f0xf0a_16) {
        v39 = v37;
        v40 = v38;
        v41 = ((struct class_1465294b0 *)(*(ptr_u *)&local_378[16]));
    } else {
        v40 = (void *)sub_144d9c140(8, ((uint64_t)v37 << 3) + 32);
        if (v37 != 0) {
            memcpy(v40, v38, (uint32_t)v37 << 3);
        }
        if (v38 != NULL) {
            sub_144d9c130(((uint64_t)(v38)));
        }
        v41 = ((struct class_1465294b0 *)(*(ptr_u *)&local_378[16]));
        v36->f0xf0a_16 = v37 + 4;
        v36->f0xf00_64 = (uint64_t)v40;
        v39 = v36->f0xf08_16;
        v34 = v41->f0x3c_32 - 1;
    }
    v42 = *(uint64_u *)&local_378[32];
    v36->f0xf08_16 = v39 + 1;
    *(uint64_u *)(((char *)(v40)) + ((uint64_t)(uint16_t)v39 << 3)) = v42;
    v35->f0xf6_8 = 1;
    v43 = ((struct s_141ed3b20_49 *)(*(ptr_u *)(v41->f0x40_64 + (v34 << 3))));
    v44 = (struct s_141ed3b20_51 *)sub_144f2e340(((void *)(*(uint64_u *)(v43->f0x80_64 + 32))), v43->f0x88_32);
    v45 = v44->f0xf08_16;
    v46 = (void *)v44->f0xf00_64;
    if (v45 != v44->f0xf0a_16) {
        v47 = v45;
        v48 = v46;
        v49 = ((struct class_1465294b0 *)(*(ptr_u *)&local_378[16]));
    } else {
        v48 = (void *)sub_144d9c140(8, ((uint64_t)v45 << 3) + 32);
        if (v45 != 0) {
            memcpy(v48, v46, (uint32_t)v45 << 3);
        }
        if (v46 != NULL) {
            sub_144d9c130(((uint64_t)(v46)));
        }
        v44->f0xf0a_16 = v45 + 4;
        v49 = ((struct class_1465294b0 *)(*(ptr_u *)&local_378[16]));
        v44->f0xf00_64 = (uint64_t)v48;
        v47 = v44->f0xf08_16;
        v34 = v49->f0x3c_32 - 1;
    }
    v44->f0xf08_16 = v47 + 1;
    *(ptr_u *)(((char *)(v48)) + ((uint64_t)(uint16_t)v47 << 3)) = v22;
    v43->f0xf6_8 = 1;
    v50 = ((struct s_141ed3b20_52 *)(*(ptr_u *)(v49->f0x40_64 + (v34 << 3))));
    v51 = (struct s_141ed3b20_54 *)sub_144f2e340(((void *)(*(uint64_u *)(v50->f0x80_64 + 32))), v50->f0x88_32);
    v52 = v51->f0xf08_16;
    v53 = (void *)v51->f0xf00_64;
    if (v52 != v51->f0xf0a_16) {
        v54 = v52;
        v55 = v53;
    } else {
        v55 = (void *)sub_144d9c140(8, ((uint64_t)v52 << 3) + 32);
        if (v52 != 0) {
            memcpy(v55, v53, (uint32_t)v52 << 3);
        }
        if (v53 != NULL) {
            sub_144d9c130(((uint64_t)(v53)));
        }
        v51->f0xf0a_16 = v52 + 4;
        v51->f0xf00_64 = (uint64_t)v55;
        v54 = v51->f0xf08_16;
        v34 = v49->f0x3c_32 - 1;
    }
    v56 = *(uint64_u *)&local_378[40];
    v51->f0xf08_16 = v54 + 1;
    *(uint64_u *)(((char *)(v55)) + ((uint64_t)(uint16_t)v54 << 3)) = v56;
    v50->f0xf6_8 = 1;
    v57 = (void *)v49->f0x40_64;
    v58 = ((struct s_141ed3b20_55 *)(*(ptr_u *)(((char *)(v57)) + ((uint64_t)v49->f0x480_32 << 3))));
    v59 = ((struct s_141ed3b20_56 *)(*(ptr_u *)(((char *)(v57)) + (v34 << 3))));
    v60 = (struct s_141ed3b20_58 *)sub_144f2e340(((void *)(*(uint64_u *)(v58->f0x80_64 + 32))), v58->f0x88_32);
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
    v60->f0xf08_16 = v63 + 1;
    *(ptr_u *)(((char *)(v64)) + ((uint64_t)(uint16_t)v63 << 3)) = v59;
    v58->f0xf6_8 = 1;
    v59->f0xf4_8 = 1;
    *(ptr_u *)local_120 = local_378;
    *(ptr_u *)&local_120[8] = (void *)sub_143b22820;
    *(ptr_u *)&local_120[16] = (void *)sub_145955790;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    sub_141c86590(local_120, 0x26454e58, 0);
    *(ptr_u *)local_140 = local_378;
    *(ptr_u *)&local_140[8] = (void *)sub_143b228e0;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    sub_141c86590(local_140, 0x77906c8f, 0);
    v65 = *(uint64_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3)) + 232;
    v66 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v65));
    if (v66 != NULL) {
        v67 = v66->f0x60_64;
        if (v67 != 0) {
            ((fn_t)v67)(((uint64_t)v66 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v66, 104);
    }
    v68 = (struct s_141ed3b20_60 *)sub_144f97130(104);
    if (v68 != NULL) {
        v68->f0x50_64 = (uint64_t)sub_143b229a0;
        v68->f0x58_64 = (uint64_t)sub_145955790;
        v68->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v65 = v68;
    *(ptr_u *)local_160 = local_378;
    *(ptr_u *)&local_160[8] = (void *)sub_143b22a80;
    *(ptr_u *)&local_160[16] = (void *)sub_140004380;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    sub_141c86590(local_160, 0x913badf0, 0);
    *(ptr_u *)local_378 = v49;
    *(ptr_u *)local_180 = local_378;
    *(ptr_u *)&local_180[8] = (void *)sub_143b22b30;
    *(ptr_u *)&local_180[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    sub_141c86590(local_180, 0x8685fcb3, 0);
    v69 = *(uint64_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3)) + 232;
    v70 = ((struct s_1401457e0_40 *)(*(ptr_u *)v69));
    if (v70 != NULL) {
        v71 = v70->f0x60_64;
        if (v71 != 0) {
            ((fn_t)v71)(((uint64_t)v70 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v70, 104);
    }
    v72 = (struct s_141ed3b20_62 *)sub_144f97130(104);
    if (v72 != NULL) {
        v72->f0x50_64 = (uint64_t)sub_143b22b60;
        v72->f0x58_64 = (uint64_t)sub_145955790;
        v72->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v69 = v72;
    v73 = *(uint64_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v73 = *(uint32_u *)v73 | 1;
    sub_1412ec180(14, 0, 1);
    v74 = ((struct s_141ed3b20_64 *)(*(ptr_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3))));
    v75 = (struct s_141ed3b20_66 *)sub_144f2e340(((void *)(*(uint64_u *)(v74->f0x80_64 + 32))), v74->f0x88_32);
    v76 = v75->f0xf08_16;
    v77 = (void *)v75->f0xf00_64;
    if (v76 != v75->f0xf0a_16) {
        v78 = v76;
        v79 = v77;
    } else {
        v79 = (void *)sub_144d9c140(8, ((uint64_t)v76 << 3) + 32);
        if (v76 != 0) {
            memcpy(v79, v77, (uint32_t)v76 << 3);
        }
        if (v77 != NULL) {
            sub_144d9c130(((uint64_t)(v77)));
        }
        v75->f0xf0a_16 = v76 + 4;
        v75->f0xf00_64 = (uint64_t)v79;
        v78 = v75->f0xf08_16;
    }
    v80 = *(uint64_u *)&local_378[24];
    v75->f0xf08_16 = v78 + 1;
    *(uint64_u *)(((char *)(v79)) + ((uint64_t)(uint16_t)v78 << 3)) = v80;
    v74->f0xf6_8 = 1;
    *(ptr_u *)local_1a0 = local_378;
    *(ptr_u *)&local_1a0[8] = (void *)sub_143b22c40;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    sub_141c86590(local_1a0, 0x3926f6da, 0);
    *(ptr_u *)local_1c0 = local_378;
    *(ptr_u *)&local_1c0[8] = (void *)sub_140004870;
    *(ptr_u *)&local_1c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    sub_141c86590(local_1c0, 0xa289feb5, 0);
    v81 = *(uint32_u *)&local_378[12];
    v82 = *(uint64_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3)) + 232;
    v83 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v82));
    if (v83 != NULL) {
        v84 = v83->f0x60_64;
        if (v84 != 0) {
            ((fn_t)v84)(((uint64_t)v83 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v83, 104);
    }
    v85 = (struct s_141ed3b20_68 *)sub_144f97130(104);
    if (v85 != NULL) {
        v85->f0x50_64 = (uint64_t)sub_143b22cf0;
        v85->f0x58_64 = (uint64_t)sub_145955790;
        v85->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v82 = v85;
    *(ptr_u *)local_1e0 = local_378;
    *(ptr_u *)&local_1e0[8] = (void *)sub_143b22dc0;
    *(ptr_u *)&local_1e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    sub_141c86590(local_1e0, 0xc2fb034f, 0);
    v86 = *(uint64_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3)) + 232;
    v87 = ((struct s_1401457e0_40 *)(*(ptr_u *)v86));
    if (v87 != NULL) {
        v88 = v87->f0x60_64;
        if (v88 != 0) {
            ((fn_t)v88)(((uint64_t)v87 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v87, 104);
    }
    v89 = (struct s_141ed3b20_70 *)sub_144f97130(104);
    if (v89 != NULL) {
        v89->f0x50_64 = (uint64_t)sub_143b22e80;
        v89->f0x58_64 = (uint64_t)sub_145955790;
        v89->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v86 = v89;
    *(ptr_u *)local_200 = local_378;
    *(ptr_u *)&local_200[8] = (void *)sub_143b22f60;
    *(ptr_u *)&local_200[16] = (void *)sub_140004380;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    sub_141c86590(local_200, 0xfe784220, 0);
    v90 = *(uint64_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3)) + 232;
    v91 = ((struct s_1401457e0_40 *)(*(ptr_u *)v90));
    if (v91 != NULL) {
        v92 = v91->f0x60_64;
        if (v92 != 0) {
            ((fn_t)v92)(((uint64_t)v91 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v91, 104);
    }
    v93 = (struct s_141ed3b20_72 *)sub_144f97130(104);
    if (v93 != NULL) {
        v93->f0x50_64 = (uint64_t)sub_143b23020;
        v93->f0x58_64 = (uint64_t)sub_145955790;
        v93->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v90 = v93;
    *(ptr_u *)local_220 = local_378;
    *(ptr_u *)&local_220[8] = (void *)sub_143b23100;
    *(ptr_u *)&local_220[16] = (void *)sub_140004380;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    sub_141c86590(local_220, 0x660ddb20, 0);
    v94 = *(uint64_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3)) + 232;
    v95 = ((struct s_1401457e0_40 *)(*(ptr_u *)v94));
    if (v95 != NULL) {
        v96 = v95->f0x60_64;
        if (v96 != 0) {
            ((fn_t)v96)(((uint64_t)v95 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v95, 104);
    }
    v97 = (struct s_141ed3b20_74 *)sub_144f97130(104);
    if (v97 != NULL) {
        v97->f0x50_64 = (uint64_t)sub_143b231b0;
        v97->f0x58_64 = (uint64_t)sub_140004380;
        v97->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v94 = v97;
    *(ptr_u *)local_378 = v49;
    *(ptr_u *)local_240 = local_378;
    *(ptr_u *)&local_240[8] = (void *)sub_143b232b0;
    *(ptr_u *)&local_240[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    sub_141c86590(local_240, 0x8927335c, 0);
    v98 = ((struct s_141ed3b20_75 *)(*(ptr_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3))));
    v98->f0xd8_32 = v98->f0xd8_32 | 0x400;
    v99 = (struct s_141ed3b20_76 *)v98->f0xe8_64;
    if (v99 != NULL) {
        v100 = v99->f0x60_64;
        if (v100 != 0) {
            ((fn_t)v100)(((uint64_t)v99 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v99, 104);
    }
    v101 = (struct s_141ed3b20_76 *)sub_144f97130(104);
    if (v101 != NULL) {
        v101->f0x50_64 = (uint64_t)sub_143b23400;
        v101->f0x58_64 = (uint64_t)sub_145955790;
        v101->f0x60_64 = (uint64_t)sub_140004380;
    }
    v98->f0xe8_64 = (uint64_t)v101;
    *(ptr_u *)local_260 = local_378;
    *(ptr_u *)&local_260[8] = (void *)sub_143b23500;
    *(ptr_u *)&local_260[16] = (void *)sub_140004380;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    sub_141c86590(local_260, 0x8b5301f2, 0);
    v102 = *(uint64_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3)) + 232;
    v103 = ((struct s_1401457e0_40 *)(*(ptr_u *)v102));
    if (v103 != NULL) {
        v104 = v103->f0x60_64;
        if (v104 != 0) {
            ((fn_t)v104)(((uint64_t)v103 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v103, 104);
    }
    v105 = (struct s_141ed3b20_78 *)sub_144f97130(104);
    if (v105 != NULL) {
        v105->f0x50_64 = (uint64_t)sub_143b235c0;
        v105->f0x58_64 = (uint64_t)sub_145955790;
        v105->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v102 = v105;
    *(ptr_u *)local_280 = local_378;
    *(ptr_u *)&local_280[8] = (void *)sub_143b236a0;
    *(ptr_u *)&local_280[16] = (void *)sub_140004380;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    sub_141c86590(local_280, 0xd55993e1, 0);
    v106 = *(uint64_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3)) + 232;
    v107 = ((struct s_1401457e0_40 *)(*(ptr_u *)v106));
    if (v107 != NULL) {
        v108 = v107->f0x60_64;
        if (v108 != 0) {
            ((fn_t)v108)(((uint64_t)v107 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v107, 104);
    }
    v109 = (struct s_141ed3b20_80 *)sub_144f97130(104);
    if (v109 != NULL) {
        v109->f0x50_64 = (uint64_t)sub_143b23760;
        v109->f0x58_64 = (uint64_t)sub_145955790;
        v109->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v106 = v109;
    *(ptr_u *)local_2a0 = local_378;
    *(ptr_u *)&local_2a0[8] = (void *)sub_143b23840;
    *(ptr_u *)&local_2a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    sub_141c86590(local_2a0, 0xb59300df, 0);
    v110 = *(uint64_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3)) + 232;
    v111 = ((struct s_1401457e0_40 *)(*(ptr_u *)v110));
    if (v111 != NULL) {
        v112 = v111->f0x60_64;
        if (v112 != 0) {
            ((fn_t)v112)(((uint64_t)v111 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v111, 104);
    }
    v113 = (struct s_141ed3b20_82 *)sub_144f97130(104);
    if (v113 != NULL) {
        v113->f0x50_64 = (uint64_t)sub_143b23900;
        v113->f0x58_64 = (uint64_t)sub_145955790;
        v113->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v110 = v113;
    *(ptr_u *)local_2c0 = local_378;
    *(ptr_u *)&local_2c0[8] = (void *)sub_143b239e0;
    *(ptr_u *)&local_2c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    sub_141c86590(local_2c0, 0x546a9ab9, 0);
    v114 = *(uint64_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3)) + 232;
    v115 = ((struct s_1401457e0_40 *)(*(ptr_u *)v114));
    if (v115 != NULL) {
        v116 = v115->f0x60_64;
        if (v116 != 0) {
            ((fn_t)v116)(((uint64_t)v115 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v115, 104);
    }
    v117 = (struct s_141ed3b20_84 *)sub_144f97130(104);
    if (v117 != NULL) {
        v117->f0x50_64 = (uint64_t)sub_143b23a90;
        v117->f0x58_64 = (uint64_t)sub_140004380;
        v117->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v114 = v117;
    *(ptr_u *)local_378 = v49;
    *(ptr_u *)local_2e0 = local_378;
    *(ptr_u *)&local_2e0[8] = (void *)sub_140432210;
    *(ptr_u *)&local_2e0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_2e0[24] = (void *)sub_140004380;
    sub_141c86590(local_2e0, 0xfab5208b, 0);
    *(uint8_t *)(*(uint64_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3)) + 244) = 1;
    *(ptr_u *)local_300 = local_378;
    *(ptr_u *)&local_300[8] = (void *)sub_143b23b70;
    *(ptr_u *)&local_300[16] = (void *)sub_140004380;
    *(ptr_u *)&local_300[24] = (void *)sub_140004380;
    sub_141c86590(local_300, 0x821a9f90, 0);
    v118 = v49->f0x3c_32;
    *(ptr_u *)local_378 = v49;
    *(ptr_u *)local_320 = local_378;
    *(ptr_u *)&local_320[8] = (void *)sub_143b23c50;
    *(ptr_u *)&local_320[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_320[24] = (void *)sub_140004380;
    *(uint64_u *)&local_378[32] = ((uint64_u)(sub_141c86590(local_320, 0xeb1a5f47, 0)));
    *(uint32_u *)&local_378[24] = v118;
    if (v81 >= v118) {
        v119 = v81;
    } else {
        v120 = v81;
        v119 = v81;
        do {
            v121 = (void *)v49->f0x40_64;
            v122 = *(uint64_u *)(((char *)(v121)) + ((uint64_t)v120 << 3));
            v123 = ((struct s_141ed3b20_86 *)(*(ptr_u *)(((char *)(v121)) + ((uint64_t)(v49->f0x3c_32 - 1) << 3))));
            v124 = (struct s_141ed3b20_88 *)sub_144f2e340(((void *)(*(uint64_u *)(v123->f0x80_64 + 32))), v123->f0x88_32);
            v125 = v124->f0xf08_16;
            v126 = (void *)v124->f0xf00_64;
            if (v125 != v124->f0xf0a_16) {
                v127 = v125;
                v128 = v126;
            } else {
                v128 = (void *)sub_144d9c140(8, ((uint64_t)v125 << 3) + 32);
                if (v125 != 0) {
                    memcpy(v128, v126, (uint32_t)v125 << 3);
                }
                if (v126 != NULL) {
                    sub_144d9c130(((uint64_t)(v126)));
                }
                v119 = *(uint32_u *)&local_378[12];
                v124->f0xf0a_16 = v125 + 4;
                v124->f0xf00_64 = (uint64_t)v128;
                v127 = v124->f0xf08_16;
            }
            v129 = v120 + 1;
            v124->f0xf08_16 = v127 + 1;
            *(uint64_u *)(((char *)(v128)) + ((uint64_t)(uint16_t)v127 << 3)) = v122;
            v123->f0xf6_8 = 1;
            v49 = ((struct class_1465294b0 *)(*(ptr_u *)&local_378[16]));
            v120 = v129;
        } while (*(uint32_u *)&local_378[24] != v120);
    }
    v130 = *(uint64_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3)) + 232;
    v131 = ((struct s_141ed3b20_60 *)(*(ptr_u *)v130));
    if (v131 != NULL) {
        v132 = v131->f0x60_64;
        if (v132 != 0) {
            ((fn_t)v132)(((uint64_t)v131 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v131, 104);
    }
    v133 = (struct s_141ed3b20_90 *)sub_144f97130(104);
    if (v133 != NULL) {
        v134 = ((uint64_t)v133 + 15) & 0xfffffffffffffff0;
        if (v134 != 0) {
            *(ptr_u *)v134 = v49;
        }
        v133->f0x50_64 = (uint64_t)sub_143b23cd0;
        v133->f0x58_64 = (uint64_t)sub_1401167b0;
        v133->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v130 = v133;
    if (v119 < *(int32_u *)&local_378[24]) {
        v135 = *(uint32_u *)&local_378[12];
        v136 = (void *)v49->f0x40_64;
        do {
            v137 = (uint64_t)v135 << 3;
            v138 = ((struct s_141ed3b20_91 *)(*(ptr_u *)(((char *)(v136)) + v137)));
            v139 = (struct s_141ed3b20_93 *)sub_144f2e340(((void *)(*(uint64_u *)(v138->f0x80_64 + 32))), v138->f0x88_32);
            v140 = v139->f0xf08_16;
            v141 = (void *)v139->f0xf00_64;
            if (v140 != v139->f0xf0a_16) {
                v142 = v140;
                v143 = v141;
            } else {
                v143 = (void *)sub_144d9c140(8, ((uint64_t)v140 << 3) + 32);
                if (v140 != 0) {
                    memcpy(v143, v141, (uint32_t)v140 << 3);
                }
                if (v141 != NULL) {
                    sub_144d9c130(((uint64_t)(v141)));
                }
                v139->f0xf0a_16 = v140 + 4;
                v139->f0xf00_64 = (uint64_t)v143;
                v142 = v139->f0xf08_16;
            }
            v144 = *(uint64_u *)&local_378[48];
            v139->f0xf08_16 = v142 + 1;
            *(uint64_u *)(((char *)(v143)) + ((uint64_t)(uint16_t)v142 << 3)) = v144;
            v138->f0xf6_8 = 1;
            v49 = ((struct class_1465294b0 *)(*(ptr_u *)&local_378[16]));
            v136 = (void *)v49->f0x40_64;
            v145 = *(uint64_u *)(((char *)(v136)) + v137) + 232;
            if (*(uint64_u *)v145 != 0) goto continue_b169;
            v146 = (struct s_141ed3b20_95 *)sub_144f97130(104);
            if (v146 != NULL) {
                v146->f0x50_64 = (uint64_t)sub_143b23d40;
                v146->f0x58_64 = (uint64_t)sub_140004380;
                v146->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v145 = v146;
        continue_b169:
            v147 = v135 + 1;
            v135 = v147;
        } while (*(uint32_u *)&local_378[24] != v135);
    }
    *(ptr_u *)local_378 = v49;
    *(ptr_u *)local_340 = local_378;
    *(ptr_u *)&local_340[8] = (void *)sub_143b23d00;
    *(ptr_u *)&local_340[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_340[24] = (void *)sub_140004380;
    sub_141c86590(local_340, 0xc0987113, 0);
    v148 = *(uint32_u *)&local_378[12];
    if (v148 < *(int32_u *)&local_378[24]) {
        v149 = v148;
        do {
            v150 = (void *)v49->f0x40_64;
            v151 = v149;
            v152 = *(uint64_u *)(((char *)(v150)) + (v151 << 3));
            v153 = ((struct s_141ed3b20_96 *)(*(ptr_u *)(((char *)(v150)) + ((uint64_t)(v49->f0x3c_32 - 1) << 3))));
            v154 = (struct s_141ed3b20_98 *)sub_144f2e340(((void *)(*(uint64_u *)(v153->f0x80_64 + 32))), v153->f0x88_32);
            v155 = v154->f0xf08_16;
            v156 = (void *)v154->f0xf00_64;
            if (v155 != v154->f0xf0a_16) {
                v157 = v155;
                v151 = v149;
                v158 = v156;
            } else {
                v158 = (void *)sub_144d9c140(8, ((uint64_t)v155 << 3) + 32);
                if (v155 != 0) {
                    memcpy(v158, v156, (uint32_t)v155 << 3);
                }
                if (v156 != NULL) {
                    sub_144d9c130(((uint64_t)(v156)));
                }
                v49 = ((struct class_1465294b0 *)(*(ptr_u *)&local_378[16]));
                v154->f0xf0a_16 = v155 + 4;
                v154->f0xf00_64 = (uint64_t)v158;
                v157 = v154->f0xf08_16;
            }
            v159 = (uint32_t)v151 + 1;
            v154->f0xf08_16 = v157 + 1;
            *(uint64_u *)(((char *)(v158)) + ((uint64_t)(uint16_t)v157 << 3)) = v152;
            v153->f0xf6_8 = 1;
            v149 = v159;
        } while (*(uint32_u *)&local_378[24] != v149);
    }
    v160 = ((struct s_141ed3b20_99 *)(*(ptr_u *)(v49->f0x40_64 + ((uint64_t)(v49->f0x3c_32 - 1) << 3))));
    v160->f0xf4_8 = 1;
    v161 = (struct s_141ed3b20_101 *)sub_144f2e340(((void *)(*(uint64_u *)(v160->f0x80_64 + 32))), v160->f0x88_32);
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
    }
    v166 = *(uint64_u *)&local_378[32];
    v161->f0xf08_16 = v164 + 1;
    *(uint64_u *)(((char *)(v165)) + ((uint64_t)(uint16_t)v164 << 3)) = v166;
    v160->f0xf6_8 = 1;
    return;
}
