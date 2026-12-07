#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142977810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/camera/camera_1406c1430.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/camera/camera_14082ad70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140998ac0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/text/text_140b5dc20.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/network/network_140d5ae50.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134be0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14142ca90.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/scene/scene_14159bf20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/camera/camera_141fb8820.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8920.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb89a0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/scene/scene_14277ceb0.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/peds/peds_14297ded0.h"
#include "americas/src/sub_story/game/peds/peds_143990cb0.h"
#include "americas/src/sub_story/game/audio/audio_1439c1240.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/system/system_1443bb7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb70a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/peds/peds_145070490.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_14526e380.h"
#include "americas/src/sub_story/game/peds/peds_14526e410.h"
#include "americas/src/sub_story/game/peds/peds_14526e4b0.h"
#include "americas/src/sub_story/game/camera/camera_14526e5d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/audio/audio_145376130.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3950.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1459d6f00.h"
#include "americas/src/sub_story/game/scene/scene_145b2bcd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8860.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8900.h"

void sub_142977810(uint64_t a1, uint64_t a2)
{
    struct s_143f69dc0_0 *v1;
    struct s_142977810_32 *v2;
    struct s_142977810_33 *v3;
    struct s_1412b2e90_0 *v4;
    struct s_142977810_34 *v5;
    int32_t v6, v11, v18, v23, v30, v35, v43, v48, v58;
    void *v7, *v12, *v19, *v24, *v31, *v36, *v44, *v49, *v54, *v59, *v66, *v73, *v81;
    struct s_142977810_35 *v8;
    struct s_1412b2e90_0 *v9;
    struct s_142977810_36 *v10;
    struct s_141d91ff0_0 *v13;
    uint64_t v14, v26, v38, v39, v52, v63, v64, v67, v71, v75, v76, v79, v83, v84, v87;
    struct s_142977810_39 *v15;
    struct s_1412b2e90_0 *v16;
    struct s_142977810_40 *v17;
    struct s_142977810_41 *v20;
    struct s_1412b2e90_0 *v21;
    struct s_142977810_42 *v22;
    struct s_141d91ff0_0 *v25;
    struct s_142977810_46 *v27;
    struct s_1412b2e90_0 *v28;
    struct s_142977810_47 *v29;
    struct s_142977810_48 *v32;
    struct s_1412b2e90_0 *v33;
    struct s_142977810_49 *v34;
    struct s_141d91ff0_0 *v37;
    struct s_142977810_52 *v40;
    struct s_1412b2e90_0 *v41;
    struct s_142977810_53 *v42;
    struct s_142977810_54 *v45;
    struct s_1412b2e90_0 *v46;
    struct s_142977810_55 *v47;
    struct s_141d91ff0_0 *v50;
    struct s_1419ce2c0_1 *v51;
    struct s_142977810_58 *v53;
    struct s_142977810_59 *v55;
    struct s_1412b2e90_0 *v56;
    struct s_142977810_60 *v57;
    uint32_t v60, v61, v68, v69, v77, v78;
    struct s_1419ce2c0_1 *v62;
    struct s_142977810_63 *v65;
    struct s_1419ce2c0_1 *v70;
    struct s_142977810_66 *v72;
    struct s_142977810_67 *v74;
    struct s_142977810_70 *v80;
    struct s_142977810_71 *v82;
    struct s_142977810_73 *v85;
    struct s_142977810_74 *v86, *v88;
    uint8_t local_91[49];
    uint8_t local_60[32];

    v1 = ((struct s_140147100_32 *)(*(ptr_u *)&g_14ab760a0));
    *(uint64_u *)&local_91[25] = a2;
    v2 = (struct s_142977810_32 *)sub_14526e4b0();
    if (v2->f0x74_32 != 0) {
        sub_1429782b0(((struct s_141f128f0_407 *)(sub_145cd8860(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
        sub_141c864b0();
        sub_1412ec470(261);
        sub_1412ec180(261, 0, 0);
        *(uint64_u *)&local_91[17] = ((uint64_u)(sub_1412ec1f0()));
        sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
        v3 = (struct s_142977810_33 *)sub_1412ec440();
        v4 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
        v5 = (struct s_142977810_34 *)sub_145b2bcd0(v4, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v4)) + 2152)));
        v6 = v3->f0x98_32;
        v3->f0x98_32 = v6 + 1;
        v7 = ((char *)((void *)v3)) + ((int64_t)v6 << 4);
        *(ptr_u *)(((char *)(v7)) + 80) = v5;
        *(ptr_u *)(((char *)(v7)) + 72) = (void *)sub_1429782c0;
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v5->f0x18_64)), ((struct class_1461fd800 *)(v3)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v5)) + 40)), ((struct class_1461fd800 *)(v3)));
        v8 = (struct s_142977810_35 *)sub_1412ec440();
        v9 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
        v10 = (struct s_142977810_36 *)sub_145b2bcd0(v9, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v9)) + 2232)));
        v11 = v8->f0x98_32;
        v8->f0x98_32 = v11 + 1;
        v12 = ((char *)((void *)v8)) + ((int64_t)v11 << 4);
        *(ptr_u *)(((char *)(v12)) + 80) = v10;
        *(ptr_u *)(((char *)(v12)) + 72) = (void *)sub_1429782c0;
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v10->f0x18_64)), ((struct class_1461fd800 *)(v8)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v10)) + 40)), ((struct class_1461fd800 *)(v8)));
        v13 = (struct s_141d91ff0_0 *)sub_1412ec440();
        sub_141d91ff0(v13, *(uint32_u *)(v2->f0x78_64 + 4));
        v14 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
        *(uint8_t *)v14 = *(uint8_t *)v14 | 4;
    } else {
        *(uint64_u *)&local_91[17] = 0;
    }
    if (v2->f0x84_32 != 0) {
        sub_142978340(((struct s_141f128f0_407 *)(sub_145cd8860(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
        sub_141c864b0();
        sub_1412ec470(261);
        sub_1412ec180(261, 0, 0);
        *(uint64_u *)&local_91[9] = ((uint64_u)(sub_1412ec1f0()));
        sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
        v15 = (struct s_142977810_39 *)sub_1412ec440();
        v16 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
        v17 = (struct s_142977810_40 *)sub_145b2bcd0(v16, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v16)) + 2152)));
        v18 = v15->f0x98_32;
        v15->f0x98_32 = v18 + 1;
        v19 = ((char *)((void *)v15)) + ((int64_t)v18 << 4);
        *(ptr_u *)(((char *)(v19)) + 80) = v17;
        *(ptr_u *)(((char *)(v19)) + 72) = (void *)sub_1429782c0;
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v17->f0x18_64)), ((struct class_1461fd800 *)(v15)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v17)) + 40)), ((struct class_1461fd800 *)(v15)));
        v20 = (struct s_142977810_41 *)sub_1412ec440();
        v21 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
        v22 = (struct s_142977810_42 *)sub_145b2bcd0(v21, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v21)) + 2232)));
        v23 = v20->f0x98_32;
        v20->f0x98_32 = v23 + 1;
        v24 = ((char *)((void *)v20)) + ((int64_t)v23 << 4);
        *(ptr_u *)(((char *)(v24)) + 80) = v22;
        *(ptr_u *)(((char *)(v24)) + 72) = (void *)sub_1429782c0;
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v22->f0x18_64)), ((struct class_1461fd800 *)(v20)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v22)) + 40)), ((struct class_1461fd800 *)(v20)));
        *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
        v25 = (struct s_141d91ff0_0 *)sub_1412ec440();
        sub_141d91ff0(v25, *(uint32_u *)(v2->f0x88_64 + 4));
        v26 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
        *(uint8_t *)v26 = *(uint8_t *)v26 | 4;
    } else {
        *(uint64_u *)&local_91[9] = 0;
    }
    if (v2->f0x94_32 != 0) {
        sub_142978350(((struct s_141f128f0_407 *)(sub_145cd8860(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
        sub_141c864b0();
        sub_1412ec470(261);
        sub_1412ec180(261, 0, 0);
        *(uint64_u *)&local_91[1] = ((uint64_u)(sub_1412ec1f0()));
        sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
        v27 = (struct s_142977810_46 *)sub_1412ec440();
        v28 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
        v29 = (struct s_142977810_47 *)sub_145b2bcd0(v28, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v28)) + 2152)));
        v30 = v27->f0x98_32;
        v27->f0x98_32 = v30 + 1;
        v31 = ((char *)((void *)v27)) + ((int64_t)v30 << 4);
        *(ptr_u *)(((char *)(v31)) + 80) = v29;
        *(ptr_u *)(((char *)(v31)) + 72) = (void *)sub_1429782c0;
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v29->f0x18_64)), ((struct class_1461fd800 *)(v27)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v29)) + 40)), ((struct class_1461fd800 *)(v27)));
        v32 = (struct s_142977810_48 *)sub_1412ec440();
        v33 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
        v34 = (struct s_142977810_49 *)sub_145b2bcd0(v33, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v33)) + 2232)));
        v35 = v32->f0x98_32;
        v32->f0x98_32 = v35 + 1;
        v36 = ((char *)((void *)v32)) + ((int64_t)v35 << 4);
        *(ptr_u *)(((char *)(v36)) + 80) = v34;
        *(ptr_u *)(((char *)(v36)) + 72) = (void *)sub_1429782c0;
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v34->f0x18_64)), ((struct class_1461fd800 *)(v32)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v34)) + 40)), ((struct class_1461fd800 *)(v32)));
        v37 = (struct s_141d91ff0_0 *)sub_1412ec440();
        sub_141d91ff0(v37, *(uint32_u *)(v2->f0x98_64 + 4));
        v38 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
        *(uint8_t *)v38 = *(uint8_t *)v38 | 4;
    } else {
        *(uint64_u *)&local_91[1] = 0;
    }
    if (v2->f0x64_32 != 0) {
        sub_142978360(((struct s_141f128f0_407 *)(sub_145cd8860(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
        sub_141c864b0();
        sub_1412ec470(261);
        sub_1412ec180(261, 0, 0);
        v39 = ((uint64_t)(sub_1412ec1f0()));
        sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
        v40 = (struct s_142977810_52 *)sub_1412ec440();
        v41 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
        v42 = (struct s_142977810_53 *)sub_145b2bcd0(v41, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v41)) + 2152)));
        v43 = v40->f0x98_32;
        v40->f0x98_32 = v43 + 1;
        v44 = ((char *)((void *)v40)) + ((int64_t)v43 << 4);
        *(ptr_u *)(((char *)(v44)) + 80) = v42;
        *(ptr_u *)(((char *)(v44)) + 72) = (void *)sub_1429782c0;
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v42->f0x18_64)), ((struct class_1461fd800 *)(v40)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v42)) + 40)), ((struct class_1461fd800 *)(v40)));
        v45 = (struct s_142977810_54 *)sub_1412ec440();
        v46 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
        v47 = (struct s_142977810_55 *)sub_145b2bcd0(v46, 0, ((struct s_14179e3c0_0 *)(((char *)((void *)v46)) + 2232)));
        v48 = v45->f0x98_32;
        v45->f0x98_32 = v48 + 1;
        v49 = ((char *)((void *)v45)) + ((int64_t)v48 << 4);
        *(ptr_u *)(((char *)(v49)) + 80) = v47;
        *(ptr_u *)(((char *)(v49)) + 72) = (void *)sub_1429782c0;
        sub_14179e3c0(((struct s_14179e3c0_0 *)(v47->f0x18_64)), ((struct class_1461fd800 *)(v45)));
        sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v47)) + 40)), ((struct class_1461fd800 *)(v45)));
        v50 = (struct s_141d91ff0_0 *)sub_1412ec440();
        sub_141d91ff0(v50, *(uint32_u *)(v2->f0x68_64 + 4));
        v51 = (struct s_1419ce2c0_1 *)sub_1412ec440();
        sub_145cd8900(((struct s_14016e410_0 *)(*(uint64_u *)&local_91[25])), v51);
        v52 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
        *(uint8_t *)v52 = *(uint8_t *)v52 | 4;
    } else {
        v39 = 0;
    }
    sub_142978370(((struct s_141f128f0_407 *)(sub_145cd8860(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(261);
    sub_1412ec180(261, 0, 0);
    *(uint64_u *)&local_91[41] = ((uint64_u)(sub_1412ec1f0()));
    sub_143f69dc0(((struct class_146567010 *)(v1)), 168);
    v53 = (struct s_142977810_58 *)sub_1412ec440();
    v54 = ((char *)((void *)v53)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v54)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v53->f0x160_64)), ((struct class_1461fd800 *)(v54)));
    v53->f0x197_8 = 1;
    v53->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v55 = (struct s_142977810_59 *)sub_1412ec440();
    v56 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v57 = (struct s_142977810_60 *)sub_145b2bcd0(v56, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v56)) + 2152)));
    v58 = v55->f0x98_32;
    v55->f0x98_32 = v58 + 1;
    v59 = ((char *)((void *)v55)) + ((int64_t)v58 << 4);
    *(ptr_u *)(((char *)(v59)) + 80) = v57;
    *(ptr_u *)(((char *)(v59)) + 72) = (void *)sub_1429782c0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v57->f0x18_64)), ((struct class_1461fd800 *)(v55)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v57)) + 40)), ((struct class_1461fd800 *)(v55)));
    sub_141902fd0(((void *)(*(uint64_u *)&local_91[17])), 2);
    sub_141902fd0(((void *)(*(uint64_u *)&local_91[1])), 2);
    sub_141902fd0(((void *)(*(uint64_u *)&local_91[9])), 2);
    *(uint64_u *)&local_91[33] = v39;
    sub_141902fd0(((void *)(v39)), 2);
    sub_1413ec8b0(((void *)(a1)), 2);
    sub_1412ec180(223, 1, 1);
    sub_1412ec180(280, 1, 1);
    if (v2->f0x4_32 == 0) {
        v60 = 50;
    } else {
        v61 = *(uint32_u *)(v2->f0x8_64 + 4);
        v60 = v61 > 50 ? v61 : 50;
    }
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), v60);
    v62 = (struct s_1419ce2c0_1 *)sub_1412ec440();
    sub_145cd8900(((struct s_14016e410_0 *)(*(uint64_u *)&local_91[25])), v62);
    v63 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v63 = *(uint8_t *)v63 | 4;
    sub_142978380(((struct s_141f128f0_407 *)(sub_145cd8860(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(261);
    sub_1412ec180(261, 0, 0);
    v64 = ((uint64_t)(sub_1412ec1f0()));
    sub_143f69dc0(((struct class_146567010 *)(v1)), 169);
    v65 = (struct s_142977810_63 *)sub_1412ec440();
    v66 = ((char *)((void *)v65)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v66)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v65->f0x160_64)), ((struct class_1461fd800 *)(v66)));
    v65->f0x197_8 = 1;
    v65->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_141902fd0(((void *)(*(uint64_u *)&local_91[17])), 2);
    sub_141902fd0(((void *)(*(uint64_u *)&local_91[1])), 2);
    sub_141902fd0(((void *)(*(uint64_u *)&local_91[9])), 2);
    sub_141902fd0(((void *)(*(uint64_u *)&local_91[33])), 2);
    sub_1413ec8b0(((void *)(a1)), 2);
    v67 = *(uint64_u *)&local_91[41];
    sub_1413ec8b0(((void *)(v67)), 2);
    if (v2->f0x14_32 == 0) {
        v68 = 50;
    } else {
        v69 = *(uint32_u *)(v2->f0x18_64 + 4);
        v68 = v69 > 50 ? v69 : 50;
    }
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), v68);
    v70 = (struct s_1419ce2c0_1 *)sub_1412ec440();
    sub_145cd8900(((struct s_14016e410_0 *)(*(uint64_u *)&local_91[25])), v70);
    v71 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v71 = *(uint8_t *)v71 | 4;
    sub_142978390(((struct s_141f128f0_407 *)(sub_145cd8860(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(261);
    sub_1412ec180(261, 0, 0);
    sub_143f69dc0(((struct class_146567010 *)(v1)), 171);
    v72 = (struct s_142977810_66 *)sub_1412ec440();
    v73 = ((char *)((void *)v72)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v73)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v72->f0x160_64)), ((struct class_1461fd800 *)(v73)));
    v72->f0x197_8 = 1;
    v72->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v74 = (struct s_142977810_67 *)sub_1412ec440();
    v75 = *(uint64_u *)&local_91[17];
    v74->f0x110_32 = 16;
    sub_141902fd0(((void *)(v75)), 2);
    sub_141902fd0(((void *)(*(uint64_u *)&local_91[1])), 2);
    sub_141902fd0(((void *)(*(uint64_u *)&local_91[9])), 2);
    v76 = *(uint64_u *)&local_91[33];
    sub_141902fd0(((void *)(v76)), 2);
    sub_1413ec8b0(((void *)(a1)), 2);
    sub_1413ec8b0(((void *)(v67)), 2);
    sub_1413ec8b0(((void *)(v64)), 2);
    if (v2->f0x24_32 == 0) {
        v77 = 50;
    } else {
        v78 = *(uint32_u *)(v2->f0x28_64 + 4);
        v77 = v78 < 50 ? v78 : 50;
    }
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), v77);
    v79 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v79 = *(uint8_t *)v79 | 4;
    sub_1429783a0(((struct s_141f128f0_407 *)(sub_145cd8860(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(261);
    sub_1412ec180(261, 0, 0);
    sub_143f69dc0(((struct class_146567010 *)(v1)), 170);
    v80 = (struct s_142977810_70 *)sub_1412ec440();
    v81 = ((char *)((void *)v80)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v81)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v80->f0x160_64)), ((struct class_1461fd800 *)(v81)));
    v80->f0x197_8 = 1;
    v80->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v82 = (struct s_142977810_71 *)sub_1412ec440();
    v83 = *(uint64_u *)&local_91[17];
    v82->f0x110_32 = 16;
    sub_141902fd0(((void *)(v83)), 2);
    sub_141902fd0(((void *)(*(uint64_u *)&local_91[1])), 2);
    sub_141902fd0(((void *)(*(uint64_u *)&local_91[9])), 2);
    sub_141902fd0(((void *)(v76)), 2);
    sub_1413ec8b0(((void *)(a1)), 2);
    sub_1413ec8b0(((void *)(v67)), 2);
    sub_1413ec8b0(((void *)(v64)), 2);
    v84 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v84 = *(uint8_t *)v84 | 4;
    *(ptr_u *)local_60 = local_91;
    *(ptr_u *)&local_60[8] = (void *)sub_1429783b0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0x6658328a, 0);
    v85 = (struct s_142977810_73 *)sub_1412ec1f0();
    v85->f0xd9_8 = v85->f0xd9_8 | 8;
    v86 = (struct s_142977810_74 *)v85->f0xe8_64;
    if (v86 != NULL) {
        v87 = v86->f0x60_64;
        if (v87 != 0) {
            ((fn_t)v87)(((uint64_t)v86 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v86, 104);
    }
    v88 = (struct s_142977810_74 *)sub_144f97130(104);
    if (v88 != NULL) {
        v88->f0x50_64 = (uint64_t)sub_1429783c0;
        v88->f0x58_64 = (uint64_t)sub_140004380;
        v88->f0x60_64 = (uint64_t)sub_140004380;
    }
    v85->f0xe8_64 = (uint64_t)v88;
    return;
}

void sub_1429782b0(struct s_14297de00_0 *a1)
{
    sub_14297de00(a1); return;
}

int8_t sub_1429782c0(struct s_1429782c0_0 *a1, uint16_t a2)
{
    struct s_1429782c0_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_1429782c0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_142978340(struct s_14297d3f0_0 *a1)
{
    sub_14297d3f0(a1); return;
}

void sub_142978350(struct s_14297cba0_0 *a1)
{
    sub_14297cba0(a1); return;
}

void sub_142978360(struct s_14297c1d0_0 *a1)
{
    sub_14297c1d0(a1); return;
}

void sub_142978370(struct s_14297a300_0 *a1)
{
    sub_14297a300(a1); return;
}

void sub_142978380(struct s_142979830_0 *a1)
{
    sub_142979830(a1); return;
}

void sub_142978390(struct s_142978f40_0 *a1)
{
    sub_142978f40(a1); return;
}

void sub_1429783a0(struct s_142978400_0 *a1)
{
    sub_142978400(a1); return;
}

int8_t sub_1429783b0(void)
{
    sub_1455b3950();
    return 1;
}

int8_t sub_1429783c0(void)
{
    return sub_1429783d0();
}

int8_t sub_1429783d0(void)
{
    int32_t v1;

    v1 = *(uint16_u *)&g_147bb9796;
    return (int32_t)(*(uint16_u *)&g_147bb9792 - (uint32_t)*(uint16_u *)&g_147bb9790 + v1) % v1 != 0;
}

void sub_142978400(struct s_142978400_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_142978400_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab250));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1429784d0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142978550;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x1d25011b);
    return;
}

