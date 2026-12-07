#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecb340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/script/script_14089a1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82ce0.h"
#include "americas/src/sub_story/game/network/network_140d608c0.h"
#include "americas/src/sub_story/game/peds/peds_140e81f90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/physics/physics_1420785e0.h"
#include "americas/src/sub_story/game/system/system_143b20770.h"
#include "americas/src/sub_story/game/system/system_143b20790.h"
#include "americas/src/sub_story/game/network/network_143b207a0.h"
#include "americas/src/sub_story/game/system/system_143b20860.h"
#include "americas/src/sub_story/game/system/system_143b20960.h"
#include "americas/src/sub_story/game/network/network_143b20980.h"
#include "americas/src/sub_story/game/system/system_143b20990.h"
#include "americas/src/sub_story/game/network/network_143b20a50.h"
#include "americas/src/sub_story/game/network/network_143b20b30.h"
#include "americas/src/sub_story/game/network/network_143b20bf0.h"
#include "americas/src/sub_story/game/network/network_143b20cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b20d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b20e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b20f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b21010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b210e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b211a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b21280.h"
#include "americas/src/sub_story/game/physics/physics_143b21330.h"
#include "americas/src/sub_story/game/physics/physics_143b21410.h"
#include "americas/src/sub_story/game/physics/physics_143b214d0.h"
#include "americas/src/sub_story/game/physics/physics_143b215b0.h"
#include "americas/src/sub_story/game/physics/physics_143b21670.h"
#include "americas/src/sub_story/game/physics/physics_143b21750.h"
#include "americas/src/sub_story/game/physics/physics_143b21800.h"
#include "americas/src/sub_story/game/physics/physics_143b218c0.h"
#include "americas/src/sub_story/game/physics/physics_143b219a0.h"
#include "americas/src/sub_story/game/audio/audio_143b219c0.h"
#include "americas/src/sub_story/game/audio/audio_143b21aa0.h"
#include "americas/src/sub_story/game/audio/audio_143b21b60.h"
#include "americas/src/sub_story/game/audio/audio_143b21c40.h"
#include "americas/src/sub_story/game/scene/scene_143b21d00.h"
#include "americas/src/sub_story/game/scene/scene_143b21de0.h"
#include "americas/src/sub_story/game/scene/scene_143b21e90.h"
#include "americas/src/sub_story/game/scene/scene_143b21f70.h"
#include "americas/src/sub_story/game/scene/scene_143b22050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b22090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_141ecb340(struct class_1465294b0 *a1)
{
    struct s_141c86590_16 *v1;
    uint32_t v2, v10, v108, v120, v123, v133;
    void *v3, *v17, *v37, *v45, *v105, *v109, *v114, *v116, *v125, *v130, *v132;
    uint64_t v4, v7, v12, v14, v20, v22, v24, v27, v29, v32, v34, v40, v42, v47, v49, v52, v54, v57, v59,
        v62, v64, v67, v69, v73, v75, v79, v81, v84, v86, v89, v90, v92, v95, v97, v100, v102, v110, v115,
        v118, v121, v126, v131;
    struct s_141ecb340_32 *v5;
    struct s_141ecb340_33 *v6, *v8;
    struct class_1465294b0 *v9;
    struct s_141c86590_16 *v11;
    struct s_141ecb340_35 *v13, *v15;
    struct class_1465294b0 *v16;
    struct s_141ecb340_36 *v18;
    struct s_141c86590_16 *v19;
    struct s_141ecb340_38 *v21, *v23;
    struct class_1465294b0 *v25;
    struct s_141c86590_16 *v26;
    struct s_141ecb340_40 *v28, *v30;
    struct class_1465294b0 *v31;
    struct s_141ecb340_42 *v33, *v35;
    struct class_1465294b0 *v36;
    struct s_141ecb340_43 *v38;
    struct s_141c86590_16 *v39;
    struct s_141ecb340_45 *v41, *v43;
    struct class_1465294b0 *v44;
    struct s_141ecb340_46 *v46;
    struct s_141ecb340_48 *v48, *v50;
    struct class_1465294b0 *v51;
    struct s_141ecb340_50 *v53, *v55;
    struct class_1465294b0 *v56;
    struct s_141ecb340_52 *v58, *v60;
    struct class_1465294b0 *v61;
    struct s_141ecb340_54 *v63, *v65;
    struct class_1465294b0 *v66;
    struct s_141ecb340_56 *v68, *v70;
    struct s_141c86590_16 *v71;
    struct class_1465294b0 *v72;
    struct s_141ecb340_58 *v74, *v76;
    struct s_141c86590_16 *v77;
    struct class_1465294b0 *v78;
    struct s_141ecb340_60 *v80, *v82;
    struct class_1465294b0 *v83;
    struct s_141ecb340_62 *v85, *v87;
    struct class_1465294b0 *v88;
    struct s_141ecb340_65 *v91, *v93;
    struct class_1465294b0 *v94;
    struct s_141ecb340_67 *v96, *v98;
    struct class_1465294b0 *v99;
    struct s_141ecb340_69 *v101, *v103;
    struct class_1465294b0 *v104;
    struct s_141ecb340_70 *v106;
    int32_t v107, v122;
    struct s_141ecb340_71 *v111;
    struct s_141ecb340_73 *v112;
    uint16_t v113, v129;
    struct class_1465294b0 *v117;
    struct s_141ecb340_75 *v119;
    struct class_1465294b0 *v124;
    struct s_141ecb340_76 *v127;
    struct s_141ecb340_78 *v128;
    struct class_1465294b0 *v134;
    uint64_t local_378;
    uint8_t local_370[16];
    uint8_t local_360[32];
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

    *(ptr_u *)local_370 = a1;
    *(ptr_u *)local_60 = local_370;
    *(ptr_u *)&local_60[8] = (void *)sub_143b20770;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x3072a691, 0);
    v2 = a1->f0x3c_32;
    v3 = (void *)a1->f0x40_64;
    local_378 = (uint64_t)a1;
    v4 = v2 - 1;
    v5 = *(ptr_u *)(v3 + (v4 << 3));
    v5->f0xf4_8 = 0;
    v6 = (struct s_141ecb340_33 *)v5->f0xe8_64;
    if (v6 != NULL) {
        v7 = v6->f0x60_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v6 + 15) & 0xfffffffffffffff0, v4);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 104);
    }
    v8 = (struct s_141ecb340_33 *)sub_144f97130(104);
    if (v8 != NULL) {
        v8->f0x50_64 = (uint64_t)sub_143b20790;
        v8->f0x58_64 = (uint64_t)sub_140004380;
        v8->f0x60_64 = (uint64_t)sub_140004380;
    }
    v9 = (struct class_1465294b0 *)local_378;
    v5->f0xe8_64 = (uint64_t)v8;
    v10 = v9->f0x3c_32;
    *(ptr_u *)local_80 = local_370;
    *(ptr_u *)&local_80[8] = (void *)sub_143b207a0;
    *(ptr_u *)local_370 = v9;
    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    *(uint32_u *)&local_370[8] = v10;
    v11 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0xf63b2156, 0);
    v12 = *(uint64_u *)(v9->f0x40_64 + ((uint64_t)(v9->f0x3c_32 - 1) << 3)) + 232;
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        v14 = v13->f0x60_64;
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)v13 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 104);
    }
    v15 = (struct s_141ecb340_35 *)sub_144f97130(104);
    if (v15 != NULL) {
        v15->f0x50_64 = (uint64_t)sub_143b20860;
        v15->f0x58_64 = (uint64_t)sub_140004380;
        v15->f0x60_64 = (uint64_t)sub_140004380;
    }
    v16 = (struct class_1465294b0 *)local_378;
    *(ptr_u *)v12 = v15;
    v17 = (void *)v16->f0x40_64;
    v18 = *(ptr_u *)(v17 + ((uint64_t)(v16->f0x3c_32 - 1) << 3));
    sub_141903010(*(uint64_u *)(v17 + ((uint64_t)v16->f0x484_32 << 3)), v18, 1);
    v18->f0xf4_8 = 1;
    *(ptr_u *)local_370 = v16;
    *(ptr_u *)local_a0 = local_370;
    *(ptr_u *)&local_a0[8] = (void *)sub_143b20960;
    *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v19 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0xd0e5d6c8, 0);
    v20 = *(uint64_u *)(v16->f0x40_64 + ((uint64_t)(v16->f0x3c_32 - 1) << 3)) + 232;
    v21 = *(ptr_u *)v20;
    if (v21 != NULL) {
        v22 = v21->f0x60_64;
        if (v22 != 0) {
            ((fn_t)v22)(((uint64_t)v21 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 104);
    }
    v23 = (struct s_141ecb340_38 *)sub_144f97130(104);
    if (v23 != NULL) {
        v24 = ((uint64_t)v23 + 15) & 0xfffffffffffffff0;
        if (v24 != 0) {
            *(uint64_u *)v24 = local_378;
        }
        v23->f0x50_64 = (uint64_t)sub_143b20980;
        v23->f0x58_64 = (uint64_t)sub_1401167b0;
        v23->f0x60_64 = (uint64_t)sub_140004380;
    }
    v25 = (struct class_1465294b0 *)local_378;
    *(ptr_u *)v20 = v23;
    sub_141903010(*(uint64_u *)(v25->f0x40_64 + ((uint64_t)(v25->f0x3c_32 - 1) << 3)), v11, 1);
    *(ptr_u *)local_c0 = local_370;
    *(ptr_u *)&local_c0[8] = (void *)sub_140d608c0;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    sub_141c86590(local_c0, 0xee9f84c4, 0);
    *(ptr_u *)local_e0 = local_370;
    *(ptr_u *)&local_e0[8] = (void *)sub_143b20990;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v26 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0x201187fd, 0);
    v27 = *(uint64_u *)(v25->f0x40_64 + ((uint64_t)(v25->f0x3c_32 - 1) << 3)) + 232;
    v28 = *(ptr_u *)v27;
    if (v28 != NULL) {
        v29 = v28->f0x60_64;
        if (v29 != 0) {
            ((fn_t)v29)(((uint64_t)v28 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 104);
    }
    v30 = (struct s_141ecb340_40 *)sub_144f97130(104);
    if (v30 != NULL) {
        v30->f0x50_64 = (uint64_t)sub_143b20a50;
        v30->f0x58_64 = (uint64_t)sub_145955790;
        v30->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v27 = v30;
    *(ptr_u *)local_100 = local_370;
    *(ptr_u *)&local_100[8] = (void *)sub_143b20b30;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    sub_141c86590(local_100, 0x67cad0c5, 0);
    v31 = (struct class_1465294b0 *)local_378;
    v32 = *(uint64_u *)(v31->f0x40_64 + ((uint64_t)(v31->f0x3c_32 - 1) << 3)) + 232;
    v33 = *(ptr_u *)v32;
    if (v33 != NULL) {
        v34 = v33->f0x60_64;
        if (v34 != 0) {
            ((fn_t)v34)(((uint64_t)v33 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 104);
    }
    v35 = (struct s_141ecb340_42 *)sub_144f97130(104);
    if (v35 != NULL) {
        v35->f0x50_64 = (uint64_t)sub_143b20bf0;
        v35->f0x58_64 = (uint64_t)sub_145955790;
        v35->f0x60_64 = (uint64_t)sub_140004380;
    }
    v36 = (struct class_1465294b0 *)local_378;
    *(ptr_u *)v32 = v35;
    v37 = (void *)v36->f0x40_64;
    v38 = *(ptr_u *)(v37 + ((uint64_t)(v36->f0x3c_32 - 1) << 3));
    sub_141903010(*(uint64_u *)(v37 + ((uint64_t)v36->f0x480_32 << 3)), v38, 1);
    v38->f0xf4_8 = 1;
    *(ptr_u *)local_120 = local_370;
    *(ptr_u *)&local_120[8] = (void *)sub_140e81f90;
    *(ptr_u *)&local_120[16] = (void *)sub_145955790;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    sub_141c86590(local_120, 0x375e1094, 0);
    *(ptr_u *)local_140 = local_370;
    *(ptr_u *)&local_140[8] = (void *)sub_14089a1c0;
    *(ptr_u *)&local_140[16] = (void *)sub_145955790;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    sub_141c86590(local_140, 0xe534b76e, 0);
    *(ptr_u *)local_160 = local_370;
    *(ptr_u *)&local_160[8] = (void *)sub_143b20cd0;
    *(ptr_u *)&local_160[16] = (void *)sub_140004380;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    v39 = (struct s_141c86590_16 *)sub_141c86590(local_160, 0xa26054da, 0);
    v40 = *(uint64_u *)(v36->f0x40_64 + ((uint64_t)(v36->f0x3c_32 - 1) << 3)) + 232;
    v41 = *(ptr_u *)v40;
    if (v41 != NULL) {
        v42 = v41->f0x60_64;
        if (v42 != 0) {
            ((fn_t)v42)(((uint64_t)v41 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 104);
    }
    v43 = (struct s_141ecb340_45 *)sub_144f97130(104);
    if (v43 != NULL) {
        v43->f0x50_64 = (uint64_t)sub_143b20d80;
        v43->f0x58_64 = (uint64_t)sub_145955790;
        v43->f0x60_64 = (uint64_t)sub_140004380;
    }
    v44 = (struct class_1465294b0 *)local_378;
    *(ptr_u *)v40 = v43;
    v45 = (void *)v44->f0x40_64;
    v46 = *(ptr_u *)(v45 + ((uint64_t)(v44->f0x3c_32 - 1) << 3));
    sub_141903010(*(uint64_u *)(v45 + ((uint64_t)v44->f0x480_32 << 3)), v46, 1);
    v46->f0xf4_8 = 1;
    *(ptr_u *)local_180 = local_370;
    *(ptr_u *)&local_180[8] = (void *)sub_143b20e90;
    *(ptr_u *)&local_180[16] = (void *)sub_140004380;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    sub_141c86590(local_180, 0x9203bfb1, 0);
    v47 = *(uint64_u *)(v44->f0x40_64 + ((uint64_t)(v44->f0x3c_32 - 1) << 3)) + 232;
    v48 = *(ptr_u *)v47;
    if (v48 != NULL) {
        v49 = v48->f0x60_64;
        if (v49 != 0) {
            ((fn_t)v49)(((uint64_t)v48 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 104);
    }
    v50 = (struct s_141ecb340_48 *)sub_144f97130(104);
    if (v50 != NULL) {
        v50->f0x50_64 = (uint64_t)sub_143b20f40;
        v50->f0x58_64 = (uint64_t)sub_145955790;
        v50->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v47 = v50;
    *(ptr_u *)local_1a0 = local_370;
    *(ptr_u *)&local_1a0[8] = (void *)sub_140004870;
    *(ptr_u *)&local_1a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    sub_141c86590(local_1a0, 0x7aa20a83, 0);
    v51 = (struct class_1465294b0 *)local_378;
    v52 = *(uint64_u *)(v51->f0x40_64 + ((uint64_t)(v51->f0x3c_32 - 1) << 3)) + 232;
    v53 = *(ptr_u *)v52;
    if (v53 != NULL) {
        v54 = v53->f0x60_64;
        if (v54 != 0) {
            ((fn_t)v54)(((uint64_t)v53 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 104);
    }
    v55 = (struct s_141ecb340_50 *)sub_144f97130(104);
    if (v55 != NULL) {
        v55->f0x50_64 = (uint64_t)sub_143b21010;
        v55->f0x58_64 = (uint64_t)sub_145955790;
        v55->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v52 = v55;
    *(ptr_u *)local_1c0 = local_370;
    *(ptr_u *)&local_1c0[8] = (void *)sub_140b82ce0;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    sub_141c86590(local_1c0, 0x166db34c, 0);
    *(ptr_u *)local_1e0 = local_370;
    *(ptr_u *)&local_1e0[8] = (void *)sub_143b210e0;
    *(ptr_u *)&local_1e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    sub_141c86590(local_1e0, 0xb357bf77, 0);
    v56 = (struct class_1465294b0 *)local_378;
    v57 = *(uint64_u *)(v56->f0x40_64 + ((uint64_t)(v56->f0x3c_32 - 1) << 3)) + 232;
    v58 = *(ptr_u *)v57;
    if (v58 != NULL) {
        v59 = v58->f0x60_64;
        if (v59 != 0) {
            ((fn_t)v59)(((uint64_t)v58 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v58, 104);
    }
    v60 = (struct s_141ecb340_52 *)sub_144f97130(104);
    if (v60 != NULL) {
        v60->f0x50_64 = (uint64_t)sub_143b211a0;
        v60->f0x58_64 = (uint64_t)sub_145955790;
        v60->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v57 = v60;
    *(ptr_u *)local_200 = local_370;
    *(ptr_u *)&local_200[8] = (void *)sub_143b21280;
    *(ptr_u *)&local_200[16] = (void *)sub_140004380;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    sub_141c86590(local_200, 0xbfd34c7f, 0);
    v61 = (struct class_1465294b0 *)local_378;
    v62 = *(uint64_u *)(v61->f0x40_64 + ((uint64_t)(v61->f0x3c_32 - 1) << 3)) + 232;
    v63 = *(ptr_u *)v62;
    if (v63 != NULL) {
        v64 = v63->f0x60_64;
        if (v64 != 0) {
            ((fn_t)v64)(((uint64_t)v63 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v63, 104);
    }
    v65 = (struct s_141ecb340_54 *)sub_144f97130(104);
    if (v65 != NULL) {
        v65->f0x50_64 = (uint64_t)sub_143b21330;
        v65->f0x58_64 = (uint64_t)sub_145955790;
        v65->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v62 = v65;
    *(ptr_u *)local_220 = local_370;
    *(ptr_u *)&local_220[8] = (void *)sub_143b21410;
    *(ptr_u *)&local_220[16] = (void *)sub_140004380;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    sub_141c86590(local_220, 0xceb02e3d, 0);
    v66 = (struct class_1465294b0 *)local_378;
    v67 = *(uint64_u *)(v66->f0x40_64 + ((uint64_t)(v66->f0x3c_32 - 1) << 3)) + 232;
    v68 = *(ptr_u *)v67;
    if (v68 != NULL) {
        v69 = v68->f0x60_64;
        if (v69 != 0) {
            ((fn_t)v69)(((uint64_t)v68 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v68, 104);
    }
    v70 = (struct s_141ecb340_56 *)sub_144f97130(104);
    if (v70 != NULL) {
        v70->f0x50_64 = (uint64_t)sub_143b214d0;
        v70->f0x58_64 = (uint64_t)sub_145955790;
        v70->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v67 = v70;
    *(ptr_u *)local_240 = local_370;
    *(ptr_u *)&local_240[8] = (void *)sub_143b215b0;
    *(ptr_u *)&local_240[16] = (void *)sub_140004380;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    v71 = (struct s_141c86590_16 *)sub_141c86590(local_240, 0x5771c3e0, 0);
    v72 = (struct class_1465294b0 *)local_378;
    v73 = *(uint64_u *)(v72->f0x40_64 + ((uint64_t)(v72->f0x3c_32 - 1) << 3)) + 232;
    v74 = *(ptr_u *)v73;
    if (v74 != NULL) {
        v75 = v74->f0x60_64;
        if (v75 != 0) {
            ((fn_t)v75)(((uint64_t)v74 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v74, 104);
    }
    v76 = (struct s_141ecb340_58 *)sub_144f97130(104);
    if (v76 != NULL) {
        v76->f0x50_64 = (uint64_t)sub_143b21670;
        v76->f0x58_64 = (uint64_t)sub_145955790;
        v76->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v73 = v76;
    *(ptr_u *)local_260 = local_370;
    *(ptr_u *)&local_260[8] = (void *)sub_143b21750;
    *(ptr_u *)&local_260[16] = (void *)sub_145955790;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    v77 = (struct s_141c86590_16 *)sub_141c86590(local_260, 0x67385874, 0);
    v78 = (struct class_1465294b0 *)local_378;
    sub_141903010(*(uint64_u *)(v78->f0x40_64 + ((uint64_t)(v78->f0x3c_32 - 1) << 3)), v39, 1);
    sub_141903010(*(uint64_u *)(v78->f0x40_64 + ((uint64_t)(v78->f0x3c_32 - 1) << 3)), v19, 1);
    sub_141903010(*(uint64_u *)(v78->f0x40_64 + ((uint64_t)(v78->f0x3c_32 - 1) << 3)), v26, 1);
    sub_141903010(*(uint64_u *)(v78->f0x40_64 + ((uint64_t)(v78->f0x3c_32 - 1) << 3)), v71, 1);
    *(ptr_u *)local_280 = local_370;
    *(ptr_u *)&local_280[8] = (void *)sub_143b21800;
    *(ptr_u *)&local_280[16] = (void *)sub_140004380;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    sub_141c86590(local_280, 0xf065c5c5, 0);
    v79 = *(uint64_u *)(v78->f0x40_64 + ((uint64_t)(v78->f0x3c_32 - 1) << 3)) + 232;
    v80 = *(ptr_u *)v79;
    if (v80 != NULL) {
        v81 = v80->f0x60_64;
        if (v81 != 0) {
            ((fn_t)v81)(((uint64_t)v80 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v80, 104);
    }
    v82 = (struct s_141ecb340_60 *)sub_144f97130(104);
    if (v82 != NULL) {
        v82->f0x50_64 = (uint64_t)sub_143b218c0;
        v82->f0x58_64 = (uint64_t)sub_140004380;
        v82->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v79 = v82;
    v83 = (struct class_1465294b0 *)local_378;
    *(ptr_u *)local_2a0 = local_370;
    *(ptr_u *)&local_2a0[8] = (void *)sub_143b219a0;
    *(ptr_u *)&local_2a0[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_370 = v83;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    sub_141c86590(local_2a0, 0x415d518c, 0);
    v84 = *(uint64_u *)(v83->f0x40_64 + ((uint64_t)(v83->f0x3c_32 - 1) << 3)) + 232;
    v85 = *(ptr_u *)v84;
    if (v85 != NULL) {
        v86 = v85->f0x60_64;
        if (v86 != 0) {
            ((fn_t)v86)(((uint64_t)v85 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v85, 104);
    }
    v87 = (struct s_141ecb340_62 *)sub_144f97130(104);
    if (v87 != NULL) {
        v87->f0x50_64 = (uint64_t)sub_143b219c0;
        v87->f0x58_64 = (uint64_t)sub_145955790;
        v87->f0x60_64 = (uint64_t)sub_140004380;
    }
    v88 = (struct class_1465294b0 *)local_378;
    *(ptr_u *)v84 = v87;
    sub_141903010(*(uint64_u *)(v88->f0x40_64 + ((uint64_t)(v88->f0x3c_32 - 1) << 3)), v77, 1);
    v89 = *(uint64_u *)(v88->f0x40_64 + ((uint64_t)(v88->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v89 = *(uint32_u *)v89 | 1;
    sub_1412ec180(14, 0, 1);
    *(ptr_u *)local_2c0 = local_370;
    *(ptr_u *)&local_2c0[8] = (void *)sub_143b21aa0;
    *(ptr_u *)&local_2c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    sub_141c86590(local_2c0, 0xefe70542, 0);
    v90 = *(uint64_u *)(v88->f0x40_64 + ((uint64_t)(v88->f0x3c_32 - 1) << 3)) + 232;
    v91 = *(ptr_u *)v90;
    if (v91 != NULL) {
        v92 = v91->f0x60_64;
        if (v92 != 0) {
            ((fn_t)v92)(((uint64_t)v91 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v91, 104);
    }
    v93 = (struct s_141ecb340_65 *)sub_144f97130(104);
    if (v93 != NULL) {
        v93->f0x50_64 = (uint64_t)sub_143b21b60;
        v93->f0x58_64 = (uint64_t)sub_145955790;
        v93->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v90 = v93;
    *(ptr_u *)local_2e0 = local_370;
    *(ptr_u *)&local_2e0[8] = (void *)sub_143b21c40;
    *(ptr_u *)&local_2e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2e0[24] = (void *)sub_140004380;
    sub_141c86590(local_2e0, 0x17eaa122, 0);
    v94 = (struct class_1465294b0 *)local_378;
    v95 = *(uint64_u *)(v94->f0x40_64 + ((uint64_t)(v94->f0x3c_32 - 1) << 3)) + 232;
    v96 = *(ptr_u *)v95;
    if (v96 != NULL) {
        v97 = v96->f0x60_64;
        if (v97 != 0) {
            ((fn_t)v97)(((uint64_t)v96 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v96, 104);
    }
    v98 = (struct s_141ecb340_67 *)sub_144f97130(104);
    if (v98 != NULL) {
        v98->f0x50_64 = (uint64_t)sub_143b21d00;
        v98->f0x58_64 = (uint64_t)sub_145955790;
        v98->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v95 = v98;
    *(ptr_u *)local_300 = local_370;
    *(ptr_u *)&local_300[8] = (void *)sub_143b21de0;
    *(ptr_u *)&local_300[16] = (void *)sub_140004380;
    *(ptr_u *)&local_300[24] = (void *)sub_140004380;
    sub_141c86590(local_300, 0x48508365, 0);
    v99 = (struct class_1465294b0 *)local_378;
    v100 = *(uint64_u *)(v99->f0x40_64 + ((uint64_t)(v99->f0x3c_32 - 1) << 3)) + 232;
    v101 = *(ptr_u *)v100;
    if (v101 != NULL) {
        v102 = v101->f0x60_64;
        if (v102 != 0) {
            ((fn_t)v102)(((uint64_t)v101 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v101, 104);
    }
    v103 = (struct s_141ecb340_69 *)sub_144f97130(104);
    if (v103 != NULL) {
        v103->f0x50_64 = (uint64_t)sub_143b21e90;
        v103->f0x58_64 = (uint64_t)sub_140004380;
        v103->f0x60_64 = (uint64_t)sub_140004380;
    }
    v104 = (struct class_1465294b0 *)local_378;
    *(ptr_u *)v100 = v103;
    v105 = (void *)v104->f0x40_64;
    v106 = *(ptr_u *)(v105 + ((uint64_t)(v104->f0x3c_32 - 1) << 3));
    sub_141903010(*(uint64_u *)(v105 + ((uint64_t)v104->f0x480_32 << 3)), v106, 1);
    v106->f0xf4_8 = 1;
    *(ptr_u *)local_370 = v104;
    *(ptr_u *)local_320 = local_370;
    *(ptr_u *)&local_320[8] = (void *)sub_1420785e0;
    *(ptr_u *)&local_320[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_320[24] = (void *)sub_140004380;
    sub_141c86590(local_320, 0xc6a2024, 0);
    *(ptr_u *)local_340 = local_370;
    *(ptr_u *)&local_340[8] = (void *)sub_143b21f70;
    *(ptr_u *)&local_340[16] = (void *)sub_140004380;
    *(ptr_u *)&local_340[24] = (void *)sub_140004380;
    sub_141c86590(local_340, 0x4945cee, 0);
    v107 = v104->f0x3c_32;
    *(uint32_u *)&local_370[12] = v107;
    if (*(int32_u *)&local_370[8] < v107) {
        v108 = *(uint32_u *)&local_370[8];
        v109 = *(ptr_u *)(local_378 + 64);
        do {
            v110 = (uint64_t)v108 << 3;
            v111 = *(ptr_u *)(v109 + v110);
            v112 = (struct s_141ecb340_73 *)sub_144f2e340(*(uint64_u *)(v111->f0x80_64 + 32), v111->f0x88_32);
            v113 = v112->f0xf08_16;
            v114 = (void *)v112->f0xf00_64;
            if (v113 != v112->f0xf0a_16) {
                v115 = v113;
                v116 = v114;
            } else {
                v116 = (void *)sub_144d9c140(8, ((uint64_t)v113 << 3) + 32);
                if (v113 != 0) {
                    memcpy(v116, v114, (uint32_t)v113 << 3);
                }
                if (v114 != NULL) {
                    sub_144d9c130(v114);
                }
                v112->f0xf0a_16 = v113 + 4;
                v112->f0xf00_64 = (uint64_t)v116;
                v115 = v112->f0xf08_16;
            }
            v117 = (struct class_1465294b0 *)local_378;
            v112->f0xf08_16 = v115 + 1;
            *(ptr_u *)(v116 + ((uint64_t)(uint16_t)v115 << 3)) = v1;
            v111->f0xf6_8 = 1;
            v109 = (void *)v117->f0x40_64;
            v118 = *(uint64_u *)(v109 + v110) + 232;
            if (*(uint64_u *)v118 != 0) goto continue_b60;
            v119 = (struct s_141ecb340_75 *)sub_144f97130(104);
            if (v119 != NULL) {
                v119->f0x50_64 = (uint64_t)sub_143b22090;
                v119->f0x58_64 = (uint64_t)sub_140004380;
                v119->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v118 = v119;
        continue_b60:
            v120 = v108 + 1;
            v108 = v120;
        } while (*(uint32_u *)&local_370[12] != v108);
    }
    v121 = local_378;
    *(ptr_u *)local_360 = local_370;
    *(ptr_u *)&local_360[8] = (void *)sub_143b22050;
    *(ptr_u *)&local_360[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_360[24] = (void *)sub_140004380;
    *(uint64_u *)local_370 = v121;
    sub_141c86590(local_360, 0x65a7f3b9, 0);
    v122 = *(uint32_u *)&local_370[8];
    if (v122 < *(int32_u *)&local_370[12]) {
        v123 = v122;
        for (;;) {
            v124 = (struct class_1465294b0 *)local_378;
            v125 = (void *)v124->f0x40_64;
            v126 = *(uint64_u *)(v125 + ((uint64_t)v123 << 3));
            v127 = *(ptr_u *)(v125 + ((uint64_t)(v124->f0x3c_32 - 1) << 3));
            v128 = (struct s_141ecb340_78 *)sub_144f2e340(*(uint64_u *)(v127->f0x80_64 + 32), v127->f0x88_32);
            v129 = v128->f0xf08_16;
            v130 = (void *)v128->f0xf00_64;
            if (v129 != v128->f0xf0a_16) {
                v131 = v129;
            } else {
                v132 = (void *)sub_144d9c140(8, ((uint64_t)v129 << 3) + 32);
                if (v129 != 0) {
                    memcpy(v132, v130, (uint32_t)v129 << 3);
                }
                if (v130 != NULL) {
                    sub_144d9c130(v130);
                }
                v128->f0xf0a_16 = v129 + 4;
                v128->f0xf00_64 = (uint64_t)v132;
                v131 = v128->f0xf08_16;
                v130 = v132;
            }
            v128->f0xf08_16 = v131 + 1;
            v133 = v123 + 1;
            *(uint64_u *)(v130 + ((uint64_t)(uint16_t)v131 << 3)) = v126;
            v127->f0xf6_8 = 1;
            if (*(uint32_u *)&local_370[12] == v133) {
                v134 = (struct class_1465294b0 *)local_378;
                *(uint8_t *)(*(uint64_u *)(v134->f0x40_64 + ((uint64_t)(v134->f0x3c_32 - 1) << 3)) + 244) = 1;
                return;
            }
            v123 = v133;
        }
    }
    v134 = (struct class_1465294b0 *)local_378;
    *(uint8_t *)(*(uint64_u *)(v134->f0x40_64 + ((uint64_t)(v134->f0x3c_32 - 1) << 3)) + 244) = 1;
    return;
}
