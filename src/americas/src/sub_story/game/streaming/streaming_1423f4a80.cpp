#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/camera/camera_140117810.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f50.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_140341590.h"
#include "americas/src/sub_story/game/scene/scene_1403460b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_14042b6f0.h"
#include "americas/src/sub_story/game/scene/scene_14042bc20.h"
#include "americas/src/sub_story/game/physics/physics_140447d00.h"
#include "americas/src/sub_story/game/physics/physics_140447e40.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f980.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/stats/stats_1407e3cd0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/scene/scene_1409e8bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/audio/audio_140a323a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc960.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/peds/peds_140c18a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c68df0.h"
#include "americas/src/sub_story/game/scene/scene_140d3b020.h"
#include "americas/src/sub_story/game/network/network_140d60c50.h"
#include "americas/src/sub_story/game/network/network_140d61750.h"
#include "americas/src/sub_story/game/task/ai_140d87eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/script/script_140e12d00.h"
#include "americas/src/sub_story/game/peds/peds_140e445a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3d20.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/audio/audio_140fabfb0.h"
#include "americas/src/sub_story/game/audio/audio_140fcdb60.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149cb0.h"
#include "americas/src/sub_story/game/audio/audio_1411763c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d8dd0.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_141331c80.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/vfx/vfx_141500470.h"
#include "americas/src/sub_story/game/audio/audio_14157ef10.h"
#include "americas/src/sub_story/game/renderer/renderer_141739c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141786dd0.h"
#include "americas/src/sub_story/game/camera/camera_14178cbd0.h"
#include "americas/src/sub_story/game/script/script_141834a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_141a205c0.h"
#include "americas/src/sub_story/game/network/network_141ab5cd0.h"
#include "americas/src/sub_story/game/audio/audio_141ab9b20.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/network/network_141b3d570.h"
#include "americas/src/sub_story/game/peds/peds_141bb0250.h"
#include "americas/src/sub_story/game/text/text_141beb090.h"
#include "americas/src/sub_story/game/peds/peds_141c3cfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d53210.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/network/network_141d64cf0.h"
#include "americas/src/sub_story/game/network/network_141de88b0.h"
#include "americas/src/sub_story/game/task/ai_141e28e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/renderer/renderer_141f71500.h"
#include "americas/src/sub_story/game/audio/audio_141f72280.h"
#include "americas/src/sub_story/game/audio/audio_141f724c0.h"
#include "americas/src/sub_story/game/audio/audio_141f73130.h"
#include "americas/src/sub_story/game/audio/audio_141f73c80.h"
#include "americas/src/sub_story/game/audio/audio_141f743c0.h"
#include "americas/src/sub_story/game/physics/physics_141fa5820.h"
#include "americas/src/sub_story/game/physics/physics_141fa5840.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fac60.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fac70.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fac80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fac90.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423facb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423facc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423facd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423face0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423facf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fad00.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fad10.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fad20.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fad30.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fad60.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fade0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fadf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fae30.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fae40.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fae50.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fae60.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fae70.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fae80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fae90.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faf00.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faf10.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faf20.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faf30.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faf40.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faf50.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faf60.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faf70.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faf80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fafc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fafd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fafe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fb000.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fb040.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fb060.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fb080.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452f7930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145714480.h"
#include "americas/src/sub_story/game/audio/audio_14580f5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588aec0.h"
#include "americas/src/sub_story/game/network/network_145893f90.h"
#include "americas/src/sub_story/game/task/ai_1458a6700.h"
#include "americas/src/sub_story/game/audio/audio_1458bea20.h"
#include "americas/src/sub_story/game/peds/peds_1458bfc90.h"
#include "americas/src/sub_story/game/streaming/streaming_1458bfcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e6040.h"
#include "americas/src/sub_story/game/network/network_1459c3f90.h"
#include "americas/src/sub_story/game/peds/peds_1459d6780.h"
#include "americas/src/sub_story/game/network/network_145a565b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145a613f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa34a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3560.h"
#include "americas/src/sub_story/game/network/network_145ac0540.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b38d50.h"
#include "americas/src/sub_story/game/system/system_145ba7510.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3ee10.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca8010.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca8180.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca81f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca8580.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca8590.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca85a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca85b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca85c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca8770.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca87b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca87d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca87e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca8810.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca8830.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca88a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca88b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca8be0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca8bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca8dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca8e30.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca8f30.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9040.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9050.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca90b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9110.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9130.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9140.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9150.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca91e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca91f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"
#include "americas/src/sub_story/game/system/system_145eb1380.h"
#include "americas/src/sub_story/game/system/system_145eb1390.h"
#include "americas/src/sub_story/game/system/system_145eb13b0.h"

