#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db840.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4290.h"
#include "americas/src/sub_story/game/peds/peds_14044b760.h"
#include "americas/src/sub_story/game/system/system_140518170.h"
#include "americas/src/sub_story/game/scene/scene_14053b7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/script/script_140af3090.h"
#include "americas/src/sub_story/game/peds/peds_1410f9de0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fddc0.h"
#include "americas/src/sub_story/game/physics/physics_1416b92a0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_1457db840(uint64_t a1)
{
    struct s_141c86590_16 *v1;
    struct s_141c86590_16 *v2;
    uint64_t v3, v5, v8, v10, v13, v15, v18, v20, v23, v25, v28, v30, v35, v39, v43, v47, v51, v55;
    struct s_1457db840_33 *v4, *v6;
    struct s_141c86590_16 *v7;
    struct s_1457db840_35 *v9, *v11;
    struct s_141c86590_16 *v12;
    struct s_1457db840_37 *v14, *v16;
    struct s_141c86590_16 *v17;
    struct s_1457db840_39 *v19, *v21;
    struct s_141c86590_16 *v22;
    struct s_1457db840_41 *v24, *v26;
    struct s_141c86590_16 *v27;
    struct s_1457db840_43 *v29, *v31;
    struct s_141c86590_16 *v32;
    struct s_1457db840_44 *v33;
    struct s_1457db840_45 *v34, *v36;
    struct s_1457db840_46 *v37;
    struct s_1457db840_47 *v38, *v40;
    struct s_1457db840_48 *v41;
    struct s_1457db840_49 *v42, *v44;
    struct s_1457db840_50 *v45;
    struct s_1457db840_51 *v46, *v48;
    struct s_1457db840_52 *v49;
    struct s_1457db840_53 *v50, *v52;
    struct s_1457db840_54 *v53;
    struct s_1457db840_55 *v54, *v56;
    uint8_t local_201[1];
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

    *(ptr_u *)local_60 = local_201;
    *(ptr_u *)&local_60[8] = (void *)sub_143adb8a0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x4b80d509, 0);
    *(ptr_u *)local_80 = local_201;
    *(ptr_u *)&local_80[8] = (void *)sub_143adb8b0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v2 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x33cadb4f, 0);
    sub_141902fd0(v1, 1);
    v3 = sub_1412ec1f0() + 232;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        v5 = v4->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104);
    }
    v6 = (struct s_1457db840_33 *)sub_144f97130(104);
    if (v6 != NULL) {
        v6->f0x50_64 = (uint64_t)sub_143adb8c0;
        v6->f0x58_64 = (uint64_t)sub_140004380;
        v6->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3 = v6;
    *(ptr_u *)local_a0 = local_201;
    *(ptr_u *)&local_a0[8] = (void *)sub_143adb8d0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v7 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0x86869d54, 0);
    sub_141902fd0(v1, 1);
    v8 = sub_1412ec1f0() + 232;
    v9 = *(ptr_u *)v8;
    if (v9 != NULL) {
        v10 = v9->f0x60_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 104);
    }
    v11 = (struct s_1457db840_35 *)sub_144f97130(104);
    if (v11 != NULL) {
        v11->f0x50_64 = (uint64_t)sub_143adb8e0;
        v11->f0x58_64 = (uint64_t)sub_145955790;
        v11->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v8 = v11;
    *(ptr_u *)local_c0 = local_201;
    *(ptr_u *)&local_c0[8] = (void *)sub_1416b92a0;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v12 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0x90a978cb, 0);
    sub_141902fd0(v7, 1);
    v13 = sub_1412ec1f0() + 232;
    v14 = *(ptr_u *)v13;
    if (v14 != NULL) {
        v15 = v14->f0x60_64;
        if (v15 != 0) {
            ((fn_t)v15)(((uint64_t)v14 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 104);
    }
    v16 = (struct s_1457db840_37 *)sub_144f97130(104);
    if (v16 != NULL) {
        v16->f0x50_64 = (uint64_t)sub_143adb8f0;
        v16->f0x58_64 = (uint64_t)sub_140004380;
        v16->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v13 = v16;
    *(ptr_u *)local_e0 = local_201;
    *(ptr_u *)&local_e0[8] = (void *)sub_1405cebc0;
    *(ptr_u *)&local_e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v17 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0x9f0eb717, 0);
    sub_141902fd0(v7, 1);
    v18 = sub_1412ec1f0() + 232;
    v19 = *(ptr_u *)v18;
    if (v19 != NULL) {
        v20 = v19->f0x60_64;
        if (v20 != 0) {
            ((fn_t)v20)(((uint64_t)v19 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 104);
    }
    v21 = (struct s_1457db840_39 *)sub_144f97130(104);
    if (v21 != NULL) {
        v21->f0x50_64 = (uint64_t)sub_143adb900;
        v21->f0x58_64 = (uint64_t)sub_140004380;
        v21->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v18 = v21;
    *(ptr_u *)local_100 = local_201;
    *(ptr_u *)&local_100[8] = (void *)sub_1413653f0;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v22 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0x686aca4a, 0);
    sub_141902fd0(v7, 1);
    v23 = sub_1412ec1f0() + 232;
    v24 = *(ptr_u *)v23;
    if (v24 != NULL) {
        v25 = v24->f0x60_64;
        if (v25 != 0) {
            ((fn_t)v25)(((uint64_t)v24 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 104);
    }
    v26 = (struct s_1457db840_41 *)sub_144f97130(104);
    if (v26 != NULL) {
        v26->f0x50_64 = (uint64_t)sub_143adb910;
        v26->f0x58_64 = (uint64_t)sub_140004380;
        v26->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v23 = v26;
    *(ptr_u *)local_120 = local_201;
    *(ptr_u *)&local_120[8] = (void *)sub_1414fddc0;
    *(ptr_u *)&local_120[16] = (void *)sub_145955790;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v27 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0xa8394649, 0);
    sub_141902fd0(v7, 1);
    v28 = sub_1412ec1f0() + 232;
    v29 = *(ptr_u *)v28;
    if (v29 != NULL) {
        v30 = v29->f0x60_64;
        if (v30 != 0) {
            ((fn_t)v30)(((uint64_t)v29 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 104);
    }
    v31 = (struct s_1457db840_43 *)sub_144f97130(104);
    if (v31 != NULL) {
        v31->f0x50_64 = (uint64_t)sub_143adb920;
        v31->f0x58_64 = (uint64_t)sub_140004380;
        v31->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v28 = v31;
    *(ptr_u *)local_140 = local_201;
    *(ptr_u *)&local_140[8] = (void *)sub_14077ae70;
    *(ptr_u *)&local_140[16] = (void *)sub_145955790;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    v32 = (struct s_141c86590_16 *)sub_141c86590(local_140, 0x6d5e3c48, 0);
    sub_141902fd0(v2, 1);
    sub_141902fd0(v12, 1);
    sub_141902fd0(v17, 1);
    sub_141902fd0(v22, 1);
    sub_141902fd0(v27, 1);
    sub_141c864b0();
    *(ptr_u *)local_160 = local_201;
    *(ptr_u *)&local_160[8] = (void *)sub_143adb930;
    *(ptr_u *)&local_160[16] = (void *)sub_140004380;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    v33 = (struct s_1457db840_44 *)sub_141c86590(local_160, 0xac975379, 0);
    sub_141902fd0(v32, 1);
    sub_141902fd0(a1, 1);
    sub_141c864b0();
    v33->f0xd8_32 = v33->f0xd8_32 | 0x410;
    v34 = (struct s_1457db840_45 *)v33->f0xe8_64;
    if (v34 != NULL) {
        v35 = v34->f0x60_64;
        if (v35 != 0) {
            ((fn_t)v35)(((uint64_t)v34 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 104);
    }
    v36 = (struct s_1457db840_45 *)sub_144f97130(104);
    if (v36 != NULL) {
        v36->f0x50_64 = (uint64_t)sub_143adb940;
        v36->f0x58_64 = (uint64_t)sub_145955790;
        v36->f0x60_64 = (uint64_t)sub_140004380;
    }
    v33->f0xe8_64 = (uint64_t)v36;
    *(ptr_u *)local_180 = local_201;
    *(ptr_u *)&local_180[8] = (void *)sub_143adb950;
    *(ptr_u *)&local_180[16] = (void *)sub_140004380;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    v37 = (struct s_1457db840_46 *)sub_141c86590(local_180, 0x6c0c2cbb, 0);
    sub_141902fd0(v33, 1);
    sub_141c864b0();
    v37->f0xd8_32 = v37->f0xd8_32 | 0x410;
    v38 = (struct s_1457db840_47 *)v37->f0xe8_64;
    if (v38 != NULL) {
        v39 = v38->f0x60_64;
        if (v39 != 0) {
            ((fn_t)v39)(((uint64_t)v38 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 104);
    }
    v40 = (struct s_1457db840_47 *)sub_144f97130(104);
    if (v40 != NULL) {
        v40->f0x50_64 = (uint64_t)sub_143adb960;
        v40->f0x58_64 = (uint64_t)sub_145955790;
        v40->f0x60_64 = (uint64_t)sub_140004380;
    }
    v37->f0xe8_64 = (uint64_t)v40;
    *(ptr_u *)local_1a0 = local_201;
    *(ptr_u *)&local_1a0[8] = (void *)sub_140af3090;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    v41 = (struct s_1457db840_48 *)sub_141c86590(local_1a0, 0x1fc9de6b, 0);
    sub_141902fd0(v33, 1);
    sub_141902fd0(v37, 1);
    sub_141c864b0();
    v41->f0xd8_32 = v41->f0xd8_32 | 0x410;
    v42 = (struct s_1457db840_49 *)v41->f0xe8_64;
    if (v42 != NULL) {
        v43 = v42->f0x60_64;
        if (v43 != 0) {
            ((fn_t)v43)(((uint64_t)v42 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 104);
    }
    v44 = (struct s_1457db840_49 *)sub_144f97130(104);
    if (v44 != NULL) {
        v44->f0x50_64 = (uint64_t)sub_14044b760;
        v44->f0x58_64 = (uint64_t)sub_140004380;
        v44->f0x60_64 = (uint64_t)sub_140004380;
    }
    v41->f0xe8_64 = (uint64_t)v44;
    *(ptr_u *)local_1c0 = local_201;
    *(ptr_u *)&local_1c0[8] = (void *)sub_143adb970;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    v45 = (struct s_1457db840_50 *)sub_141c86590(local_1c0, 0x8aece71d, 0);
    sub_141902fd0(v33, 1);
    sub_141c864b0();
    v45->f0xd8_32 = v45->f0xd8_32 | 0x410;
    v46 = (struct s_1457db840_51 *)v45->f0xe8_64;
    if (v46 != NULL) {
        v47 = v46->f0x60_64;
        if (v47 != 0) {
            ((fn_t)v47)(((uint64_t)v46 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 104);
    }
    v48 = (struct s_1457db840_51 *)sub_144f97130(104);
    if (v48 != NULL) {
        v48->f0x50_64 = (uint64_t)sub_1402a4290;
        v48->f0x58_64 = (uint64_t)sub_140004380;
        v48->f0x60_64 = (uint64_t)sub_140004380;
    }
    v45->f0xe8_64 = (uint64_t)v48;
    *(ptr_u *)local_1e0 = local_201;
    *(ptr_u *)&local_1e0[8] = (void *)sub_143adb980;
    *(ptr_u *)&local_1e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    v49 = (struct s_1457db840_52 *)sub_141c86590(local_1e0, 0x89ee947c, 0);
    sub_141902fd0(v33, 1);
    sub_141c864b0();
    v49->f0xd8_32 = v49->f0xd8_32 | 0x410;
    v50 = (struct s_1457db840_53 *)v49->f0xe8_64;
    if (v50 != NULL) {
        v51 = v50->f0x60_64;
        if (v51 != 0) {
            ((fn_t)v51)(((uint64_t)v50 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v50, 104);
    }
    v52 = (struct s_1457db840_53 *)sub_144f97130(104);
    if (v52 != NULL) {
        v52->f0x50_64 = (uint64_t)sub_14053b7a0;
        v52->f0x58_64 = (uint64_t)sub_140004380;
        v52->f0x60_64 = (uint64_t)sub_140004380;
    }
    v49->f0xe8_64 = (uint64_t)v52;
    *(ptr_u *)local_200 = local_201;
    *(ptr_u *)&local_200[8] = (void *)sub_1410f9de0;
    *(ptr_u *)&local_200[16] = (void *)sub_145955790;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    v53 = (struct s_1457db840_54 *)sub_141c86590(local_200, 0x9c575e54, 0);
    sub_141902fd0(v45, 1);
    sub_141902fd0(v41, 1);
    sub_141c864b0();
    v53->f0xd8_32 = v53->f0xd8_32 | 0x410;
    v54 = (struct s_1457db840_55 *)v53->f0xe8_64;
    if (v54 != NULL) {
        v55 = v54->f0x60_64;
        if (v55 != 0) {
            ((fn_t)v55)(((uint64_t)v54 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 104);
    }
    v56 = (struct s_1457db840_55 *)sub_144f97130(104);
    if (v56 != NULL) {
        v56->f0x50_64 = (uint64_t)sub_140518170;
        v56->f0x58_64 = (uint64_t)sub_140004380;
        v56->f0x60_64 = (uint64_t)sub_140004380;
    }
    v53->f0xe8_64 = (uint64_t)v56;
    return;
}