int8_t sub_1429784d0(struct s_1429784d0_0 *a1, uint16_t a2)
{
    struct s_1429784d0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_1429784d0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_142978550(void *a1)
{
    uint64_t rdi;
    struct s_142978550_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142978550_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142978550_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142978550_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142978550_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142978550_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1429787e0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142978550_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_1429788e0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_1429788e0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142978550_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1429787e0(struct s_1429787e0_0 *a1, struct s_1429787e0_1 *a2)
{
    struct s_1429787e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1429787e0_32 *)a1->f0x8_64;
    sub_142978cf0(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_142978cf0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1429788e0(struct s_1429788e0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_1429788e0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_1429788e0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_1429788e0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_141fb8820(((struct s_141fb8820_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_141fb8820(((struct s_141fb8820_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_141fb8820(((struct s_141fb8820_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_142978b20(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142978b20_32 *v2;
    void *v5;
    struct s_142978b20_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_142978b20_33 *)sub_14531ddb0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_1407fb500(((struct s_1407fb5b0_0 *)(v6->f0xb8_64)), 0x79388be0); return;
            }
        }
    }
    return;
}

void sub_142978ba0(void *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_142978ba0_32 *v2;
    void *v5, *v9;
    uint64_t v7;
    struct s_142978ba0_33 *v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156);
            v7 = ((uint64_t)(sub_144f99170(v6)));
            v8 = (struct s_142978ba0_33 *)sub_14531ddb0(v6);
            if (((v8 == NULL) | (v7 == 0)) == 0) {
                v9 = (void *)(v7 + 6352);
                sub_1407fb500(((struct s_1407fb5b0_0 *)(v8->f0xb8_64)), 0x79388be0);
                sub_1451d3090(((struct class_146401200 *)(v8)), ((struct s_140315ed0_1 *)(v9))); return;
            }
        }
    }
    return;
}

void sub_142978c50(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142978c50_32 *v2;
    void *v5;
    uint64_t v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = sub_144e6ea40(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != 0) {
                sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0x4442d769, ((char *)(a1)) + 4, 0x8000); return;
            }
        }
    }
    return;
}

void sub_142978cf0(struct s_142978cf0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_142978cf0_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_142978cf0_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_141fb8820(((struct s_141fb8820_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_141fb8820(((struct s_141fb8820_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_141fb8820(((struct s_141fb8820_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_141fb8820(((struct s_141fb8820_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_142978f40(struct s_142978f40_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_142978f40_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab250));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1429784d0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142979010;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x5b04b2de);
    return;
}

int32_t sub_142979010(void *a1)
{
    uint64_t rdi;
    struct s_142979010_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142979010_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142979010_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142979010_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142979010_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142979010_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1429792a0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142979010_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_1429793a0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_1429793a0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142979010_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1429792a0(struct s_1429792a0_0 *a1, struct s_1429792a0_1 *a2)
{
    struct s_1429792a0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1429792a0_32 *)a1->f0x8_64;
    sub_1429795e0(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_1429795e0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1429793a0(struct s_1429793a0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_1429793a0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_1429793a0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_1429793a0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_145376130(((struct s_14011c7b0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_145376130(((struct s_14011c7b0_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_145376130(((struct s_14011c7b0_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1429795e0(struct s_1429795e0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1429795e0_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_1429795e0_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_145376130(((struct s_14011c7b0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_145376130(((struct s_14011c7b0_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_145376130(((struct s_14011c7b0_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_145376130(((struct s_14011c7b0_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_142979830(struct s_142979830_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_142979830_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab250));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1429784d0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142979900;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x1e86bea7);
    return;
}

int32_t sub_142979900(void *a1)
{
    uint64_t rdi;
    struct s_142979900_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142979900_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142979900_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142979900_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142979900_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142979900_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142979b90;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142979900_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142979c90(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142979c90(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142979900_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142979b90(struct s_142979b90_0 *a1, struct s_142979b90_1 *a2)
{
    struct s_142979b90_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_142979b90_32 *)a1->f0x8_64;
    sub_14297a0f0(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_14297a0f0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_142979c90(struct s_142979c90_0 *a1, int32_t a2)
{
    uint16_t v1, v5, v8, v14, v17, v18, v22;
    uint64_t v2, v6, v12, v20;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_142979c90_34 *v7;
    struct s_144e7eea0_0 *v10, *v24, *v25;
    int32_t v11;
    struct s_142979c90_33 *v13;
    uint8_t v16, v19;
    struct s_142979c90_32 *v21;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14526e380(((struct s_14011c7b0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b27;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b16;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_14526e380(((struct s_14011c7b0_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            }
        continue_b16:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v19 = (int32_t)a1->f0x110_32 < 5;
        v16 = v19;
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v20 = 0;
        do {
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            v22 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
            *(uint16_u *)local_46 = v22;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & v21->f0x30_32) == 0) {
                v23 = (void *)v21->f0x0_64;
                if (v23 != NULL) {
                    sub_14526e380(((struct s_14011c7b0_0 *)(((char *)(v23)) + v22 * v21->f0x8_32)));
                }
            }
            v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v24 == NULL) | v19) == 0) {
                sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v20 = v20 + 1;
        } while (v18 != v20);
        v17 = v18;
        v11 = *(uint32_u *)&local_46[2];
    }
    v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (__builtin_expect(!!(((v25 != NULL) & v16) != 0), 1)) {
        sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
    }
L_b27:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

int32_t sub_142979e90(struct s_142979e90_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x3d_8;
    if ((v1 & 2) != 0 || (int8_t)a1->f0x3c_8 > -1) {
        return 0;
    }
    if ((v1 & 1) != 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x38_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            return sub_144f982f0(v3);
        }
        v2 = 1;
    }
    return v2;
}

void sub_142979ec0(struct s_142979ec0_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v12, v13;
    struct s_142979ec0_32 *v2;
    void *v4, *v7, *v10;
    uint64_t v11;
    struct s_1450cb0e0_0 *v14;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v2->f0x8_32;
    v9 = a1->f0x4_32;
    v10 = ((char *)(v7)) + v3 * v8;
    if (v9 == 0x1ffff) {
        v11 = sub_1443bb7a0(((struct s_1400016d0_33 *)(v10)), ((struct s_1403feb80_0 *)(((char *)((void *)a1)) + 8)), a1->f0x40_64);
    } else {
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v12 << 2));
        if ((~v13 & v5) != 0) {
            v11 = sub_1443bb7a0(((struct s_1400016d0_33 *)(v10)), ((struct s_1403feb80_0 *)(((char *)((void *)a1)) + 8)), a1->f0x40_64);
        } else if ((v13 & 0x7fe0000) == (v9 & 0xfffe0000)) {
            v11 = sub_1459d6f00(((struct s_1400016d0_33 *)(v10)), ((struct s_1400016d0_33 *)(((char *)(v7)) + v8 * v12)), ((struct s_1403feb80_0 *)(((char *)((void *)a1)) + 8)), ((void *)(a1->f0x40_64)));
        } else {
            v11 = sub_1443bb7a0(((struct s_1400016d0_33 *)(v10)), ((struct s_1403feb80_0 *)(((char *)((void *)a1)) + 8)), a1->f0x40_64);
        }
    }
    if ((uint8_t)v11 != 0) {
        ((struct class_14625c640 *)((struct class_14625c640 *)&local_148))->ctor_2(((struct s_1400016d0_33 *)(v10)), 0);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
        local_148 = (uint64_t)&g_1467149b0;
        v14 = (struct s_1450cb0e0_0 *)local_48;
        if (v14 != NULL) {
            sub_1450cb0e0(v14, &local_48);
        }
        local_48 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    }
    return;
}

void sub_14297a010(struct s_14297a010_0 *a1, struct s_14297a010_1 *a2)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x18_64 = 0;
    }
    a1->f0x18_64 = a2->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x20_32 = 0;
    }
    a1->f0x20_32 = a2->f0x20_32;
    *(uint128_u *)(((char *)((void *)a1)) + 36) = *(uint128_u *)(((char *)((void *)a2)) + 36);
    a1->f0x34_64 = a2->f0x34_64;
    a1->f0x40_64 = a2->f0x40_64;
    return;
}

void sub_14297a0f0(struct s_14297a0f0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v14, v19, v22;
    struct s_14297a0f0_34 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_14297a0f0_33 *v13;
    struct s_14297a0f0_32 *v17;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_46 = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_14526e380(((struct s_14011c7b0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    *(uint16_u *)local_46 = v14;
                    if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) == 0) {
                        v15 = (void *)v13->f0x0_64;
                        if (v15 != NULL) {
                            sub_14526e380(((struct s_14011c7b0_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_14526e380(((struct s_14011c7b0_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_14526e380(((struct s_14011c7b0_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v24 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v5);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_14297a300(struct s_14297a300_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_14297a300_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab250));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1429784d0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14297a3d0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xe1891d78);
    return;
}

int32_t sub_14297a3d0(void *a1)
{
    uint64_t rdi;
    struct s_14297a3d0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_14297a3d0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_14297a3d0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_14297a3d0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_14297a3d0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_14297a3d0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_14297a660;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_14297a3d0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_14297a760(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_14297a760(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_14297a3d0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_14297a660(struct s_14297a660_0 *a1, struct s_14297a660_1 *a2)
{
    struct s_14297a660_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_14297a660_32 *)a1->f0x8_64;
    sub_14297bf20(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_14297bf20(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_14297a760(struct s_14297a760_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_14297a760_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_14297a760_33 *v13;
    uint32_t v16, v17, v19;
    struct s_14297a760_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14297a9a0(((struct s_14011c7b0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_14297a9a0(((struct s_14011c7b0_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_14297a9a0(((struct s_14011c7b0_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (__builtin_expect(!!(v27 != NULL && (uint8_t)v16 != 0), 1)) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

int32_t sub_14297a9a0(struct s_14297a9a0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v7;
    uint64_t v2, v4;
    struct s_14526e410_1 *v3;
    uint8_t v5;
    struct s_14297a9a0_32 *v6;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[32];

    v1 = a1->f0x10_32;
    if (v1 != 0) {
        v2 = sub_144f982f0(v1);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return rdi;
        }
    }
    v3 = (struct s_14526e410_1 *)sub_14526e4b0();
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_48 = *(uint128_t *)(v4 + 112);
    a1->f0x10_32 = (uint32_t)sub_14526e410(&local_48, v3);
    sub_14297aa90(a1);
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if ((a1->f0x19d7_8 & 2) != 0 || (int32_t)a1->f0x18cc_32 > -1) {
        return rdi;
    }
    v5 = a1->f0x19d6_8;
    if (__builtin_expect(!!((v5 & 0x20) != 0), 1)) {
        a1->f0x19d6_8 = v5 & 0xdf;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        local_4c = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        *(ptr_u *)local_38 = &local_4c;
        *(ptr_u *)&local_38[8] = (void *)sub_14297b330;
        *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(15, ((struct s_140007b80_0 *)(local_38)));
        rdi = 0;
        return rdi;
    }
    rdi = 0;
    return rdi;
}

void sub_14297aa90(struct s_14297aa90_0 *a1)
{
    void *v1, *v35;
    int32_t v2, v73;
    uint8_t v3, v5, v7, v11, v14, v15, v19, v22, v23, v32, v34, v42, v55, v64;
    uint32_t v4, v9, v10, v12, v13, v26, v29, v31, v36, v40, v41, v45, v48, v50, v58, v61, v63, v67, v70,
        v72;
    uint128_t v6, v24, v27, v28, v43, v46, v47, v56, v59, v60, v65, v68, v69;
    struct s_14297aa90_32 *v8;
    uint64_t v16, v17, v18, v20, v37, v38, v51, v52, v53, v54;
    struct s_14526e5f0_0 *v21;
    struct s_14297aa90_37 *v25;
    struct s_14297aa90_38 *v30;
    struct s_14297aa90_35 *v33;
    struct s_14297aa90_36 *v39;
    struct s_14297aa90_41 *v44;
    struct s_14297aa90_42 *v49;
    struct s_14297aa90_39 *v57;
    struct s_14297aa90_40 *v62;
    struct s_14297aa90_33 *v66;
    struct s_14297aa90_34 *v71;
    uint32_t local_16c;
    uint8_t local_168[34];
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_144fb70a0(a1, ((struct s_1400016d0_33 *)(v1)));
    v2 = a1->f0x18c4_32;
    if (v2 < 0) {
        v3 = 0;
        v4 = 0xffffffff;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = NULL;
    } else {
        v8 = (struct s_14297aa90_32 *)sub_145070490(a1, (uint32_t)v2, 1);
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            a1->f0x18c4_32 = 0xffffffff;
            a1->f0x19d6_8 = a1->f0x19d6_8 | 2;
            v3 = 0;
            v4 = v2;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v8 = NULL;
        } else {
            v9 = v8->f0x1a0_32;
            v7 = v8->f0x194_8 >> 7;
            if (v9 != 0) {
                v10 = v8->f0x1a8_32;
                if (v10 != -1) {
                    if ((uint8_t)sub_144db7770(v10 + v9 + v8->f0x1a4_32) != 0) goto L_b11;
                }
                if (__builtin_expect(!!((uint8_t)sub_144fb79a0(v8) != 0), 1)) {
                    v11 = v8->f0x255_8;
                    if (__builtin_expect(!!((v11 & 2) != 0), 1)) {
                        if ((v11 & 0x10) != 0 && (v11 & 1) == 0) {
                            sub_14010fb50(v8);
                            v12 = v8->f0x1a0_32;
                            if (v12 != 0) {
                                v13 = v8->f0x1a8_32;
                                if (v13 == -1) goto L_14297b219;
                                if ((uint8_t)sub_144db7770(v13 + v12 + v8->f0x1a4_32) == 0) goto L_14297b219;
                            }
                            a1->f0x18c4_32 = 0xffffffff;
                            a1->f0x19d6_8 = a1->f0x19d6_8 | 2;
                        L_14297b219:
                            if (__builtin_expect(!!((uint8_t)sub_145311e80(v8) == 0), 0)) {
                                v6 = 0;
                            } else {
                                sub_144fa06a0(v8, local_168);
                                v6 = *(uint128_t *)local_168;
                            }
                            v14 = v8->f0x256_8;
                            if ((v14 & 0x10) != 0) goto L_b13;
                            if ((uint8_t)sub_144fb7750(v8->f0x255_8, v14) != 0) goto L_b13;
                            v5 = 0;
                            v3 = 0;
                            v4 = v2;
                            goto L_b18;
                        }
                        v15 = v8->f0x256_8;
                        if ((v15 & 0x10) == 0) {
                            if ((uint8_t)sub_144fb7750(v11, v15) == 0) {
                                if (v8->f0x160_64 == 0) {
                                    v6 = 0;
                                    v5 = 0;
                                    v3 = 0;
                                    v4 = v2;
                                    goto L_b18;
                                }
                                sub_14048b1c0(v8, local_168);
                                if (*(uint32_u *)local_168 != 0) {
                                    v16 = sub_14526e5d0(v8, ((struct s_140001440_32 *)(v1)));
                                    sub_140b5e2f0(a1->f0x18cc_32, v8);
                                    v17 = sub_14526e5d0(v8, ((struct s_140001440_32 *)(v1)));
                                    if (__builtin_expect(!!((uint8_t)v16 != (uint8_t)v17), 1)) {
                                        if (__builtin_expect(!!((uint8_t)v16 == 0), 0)) {
                                            v18 = ((uint64_t)(sub_145311e80(v8)));
                                            v5 = 1;
                                            if ((uint8_t)v18 == 0) {
                                                v6 = 0;
                                            } else {
                                                sub_144fa06a0(v8, local_168);
                                                v6 = *(uint128_t *)local_168;
                                            }
                                            v3 = 0;
                                        } else {
                                            v5 = 0;
                                            v6 = 0;
                                            v3 = 1;
                                        }
                                        v4 = v2;
                                        goto L_b18;
                                    }
                                    if (__builtin_expect(!!((uint8_t)v16 != 0), 0)) {
                                        v6 = 0;
                                        v5 = 0;
                                        v3 = 0;
                                        v4 = v2;
                                        goto L_b18;
                                    }
                                }
                                if ((uint8_t)sub_145311e80(v8) == 0) {
                                    v6 = 0;
                                    v5 = 0;
                                    v3 = 0;
                                    v4 = v2;
                                    goto L_b18;
                                }
                                sub_144fa06a0(v8, local_168);
                                v6 = *(uint128_t *)local_168;
                                v5 = 0;
                                v3 = 0;
                                v4 = v2;
                                goto L_b18;
                            }
                        }
                    }
                }
            }
        L_b11:
            if ((uint8_t)sub_145311e80(v8) == 0) {
                v6 = 0;
            } else {
                sub_144fa06a0(v8, local_168);
                v6 = *(uint128_t *)local_168;
            }
        L_b13:
            a1->f0x18c4_32 = 0xffffffff;
            a1->f0x19d6_8 = a1->f0x19d6_8 | 2;
            v5 = 0;
            v3 = 0;
            v4 = v2;
        }
    }
L_b18:
    v19 = a1->f0x19d6_8;
    if ((v19 & 2) != 0) {
        a1->f0x19d6_8 = v19 & 0xfd;
        v20 = sub_140b5dc20(((struct s_140b5dc20_0 *)(a1)), v2 > -1);
        if ((uint32_t)v20 != 0) {
            local_16c = v4;
            if (((uint8_t)v20 & 1) != 0) {
                v21 = (struct s_14526e5f0_0 *)sub_145070490(a1, a1->f0x18c4_32, 0);
                if (v21 == NULL) {
                    v22 = 0;
                } else {
                    v22 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_14526e5d0)(v21, v1, 0);
                }
            } else {
                v22 = 0;
            }
            local_e8 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_e8, &local_68);
            sub_144ee74d0(&local_78);
            v23 = *(uint8_t *)(((char *)(v1)) + 48);
            v24 = v_fsub32x4(local_78, local_68);
            v25 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
            v26 = ((uint64_t)v1 - v25->f0x0_64) / v25->f0x8_32;
            v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) && (v29 = v26 << 2, (((uint32_t)1 << ((uint8_t)v29 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v23 << 4)) + ((uint64_t)(v29 >> 5) << 2))) != 0)) {
                a1->f0x14_64 = 0;
            }
            v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v31 = (uint32_t)(((uint64_t)v1 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_168 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
            *(uint32_u *)&local_168[4] = v20;
            *(uint128_t *)&local_168[16] = v6;
            *(uint8_t *)&local_168[32] = v7;
            *(uint8_t *)&local_168[33] = v22;
            *(ptr_u *)local_138 = local_168;
            *(ptr_u *)&local_138[8] = (void *)sub_14297b420;
            *(ptr_u *)&local_138[16] = (void *)sub_14297b4c0;
            *(ptr_u *)&local_138[24] = (void *)sub_140004380;
            sub_1402e5b80(15, ((struct s_140007b80_0 *)(local_138)));
            v4 = local_16c;
        }
    } else {
        v32 = a1->f0x19d7_8;
        if ((v32 & 4) != 0) {
            a1->f0x19d7_8 = v32 & 0xfb;
            v33 = (struct s_14297aa90_35 *)sub_145070490(a1, a1->f0x18c4_32, 0);
            if (v33 == NULL) {
                v34 = 0;
            } else if (v33->f0x160_64 == 0) {
                v34 = 0;
            } else {
                v35 = ((char *)((void *)v33)) + 512;
                ((void (*)(FD_ANYARGS))sub_14048b1c0)(v33, local_168, 0);
                v36 = v33->f0x28_32;
                v37 = (uint64_t)v36 & 0x1ffff;
                if (__builtin_expect(!!(v37 == 0x1ffff), 1)) {
                    v38 = 0;
                } else {
                    v39 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                    if (v39 == NULL) {
                        v38 = 0;
                    } else {
                        v40 = v39->f0x30_32;
                        v41 = *(uint32_u *)(v39->f0x28_64 + (v37 << 2));
                        v38 = (((v36 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0 ? v39->f0x8_32 * (uint32_t)v37 + v39->f0x0_64 : 0;
                    }
                }
                sub_140b5eb40(((struct s_140438190_0 *)(v35)), ((struct s_140050480_36 *)(v1)), v38, *(uint32_u *)local_168);
                sub_140b5e2f0(a1->f0x18cc_32, v33);
                v34 = (uint8_t)sub_14526e5d0(v33, ((struct s_140001440_32 *)(v1)));
            }
            local_f8 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_f8, &local_88);
            sub_144ee74d0(&local_98);
            v42 = *(uint8_t *)(((char *)(v1)) + 48);
            v43 = v_fsub32x4(local_98, local_88);
            v44 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v42 << 3))));
            v45 = ((uint64_t)v1 - v44->f0x0_64) / v44->f0x8_32;
            v46 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            if (100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) && (v48 = v45 << 2, (((uint32_t)1 << ((uint8_t)v48 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v42 << 4)) + ((uint64_t)(v48 >> 5) << 2))) != 0)) {
                a1->f0x14_64 = 0;
            }
            v49 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v50 = (uint32_t)(((uint64_t)v1 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_168 = (*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) & 0xfffe0000) | v50;
            *(uint128_t *)&local_168[16] = v6;
            *(uint8_t *)&local_168[32] = v7;
            *(uint8_t *)&local_168[33] = v34;
            *(ptr_u *)local_138 = local_168;
            v51 = (uint64_t)sub_14297b4e0;
            v52 = (uint64_t)local_138;
            v53 = (uint64_t)sub_14297b580;
            v54 = (uint64_t)sub_140004380;
        } else if (v5 == 0) {
            if (v3 == 0) goto L_b51;
            local_108 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_108, &local_c8);
            sub_144ee74d0(&local_d8);
            v55 = *(uint8_t *)(((char *)(v1)) + 48);
            v56 = v_fsub32x4(local_d8, local_c8);
            v57 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v55 << 3))));
            v58 = ((uint64_t)v1 - v57->f0x0_64) / v57->f0x8_32;
            v59 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            if (100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) && (v61 = v58 << 2, (((uint32_t)1 << ((uint8_t)v61 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v55 << 4)) + ((uint64_t)(v61 >> 5) << 2))) != 0)) {
                a1->f0x14_64 = 0;
            }
            v62 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v63 = (uint32_t)(((uint64_t)v1 - v62->f0x0_64) / v62->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_168 = (*(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2)) & 0xfffe0000) | v63;
            *(uint128_t *)&local_168[16] = v6;
            *(uint8_t *)&local_168[32] = v7;
            *(ptr_u *)local_138 = local_168;
            v51 = (uint64_t)sub_14297b660;
            v52 = (uint64_t)local_138;
            v53 = (uint64_t)sub_14297b640;
            v54 = (uint64_t)sub_140004380;
        } else {
            local_118 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_118, &local_a8);
            sub_144ee74d0(&local_b8);
            v64 = *(uint8_t *)(((char *)(v1)) + 48);
            v65 = v_fsub32x4(local_b8, local_a8);
            v66 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v64 << 3))));
            v67 = ((uint64_t)v1 - v66->f0x0_64) / v66->f0x8_32;
            v68 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            if (100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) && (v70 = v67 << 2, (((uint32_t)1 << ((uint8_t)v70 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v64 << 4)) + ((uint64_t)(v70 >> 5) << 2))) != 0)) {
                a1->f0x14_64 = 0;
            }
            v71 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v72 = (uint32_t)(((uint64_t)v1 - v71->f0x0_64) / v71->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_168 = (*(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2)) & 0xfffe0000) | v72;
            *(uint128_t *)&local_168[16] = v6;
            *(uint8_t *)&local_168[32] = v7;
            *(ptr_u *)local_138 = local_168;
            v51 = (uint64_t)sub_14297b5a0;
            v52 = (uint64_t)local_138;
            v53 = (uint64_t)sub_14297b640;
            v54 = (uint64_t)sub_140004380;
        }
        *(uint64_u *)(v52 + 8) = v51;
        *(uint64_u *)(v52 + 16) = v53;
        *(uint64_u *)(v52 + 24) = v54;
        sub_1402e5b80(15, ((struct s_140007b80_0 *)(v52)));
    }
L_b51:
    if (v8 != NULL) {
        v73 = a1->f0x18c4_32;
        if (__builtin_expect(!!(((v73 > -1) | (v4 == (uint32_t)v73)) == 0), 1)) {
            sub_14297b700(a1->f0x8_64, ((struct s_140437720_33 *)(v8->f0x160_64)));
        }
    }
    return;
}

void sub_14297b330(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14297b330_32 *v2;
    void *v5, *v6;
    uint64_t v7;
    struct s_1455ba040_0 *v8;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            v7 = sub_144e6ea40(*(uint32_u *)(((char *)(v6)) + 156));
            if (v7 != 0) {
                v8 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v7)));
                local_19 = 255;
                sub_140ac7480(v8, 0x129eebf9, ((uint64_t)(sub_14296e5c0)), v6, ((uint64_t)(&local_19)));
                local_1a = 255;
                sub_140ac7480(v8, 0x43fb388c, ((uint64_t)(sub_14296e5f0)), v6, ((uint64_t)(&local_1a)));
                local_1b = 255;
                sub_140ac7480(v8, 0x27648a14, ((uint64_t)(sub_14296e620)), v6, ((uint64_t)(&local_1b)));
            }
        }
    }
    return;
}

void sub_14297b420(struct s_14297b420_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    struct s_14297b420_32 *v2;
    void *v6, *v9;
    struct s_14297b890_0 *v7;
    uint8_t v8;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 == (v1 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_14297b890_0 *)sub_144f99170(*(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 156));
            if (v7 != NULL) {
                v8 = a1->f0x21_8;
                v9 = (void *)(((uint64_t)v5 & 0xffffffffffffff00) | a1->f0x20_8);
                v10 = a1->f0x4_32;
                local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                sub_14297b890(v7, v10, &local_18, v9, v8);
            }
        }
    }
    return;
}

void sub_14297b4c0(void *a1, void *a2)
{
    uint128_t v1;

    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        v1 = *(uint128_u *)(((char *)(a2)) + 18);
        *(uint128_u *)(((char *)(a1)) + 4) = *(uint128_u *)(((char *)(a2)) + 4);
        *(uint128_u *)(((char *)(a1)) + 18) = v1;
    }
    return;
}

void sub_14297b4e0(struct s_14297b4e0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14297b4e0_32 *v2;
    void *v6, *v9;
    struct s_14297b890_0 *v7;
    uint8_t v8;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 == (v1 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_14297b890_0 *)sub_144f99170(*(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 156));
            if (v7 != NULL) {
                v8 = a1->f0x21_8;
                v9 = (void *)(((uint64_t)v5 & 0xffffffffffffff00) | a1->f0x20_8);
                local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                sub_14297b890(v7, 3, &local_18, v9, v8);
            }
        }
    }
    return;
}

void sub_14297b580(struct s_14297b580_0 *a1, struct s_14297b580_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
        a1->f0x20_16 = a2->f0x20_16;
    }
    return;
}

void sub_14297b5a0(struct s_14297b5a0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14297b5a0_32 *v2;
    void *v6, *v8;
    struct s_14297b890_0 *v7;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 == (v1 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_14297b890_0 *)sub_144f99170(*(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 156));
            if (v7 != NULL) {
                v8 = (void *)(((uint64_t)v5 & 0xffffffffffffff00) | a1->f0x20_8);
                local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                sub_14297b890(v7, 4, &local_18, v8, 1);
            }
        }
    }
    return;
}

void sub_14297b640(struct s_14297b640_0 *a1, struct s_14297b640_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
        a1->f0x20_8 = a2->f0x20_8;
    }
    return;
}

void sub_14297b660(struct s_14297b660_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14297b660_32 *v2;
    void *v6, *v8;
    struct s_14297b890_0 *v7;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 == (v1 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_14297b890_0 *)sub_144f99170(*(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 156));
            if (v7 != NULL) {
                v8 = (void *)(((uint64_t)v5 & 0xffffffffffffff00) | a1->f0x20_8);
                local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                sub_14297b890(v7, 5, &local_18, v8, 0);
            }
        }
    }
    return;
}

void sub_14297b700(uint64_t a1, struct s_14297b700_1 *a2)
{
    uint32_t v1, v4, v6;
    struct s_14297b700_32 *v2;
    uint64_t v3;
    struct s_14297b700_33 *v5;
    uint8_t local_38[8];
    uint8_t local_30[32];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_14297b700_32 *)a2->f0x20_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            sub_140437df0(local_30, v2->f0x10_32);
            v1 = *(uint32_u *)local_30;
        }
    }
    v3 = a1 & 0xfffffffffffffff0;
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(uint32_u *)local_38 = v4;
    *(uint32_u *)&local_38[4] = v1;
    *(ptr_u *)local_30 = local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_14297b7b0;
    *(ptr_u *)&local_30[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(15, ((struct s_140007b80_0 *)(local_30)));
    return;
}

__regs_t sub_14297b7b0(struct s_14297b7b0_0 *a1)
{
    uint128_t xmm0;
    struct s_14297b7b0_32 *rax;
    uint32_t v1, v2, v3, v5;
    void *v4;
    uint64_t v6;
    struct s_140437e10_0 *v7;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & rax->f0x30_32) != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v4 = (void *)rax->f0x0_64;
    if (v4 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v5 = *(uint32_u *)(((char *)(v4)) + v2 * rax->f0x8_32 + 156);
    rax = (struct s_14297b7b0_32 *)sub_144d9f7c0(v5);
    if (rax != NULL) {
        v6 = sub_144e6ea40(v5);
        if (v6 == 0) {
            rax = (struct s_14297b7b0_32 *)v6;
        } else {
            if (a1->f0x4_32 != 0) {
                v7 = (struct s_140437e10_0 *)sub_144e6e9f0(((void *)(v6)));
                sub_140437e10(v7, 0x2d7f178b, 0);
                sub_1404b8950(((struct s_14004d4a0_0 *)(v7)), 0x2d7f178b, ((char *)((void *)a1)) + 4, 0x8000);
                return __tailcall(sub_140437dc0(((struct s_140030170_0 *)(((char *)((void *)rax)) + 8144))));
            }
            rax = (struct s_14297b7b0_32 *)v6;
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_14297b890(struct s_14297b890_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v4, v5, v6, v7, v8, v16, v20;
    void *v2, *v3, *v28;
    uint32_t v9, v15, v25;
    struct s_14297b890_32 *v10;
    uint8_t v11;
    struct s_141286820_0 *v12;
    struct s_14297b890_33 *v13, *v23;
    struct s_14297b890_34 *v14, *v24;
    uint64_t v17, v18, v19, v29, v31, v35;
    struct s_143990cb0_0 *v21;
    struct s_141286820_0 *v22;
    struct s_14297b890_35 *v26;
    struct s_14297b890_36 *v27;
    struct s_14297b890_37 *v30;
    int32_t v32, v34;
    struct s_14297b890_38 *v33;
    uint8_t local_218[48];
    uint8_t local_1d8[84];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v3 = a4;
    } else {
        sub_144ef49b0(((void *)(sub_144fa1020(*(uint32_u *)(((char *)(v2)) + 156)))), 1, local_218);
        v4 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), *(uint128_u *)local_218), 0, 0, 1, 2, 7);
        v5 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), *(uint128_u *)&local_218[16]), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), *(uint128_u *)&local_218[32]), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
        local_118 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_118, &local_68);
        v3 = (void *)__clobbered_r9;
        v1 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7)), local_68);
    }
    v9 = a2 - 1;
    if (v9 <= 4) {
        switch ((uint64_t)v9) {
        case 0: case 2:
            v10 = (struct s_14297b890_32 *)sub_1452a3bb0(a1, a1->f0x18c4_32);
            if (v10 == NULL) goto L_b59;
            v11 = a5;
            v12 = (struct s_141286820_0 *)sub_1450bcca0(*(uint32_u *)(((char *)(v2)) + 156));
            v13 = (struct s_14297b890_33 *)v10->f0x160_64;
            if (v13 != NULL) {
                v14 = (struct s_14297b890_34 *)v13->f0x20_64;
                if (v14 != NULL) {
                    a1->f0x183c_32 = v14->f0x8_32;
                    if (__builtin_expect(!!(v12 != NULL), 1)) {
                        v15 = v14->f0xc_32;
                        if (v15 != 0) {
                            sub_141286820(v12, v15, 3, 0);
                            v3 = (void *)__clobbered_r9;
                            goto L_b11;
                        }
                    }
                }
            }
            if (v12 != NULL) {
            L_b11:
                if ((int8_t)v10->f0x194_8 < 0) {
                    sub_1439c1240(v12, v10->f0x174_32, v10->f0x170_32, v3);
                } else if ((uint8_t)(uint64_t)a4 != 0) {
                    sub_143990cb0(v12);
                }
            }
            if (v11 == 0) {
                if ((v10->f0x195_8 & 1) == 0) {
                    sub_140d5ae50(((struct s_140567160_37 *)(a1)));
                } else {
                    sub_141af1fd0(((struct s_140567160_37 *)(a1)));
                }
                if ((uint8_t)sub_145311e80(v10) == 0) goto L_b46;
                sub_144fa06a0(v10, local_98);
                local_a8 = v1;
                a1->f0x1838_32 = (uint32_t)sub_14082ad70(((struct s_1400016d0_33 *)(v2)), &local_a8, local_98);
                goto L_b46;
            }
            local_148 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_148, local_218);
            v16 = *(uint128_t *)(((char *)(v2)) + 64);
            v17 = (uint64_t)local_218;
            v18 = (uint64_t)local_78;
            v19 = (uint64_t)local_88;
            break;
        case 1:
            a1->f0x183c_32 = 0;
            local_138 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_138, local_218);
            v20 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(v2)) + 96), v_fmuladd32x4(0, *(uint128_t *)(((char *)(v2)) + 64), *(uint128_u *)(((char *)(v2)) + 80)));
            local_e8 = v1;
            local_d8 = v_fadd32x4(v20, *(uint128_u *)local_218);
            a1->f0x1838_32 = (uint32_t)sub_14082ad70(((struct s_1400016d0_33 *)(v2)), &local_e8, &local_d8);
            if ((uint8_t)(uint64_t)a4 == 0) goto L_b25;
            v21 = (struct s_143990cb0_0 *)sub_1450bcca0(*(uint32_u *)(((char *)(v2)) + 156));
            if (v21 == NULL) goto L_b25;
            sub_143990cb0(v21);
            goto L_b25;
        case 3:
            local_128 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_128, local_218);
            v16 = *(uint128_t *)(((char *)(v2)) + 64);
            v17 = (uint64_t)local_218;
            v18 = (uint64_t)local_f8;
            v19 = (uint64_t)local_108;
            break;
        case 4:
            v10 = (struct s_14297b890_32 *)sub_1452a3bb0(a1, a1->f0x18c4_32);
            if (v10 == NULL) goto L_b59;
            if ((v10->f0x195_8 & 1) == 0) {
                sub_140d5ae50(((struct s_140567160_37 *)(a1)));
            } else {
                sub_141af1fd0(((struct s_140567160_37 *)(a1)));
            }
            if ((uint8_t)sub_145311e80(v10) != 0) {
                sub_144fa06a0(v10, local_b8);
                local_c8 = v1;
                a1->f0x1838_32 = (uint32_t)sub_14082ad70(((struct s_1400016d0_33 *)(v2)), &local_c8, local_b8);
            }
            v22 = (struct s_141286820_0 *)sub_1450bcca0(*(uint32_u *)(((char *)(v2)) + 156));
            v23 = (struct s_14297b890_33 *)v10->f0x160_64;
            if (v23 != NULL) {
                v24 = (struct s_14297b890_34 *)v23->f0x20_64;
                if (v24 != NULL) {
                    a1->f0x183c_32 = v24->f0x8_32;
                    if (v22 != NULL) {
                        v25 = v24->f0xc_32;
                        if (v25 != 0) {
                            sub_141286820(v22, v25, 3, 0);
                            goto L_b39;
                        }
                    }
                }
            }
            if (v22 == NULL) goto L_b46;
        L_b39:
            if (__builtin_expect(!!((int8_t)v10->f0x194_8 < 0), 0)) {
                sub_1439c1240(v22, v10->f0x174_32, v10->f0x170_32, ((void *)(__noarg)));
                goto L_b46;
            }
            if ((uint8_t)(uint64_t)a4 == 0) goto L_b46;
            sub_143990cb0(v22);
            goto L_b46;
        default:
            __unreachable();
        }
        *(uint128_t *)v18 = v_fadd32x4(v_fmuladd32x4(0, *(uint128_u *)(((char *)(v2)) + 96), v_fmuladd32x4(0, v16, *(uint128_u *)(((char *)(v2)) + 80))), *(uint128_u *)v17);
        *(uint128_t *)v19 = v1;
        a1->f0x1838_32 = (uint32_t)sub_14082ad70(((struct s_1400016d0_33 *)(v2)), ((void *)(v19)), ((void *)(v18)));
    L_b25:
        v26 = (struct s_14297b890_35 *)sub_140998d10(((struct s_140001440_32 *)(v2)));
        if (v26 == NULL || v26->f0x638_32 != 0x4214bf1d) goto L_b59;
        sub_1409a1ab0(v26, 1, 0, 0x4214bf1d);
        goto L_b59;
    L_b46:
        v27 = (struct s_14297b890_36 *)sub_1404381d0(((struct s_140001440_32 *)(v2)));
        if (v27 != NULL) {
            if ((uint8_t)sub_1454167c0(v27->f0xd0_32, v27->f0x6a0_32, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
                v28 = ((char *)(v2)) + 156;
                v29 = sub_144e238f0(*(uint32_u *)v28);
                sub_141134be0(((struct s_141134be0_0 *)(local_218)), v10, (uint8_t)v29);
                v30 = (struct s_14297b890_37 *)sub_140998d10(((struct s_140001440_32 *)(v2)));
                if (v30 != NULL && v30->f0x638_32 == 0x4214bf1d) {
                    v31 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(local_1d8)))));
                    v32 = *(uint32_u *)&local_1d8[80];
                    if (((v32 != 0) & (uint8_t)v31) != 1) {
                        sub_1409a1ab0(v30, 1, 0, 0x4214bf1d);
                    } else {
                        v33 = (struct s_14297b890_38 *)v30->f0x630_64;
                        if (v33 == NULL) {
                            v34 = 0;
                        } else if ((uint8_t)sub_140a0e620(v33) == 0) {
                            v34 = 0;
                        } else {
                            v34 = v33->f0x110_32;
                        }
                        if (v32 < v34) {
                            sub_1409a1ab0(v30, 1, 0, 0x4214bf1d);
                        }
                    }
                }
                if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_1d8))) != 0 && *(uint32_u *)&local_1d8[80] != 0) {
                    sub_141187220(((struct s_140e5e5d0_1 *)(local_218)), *(uint32_u *)v28);
                }
            }
        }
    }