int32_t sub_1423f4a80(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v20, v26, v32, v34, v35, v36, v37, v39, v40,
        v41, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v67;
    uint32_t v12, v13, v14, v15, v17, v18, v19, v23, v24, v25, v29, v30, v31;
    struct s_1423f4a80_32 *v16;
    void *v21, *v27, *v33;
    struct s_1423f4a80_33 *v22;
    struct s_1423f4a80_34 *v28;
    uint8_t v38, v53;
    v256_t v42, v43;
    struct s_1409519a0_0 *v59;
    struct s_1409519a0_0 *v60;
    struct s_1409519a0_0 *v61;
    struct s_1409519a0_0 *v62;
    struct s_1409519a0_0 *v63;
    struct s_1409519a0_0 *v64;
    struct s_1409519a0_0 *v65;
    struct s_1409519a0_0 *v66;

    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14758fc20)));
    atexit(sub_1423f9110);
    *(uint32_u *)&g_149e2d230 = 0xffffffff;
    *(uint64_u *)&g_14758fc50 = 256;
    *(uint64_u *)&g_14758fc40 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_14758fc40)) + 8) = 0x21230149;
    v1 = 0;
    do {
        *(uint32_u *)(g_14758fc58 + (v1 << 3)) = 0;
        v1 = v1 + 1;
    } while ((uint32_t)v1 != 256);
    atexit(sub_1423f9120);
    *(uint64_u *)&g_147590460 = 127;
    *(uint64_u *)&g_147590458 = 0xffffffff00000000;
    *(uint32_u *)&g_147590468 = 0;
    *(uint32_u *)&g_147590474 = 1000;
    *(uint64_u *)&g_147590478 = 256;
    v2 = 0;
    do {
        *(uint32_u *)(g_147590480 + (v2 << 3)) = 0;
        v2 = v2 + 1;
    } while ((uint32_t)v2 != 256);
    atexit(sub_1423f9160);
    *(uint64_u *)&g_147590c88 = 127;
    *(uint64_u *)&g_147590c80 = 0xffffffff00000000;
    *(uint32_u *)&g_147590c90 = 0;
    *(uint32_u *)&g_147590c9c = 1000;
    sub_145c3ee10();
    atexit(sub_1423f91a0);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590ca0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590cd8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590d10)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590d48)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590d80)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590db8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590df0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590e28)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590e60)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590e98)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590ed0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590f08)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590f40)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590f78)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590fb0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147590fe8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147591020)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147591058)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147591090)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475910c8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147591100)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147591138)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147591170)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475911a8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475911e0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147591218)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147591250)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147591288)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475912c0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475912f8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147591330)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147591368)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475913a0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475913d8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147591410)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147591448)));
    *(v256_u *)&g_147591490 = v256(0, 0, 0, 0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475914b0)));
    atexit(sub_1423f9310);
    sub_145acc6c0();
    atexit(sub_1423f9320);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475914c4)));
    atexit(sub_1423f9330);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475914d8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147591510)));
    *(uint64_u *)&g_147591548 = 0;
    *(uint64_u *)&g_147591550 = 0xffffffff00000000;
    *(uint32_u *)&g_147591558 = 0;
    *(uint64_u *)&g_147591560 = 0;
    *(uint64_u *)&g_147591568 = 0xffffffff00000000;
    *(uint32_u *)&g_147591570 = 0;
    *(uint64_u *)&g_147591578 = 0;
    *(uint64_u *)&g_147591580 = 0xffffffff00000000;
    *(uint32_u *)&g_147591588 = 0;
    *(uint64_u *)&g_147591590 = 0;
    *(uint64_u *)&g_147591598 = 0xffffffff00000000;
    *(uint32_u *)&g_1475915a0 = 0;
    *(uint64_u *)&g_1475915a8 = 0;
    *(uint64_u *)&g_1475915b0 = 0xffffffff00000000;
    *(uint32_u *)&g_1475915b8 = 0;
    *(uint64_u *)&g_1475915c0 = 0;
    *(uint64_u *)&g_1475915c8 = 0xffffffff00000000;
    *(uint32_u *)&g_1475915d0 = 0;
    *(uint64_u *)&g_1475915d8 = 0;
    *(uint64_u *)&g_1475915e0 = 0xffffffff00000000;
    *(uint32_u *)&g_1475915e8 = 0;
    *(uint64_u *)&g_1475915f0 = 0;
    *(uint64_u *)&g_1475915f8 = 0xffffffff00000000;
    *(uint32_u *)&g_147591600 = 0;
    *(uint64_u *)&g_149e68a28 = 127;
    *(uint64_u *)&g_149e68a20 = 0xffffffff00000000;
    *(uint32_u *)&g_149e68a30 = 0;
    *(uint32_u *)g_149e68a3c = 1000;
    *(uint64_u *)&g_147591610 = 127;
    *(uint64_u *)&g_147591608 = 0xffffffff00000000;
    *(uint32_u *)&g_147591618 = 0;
    *(uint32_u *)&g_147591624 = 1000;
    *(uint64_u *)&g_147591630 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_147591630)) + 8) = 0x21230149;
    *(uint64_u *)&g_149e2ff90 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2ff90)) + 8) = 0x21230149;
    *(uint64_u *)&g_147591650 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_147591650)) + 8) = 0x21230149;
    *(uint64_u *)&g_1499fc900 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1499fc900)) + 8) = 0x21230149;
    *(uint64_u *)&g_147591660 = 0;
    *(uint64_u *)&g_147591668 = 0;
    *(uint64_u *)&g_147591670 = 0;
    *(uint8_t *)&g_147591678 = 1;
    *(uint32_u *)&g_147591680 = 0;
    *(uint64_u *)&g_147591688 = 127;
    *(uint64_u *)&g_147591690 = 127;
    *(uint32_u *)&g_147591698 = 0;
    *(uint64_u *)&g_1475916a0 = 127;
    *(uint64_u *)&g_1475916a8 = 127;
    ((void (*)(FD_ANYARGS))sub_145ca8010)(16);
    atexit(sub_1423f9340);
    memset(&g_1475918b0, 0, 260);
    *(uint64_u *)&g_1475919c8 = 16;
    atexit(sub_1423f94b0);
    *(uint64_u *)&g_147591a70 = 0;
    *(v256_u *)&g_147591a50 = v256(0, 0, 0, 0);
    atexit(sub_1423f94c0);
    sub_145714480();
    atexit(sub_1423f94e0);
    sub_145ca8180();
    atexit(sub_1423f94f0);
    sub_1458e6040();
    atexit(sub_1423f9510);
    *(v256_u *)&g_149e68a80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e68a90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e68af0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e68b00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e68b60 = v256(0, 0, 0, 0);
    v3 = 356;
    do {
        *(v256_u *)(g_149e68a1c + v3) = v256(0, 0, 0, 0);
        *(uint32_u *)(g_149e68a3c + v3) = 0xffffffff;
        *(uint8_t *)(g_149e68a40 + v3) = 0;
        v3 = v3 + 48;
    } while (v3 != 6500);
    *(uint32_u *)&g_149e6a380 = 0;
    *(uint16_u *)&g_149e6a384 = 0;
    sub_1452f7d10(g_149e68a40);
    *(v256_u *)&g_149e6a3e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6a3d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6a440 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6a450 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6a4b0 = v256(0, 0, 0, 0);
    v4 = 0;
    do {
        *(v256_u *)(g_149e6a4d0 + v4) = v256(0, 0, 0, 0);
        *(uint32_u *)(g_149e6a4f0 + v4) = 0xffffffff;
        *(uint8_t *)(g_149e6a4f4 + v4) = 0;
        v4 = v4 + 48;
    } while (v4 != 6144);
    *(uint32_u *)&g_149e6bcd0 = 0;
    *(uint16_u *)&g_149e6bcd4 = 0;
    sub_1452f7d10(&g_149e6a390);
    *(v256_u *)&g_149e6bd30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6bd20 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6bd90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6bda0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6be00 = v256(0, 0, 0, 0);
    v5 = 0;
    do {
        *(v256_u *)(g_149e6be20 + v5) = v256(0, 0, 0, 0);
        *(uint32_u *)(g_149e6be40 + v5) = 0xffffffff;
        *(uint8_t *)(g_149e6be44 + v5) = 0;
        v5 = v5 + 48;
    } while (v5 != 6144);
    *(uint32_u *)&g_149e6d620 = 0;
    *(uint16_u *)&g_149e6d624 = 0;
    sub_1452f7d10(&g_149e6bce0);
    *(v256_u *)&g_149e6d680 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6d670 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6d6e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6d6f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e6d750 = v256(0, 0, 0, 0);
    v6 = 0;
    do {
        *(v256_u *)(g_149e6d770 + v6) = v256(0, 0, 0, 0);
        *(uint32_u *)(g_149e6d790 + v6) = 0xffffffff;
        *(uint8_t *)(g_149e6d794 + v6) = 0;
        v6 = v6 + 48;
    } while (v6 != 6144);
    *(uint32_u *)&g_149e6ef70 = 0;
    *(uint16_u *)&g_149e6ef74 = 0;
    sub_1452f7d10(&g_149e6d630);
    sub_145b38d50();
    atexit(sub_1423f9600);
    sub_145a613f0();
    atexit(sub_1423f9610);
    sub_145ca81f0();
    atexit(sub_1423f9620);
    *(ptr_u *)&g_147593380 = (void *)&g_1465fbc80;
    *(uint32_u *)&g_147593588 = 0;
    *(uint64_u *)&g_147593598 = 127;
    *(uint64_u *)&g_147593590 = 0xffffffff00000000;
    *(uint32_u *)&g_1475935a0 = 0;
    *(uint32_u *)&g_1475935ac = 1000;
    *(uint8_t *)&g_1475935b0 = 0;
    atexit(sub_1423f9630);
    *(uint64_u *)g_14aac1aa0 = 16;
    v7 = 0x2890;
    do {
        *(uint128_t *)(g_14aac1820 + v7) = 0;
        *(uint64_u *)(g_14aac1830 + v7) = 0;
        *(uint64_u *)(g_14aac1840 + v7) = 16;
        *(uint128_t *)(g_14aac1a50 + v7) = 0;
        *(uint128_u *)(g_14aac1a68 + v7) = 0;
        *(uint64_u *)(g_14aac1a78 + v7) = 0;
        *(uint64_u *)(g_14aac1a80 + v7) = 0xffffffff;
        *(uint8_t *)(g_14aac1a88 + v7) = 1;
        *(uint32_u *)(g_14aac1a8c + v7) = 0xfffcffff;
        *(uint64_u *)(g_14aac1a90 + v7) = 0;
        *(uint128_t *)(g_14aac1aa0 + v7) = 0;
        v7 = v7 + 656;
    } while (v7 != 0xcc90);
    v8 = 0;
    do {
        *(uint32_u *)(g_14aace4c0 + v8) = 0;
        *(uint128_t *)(g_14aace4b0 + v8) = 0;
        v9 = v8 + (uint64_t)g_14aace4c4;
        *(uint16_u *)v9 = *(uint16_u *)v9 | 0x7ff;
        v10 = v8 + (uint64_t)g_14aace4c6;
        *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xe0) | 0xf;
        *(uint64_u *)(g_14aace4c8 + v8) = 0;
        *(uint64_u *)(g_14aace4d0 + v8) = 0xffffffff00000000;
        *(uint32_u *)(g_14aace4d8 + v8) = 0;
        *(uint64_u *)(g_14aace4e0 + v8) = 0;
        *(uint32_u *)(g_14aace4e8 + v8) = 0;
        v8 = v8 + 64;
    } while (v8 != 0x4000);
    *(uint64_u *)&g_14aad24b0 = 128;
    atexit(sub_1423f9650);
    sub_1459d6780();
    sub_145eb1380();
    atexit(sub_1423f9710);
    *(ptr_u *)&g_149e580f0 = (void *)&g_1461dcb50;
    *(uint64_u *)&g_149e580f8 = 0;
    *(uint64_u *)&g_149e58100 = 0xffffffff00000000;
    *(uint32_u *)&g_149e58108 = 0;
    *(uint64_u *)&g_149e58110 = 0;
    *(uint64_u *)&g_149e58118 = 0xffffffff00000000;
    *(uint32_u *)&g_149e58120 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e58128)));
    atexit(sub_1423f9760);
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_147593dd0)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_147593de0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147593df0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147593e28)));
    sub_1407cc710(&g_147593e60);
    sub_1407cc710(&g_147593e68);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147593e70)));
    atexit(sub_1423f9780);
    v11 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147594740 = 0;
    *(uint64_u *)&g_147594748 = 0xffffffff00000000;
    *(uint64_u *)&g_147594758 = 0;
    *(uint64_u *)&g_147594760 = 0xffffffff00000000;
    *(uint64_u *)&g_147594770 = 0;
    *(uint64_u *)&g_147594778 = 0xffffffff00000000;
    *(uint64_u *)&g_147594788 = 0;
    *(uint64_u *)&g_147594790 = 0xffffffff00000000;
    *(uint32_u *)&g_147593e8c = 1872;
    *(uint32_u *)&g_147594750 = 0;
    *(uint32_u *)&g_147594768 = 0;
    *(uint32_u *)&g_147594780 = 0;
    *(uint32_u *)&g_147594798 = 0;
    *(ptr_u *)&g_147593e98 = (void *)sub_145ca8580;
    *(ptr_u *)&g_147593ea8 = (void *)sub_145ca8590;
    *(ptr_u *)&g_147593eb8 = (void *)sub_145ca85a0;
    *(uint32_u *)&g_1475947a0 = 0xffffffff;
    *(ptr_u *)&g_147593eb0 = (void *)&g_147593e98;
    *(ptr_u *)&g_147593ec8 = (void *)sub_145ca85b0;
    *(ptr_u *)&g_147593ed8 = (void *)sub_145ca85c0;
    *(ptr_u *)&g_147593ed0 = (void *)&g_147593eb8;
    *(ptr_u *)&g_147593ee8 = (void *)sub_145ca85d0;
    *(ptr_u *)&g_147593ef8 = (void *)sub_145ca85e0;
    *(uint64_u *)&g_147593ea0 = v11;
    *(ptr_u *)&g_147593ef0 = (void *)&g_147593ed8;
    *(ptr_u *)&g_147593f08 = (void *)sub_145ca85f0;
    *(ptr_u *)&g_147593f18 = (void *)sub_145ca8600;
    *(ptr_u *)&g_147593ec0 = (void *)&g_147593ea8;
    *(ptr_u *)&g_147593f10 = (void *)&g_147593ef8;
    *(ptr_u *)&g_147593f28 = (void *)sub_145ca8610;
    *(ptr_u *)&g_147593f38 = (void *)sub_145ca8620;
    *(ptr_u *)&g_147593ee0 = (void *)&g_147593ec8;
    *(ptr_u *)&g_147593f30 = (void *)&g_147593f18;
    *(ptr_u *)&g_147593f48 = (void *)sub_145ca8630;
    *(ptr_u *)&g_147593f58 = (void *)sub_145ca8640;
    *(ptr_u *)&g_147593f00 = (void *)&g_147593ee8;
    *(ptr_u *)&g_147593f50 = (void *)&g_147593f38;
    *(ptr_u *)&g_147593f68 = (void *)sub_145ca8650;
    *(ptr_u *)&g_147593f78 = (void *)sub_145ca8660;
    *(ptr_u *)&g_147593f20 = (void *)&g_147593f08;
    *(ptr_u *)&g_147593f70 = (void *)&g_147593f58;
    *(ptr_u *)&g_147593f88 = (void *)sub_145ca8670;
    *(ptr_u *)&g_147593f98 = (void *)sub_145ca8680;
    *(ptr_u *)&g_147593f40 = (void *)&g_147593f28;
    *(ptr_u *)&g_147593f90 = (void *)&g_147593f78;
    *(ptr_u *)&g_147593fa8 = (void *)sub_145ca8690;
    *(ptr_u *)&g_147593fb8 = (void *)sub_145ca86a0;
    *(ptr_u *)&g_147593f60 = (void *)&g_147593f48;
    *(ptr_u *)&g_147593fb0 = (void *)&g_147593f98;
    *(ptr_u *)&g_147593fc8 = (void *)sub_145ca86b0;
    *(ptr_u *)&g_147593fd8 = (void *)sub_145ca86c0;
    *(ptr_u *)&g_147593f80 = (void *)&g_147593f68;
    *(ptr_u *)&g_147593fd0 = (void *)&g_147593fb8;
    *(ptr_u *)&g_147593fe8 = (void *)sub_145ca86d0;
    *(ptr_u *)&g_147593ff8 = (void *)sub_145ca86e0;
    *(ptr_u *)&g_147593fa0 = (void *)&g_147593f88;
    *(ptr_u *)&g_147593ff0 = (void *)&g_147593fd8;
    *(ptr_u *)&g_147594008 = (void *)sub_145ca86f0;
    *(ptr_u *)&g_147594018 = (void *)sub_145ca8700;
    *(ptr_u *)&g_147593fc0 = (void *)&g_147593fa8;
    *(ptr_u *)&g_147594010 = (void *)&g_147593ff8;
    *(ptr_u *)&g_147594028 = (void *)sub_145ca8710;
    *(ptr_u *)&g_147594038 = (void *)sub_145ca8720;
    *(ptr_u *)&g_147593fe0 = (void *)&g_147593fc8;
    *(ptr_u *)&g_147594030 = (void *)&g_147594018;
    *(ptr_u *)&g_147594048 = (void *)sub_145ca8730;
    *(ptr_u *)&g_147594058 = (void *)sub_145ca8740;
    *(ptr_u *)&g_147594000 = (void *)&g_147593fe8;
    *(ptr_u *)&g_147594050 = (void *)&g_147594038;
    *(ptr_u *)&g_147594068 = (void *)sub_145ca8750;
    *(ptr_u *)&g_147594078 = (void *)sub_145ca8760;
    *(ptr_u *)&g_147594020 = (void *)&g_147594008;
    *(ptr_u *)&g_147594070 = (void *)&g_147594058;
    *(ptr_u *)&g_147594088 = (void *)sub_145ca8770;
    *(ptr_u *)&g_147594098 = (void *)sub_145ca8780;
    *(ptr_u *)&g_147594040 = (void *)&g_147594028;
    *(ptr_u *)&g_147594090 = (void *)&g_147594078;
    *(ptr_u *)&g_1475940a8 = (void *)sub_145ca8790;
    *(ptr_u *)&g_1475940b8 = (void *)sub_145ca87a0;
    *(ptr_u *)&g_147594060 = (void *)&g_147594048;
    *(ptr_u *)&g_1475940b0 = (void *)&g_147594098;
    *(ptr_u *)&g_1475940c8 = (void *)sub_145ca87b0;
    *(ptr_u *)&g_1475940d8 = (void *)sub_145ca87c0;
    *(ptr_u *)&g_147594080 = (void *)&g_147594068;
    *(ptr_u *)&g_1475940d0 = (void *)&g_1475940b8;
    *(ptr_u *)&g_1475940e8 = (void *)sub_145ca87d0;
    *(ptr_u *)&g_1475940f8 = (void *)sub_145ca87e0;
    *(ptr_u *)&g_1475940a0 = (void *)&g_147594088;
    *(ptr_u *)&g_1475940f0 = (void *)&g_1475940d8;
    *(ptr_u *)&g_147594108 = (void *)sub_145ca87f0;
    *(ptr_u *)&g_147594118 = (void *)sub_145ca8800;
    *(ptr_u *)&g_1475940c0 = (void *)&g_1475940a8;
    *(ptr_u *)&g_147594110 = (void *)&g_1475940f8;
    *(ptr_u *)&g_147594128 = (void *)sub_145ca8810;
    *(ptr_u *)&g_147594138 = (void *)sub_145ca8820;
    *(ptr_u *)&g_1475940e0 = (void *)&g_1475940c8;
    *(ptr_u *)&g_147594130 = (void *)&g_147594118;
    *(ptr_u *)&g_147594148 = (void *)sub_145ca8830;
    *(ptr_u *)&g_147594158 = (void *)sub_145ca8840;
    *(ptr_u *)&g_147594100 = (void *)&g_1475940e8;
    *(ptr_u *)&g_147594150 = (void *)&g_147594138;
    *(ptr_u *)&g_147594168 = (void *)sub_145ca8850;
    *(ptr_u *)&g_147594178 = (void *)sub_145ca8860;
    *(ptr_u *)&g_147594120 = (void *)&g_147594108;
    *(ptr_u *)&g_147594170 = (void *)&g_147594158;
    *(ptr_u *)&g_147594188 = (void *)sub_145ca8870;
    *(ptr_u *)&g_147594198 = (void *)sub_145ca8880;
    *(ptr_u *)&g_147594140 = (void *)&g_147594128;
    *(ptr_u *)&g_147594190 = (void *)&g_147594178;
    *(ptr_u *)&g_1475941a8 = (void *)sub_145ca8890;
    *(ptr_u *)&g_1475941b8 = (void *)sub_145ca88a0;
    *(ptr_u *)&g_147594160 = (void *)&g_147594148;
    *(ptr_u *)&g_1475941b0 = (void *)&g_147594198;
    *(ptr_u *)&g_1475941c8 = (void *)sub_145ca88b0;
    *(ptr_u *)&g_1475941d8 = (void *)sub_145ca88c0;
    *(ptr_u *)&g_147594180 = (void *)&g_147594168;
    *(ptr_u *)&g_1475941d0 = (void *)&g_1475941b8;
    *(ptr_u *)&g_1475941e8 = (void *)sub_145ca88d0;
    *(ptr_u *)&g_1475941f8 = (void *)sub_145ca88e0;
    *(ptr_u *)&g_1475941a0 = (void *)&g_147594188;
    *(ptr_u *)&g_1475941f0 = (void *)&g_1475941d8;
    *(ptr_u *)&g_147594208 = (void *)sub_145ca88f0;
    *(ptr_u *)&g_147594218 = (void *)sub_145ca8900;
    *(ptr_u *)&g_1475941c0 = (void *)&g_1475941a8;
    *(ptr_u *)&g_147594210 = (void *)&g_1475941f8;
    *(ptr_u *)&g_147594228 = (void *)sub_145ca8910;
    *(ptr_u *)&g_147594238 = (void *)sub_145ca8920;
    *(ptr_u *)&g_1475941e0 = (void *)&g_1475941c8;
    *(ptr_u *)&g_147594230 = (void *)&g_147594218;
    *(ptr_u *)&g_147594248 = (void *)sub_145ca8930;
    *(ptr_u *)&g_147594258 = (void *)sub_145ca8940;
    *(ptr_u *)&g_147594200 = (void *)&g_1475941e8;
    *(ptr_u *)&g_147594250 = (void *)&g_147594238;
    *(ptr_u *)&g_147594268 = (void *)sub_145ca8950;
    *(ptr_u *)&g_147594278 = (void *)sub_145ca8960;
    *(ptr_u *)&g_147594220 = (void *)&g_147594208;
    *(ptr_u *)&g_147594270 = (void *)&g_147594258;
    *(ptr_u *)&g_147594288 = (void *)sub_145ca8970;
    *(ptr_u *)&g_147594298 = (void *)sub_145ca8980;
    *(ptr_u *)&g_147594240 = (void *)&g_147594228;
    *(ptr_u *)&g_147594290 = (void *)&g_147594278;
    *(ptr_u *)&g_1475942a8 = (void *)sub_145ca8990;
    *(ptr_u *)&g_1475942b8 = (void *)sub_145ca89a0;
    *(ptr_u *)&g_147594260 = (void *)&g_147594248;
    *(ptr_u *)&g_1475942b0 = (void *)&g_147594298;
    *(ptr_u *)&g_1475942c8 = (void *)sub_145ca89b0;
    *(ptr_u *)&g_1475942d8 = (void *)sub_145ca89c0;
    *(ptr_u *)&g_147594280 = (void *)&g_147594268;
    *(ptr_u *)&g_1475942d0 = (void *)&g_1475942b8;
    *(ptr_u *)&g_1475942e8 = (void *)sub_145ca89d0;
    *(ptr_u *)&g_1475942f8 = (void *)sub_145ca89e0;
    *(ptr_u *)&g_1475942a0 = (void *)&g_147594288;
    *(ptr_u *)&g_1475942f0 = (void *)&g_1475942d8;
    *(ptr_u *)&g_147594308 = (void *)sub_145ca89f0;
    *(ptr_u *)&g_147594318 = (void *)sub_145ca8a00;
    *(ptr_u *)&g_1475942c0 = (void *)&g_1475942a8;
    *(ptr_u *)&g_147594310 = (void *)&g_1475942f8;
    *(ptr_u *)&g_147594328 = (void *)sub_145ca8a10;
    *(ptr_u *)&g_147594338 = (void *)sub_145ca8a20;
    *(ptr_u *)&g_1475942e0 = (void *)&g_1475942c8;
    *(ptr_u *)&g_147594330 = (void *)&g_147594318;
    *(ptr_u *)&g_147594348 = (void *)sub_145ca8a30;
    *(ptr_u *)&g_147594358 = (void *)sub_145ca8a40;
    *(ptr_u *)&g_147594300 = (void *)&g_1475942e8;
    *(ptr_u *)&g_147594350 = (void *)&g_147594338;
    *(ptr_u *)&g_147594368 = (void *)sub_145ca8a50;
    *(ptr_u *)&g_147594378 = (void *)sub_145ca8a60;
    *(ptr_u *)&g_147594320 = (void *)&g_147594308;
    *(ptr_u *)&g_147594370 = (void *)&g_147594358;
    *(ptr_u *)&g_147594388 = (void *)sub_145ca8a70;
    *(ptr_u *)&g_147594398 = (void *)sub_145ca8a80;
    *(ptr_u *)&g_147594340 = (void *)&g_147594328;
    *(ptr_u *)&g_147594390 = (void *)&g_147594378;
    *(ptr_u *)&g_1475943a8 = (void *)sub_145ca8a90;
    *(ptr_u *)&g_1475943b8 = (void *)sub_145ca8aa0;
    *(ptr_u *)&g_147594360 = (void *)&g_147594348;
    *(ptr_u *)&g_1475943b0 = (void *)&g_147594398;
    *(ptr_u *)&g_1475943c8 = (void *)sub_145ca8ab0;
    *(ptr_u *)&g_1475943d8 = (void *)sub_145ca8ac0;
    *(ptr_u *)&g_147594380 = (void *)&g_147594368;
    *(ptr_u *)&g_1475943d0 = (void *)&g_1475943b8;
    *(ptr_u *)&g_1475943e8 = (void *)sub_145ca8ad0;
    *(ptr_u *)&g_1475943f8 = (void *)sub_145ca8ae0;
    *(ptr_u *)&g_1475943a0 = (void *)&g_147594388;
    *(ptr_u *)&g_1475943f0 = (void *)&g_1475943d8;
    *(ptr_u *)&g_147594408 = (void *)sub_145ca8af0;
    *(ptr_u *)&g_147594418 = (void *)sub_145ca8b00;
    *(ptr_u *)&g_1475943c0 = (void *)&g_1475943a8;
    *(ptr_u *)&g_147594410 = (void *)&g_1475943f8;
    *(ptr_u *)&g_147594428 = (void *)sub_145ca8b10;
    *(ptr_u *)&g_147594438 = (void *)sub_145ca8b20;
    *(ptr_u *)&g_1475943e0 = (void *)&g_1475943c8;
    *(ptr_u *)&g_147594430 = (void *)&g_147594418;
    *(ptr_u *)&g_147594448 = (void *)sub_145ca8b30;
    *(ptr_u *)&g_147594458 = (void *)sub_145ca8b40;
    *(ptr_u *)&g_147594400 = (void *)&g_1475943e8;
    *(ptr_u *)&g_147594450 = (void *)&g_147594438;
    *(ptr_u *)&g_147594468 = (void *)sub_145ca8b50;
    *(ptr_u *)&g_147594478 = (void *)sub_145ca8b60;
    *(ptr_u *)&g_147594420 = (void *)&g_147594408;
    *(ptr_u *)&g_147594470 = (void *)&g_147594458;
    *(ptr_u *)&g_147594488 = (void *)sub_145ca8b70;
    *(ptr_u *)&g_147594498 = (void *)sub_145ca8b80;
    *(ptr_u *)&g_147594440 = (void *)&g_147594428;
    *(ptr_u *)&g_147594490 = (void *)&g_147594478;
    *(ptr_u *)&g_1475944a8 = (void *)sub_145ca8b90;
    *(ptr_u *)&g_1475944b8 = (void *)sub_145ca8ba0;
    *(ptr_u *)&g_147594460 = (void *)&g_147594448;
    *(ptr_u *)&g_1475944b0 = (void *)&g_147594498;
    *(ptr_u *)&g_1475944c8 = (void *)sub_145ca8bb0;
    *(ptr_u *)&g_1475944d8 = (void *)sub_145ca8bc0;
    *(ptr_u *)&g_147594480 = (void *)&g_147594468;
    *(ptr_u *)&g_1475944d0 = (void *)&g_1475944b8;
    *(ptr_u *)&g_1475944e8 = (void *)sub_145ca8bd0;
    *(ptr_u *)&g_1475944f8 = (void *)sub_145ca8be0;
    *(ptr_u *)&g_1475944a0 = (void *)&g_147594488;
    *(ptr_u *)&g_1475944f0 = (void *)&g_1475944d8;
    *(ptr_u *)&g_147594508 = (void *)sub_145ca8bf0;
    *(ptr_u *)&g_147594518 = (void *)sub_145ca8c00;
    *(ptr_u *)&g_1475944c0 = (void *)&g_1475944a8;
    *(ptr_u *)&g_147594510 = (void *)&g_1475944f8;
    *(ptr_u *)&g_147594528 = (void *)sub_145ca8c10;
    *(ptr_u *)&g_147594538 = (void *)sub_145ca8c20;
    *(ptr_u *)&g_1475944e0 = (void *)&g_1475944c8;
    *(ptr_u *)&g_147594530 = (void *)&g_147594518;
    *(ptr_u *)&g_147594548 = (void *)sub_145ca8c30;
    *(ptr_u *)&g_147594558 = (void *)sub_145ca8c40;
    *(ptr_u *)&g_147594500 = (void *)&g_1475944e8;
    *(ptr_u *)&g_147594550 = (void *)&g_147594538;
    *(ptr_u *)&g_147594568 = (void *)sub_145ca8c50;
    *(ptr_u *)&g_147594578 = (void *)sub_145ca8c60;
    *(ptr_u *)&g_147594520 = (void *)&g_147594508;
    *(ptr_u *)&g_147594570 = (void *)&g_147594558;
    *(ptr_u *)&g_147594588 = (void *)sub_145ca8c70;
    *(ptr_u *)&g_147594598 = (void *)sub_145ca8c80;
    *(ptr_u *)&g_147594540 = (void *)&g_147594528;
    *(ptr_u *)&g_147594590 = (void *)&g_147594578;
    *(ptr_u *)&g_1475945a8 = (void *)sub_145ca8c90;
    *(ptr_u *)&g_1475945b8 = (void *)sub_145ca8ca0;
    *(ptr_u *)&g_147594560 = (void *)&g_147594548;
    *(ptr_u *)&g_1475945b0 = (void *)&g_147594598;
    *(ptr_u *)&g_1475945c8 = (void *)sub_145ca8cb0;
    *(ptr_u *)&g_1475945d8 = (void *)sub_145ca8cc0;
    *(ptr_u *)&g_147594580 = (void *)&g_147594568;
    *(ptr_u *)&g_1475945d0 = (void *)&g_1475945b8;
    *(ptr_u *)&g_1475945e8 = (void *)sub_145ca8cd0;
    *(ptr_u *)&g_1475945f8 = (void *)sub_145ca8ce0;
    *(ptr_u *)&g_1475945a0 = (void *)&g_147594588;
    *(ptr_u *)&g_1475945f0 = (void *)&g_1475945d8;
    *(ptr_u *)&g_147594608 = (void *)sub_145ca8cf0;
    *(ptr_u *)&g_147594618 = (void *)sub_145ca8d00;
    *(ptr_u *)&g_1475945c0 = (void *)&g_1475945a8;
    *(ptr_u *)&g_147594610 = (void *)&g_1475945f8;
    *(ptr_u *)&g_147594628 = (void *)sub_145ca8d10;
    *(ptr_u *)&g_147594638 = (void *)sub_145ca8d20;
    *(ptr_u *)&g_1475945e0 = (void *)&g_1475945c8;
    *(ptr_u *)&g_147594630 = (void *)&g_147594618;
    *(ptr_u *)&g_147594648 = (void *)sub_145ca8d30;
    *(ptr_u *)&g_147594658 = (void *)sub_145ca8d40;
    *(ptr_u *)&g_147594600 = (void *)&g_1475945e8;
    *(ptr_u *)&g_147594650 = (void *)&g_147594638;
    *(ptr_u *)&g_147594668 = (void *)sub_145ca8d50;
    *(ptr_u *)&g_147594678 = (void *)sub_145ca8d60;
    *(ptr_u *)&g_147594620 = (void *)&g_147594608;
    *(ptr_u *)&g_147594670 = (void *)&g_147594658;
    *(ptr_u *)&g_147594688 = (void *)sub_145ca8d70;
    *(ptr_u *)&g_147594698 = (void *)sub_145ca8d80;
    *(ptr_u *)&g_147594640 = (void *)&g_147594628;
    *(ptr_u *)&g_147594690 = (void *)&g_147594678;
    *(ptr_u *)&g_1475946a8 = (void *)sub_145ca8d90;
    *(ptr_u *)&g_1475946b8 = (void *)sub_145ca8da0;
    *(ptr_u *)&g_147594660 = (void *)&g_147594648;
    *(ptr_u *)&g_1475946b0 = (void *)&g_147594698;
    *(ptr_u *)&g_1475946c8 = (void *)sub_145ca8db0;
    *(ptr_u *)&g_1475946d8 = (void *)sub_145ca8dc0;
    *(ptr_u *)&g_147594680 = (void *)&g_147594668;
    *(ptr_u *)&g_1475946d0 = (void *)&g_1475946b8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1475946d8;
    *(ptr_u *)&g_1475946a0 = (void *)&g_147594688;
    *(ptr_u *)&g_1475946c0 = (void *)&g_1475946a8;
    *(ptr_u *)&g_1475946e0 = (void *)&g_1475946c8;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475947a8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475947e0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147594818)));
    sub_14007b770(((struct s_14007b770_0 *)(&g_147594850)));
    sub_14007b770(((struct s_14007b770_0 *)(&g_14759486c)));
    *(uint64_u *)&g_147594938 = 16;
    *(v256_t *)&g_1475948a0 = v256(0x0, 0xaffffffff, 0x0, 0xaffffffff);
    *(v256_t *)&g_1475948c0 = v256(0x0, 0xaffffffff, 0x0, 0xaffffffff);
    *(uint64_u *)&g_1475948e0 = 0xaffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475948e0)) + 8) = 0;
    atexit(sub_1423f9790);
    *(uint64_u *)&g_147594a58 = 24;
    *(uint64_u *)&g_147594b80 = 24;
    *(uint64_u *)&g_147594ca8 = 0;
    *(uint64_u *)&g_147594cb4 = 24;
    *(uint64_u *)&g_147594ddc = 24;
    *(uint64_u *)&g_147594f04 = 0;
    *(uint64_u *)&g_147594f10 = 24;
    *(uint64_u *)&g_147595038 = 24;
    *(uint64_u *)&g_147595160 = 0;
    *(uint64_u *)&g_14759516c = 24;
    *(uint64_u *)&g_147595294 = 24;
    *(uint64_u *)&g_1475953bc = 0;
    *(uint64_u *)&g_1475953c8 = 24;
    *(uint64_u *)&g_1475954f0 = 24;
    *(uint64_u *)&g_147595618 = 0;
    *(uint32_u *)&g_147595628 = 0;
    *(uint32_u *)&g_147595624 = 24;
    *(uint64_u *)&g_14759574c = 24;
    *(uint64_u *)&g_147595874 = 0;
    *(uint64_u *)&g_147595880 = 24;
    *(uint64_u *)&g_1475959a8 = 24;
    *(uint64_u *)&g_147595ad0 = 0;
    *(uint64_u *)&g_147595adc = 24;
    *(uint64_u *)&g_147595c04 = 24;
    *(uint64_u *)&g_147595d2c = 0;
    *(uint64_u *)&g_147595d38 = 24;
    *(uint64_u *)&g_147595e60 = 24;
    *(uint64_u *)&g_147595f88 = 0;
    *(uint64_u *)&g_147595f94 = 24;
    *(uint64_u *)&g_1475960bc = 24;
    *(uint64_u *)&g_1475961e4 = 0;
    atexit(sub_1423f97f0);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475961f0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147596228)));
    sub_140891d40(((struct s_140223560_0 *)(&g_147596260)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147596274)));
    atexit(sub_1423f9890);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147596284)));
    atexit(sub_1423f98a0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475962c8)));
    atexit(sub_1423f98b0);
    *(uint32_u *)&g_1475962d8 = 0;
    *(uint64_u *)&g_1475962e0 = 127;
    *(uint64_u *)&g_1475962e8 = 127;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475962f0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147596300)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147596310)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147596320)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147596330)));
    *(uint32_u *)&g_147596360 = 0x1ffff;
    atexit(sub_1423f98c0);
    *(uint32_u *)&g_147596398 = 1000;
    *(uint64_u *)&g_1475963e0 = 127;
    *(uint64_u *)&g_1475963d8 = 0xffffffff00000000;
    *(uint32_u *)&g_1475963e8 = 0;
    *(uint32_u *)&g_1475963f4 = 1000;
    *(uint32_u *)&g_147596400 = 0;
    *(uint64_u *)&g_147596408 = 127;
    *(uint64_u *)&g_147596410 = 127;
    *(uint32_u *)&g_147596418 = 0;
    *(uint64_u *)&g_147596420 = 127;
    *(uint64_u *)&g_147596428 = 127;
    *(uint32_u *)&g_147596430 = 0;
    *(uint64_u *)&g_147596438 = 127;
    *(uint64_u *)&g_147596440 = 127;
    *(uint64_u *)&g_147596448 = 0;
    *(uint32_u *)&g_147596450 = 0;
    *(uint32_u *)&g_147596454 = 0xffffffff;
    *(uint32_u *)&g_147596464 = 0;
    *(uint32_u *)&g_147596458 = 0;
    *(uint32_u *)&g_147596460 = 128;
    atexit(sub_1423f9910);
    *(uint32_u *)&g_147599c74 = 0x1ffff;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599c80)));
    atexit(sub_1423f9920);
    *(uint64_u *)&g_147599c90 = 0;
    *(uint16_u *)&g_147599c98 = 0;
    *(uint16_u *)&g_147599c9a = 0;
    *(uint64_u *)&g_147599cb0 = 0;
    *(uint16_u *)&g_147599cb8 = 0;
    *(uint16_u *)&g_147599cba = 0;
    *(uint64_u *)&g_147599cd0 = 0;
    *(uint16_u *)&g_147599cd8 = 0;
    *(uint16_u *)&g_147599cda = 0;
    *(uint64_u *)&g_147599cf0 = 0;
    *(uint16_u *)&g_147599cf8 = 0;
    *(uint16_u *)&g_147599cfa = 0;
    *(uint64_u *)&g_147599ca0 = 0;
    *(uint8_t *)&g_147599ca8 = 0;
    *(uint64_u *)&g_147599cc0 = 0;
    *(uint8_t *)&g_147599cc8 = 0;
    *(uint64_u *)&g_147599ce0 = 0;
    *(uint8_t *)&g_147599ce8 = 0;
    *(uint8_t *)&g_147599d08 = 0;
    *(uint64_u *)&g_147599d00 = 0;
    atexit(sub_1423f9930);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147599d10)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599d58)));
    atexit(sub_1423f99b0);
    *(uint128_u *)&g_147599d70 = 0;
    atexit(sub_1423f99c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599dd0)));
    atexit(sub_1423f9a00);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599de0)));
    atexit(sub_1423f9a10);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599df0)));
    atexit(sub_1423f9a20);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599e00)));
    atexit(sub_1423f9a30);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599e10)));
    atexit(sub_1423f9a40);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599e20)));
    atexit(sub_1423f9a50);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599e30)));
    atexit(sub_1423f9a60);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599e40)));
    atexit(sub_1423f9a70);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599e50)));
    atexit(sub_1423f9a80);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599e60)));
    atexit(sub_1423f9a90);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599e70)));
    atexit(sub_1423f9aa0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599e80)));
    atexit(sub_1423f9ab0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599e90)));
    atexit(sub_1423f9ac0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599ea0)));
    atexit(sub_1423f9ad0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599eb0)));
    atexit(sub_1423f9ae0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599ec0)));
    atexit(sub_1423f9af0);
    *(uint64_u *)&g_147599ed0 = 0;
    *(uint16_u *)&g_147599ed8 = 0;
    *(uint16_u *)&g_147599eda = 0;
    atexit(sub_1423f9b00);
    sub_145893f90();
    atexit(sub_1423f9b20);
    sub_1458a6700();
    atexit(sub_1423f9b90);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147599f88)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_147599fc0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ff40)));
    atexit(sub_1423f9ba0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149e2ff30)));
    atexit(sub_1423f9bb0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_147599ff8)));
    atexit(sub_1423f9bc0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14759a008)));
    atexit(sub_1423f9bd0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14759a018)));
    atexit(sub_1423f9be0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14759a028)));
    atexit(sub_1423f9bf0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14759a038)));
    atexit(sub_1423f9c00);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14759a048)));
    atexit(sub_1423f9c10);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14759a058)));
    atexit(sub_1423f9c20);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14759a068)));
    atexit(sub_1423f9c30);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14759a078)));
    atexit(sub_1423f9c40);
    *(uint64_u *)&g_14759a088 = 0;
    *(uint32_u *)&g_14759a090 = 0;
    *(uint32_u *)&g_14759a094 = 0xffffffff;
    *(uint32_u *)&g_14759a098 = 0;
    *(uint64_u *)&g_14759a0a8 = 127;
    *(uint64_u *)&g_14759a0a0 = 0xffffffff00000000;
    *(uint32_u *)&g_14759a0b0 = 0;
    *(uint32_u *)&g_14759a0c0 = 0xffffffff;
    *(uint64_u *)&g_14759a1c0 = 0;
    *(uint32_u *)&g_14759a1c8 = 0;
    *(uint32_u *)&g_14759a1cc = 0xffffffff;
    *(uint64_u *)&g_14759a1d8 = 0;
    *(uint32_u *)&g_14759a1e0 = 0;
    *(uint32_u *)&g_14759a1e4 = 0xffffffff;
    *(uint32_u *)&g_14759a0bc = 1000;
    *(uint32_u *)&g_14759a0c4 = 0xffffffff;
    *(uint32_u *)&g_14759a1d0 = 0;
    *(uint32_u *)&g_14759a1e8 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759a1f8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759a230)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759a268)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759a2a0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759a2d8)));
    sub_14007b770(((struct s_14007b770_0 *)(&g_14759a310)));
    *(uint32_u *)&g_14759a33c = 0;
    *(uint32_u *)&g_14759a338 = 21;
    *(uint32_u *)&g_14759a3ec = 0;
    *(uint32_u *)&g_14759a3e8 = 12;
    *(ptr_u *)&g_14759a330 = (void *)&g_1461dcdb0;
    atexit(sub_1423f9c50);
    *(uint64_u *)&g_14759a460 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_14759a460)) + 8) = 0x21230149;
    sub_14588aec0();
    atexit(sub_1423f9c80);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14759a478))->ctor(0xd03eb087);
    *(ptr_u *)&g_14759a478 = (void *)&g_146719cd0;
    *(uint8_t *)&g_14759a4a8 = 0;
    *(uint8_t *)&g_14759a4a9 = 0;
    v12 = *(uint32_u *)&g_14759a484;
    if ((*(uint64_u *)&g_14759a498 | *(uint64_u *)&g_14759a488) == 0) {
        v13 = *(uint32_u *)&g_14759a480;
    } else {
        v13 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14759a4a0))(&g_14759a488);
    }
    *(uint8_t *)&g_14759a4a8 = (uint8_t)sub_1409d3e70(v13 + v12, 0);
    atexit(sub_1423f9c90);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14759a4b0))->ctor(0xd74f2599);
    *(ptr_u *)&g_14759a4b0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_14759a4e0 = 0;
    v14 = *(uint32_u *)&g_14759a4bc;
    if ((*(uint64_u *)&g_14759a4d0 | *(uint64_u *)&g_14759a4c0) == 0) {
        v15 = *(uint32_u *)&g_14759a4b8;
    } else {
        v15 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14759a4d8))(&g_14759a4c0);
    }
    *(uint8_t *)&g_14759a4e0 = (uint8_t)sub_1409d3e70(v15 + v14, 0);
    atexit(sub_1423f9ca0);
    *(uint8_t *)&g_14759a527 = 0;
    *(uint128_u *)&g_14759a4f0 = 0;
    *(uint128_u *)&g_14759a4fc = 0;
    *(uint128_u *)&g_14759a50f = 0;
    *(uint64_u *)&g_14759a51c = 0;
    atexit(sub_1423f9cb0);
    *(uint64_u *)&g_149d275d0 = 1;
    *(uint64_u *)&g_149d275e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149d275e0)) + 8) = 0x8080808080808080;
    *(uint128_t *)&g_149dbbaf0 = 0;
    *(uint64_u *)&g_149dbbb00 = 0;
    *(uint64_u *)&g_149dbbb08 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbb10 = 0;
    *(uint8_t *)&g_149dbbb14 = 0;
    *(uint128_u *)&g_149dbbb18 = 0;
    *(uint64_u *)&g_149dbbb28 = 0;
    *(uint64_u *)&g_149dbbb30 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbb38 = 0;
    *(uint8_t *)&g_149dbbb3c = 0;
    *(uint128_t *)&g_149dbbb40 = 0;
    *(uint64_u *)&g_149dbbb50 = 0;
    *(uint64_u *)&g_149dbbb58 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbb60 = 0;
    *(uint8_t *)&g_149dbbb64 = 0;
    *(uint64_u *)&g_149dbbb78 = 0;
    *(uint128_u *)&g_149dbbb68 = 0;
    *(uint64_u *)&g_149dbbb80 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbb88 = 0;
    *(uint8_t *)&g_149dbbb8c = 0;
    *(uint128_t *)&g_149dbbb90 = 0;
    *(uint64_u *)&g_149dbbba0 = 0;
    *(uint64_u *)&g_149dbbba8 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbbb0 = 0;
    *(uint8_t *)&g_149dbbbb4 = 0;
    *(uint128_u *)&g_149dbbbb8 = 0;
    *(uint64_u *)&g_149dbbbc8 = 0;
    *(uint64_u *)&g_149dbbbd0 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbbd8 = 0;
    *(uint8_t *)&g_149dbbbdc = 0;
    *(uint128_t *)&g_149dbbbe0 = 0;
    *(uint64_u *)&g_149dbbbf0 = 0;
    *(uint64_u *)&g_149dbbbf8 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbc00 = 0;
    *(uint8_t *)&g_149dbbc04 = 0;
    *(uint64_u *)&g_149dbbc18 = 0;
    *(uint128_u *)&g_149dbbc08 = 0;
    *(uint64_u *)&g_149dbbc20 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbc28 = 0;
    *(uint8_t *)&g_149dbbc2c = 0;
    *(uint64_u *)&g_149dbbc40 = 0;
    *(uint128_t *)&g_149dbbc30 = 0;
    *(uint64_u *)&g_149dbbc48 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbc50 = 0;
    *(uint8_t *)&g_149dbbc54 = 0;
    *(uint64_u *)&g_149dbbc68 = 0;
    *(uint128_u *)&g_149dbbc58 = 0;
    *(uint64_u *)&g_149dbbc70 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbc78 = 0;
    *(uint8_t *)&g_149dbbc7c = 0;
    *(uint128_t *)&g_149dbbc80 = 0;
    *(uint64_u *)&g_149dbbc90 = 0;
    *(uint64_u *)&g_149dbbc98 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbca0 = 0;
    *(uint8_t *)&g_149dbbca4 = 0;
    *(uint64_u *)&g_149dbbcb8 = 0;
    *(uint128_u *)&g_149dbbca8 = 0;
    *(uint64_u *)&g_149dbbcc0 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbcc8 = 0;
    *(uint8_t *)&g_149dbbccc = 0;
    *(uint64_u *)&g_149dbbce0 = 0;
    *(uint128_t *)&g_149dbbcd0 = 0;
    *(uint64_u *)&g_149dbbce8 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbcf0 = 0;
    *(uint8_t *)&g_149dbbcf4 = 0;
    *(uint64_u *)&g_149dbbd08 = 0;
    *(uint128_u *)&g_149dbbcf8 = 0;
    *(uint64_u *)&g_149dbbd10 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbd18 = 0;
    *(uint8_t *)&g_149dbbd1c = 0;
    *(uint64_u *)&g_149dbbd30 = 0;
    *(uint128_t *)&g_149dbbd20 = 0;
    *(uint64_u *)&g_149dbbd38 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbd40 = 0;
    *(uint8_t *)&g_149dbbd44 = 0;
    *(uint64_u *)&g_149dbbd58 = 0;
    *(uint128_u *)&g_149dbbd48 = 0;
    *(uint64_u *)&g_149dbbd60 = 0x20ffffffff;
    *(uint32_u *)&g_149dbbd68 = 0;
    *(uint8_t *)&g_149dbbd6c = 0;
    atexit(sub_1423f9e10);
    *(uint128_u *)&g_14759a528 = 0;
    atexit(sub_1423f9ef0);
    *(uint128_u *)&g_14759a538 = 0;
    atexit(sub_1423f9f30);
    *(uint128_u *)&g_14759a548 = 0;
    atexit(sub_1423f9f70);
    *(uint128_u *)&g_14759a558 = 0;
    atexit(sub_1423f9fb0);
    *(uint128_u *)&g_14759a568 = 0;
    atexit(sub_1423f9ff0);
    *(uint128_u *)&g_14759a578 = 0;
    atexit(sub_1423fa030);
    *(uint64_u *)&g_149e2ff70 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_149e2ff70)) + 8) = 0x21230149;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14759a5a8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14759a5b8)));
    atexit(sub_1423fa070);
    *(uint32_u *)&g_14759a5c8 = 0;
    *(uint64_u *)&g_14759a5d0 = 127;
    *(uint64_u *)&g_14759a5d8 = 127;
    *(uint32_u *)&g_14759a5e0 = 0;
    *(uint64_u *)&g_14759a5e8 = 127;
    *(uint64_u *)&g_14759a5f0 = 127;
    *(uint64_u *)&g_1477bc2a8 = 0;
    *(uint32_u *)&g_1477bc2b0 = 0;
    *(uint128_u *)&g_1477bc2b8 = 0;
    v16 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499fc910));
    if (v16 != NULL) {
        v17 = v16->f0xc_32;
        *(uint32_u *)&g_1477bc2c4 = v17;
        v18 = v17 + 31;
        v19 = (int32_t)v18 >> 5;
        *(uint32_u *)&g_1477bc2c0 = v19;
        if (v18 >= 32) {
            v20 = (uint64_t)v19 << 2;
            v21 = (void *)sub_144f97130(v20);
            *(ptr_u *)&g_1477bc2b8 = v21;
            if (v19 != 1) {
                memset(v21, 0, v20);
            } else {
                *(uint32_u *)v21 = 0;
            }
        }
    }
    atexit(sub_1423fa090);
    v22 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_147894bc0));
    *(uint64_u *)&g_1477bc288 = 0;
    *(uint32_u *)&g_1477bc290 = 0;
    *(uint128_u *)&g_1477bc298 = 0;
    if (v22 != NULL) {
        v23 = v22->f0xc_32;
        *(uint32_u *)&g_1477bc2a4 = v23;
        v24 = v23 + 31;
        v25 = (int32_t)v24 >> 5;
        *(uint32_u *)&g_1477bc2a0 = v25;
        if (v24 >= 32) {
            v26 = (uint64_t)v25 << 2;
            v27 = (void *)sub_144f97130(v26);
            *(ptr_u *)&g_1477bc298 = v27;
            if (v25 != 1) {
                memset(v27, 0, v26);
            } else {
                *(uint32_u *)v27 = 0;
            }
        }
    }
    atexit(sub_1423fa0d0);
    *(uint32_u *)&g_1499fc6d0 = (uint32_t)sub_140115aa0(((void *)("gesture@")), 0);
    *(uint64_u *)&g_14759a608 = 127;
    *(uint64_u *)&g_14759a600 = 0xffffffff00000000;
    *(uint32_u *)&g_14759a610 = 0;
    *(uint64_u *)&g_14759a620 = 32;
    *(uint64_u *)&g_14759a630 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759a630)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759a7c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759a7c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759a950 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759a950)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759aae0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759aae0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759ac70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759ac70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759ae00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759ae00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759af90 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759af90)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759b120 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759b120)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759b2b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759b2b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759b440 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759b440)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759b5d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759b5d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759b760 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759b760)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759b8f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759b8f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759ba80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759ba80)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759bc10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759bc10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759bda0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759bda0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759bf30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759bf30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759c0c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759c0c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759c250 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759c250)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759c3e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759c3e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759c570 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759c570)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759c700 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759c700)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759c890 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759c890)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759ca20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759ca20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759cbb0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759cbb0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759cd40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759cd40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759ced0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759ced0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759d060 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759d060)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759d1f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759d1f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759d380 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759d380)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759d510 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759d510)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14759d6a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14759d6a0)) + 8) = 0x8080808080808080;
    *(uint32_u *)&g_14759a61c = 1000;
    *(uint32_u *)&g_14759d83c = 0;
    *(uint64_u *)&g_14759d834 = 0;
    *(uint32_u *)&g_14759d830 = 256;
    atexit(sub_1423fa110);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e050)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e088)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e0c0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e0f8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e130)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e168)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e1a0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e1d8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e210)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e248)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e280)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e2b8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e2f0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e328)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e360)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e398)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e3d0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e408)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e440)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e478)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e4b0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e4e8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e520)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e558)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e590)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e5c8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e600)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e638)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e670)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e6a8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e6e0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e718)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e750)));
    v28 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149dbbd78));
    *(uint64_u *)&g_149d17620 = 0;
    *(uint32_u *)&g_149d17628 = 0;
    *(uint128_u *)&g_149d17630 = 0;
    if (v28 != NULL) {
        v29 = v28->f0xc_32;
        *(uint32_u *)&g_149d1763c = v29;
        v30 = v29 + 31;
        v31 = (int32_t)v30 >> 5;
        *(uint32_u *)&g_149d17638 = v31;
        if (v30 >= 32) {
            v32 = (uint64_t)v31 << 2;
            v33 = (void *)sub_144f97130(v32);
            *(ptr_u *)&g_149d17630 = v33;
            if (v31 != 1) {
                memset(v33, 0, v32);
            } else {
                *(uint32_u *)v33 = 0;
            }
        }
    }
    atexit(sub_1423fa320);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e790)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759e7c8)));
    v34 = 0;
    do {
        *(uint32_u *)(g_14759e800 + v34) = 0;
        v35 = v34 + (uint64_t)g_14759e804;
        *(uint16_u *)v35 = *(uint16_u *)v35 | 0x7ff;
        v36 = v34 + (uint64_t)g_14759e806;
        v37 = v34 + (uint64_t)g_14759e80e;
        v38 = (*(uint8_t *)v37 & 0xe0) | 0xf;
        *(uint8_t *)v36 = (*(uint8_t *)v36 & 0xe0) | 0xf;
        *(uint32_u *)(g_14759e808 + v34) = 0;
        v39 = v34 + (uint64_t)g_14759e80c;
        *(uint16_u *)v39 = *(uint16_u *)v39 | 0x7ff;
        *(uint8_t *)v37 = v38;
        *(uint32_u *)(g_14759e810 + v34) = 0;
        v40 = v34 + (uint64_t)g_14759e814;
        *(uint16_u *)v40 = *(uint16_u *)v40 | 0x7ff;
        v41 = v34 + (uint64_t)g_14759e816;
        *(uint8_t *)v41 = (*(uint8_t *)v41 & 0xe0) | 0xf;
        *(uint32_u *)(g_14759e818 + v34) = 0x1ffff;
        *(v256_u *)(g_14759e820 + v34) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14759e830 + v34) = v256(0, 0, 0, 0);
        v34 = v34 + 80;
    } while (v34 != 5120);
    *(uint64_u *)&g_14759fc08 = 127;
    *(uint64_u *)&g_14759fc00 = 0xffffffff00000000;
    *(uint32_u *)&g_14759fc10 = 0;
    *(uint32_u *)&g_14759fc1c = 1000;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14759fc20)));
    atexit(sub_1423fa360);
    sub_145ca8dd0();
    atexit(sub_1423fa370);
    *(uint64_u *)&g_1475a0040 = 0;
    *(uint64_u *)&g_1475a0048 = 0xffffffff00000000;
    *(uint32_u *)&g_1475a0050 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0058)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0068)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0078)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a0088)));
    atexit(sub_1423fa380);
    sub_145ca8e30();
    atexit(sub_1423fa3b0);
    *(uint64_u *)&g_14759fdb8 = 0;
    *(uint64_u *)&g_14759fdc0 = 0xffffffff00000000;
    *(uint32_u *)&g_14759fdc8 = 0;
    *(uint64_u *)&g_14759fdd0 = 0;
    *(uint64_u *)&g_14759fdd8 = 0xffffffff00000000;
    *(uint32_u *)&g_14759fde0 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759fde8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14759fe20)));
    *(v256_u *)&g_1475a0000 = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    *(v256_u *)&g_1475a0020 = v256(0x1ffff, 0x1ffff, 0x1ffff, 0x1ffff);
    ((void (*)(FD_ANYARGS))sub_145ca8f30)(32);
    atexit(sub_1423fa460);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a00c0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a00f8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0134)));
    atexit(sub_1423fa530);
    sub_14007b770(((struct s_14007b770_0 *)(&g_1475a0148)));
    *(uint128_u *)&g_1475a0168 = 0;
    atexit(sub_1423fa540);
    v42 = *(v256_t *)&g_14615b500;
    v43 = *(v256_t *)&g_14615b520;
    *(uint32_u *)&g_149f14934 = 0;
    *(uint32_u *)&g_149f14930 = 0;
    *(uint128_u *)&g_149f14a08 = 0;
    *(uint64_u *)&g_149f14a18 = 0;
    *(uint128_u *)&g_149f14ab0 = 0;
    *(uint64_u *)&g_149f14ac0 = 0;
    *(uint128_u *)&g_149f14b58 = 0;
    *(uint64_u *)&g_149f14b68 = 0;
    *(uint128_u *)&g_149f14c00 = 0;
    *(uint64_u *)&g_149f14c10 = 0;
    *(uint128_u *)&g_149f14ca8 = 0;
    *(uint64_u *)&g_149f14cb8 = 0;
    *(uint128_u *)&g_149f14d50 = 0;
    *(uint64_u *)&g_149f14d60 = 0;
    *(uint64_u *)&g_149f14e08 = 0;
    *(uint128_u *)&g_149f14df8 = 0;
    *(uint64_u *)&g_149f14eb0 = 0;
    *(uint128_u *)&g_149f14ea0 = 0;
    *(uint64_u *)&g_149f14f58 = 0;
    *(uint128_u *)&g_149f14f48 = 0;
    *(uint64_u *)&g_149f15000 = 0;
    *(uint128_u *)&g_149f14ff0 = 0;
    *(uint64_u *)&g_149f150a8 = 0;
    *(uint128_u *)&g_149f15098 = 0;
    *(uint64_u *)&g_149f15150 = 0;
    *(uint128_u *)&g_149f15140 = 0;
    *(uint64_u *)&g_149f151f8 = 0;
    *(uint128_u *)&g_149f151e8 = 0;
    *(uint64_u *)&g_149f152a0 = 0;
    *(uint128_u *)&g_149f15290 = 0;
    *(uint64_u *)&g_149f15348 = 0;
    *(uint128_u *)&g_149f15338 = 0;
    *(uint64_u *)&g_149f153f0 = 0;
    *(uint128_u *)&g_149f153e0 = 0;
    *(uint64_u *)&g_149f15498 = 0;
    *(uint128_u *)&g_149f15488 = 0;
    *(uint64_u *)&g_149f15540 = 0;
    *(uint128_u *)&g_149f15530 = 0;
    *(uint64_u *)&g_149f155e8 = 0;
    *(uint128_u *)&g_149f155d8 = 0;
    *(uint64_u *)&g_149f15690 = 0;
    *(uint128_u *)&g_149f15680 = 0;
    *(uint64_u *)&g_149f15738 = 0;
    *(uint128_u *)&g_149f15728 = 0;
    *(uint64_u *)&g_149f157e0 = 0;
    *(uint128_u *)&g_149f157d0 = 0;
    *(uint64_u *)&g_149f15888 = 0;
    *(uint128_u *)&g_149f15878 = 0;
    *(uint64_u *)&g_149f15930 = 0;
    *(uint128_u *)&g_149f15920 = 0;
    *(uint64_u *)&g_149f159d8 = 0;
    *(uint128_u *)&g_149f159c8 = 0;
    *(uint64_u *)&g_149f15a80 = 0;
    *(uint128_u *)&g_149f15a70 = 0;
    *(uint64_u *)&g_149f15b28 = 0;
    *(uint128_u *)&g_149f15b18 = 0;
    *(uint64_u *)&g_149f15bd0 = 0;
    *(uint128_u *)&g_149f15bc0 = 0;
    *(uint64_u *)&g_149f15c78 = 0;
    *(uint128_u *)&g_149f15c68 = 0;
    *(uint64_u *)&g_149f15d20 = 0;
    *(uint128_u *)&g_149f15d10 = 0;
    *(uint64_u *)&g_149f15dc8 = 0;
    *(uint128_u *)&g_149f15db8 = 0;
    *(uint64_u *)&g_149f15e70 = 0;
    *(uint128_u *)&g_149f15e60 = 0;
    *(v256_u *)&g_149f14938 = v42;
    *(v256_u *)&g_149f14958 = v43;
    atexit(sub_1423fa580);
    ((struct class_1461d7530 *)((struct class_1461d7530 *)&g_1475a01c0))->ctor();
    ((struct class_1461d7530 *)((struct class_1461d7530 *)&g_1475a0250))->ctor();
    ((struct class_1461d7530 *)((struct class_1461d7530 *)&g_1475a02e0))->ctor();
    ((struct class_1461d7530 *)((struct class_1461d7530 *)&g_1475a0370))->ctor();
    ((struct class_1461d7530 *)((struct class_1461d7530 *)&g_1475a0400))->ctor();
    ((struct class_1461d7530 *)((struct class_1461d7530 *)&g_1475a0490))->ctor();
    ((struct class_1461d7530 *)((struct class_1461d7530 *)&g_1475a0520))->ctor();
    ((struct class_1461d7530 *)((struct class_1461d7530 *)&g_1475a05b0))->ctor();
    ((struct class_1461d7530 *)((struct class_1461d7530 *)&g_1475a0640))->ctor();
    ((struct class_1461d7530 *)((struct class_1461d7530 *)&g_1475a06d0))->ctor();
    *(uint32_u *)&g_1475a0760 = 0;
    atexit(sub_1423fa8b0);
    *(ptr_u *)&g_1475a0768 = (void *)&g_1461ddc90;
    *(ptr_u *)&g_1475a0770 = (void *)&g_1461ddcb0;
    *(uint128_u *)&g_1475a0778 = 0;
    atexit(sub_1423fab40);
    *(ptr_u *)&g_1475a0788 = (void *)&g_1461ddcd0;
    *(v256_u *)&g_1475a0790 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475a07a0 = v256(0, 0, 0, 0);
    atexit(sub_1423fab80);
    *(uint64_u *)&g_1475a0820 = 0;
    *(uint64_u *)&g_1475a0828 = 0xffffffff00000000;
    *(uint64_u *)&g_1475a07f0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a07f0)) + 8) = 0x21230149;
    *(uint64_u *)&g_1475a0810 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0810)) + 8) = 0x21230149;
    *(uint32_u *)&g_1475a0830 = 0;
    *(uint64_u *)&g_1475a07d0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a07d0)) + 8) = 0xc483ddef;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0838)));
    atexit(sub_1423fac60);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0848)));
    atexit(sub_1423fac70);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0858)));
    atexit(sub_1423fac80);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0868)));
    atexit(sub_1423fac90);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0878)));
    atexit(sub_1423faca0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0888)));
    atexit(sub_1423facb0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0898)));
    atexit(sub_1423facc0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a08a8)));
    atexit(sub_1423facd0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a08b8)));
    atexit(sub_1423face0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a08c8)));
    atexit(sub_1423facf0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a08d8)));
    atexit(sub_1423fad00);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a08e8)));
    atexit(sub_1423fad10);
    *(uint64_u *)&g_1475a0910 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0910)) + 8) = 0x21230149;
    *(uint64_u *)&g_1475a0930 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0930)) + 8) = 0x21230149;
    *(uint64_u *)&g_1475a0950 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0950)) + 8) = 0x74fd1d3d;
    sub_14580f5b0(((struct s_14065f9a0_0 *)(&g_1475a0960)));
    atexit(sub_1423fad20);
    *(uint32_u *)&g_147890b70 = 0;
    *(uint64_u *)&g_147890b78 = 127;
    *(uint64_u *)&g_147890b80 = 127;
    *(uint64_u *)&g_147890b88 = 1024;
    *(uint64_u *)&g_147891b90 = 1024;
    atexit(sub_1423fad30);
    *(uint64_u *)&g_1475a0988 = 0;
    *(uint64_u *)&g_1475a0990 = 0xffffffff00000000;
    *(uint32_u *)&g_1475a0998 = 0;
    *(uint128_u *)&g_1475a09a0 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a09b0)));
    *(uint128_u *)&g_1475a09c0 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a09d0)));
    atexit(sub_1423fad60);
    *(uint64_u *)&g_1475a09e0 = 16;
    atexit(sub_1423fade0);
    *(uint64_u *)&g_1475a0a70 = 127;
    *(uint64_u *)&g_1475a0a68 = 0xffffffff00000000;
    *(uint32_u *)&g_1475a0a78 = 0;
    *(uint32_u *)&g_1475a0a84 = 1000;
    *(uint64_u *)&g_1475a0a90 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0a90)) + 8) = 0x21230149;
    *(uint64_u *)&g_1475a0ab0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0ab0)) + 8) = 0x21230149;
    *(uint128_u *)&g_1475a0ac0 = 0;
    atexit(sub_1423fadf0);
    *(uint64_u *)&g_1475a0ad8 = 127;
    *(uint64_u *)&g_1475a0ad0 = 0xffffffff00000000;
    *(uint32_u *)&g_1475a0ae0 = 0;
    *(uint32_u *)&g_1475a0aec = 1000;
    *(uint64_u *)&g_1475a0b00 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0b00)) + 8) = 0x21230149;
    *(uint64_u *)&g_1475a0b20 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0b20)) + 8) = 0x21230149;
    *(uint64_u *)&g_1475a0b40 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0b40)) + 8) = 0x7f023ce2;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0b50)));
    atexit(sub_1423fae30);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0b60)));
    atexit(sub_1423fae40);
    *(uint64_u *)&g_1475a0ba0 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0ba0)) + 8) = 0x21230149;
    *(uint64_u *)&g_1475a0b80 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0b80)) + 8) = 0xfeea2dd7;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a0bb0)));
    v44 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1475a0c00 = (void *)sub_145ca9040;
    *(uint32_u *)&g_1475a0be8 = 0xffffffff;
    *(uint32_u *)&g_1475a0bec = 0xffffffff;
    *(uint32_u *)&g_1475a0bf0 = 0xffffffff;
    *(ptr_u *)&g_14abce390 = (void *)&g_1475a0c00;
    *(uint64_u *)&g_1475a0c08 = v44;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a0c10)));
    *(uint64_u *)&g_1475a0c50 = 0x1ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0c50)) + 8) = 0xce3a2216;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0c68)));
    atexit(sub_1423fae50);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0c78)));
    atexit(sub_1423fae60);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0c88)));
    atexit(sub_1423fae70);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0c98)));
    atexit(sub_1423fae80);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0ca8)));
    atexit(sub_1423fae90);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0cb8)));
    atexit(sub_1423faea0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0cc8)));
    atexit(sub_1423faeb0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0cd8)));
    atexit(sub_1423faec0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0ce8)));
    atexit(sub_1423faed0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0cf8)));
    atexit(sub_1423faee0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0d08)));
    atexit(sub_1423faef0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0d18)));
    atexit(sub_1423faf00);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0d28)));
    atexit(sub_1423faf10);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0d38)));
    atexit(sub_1423faf20);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0d48)));
    atexit(sub_1423faf30);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0d58)));
    atexit(sub_1423faf40);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0d68)));
    atexit(sub_1423faf50);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0d78)));
    atexit(sub_1423faf60);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0d88)));
    atexit(sub_1423faf70);
    v45 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1475a0da0 = 0;
    *(uint64_u *)&g_1475a0db0 = 0;
    *(uint64_u *)&g_1475a0dc0 = 0;
    *(uint128_u *)&g_1475a0e38 = 0;
    *(ptr_u *)&g_1475a0da8 = (void *)sub_140004380;
    *(ptr_u *)&g_1475a0de0 = (void *)sub_1458bfc90;
    *(ptr_u *)&g_1475a0e00 = (void *)sub_145ca90b0;
    *(ptr_u *)&g_1475a0db8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1475a0dc8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1475a0dd0 = (void *)sub_1458bfd00;
    *(ptr_u *)&g_1475a0df0 = (void *)sub_145ca9050;
    *(ptr_u *)&g_1475a0e10 = (void *)sub_145ac05b0;
    *(ptr_u *)&g_1475a0de8 = (void *)&g_1475a0dd0;
    *(ptr_u *)&g_1475a0e20 = (void *)sub_145ac0540;
    *(ptr_u *)&g_14abce390 = (void *)&g_1475a0e20;
    *(uint64_u *)&g_1475a0dd8 = v45;
    *(ptr_u *)&g_1475a0e08 = (void *)&g_1475a0df0;
    *(ptr_u *)&g_1475a0df8 = (void *)&g_1475a0de0;
    *(ptr_u *)&g_1475a0e28 = (void *)&g_1475a0e10;
    *(ptr_u *)&g_1475a0e18 = (void *)&g_1475a0e00;
    atexit(sub_1423faf80);
    v46 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1475a0e70 = 0;
    *(ptr_u *)&g_1475a0e78 = (void *)sub_140004380;
    *(ptr_u *)&g_1475a0e80 = (void *)sub_145aa3510;
    *(uint64_u *)&g_1475a0e88 = v46;
    *(ptr_u *)&g_1475a0e90 = (void *)sub_145aa34a0;
    *(ptr_u *)&g_1475a0e98 = (void *)&g_1475a0e80;
    *(ptr_u *)&g_1475a0ea8 = (void *)sub_145ca9110;
    *(ptr_u *)&g_1475a0eb0 = (void *)&g_1475a0e90;
    *(ptr_u *)&g_1475a0eb8 = (void *)sub_145ca9120;
    *(ptr_u *)&g_1475a0ec0 = (void *)&g_1475a0ea8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1475a0eb8;
    *(uint64_u *)&g_1475a0e50 = 0x2ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0e50)) + 8) = 0x4f71cf99;
    *(uint64_u *)&g_1475a0e60 = 0x2ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0e60)) + 8) = 0xf2e0deb8;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0ed0)));
    atexit(sub_1423fafc0);
    *(uint64_u *)&g_1475a0ee0 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a0ee0)) + 8) = 0xd062672a;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a0ef0)));
    atexit(sub_1423fafd0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a1254)));
    atexit(sub_1423fafe0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a1264)));
    atexit(sub_1423faff0);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a1278)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a12b0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a12e8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a1320)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a1358)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a1390)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a13c8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a1400)));
    *(uint64_u *)&g_1475a1438 = 0;
    *(uint32_u *)&g_1475a1440 = 0;
    *(uint32_u *)&g_1475a1444 = 0xffffffff;
    *(uint32_u *)&g_1475a1448 = 0;
    sub_1407d1e30(((struct class_1466e56c0 *)(&g_1475a1450)));
    atexit(sub_1423fb000);
    sub_1458bea20(((struct s_142431570_0 *)(&g_1475a10a8)));
    atexit(sub_1423fb040);
    sub_1458bea20(((struct s_142431570_0 *)(&g_1475a0f00)));
    atexit(sub_1423fb060);
    v47 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1475a1788 = 0;
    *(uint64_u *)&g_1475a17a8 = 0;
    *(uint64_u *)&g_1475a1798 = 0;
    *(uint128_u *)&g_1475a1628 = 0;
    *(uint32_u *)&g_1475a16a0 = 0;
    *(uint64_u *)&g_1475a16a8 = 0;
    *(uint64_u *)&g_1475a16b8 = 0;
    *(uint64_u *)&g_1475a16c8 = 0;
    *(uint64_u *)&g_1475a16d8 = 0;
    *(uint64_u *)&g_1475a16e8 = 0;
    *(uint64_u *)&g_1475a16f8 = 0;
    *(uint64_u *)&g_1475a1708 = 0;
    *(uint64_u *)&g_1475a1718 = 0;
    *(uint64_u *)&g_1475a1728 = 0;
    *(uint64_u *)&g_1475a1738 = 0;
    *(uint32_u *)&g_1475a16a3 = 0;
    *(ptr_u *)&g_1475a16b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1475a16c0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1475a1758 = (void *)sub_145a56640;
    *(ptr_u *)&g_1475a1748 = (void *)sub_145ca9130;
    *(ptr_u *)&g_1475a1768 = (void *)sub_145a56690;
    *(ptr_u *)&g_1475a16d0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1475a16e0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1475a16f0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1475a1700 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1475a1710 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1475a1720 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1475a1730 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1475a1740 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1475a1790 = (void *)sub_140004380;
    *(ptr_u *)&g_1475a1760 = (void *)&g_1475a1748;
    *(ptr_u *)&g_1475a1778 = (void *)sub_145a565b0;
    *(ptr_u *)&g_1475a17b0 = (void *)sub_144084030;
    *(ptr_u *)&g_1475a1780 = (void *)&g_1475a1768;
    *(ptr_u *)&g_1475a17a0 = (void *)sub_144084070;
    *(uint64_u *)&g_1475a1750 = v47;
    *(ptr_u *)&g_1475a17c8 = (void *)sub_145ca9150;
    *(ptr_u *)&g_1475a17b8 = (void *)sub_145ca9140;
    *(ptr_u *)&g_1475a17d0 = (void *)&g_1475a17b8;
    *(ptr_u *)&g_1475a1770 = (void *)&g_1475a1758;
    *(ptr_u *)&g_1475a17d8 = (void *)sub_145ca9160;
    *(ptr_u *)&g_1475a17e8 = (void *)sub_145ca9170;
    *(ptr_u *)&g_1475a17f0 = (void *)&g_1475a17d8;
    *(ptr_u *)&g_1475a17c0 = (void *)&g_1475a1778;
    *(ptr_u *)&g_1475a1808 = (void *)sub_145ca9190;
    *(ptr_u *)&g_1475a17f8 = (void *)sub_145ca9180;
    *(ptr_u *)&g_1475a1810 = (void *)&g_1475a17f8;
    *(ptr_u *)&g_1475a17e0 = (void *)&g_1475a17c8;
    *(ptr_u *)&g_1475a1818 = (void *)sub_145ca91a0;
    *(ptr_u *)&g_1475a1828 = (void *)sub_145ca91b0;
    *(ptr_u *)&g_1475a1830 = (void *)&g_1475a1818;
    *(ptr_u *)&g_1475a1800 = (void *)&g_1475a17e8;
    *(ptr_u *)&g_1475a1848 = (void *)sub_145ca91d0;
    *(ptr_u *)&g_1475a1838 = (void *)sub_145ca91c0;
    *(ptr_u *)&g_1475a1850 = (void *)&g_1475a1838;
    *(ptr_u *)&g_1475a1820 = (void *)&g_1475a1808;
    *(ptr_u *)&g_1475a1858 = (void *)sub_145aa35d0;
    *(ptr_u *)&g_1475a1868 = (void *)sub_145aa3560;
    *(ptr_u *)&g_1475a1870 = (void *)&g_1475a1858;
    *(ptr_u *)&g_1475a1840 = (void *)&g_1475a1828;
    *(ptr_u *)&g_14abce390 = (void *)&g_1475a1868;
    *(ptr_u *)&g_1475a1860 = (void *)&g_1475a1848;
    sub_145ba7510();
    atexit(sub_1423fb080);
    *(uint64_u *)&g_1475a1878 = 0;
    *(uint32_u *)&g_1475a1880 = 0;
    *(uint32_u *)&g_1475a1884 = 0xffffffff;
    *(uint64_u *)&g_1475a1890 = 0;
    *(uint32_u *)&g_1475a1898 = 0;
    *(uint32_u *)&g_1475a189c = 0xffffffff;
    *(uint64_u *)&g_1475a18a8 = 0;
    *(uint32_u *)&g_1475a18b0 = 0;
    *(uint32_u *)&g_1475a18b4 = 0xffffffff;
    *(uint32_u *)&g_1475a1888 = 0;
    *(uint32_u *)&g_1475a18a0 = 0;
    *(uint32_u *)&g_1475a18b8 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a18c0)));
    atexit(sub_1423fb090);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a18d0)));
    atexit(sub_1423fb0a0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a18e0)));
    atexit(sub_1423fb0b0);
    v48 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1475a1900 = 0;
    *(uint64_u *)&g_1475a1910 = 0;
    *(uint64_u *)&g_1475a1990 = 0;
    *(uint64_u *)&g_1475a1920 = 0;
    *(uint64_u *)&g_1475a1930 = 0;
    *(uint64_u *)&g_1475a1940 = 0;
    *(uint64_u *)&g_1475a1950 = 0;
    *(uint64_u *)&g_1475a1960 = 0;
    *(uint64_u *)&g_1475a1970 = 0;
    *(uint64_u *)&g_1475a1980 = 0;
    *(uint64_u *)&g_1475a19a0 = 0;
    *(ptr_u *)&g_1475a1938 = (void *)sub_144083f70;
    *(ptr_u *)&g_1475a1948 = (void *)sub_144083f30;
    *(ptr_u *)&g_1475a1958 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1475a1968 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1475a1978 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1475a1988 = (void *)sub_144083fb0;
    *(ptr_u *)&g_1475a1908 = (void *)sub_140004380;
    *(ptr_u *)&g_1475a1918 = (void *)sub_140004380;
    *(ptr_u *)&g_1475a18f0 = (void *)sub_145ca91e0;
    *(ptr_u *)&g_1475a1928 = (void *)sub_140004380;
    *(ptr_u *)&g_1475a19a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1475a19b0 = (void *)sub_1459c4030;
    *(ptr_u *)&g_1475a1998 = (void *)sub_140004380;
    *(ptr_u *)&g_1475a19b8 = (void *)&g_1475a18f0;
    *(ptr_u *)&g_1475a19d0 = (void *)sub_1459c40f0;
    *(ptr_u *)&g_1475a19c0 = (void *)sub_1459c4160;
    *(ptr_u *)&g_1475a19d8 = (void *)&g_1475a19c0;
    *(uint64_u *)&g_1475a18f8 = v48;
    *(ptr_u *)&g_1475a19e0 = (void *)sub_1459c4080;
    *(ptr_u *)&g_1475a19f0 = (void *)sub_1459c3f90;
    *(ptr_u *)&g_1475a19f8 = (void *)&g_1475a19e0;
    *(ptr_u *)&g_1475a19c8 = (void *)&g_1475a19b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1475a19f0;
    *(ptr_u *)&g_1475a19e8 = (void *)&g_1475a19d0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a1a00)));
    atexit(sub_1423fb0c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a1a10)));
    atexit(sub_1423fb0d0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a1a20)));
    atexit(sub_1423fb0e0);
    *(uint32_u *)&g_1475a1a30 = 0;
    *(uint64_u *)&g_1475a1a38 = 127;
    *(uint64_u *)&g_1475a1a40 = 127;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a1a48)));
    atexit(sub_1423fb0f0);
    *(uint32_u *)&g_1475a1a58 = 0;
    *(uint64_u *)&g_1475a1a60 = 127;
    *(uint64_u *)&g_1475a1a68 = 127;
    *(uint32_u *)&g_1475a1a70 = 0;
    *(uint64_u *)&g_1475a1a78 = 127;
    *(uint64_u *)&g_1475a1a80 = 127;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a1a88)));
    atexit(sub_1423fb100);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a1a98)));
    atexit(sub_1423fb110);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a1aa8)));
    atexit(sub_1423fb120);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a1ab8)));
    atexit(sub_1423fb130);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a1ac8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a1b00)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a1b38)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475963c8)));
    atexit(sub_1423fb140);
    *(uint32_u *)&g_1475a1b94 = 0;
    *(uint32_u *)&g_1475a1b90 = 32;
    atexit(sub_1423fb150);
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_14788fc30)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_14788fd20)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_14788fe10)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_14788ff00)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_14788fff0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_1478900e0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_1478901d0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_1478902c0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_1478903b0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_1478904a0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_147890590)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_147890680)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_147890770)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_147890860)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_147890950)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_147890a40)));
    *(uint32_u *)&g_147890b30 = 0;
    sub_145eb13b0();
    atexit(sub_1423fb160);
    v49 = 0;
    do {
        *(uint32_u *)(g_149251d14 + v49) = 0;
        v50 = v49 + (uint64_t)g_149251d18;
        *(uint16_u *)v50 = *(uint16_u *)v50 | 0x7ff;
        v51 = v49 + (uint64_t)g_149251d1a;
        v52 = v49 + (uint64_t)g_149251d22;
        v53 = (*(uint8_t *)v52 & 0xe0) | 0xf;
        *(uint8_t *)v51 = (*(uint8_t *)v51 & 0xe0) | 0xf;
        *(uint32_u *)(g_149251d1c + v49) = 0;
        v54 = v49 + (uint64_t)g_149251d20;
        *(uint16_u *)v54 = *(uint16_u *)v54 | 0x7ff;
        *(uint8_t *)v52 = v53;
        *(uint32_u *)(g_149251d24 + v49) = 0;
        v55 = v49 + (uint64_t)g_149251d28;
        *(uint16_u *)v55 = *(uint16_u *)v55 | 0x7ff;
        v56 = v49 + (uint64_t)g_149251d2a;
        *(uint8_t *)v56 = (*(uint8_t *)v56 & 0xe0) | 0xf;
        *(uint32_u *)(g_149251d2c + v49) = 0;
        v57 = v49 + (uint64_t)g_149251d30;
        *(uint16_u *)v57 = *(uint16_u *)v57 | 0x7ff;
        v58 = v49 + (uint64_t)g_149251d32;
        *(uint8_t *)v58 = (*(uint8_t *)v58 & 0xe0) | 0xf;
        *(uint64_u *)(g_149251d00 + v49) = 0xffffffffffffffff;
        *(uint64_u *)(g_149251d00 + v49 + 8) = 0x1ffff0001ffff;
        *(uint32_u *)(g_149251d10 + v49) = 0x1ffff;
        *(uint128_u *)(g_149251d41 + v49) = 0;
        *(uint128_u *)(g_149251d38 + v49) = 0;
        *(uint8_t *)(g_149251d51 + v49) = 1;
        *(uint8_t *)(g_149251d53 + v49) = 1;
        v49 = v49 + 88;
    } while (v49 != 0x2c00);
    *(uint32_u *)&g_149254900 = 0;
    *(uint64_u *)&g_149254910 = 127;
    *(uint64_u *)&g_149254908 = 0xffffffff00000000;
    *(uint32_u *)&g_149254918 = 0;
    *(uint32_u *)&g_149254924 = 1000;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149254928)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149254938)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149254948)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_149254958)));
    atexit(sub_1423fb170);
    sub_145ca91f0();
    atexit(sub_1423fb1b0);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_148759b00)));
    *(uint64_u *)&g_148759b38 = 0;
    *(uint64_u *)&g_148759b40 = 0xffffffff00000000;
    *(uint32_u *)&g_148759b48 = 0;
    *(uint32_u *)&g_148759b50 = 0;
    *(uint16_u *)&g_148759b54 = *(uint16_u *)&g_148759b54 | 0x7ff;
    *(uint8_t *)&g_148759b56 = (*(uint8_t *)&g_148759b56 & 0xe0) | 0xf;
    *(uint8_t *)&g_148759b70 = *(uint8_t *)&g_148759b70 & 0xfe;
    *(uint128_t *)&g_148759b60 = 0;
    v59 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759b50)));
    if (v59 != NULL) {
        sub_1409519a0(v59, 1, 0x7585d45d);
    }
    *(uint64_u *)&g_148759b78 = 0;
    *(uint32_u *)&g_148759b80 = 0;
    *(uint16_u *)&g_148759b84 = *(uint16_u *)&g_148759b84 | 0x7ff;
    *(uint8_t *)&g_148759b86 = (*(uint8_t *)&g_148759b86 & 0xe0) | 0xf;
    *(uint8_t *)&g_148759ba0 = *(uint8_t *)&g_148759ba0 & 0xfe;
    *(uint128_t *)&g_148759b90 = 0;
    v60 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759b80)));
    if (v60 != NULL) {
        sub_1409519a0(v60, 1, 0x7585d45d);
    }
    *(uint64_u *)&g_148759ba8 = 0;
    *(uint32_u *)&g_148759bb0 = 0;
    *(uint16_u *)&g_148759bb4 = *(uint16_u *)&g_148759bb4 | 0x7ff;
    *(uint8_t *)&g_148759bb6 = (*(uint8_t *)&g_148759bb6 & 0xe0) | 0xf;
    *(uint8_t *)&g_148759bd0 = *(uint8_t *)&g_148759bd0 & 0xfe;
    *(uint128_t *)&g_148759bc0 = 0;
    v61 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759bb0)));
    if (v61 != NULL) {
        sub_1409519a0(v61, 1, 0x7585d45d);
    }
    *(uint64_u *)&g_148759bd8 = 0;
    *(uint32_u *)&g_148759be0 = 0;
    *(uint16_u *)&g_148759be4 = *(uint16_u *)&g_148759be4 | 0x7ff;
    *(uint8_t *)&g_148759be6 = (*(uint8_t *)&g_148759be6 & 0xe0) | 0xf;
    *(uint8_t *)&g_148759c00 = *(uint8_t *)&g_148759c00 & 0xfe;
    *(uint128_t *)&g_148759bf0 = 0;
    v62 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759be0)));
    if (v62 != NULL) {
        sub_1409519a0(v62, 1, 0x7585d45d);
    }
    *(uint64_u *)&g_148759c08 = 0;
    *(uint32_u *)&g_148759c10 = 0;
    *(uint16_u *)&g_148759c14 = *(uint16_u *)&g_148759c14 | 0x7ff;
    *(uint8_t *)&g_148759c16 = (*(uint8_t *)&g_148759c16 & 0xe0) | 0xf;
    *(uint8_t *)&g_148759c30 = *(uint8_t *)&g_148759c30 & 0xfe;
    *(uint128_t *)&g_148759c20 = 0;
    v63 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759c10)));
    if (v63 != NULL) {
        sub_1409519a0(v63, 1, 0x7585d45d);
    }
    *(uint64_u *)&g_148759c38 = 0;
    *(uint32_u *)&g_148759c40 = 0;
    *(uint16_u *)&g_148759c44 = *(uint16_u *)&g_148759c44 | 0x7ff;
    *(uint8_t *)&g_148759c46 = (*(uint8_t *)&g_148759c46 & 0xe0) | 0xf;
    *(uint8_t *)&g_148759c60 = *(uint8_t *)&g_148759c60 & 0xfe;
    *(uint128_t *)&g_148759c50 = 0;
    v64 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759c40)));
    if (v64 != NULL) {
        sub_1409519a0(v64, 1, 0x7585d45d);
    }
    *(uint64_u *)&g_148759c68 = 0;
    *(uint32_u *)&g_148759c70 = 0;
    *(uint16_u *)&g_148759c74 = *(uint16_u *)&g_148759c74 | 0x7ff;
    *(uint8_t *)&g_148759c76 = (*(uint8_t *)&g_148759c76 & 0xe0) | 0xf;
    *(uint8_t *)&g_148759c90 = *(uint8_t *)&g_148759c90 & 0xfe;
    *(uint128_t *)&g_148759c80 = 0;
    v65 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759c70)));
    if (v65 != NULL) {
        sub_1409519a0(v65, 1, 0x7585d45d);
    }
    *(uint64_u *)&g_148759c98 = 0;
    *(uint32_u *)&g_148759ca0 = 0;
    *(uint16_u *)&g_148759ca4 = *(uint16_u *)&g_148759ca4 | 0x7ff;
    *(uint8_t *)&g_148759ca6 = (*(uint8_t *)&g_148759ca6 & 0xe0) | 0xf;
    *(uint8_t *)&g_148759cc0 = *(uint8_t *)&g_148759cc0 & 0xfe;
    *(uint128_t *)&g_148759cb0 = 0;
    v66 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759ca0)));
    if (v66 != NULL) {
        sub_1409519a0(v66, 1, 0x7585d45d);
    }
    *(uint64_u *)&g_148759cc8 = 0;
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbbdb0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbbea0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbbf90)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbc080)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbc170)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbc260)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbc350)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbc440)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbc530)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbc620)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbc710)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbc800)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbc8f0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbc9e0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbcad0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbcbc0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbccb0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbcda0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbce90)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbcf80)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbd070)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbd160)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbd250)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbd340)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbd430)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbd520)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbd610)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbd700)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbd7f0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbd8e0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbd9d0)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_149dbdac0)));
    *(uint64_u *)&g_149dbdbb0 = 32;
    *(uint64_u *)&g_149dbe1c0 = 32;
    atexit(sub_1423fb1c0);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14a9b33ec)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14a9b3408)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_14a9b3430)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_14a9b3520)));
    sub_1410aab00(((struct s_140447ab0_1 *)(&g_14a9b3610)));
    atexit(sub_1423fb1e0);
    sub_145ca9260();
    atexit(sub_1423fb200);
    *(uint64_u *)&g_1475a1d30 = 32;
    atexit(sub_1423fb300);
    *(uint64_u *)&g_1475a3b40 = 32;
    atexit(sub_1423fb310);
    *(uint128_u *)&g_1475a4150 = 0;
    atexit(sub_1423fb320);
    *(uint32_u *)&g_1475a4160 = 0;
    *(uint64_u *)&g_1475a4168 = 127;
    *(uint64_u *)&g_1475a4170 = 127;
    sub_145ca9410();
    atexit(sub_1423fb360);
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4408)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4418)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4428)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4438)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4448)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4458)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1475a4468)));
    atexit(sub_1423fb450);
    *(uint64_u *)&g_1475a4478 = 0;
    *(uint64_u *)&g_1475a4480 = 0xffffffff00000000;
    *(uint32_u *)&g_1475a4488 = 0;
    sub_145ca9510();
    atexit(sub_1423fb4c0);
    v67 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1475a4588 = (void *)sub_145ca95f0;
    *(ptr_u *)&g_1475a4598 = (void *)sub_145ca9600;
    *(ptr_u *)&g_1475a45b8 = (void *)sub_145ca9620;
    *(ptr_u *)&g_1475a45a0 = (void *)&g_1475a4588;
    *(ptr_u *)&g_1475a45a8 = (void *)sub_145ca9610;
    *(ptr_u *)&g_1475a45c0 = (void *)&g_1475a45a8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1475a45b8;
    *(uint64_u *)&g_1475a4590 = v67;
    *(ptr_u *)&g_1475a45b0 = (void *)&g_1475a4598;
    sub_14580f5b0(((struct s_14065f9a0_0 *)(&g_149dbbd80)));
    atexit(sub_1423fb590);
    *(uint32_u *)&g_147892b98 = 0;
    *(uint64_u *)&g_147892ba0 = 127;
    *(uint64_u *)&g_147892ba8 = 127;
    *(uint64_u *)&g_147892bb0 = 1024;
    *(uint64_u *)&g_147893bb8 = 1024;
    atexit(sub_1423fb5a0);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a45c8)));
    ((void (*)(FD_ANYARGS))sub_145ca9630)(200);
    atexit(sub_1423fb5d0);
    *(uint32_u *)&g_1475a4680 = 0;
    *(uint64_u *)&g_1475a46a8 = 0;
    *(uint64_u *)&g_1475a46b0 = 0xffffffff00000000;
    *(uint64_u *)&g_1475a4610 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a4610)) + 8) = 0x21230149;
    *(uint64_u *)&g_1475a4630 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a4630)) + 8) = 0x21230149;
    *(uint64_u *)&g_1475a4650 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a4650)) + 8) = 0x21230149;
    *(uint32_u *)&g_1475a46b8 = 0;
    *(uint16_u *)&g_1475a4684 = *(uint16_u *)&g_1475a4684 | 0x7ff;
    *(uint8_t *)&g_1475a4686 = (*(uint8_t *)&g_1475a4686 & 0xe0) | 0xf;
    *(uint32_u *)&g_1475a4688 = 0;
    *(uint16_u *)&g_1475a468c = *(uint16_u *)&g_1475a468c | 0x7ff;
    *(uint8_t *)&g_1475a468e = (*(uint8_t *)&g_1475a468e & 0xe0) | 0xf;
    *(uint32_u *)&g_1475a4690 = 0;
    *(uint16_u *)&g_1475a4694 = *(uint16_u *)&g_1475a4694 | 0x7ff;
    *(uint8_t *)&g_1475a4696 = (*(uint8_t *)&g_1475a4696 & 0xe0) | 0xf;
    *(uint32_u *)&g_1475a4698 = 0;
    *(uint16_u *)&g_1475a469c = *(uint16_u *)&g_1475a469c | 0x7ff;
    *(uint8_t *)&g_1475a469e = (*(uint8_t *)&g_1475a469e & 0xe0) | 0xf;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a46c0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1475a46f8)));
    *(uint8_t *)&g_1475a4796 = *(uint8_t *)&g_1475a4796 & 0xef;
    *(uint64_u *)&g_1475a4740 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a4740)) + 8) = 0x21230149;
    *(uint64_u *)&g_1475a4760 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a4760)) + 8) = 0x21230149;
    *(uint64_u *)&g_1475a4780 = 0x5ffffffff;
    *(uint64_u *)(((char *)((void *)&g_1475a4780)) + 8) = 0x21230149;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_1475a4790)), 0);
    *(uint8_t *)&g_1475a479e = *(uint8_t *)&g_1475a479e & 0xef;
    return sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_1475a4798)), 0);
}
