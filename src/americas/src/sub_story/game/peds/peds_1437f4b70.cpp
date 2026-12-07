#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/physics/physics_1409fde00.h"
#include "americas/src/sub_story/game/network/network_1409fe7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/network/network_140d36b70.h"
#include "americas/src/sub_story/game/task/ai_140ed1030.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/audio/audio_1411656a0.h"
#include "americas/src/sub_story/game/audio/audio_14119f150.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/task/ai_1412ec510.h"
#include "americas/src/sub_story/game/task/ai_1412ec630.h"
#include "americas/src/sub_story/game/audio/audio_14134a2b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141524fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/scene/scene_1415976d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_14184ba90.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b200.h"
#include "americas/src/sub_story/game/stats/stats_1418cd720.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac6de0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbfb10.h"
#include "americas/src/sub_story/game/audio/audio_141dd72b0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/network/network_14205bbe0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/stats/stats_1421f2800.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_14246bf10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_1437fddf0.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3d50.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/scene/scene_145449550.h"
#include "americas/src/sub_story/game/control/control_1454b7eb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ac830.h"
#include "americas/src/sub_story/game/animation/animation_145750f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14582e9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145834d60.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e780.h"
#include "americas/src/sub_story/game/scene/scene_145d96240.h"

void sub_1437f4b70(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1419ce2c0_0 *a4)
{
    struct s_141dbfb10_0 *v1;
    struct s_143f69dc0_0 *v2;
    struct s_1437f4b70_32 *v3;
    void *v4, *v8, *v12, *v16, *v20, *v28, *v32, *v35, *v38, *v43, *v47, *v51, *v54, *v58, *v60, *v62;
    uint64_t v5, v9, v10, v13, v14, v17, v18, v21, v22, v24, v26, v29, v30, v33, v34, v36, v39, v40, v44,
        v45, v48, v49, v52, v53;
    bool v6;
    struct s_1437f4b70_36 *v7;
    struct s_1437f4b70_39 *v11;
    struct s_1437f4b70_42 *v15;
    struct s_1437f4b70_48 *v19;
    struct s_1437f4b70_53 *v23, *v25;
    struct s_1437f4b70_54 *v27;
    struct s_1437f4b70_60 *v31;
    struct s_1437f4b70_65 *v37;
    struct s_1419ce2c0_0 *v41;
    struct s_1437f4b70_70 *v42;
    struct s_1437f4b70_75 *v46;
    struct s_1437f4b70_80 *v50;
    struct s_145c8e6b0_0 *v55;
    struct s_145c8e780_0 *v56;
    struct s_1437f4b70_84 *v57;
    struct s_1437f4b70_86 *v59;
    struct s_1437f4b70_89 *v61;
    uint8_t local_a9[41];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(uint64_u *)&local_a9[25] = a1;
    v1 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2 = ((struct s_140147100_32 *)(*(ptr_u *)&g_14ab760a0));
    *(uint64_u *)&local_a9[17] = a3;
    *(uint64_u *)&local_a9[33] = a2;
    sub_1437f5800(((struct s_14179e3c0_0 *)(sub_141dbfb10(v1))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 1, 0);
    sub_143f69dc0(((struct class_146567010 *)(v2)), 265);
    v3 = (struct s_1437f4b70_32 *)sub_1412ec440();
    v4 = ((char *)((void *)v3)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v4)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3->f0x160_64)), ((struct class_1461fd800 *)(v4)));
    v3->f0x197_8 = 1;
    v3->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 384) = 4;
    v5 = ((uint64_t)(sub_1412ec1f0()));
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 16;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v6 = a4 == NULL;
    if (!v6) {
        sub_145d96240(a4, ((struct s_1419ce2c0_1 *)(sub_1412ec440())), 2);
    }
    sub_1437f5810(((struct s_14179e3c0_0 *)(sub_141dbfb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    sub_143f69dc0(((struct class_146567010 *)(v2)), 264);
    v7 = (struct s_1437f4b70_36 *)sub_1412ec440();
    v8 = ((char *)((void *)v7)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v8)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v7->f0x160_64)), ((struct class_1461fd800 *)(v8)));
    v7->f0x197_8 = 1;
    v7->f0x195_8 = 0;
    sub_1412ec510(((struct s_1412ec510_0 *)(sub_1412ec440())));
    if (!v6) {
        sub_145d96240(a4, ((struct s_1419ce2c0_1 *)(sub_1412ec440())), 2);
    }
    *(uint32_u *)(((char *)(sub_1412ec440())) + 384) = 4;
    v9 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v9 = *(uint8_t *)v9 | 4;
    v10 = ((uint64_t)(sub_1412ec1f0()));
    sub_1437f5820(((struct s_14179e3c0_0 *)(sub_141dbfb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    sub_143f69dc0(((struct class_146567010 *)(v2)), 266);
    v11 = (struct s_1437f4b70_39 *)sub_1412ec440();
    v12 = ((char *)((void *)v11)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v12)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v11->f0x160_64)), ((struct class_1461fd800 *)(v12)));
    v11->f0x197_8 = 1;
    v11->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    if (!v6) {
        sub_145d96240(a4, ((struct s_1419ce2c0_1 *)(sub_1412ec440())), 2);
    }
    *(uint32_u *)(((char *)(sub_1412ec440())) + 384) = 4;
    sub_1412ec630(((struct s_1405dc090_33 *)(sub_1412ec440())), 20);
    v13 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v13 = *(uint8_t *)v13 | 4;
    sub_141902fd0(((void *)(v10)), 1);
    v14 = ((uint64_t)(sub_1412ec1f0()));
    sub_1437f5830(((struct s_14179e3c0_0 *)(sub_141dbfb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    sub_141902fd0(((void *)(v5)), 1);
    *(uint64_u *)&local_a9[1] = v14;
    sub_141902fd0(((void *)(v14)), 2);
    sub_143f69dc0(((struct class_146567010 *)(v2)), 262);
    v15 = (struct s_1437f4b70_42 *)sub_1412ec440();
    v16 = ((char *)((void *)v15)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v16)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v15->f0x160_64)), ((struct class_1461fd800 *)(v16)));
    v15->f0x197_8 = 1;
    v15->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 16;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 384) = 4;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 408) = 1;
    v17 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v17 = *(uint8_t *)v17 | 4;
    v18 = ((uint64_t)(sub_1412ec1f0()));
    if (!v6) {
        sub_145d96240(a4, ((struct s_1419ce2c0_1 *)(sub_1412ec440())), 2);
    }
    sub_1437f58f0(((struct s_14179e3c0_0 *)(sub_141dbfb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    sub_141902fd0(((void *)(v18)), 1);
    sub_141902fd0(((void *)(*(uint64_u *)&local_a9[1])), 2);
    sub_143f69dc0(((struct class_146567010 *)(v2)), 271);
    v19 = (struct s_1437f4b70_48 *)sub_1412ec440();
    v20 = ((char *)((void *)v19)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v20)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v19->f0x160_64)), ((struct class_1461fd800 *)(v20)));
    v19->f0x197_8 = 1;
    v19->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    if (!v6) {
        sub_145d96240(a4, ((struct s_1419ce2c0_1 *)(sub_1412ec440())), 2);
    }
    *(uint32_u *)(((char *)(sub_1412ec440())) + 384) = 4;
    v21 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v21 = *(uint8_t *)v21 | 4;
    v22 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v23 = ((struct s_1401457e0_40 *)(*(ptr_u *)v22));
    if (v23 != NULL) {
        v24 = v23->f0x60_64;
        if (v24 != 0) {
            ((fn_t)v24)(((uint64_t)v23 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 104);
    }
    v25 = (struct s_1437f4b70_53 *)sub_144f97130(104);
    if (v25 != NULL) {
        v25->f0x50_64 = (uint64_t)sub_140004810;
        v25->f0x58_64 = (uint64_t)sub_140004380;
        v25->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v22 = v25;
    v26 = ((uint64_t)(sub_1412ec1f0()));
    sub_1437f5900(((struct s_14179e3c0_0 *)(sub_141dbfb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    sub_141902fd0(((void *)(v18)), 1);
    sub_141902fd0(((void *)(v26)), 1);
    sub_141902fd0(((void *)(*(uint64_u *)&local_a9[1])), 2);
    sub_143f69dc0(((struct class_146567010 *)(v2)), 270);
    v27 = (struct s_1437f4b70_54 *)sub_1412ec440();
    v28 = ((char *)((void *)v27)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v28)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v27->f0x160_64)), ((struct class_1461fd800 *)(v28)));
    v27->f0x197_8 = 1;
    v27->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 16;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 384) = 4;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 408) = 1;
    v29 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v29 = *(uint8_t *)v29 | 4;
    v30 = ((uint64_t)(sub_1412ec1f0()));
    if (!v6) {
        sub_145d96240(a4, ((struct s_1419ce2c0_1 *)(sub_1412ec440())), 2);
    }
    sub_1437f59c0(((struct s_14179e3c0_0 *)(sub_141dbfb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    sub_141902fd0(((void *)(v30)), 1);
    sub_141902fd0(((void *)(*(uint64_u *)&local_a9[1])), 2);
    sub_143f69dc0(((struct class_146567010 *)(v2)), 268);
    v31 = (struct s_1437f4b70_60 *)sub_1412ec440();
    v32 = ((char *)((void *)v31)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v32)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v31->f0x160_64)), ((struct class_1461fd800 *)(v32)));
    v31->f0x197_8 = 1;
    v31->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    if (!v6) {
        sub_145d96240(a4, ((struct s_1419ce2c0_1 *)(sub_1412ec440())), 2);
    }
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 16;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 384) = 4;
    v33 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v33 = *(uint8_t *)v33 | 4;
    v34 = ((uint64_t)(sub_1412ec1f0()));
    *(ptr_u *)&local_a9[9] = a4;
    v35 = *(ptr_u *)&local_a9[17];
    *(uint64_u *)v35 = v34;
    sub_1437f59d0(((struct s_14179e3c0_0 *)(sub_141dbfb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 1, 0);
    sub_141902fd0(((void *)(*(uint64_u *)v35)), 1);
    v36 = *(uint64_u *)&local_a9[1];
    sub_141902fd0(((void *)(v36)), 2);
    sub_143f69dc0(((struct class_146567010 *)(v2)), 269);
    v37 = (struct s_1437f4b70_65 *)sub_1412ec440();
    v38 = ((char *)((void *)v37)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v38)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v37->f0x160_64)), ((struct class_1461fd800 *)(v38)));
    v37->f0x197_8 = 1;
    v37->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 384) = 4;
    v39 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v39 = *(uint8_t *)v39 | 4;
    v40 = ((uint64_t)(sub_1412ec1f0()));
    sub_1437f59e0(((struct s_14179e3c0_0 *)(sub_141dbfb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 1, 0);
    v41 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_a9[9]));
    sub_141902fd0(((void *)(*(uint64_u *)v35)), 1);
    sub_141902fd0(((void *)(v36)), 2);
    sub_143f69dc0(((struct class_146567010 *)(v2)), 267);
    v42 = (struct s_1437f4b70_70 *)sub_1412ec440();
    v43 = ((char *)((void *)v42)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v43)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v42->f0x160_64)), ((struct class_1461fd800 *)(v43)));
    v42->f0x197_8 = 1;
    v42->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 384) = 4;
    v44 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v44 = *(uint8_t *)v44 | 4;
    v45 = ((uint64_t)(sub_1412ec1f0()));
    sub_1437f59f0(((struct s_14179e3c0_0 *)(sub_141dbfb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    sub_141902fd0(((void *)(v40)), 1);
    sub_141902fd0(((void *)(v45)), 1);
    sub_141902fd0(((void *)(v36)), 2);
    sub_143f69dc0(((struct class_146567010 *)(v2)), 263);
    v46 = (struct s_1437f4b70_75 *)sub_1412ec440();
    v47 = ((char *)((void *)v46)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v47)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v46->f0x160_64)), ((struct class_1461fd800 *)(v47)));
    v46->f0x197_8 = 1;
    v46->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 16;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    if (v41 != NULL) {
        sub_145d96240(v41, ((struct s_1419ce2c0_1 *)(sub_1412ec440())), 2);
    }
    *(uint32_u *)(((char *)(sub_1412ec440())) + 384) = 4;
    v48 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v48 = *(uint8_t *)v48 | 4;
    v49 = ((uint64_t)(sub_1412ec1f0()));
    *(uint64_u *)*(uint64_u *)&local_a9[25] = v49;
    sub_1437f5a00(((struct s_14179e3c0_0 *)(sub_141dbfb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    v50 = (struct s_1437f4b70_80 *)sub_1412ec440();
    v51 = ((char *)((void *)v50)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v51)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v50->f0x160_64)), ((struct class_1461fd800 *)(v51)));
    v50->f0x197_8 = 1;
    v50->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 384) = 8;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 103);
    v52 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v52 = *(uint8_t *)v52 | 4;
    v53 = ((uint64_t)(sub_1412ec1f0()));
    v54 = *(ptr_u *)&local_a9[33];
    *(uint64_u *)v54 = v53;
    v55 = (struct s_145c8e6b0_0 *)sub_1412ec440();
    *(ptr_u *)local_60 = local_a9;
    *(ptr_u *)&local_60[8] = (void *)sub_1421df720;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_145c8e6b0(v55, ((struct s_1400548c0_2 *)(local_60)));
    v56 = (struct s_145c8e780_0 *)sub_1412ec440();
    *(ptr_u *)local_80 = local_a9;
    *(ptr_u *)&local_80[8] = (void *)sub_1421df730;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_145c8e780(v56, ((struct s_1400548c0_2 *)(local_80)));
    sub_1412ec510(((struct s_1412ec510_0 *)(sub_1412ec440())));
    sub_145d96240(v41, ((struct s_1419ce2c0_1 *)(sub_1412ec440())), 2);
    sub_1437f5a10(((struct s_14179e3c0_0 *)(sub_141dbfb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 1, 0);
    v57 = (struct s_1437f4b70_84 *)sub_1412ec440();
    v58 = ((char *)((void *)v57)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v58)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v57->f0x160_64)), ((struct class_1461fd800 *)(v58)));
    v57->f0x197_8 = 1;
    v57->f0x195_8 = 0;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 384) = 8;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 105);
    sub_1413ec8b0(((void *)(*(uint64_u *)v54)), 1);
    sub_1437f5a20(((struct s_14179e3c0_0 *)(sub_141dbfb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 1, 0);
    v59 = (struct s_1437f4b70_86 *)sub_1412ec440();
    v60 = ((char *)((void *)v59)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v60)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v59->f0x160_64)), ((struct class_1461fd800 *)(v60)));
    v59->f0x197_8 = 1;
    v59->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 384) = 8;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 108);
    sub_1413ec8b0(((void *)(*(uint64_u *)v54)), 1);
    sub_1437f5a30(((struct s_14179e3c0_0 *)(sub_141dbfb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 1, 0);
    v61 = (struct s_1437f4b70_89 *)sub_1412ec440();
    v62 = ((char *)((void *)v61)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v62)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v61->f0x160_64)), ((struct class_1461fd800 *)(v62)));
    v61->f0x197_8 = 1;
    v61->f0x195_8 = 0;
    *(uint32_u *)(((char *)(sub_1412ec440())) + 384) = 4;
    sub_143f69dc0(((struct class_146567010 *)(v2)), 275);
    sub_1413ec8b0(((void *)(*(uint64_u *)v54)), 1);
    return;
}