L_b59:
    v35 = ((uint64_t)(sub_1450bcca0(*(uint32_u *)(((char *)(v2)) + 156))));
    if (v35 != 0) {
        sub_1406c1430(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1152))), ((void *)(v35)));
    }
    return;
}

uint64_t sub_14297be30(uint64_t a1)
{
    struct s_14297be30_32 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint8_t local_20[32];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)((a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    local_24 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_14297bea0;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(15, ((struct s_140007b80_0 *)(local_20)))));
}

void sub_14297bea0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14297bea0_32 *v2;
    void *v5;
    uint64_t v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = sub_144e6ea40(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != 0) {
                sub_140437e10(((struct s_140437e10_0 *)(sub_144e6e9f0(((void *)(v6))))), 0xaee0c330, 0); return;
            }
        }
    }
    return;
}

void sub_14297bf20(struct s_14297bf20_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_14297bf20_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_14297bf20_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_14297a9a0(((struct s_14011c7b0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_14297a9a0(((struct s_14011c7b0_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_14297a9a0(((struct s_14011c7b0_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_14297a9a0(((struct s_14011c7b0_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 0)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_14297c170(void *a1, void *a2, int32_t a3)
{
    struct s_14297c170_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    uint32_t v5;

    if (a3 < 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
    v2 = (void *)v1->f0x28_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if ((~*(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0) {
            v5 = 0x1ffff;
            goto continue_b5;
        }
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)((*(uint64_u *)(((char *)(v6)) + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        }
    continue_b5:
        *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = v5;
        v3 = v3 + 1;
    } while ((uint32_t)a3 != v3);
    return;
}

void sub_14297c1d0(struct s_14297c1d0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_14297c1d0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab250));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1429784d0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14297c2a0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x1e8a1027);
    return;
}

int32_t sub_14297c2a0(void *a1)
{
    uint64_t rdi;
    struct s_14297c2a0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_14297c2a0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_14297c2a0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_14297c2a0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_14297c2a0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_14297c2a0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_14297c530;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_14297c2a0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_14297c8c0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_14297c8c0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_14297c2a0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_14297c530(struct s_14297c530_0 *a1, struct s_14297c530_1 *a2)
{
    struct s_14297c530_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_14297c530_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_14297c530_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_14297c530_36 *v36;
    struct s_14297c530_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_14297c530_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140c09eb0(((struct s_14011c7b0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140c09eb0(((struct s_14011c7b0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140c09eb0(((struct s_14011c7b0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140c09eb0(((struct s_14011c7b0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_14297c8c0(struct s_14297c8c0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_14297c8c0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_14297c8c0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140c09eb0(((struct s_14011c7b0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140c09eb0(((struct s_14011c7b0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

int8_t sub_14297ca20(uint128_t a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    if ((uint8_t)sub_140c0b380(a1) == 0) {
        v1 = 0;
    } else if (!(as_f32((uint32_t)a1) > 0.0f)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = v2 >> 32;
        v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + v3;
        *(uint64_u *)&g_146df5b88 = v4;
        v1 = as_f32((uint32_t)a1) >= (float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f;
    }
    return v1;
}

uint64_t sub_14297ca90(struct s_14297ca90_0 *a1, struct s_14297ca90_1 *a2, uint32_t a3)
{
    void *v1;
    uint128_t local_448;
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[224];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
    a1->f0x1844_32 = *(uint32_u *)&g_14abbef40 + 2000;
    *(uint32_u *)&local_438[144] = a3;
    local_448 = 0x40a0000000000000;
    sub_14096b6e0(((struct s_1400ff690_0 *)(local_438)), ((struct s_1400016d0_33 *)(v1)), &local_448, 0);
    sub_140908a10(((struct s_140908a10_0 *)(local_298)), 0, a1->f0x18a4_32, 2000, ((uint64_t)(local_438)), 0, 1);
    sub_1452a2f40(a1, ((char *)((void *)a1)) + 6144, ((struct s_1401013c0_1 *)(local_298)));
    a1->f0x19d6_8 = a1->f0x19d6_8 & 0xfe;
    a1->f0x1840_32 = a2->f0x8_32;
    a1->f0x184c_32 = 0;
    a1->f0x1858_32 = *(uint32_u *)&g_14abbef40;
    sub_14277d390(*(uint32_u *)(((char *)(v1)) + 156), a3);
    sub_1452a2430(local_110);
    return sub_1452a2430(local_2b0);
}

void sub_14297cba0(struct s_14297cba0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_14297cba0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab250));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1429784d0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14297cc70;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x54be05e3);
    return;
}

int32_t sub_14297cc70(void *a1)
{
    uint64_t rdi;
    struct s_14297cc70_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_14297cc70_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_14297cc70_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_14297cc70_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_14297cc70_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_14297cc70_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_14297cf00;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_14297cc70_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_14297d290(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_14297d290(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_14297cc70_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_14297cf00(struct s_14297cf00_0 *a1, struct s_14297cf00_1 *a2)
{
    struct s_14297cf00_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_14297cf00_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_14297cf00_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_14297cf00_36 *v36;
    struct s_14297cf00_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_14297cf00_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1410dbe00(((struct s_14011c7b0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_1410dbe00(((struct s_14011c7b0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1410dbe00(((struct s_14011c7b0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_1410dbe00(((struct s_14011c7b0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_14297d290(struct s_14297d290_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_14297d290_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_14297d290_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1410dbe00(((struct s_14011c7b0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_1410dbe00(((struct s_14011c7b0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_14297d3f0(struct s_14297d3f0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_14297d3f0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab250));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1429784d0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14297d4c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x3d654105);
    return;
}

int32_t sub_14297d4c0(void *a1)
{
    uint64_t rdi;
    struct s_14297d4c0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_14297d4c0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_14297d4c0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_14297d4c0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_14297d4c0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_14297d4c0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_14297d750;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_14297d4c0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_14297dae0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_14297dae0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_14297d4c0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_14297d750(struct s_14297d750_0 *a1, struct s_14297d750_1 *a2)
{
    struct s_14297d750_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_14297d750_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_14297d750_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_14297d750_36 *v36;
    struct s_14297d750_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_14297d750_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_14297dc40(((struct s_14011c7b0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_14297dc40(((struct s_14011c7b0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_14297dc40(((struct s_14011c7b0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_14297dc40(((struct s_14011c7b0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_14297dae0(struct s_14297dae0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_14297dae0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_14297dae0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14297dc40(((struct s_14011c7b0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_14297dc40(((struct s_14011c7b0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab250));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_14297dc40(struct s_14297dc40_0 *a1)
{
    uint32_t v1, v4, v6, v7;
    void *v2, *v3;
    uint64_t v5;
    uint128_t v8;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144f982f0(v1) != 0) {
            return;
        }
    }
    v2 = (void *)(((char *)(sub_14526e4b0())) + 128);
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_448 = *(uint128_t *)(((char *)(v3)) + 112);
    a1->f0x24_32 = (uint32_t)sub_14526e410(&local_448, ((struct s_1400095e0_32 *)(v2)));
    if ((uint8_t)sub_141fb8920(((struct s_140051d40_34 *)(v3))) == 0) {
        sub_1450703d0(a1, ((char *)((void *)a1)) + 6148, 0); return;
    }
    local_458 = 0;
    v4 = (uint32_t)sub_14142ca90(((struct s_140001440_32 *)(v3)), &local_458) - 1;
    if (__builtin_expect(!!(v4 > 4), 0)) {
        sub_1450703d0(a1, ((char *)((void *)a1)) + 6148, 0);
        return;
    }
    v5 = (uint64_t)v4 << 2;
    v6 = *(uint32_u *)(g_1463064ec + v5);
    v7 = *(uint32_u *)(g_146306500 + v5);
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    v8 = local_458;
    *(uint32_u *)&local_428[144] = v6;
    local_438 = v8;
    sub_14096b6e0(((struct s_1400ff690_0 *)(local_428)), ((struct s_1400016d0_33 *)(v3)), &local_438, 0);
    sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, v7, ((struct s_14048acc0_3 *)(local_428)), 1);
    sub_1452a2f40(a1, ((char *)((void *)a1)) + 6148, ((struct s_1401013c0_1 *)(local_288)));
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}

struct class_1463062c0 *class_1463062c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463062c0_vtbl *)((void *)&g_1463062c0));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_1463062c0_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_14297de00(struct s_14297de00_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_14297de00_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab250));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1429784d0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14297ded0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x9c6ae96e);
    return;
}