void sub_1437f5800(struct s_14179e3c0_0 *a1)
{
    sub_1437fc060(a1); return;
}

void sub_1437f5810(struct s_14179e3c0_0 *a1)
{
    sub_1437fb730(a1); return;
}

void sub_1437f5820(struct s_14179e3c0_0 *a1)
{
    sub_1437fb650(a1); return;
}

void sub_1437f5830(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437f5830_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1437fae30;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x2f87a121);
    return;
}

void sub_1437f58f0(struct s_14179e3c0_0 *a1)
{
    sub_1437fa490(a1); return;
}

void sub_1437f5900(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437f5900_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1437f9c70;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x731a4da);
    return;
}

void sub_1437f59c0(struct s_14179e3c0_0 *a1)
{
    sub_1437f93a0(a1); return;
}

void sub_1437f59d0(struct s_14179e3c0_0 *a1)
{
    sub_1437f8ad0(a1); return;
}

void sub_1437f59e0(struct s_14179e3c0_0 *a1)
{
    sub_1437f8200(a1); return;
}

void sub_1437f59f0(struct s_14179e3c0_0 *a1)
{
    sub_1437f8140(a1); return;
}

void sub_1437f5a00(struct s_14179e3c0_0 *a1)
{
    sub_1437f7870(a1); return;
}

void sub_1437f5a10(struct s_14179e3c0_0 *a1)
{
    sub_1437f6f60(a1); return;
}

void sub_1437f5a20(struct s_14179e3c0_0 *a1)
{
    sub_1437f6650(a1); return;
}

void sub_1437f5a30(struct s_14179e3c0_0 *a1)
{
    sub_1437f5a40(a1); return;
}

void sub_1437f5a40(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437f5a40_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1437f5b00;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x1226d963);
    return;
}

int32_t sub_1437f5b00(void *a1)
{
    uint64_t rdi;
    struct s_1437f5b00_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1437f5b00_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1437f5b00_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1437f5b00_35 *v27;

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
    v3 = (struct s_1437f5b00_34 *)v1->f0x138_64;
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
        v9 = (struct s_1437f5b00_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1437f5d90;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1437f5b00_36 *)v1->f0xe0_64;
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
                    sub_1437f5e90(v1, v17);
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
                    sub_1437f5e90(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1437f5b00_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1437f5d90(struct s_1437f5d90_0 *a1, struct s_1437f5d90_1 *a2)
{
    struct s_1437f5d90_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1437f5d90_32 *)a1->f0x8_64;
    sub_1437f6400(v1, a2->f0x20_32);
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
                    sub_1437f6400(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1437f5e90(struct s_1437f5e90_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_1437f5e90_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_1437f5e90_33 *v13;
    uint32_t v16, v17, v19;
    struct s_1437f5e90_32 *v21;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1437f60d0(((struct s_1437f60d0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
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
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_1437f60d0(((struct s_1437f60d0_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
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
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_1437f60d0(((struct s_1437f60d0_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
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

int8_t sub_1437f60d0(struct s_1437f60d0_0 *a1)
{
    void *v1;
    struct s_1437f60d0_32 *v2;
    struct s_1437f60d0_33 *v3;
    uint32_t v4, v5;
    uint8_t v6;
    struct s_1437f60d0_1 *v7;
    uint32_t local_34;
    uint8_t local_30[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
        return 0;
    }
    v2 = (struct s_1437f60d0_32 *)sub_144da0df0(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 != NULL) {
        if ((v2->f0x11_8 & 8) == 0) {
            sub_1402895d0(((struct s_1402895d0_0 *)(v2)));
        }
        if ((int8_t)a1->f0x2b0_8 <= -1) {
            ((void (*)(FD_ANYARGS))sub_141524fd0)(v1, 0,   &v2);
        }
        if (a1->f0x2af_8 == 1) {
            v2 = (struct s_1437f60d0_32 *)VCALL(v1, 107)(v1);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
                local_34 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
                *(ptr_u *)local_30 = &local_34;
                *(ptr_u *)&local_30[8] = (void *)sub_1437f61f0;
                *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_30,   &v2);
                a1->f0x2af_8 = 0;
            }
        }
        v5 = *(uint32_u *)&g_14abbef40 - a1->f0x2a8_32;
        v6 = 1;
        if (v5 < 2500) {
            return v6;
        }
        v7 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v1)) + 56)));
        if (v7 != NULL && v5 <= 0x752f && v7->f0x156_8 == 1) {
            return v6;
        }
    }
    if ((int8_t)a1->f0x2b0_8 <= -1) {
        sub_141524fd0(((struct s_1400016d0_33 *)(v1)), 1);
    }
    return 0;
}

void sub_1437f61f0(void *a1)
{
    int32_t v1, v3, v4, v14, v19, v20, v21, v23, v25;
    struct s_1437f61f0_32 *v2;
    void *v5, *v16, *v17;
    struct s_1437f61f0_33 *v6;
    struct s_1437f61f0_34 *v7;
    struct s_1437f61f0_35 *v8;
    uint64_t v9, v10, v11, v12, v15, v22, v24, v26;
    bool v13, v27;
    struct s_1437f61f0_36 *v18;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1437f61f0_33 *)sub_144fe39f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1437f61f0_34 *)sub_1451a56d0(((struct class_146628a10 *)(v6->f0x78_64)));
    if (v7 != NULL && (v7->f0xd0_32 & 0x7ff) == 524) {
        return;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_1466b34f0 *)((struct class_1466b34f0 *)v17))->ctor(1);
            if ((uint8_t)sub_141154e20(v6, ((struct class_1466a9750 *)(v17))) != 0) {
                return;
            }
            ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v17))->dtor();
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v19 = ((uint64_t)v17 - v18->f0x0_64) / v18->f0x8_32;
            v20 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
            v21 = v20 < 0xfffe0000 ? v20 + 0x20000 : (v19 & 0x1ffff) | 0x20000;
            v22 = v18->f0x20_64;
            v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
            v24 = v21 & 0x1ffff;
            v25 = v21 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v18->f0x28_64 + (v24 << 2)) = ((uint32_t)v22 & 0x1ffff) | v25;
                v26 = atomic_cas64((uint64_t)&v18->f0x20_64, v22, (v22 & 0xffffffff00000000) + v24 + 0x100000000);
                v27 = v22 == v26;
                if (v22 != v26) {
                    v22 = v27 ? v22 : v26;
                } else {
                    break;
                }
            }
            if (v18->f0x18_64 == 0) {
                return;
            }
            sub_140189080(v18, v17); return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_1437f6400(struct s_1437f6400_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1437f6400_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_1437f6400_32 *v14, *v18, *v23;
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
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1437f60d0(((struct s_1437f60d0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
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
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_1437f60d0(((struct s_1437f60d0_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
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
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_1437f60d0(((struct s_1437f60d0_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_1437f60d0(((struct s_1437f60d0_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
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

void sub_1437f6650(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437f6650_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1437f6710;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xcc5fed95);
    return;
}

int32_t sub_1437f6710(void *a1)
{
    uint64_t rdi;
    struct s_1437f6710_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1437f6710_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1437f6710_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1437f6710_35 *v27;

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
    v3 = (struct s_1437f6710_34 *)v1->f0x138_64;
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
        v9 = (struct s_1437f6710_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1437f69a0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1437f6710_36 *)v1->f0xe0_64;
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
                    sub_1437f6aa0(v1, v17);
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
                    sub_1437f6aa0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1437f6710_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1437f69a0(struct s_1437f69a0_0 *a1, struct s_1437f69a0_1 *a2)
{
    struct s_1437f69a0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1437f69a0_32 *)a1->f0x8_64;
    sub_1437f6d00(v1, a2->f0x20_32);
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
                    sub_1437f6d00(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1437f6aa0(struct s_1437f6aa0_0 *a1, int32_t a2)
{
    int32_t v1, v29;
    uint64_t v2, v6, v12, v24, v27;
    void *v3, *v4, *v9, *v10, *v15, *v16, *v25, *v26;
    int16_t v5, v8, v14, v19, v22;
    struct s_1437f6aa0_34 *v7;
    struct s_144e7eea0_0 *v11, *v28, *v30;
    struct s_1437f6aa0_33 *v13;
    uint8_t v17;
    uint32_t v18, v21;
    bool v20;
    struct s_1437f6aa0_32 *v23;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_14588b8c0(*(uint64_u *)(((char *)(v10)) + 8), ((struct s_14588b8e0_0 *)(*(uint64_u *)(((char *)(v10)) + 32))));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b17;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                v16 = ((char *)(v15)) + v14 * v13->f0x8_32;
                sub_14588b8c0(*(uint64_u *)(((char *)(v16)) + 8), ((struct s_14588b8e0_0 *)(*(uint64_u *)(((char *)(v16)) + 32))));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            }
        continue_b17:
            v12 = v12 + 1;
        } while (v5 != v12);
        v17 = 1;
        v18 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v19 = *(uint16_u *)(((char *)(v4)) + 8);
        v20 = (int32_t)a1->f0x110_32 < 5;
        if (v19 == 0) {
            return;
        }
        local_43 = v20;
        v21 = 0;
        v18 = v19;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            local_42 = v22;
            if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) {
                v24 = ((uint64_t)v23 & 0xffffffffffffff00) | local_43;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = ((uint64_t)v23 & 0xffffffffffffff00) | local_43;
                } else {
                    v26 = ((char *)(v25)) + v23->f0x8_32 * v22;
                    sub_14588b8c0(*(uint64_u *)(((char *)(v26)) + 8), ((struct s_14588b8e0_0 *)(*(uint64_u *)(((char *)(v26)) + 32))));
                    v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                    sub_1450036f0(a1, v22);
                    v24 = 0;
                    v18 = v18 - 1;
                    v21 = v21 - 1;
                }
            }
            v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v28 == NULL) | (uint8_t)v24) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v28, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v24);
            }
            v29 = v21 + 1;
            v21 = v29;
        } while ((int32_t)v21 < (int32_t)v18);
        v17 = local_43;
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && v17 != 0) {
        if (v18 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v18);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1437f6d00(struct s_1437f6d00_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v13, v20, v24;
    int16_t v5, v9, v14, v21, v25;
    struct s_1437f6d00_33 *v8;
    void *v10, *v11, *v16, *v17, *v22, *v23, *v26, *v27;
    struct s_144e7eea0_0 *v12, *v18, *v28;
    struct s_1437f6d00_32 *v15, *v19;
    int64_t v29;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    *(uint16_u *)local_4a = v14;
                    if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + v14 * v15->f0x8_32;
                            sub_14588b8c0(*(uint64_u *)(((char *)(v17)) + 8), ((struct s_14588b8e0_0 *)(*(uint64_u *)(((char *)(v17)) + 32))));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v18 != NULL) {
                        sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v9 * v8->f0x8_32;
                            sub_14588b8c0(*(uint64_u *)(((char *)(v11)) + 8), ((struct s_14588b8e0_0 *)(*(uint64_u *)(((char *)(v11)) + 32))));
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            if (v3) {
                v20 = 0;
                do {
                    v21 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
                    if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & v19->f0x30_32) != 0) goto continue_b11;
                    v22 = (void *)v19->f0x0_64;
                    if (v22 != NULL) {
                        v23 = ((char *)(v22)) + v21 * v19->f0x8_32;
                        sub_14588b8c0(*(uint64_u *)(((char *)(v23)) + 8), ((struct s_14588b8e0_0 *)(*(uint64_u *)(((char *)(v23)) + 32))));
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    }
                continue_b11:
                    v20 = v20 + 1;
                } while (v5 != v20);
            } else {
                v24 = 0;
                do {
                    v25 = *(uint16_u *)(*(uint64_u *)v4 + (v24 << 1));
                    if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v25 << 2)) & v19->f0x30_32) != 0) goto continue_b6;
                    v26 = (void *)v19->f0x0_64;
                    if (v26 != NULL) {
                        v27 = ((char *)(v26)) + v25 * v19->f0x8_32;
                        sub_14588b8c0(*(uint64_u *)(((char *)(v27)) + 8), ((struct s_14588b8e0_0 *)(*(uint64_u *)(((char *)(v27)) + 32))));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    }
                continue_b6:
                    v24 = v24 + 1;
                } while (v5 != v24);
            }
        }
        v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v29 = *(uint32_u *)&local_4a[6];
        if (((v28 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v29);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1437f6f60(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437f6f60_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1437f7020;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xe44cf138);
    return;
}

int32_t sub_1437f7020(void *a1)
{
    uint64_t rdi;
    struct s_1437f7020_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1437f7020_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1437f7020_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1437f7020_35 *v27;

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
    v3 = (struct s_1437f7020_34 *)v1->f0x138_64;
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
        v9 = (struct s_1437f7020_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1437f72b0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1437f7020_36 *)v1->f0xe0_64;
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
                    sub_1437f73b0(v1, v17);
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
                    sub_1437f73b0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1437f7020_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1437f72b0(struct s_1437f72b0_0 *a1, struct s_1437f72b0_1 *a2)
{
    struct s_1437f72b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1437f72b0_32 *)a1->f0x8_64;
    sub_1437f7610(v1, a2->f0x20_32);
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
                    sub_1437f7610(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1437f73b0(struct s_1437f73b0_0 *a1, int32_t a2)
{
    int32_t v1, v29;
    uint64_t v2, v6, v12, v24, v27;
    void *v3, *v4, *v9, *v10, *v15, *v16, *v25, *v26;
    int16_t v5, v8, v14, v19, v22;
    struct s_1437f73b0_34 *v7;
    struct s_144e7eea0_0 *v11, *v28, *v30;
    struct s_1437f73b0_33 *v13;
    uint8_t v17;
    uint32_t v18, v21;
    bool v20;
    struct s_1437f73b0_32 *v23;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_14184ba90(*(uint64_u *)(((char *)(v10)) + 8), ((void *)(*(uint64_u *)(((char *)(v10)) + 32))));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b17;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                v16 = ((char *)(v15)) + v14 * v13->f0x8_32;
                sub_14184ba90(*(uint64_u *)(((char *)(v16)) + 8), ((void *)(*(uint64_u *)(((char *)(v16)) + 32))));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            }
        continue_b17:
            v12 = v12 + 1;
        } while (v5 != v12);
        v17 = 1;
        v18 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v19 = *(uint16_u *)(((char *)(v4)) + 8);
        v20 = (int32_t)a1->f0x110_32 < 5;
        if (v19 == 0) {
            return;
        }
        local_43 = v20;
        v21 = 0;
        v18 = v19;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            local_42 = v22;
            if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) {
                v24 = ((uint64_t)v23 & 0xffffffffffffff00) | local_43;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = ((uint64_t)v23 & 0xffffffffffffff00) | local_43;
                } else {
                    v26 = ((char *)(v25)) + v23->f0x8_32 * v22;
                    sub_14184ba90(*(uint64_u *)(((char *)(v26)) + 8), ((void *)(*(uint64_u *)(((char *)(v26)) + 32))));
                    v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                    sub_1450036f0(a1, v22);
                    v24 = 0;
                    v18 = v18 - 1;
                    v21 = v21 - 1;
                }
            }
            v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v28 == NULL) | (uint8_t)v24) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v28, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v24);
            }
            v29 = v21 + 1;
            v21 = v29;
        } while ((int32_t)v21 < (int32_t)v18);
        v17 = local_43;
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && v17 != 0) {
        if (v18 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v18);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1437f7610(struct s_1437f7610_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v13, v20, v24;
    int16_t v5, v9, v14, v21, v25;
    struct s_1437f7610_33 *v8;
    void *v10, *v11, *v16, *v17, *v22, *v23, *v26, *v27;
    struct s_144e7eea0_0 *v12, *v18, *v28;
    struct s_1437f7610_32 *v15, *v19;
    int64_t v29;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    *(uint16_u *)local_4a = v14;
                    if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + v14 * v15->f0x8_32;
                            sub_14184ba90(*(uint64_u *)(((char *)(v17)) + 8), ((void *)(*(uint64_u *)(((char *)(v17)) + 32))));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v18 != NULL) {
                        sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v9 * v8->f0x8_32;
                            sub_14184ba90(*(uint64_u *)(((char *)(v11)) + 8), ((void *)(*(uint64_u *)(((char *)(v11)) + 32))));
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            if (v3) {
                v20 = 0;
                do {
                    v21 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
                    if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & v19->f0x30_32) != 0) goto continue_b11;
                    v22 = (void *)v19->f0x0_64;
                    if (v22 != NULL) {
                        v23 = ((char *)(v22)) + v21 * v19->f0x8_32;
                        sub_14184ba90(*(uint64_u *)(((char *)(v23)) + 8), ((void *)(*(uint64_u *)(((char *)(v23)) + 32))));
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    }
                continue_b11:
                    v20 = v20 + 1;
                } while (v5 != v20);
            } else {
                v24 = 0;
                do {
                    v25 = *(uint16_u *)(*(uint64_u *)v4 + (v24 << 1));
                    if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v25 << 2)) & v19->f0x30_32) != 0) goto continue_b6;
                    v26 = (void *)v19->f0x0_64;
                    if (v26 != NULL) {
                        v27 = ((char *)(v26)) + v25 * v19->f0x8_32;
                        sub_14184ba90(*(uint64_u *)(((char *)(v27)) + 8), ((void *)(*(uint64_u *)(((char *)(v27)) + 32))));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    }
                continue_b6:
                    v24 = v24 + 1;
                } while (v5 != v24);
            }
        }
        v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v29 = *(uint32_u *)&local_4a[6];
        if (((v28 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v29);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1437f7870(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437f7870_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1437f7930;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x6dd7a501);
    return;
}

int32_t sub_1437f7930(void *a1)
{
    uint64_t rdi;
    struct s_1437f7930_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1437f7930_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1437f7930_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1437f7930_35 *v27;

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
    v3 = (struct s_1437f7930_34 *)v1->f0x138_64;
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
        v9 = (struct s_1437f7930_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1437f7bc0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1437f7930_36 *)v1->f0xe0_64;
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
                    sub_1437f7cc0(v1, v17);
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
                    sub_1437f7cc0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1437f7930_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1437f7bc0(struct s_1437f7bc0_0 *a1, struct s_1437f7bc0_1 *a2)
{
    struct s_1437f7bc0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1437f7bc0_32 *)a1->f0x8_64;
    sub_1437f7f00(v1, a2->f0x20_32);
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
                    sub_1437f7f00(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1437f7cc0(struct s_1437f7cc0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1437f7cc0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1437f7cc0_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1437f7cc0_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1454b7eb0(((struct s_140013e80_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_1454b7eb0(((struct s_140013e80_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_1454b7eb0(((struct s_140013e80_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1437f7f00(struct s_1437f7f00_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1437f7f00_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1437f7f00_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_1454b7eb0(((struct s_140013e80_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1454b7eb0(((struct s_140013e80_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_1454b7eb0(((struct s_140013e80_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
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
                        sub_1454b7eb0(((struct s_140013e80_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1437f8140(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437f8140_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1437f7930;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x92d9f12);
    return;
}

void sub_1437f8200(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437f8200_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1437f82c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xe51324b7);
    return;
}

int32_t sub_1437f82c0(void *a1)
{
    uint64_t rdi;
    struct s_1437f82c0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1437f82c0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1437f82c0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1437f82c0_35 *v27;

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
    v3 = (struct s_1437f82c0_34 *)v1->f0x138_64;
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
        v9 = (struct s_1437f82c0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1437f8550;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1437f82c0_36 *)v1->f0xe0_64;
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
                    sub_1437f8650(v1, v17);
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
                    sub_1437f8650(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1437f82c0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1437f8550(struct s_1437f8550_0 *a1, struct s_1437f8550_1 *a2)
{
    struct s_1437f8550_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1437f8550_32 *)a1->f0x8_64;
    sub_1437f8890(v1, a2->f0x20_32);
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
                    sub_1437f8890(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1437f8650(struct s_1437f8650_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1437f8650_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1437f8650_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1437f8650_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14119f150(((struct s_140007210_32 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_14119f150(((struct s_140007210_32 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_14119f150(((struct s_140007210_32 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1437f8890(struct s_1437f8890_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1437f8890_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1437f8890_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_14119f150(((struct s_140007210_32 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_14119f150(((struct s_140007210_32 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_14119f150(((struct s_140007210_32 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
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
                        sub_14119f150(((struct s_140007210_32 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1437f8ad0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437f8ad0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1437f8b90;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xaf08b53e);
    return;
}

int32_t sub_1437f8b90(void *a1)
{
    uint64_t rdi;
    struct s_1437f8b90_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1437f8b90_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1437f8b90_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1437f8b90_35 *v27;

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
    v3 = (struct s_1437f8b90_34 *)v1->f0x138_64;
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
        v9 = (struct s_1437f8b90_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1437f8e20;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1437f8b90_36 *)v1->f0xe0_64;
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
                    sub_1437f8f20(v1, v17);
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
                    sub_1437f8f20(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1437f8b90_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1437f8e20(struct s_1437f8e20_0 *a1, struct s_1437f8e20_1 *a2)
{
    struct s_1437f8e20_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1437f8e20_32 *)a1->f0x8_64;
    sub_1437f9160(v1, a2->f0x20_32);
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
                    sub_1437f9160(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1437f8f20(struct s_1437f8f20_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1437f8f20_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1437f8f20_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1437f8f20_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14111d360(((struct s_140007210_32 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_14111d360(((struct s_140007210_32 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_14111d360(((struct s_140007210_32 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1437f9160(struct s_1437f9160_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1437f9160_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1437f9160_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_14111d360(((struct s_140007210_32 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_14111d360(((struct s_140007210_32 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_14111d360(((struct s_140007210_32 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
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
                        sub_14111d360(((struct s_140007210_32 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1437f93a0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437f93a0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1437f9460;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x2d70aee2);
    return;
}

int32_t sub_1437f9460(void *a1)
{
    uint64_t rdi;
    struct s_1437f9460_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1437f9460_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1437f9460_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1437f9460_35 *v27;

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
    v3 = (struct s_1437f9460_34 *)v1->f0x138_64;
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
        v9 = (struct s_1437f9460_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1437f96f0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1437f9460_36 *)v1->f0xe0_64;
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
                    sub_1437f97f0(v1, v17);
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
                    sub_1437f97f0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1437f9460_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1437f96f0(struct s_1437f96f0_0 *a1, struct s_1437f96f0_1 *a2)
{
    struct s_1437f96f0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1437f96f0_32 *)a1->f0x8_64;
    sub_1437f9a30(v1, a2->f0x20_32);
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
                    sub_1437f9a30(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1437f97f0(struct s_1437f97f0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1437f97f0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1437f97f0_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1437f97f0_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_144dd4a00(((struct s_140013e80_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_144dd4a00(((struct s_140013e80_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_144dd4a00(((struct s_140013e80_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1437f9a30(struct s_1437f9a30_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1437f9a30_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1437f9a30_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_144dd4a00(((struct s_140013e80_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_144dd4a00(((struct s_140013e80_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_144dd4a00(((struct s_140013e80_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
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
                        sub_144dd4a00(((struct s_140013e80_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

int32_t sub_1437f9c70(void *a1)
{
    uint64_t rdi;
    struct s_1437f9c70_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1437f9c70_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1437f9c70_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1437f9c70_35 *v27;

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
    v3 = (struct s_1437f9c70_34 *)v1->f0x138_64;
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
        v9 = (struct s_1437f9c70_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1437f9f00;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1437f9c70_36 *)v1->f0xe0_64;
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
                    sub_1437fa010(v1, v17);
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
                    sub_1437fa010(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1437f9c70_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1437f9f00(struct s_1437f9f00_0 *a1, struct s_1437f9f00_1 *a2)
{
    struct s_1437f9f00_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v15;
    bool v10;
    uint64_t v12, v14;
    uint16_t v13;
    uint64_t local_38;
    uint64_t local_28;

    v1 = (struct s_1437f9f00_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    local_28 = (uint64_t)v1;
    sub_1437fa250(v1, ((uint64_t)(&local_28)), v2);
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
            v3 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v3 != 0) break;
        } else {
            v4 = v1->f0x1a0_32;
            v5 = v4 - 1;
            do {
                v6 = v1->f0x1a4_32;
                v7 = v6 + 1;
                v8 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v6 & v5) << 2));
                if (v8 != v7) continue;
                v9 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v6, v7);
                v10 = v6 == v9;
                v11 = v10 ? (uint64_t)v6 : (uint64_t)v9;
                if (v10) {
                    v12 = v11 & v5;
                    v13 = *(uint16_u *)(v1->f0x1b8_64 + (v12 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v12 << 2)) = v6 + v4;
                    local_38 = (uint64_t)v1;
                    sub_1437fa250(v1, ((uint64_t)(&local_38)), v13);
                    v14 = v1->f0xe0_64 + 160;
                    v15 = atomic_add32(v14, 0xffffffff);
                    break;
                }
            } while (v7 <= v8);
        }
    }
    return;
}

void sub_1437fa010(struct s_1437fa010_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1437fa010_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1437fa010_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1437fa010_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140ed1030(((struct s_140ed1030_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_140ed1030(((struct s_140ed1030_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_140ed1030(((struct s_140ed1030_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1437fa250(struct s_1437fa250_0 *a1, uint64_t a2, int32_t a3)
{
    int32_t v1;
    uint64_t v2, v5, v6, v12;
    uint16_t v3, v7, v13;
    void *v4, *v9;
    struct s_1437fa250_33 *v8;
    uint32_t v10, v11;
    uint8_t v14;
    struct s_144e7eea0_0 *v15, *v16;
    int64_t v17;
    uint8_t local_7a[58];

    v1 = a1->f0x20_16;
    *(uint64_u *)&local_7a[50] = a2;
    *(uint32_u *)&local_7a[6] = v1;
    v2 = *(uint64_u *)(v1 > a3 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a3 - (v1 <= a3 ? v1 : 0)) << 5);
    v3 = *(uint16_u *)(v2 + 8);
    if (v3 != 0) {
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_7a[2] = a1->f0x110_32;
        v5 = *(uint64_u *)v4;
        *(uint32_u *)&local_7a[22] = v3;
        *(uint64_u *)&local_7a[34] = v2;
        *(uint64_u *)&local_7a[26] = v5 + 2600;
        *(uint64_u *)&local_7a[10] = v5 + 2592;
        *(uint64_u *)&local_7a[42] = v3;
        v6 = 0;
        do {
            v7 = *(uint16_u *)(*(uint64_u *)v2 + (v6 << 1));
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            *(uint16_u *)local_7a = v7;
            if (__builtin_expect(!!((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2)) & v8->f0x30_32) == 0), 1)) {
                v9 = (void *)v8->f0x0_64;
                if (v9 != NULL) {
                    v10 = v8->f0x8_32;
                    v11 = v7 * v10;
                    v12 = *(uint64_u *)*(uint64_u *)&local_7a[50];
                    v13 = v11 / v10;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)*(uint64_u *)&local_7a[10] = v12;
                        if (v14 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint64_u *)*(uint64_u *)&local_7a[10] = v12;
                    }
                    *(uint16_u *)*(uint64_u *)&local_7a[26] = v13;
                    sub_140ed1030(((struct s_140ed1030_0 *)(((char *)(v9)) + v11)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v2 = *(uint64_u *)&local_7a[34];
                    *(uint64_u *)*(uint64_u *)&local_7a[10] = 0;
                    if (*(int32_u *)&local_7a[6] > a3) {
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v7, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                    }
                }
            }
            v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (__builtin_expect(!!(((v15 == NULL) | (*(int32_u *)&local_7a[2] < 5)) == 0), 1)) {
                sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, local_7a, 1);
            }
            v6 = v6 + 1;
        } while (*(uint64_u *)&local_7a[42] != v6);
        v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v17 = *(uint32_u *)&local_7a[22];
        if (((v16 != NULL) & (*(int32_u *)&local_7a[2] < 5)) != 0) {
            sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v2)), v17);
        }
    }
    if (*(int32_u *)&local_7a[6] <= a3) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a3 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1437fa490(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437fa490_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1437fa550;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x852fc4b7);
    return;
}

int32_t sub_1437fa550(void *a1)
{
    uint64_t rdi;
    struct s_1437fa550_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1437fa550_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1437fa550_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1437fa550_35 *v27;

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
    v3 = (struct s_1437fa550_34 *)v1->f0x138_64;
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
        v9 = (struct s_1437fa550_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1437fa7e0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1437fa550_36 *)v1->f0xe0_64;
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
                    sub_1437fa8e0(v1, v17);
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
                    sub_1437fa8e0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1437fa550_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1437fa7e0(struct s_1437fa7e0_0 *a1, struct s_1437fa7e0_1 *a2)
{
    struct s_1437fa7e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1437fa7e0_32 *)a1->f0x8_64;
    sub_1437fabf0(v1, a2->f0x20_32);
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
                    sub_1437fabf0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1437fa8e0(struct s_1437fa8e0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1437fa8e0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1437fa8e0_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1437fa8e0_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1437fab20(((struct s_140013e80_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_1437fab20(((struct s_140013e80_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_1437fab20(((struct s_140013e80_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1437fab20(struct s_1437fab20_0 *a1)
{
    uint64_t v1, v3;
    struct s_1437fab20_32 *v2;
    uint8_t local_268[48];
    uint8_t local_238[16];
    uint8_t local_228[512];

    v1 = a1->f0x8_64;
    v2 = (struct s_1437fab20_32 *)sub_144f7c720(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xf0_8) != 0) {
        *(uint32_u *)&local_268[16] = 0;
        *(uint128_t *)local_268 = 0;
        *(uint128_u *)&local_268[24] = 0;
        *(uint64_u *)&local_268[40] = 0;
        sub_1403dd990(((struct s_1403dd990_0 *)(local_268)), v2, ((struct s_1400016d0_33 *)(v1 & 0xfffffffffffffff0)), 0);
        *(ptr_u *)&local_238[8] = local_228;
        *(uint64_u *)local_238 = 64;
        sub_145449550(a1, ((struct s_140003fc0_0 *)(local_238)));
        sub_1409feb10(((struct s_1409feb10_0 *)(a1)), ((struct s_1409feb10_1 *)(local_268)), ((struct s_1400095e0_32 *)(local_238)));
        *(uint32_u *)&local_238[4] = 0;
        v3 = *(uint64_u *)&local_238[8];
        if (__builtin_expect(!!((uint64_t)local_228 != v3 && v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
    }
    return;
}

void sub_1437fabf0(struct s_1437fabf0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1437fabf0_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1437fabf0_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_1437fab20(((struct s_140013e80_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_1437fab20(((struct s_140013e80_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_1437fab20(((struct s_140013e80_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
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
                        sub_1437fab20(((struct s_140013e80_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

int32_t sub_1437fae30(void *a1)
{
    uint64_t rdi;
    struct s_1437fae30_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1437fae30_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1437fae30_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1437fae30_35 *v27;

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
    v3 = (struct s_1437fae30_34 *)v1->f0x138_64;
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
        v9 = (struct s_1437fae30_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1437fb0c0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1437fae30_36 *)v1->f0xe0_64;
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
                    sub_1437fb1d0(v1, v17);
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
                    sub_1437fb1d0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1437fae30_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1437fb0c0(struct s_1437fb0c0_0 *a1, struct s_1437fb0c0_1 *a2)
{
    struct s_1437fb0c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v15;
    bool v10;
    uint64_t v12, v14;
    uint16_t v13;
    uint64_t local_38;
    uint64_t local_28;

    v1 = (struct s_1437fb0c0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    local_28 = (uint64_t)v1;
    sub_1437fb410(v1, ((uint64_t)(&local_28)), v2);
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
            v3 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v3 != 0) break;
        } else {
            v4 = v1->f0x1a0_32;
            v5 = v4 - 1;
            do {
                v6 = v1->f0x1a4_32;
                v7 = v6 + 1;
                v8 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v6 & v5) << 2));
                if (v8 != v7) continue;
                v9 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v6, v7);
                v10 = v6 == v9;
                v11 = v10 ? (uint64_t)v6 : (uint64_t)v9;
                if (v10) {
                    v12 = v11 & v5;
                    v13 = *(uint16_u *)(v1->f0x1b8_64 + (v12 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v12 << 2)) = v6 + v4;
                    local_38 = (uint64_t)v1;
                    sub_1437fb410(v1, ((uint64_t)(&local_38)), v13);
                    v14 = v1->f0xe0_64 + 160;
                    v15 = atomic_add32(v14, 0xffffffff);
                    break;
                }
            } while (v7 <= v8);
        }
    }
    return;
}

void sub_1437fb1d0(struct s_1437fb1d0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1437fb1d0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1437fb1d0_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1437fb1d0_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1411656a0(((struct s_140013e80_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_1411656a0(((struct s_140013e80_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_1411656a0(((struct s_140013e80_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1437fb410(struct s_1437fb410_0 *a1, uint64_t a2, int32_t a3)
{
    int32_t v1;
    uint64_t v2, v5, v6, v12;
    uint16_t v3, v7, v13;
    void *v4, *v9;
    struct s_1437fb410_33 *v8;
    uint32_t v10, v11;
    uint8_t v14;
    struct s_144e7eea0_0 *v15, *v16;
    int64_t v17;
    uint8_t local_7a[58];

    v1 = a1->f0x20_16;
    *(uint64_u *)&local_7a[50] = a2;
    *(uint32_u *)&local_7a[6] = v1;
    v2 = *(uint64_u *)(v1 > a3 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a3 - (v1 <= a3 ? v1 : 0)) << 5);
    v3 = *(uint16_u *)(v2 + 8);
    if (v3 != 0) {
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_7a[2] = a1->f0x110_32;
        v5 = *(uint64_u *)v4;
        *(uint32_u *)&local_7a[22] = v3;
        *(uint64_u *)&local_7a[34] = v2;
        *(uint64_u *)&local_7a[26] = v5 + 2600;
        *(uint64_u *)&local_7a[10] = v5 + 2592;
        *(uint64_u *)&local_7a[42] = v3;
        v6 = 0;
        do {
            v7 = *(uint16_u *)(*(uint64_u *)v2 + (v6 << 1));
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            *(uint16_u *)local_7a = v7;
            if (__builtin_expect(!!((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2)) & v8->f0x30_32) == 0), 1)) {
                v9 = (void *)v8->f0x0_64;
                if (v9 != NULL) {
                    v10 = v8->f0x8_32;
                    v11 = v7 * v10;
                    v12 = *(uint64_u *)*(uint64_u *)&local_7a[50];
                    v13 = v11 / v10;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)*(uint64_u *)&local_7a[10] = v12;
                        if (v14 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint64_u *)*(uint64_u *)&local_7a[10] = v12;
                    }
                    *(uint16_u *)*(uint64_u *)&local_7a[26] = v13;
                    sub_1411656a0(((struct s_140013e80_0 *)(((char *)(v9)) + v11)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v2 = *(uint64_u *)&local_7a[34];
                    *(uint64_u *)*(uint64_u *)&local_7a[10] = 0;
                    if (*(int32_u *)&local_7a[6] > a3) {
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v7, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                    }
                }
            }
            v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (__builtin_expect(!!(((v15 == NULL) | (*(int32_u *)&local_7a[2] < 5)) == 0), 1)) {
                sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, local_7a, 1);
            }
            v6 = v6 + 1;
        } while (*(uint64_u *)&local_7a[42] != v6);
        v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v17 = *(uint32_u *)&local_7a[22];
        if (((v16 != NULL) & (*(int32_u *)&local_7a[2] < 5)) != 0) {
            sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v2)), v17);
        }
    }
    if (*(int32_u *)&local_7a[6] <= a3) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a3 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1437fb650(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437fb650_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1421f2800;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xf61a9b97);
    return;
}

void sub_1437fb710(struct s_1437fb710_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    VCALL(v1, 9)(v1, a1); return;
}

void sub_1437fb730(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437fb730_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1437fb7f0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xd35b2c08);
    return;
}

int32_t sub_1437fb7f0(void *a1)
{
    uint64_t rdi;
    struct s_1437fb7f0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1437fb7f0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1437fb7f0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1437fb7f0_35 *v27;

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
    v3 = (struct s_1437fb7f0_34 *)v1->f0x138_64;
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
        v9 = (struct s_1437fb7f0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1437fba80;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1437fb7f0_36 *)v1->f0xe0_64;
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
                    sub_1437fbb80(v1, v17);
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
                    sub_1437fbb80(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1437fb7f0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1437fba80(struct s_1437fba80_0 *a1, struct s_1437fba80_1 *a2)
{
    struct s_1437fba80_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1437fba80_32 *)a1->f0x8_64;
    sub_1437fbdc0(v1, a2->f0x20_32);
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
                    sub_1437fbdc0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1437fbb80(struct s_1437fbb80_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1437fbb80_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1437fbb80_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1437fbb80_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_141ac6de0(((struct s_141ac6de0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_141ac6de0(((struct s_141ac6de0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_141ac6de0(((struct s_141ac6de0_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1437fbdc0(struct s_1437fbdc0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1437fbdc0_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1437fbdc0_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_141ac6de0(((struct s_141ac6de0_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_141ac6de0(((struct s_141ac6de0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_141ac6de0(((struct s_141ac6de0_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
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
                        sub_141ac6de0(((struct s_141ac6de0_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1437fc000(void *a1, void *a2, int32_t a3)
{
    struct s_1437fc000_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    uint32_t v5;

    if (a3 < 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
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

void sub_1437fc060(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437fc060_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1437fc120;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x7a4b814e);
    return;
}

int32_t sub_1437fc120(void *a1)
{
    uint64_t rdi;
    struct s_1437fc120_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1437fc120_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1437fc120_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1437fc120_35 *v27;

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
    v3 = (struct s_1437fc120_34 *)v1->f0x138_64;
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
        v9 = (struct s_1437fc120_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1437fc3b0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1437fc120_36 *)v1->f0xe0_64;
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
                    sub_1437fc4b0(v1, v17);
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
                    sub_1437fc4b0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1437fc120_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1437fc3b0(struct s_1437fc3b0_0 *a1, struct s_1437fc3b0_1 *a2)
{
    struct s_1437fc3b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1437fc3b0_32 *)a1->f0x8_64;
    sub_1437fc6f0(v1, a2->f0x20_32);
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
                    sub_1437fc6f0(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1437fc4b0(struct s_1437fc4b0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_1437fc4b0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_1437fc4b0_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_1437fc4b0_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140d36b70(((struct s_140d36b70_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_140d36b70(((struct s_140d36b70_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_140d36b70(((struct s_140d36b70_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1437fc6f0(struct s_1437fc6f0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_1437fc6f0_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_1437fc6f0_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_140d36b70(((struct s_140d36b70_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_140d36b70(((struct s_140d36b70_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_140d36b70(((struct s_140d36b70_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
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
                        sub_140d36b70(((struct s_140d36b70_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1437fc930(void)
{
    struct s_1437fc930_32 *v1;
    void *v2;
    uint64_t v3;

    sub_1437fc9c0(((struct s_14179e3c0_0 *)(sub_141dbfb10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(142);
    sub_1412ec180(142, 0, 0);
    v1 = (struct s_1437fc930_32 *)sub_1412ec440();
    v2 = ((char *)((void *)v1)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1->f0x160_64)), ((struct class_1461fd800 *)(v2)));
    v1->f0x197_8 = 1;
    v1->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(*(uint64_u *)&g_14ab760a0)), 104);
    v3 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
    return;
}

void sub_1437fc9c0(struct s_14179e3c0_0 *a1)
{
    sub_1437fc9d0(a1); return;
}

void sub_1437fc9d0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_1437fc9d0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1453c3d50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 28;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1437fca90;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xf2d3e46f);
    return;
}

int32_t sub_1437fca90(void *a1)
{
    uint64_t rdi;
    struct s_1437fca90_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1437fca90_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1437fca90_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1437fca90_35 *v27;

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
    v3 = (struct s_1437fca90_34 *)v1->f0x138_64;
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
        v9 = (struct s_1437fca90_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1437fcd20;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1437fca90_36 *)v1->f0xe0_64;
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
                    sub_1437fce20(v1, v17);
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
                    sub_1437fce20(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1437fca90_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1437fcd20(struct s_1437fcd20_0 *a1, struct s_1437fcd20_1 *a2)
{
    struct s_1437fcd20_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1437fcd20_32 *)a1->f0x8_64;
    sub_1437fd080(v1, a2->f0x20_32);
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
                    sub_1437fd080(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1437fce20(struct s_1437fce20_0 *a1, int32_t a2)
{
    int32_t v1, v29;
    uint64_t v2, v6, v12, v24, v27;
    void *v3, *v4, *v9, *v10, *v15, *v16, *v25, *v26;
    int16_t v5, v8, v14, v19, v22;
    struct s_1437fce20_34 *v7;
    struct s_144e7eea0_0 *v11, *v28, *v30;
    struct s_1437fce20_33 *v13;
    uint8_t v17;
    uint32_t v18, v21;
    bool v20;
    struct s_1437fce20_32 *v23;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_14582e9e0(*(uint64_u *)(((char *)(v10)) + 8), ((struct s_14582ea00_0 *)(*(uint64_u *)(((char *)(v10)) + 32))));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b17;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                v16 = ((char *)(v15)) + v14 * v13->f0x8_32;
                sub_14582e9e0(*(uint64_u *)(((char *)(v16)) + 8), ((struct s_14582ea00_0 *)(*(uint64_u *)(((char *)(v16)) + 32))));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            }
        continue_b17:
            v12 = v12 + 1;
        } while (v5 != v12);
        v17 = 1;
        v18 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v19 = *(uint16_u *)(((char *)(v4)) + 8);
        v20 = (int32_t)a1->f0x110_32 < 5;
        if (v19 == 0) {
            return;
        }
        local_43 = v20;
        v21 = 0;
        v18 = v19;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            local_42 = v22;
            if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) {
                v24 = ((uint64_t)v23 & 0xffffffffffffff00) | local_43;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = ((uint64_t)v23 & 0xffffffffffffff00) | local_43;
                } else {
                    v26 = ((char *)(v25)) + v23->f0x8_32 * v22;
                    sub_14582e9e0(*(uint64_u *)(((char *)(v26)) + 8), ((struct s_14582ea00_0 *)(*(uint64_u *)(((char *)(v26)) + 32))));
                    v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                    sub_1450036f0(a1, v22);
                    v24 = 0;
                    v18 = v18 - 1;
                    v21 = v21 - 1;
                }
            }
            v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v28 == NULL) | (uint8_t)v24) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v28, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v24);
            }
            v29 = v21 + 1;
            v21 = v29;
        } while ((int32_t)v21 < (int32_t)v18);
        v17 = local_43;
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && v17 != 0) {
        if (v18 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v18);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_1437fd080(struct s_1437fd080_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v13, v20, v24;
    int16_t v5, v9, v14, v21, v25;
    struct s_1437fd080_33 *v8;
    void *v10, *v11, *v16, *v17, *v22, *v23, *v26, *v27;
    struct s_144e7eea0_0 *v12, *v18, *v28;
    struct s_1437fd080_32 *v15, *v19;
    int64_t v29;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    *(uint16_u *)local_4a = v14;
                    if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + v14 * v15->f0x8_32;
                            sub_14582e9e0(*(uint64_u *)(((char *)(v17)) + 8), ((struct s_14582ea00_0 *)(*(uint64_u *)(((char *)(v17)) + 32))));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v18 != NULL) {
                        sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v9 * v8->f0x8_32;
                            sub_14582e9e0(*(uint64_u *)(((char *)(v11)) + 8), ((struct s_14582ea00_0 *)(*(uint64_u *)(((char *)(v11)) + 32))));
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
            if (v3) {
                v20 = 0;
                do {
                    v21 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
                    if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & v19->f0x30_32) != 0) goto continue_b11;
                    v22 = (void *)v19->f0x0_64;
                    if (v22 != NULL) {
                        v23 = ((char *)(v22)) + v21 * v19->f0x8_32;
                        sub_14582e9e0(*(uint64_u *)(((char *)(v23)) + 8), ((struct s_14582ea00_0 *)(*(uint64_u *)(((char *)(v23)) + 32))));
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    }
                continue_b11:
                    v20 = v20 + 1;
                } while (v5 != v20);
            } else {
                v24 = 0;
                do {
                    v25 = *(uint16_u *)(*(uint64_u *)v4 + (v24 << 1));
                    if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v25 << 2)) & v19->f0x30_32) != 0) goto continue_b6;
                    v26 = (void *)v19->f0x0_64;
                    if (v26 != NULL) {
                        v27 = ((char *)(v26)) + v25 * v19->f0x8_32;
                        sub_14582e9e0(*(uint64_u *)(((char *)(v27)) + 8), ((struct s_14582ea00_0 *)(*(uint64_u *)(((char *)(v27)) + 32))));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab138));
                    }
                continue_b6:
                    v24 = v24 + 1;
                } while (v5 != v24);
            }
        }
        v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v29 = *(uint32_u *)&local_4a[6];
        if (((v28 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v29);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_1437fd2e0(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 24;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    v2 = ((char *)(a1)) + 120;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x10;
    return;
}

uint64_t sub_1437fd2f0(void *a1)
{
    uint64_t v1;

    v1 = sub_1409fde00(2);
    return sub_142b82c80(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), (uint32_t)v1);
}

void sub_1437fd320(struct s_1437fd320_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    VCALL(v1, 4)(v1, a1);
    a1->f0x2b1_8 = a1->f0x2b1_8 | 6;
    return;
}

int8_t sub_1437fd350(struct s_1437fd350_0 *a1)
{
    return a1->f0x2b8_8 & 1;
}

void sub_1437fd360(struct s_1437fd360_0 *a1)
{
    a1->f0x2b8_8 = 1;
    return;
}

void sub_1437fd370(struct s_1437fd370_0 *a1, uint32_t a2, uint64_t a3, struct s_1437fd370_3 *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (a1->f0x60_8 == 0) {
        a1->f0x60_8 = 1;
        a1->f0x38_64 = a3 != 0 ? a3 : a1->f0x8_64 & 0xfffffffffffffff0;
        *(uint128_u *)(((char *)((void *)a1)) + 64) = *(uint128_u *)a4;
        a1->f0x50_64 = a4->f0x10_64;
        a1->f0x58_32 = a2;
        a1->f0x5c_32 = v1;
        sub_1437fb710(((struct s_140026960_0 *)(a1)));
        sub_140252d90(a1); return;
    }
    return;
}

void sub_1437fd3d0(struct s_1437fd3d0_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a3 == 0) {
        a1->f0x10_32 = a1->f0x10_32 & ~a2;
        return;
    }
    a1->f0x10_32 = a1->f0x10_32 | a2;
    return;
}

int8_t sub_1437fd3e0(struct s_1437fd3e0_0 *a1)
{
    return a1->f0x2ac_8 & 1;
}

void sub_1437fd3f0(struct s_1437fd3f0_0 *a1)
{
    (void)(atomic_xchg8((uint64_t)&a1->f0x2ac_8, 0));
    return;
}

void sub_1437fd400(struct s_1437fd400_0 *a1, struct s_14205bbe0_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v6, v8;
    struct s_1437fd400_32 *v2;
    uint32_t v3;
    struct s_1437fd400_33 *v4;
    void *v7;
    struct s_1437fd400_34 *v9;
    uint8_t local_78[48];

    v1 = a1->f0x8_64;
    v2 = (struct s_1437fd400_32 *)sub_144f7c720(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = ((struct s_1437fd400_33 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)(a3 % v3) << 3))));
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = a6;
    v6 = a5;
    while (v4->f0x0_32 != a3) {
        v4 = (struct s_1437fd400_33 *)v4->f0x30_64;
        if (v4 == NULL) {
            return;
        }
    }
    v7 = ((char *)((void *)v4)) + 8;
    v8 = ((uint64_t)(sub_144f7c720(v1)));
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[40] = 0;
    *(uint128_u *)&local_78[24] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_78)), v8, a1, a2, 0);
    v9 = (struct s_1437fd400_34 *)sub_1456ac830(((struct s_140252dd0_32 *)(v7)), ((struct s_140252dd0_1 *)(local_78)));
    if (v9 != NULL && (v9->f0x4_32 & 0xf) == 2) {
        sub_14205bbe0(a1, a2, v9->f0x0_32, 0, a4, v6, v5, 1);
    }
    return;
}

void sub_1437fd500(struct s_1400f0100_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_250[16];
    uint8_t local_240[512];

    *(ptr_u *)&local_250[8] = local_240;
    *(uint64_u *)local_250 = 64;
    sub_1400f0100(a1, a2, ((struct s_140003fc0_0 *)(local_250)));
    v1 = *(ptr_u *)&local_250[8];
    v2 = *(uint32_u *)&local_250[4];
    if (v2 != 0) {
        v3 = a6;
        v4 = a5;
        v5 = (uint64_t)v2 << 3;
        v6 = 0;
        do {
            sub_1437fd400(a1, ((struct s_14205bbe0_1 *)(*(uint64_u *)(((char *)(v1)) + v6))), a3, a4, v4, v3);
            v6 = v6 + 8;
        } while (v5 != v6);
        v1 = *(ptr_u *)&local_250[8];
    }
    *(uint32_u *)&local_250[4] = 0;
    if (__builtin_expect(!!((void *)local_240 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_1437fd5c0(struct s_1437fd5c0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7, v10, v11, v13, v14, v15;
    void *v5, *v8, *v9, *v12;

    *(uint32_u *)(*(uint64_u *)a3 + 8) = a2;
    v1 = a1->f0x15c_32;
    if (__builtin_expect(!!(v1 == a1->f0x158_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = a1->f0x15c_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (void *)a1->f0x160_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    v9 = ((char *)(v5)) + v7;
                    v10 = *(uint64_u *)v9;
                    *(uint64_u *)v9 = 0;
                    *(uint64_u *)v8 = v10;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
            v11 = 0;
            do {
                v12 = *(ptr_u *)(((char *)(v5)) + v11);
                if (v12 != NULL) {
                    VCALL(v12, 0)(v12, 1);
                }
                v11 = v11 + 8;
            } while (v6 != v11);
        }
        v13 = a1->f0x160_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x160_64 = v3;
        a1->f0x158_32 = v2;
        v14 = a1->f0x15c_32;
    } else {
        v14 = v1;
        v3 = a1->f0x160_64;
    }
    a1->f0x15c_32 = v14 + 1;
    if (v3 != 0) {
        v15 = *(uint64_u *)a3;
        *(uint64_u *)a3 = 0;
        *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v14 << 3)) = v15;
    }
    return;
}

void *sub_1437fd6e0(struct s_1437fd6e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v7, v13;
    void *v2, *v4;
    struct s_1437fd6e0_32 *v5;
    struct s_1437fd6e0_33 *v6;
    uint64_t v8, v9, v10;
    int32_t v11, v12;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a1->f0x14c_32;
    local_84 = a2;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x150_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = ((struct s_14061c510_32 *)(*(ptr_u *)v2));
        v6 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v2)) + 8)));
        if (v6 == NULL) {
            v6 = (struct s_1437fd6e0_33 *)(v5->f0x10_64 + 8);
        }
        if (*(uint32_u *)(*(uint64_u *)(v5->f0x8_64 + 48) + (uint64_t)v6->f0x4_32 * 24) != 0x6897f5c3) goto continue_b16;
        v7 = *(uint32_u *)(v5->f0x10_64 + 28);
        if (v7 == 0 || (v5->f0x18_8 & 1) == 0) goto continue_b16;
        v8 = 0;
        do {
            v9 = ((uint64_t)(sub_1452c83e0(v5, (uint32_t)v8)));
            sub_1450467f0(a1, ((struct class_146334668 *)(local_80)));
            sub_140252ef0(((struct class_146334668 *)(local_80)), ((uint64_t)(local_60)), *(uint32_u *)v9);
            v10 = sub_1452c8460(((struct s_1404184a0_37 *)(local_60)));
            if ((uint32_t)v10 == local_84) {
                return v2;
            }
            v11 = (uint32_t)v8 + 1;
            v12 = *(uint32_u *)(v5->f0x10_64 + 28);
            if (v11 >= v12) {
                v8 = (uint32_t)v11;
                continue;
            }
            v8 = (uint32_t)v11;
            while ((int32_t)(v8 - 1) > 30 || !((*(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)((uint32_t)v8 >> 5) << 2) + 24) >> ((uint32_t)v8 & 0x1f)) & 1)) {
                v13 = (uint32_t)v8 + 1;
                if ((uint32_t)v12 == v13) {
                    v8 = (uint32_t)v12;
                    break;
                }
                v8 = v13;
            }
        } while ((uint32_t)v8 != v7);
        v4 = (void *)a1->f0x150_64;
        v3 = a1->f0x14c_32;
    continue_b16:
        v2 = ((char *)(v2)) + 32;
    } while ((uint64_t)v2 != ((uint64_t)v3 << 5) + (uint64_t)v4);
    return NULL;
}

uint64_t sub_1437fd820(struct s_1437fd820_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_1437fd820_32 *v2;
    struct s_1437fd820_33 *v3, *v4, *v11;
    float v5, v10;
    struct s_1437fd820_35 *v6;
    uint64_t v7, v8;
    void *v9;
    uint32_t local_7c;
    uint8_t local_78[48];

    v1 = a1->f0x0_32;
    v2 = ((struct s_1437fd820_32 *)(*(ptr_u *)a2));
    v3 = (struct s_1437fd820_33 *)v2->f0x8_64;
    if (v1 != 1000) {
        if (v3 != NULL) {
            v4 = v3;
        } else {
            v4 = (struct s_1437fd820_33 *)(*(uint64_u *)(v2->f0x0_64 + 16) + 8);
        }
        if (v4->f0xc_32 != v1) {
            *(uint32_u *)a3 = 0xbf800000;
            *(uint32_u *)a4 = 0xbf800000;
            return 0xbf800000;
        }
    }
    if (v3 == NULL) {
        v3 = (struct s_1437fd820_33 *)(*(uint64_u *)(v2->f0x0_64 + 16) + 8);
    }
    v5 = v3->f0x0_f32;
    local_7c = as_u32(v5);
    if (a1->f0x8_64 != 0) {
        v6 = (struct s_1437fd820_35 *)a1->f0x10_64;
        v7 = a1->f0x18_64;
        v8 = ((uint64_t)(sub_144f7c720(v6->f0x8_64)));
        *(uint128_t *)local_78 = 0;
        *(uint32_u *)&local_78[16] = 0;
        *(uint128_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_78)), v8, v6, v2, v7);
        v9 = (void *)a1->f0x8_64;
        VCALL(v9, 10)(v9, local_78, &local_7c);
        v5 = as_f32(local_7c);
        v2 = ((struct s_1437fd820_32 *)(*(ptr_u *)a2));
    }
    if (!(v5 > 0.0f)) {
        v10 = 0.0f;
    } else {
        v10 = v2->f0x10_f32 / v5;
    }
    *(float_u *)a3 = v10;
    v11 = (struct s_1437fd820_33 *)v2->f0x8_64;
    if (v11 == NULL) {
        v11 = (struct s_1437fd820_33 *)(*(uint64_u *)(v2->f0x0_64 + 16) + 8);
    }
    *(uint32_u *)a4 = v11->f0x8_32;
    return (uint64_t)v11;
}

void *sub_1437fd950(struct s_1437fd950_0 *a1)
{
    if (a1->f0x238_32 != 2) {
        return NULL;
    }
    return (void *)a1->f0x240_64;
}

void *sub_1437fd970(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    while (*(uint32_u *)a2 != *(uint32_u *)a3) {
        if (v1 == 8) {
            return NULL;
        }
        a2 = ((char *)(a2)) + 8;
        v1 = v1 - 8;
    }
    return a2;
}

void sub_1437fd9a0(struct s_1437fd9a0_0 *a1)
{
    uint64_t v1;

    a1->f0x24c_32 = 0;
    v1 = a1->f0x250_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x250_64 = 0;
    a1->f0x248_32 = 0;
    return;
}

int32_t sub_1437fd9f0(struct s_1437fd9f0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef44;
    a1->f0x260_32 = v1;
    return v1;
}

int8_t sub_1437fda00(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef44 - a1 < 2;
}

int32_t sub_1437fda10(struct s_1437fda10_0 *a1)
{
    uint32_t v1, v10, v12, v13, v14, v16, v24, v25, v27, v29;
    struct s_1437fda10_33 *v2;
    struct s_1437fda10_35 *v3;
    uint8_t v4, v23;
    bool v5, v6, v15;
    uint128_t v7, v8, v9, v18, v19;
    float v11, v21;
    uint16_t v17;
    uint64_t v20, v22;
    struct s_140aa5ab0_0 *v26;
    struct s_1437fda10_36 *v28;
    uint128_t local_308;
    uint32_t local_2ec;
    uint8_t local_2e8[16];
    uint8_t local_2d8[350];

    a1->f0x78_8 = a1->f0x78_8 & 0xf7;
    if (__builtin_expect(!!((uint8_t)sub_14134a2b0(a1->f0x8_64) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1437fda10_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v2 == NULL || v2->f0x30_8 != 3) {
            v2 = NULL;
        }
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_1451e6790(v2->f0x9c_32))) + 128)));
        if (v3 == NULL || v3->f0x30_8 != 3) {
            v3 = NULL;
        }
        a1->f0x78_8 = a1->f0x78_8 | 8;
        sub_1410a9b10(v3);
        v4 = (uint8_t)sub_1423695a0(v2->f0x9c_32);
        v5 = v4 == 0;
        v6 = v4 != 0;
        if (__builtin_expect(!!(v6), 1)) {
            if (v6) {
                v7 = 0x41000000;
                v8 = 0x41400000;
            } else {
                v7 = 0x41000000;
                v8 = 0x42200000;
            }
        } else if (v5) {
            v7 = 0x41a00000;
            v8 = 0x42200000;
        } else {
            v7 = 0x41a00000;
            v8 = 0x41400000;
        }
        v9 = sub_1451e9e50(v2->f0xf8_16, v7, v8, 0x42468dae);
        v10 = a1->f0x2b4_32;
        if (v10 == 0) {
            v11 = 0.0f;
        } else {
            v11 = as_f32((uint32_t)sub_1452da5b0(v10, *(uint32_u *)&g_14abbef40) & 0x7fffffff);
        }
        if (v11 >= as_f32((uint32_t)v9)) {
            v12 = *(uint32_u *)&g_14abbef40 + 0x7530;
            v13 = *(uint32_u *)&g_14a9fbdc8;
            for (;;) {
                if (v13 >= v12) break;
                v14 = atomic_cas32((uint64_t)&g_14a9fbdc8, v13, v12);
                v15 = v13 == v14;
                v16 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                if (v13 != v16) {
                    v13 = v16;
                } else {
                    break;
                }
            }
            v17 = v2->f0xf8_16;
            v18 = sub_1451e9e50(v17, 7.5f, 15.0f, 0x2bad5033);
            v19 = sub_1451e9e50(v17, 7.5f, 15.0f, 0x898f4ee7);
            if (__builtin_expect(!!(a1->f0x2b9_8 == 0), 1)) {
                sub_14246bf10(((struct class_1466e56c0 *)(local_2d8)), v2);
                if (__builtin_expect(!!((uint8_t)sub_1454387b0(v3->f0x9c_32) == 0), 1)) {
                    *(uint8_t *)&local_2d8[24] = *(uint8_t *)&local_2d8[24] | 7;
                }
                a1->f0x2b9_8 = (uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_2d8)));
                v20 = (uint64_t)local_2d8;
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v20))->dtor();
            } else {
                v21 = as_f32((uint32_t)v18) + as_f32((uint32_t)v9);
                if (v11 >= v21) {
                    if (a1->f0x2ba_8 == 0) {
                        sub_14246bf10(((struct class_1466e56c0 *)(local_2d8)), v2);
                        if (__builtin_expect(!!((uint8_t)sub_1454387b0(v3->f0x9c_32) == 0), 1)) {
                            *(uint8_t *)&local_2d8[24] = *(uint8_t *)&local_2d8[24] | 0x18;
                        }
                        a1->f0x2ba_8 = (uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_2d8)));
                        v22 = (uint64_t)local_2d8;
                        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v22))->dtor();
                        goto L_b30;
                    }
                }
                if (v11 >= as_f32((uint32_t)v19) + v21) {
                    if (a1->f0x2bb_8 == 0) {
                        v23 = (uint8_t)sub_144e71070(v2->f0x9c_32);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v24 = 14 - (uint32_t)v23;
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            *(uint64_u *)&local_2e8[4] = 0;
                            *(uint32_u *)&local_2e8[12] = 0;
                        }
                        *(uint32_u *)local_2e8 = v24;
                        sub_140886cc0(((struct s_140886cc0_0 *)(local_2e8)), v2);
                        ((struct class_1463b7340 *)((struct class_1463b7340 *)local_2d8))->ctor_2();
                        sub_140886630(&local_2ec, ((struct s_14006aff0_33 *)(local_2e8)));
                        v25 = local_2ec;
                        local_308 = 0;
                        sub_145750f80(((struct class_1463b7340 *)(local_2d8)), v25, v3, v2, __unset(stack_28), __unset(stack_30));
                        *(uint8_t *)&local_2d8[349] = 3;
                        *(uint8_t *)&local_2d8[227] = *(uint8_t *)&local_2d8[227] | 9;
                        sub_141dd72b0(((struct class_1463b7340 *)(local_2d8)), 0);
                        a1->f0x2bb_8 = 1;
                        sub_1437fd360(((struct s_14185b200_32 *)(a1)));
                        return 0;
                    }
                }
            }
        }
    L_b30:
        v26 = (struct s_140aa5ab0_0 *)sub_144e591d0(v2->f0x9c_32);
        if (v26 != NULL) {
            sub_140aa5ab0(v26, 0x7530);
        }
        if (v3 == NULL) {
            v27 = 0x1ffff;
        } else {
            v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v3 = ((struct s_1400016d0_33 *)(((char *)((void *)v3)) - v28->f0x0_64));
            v29 = (uint32_t)((uint64_t)v3 / v28->f0x8_32) & 0x1ffff;
            v27 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
        }
        *(uint32_u *)local_2e8 = v27;
        *(ptr_u *)local_2d8 = local_2e8;
        *(ptr_u *)&local_2d8[8] = (void *)sub_1437fddf0;
        *(ptr_u *)&local_2d8[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_2d8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_2d8)));
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
