#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001be40.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/text/text_1401d6f50.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/network/network_1403007c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/text/text_1403438c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ad60.h"
#include "americas/src/sub_story/game/network/network_140355c70.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/control/control_1406f96b0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/script/script_140886620.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/script/script_14094e7f0.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde460.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/scene/scene_141286d10.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbc30.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/script/script_1414887c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/network/network_141497570.h"
#include "americas/src/sub_story/game/network/network_1414d8760.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/audio/audio_141548790.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a690.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/task/ai_141625b40.h"
#include "americas/src/sub_story/game/task/ai_141625ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141715f90.h"
#include "americas/src/sub_story/game/audio/audio_14172aeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417dbcc0.h"
#include "americas/src/sub_story/game/script/script_141801210.h"
#include "americas/src/sub_story/game/renderer/renderer_141844140.h"
#include "americas/src/sub_story/game/network/network_14184df20.h"
#include "americas/src/sub_story/game/audio/audio_1418c9880.h"
#include "americas/src/sub_story/game/script/script_1419714b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141987590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419bef80.h"
#include "americas/src/sub_story/game/network/network_141a38a50.h"
#include "americas/src/sub_story/game/network/network_141a58f10.h"
#include "americas/src/sub_story/game/network/network_141a5ea90.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141abab90.h"
#include "americas/src/sub_story/game/control/control_141ac60e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf410.h"
#include "americas/src/sub_story/game/animation/animation_141b56280.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9780.h"
#include "americas/src/sub_story/game/text/text_141be0e00.h"
#include "americas/src/sub_story/game/vfx/vfx_141c03ab0.h"
#include "americas/src/sub_story/game/animation/animation_141c480e0.h"
#include "americas/src/sub_story/game/animation/animation_141c53e30.h"
#include "americas/src/sub_story/game/stats/stats_141ca8e40.h"
#include "americas/src/sub_story/game/peds/peds_141ddc370.h"
#include "americas/src/sub_story/game/audio/audio_1420ca4f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1420ca870.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/network/network_1441ff310.h"
#include "americas/src/sub_story/game/network/network_1441ff3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144365120.h"
#include "americas/src/sub_story/game/frontend/frontend_1443672a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144935d10.h"
#include "americas/src/sub_story/game/script/script_144936d00.h"
#include "americas/src/sub_story/game/script/script_1449370f0.h"
#include "americas/src/sub_story/game/script/script_1449371a0.h"
#include "americas/src/sub_story/game/script/script_144937250.h"
#include "americas/src/sub_story/game/stats/stats_144937310.h"
#include "americas/src/sub_story/game/stats/stats_1449373c0.h"
#include "americas/src/sub_story/game/stats/stats_144937470.h"
#include "americas/src/sub_story/game/renderer/renderer_144937520.h"
#include "americas/src/sub_story/game/renderer/renderer_1449387e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144938810.h"
#include "americas/src/sub_story/game/renderer/renderer_144938d20.h"
#include "americas/src/sub_story/game/script/script_144938d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144938e00.h"
#include "americas/src/sub_story/game/script/script_144939340.h"
#include "americas/src/sub_story/game/physics/physics_144a7c960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144df2390.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23490.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f62d70.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/system/system_14521d610.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e30.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b7570.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb1e0.h"
#include "americas/src/sub_story/game/system/system_145838190.h"
#include "americas/src/sub_story/game/peds/peds_1458381d0.h"
#include "americas/src/sub_story/game/system/system_145838390.h"
#include "americas/src/sub_story/game/system/system_1458383a0.h"
#include "americas/src/sub_story/game/audio/audio_145838480.h"
#include "americas/src/sub_story/game/system/system_145838490.h"
#include "americas/src/sub_story/game/system/system_145838d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145839710.h"
#include "americas/src/sub_story/game/system/system_14583afa0.h"
#include "americas/src/sub_story/game/audio/audio_14583afb0.h"
#include "americas/src/sub_story/game/network/network_14583b0d0.h"
#include "americas/src/sub_story/game/network/network_14583baf0.h"
#include "americas/src/sub_story/game/peds/peds_145928cd0.h"
#include "americas/src/sub_story/game/animation/animation_145936f80.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"
#include "americas/src/sub_story/game/peds/peds_145de48d0.h"

uint64_t sub_141af5b20(struct class_146697800 *a1, struct s_141af5b20_1 *a2)
{
    uint32_t v1, v7, v29, v38, v40, v41, v53, v54;
    struct s_141af5b20_40 *v2;
    struct s_144f62a80_2 *v3;
    void *v4, *v6, *v10, *v13, *v16, *v19, *v21, *v23, *v25, *v27, *v35;
    struct s_144f62a80_2 *v5;
    uint64_t v8, v9, v11, v17, v24, v28, v31, v39;
    struct s_144f62a80_2 *v12;
    struct s_141af5b20_35 *v14;
    struct s_141af5b20_36 *v15, *v37, *v42, *v43, *v44, *v46, *v49, *v51;
    struct s_144f62a80_2 *v18;
    struct s_144f62a80_2 *v20;
    struct s_144f62a80_2 *v22;
    struct s_141af9180_2 *v26, *v32;
    uint128_t v30;
    struct s_141af5b20_46 *v33;
    struct s_144f62a80_2 *v34;
    uint8_t v36, v45, v47, v48, v50, v52;
    uint128_t local_b2f8;
    uint128_t local_b2e8;
    uint128_t local_b2d8;
    uint128_t local_b2c8;
    uint128_t local_b2b8;
    uint8_t local_b298[40];
    uint64_t local_b268;
    uint8_t local_b258[15144];
    uint8_t local_7718[15169];
    uint8_t local_3bc8[16];
    uint8_t local_3bb8[15144];

    __chkstk();
    v1 = a2->f0x0_32;
    if (v1 > 7) {
        return v1;
    }
    v2 = ((struct s_1408bb260_37 *)(((char *)((void *)g_14676eea8)) + *(int32_u *)(g_14676eea8 + ((uint64_t)v1 << 2))));
    switch ((uint64_t)v1) {
    case 0:
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_b268))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        v5 = (struct s_144f62a80_2 *)sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_7718))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v5);
        v7 = a1->f0x1088_32;
        a1->f0x1088_32 = (v7 & 0xfffffffe) | ((v7 >> 1) & 1);
        v8 = a1->f0xf78_64;
        v9 = (v8 & 0xffffffffdffff3ff) | 0x20000000;
        a1->f0xf78_64 = v9;
        v10 = (void *)a1->f0x20_64;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v10)) + 288) == 1 && *(uint8_t *)(((char *)(v10)) + 289) == 1 && ((uint8_t)v8 & 1) != 0), 0)) {
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 28, 0);
            v9 = a1->f0xf78_64;
        }
        a1->f0xf78_64 = v9 & 0xfffffffffffffffe;
        sub_141af8700(a1, ((struct class_1466998a0 *)(local_7718)));
        a1->f0x105c_32 = 0xffffffff;
        a1->f0x1070_32 = 0;
        *(ptr_u *)local_7718 = (void *)&g_146696f80;
        sub_144e2aa90(&local_7718[16]);
        local_b268 = (uint64_t)&g_146696f80;
        v11 = (uint64_t)local_b258;
        v2 = (struct s_141af5b20_40 *)sub_144e2aa90(((void *)(v11)));
        return (uint64_t)v2;
    case 1:
        v12 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v13 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_b268))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v13)) + ((uint64_t)*(uint8_t *)(((char *)(v13)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v12);
        sub_141af67c0(a1, ((struct class_1466998a0 *)(&local_b268)));
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1 && (a1->f0xf7a_8 & 2) != 0) {
            v14 = (struct s_141af5b20_35 *)sub_141afa8e0(a1);
            v15 = (struct s_141af5b20_36 *)a1->f0xf40_64;
            v16 = ((char *)((void *)v15)) + 560;
            v17 = sub_1415707e0(((struct s_140a584c0_0 *)(v16)), v15->f0x78c_32);
            sub_1412ee8c0(((struct s_140a584c0_0 *)(v16)), local_7718, (uint32_t)v17, 1.0f);
            v14->f0x30_64 = *(uint64_u *)local_7718;
        }
        if ((*(uint8_t *)(*(uint64_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_b258[15136] + 8)))) + 48) + 714) & 8) != 0) {
            a1->f0x61_8 = 3;
            a1->f0x62_8 = a1->f0x62_8 | 2;
        } else if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1 || a1->f0x60_8 >= 3) {
            sub_1412bbc30(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b268)));
            sub_1418c9880(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b268)));
            sub_141b08760(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b268)), 0);
            sub_141844140(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b268)));
            sub_144936d00(a1, ((struct class_1466998a0 *)(&local_b268)));
            sub_141ca8e40(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b268)));
            if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1) {
                sub_141abab90(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b268)));
            }
        }
        break;
    case 2: case 5:
        return (uint64_t)v2;
    case 3:
        v18 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v19 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_b268))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint8_t *)(((char *)(v19)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v18);
        v20 = (struct s_144f62a80_2 *)sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v21 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_7718))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v21)) + ((uint64_t)*(uint8_t *)(((char *)(v21)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v20);
        sub_141afc100(a1, ((struct s_141afc100_1 *)(&local_b268)), ((uint64_t)(local_7718)), 0);
        *(ptr_u *)local_7718 = (void *)&g_146696f80;
        sub_144e2aa90(&local_7718[16]);
        sub_141afed10(a1, ((struct s_141afed10_1 *)(&local_b268)));
        if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) == 0), 0)) {
            if ((uint8_t)sub_1458381d0(a1, ((struct class_1466998a0 *)(&local_b268))) != 0) {
                a1->f0x61_8 = a1->f0x105c_8;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        }
        sub_1418441d0(((struct s_14036ec40_0 *)(a1)));
        local_b268 = (uint64_t)&g_146696f80;
        v11 = (uint64_t)local_b258;
        v2 = (struct s_141af5b20_40 *)sub_144e2aa90(((void *)(v11)));
        return (uint64_t)v2;
    case 4:
        v22 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_b268))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v23)) + ((uint64_t)*(uint8_t *)(((char *)(v23)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v22);
        *(uint32_u *)&local_7718[2328] = 0;
        *(uint32_u *)&local_7718[15136] = 0;
        *(v256_u *)&local_7718[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_7718[40] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint8_t *)&local_7718[15168] = 0;
        }
        *(ptr_u *)local_7718 = (void *)&g_1466998a0;
        ((void * (*)(FD_ANYARGS))sub_141af7ed0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152),   &v24);
        v25 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_7718))->vf56((uint64_t)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)*(uint8_t *)(((char *)(v25)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32), (uint64_t)(v24), (uint64_t)(0));
        sub_141af8370(a1, &local_b2e8, ((struct class_1466998a0 *)(local_7718)));
        v26 = ((struct s_140034e90_1 *)(*(ptr_u *)(a2->f0x8_64 + 8)));
        v27 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bc8))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint8_t *)(((char *)(v27)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v26);
        sub_1408c8c30(((struct class_146696f80 *)(local_3bc8)), &local_b268, 1);
        sub_14540eb20(((struct class_146696f80 *)(local_3bc8)), 0);
        a1->f0xf7c_8 = a1->f0xf7c_8 & 0xfd;
        *(uint128_t *)local_b298 = *(uint128_t *)&g_149fee560;
        *(uint64_u *)&local_b298[32] = 0;
        *(uint128_t *)&local_b298[16] = 0;
        if (__builtin_expect(!!((uint8_t)sub_141afb4a0(a1, v26, ((struct s_141afb4a0_2 *)(local_3bc8)), ((uint64_t)(local_b298))) != 0), 0)) {
            sub_141b03440(a1, ((struct s_141b03440_1 *)(local_3bc8)));
            v28 = (uint64_t)local_b298;
        } else {
            v28 = 0;
        }
        sub_141af8840(a1, ((struct class_1466998a0 *)(&local_b268)), v26);
        if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
            sub_141abab90(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b268)));
        } else {
            sub_141afa3f0(a1, ((struct class_1466998a0 *)(&local_b268)));
            if ((uint8_t)sub_1458381d0(a1, ((struct class_1466998a0 *)(&local_b268))) != 0) {
                a1->f0x61_8 = a1->f0x105c_8;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        }
        if ((a1->f0x1085_8 & 1) != 0) {
            v29 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) + 56);
            if (v29 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bc8[8])))) {
                v30 = u128(0x3f80000000000000, 0x0);
            } else {
                v31 = VCALL(local_3bc8, 30)(local_3bc8, v29);
                VCALL(local_3bc8, 33)(local_3bc8, (uint32_t)v31, &local_b2b8);
                v30 = local_b2b8;
            }
        } else {
            v30 = v_shuffle32x4(0, v_shuffle64x2(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3)), 1, 2), 0, 5, 2, 7);
        }
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0 && (a1->f0xf7b_8 & 0x20) != 0) {
            local_b2c8 = local_b2e8;
            sub_144937520(a1, ((struct class_1466998a0 *)(&local_b268)), &local_b2c8);
        }
        local_b2d8 = v30;
        sub_145839710(a1, ((struct class_1466998a0 *)(&local_b268)), ((struct s_14007c4d0_32 *)(v28)), &local_b2d8, ((uint64_t)(&local_b2e8)));
        sub_141afab80(a1, ((struct s_14039dc10_1 *)(local_3bc8)), ((struct class_1466998a0 *)(&local_b268)));
        sub_141b00410(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(local_3bc8)), ((struct class_1466998a0 *)(&local_b268)), ((struct s_14094e7f0_32 *)(v28)));
        sub_141aff7c0(a1, ((struct class_146696f80 *)(local_3bc8)), ((struct class_1466998a0 *)(&local_b268)), v26);
        local_b2f8 = u128(0x3f80000000000000, 0x0);
        if (*(uint8_t *)(a1->f0x20_64 + 1843) != 0) {
            v32 = v26;
        } else {
            v32 = (struct s_141af9180_2 *)a1->f0xf60_64;
        }
        sub_141b03810(a1, ((struct s_141b03810_1 *)(local_3bc8)), ((struct class_1466998a0 *)(&local_b268)), v32, ((uint64_t)(&local_b2f8)));
        sub_141af69f0(a1, ((struct class_1466998a0 *)(local_3bc8)), ((struct class_1466998a0 *)(&local_b268)));
        sub_141af9f50(a1, v26);
        v33 = ((struct s_141af5b20_46 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_b258[15136] + 8)))) + 48)));
        v33->f0x2c4_32 = 0x3f8ccccd;
        v33->f0x2ca_8 = v33->f0x2ca_8 & 0xfe;
        sub_141801210(a1);
        *(ptr_u *)local_3bc8 = (void *)&g_146696f80;
        sub_144e2aa90(local_3bb8);
        *(ptr_u *)local_7718 = (void *)&g_146696f80;
        sub_144e2aa90(&local_7718[16]);
        local_b268 = (uint64_t)&g_146696f80;
        v11 = (uint64_t)local_b258;
        v2 = (struct s_141af5b20_40 *)sub_144e2aa90(((void *)(v11)));
        return (uint64_t)v2;
    case 6:
        v34 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v35 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_b268))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)*(uint8_t *)(((char *)(v35)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v34);
        sub_141afa900(a1, ((struct class_1466998a0 *)(&local_b268)));
        sub_141ddc370(a1);
        v36 = *(uint8_t *)(a1->f0x20_64 + 1841);
        if (__builtin_expect(!!(v36 == 1 && a1->f0x1050_32 != 0), 0)) {
            v37 = (struct s_141af5b20_36 *)a1->f0xf40_64;
            v38 = v37->f0x488_32;
            v37->f0x778_32 = v38;
            *(uint32_u *)(a1->f0xf40_64 + 1916) = v38;
        }
        v39 = a1->f0xf78_64;
        v40 = a1->f0x1088_32;
        if (v36 == 0) {
            v41 = v40 & 0xffffff3f;
        } else {
            v41 = v40;
        }
        a1->f0x1088_32 = v41 & 0xffffff7e;
        a1->f0xf78_64 = v39 & 0xfffffffffffe7f7d;
        a1->f0x1060_32 = 0xffffffff;
        a1->f0x107c_32 = 0;
        break;
    case 7:
        v42 = (struct s_141af5b20_36 *)a1->f0xf40_64;
        v2 = (struct s_141af5b20_40 *)a2->f0x10_64;
        v42->f0x170_64 = (uint64_t)sub_1449370f0;
        v42->f0x178_32 = 0;
        v42->f0x17c_16 = 4096;
        v42->f0x188_64 = (uint64_t)a1;
        v43 = (struct s_141af5b20_36 *)a1->f0xf40_64;
        v43->f0x0_64 = (uint64_t)sub_1449371a0;
        v43->f0x8_32 = 0;
        v43->f0xc_16 = 4096;
        v43->f0x18_64 = (uint64_t)a1;
        v44 = (struct s_141af5b20_36 *)a1->f0xf40_64;
        v44->f0x20_64 = (uint64_t)sub_144937250;
        v44->f0x28_32 = 0;
        v44->f0x2c_16 = 4096;
        v44->f0x58_64 = (uint64_t)a1;
        v45 = v43->f0xa_8;
        v43->f0xa_8 = v45 + 1;
        *(ptr_u *)(((char *)((void *)v43)) + ((uint64_t)v45 << 3) + 16) = ((char *)((void *)v44)) + 32;
        v44->f0x28_16 = 1;
        v46 = (struct s_141af5b20_36 *)a1->f0xf40_64;
        v46->f0x60_64 = (uint64_t)sub_144937310;
        v46->f0x68_32 = 0;
        v46->f0x6c_16 = 4096;
        v46->f0x88_64 = (uint64_t)a1;
        v47 = v44->f0x2a_8;
        v44->f0x2a_8 = v47 + 1;
        *(ptr_u *)(((char *)((void *)v44)) + ((uint64_t)v47 << 3) + 48) = ((char *)((void *)v46)) + 96;
        v48 = v42->f0x17a_8;
        v42->f0x17a_8 = v48 + 1;
        *(ptr_u *)(((char *)((void *)v42)) + ((uint64_t)v48 << 3) + 384) = ((char *)((void *)v46)) + 96;
        v46->f0x68_16 = 2;
        v49 = (struct s_141af5b20_36 *)a1->f0xf40_64;
        v49->f0xe0_64 = (uint64_t)sub_1449373c0;
        v49->f0xe8_32 = 0;
        v49->f0xec_16 = 4096;
        v49->f0x108_64 = (uint64_t)a1;
        v50 = v44->f0x2a_8;
        v44->f0x2a_8 = v50 + 1;
        *(ptr_u *)(((char *)((void *)v44)) + ((uint64_t)v50 << 3) + 48) = ((char *)((void *)v49)) + 224;
        v51 = (struct s_141af5b20_36 *)a1->f0xf40_64;
        v49->f0xe8_16 = 1;
        v51->f0x110_64 = (uint64_t)sub_144937470;
        v51->f0x118_32 = 0;
        v51->f0x11c_16 = 4096;
        v51->f0x138_64 = (uint64_t)a1;
        v52 = v44->f0x2a_8;
        v44->f0x2a_8 = v52 + 1;
        *(ptr_u *)(((char *)((void *)v44)) + ((uint64_t)v52 << 3) + 48) = ((char *)((void *)v51)) + 272;
        v51->f0x118_16 = 1;
        v53 = v2->f0x4c_32;
        *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v53 << 3) + 80) = ((char *)((void *)v42)) + 368;
        v2->f0x4c_32 = v53 + 2;
        *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)(v53 + 1) << 3) + 80) = v43;
        v54 = v2->f0x4_32;
        *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v54 << 3) + 8) = ((char *)((void *)v51)) + 272;
        *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)(v54 + 1) << 3) + 8) = ((char *)((void *)v49)) + 224;
        v2->f0x4_32 = v54 + 3;
        *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)(v54 + 2) << 3) + 8) = ((char *)((void *)v46)) + 96;
        return (uint64_t)v2;
    default:
        __unreachable();
    }
    local_b268 = (uint64_t)&g_146696f80;
    v11 = (uint64_t)local_b258;
    v2 = (struct s_141af5b20_40 *)sub_144e2aa90(((void *)(v11)));
    return (uint64_t)v2;
}

void sub_141af67c0(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    sub_141af67f0(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + 176)), a2);
    sub_141af67f0(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + 736)), a2); return;
}

void sub_141af67f0(struct s_141af67f0_0 *a1, struct class_1466998a0 *a2)
{
    int32_t v1;
    float v2;
    uint64_t v3, v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v6;
    uint128_t local_b8;
    uint8_t local_a8[12];
    uint8_t local_98[48];

    v1 = a1->f0x180_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0.0f;
    } else {
        v3 = ((int64_t)v1 << 4) + ((int64_t)v1 << 5);
        v4 = 0;
        v5 = 0;
        do {
            v6 = ((char *)((void *)a1)) + v4;
            v4 = v4 + 48;
            v7 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(v6)) + 16), *(uint128_u *)(((char *)(v6)) + 32)), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v5);
        } while (v3 != v4);
        v2 = as_f32((uint32_t)v5);
    }
    sub_141af6940(a2, local_a8);
    v9 = *(uint32_u *)local_a8;
    v10 = *(uint32_u *)&local_a8[4];
    v11 = *(uint32_u *)&local_a8[8];
    a2->vt->vf17(a2, local_98);
    v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&local_98[16], v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_98)));
    v13 = v_shuffle32x4(v12, v12, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    a2->vt->vf18(a2, &local_b8, 1);
    v14 = v_fmul32x4(v13, local_b8);
    v15 = rcpps(v14);
    a1->f0x218_f32 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v15), as_f32((uint32_t)v15)) * v2;
    return;
}

void sub_141af6940(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_88[48];

    v1 = *(uint32_u *)&g_146dd5290;
    v2 = *(uint32_u *)&g_146dd5294;
    v3 = *(uint32_u *)&g_146dd5298;
    VCALL(a1, 17)(a1, local_88);
    v4 = *(uint128_t *)local_88;
    v5 = *(uint128_t *)&local_88[32];
    v6 = *(uint128_t *)&local_88[16];
    v7 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    return;
}

void sub_141af69f0(struct class_146697800 *a1, struct s_141af73a0_1 *a2, struct class_1466998a0 *a3)
{
    struct s_141af69f0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v6;
    uint64_t v5;
    v256_t v7;
    uint8_t local_58[48];

    sub_141af73a0(a1, a2, 0);
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0x3f800000;
    *(uint64_u *)&local_58[16] = 0;
    *(uint64_u *)&local_58[24] = 0x3f800000;
    *(uint64_u *)&local_58[32] = 0;
    sub_141af6ae0(a1, ((struct s_140275060_33 *)(local_58)));
    v1 = (struct s_141af69f0_32 *)sub_141af6ad0(a1);
    v2 = a1->f0x60_8;
    if (__builtin_expect(!!(v2 > 1), 0)) {
        v3 = 2;
    } else {
        v4 = a1->f0xf78_32;
        v3 = (v4 & 0x82) == 2 ? 3 : (((uint8_t)~v4 & 0x11) == 0 ? 3 : (uint32_t)v2);
    }
    v5 = sub_141af6c40(a1, a3);
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) == 0), 0)) {
        v6 = *(uint32_u *)(a1->f0xf40_64 + 184);
    } else {
        v6 = 0;
    }
    v7 = *(v256_u *)local_58;
    *(v256_u *)(((char *)((void *)v1)) + 64) = *(v256_u *)&local_58[16];
    *(v256_u *)(((char *)((void *)v1)) + 48) = v7;
    v1->f0x64_32 = v3;
    v1->f0x68_8 = v5;
    v1->f0x60_32 = v6;
    return;
}

uint64_t sub_141af6ad0(struct class_146697800 *a1)
{
    return sub_1411ace20(((struct s_14036ec40_0 *)(a1)), 12);
}

void sub_141af6ae0(struct class_146697800 *a1, struct s_141af6ae0_1 *a2)
{
    uint128_t v1, v3, v4, v6, v11;
    void *v2, *v5, *v8, *v12;
    float v7, v9, v10, v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0xde8_32;
    v2 = (void *)a1->f0xde0_64;
    if (v2 != NULL) {
        v1 = VCALL(v2, 1)(v2, v1);
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 3520);
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 3536);
    local_28 = v3;
    sub_141625ba0(&local_68, v1, &local_28, &local_38);
    *(uint128_t *)a2 = local_68;
    v4 = a1->f0xe18_32;
    v5 = (void *)a1->f0xe10_64;
    if (v5 != NULL) {
        v4 = VCALL(v5, 1)(v5, v4, &local_28, &local_38);
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 3568);
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 3584);
    local_48 = v6;
    sub_141625ba0(&local_68, v4, &local_48, &local_58);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = local_68;
    v7 = a1->f0xf90_f32;
    v8 = (void *)a1->f0xf88_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v7 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, v7, &local_48, &local_58));
    }
    v9 = a1->f0xf80_f32;
    v10 = f32_fma(v7, a1->f0xf84_f32 - v9, v9);
    a2->f0x20_f32 = v10;
    v11 = a1->f0xfa8_32;
    v12 = (void *)a1->f0xfa0_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v11 = VCALL(v12, 1)(v12, v11, v10);
    }
    v13 = a1->f0xf98_f32;
    a2->f0x24_f32 = f32_fma(as_f32((uint32_t)v11), a1->f0xf9c_f32 - v13, v13);
    return;
}

int32_t sub_141af6c40(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    void *v1;
    struct s_141af6c40_35 *v2;
    struct s_141af6c40_36 *v3;
    uint32_t v4, v6, v44;
    int8_t v5, v42;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint64_t v8, v43;
    float v27, v28, v41;
    struct s_141af6c40_39 *v30;
    bool v45, v46;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint128_t local_78;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (struct s_141af6c40_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v3 = (struct s_141af6c40_36 *)v2->f0x90_64;
    if (__builtin_expect(!!((v3->f0x824_8 & 4) != 0), 0)) {
        v4 = 1;
    } else {
        v5 = a1->f0x60_8;
        if (v5 == 255) {
            sub_141ac60e0(a2, &local_c8);
            v6 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
            if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
                v7 = 0;
            } else {
                v8 = a2->vt->vf30(a2, v6);
                a2->vt->vf33(a2, (uint32_t)v8, local_b8);
                v7 = *(uint128_t *)local_a8;
            }
            v9 = v_fsub32x4(v7, local_c8);
            sub_1415d4170(((struct class_146699020 *)(a2)), &local_78);
            v10 = local_78;
            v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmul32x4(v10, v9), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v17 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v18 = rsqrtps(v17);
            v19 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v20 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
            v22 = rsqrtps(v21);
            v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
            v24 = v_fmul32x4(v19, v19);
            v25 = v_fmuladd32x4(v_fmul32x4(v24, v24), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            if ((v_fcmp_uge32x4(u128(0x3f860a923f860a92, 0x3f860a923f860a92), v_select32x4(v19, v_fmuladd32x4(v_fneg32x4(v25), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v23, v25))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 4;
            }
        } else {
            if (__builtin_expect(!!((a1->f0xf79_8 & 0x40) != 0), 0)) {
                return 3;
            }
            if (__builtin_expect(!!((uint8_t)sub_1418c9a80(((struct s_14036ec40_0 *)(a1))) != 0), 0)) {
                if (v5 == 2) {
                    return 2;
                }
                v26 = sub_141570640(((struct s_14036ec40_0 *)(a1)));
                v27 = a1->f0x1078_f32;
                if (__builtin_expect(!!(!(v27 >= 0.0f)), 0)) {
                    v28 = *(float_u *)(a1->f0x20_64 + 1572);
                } else {
                    v28 = v27;
                }
                if (as_f32((uint32_t)v26) > v28) {
                    return 2;
                }
            }
        }
        a2->vt->vf22(a2, &local_d8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
            v29 = local_d8;
        } else {
            v30 = (struct s_141af6c40_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
            v31 = v30->f0x40_32;
            v32 = v30->f0x44_32;
            v33 = v30->f0x48_32;
            a2->vt->vf17(a2, local_b8);
            v34 = *(uint128_t *)local_b8;
            v35 = *(uint128_t *)&local_a8[16];
            v36 = *(uint128_t *)local_a8;
            v37 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
            v38 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
            v29 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v37, v38, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v37, v38, 0, 4, 1, 5), v_shuffle32x4(v31, v31, 0, 0, 0, 0))))), local_d8);
        }
        v39 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x451c4000451c4000, 0x451c4000451c4000), v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 5;
        }
        a2->vt->vf18(a2, local_b8, 1);
        v41 = *(float_u *)local_b8;
        if (a1->f0x107c_f32 > v41 * 5.0f) {
            return 5;
        }
        if (v3->f0x340_f32 > v41) {
            return 5;
        }
        sub_1415d4170(((struct class_146699020 *)(a2)), local_a8);
        *(ptr_u *)local_b8 = a2;
        v42 = a1->f0x60_8;
        if (!(v42 > 1)) {
            v44 = a1->f0xf78_32;
            v45 = (v44 & 0x82) != 2;
            v46 = ((uint8_t)~v44 & 0x11) != 0;
            if ((v44 & 0x31) != 33 && (v45 & v46) == 0) {
                return 0;
            }
            v43 = ((uint32_t)v42 ^ 0xfffffffe) + 2;
            v4 = 0;
        } else {
            if (v42 != 2) {
                return 0;
            }
            if ((uint8_t)sub_141af7100(local_b8, 0) != 0) {
                return 5;
            }
            v43 = 1;
            v4 = 0;
        }
        if ((uint8_t)sub_141af7100(local_b8, v43) != 0) {
            v4 = 5;
        }
    }
    return v4;
}

int8_t sub_141af7100(void *a1, uint32_t a2)
{
    struct s_141af7100_32 *v1;
    uint8_t v2;
    uint64_t v3, v7, v8, v12;
    struct s_141af7100_36 *v4;
    uint32_t v5, v10;
    uint128_t v6, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29;
    struct s_141af7100_38 *v9;
    uint8_t local_88[28];
    uint8_t local_68[32];

    v1 = ((struct s_141af7100_32 *)(*(ptr_u *)a1));
    v2 = *(uint8_t *)(a2 + sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_88))->ctor_2(v1, v2, a2);
    *(ptr_u *)local_88 = (void *)&g_14669b0e0;
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_88[8] + 0x3b30) + 8))));
    v4 = ((struct s_141af7100_36 *)(*(ptr_u *)&local_88[8]));
    v5 = *(uint32_u *)(v3 + ((int64_t)*(int32_u *)&local_88[24] << 2) + 76);
    if (__builtin_expect(!!(v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))), 0)) {
        v6 = 0;
    } else {
        v7 = VCALL(v4, 30)(v4, v5);
        VCALL(v4, 33)(v4, (uint32_t)v7, local_68);
        v4 = ((struct s_141af7100_36 *)(*(ptr_u *)&local_88[8]));
        v6 = *(uint128_t *)&local_68[16];
    }
    v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8))));
    v9 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_88[8]));
    v10 = *(uint32_u *)(v8 + ((int64_t)*(int32_u *)&local_88[24] << 2) + 68);
    if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)))) {
        v11 = 0;
    } else {
        v12 = VCALL(v9, 30)(v9, v10);
        VCALL(v9, 33)(v9, (uint32_t)v12, local_68);
        v11 = *(uint128_t *)&local_68[16];
    }
    v13 = *(uint128_t *)(((char *)(a1)) + 16);
    v14 = v_fsub32x4(v11, v6);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v13, v14), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v22 = rsqrtps(v21);
    v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v25 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24);
    v26 = rsqrtps(v25);
    v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
    v28 = v_fmul32x4(v23, v23);
    v29 = v_fmuladd32x4(v_fmul32x4(v28, v28), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    return (v_fcmp_uge32x4(u128(0x3fbde44e3fbde44e, 0x3fbde44e3fbde44e), v_select32x4(v23, v_fmuladd32x4(v_fneg32x4(v29), v27, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v27, v29))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_141af73a0(struct class_146697800 *a1, struct s_141af73a0_1 *a2, uint8_t a3)
{
    void *v1, *v2, *v4, *v7, *v11, *v39, *v40, *v43, *v52, *v53, *v56, *v59, *v64;
    float v3, v5, v6, v9, v37, v50, v57, v60, v61, v62, v63, v66, v67, v69, v70, v71, v81, v82, v83, v84,
        v94, v95, v96, v97, v98, v99, v100;
    uint128_t v8, v13, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v38, v41, v42, v44, v45, v46, v47, v48, v49, v51, v54, v55, v65, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    struct s_144f62a80_2 *v10;
    uint32_t v12, v16, v58;
    uint64_t v14, v18;
    bool v68;
    uint8_t local_3cc8[40];
    uint8_t local_3c98[48];
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint128_t local_3c38;
    uint128_t local_3c28;
    uint8_t local_3c18[16];
    uint8_t local_3c08[15144];

    __chkstk();
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 406) != 1), 0)) {
        if (a3 == 0) {
            return;
        }
        v1 = ((char *)((void *)a1)) + 3520;
        if (a1->f0xde8_f32 >= 0.0f) {
            sub_141625b40(((struct s_14017f470_34 *)(v1)), local_3c18);
            *(uint128_t *)v1 = *(uint128_t *)local_3c18;
        } else {
            *(uint64_u *)v1 = 0;
            *(uint64_u *)(((char *)(v1)) + 8) = 0x3f800000;
        }
        v2 = ((char *)((void *)a1)) + 3568;
        *(uint64_u *)(((char *)((void *)a1)) + 3536) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 3544) = 0x3f800000;
        a1->f0xde8_32 = 0;
        if (a1->f0xe18_f32 >= 0.0f) {
            sub_141625b40(((struct s_14017f470_34 *)(v2)), local_3c18);
            *(uint128_t *)v2 = *(uint128_t *)local_3c18;
        } else {
            *(uint64_u *)v2 = 0;
            *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
        }
        *(uint64_u *)(((char *)((void *)a1)) + 3584) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 3592) = 0x3f800000;
        a1->f0xe18_32 = 0;
        v3 = a1->f0xf90_f32;
        if (v3 >= 0.0f) {
            v4 = (void *)a1->f0xf88_64;
            if (v4 != NULL) {
                v3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4));
            }
            v5 = a1->f0xf80_f32;
            a1->f0xf80_f32 = f32_fma(v3, a1->f0xf84_f32 - v5, v5);
        } else {
            a1->f0xf80_32 = 0;
        }
        a1->f0xf84_32 = 0;
        a1->f0xf90_32 = 0;
        v6 = a1->f0xfa8_f32;
        if (v6 >= 0.0f) {
            v7 = (void *)a1->f0xfa0_64;
            if (v7 == NULL) {
                v8 = (uint128_t)as_u32(v6);
            } else {
                v8 = VCALL(v7, 1)(v7);
            }
            v9 = a1->f0xf98_f32;
            a1->f0xf98_f32 = f32_fma(as_f32((uint32_t)v8), a1->f0xf9c_f32 - v9, v9);
        } else {
            a1->f0xf98_32 = 0;
        }
        a1->f0xf9c_32 = 0;
        a1->f0xfa8_32 = 0;
    } else {
        v10 = (struct s_144f62a80_2 *)sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c18))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)(((char *)(v11)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v10);
        *(uint64_u *)local_3cc8 = 0;
        *(uint64_u *)&local_3cc8[8] = 0x3f800000;
        *(uint64_u *)&local_3cc8[16] = 0;
        *(uint64_u *)&local_3cc8[24] = 0x3f800000;
        *(uint64_u *)&local_3cc8[32] = 0;
        sub_141af7f10(((struct class_1466998a0 *)(local_3c18)), ((struct s_140275060_33 *)(local_3cc8)), ((void *)(__noarg)));
        v12 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c08[15136] + 8)))) + 56);
        if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c18[8])))) {
            v13 = u128(0x3f80000000000000, 0x0);
        } else {
            v14 = VCALL(local_3c18, 30)(local_3c18, v12);
            VCALL(local_3c18, 33)(local_3c18, (uint32_t)v14, local_3c98);
            v13 = *(uint128_t *)local_3c98;
        }
        v15 = v_shuffle32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13, 0, 1, 2, 7);
        v16 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
        if (v16 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
            v17 = u128(0x3f80000000000000, 0x0);
        } else {
            v18 = VCALL(a2, 30)(a2, v16);
            VCALL(a2, 33)(a2, (uint32_t)v18, local_3c98);
            v17 = *(uint128_t *)local_3c98;
        }
        v19 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        v20 = (uint32_t)v17;
        v21 = *(uint128_t *)&local_3cc8[16];
        v22 = *(uint128_t *)local_3cc8;
        v23 = v_shuffle32x4(v19, v15, 0, 5, 2, 7);
        v24 = v_shuffle32x4(v19, v15, 4, 1, 2, 7);
        v25 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v24, v24, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle64x2(v15, v19, 1, 2), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v15))));
        v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
        v30 = v_fneg32x4(v27);
        v31 = v_fmuladd32x4(v30, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v26, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
        v32 = v_fadd32x4(v31, v31);
        v33 = v_fmuladd32x4(v29, v32, v21);
        v34 = v_fadd32x4(v33, v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v26)));
        VCALL(a2, 17)(a2, local_3c98, v27, v33);
        v35 = (uint32_t)v34;
        v36 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
        v37 = a1->f0xe18_f32;
        v38 = v_fmuladd32x4(v36, *(uint128_u *)&local_3c98[32], v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)&local_3c98[16], v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)local_3c98)));
        if (!(v37 >= 0.0f)) {
            *(uint128_t *)(((char *)((void *)a1)) + 3568) = v38;
        } else {
            v39 = (void *)a1->f0xe10_64;
            v40 = ((char *)((void *)a1)) + 3568;
            if (v39 != NULL) {
                v41 = VCALL(v39, 1)(v39, v37, v36);
            } else {
                v41 = (uint128_t)as_u32(v37);
            }
            v42 = *(uint128_t *)v40;
            local_3c38 = *(uint128_t *)(((char *)((void *)a1)) + 3584);
            local_3c28 = v42;
            sub_141625ba0(local_3c98, v41, &local_3c28, &local_3c38);
            *(uint128_t *)v40 = *(uint128_t *)local_3c98;
        }
        v43 = ((char *)((void *)a1)) + 3584;
        *(uint128_t *)v43 = v38;
        a1->f0xe18_32 = 0;
        v44 = v_fmuladd32x4(v28, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v26, v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
        v45 = v_fadd32x4(v44, v44);
        v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        v47 = v_fmuladd32x4(v28, v46, v_fmuladd32x4(v26, v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_fmuladd32x4(v45, v29, v22)));
        VCALL(a2, 17)(a2, local_3c98, v46);
        v48 = (uint32_t)v47;
        v49 = v_shuffle32x4(v47, v47, 2, 2, 6, 6);
        v50 = a1->f0xde8_f32;
        v51 = v_fmuladd32x4(v49, *(uint128_u *)&local_3c98[32], v_fmuladd32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), *(uint128_u *)&local_3c98[16], v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)local_3c98)));
        if (__builtin_expect(!!(!(v50 >= 0.0f)), 0)) {
            *(uint128_t *)(((char *)((void *)a1)) + 3520) = v51;
        } else {
            v52 = (void *)a1->f0xde0_64;
            v53 = ((char *)((void *)a1)) + 3520;
            if (v52 != NULL) {
                v54 = VCALL(v52, 1)(v52, v50, v49);
            } else {
                v54 = (uint128_t)as_u32(v50);
            }
            v55 = *(uint128_t *)v53;
            local_3c58 = *(uint128_t *)(((char *)((void *)a1)) + 3536);
            local_3c48 = v55;
            sub_141625ba0(local_3c98, v54, &local_3c48, &local_3c58);
            *(uint128_t *)v53 = *(uint128_t *)local_3c98;
        }
        v56 = ((char *)((void *)a1)) + 3536;
        *(uint128_t *)v56 = v51;
        a1->f0xde8_32 = 0;
        v57 = a1->f0xf90_f32;
        v58 = *(uint32_u *)&local_3cc8[32];
        if (!(v57 >= 0.0f)) {
            a1->f0xf80_32 = v58;
        } else {
            v59 = (void *)a1->f0xf88_64;
            if (__builtin_expect(!!(v59 != NULL), 0)) {
                v57 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v59, 1))(v59));
            }
            v60 = a1->f0xf80_f32;
            a1->f0xf80_f32 = f32_fma(v57, a1->f0xf84_f32 - v60, v60);
        }
        a1->f0xf84_32 = v58;
        a1->f0xf90_32 = 0;
        v61 = a1->f0xfa8_f32;
        v62 = *(float_u *)&local_3cc8[36];
        if (__builtin_expect(!!(!(v61 >= 0.0f)), 0)) {
            a1->f0xf98_f32 = v62;
            v63 = v62;
        } else {
            v64 = (void *)a1->f0xfa0_64;
            if (__builtin_expect(!!(v64 != NULL), 0)) {
                v65 = VCALL(v64, 1)(v64);
            } else {
                v65 = (uint128_t)as_u32(v61);
            }
            v66 = a1->f0xf98_f32;
            v63 = f32_fma(as_f32((uint32_t)v65), a1->f0xf9c_f32 - v66, v66);
            a1->f0xf98_f32 = v63;
        }
        a1->f0xf9c_f32 = v62;
        a1->f0xfa8_32 = 0;
        if (__builtin_expect(!!(a3 != 0), 0)) {
            a1->f0xdec_32 = 0x40490fdb;
            a1->f0xe1c_32 = 0x40490fdb;
            a1->f0xf94_32 = 0x40000000;
            a1->f0xfac_32 = 0x40000000;
        } else {
            v67 = a1->f0x40_f32;
            v68 = 0.0f >= v67;
            if (!v68) {
                v69 = a1->f0xde8_f32;
                if (v69 >= 0.0f) {
                    v70 = a1->f0xdec_f32;
                    if (0.0f >= v70) {
                        v71 = 1.0f;
                    } else {
                        v72 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v56, *(uint128_u *)(((char *)((void *)a1)) + 3520)), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v74 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v75 = v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v76 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v75);
                        v77 = rsqrtps(v76);
                        v78 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76);
                        v79 = v_fmul32x4(v74, v74);
                        v80 = v_fmuladd32x4(v_fmul32x4(v79, v79), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v81 = as_f32((uint32_t)v_select32x4(v74, v_fmuladd32x4(v_fneg32x4(v80), v78, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v78, v80))) / v70;
                        if (!(v81 > 0.0f)) {
                            v71 = 1.0f;
                        } else {
                            v71 = f32_min_x86(v67 / v81 + v69, 1.0f);
                        }
                    }
                    a1->f0xde8_f32 = v71;
                }
            }
            if (!v68) {
                v82 = a1->f0xe18_f32;
                if (v82 >= 0.0f) {
                    v83 = a1->f0xe1c_f32;
                    if (0.0f >= v83) {
                        v84 = 1.0f;
                    } else {
                        v85 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v43, *(uint128_u *)(((char *)((void *)a1)) + 3568)), 0, 0, 1, 2, 7);
                        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                        v87 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v88 = v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v89 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88);
                        v90 = rsqrtps(v89);
                        v91 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v89);
                        v92 = v_fmul32x4(v87, v87);
                        v93 = v_fmuladd32x4(v_fmul32x4(v92, v92), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v94 = as_f32((uint32_t)v_select32x4(v87, v_fmuladd32x4(v_fneg32x4(v93), v91, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v91, v93))) / v83;
                        if (!(v94 > 0.0f)) {
                            v84 = 1.0f;
                        } else {
                            v84 = f32_min_x86(v67 / v94 + v82, 1.0f);
                        }
                    }
                    a1->f0xe18_f32 = v84;
                }
            }
            if (!v68) {
                v95 = a1->f0xf90_f32;
                if (v95 >= 0.0f) {
                    v96 = a1->f0xf94_f32;
                    v97 = as_f32((uint32_t)-(int32_t)!(v96 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0xf80_f32 - a1->f0xf84_f32) & 0x7fffffff) / v96));
                    if (!(v97 > 0.0f)) {
                        v98 = 1.0f;
                    } else {
                        v98 = f32_min_x86(v67 / v97 + v95, 1.0f);
                    }
                    a1->f0xf90_f32 = v98;
                }
            }
            if (!v68) {
                v99 = a1->f0xfac_f32;
                v100 = as_f32((uint32_t)-(int32_t)!(v99 <= 0.0f) & as_u32(as_f32(as_u32(v63 - v62) & 0x7fffffff) / v99));
                a1->f0xfa8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v100), (uint128_t)as_u32(f32_min_x86(v67 / v100, 1.0f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            }
        }
        *(ptr_u *)local_3c18 = (void *)&g_146696f80;
        sub_144e2aa90(local_3c08);
    }
    return;
}

void *sub_141af7ed0(void *a1)
{
    struct s_141af7ed0_32 *v1;
    void *v2;

    v1 = ((struct s_1400c7c00_0 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)));
    v2 = (void *)sub_1406a3ba0(((void *)(v1->f0x8_64)), (uint8_t)v1->f0x90_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return ((void *)(sub_1400c7c00(v1)));
    }
    return v2;
}

void sub_141af7f10(struct class_1466998a0 *a1, struct s_141af7f10_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v12, v13, v14, v15, v17, v18, v20, v21;
    uint32_t v8;
    uint64_t v11;
    uint8_t v16, v19;
    uint8_t local_e8[16];
    uint32_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    a1->vt->vf19(a1, &local_a8, 1);
    sub_141af81c0(((struct class_146699020 *)(a1)), &local_b8);
    v1 = v_fsub32x4(local_a8, local_b8);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    v7 = rcpps(v6);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_oeq32x4(v6, v6 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v1));
    v8 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(((struct class_146696f80 *)(a1)), v8, ((struct s_14031f560_33 *)(local_e8)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_e8)), *(uint64_u *)&local_e8[8], ((struct s_14029a420_1 *)(local_98)));
    v9 = *(uint128_t *)local_98;
    if (__builtin_expect(!!(v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a1->f0x8_64)))), 0)) {
        v10 = u128(0x3f80000000000000, 0x0);
    } else {
        v11 = a1->vt->vf30(a1, v8);
        a1->vt->vf33(a1, (uint32_t)v11, local_98);
        v10 = *(uint128_t *)local_98;
    }
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v13 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v12, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    v15 = v_fadd32x4(v14, v14);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 3, 3, 7, 7), v9), v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12)));
    v16 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_98))->ctor_2(a1, v16, 0);
    *(ptr_u *)local_98 = (void *)&g_14669b0e0;
    sub_144e04300(((struct s_14212dc80_1 *)(local_98)), &local_c8);
    VCALL(local_98, 11)(local_98, local_e8);
    v17 = *(uint128_t *)local_e8;
    v18 = rcpps(v17);
    a2->f0x20_f32 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v18), as_f32((uint32_t)v18)) * as_f32(local_c8);
    v19 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_98))->ctor_2(a1, v19, 1);
    *(ptr_u *)local_98 = (void *)&g_14669b0e0;
    sub_144e04300(((struct s_14212dc80_1 *)(local_98)), &local_c8);
    VCALL(local_98, 11)(local_98, local_e8);
    v20 = *(uint128_t *)local_e8;
    v21 = rcpps(v20);
    a2->f0x24_f32 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v21), as_f32((uint32_t)v21)) * as_f32(local_c8);
    return;
}

void sub_141af81c0(struct s_141af81c0_0 *a1, void *a2)
{
    uint64_t v1, v4, v7, v8, v11, v14;
    struct s_141af81c0_33 *v2;
    uint32_t v3, v10;
    struct s_141af81c0_35 *v5;
    uint128_t v6, v13;
    struct s_141af81c0_37 *v9;
    struct s_141af81c0_39 *v12;
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_78[16];

    v1 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a1->f0x3b30_64)), 5);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(a1, (uint8_t)v1, 1);
    *(ptr_u *)local_78 = (void *)&g_14669fee0;
    v2 = ((struct s_141af81c0_33 *)(*(ptr_u *)(*(uint64_u *)&local_78[8] + 0x3b30)));
    v3 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_78))) << 2));
    v4 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v2->f0x10_64 + 128))), v3);
    v5 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_78[8]));
    if ((uint32_t)v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v6 = 0;
    } else {
        v7 = VCALL(v5, 30)(v5, (uint32_t)v4);
        VCALL(v5, 33)(v5, (uint32_t)v7, local_b8);
        v6 = *(uint128_t *)&local_b8[16];
    }
    v8 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a1->f0x3b30_64)), 4);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_98))->ctor_2(a1, (uint8_t)v8, 0);
    *(ptr_u *)local_98 = (void *)&g_14669fee0;
    v9 = ((struct s_141af81c0_37 *)(*(ptr_u *)(*(uint64_u *)&local_98[8] + 0x3b30)));
    v10 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_98))) << 2));
    v11 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v9->f0x10_64 + 128))), v10);
    v12 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_98[8]));
    if ((uint32_t)v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)))) {
        v13 = 0;
    } else {
        v14 = VCALL(v12, 30)(v12, (uint32_t)v11);
        VCALL(v12, 33)(v12, (uint32_t)v14, local_b8);
        v13 = *(uint128_t *)&local_b8[16];
    }
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v13, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

void sub_141af8370(struct class_146697800 *a1, void *a2, struct class_1466998a0 *a3)
{
    float v1, v2, v3, v5, v6, v7, v8;
    void *v4;

    v1 = a1->f0x1008_f32;
    v2 = *(float_u *)(a1->f0x20_64 + ((uint64_t)(a1->f0x60_8 == 2) << 2) + 1812);
    if (__builtin_expect(!!(!(v1 >= 0.0f)), 0)) {
        a1->f0xff8_f32 = v2;
        v3 = v2;
    } else {
        v4 = (void *)a1->f0x1000_64;
        if (v4 != NULL) {
            v1 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4));
        }
        v5 = a1->f0xff8_f32;
        v3 = f32_fma(v1, a1->f0xffc_f32 - v5, v5);
        a1->f0xff8_f32 = v3;
    }
    a1->f0xffc_f32 = v2;
    a1->f0x1008_64 = 0x4080000000000000;
    v6 = a1->f0x40_f32;
    if (!(0.0f >= v6)) {
        v7 = as_f32(as_u32(v3 - v2) & 0x7fffffff) * 0.25f;
        if (__builtin_expect(!!(v7 > 0.0f), 0)) {
            v8 = f32_min_x86(v6 / v7, 1.0f);
        } else {
            v8 = 1.0f;
        }
        a1->f0x1008_f32 = v8;
    }
    sub_141af8490(a1, a2, a3);
    *(uint128_t *)(((char *)((void *)a1)) + 3808) = *(uint128_t *)a2;
    return;
}

void sub_141af8490(struct class_146697800 *a1, void *a2, struct class_1466998a0 *a3)
{
    void *v1;
    float v2, v3, v4;
    uint32_t v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v7, v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    *(uint128_t *)a2 = 0;
    v1 = (void *)a1->f0x1000_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1));
    } else {
        v2 = a1->f0x1008_f32;
    }
    v3 = a1->f0xff8_f32;
    v4 = f32_fma(v2, a1->f0xffc_f32 - v3, v3);
    if (!(v4 > 0.0f)) {
        return;
    }
    v5 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    if (__builtin_expect(!!(v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))), 0)) {
        v6 = 0;
    } else {
        v7 = a3->vt->vf30(a3, v5);
        a3->vt->vf33(a3, (uint32_t)v7, local_68);
        v6 = *(uint128_t *)&local_68[16];
    }
    a3->vt->vf19(a3, &local_78, 1);
    *(uint128_t *)a2 = v_fsub32x4(v6, local_78);
    local_88 = *(uint128_t *)a2;
    sub_1415d4110(a3, a2, &local_88);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 3808);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
        v9 = a1->f0x40_32;
        v10 = (uint128_t)as_u32(a1->f0x40_f32 + 0.1f);
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = rcpps(v11);
        v13 = *(uint128_t *)a2;
        *(uint128_t *)a2 = v_fmuladd32x4(v_fcmp_une32x4(v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_shuffle32x4(v9, v9, 0, 0, 0, 0)), v_fsub32x4(v8, v13), v13);
    }
    v14 = a1->f0x20_64 + 1820;
    if (1.0f > *(float_u *)v14) {
        v15 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)a2);
        a3->vt->vf61(a3, local_98);
        v16 = *(uint32_u *)v14;
        local_a8 = v15;
        local_b8 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15);
        sub_141af86a0(a2, &local_a8, &local_b8, local_98);
    }
    return;
}

uint64_t sub_141af86a0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a4, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    local_28 = *(uint128_t *)a2;
    local_38 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    sub_141574210(a1, &local_28, &local_38, &local_18);
    return (uint64_t)&local_18;
}

void sub_141af8700(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    void *v1, *v5;
    uint8_t v2, v3, v6;
    uint32_t v4;
    uint64_t local_50;

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1842) != 1), 1)) {
        return;
    }
    a1->f0xa48_32 = 0xbf800000;
    a1->f0xa78_32 = 0xbf800000;
    a1->f0xaa8_32 = 0xbf800000;
    if ((a1->f0x1088_8 & 0x20) == 0 || a1->f0x1050_32 != 0) {
        v1 = ((char *)((void *)a1)) + 2576;
        v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)&local_50))->ctor_2(a2, v2, 0);
        local_50 = (uint64_t)&g_14669b0e0;
        ((void (*)(FD_ANYARGS))sub_1456b7570)(v1, &local_50, 0, 0);
        v3 = a1->f0x1088_8 & 0x20;
        v4 = a1->f0x1050_32;
        a1->f0xae8_32 = 0xbf800000;
        a1->f0xb18_32 = 0xbf800000;
        a1->f0xb48_32 = 0xbf800000;
        if (v3 == 0 || v4 != 0) {
            v5 = ((char *)((void *)a1)) + 2736;
            v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
            ((struct class_146698b00 *)((struct class_146698b00 *)&local_50))->ctor_2(a2, v6, 1);
            local_50 = (uint64_t)&g_14669b0e0;
            ((void (*)(FD_ANYARGS))sub_1456b7570)(v5, &local_50, 0, 1);
        }
    } else {
        a1->f0xae8_32 = 0xbf800000;
        a1->f0xb18_32 = 0xbf800000;
        a1->f0xb48_32 = 0xbf800000;
    }
    return;
}

void sub_141af8840(struct class_146697800 *a1, struct class_1466998a0 *a2, struct s_141af9180_2 *a3)
{
    void *v1, *v4;
    struct s_141af8840_32 *v2;
    uint32_t v3, v13, v23;
    uint64_t v5, v10, v11;
    struct s_141af8840_33 *v6;
    uint8_t v7;
    struct s_141af8bf0_1 *v8;
    uint128_t v9, v15, v16, v17, v18, v19, v20;
    struct s_141af8bf0_1 *v12;
    struct s_141af8840_37 *v14;
    struct s_141af8840_35 *v21, *v24;
    struct s_14521d3d0_0 *v22;
    uint64_t local_108;
    uint8_t local_f8[24];
    uint64_t local_e0;

    v1 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 1843) == 1), 0)) {
        sub_141af9180(a1, a2, a3); return;
    }
    if (*(uint8_t *)(((char *)(v1)) + 1841) == 1) {
        v2 = (struct s_141af8840_32 *)a1->f0xf40_64;
        v3 = v2->f0x78c_32;
        v4 = ((char *)((void *)v2)) + 560;
        v5 = sub_1415707e0(((struct s_140a584c0_0 *)(v4)), v3);
        v6 = (struct s_141af8840_33 *)sub_1412eed00(((struct s_140a584c0_0 *)(v4)), (uint32_t)v5);
        v7 = a1->f0x60_8;
        if (__builtin_expect(!!(v6->f0x20_64 != 0), 0)) {
            if (v7 > 1) {
                v8 = ((struct s_141af8bf0_1 *)(*(ptr_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v4)), v3 + 1) + 32)));
                v9 = 0;
                v10 = (uint64_t)local_f8;
                v11 = (uint64_t)&local_e0;
                v12 = NULL;
                goto L_b13;
            }
        } else {
            if (v7 > 1) goto L_b6;
            v13 = (uint32_t)v5 + 1;
            if (v13 == (uint32_t)sub_14013d470(v2->f0x24c_32)) goto L_b6;
            if (*(uint64_u *)(sub_1412eed00(((struct s_140a584c0_0 *)(v4)), v13) + 32) == 0) goto L_b6;
        }
        v8 = ((struct s_141af8bf0_1 *)(*(ptr_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v4)), v3) + 32)));
        v14 = (struct s_141af8840_37 *)sub_1415707a0(((struct s_140a584c0_0 *)(v4)), v3 + 1);
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            v12 = NULL;
        } else {
            v12 = (struct s_141af8bf0_1 *)v14->f0x20_64;
        }
        v15 = (uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1)));
        v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_fround_rdn32x4(v16);
        v18 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v17, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v16, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v17) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v18), v20, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v20, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = (uint64_t)&local_108;
        v11 = (uint64_t)&local_e0;
    L_b13:
        *(uint128_t *)v10 = v9;
        ((struct class_14669b6b0 *)((struct class_14669b6b0 *)v11))->ctor(((void *)(v10)), v8, v12);
        v21 = (struct s_141af8840_35 *)a1->f0xf60_64;
        if (v21 == NULL || v21->f0x28_64 != *(uint64_u *)(*(uint64_u *)&g_149fec590 + 40)) {
            v22 = (struct s_14521d3d0_0 *)sub_144f97130(64);
            if (__builtin_expect(!!(v22 == NULL), 0)) {
                sub_140433170(&local_108);
            } else {
                sub_14521d3d0(v22, ((struct s_140075a70_38 *)(*(uint64_u *)&g_149fec590)), 0, 0, 1);
                sub_1400f2130(&local_108, v22);
                v21 = (struct s_141af8840_35 *)a1->f0xf60_64;
            }
            a1->f0xf60_64 = local_108;
            if (__builtin_expect(!!(v21 != NULL), 0)) {
                v23 = atomic_add32((uint64_t)&v21->f0x30_32, 0xffffffff);
                if (v23 == 1) {
                    sub_144e3f350(v21);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 64);
                }
            }
            v21 = (struct s_141af8840_35 *)a1->f0xf60_64;
        }
        sub_141af8cc0(((struct class_146209118 *)(&local_e0)), ((struct s_141af8cc0_1 *)(v21)));
        local_e0 = (uint64_t)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(&local_e0)));
    }
L_b6:
    v24 = (struct s_141af8840_35 *)a1->f0xf60_64;
    if (v24 != NULL) {
        sub_141af9180(a1, a2, v24);
    }
    return;
}

void class_14669b6b0::ctor(void *a2, struct s_141af8bf0_1 *a3, struct s_141af8bf0_1 *a4)
{
    uint128_t v1;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    this->vt = ((struct class_14669b6b0_vtbl *)((void *)&g_14669b6b0));
    if (__builtin_expect(!!(a3 != NULL && a4 != NULL), 1)) {
        sub_141af8bf0(this, a3);
        sub_141af8c30(this, *(uint32_u *)a2, a4); return;
    }
    if (a3 != NULL) {
        sub_141af8bf0(this, a3);
        v1 = insert128(0x3f800000, as_u32(1.0f - *(float_u *)a2), 0, 32);
    } else {
        if (a4 == NULL) {
            sub_144938d20(this); return;
        }
        sub_141af8bf0(this, a4);
        v1 = *(uint32_u *)a2;
    }
    sub_145838390(this, v1); return;
}

struct class_14669b6b0 *sub_141af8bf0(struct class_14669b6b0 *a1, struct s_141af8bf0_1 *a2)
{
    *(v256_u *)(((char *)((void *)a1)) + 24) = *(v256_u *)(((char *)((void *)a2)) + 24);
    *(v256_u *)(((char *)((void *)a1)) + 56) = *(v256_u *)(((char *)((void *)a2)) + 56);
    *(v256_u *)(((char *)((void *)a1)) + 88) = *(v256_u *)(((char *)((void *)a2)) + 88);
    a1->f0x78_64 = a2->f0x78_64;
    a1->f0x80_32 = a2->f0x80_32;
    return a1;
}

void sub_141af8c30(struct class_14669b6b0 *a1, float a2, struct s_141af8c30_2 *a3)
{
    void *v1, *v5, *v7;
    v256_t v2, v3, v4, v6, v8;
    uint128_t v9;
    float v10;

    v1 = ((char *)((void *)a1)) + 24;
    v2 = *(v256_u *)v1;
    v3 = zext256_32(as_u32(a2));
    v4 = v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0);
    v5 = ((char *)((void *)a1)) + 56;
    v6 = *(v256_u *)v5;
    v7 = ((char *)((void *)a1)) + 88;
    v8 = *(v256_u *)v7;
    *(v256_u *)v1 = v_fmuladd32x8(v4, v_fsub32x8(*(v256_u *)(((char *)((void *)a3)) + 24), v2), v2);
    *(v256_u *)v5 = v_fmuladd32x8(v4, v_fsub32x8(*(v256_u *)(((char *)((void *)a3)) + 56), v6), v6);
    *(v256_u *)v7 = v_fmuladd32x8(v4, v_fsub32x8(*(v256_u *)(((char *)((void *)a3)) + 88), v8), v8);
    v9 = a1->f0x78_64;
    a1->f0x78_64 = v_fmuladd32x4(v_fsub32x4((uint128_t)a3->f0x78_64, v9), trunc128_256(v4), v9);
    v10 = a1->f0x80_f32;
    a1->f0x80_f32 = f32_fma(a2, a3->f0x80_f32 - v10, v10);
    return;
}

void sub_141af8cc0(struct class_146209118 *a1, struct s_141af8cc0_1 *a2)
{
    struct s_141af8cc0_32 *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15,
        *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27;

    v1 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v1->f0x0_64)), v1->f0x30_32, 0xc68a48f6, 0x367a0ca7, a1->f0x18_32);
    v2 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v2->f0x0_64)), v2->f0x30_32, 0xc68a48f6, 0xf9ccfe8f, a1->f0x1c_32);
    v3 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v3->f0x0_64)), v3->f0x30_32, 0xc68a48f6, 0x61db0feb, a1->f0x20_32);
    v4 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v4->f0x0_64)), v4->f0x30_32, 0xc68a48f6, 0x8fe483ab, a1->f0x24_32);
    v5 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v5->f0x0_64)), v5->f0x30_32, 0xc68a48f6, 0x755279f8, a1->f0x28_32);
    v6 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v6->f0x0_64)), v6->f0x30_32, 0xc68a48f6, 0x327785df, a1->f0x2c_32);
    v7 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v7->f0x0_64)), v7->f0x30_32, 0xc68a48f6, 0x7c283247, a1->f0x30_32);
    v8 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v8->f0x0_64)), v8->f0x30_32, 0xc68a48f6, 0x8779ca7b, a1->f0x34_32);
    v9 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v9->f0x0_64)), v9->f0x30_32, 0xc68a48f6, 0xaf007df, a1->f0x38_32);
    v10 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v10->f0x0_64)), v10->f0x30_32, 0xc68a48f6, 0x393021b, a1->f0x3c_32);
    v11 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v11->f0x0_64)), v11->f0x30_32, 0xc68a48f6, 0x7a87e37d, a1->f0x40_32);
    v12 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v12->f0x0_64)), v12->f0x30_32, 0xc68a48f6, 0x95e6247, a1->f0x44_32);
    v13 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v13->f0x0_64)), v13->f0x30_32, 0xc68a48f6, 0xfcb2fac4, a1->f0x48_32);
    v14 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v14->f0x0_64)), v14->f0x30_32, 0xc68a48f6, 0x46f33b05, a1->f0x4c_32);
    v15 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v15->f0x0_64)), v15->f0x30_32, 0xc68a48f6, 0xefc4120f, a1->f0x50_32);
    v16 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v16->f0x0_64)), v16->f0x30_32, 0xc68a48f6, 0xd02d6d1d, a1->f0x54_32);
    v17 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v17->f0x0_64)), v17->f0x30_32, 0xc68a48f6, 0xea9925d2, a1->f0x58_32);
    v18 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v18->f0x0_64)), v18->f0x30_32, 0xc68a48f6, 0x1bd08799, a1->f0x5c_32);
    v19 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v19->f0x0_64)), v19->f0x30_32, 0xc68a48f6, 0x9c0826c, a1->f0x60_32);
    v20 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v20->f0x0_64)), v20->f0x30_32, 0xc68a48f6, 0x44fbbd5d, a1->f0x64_32);
    v21 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v21->f0x0_64)), v21->f0x30_32, 0xc68a48f6, 0x2c1b0685, a1->f0x68_32);
    v22 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v22->f0x0_64)), v22->f0x30_32, 0xc68a48f6, 0xee6a3d63, a1->f0x6c_32);
    v23 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v23->f0x0_64)), v23->f0x30_32, 0xc68a48f6, 0xef452308, a1->f0x70_32);
    v24 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v24->f0x0_64)), v24->f0x30_32, 0xc68a48f6, 0x3dd3feb2, a1->f0x74_32);
    v25 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v25->f0x0_64)), v25->f0x30_32, 0xc68a48f6, 0xed8e75d2, a1->f0x78_32);
    v26 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v26->f0x0_64)), v26->f0x30_32, 0xc68a48f6, 0xf848c288, a1->f0x7c_32);
    v27 = (struct s_141af8cc0_32 *)a2->f0x8_64;
    sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v27->f0x0_64)), v27->f0x30_32, 0xc68a48f6, 0xd9a03f60, a1->f0x80_32);
    return;
}

void sub_141af9180(struct class_146697800 *a1, struct class_1466998a0 *a2, struct s_141af9180_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v48,
        v49, v50, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v84, v86, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103;
    struct s_141af9180_34 *v2;
    struct s_144efb860_0 *v13;
    uint8_t v16;
    float v28, v36, v87, v116, v117, v118, v119, v120;
    struct s_141af9180_36 *v37, *v52;
    struct s_141af9180_37 *v45, *v46, *v47, *v51, *v78, *v79, *v80, *v81, *v82, *v83, *v104, *v105, *v106,
        *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v115;
    void *v77, *v88, *v89, *v91;
    struct s_141af9180_38 *v85;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[32];
    uint8_t local_158[16];
    uint8_t local_138[48];
    uint128_t local_f8;
    uint128_t local_e8;

    if ((int8_t)a1->f0x1084_8 <= -1) {
        if (a1->f0x60_8 <= 1) {
            a2->vt->vf22(a2, local_158);
            if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
                v1 = *(uint128_t *)local_158;
            } else {
                v2 = (struct s_141af9180_34 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
                v3 = v2->f0x40_32;
                v4 = v2->f0x44_32;
                v5 = v2->f0x48_32;
                a2->vt->vf17(a2, local_138);
                v6 = *(uint128_t *)local_138;
                v7 = *(uint128_t *)&local_138[32];
                v8 = *(uint128_t *)&local_138[16];
                v9 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
                v10 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
                v1 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v9, v10, 0, 4, 1, 5), v_shuffle32x4(v3, v3, 0, 0, 0, 0))))), *(uint128_u *)local_158);
            }
            v11 = (uint32_t)-(int32_t)(a1->f0x60_8 == 0);
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            a2->vt->vf60(a2, &local_e8);
            v13 = ((struct class_146696f80 *)(*(ptr_u *)(a2->f0x3b30_64 + 8)));
            v14 = v_shuffle32x4(v_fmul32x4(v1, local_e8), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            *(uint128_t *)&local_178[16] = v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v16 = *(uint8_t *)(sub_144f62e80(v13) + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_158))->ctor_2(a2, v16, 0);
            *(ptr_u *)local_158 = (void *)&g_14669b0e0;
            sub_144e48af0(((struct s_14212dc80_1 *)(local_158)), &local_f8);
            a2->vt->vf17(a2, local_138);
            v17 = (uint32_t)v1;
            v18 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)&local_138[16], v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)local_138)));
            v19 = v_fmul32x4(v18, v18);
            v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = rsqrtps(v21);
            v23 = local_f8;
            v24 = rcpps(v23);
            v25 = rcpps(u128(0x3f4000003f400000, 0x3f4000003f400000));
            v26 = v_fneg32x4(v25);
            v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21), v_fmuladd32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), u128(0x3e8000003e800000, 0x3e8000003e800000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, u128(0x3f4000003f400000, 0x3f4000003f400000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v25, v26)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1))));
            v29 = v_fround_rdn32x4(v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0));
            v30 = (uint128_t)as_u32(v28 * 3.1415927f);
            v31 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v29), v_shuffle32x4(v30, v30, 0, 0, 0, 0));
            v32 = v_fmul32x4(v31, v31);
            v33 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v34 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v29) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v31), v33, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v33, v31));
            v35 = v_select32x4(v12, v_fmul32x4(v27, v34), v_fmuladd32x4(v_fneg32x4(v27), v34, u128(0x8000000080000000, 0x8000000080000000)));
            *(uint128_t *)&local_178[16] = v_select32x4(*(uint128_t *)&local_178[16], v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
            v36 = as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1))));
            v37 = (struct s_141af9180_36 *)a1->f0x20_64;
            v38 = v_fround_rne32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0));
            v39 = (uint128_t)as_u32(v36 * 3.1415927f);
            v40 = v_fmuladd32x4(v38, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
            v41 = v_fmul32x4(v40, v40);
            v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v43 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v38) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v42, v40), v_fmuladd32x4(v_fneg32x4(v40), v42, u128(0x8000000080000000, 0x8000000080000000)));
            v44 = v_select32x4(v12, v_fmul32x4(v27, v43), v_fmuladd32x4(v_fneg32x4(v43), v27, u128(0x8000000080000000, 0x8000000080000000)));
            *(uint32_u *)local_138 = v37->f0x690_32;
            *(uint32_u *)local_158 = v37->f0x694_32;
            *(uint32_u *)local_178 = v37->f0x698_32;
            v45 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v45->f0x0_64)), v45->f0x30_32, 0xc68a48f6, 0x367a0ca7, ((uint64_t)(local_138)));
            v46 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v46->f0x0_64)), v46->f0x30_32, 0xc68a48f6, 0xf9ccfe8f, ((uint64_t)(local_158)));
            v47 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v47->f0x0_64)), v47->f0x30_32, 0xc68a48f6, 0x61db0feb, ((uint64_t)(local_178)));
            v48 = *(uint32_u *)local_178;
            v49 = *(uint32_u *)local_158;
            v50 = *(uint32_u *)local_138;
            *(uint128_t *)(((char *)((void *)a1)) + 3488) = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v44, v_fmul32x4(0x3e860a92, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v_fmul32x4(v_fmul32x4(0xbedf66f3, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(uint128_u *)&local_178[16]), 0, 4, 1, 5), v_fmul32x4(v44, v_fmul32x4(u128(0xbe860a92be860a92, 0xbe860a92be860a92), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)))), 0, 4, 1, 5);
        }
        v51 = (struct s_141af9180_37 *)a3->f0x8_64;
        if ((uint8_t)sub_141af9ef0(((void *)(a3->f0x0_64)), ((void *)(v51->f0x0_64)), v51->f0x30_32, local_158) != 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 3616) = insert128(v_shuffle32x4(*(uint128_t *)local_158, (uint128_t)*(uint32_u *)&local_158[4], 0, 4, 2, 3), *(uint64_u *)&local_158[8], 64, 64);
        }
        v52 = (struct s_141af9180_36 *)a1->f0x20_64;
        if (__builtin_expect(!!(v52->f0x731_8 != 1), 0)) {
            v53 = *(uint128_t *)(((char *)((void *)a1)) + 3616);
            if (a1->f0x60_8 <= 1) {
                v54 = *(uint128_t *)(((char *)((void *)a1)) + 3488);
                v55 = v_fmul32x4(v54, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v56 = (v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v57 = v_ftosi_rtz32x4(v_fadd32x4(v55, v56));
                v58 = v_sitof32x4(v57);
                v59 = v_fmuladd32x4(v58, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v54, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v60 = v_fmul32x4(v59, v59);
                v61 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
                v62 = v57 & u128(0x100000001, 0x100000001);
                v63 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v64 = v_select32x4(v_eq32x4(v62, 0), v61, v63);
                v65 = v_select32x4(v_sub32x4(0, v62), v61, v63);
                v66 = v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
                v67 = v_select32x4(v_eq32x4(v_sub32x4(v57, v_eq32x4(v56, v56)) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
                v68 = (uint32_t)v66;
                v69 = (uint32_t)v67;
                v70 = v_shuffle32x4(v66, v67, 2, 2, 6, 6);
                v71 = v_shuffle32x4(v67, v66, 2, 2, 6, 6);
                v72 = (uint32_t)v53;
                v73 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v66, v67, 1, 1, 5, 5), v_shuffle32x4(v69, v69, 0, 0, 0, 0)), v_shuffle32x4(v70, v70, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v67, v66, 1, 1, 5, 5)), v_shuffle32x4(v71, v71, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
                v74 = v73 ^ u128(0x8000000080000000, 0x8000000080000000);
                v75 = v_shuffle32x4(v74, v73, 0, 5, 2, 7);
                v76 = v_shuffle32x4(v74, v73, 4, 1, 2, 7);
                v53 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v76, v76, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle64x2(v73, v74, 1, 2), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 3, 2, 5, 4), v_fmul32x4(v73, v_shuffle32x4(v53, v53, 3, 3, 7, 7)))));
            }
            v77 = ((char *)((void *)a1)) + 2896;
            if (a1->f0xb78_f32 >= 0.0f) {
                sub_141b030b0(((struct s_141b030b0_0 *)(v77)), local_138);
                *(uint128_t *)v77 = *(uint128_t *)local_138;
            } else {
                *(uint128_t *)v77 = v53;
            }
            *(uint128_t *)(((char *)((void *)a1)) + 2912) = v53;
            a1->f0xb78_64 = 0x40c90fdb00000000;
            v78 = (struct s_141af9180_37 *)a3->f0x8_64;
            if ((uint8_t)sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v78->f0x0_64)), v78->f0x30_32, 0xc68a48f6, 0x56da2e02, ((uint64_t)(&local_17c))) != 0) {
                sub_145936f80(((struct s_145936f80_0 *)(((char *)((void *)a1)) + 4040)), local_17c, 0.0);
            }
            v79 = (struct s_141af9180_37 *)a3->f0x8_64;
            if ((uint8_t)sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v79->f0x0_64)), v79->f0x30_32, 0xc68a48f6, 0x5fb2438b, ((uint64_t)(&local_180))) != 0) {
                a1->f0x1018_f32 = as_f32(local_180) * 1.5707964f;
            }
            v80 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v80->f0x0_64)), v80->f0x30_32, 0xc68a48f6, 0x2d658941, ((uint64_t)(((char *)((void *)a1)) + 4124)));
            v81 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v81->f0x0_64)), v81->f0x30_32, 0xc68a48f6, 0xaff7d166, ((uint64_t)(((char *)((void *)a1)) + 4128)));
            v82 = (struct s_141af9180_37 *)a3->f0x8_64;
            if ((uint8_t)sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v82->f0x0_64)), v82->f0x30_32, 0xc68a48f6, 0xcfea0a82, ((uint64_t)(&local_184))) != 0) {
                *(uint32_u *)(a1->f0xf40_64 + 300) = local_184;
            }
            v83 = (struct s_141af9180_37 *)a3->f0x8_64;
            if ((uint8_t)sub_144a7c960(((void *)(a3->f0x0_64)), ((void *)(v83->f0x0_64)), v83->f0x30_32, ((struct s_14001b020_1 *)(local_178))) != 0) {
                v84 = *(uint64_u *)local_178;
                v85 = (struct s_141af9180_38 *)a1->f0xf40_64;
                v86 = v_shuffle32x4(v84, v84, 0, 1, 4, 4);
                v87 = v85->f0x128_f32;
                if (v87 >= 0.0f) {
                    v88 = (void *)v85->f0x120_64;
                    if (v88 != NULL) {
                        v87 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v88, 1))(v88));
                    }
                    v89 = ((char *)((void *)v85)) + 256;
                    v90 = *(uint128_t *)v89;
                    *(uint128_t *)v89 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v87), (uint128_t)as_u32(v87), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)v85)) + 272), v90), v90);
                } else {
                    *(uint128_t *)(((char *)((void *)v85)) + 256) = v86;
                }
                *(uint128_t *)(((char *)((void *)v85)) + 272) = v86;
                v85->f0x128_32 = 0;
            }
            if ((uint8_t)sub_140276e60(a3, 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_138)), 1) != 0) {
                v91 = ((char *)((void *)a1)) + 3088;
                v92 = *(uint128_t *)v91;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v92, 0)) & 7) == 0) {
                    v92 = v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 3440), v_fmuladd32x4(0, *(uint128_t *)(((char *)((void *)a1)) + 3408), *(uint128_u *)(((char *)((void *)a1)) + 3424)));
                    a1->f0x1084_8 = a1->f0x1084_8 | 4;
                }
                v93 = *(uint128_t *)local_138;
                v94 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
                v95 = v_fneg32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7));
                v96 = v_fmuladd32x4(v95, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v94, v_shuffle32x4(v92, v92, 2, 0, 5, 7)));
                v97 = v_fadd32x4(v96, v96);
                v98 = *(uint32_u *)&local_138[12];
                v99 = v_fadd32x4(v_fmuladd32x4(v97, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v92), v_fmuladd32x4(v95, v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v94)));
                v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = rsqrtps(v102);
                *(uint128_t *)v91 = v_fmul32x4(v99, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103));
                *(uint128_t *)(((char *)((void *)a1)) + 3248) = *(uint128_t *)&local_138[16];
            }
            sub_144938d60(((struct s_14005feb0_0 *)(a1->f0xf40_64)), ((struct s_1403cf390_35 *)(((char *)((void *)v52)) + 24)), a3);
            v104 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_144365120(((struct s_14133ea40_0 *)(((char *)((void *)a1)) + 1296)), v52->f0xc8_32, ((void *)(a3->f0x0_64)), ((void *)(v104->f0x0_64)), v104->f0x30_32);
        } else {
            v105 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v105->f0x0_64)), v105->f0x30_32, 0xc68a48f6, 0x8c50eb72, ((uint64_t)(((char *)((void *)a1)) + 4136)));
            v106 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v106->f0x0_64)), v106->f0x30_32, 0xc68a48f6, 0xfb46d926, ((uint64_t)(((char *)((void *)a1)) + 4132)));
            v107 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v107->f0x0_64)), v107->f0x30_32, 0xc68a48f6, 0x8cc3f1b, ((uint64_t)(((char *)((void *)a1)) + 4144)));
            v108 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v108->f0x0_64)), v108->f0x30_32, 0xc68a48f6, 0x9f82efda, ((uint64_t)(((char *)((void *)a1)) + 4140)));
            v109 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v109->f0x0_64)), v109->f0x30_32, 0xc68a48f6, 0x8b3f8df5, ((uint64_t)(((char *)((void *)a1)) + 4148)));
            v110 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v110->f0x0_64)), v110->f0x30_32, 0xc68a48f6, 0x97e7f95e, a1->f0xf40_64 + 1920);
            v111 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v111->f0x0_64)), v111->f0x30_32, 0xc68a48f6, 0xb33bfc65, a1->f0xf40_64 + 1924);
            v112 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v112->f0x0_64)), v112->f0x30_32, 0xc68a48f6, 0x2d658941, ((uint64_t)(((char *)((void *)a1)) + 4124)));
            v113 = (struct s_141af9180_37 *)a3->f0x8_64;
            sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v113->f0x0_64)), v113->f0x30_32, 0xc68a48f6, 0xaff7d166, ((uint64_t)(((char *)((void *)a1)) + 4128)));
            v114 = (struct s_141af9180_37 *)a3->f0x8_64;
            if ((uint8_t)sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v114->f0x0_64)), v114->f0x30_32, 0xc68a48f6, 0x56da2e02, ((uint64_t)(local_138))) != 0) {
                sub_145936f80(((struct s_145936f80_0 *)(((char *)((void *)a1)) + 4040)), *(uint32_u *)local_138, 0.0);
            }
            v115 = (struct s_141af9180_37 *)a3->f0x8_64;
            if ((uint8_t)sub_140005d30(((void *)(a3->f0x0_64)), ((void *)(v115->f0x0_64)), v115->f0x30_32, 0xc68a48f6, 0x5fb2438b, ((uint64_t)(local_178))) != 0) {
                a1->f0x1018_f32 = *(float_u *)local_178 * 1.5707964f;
            }
        }
    }
    v116 = a1->f0x40_f32;
    if (0.0f >= v116) {
        return;
    }
    v117 = a1->f0xfd8_f32;
    if (!(v117 >= 0.0f)) {
        return;
    }
    v118 = a1->f0xfdc_f32;
    v119 = as_f32((uint32_t)-(int32_t)!(v118 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0xfc8_f32 - a1->f0xfcc_f32) & 0x7fffffff) / v118));
    if (!(v119 > 0.0f)) {
        v120 = 1.0f;
    } else {
        v120 = f32_min_x86(v116 / v119 + v117, 1.0f);
    }
    a1->f0xfd8_f32 = v120;
    return;
}

int8_t sub_141af9ef0(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;
    void *v3;

    v1 = ((uint64_t)(sub_1401cfe60(a2, a3, 0xc68a48f6, 0xf7f7c27b)));
    if (v1 != 0) {
        v2 = *(uint16_u *)(((char *)(a2)) + (uint64_t)((uint32_t)((v1 - (uint64_t)a2) >> 2) * 0xaaaaaaab) * 12 + 10);
        v3 = ((char *)(a1)) + (v2 << 2);
        if (*(uint32_u *)v3 != -1) {
            *(uint128_u *)a4 = *(uint128_u *)v3;
            return 1;
        }
    }
    return 0;
}

void sub_141af9f50(struct class_146697800 *a1, struct s_141af9f50_1 *a2)
{
    struct s_141af9f50_35 *v1;
    struct s_141af9f50_33 *v2, *v3, *v10, *v14, *v18, *v22, *v26, *v30;
    uint32_t v4, v5, v6, v7;
    struct class_1463ce850 *v8;
    struct s_141af9f50_32 *v9, *v13, *v17, *v21, *v25, *v29;
    struct s_141af9f50_34 *v11, *v15, *v19, *v23, *v27, *v31;
    struct class_1463ce850 *v12;
    struct class_1463ce850 *v16;
    struct class_1463ce850 *v20;
    struct class_1463ce850 *v24;
    struct class_1463ce850 *v28;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0xf58_64 == 0), 0)) {
        v1 = (struct s_141af9f50_35 *)sub_144f97130(72);
        if (v1 != NULL) {
            sub_144f92480(v1);
        }
        sub_1403706f0(v1, 0xc68a48f6, 0x2fbf1b78, 0);
        sub_1403706f0(v1, 0xc68a48f6, 0xb54c7461, 0);
        sub_1403706f0(v1, 0xc68a48f6, 0x7e6d366e, 0);
        sub_1403706f0(v1, 0xc68a48f6, 0x495f692d, 0);
        sub_1403706f0(v1, 0xc68a48f6, 0x9b50ec17, 0);
        sub_1403706f0(v1, 0xc68a48f6, 0x5090277d, 0);
        v2 = (struct s_141af9f50_33 *)sub_144f97130(64);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = (struct s_141af9f50_33 *)a1->f0xf58_64;
            if (v3 == NULL) {
                v2 = NULL;
                goto L_b21;
            }
        } else {
            sub_14521d3d0(v2, v1, 0, 0, 1);
            v3 = (struct s_141af9f50_33 *)a1->f0xf58_64;
            if (v3 == v2) goto L_b21;
            v4 = atomic_add32((uint64_t)&v2->f0x30_32, 1);
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                a1->f0xf58_64 = (uint64_t)v2;
                goto L_b21;
            }
        }
        v5 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v5 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
            a1->f0xf58_64 = (uint64_t)v2;
        } else {
            a1->f0xf58_64 = (uint64_t)v2;
        }
    L_b21:
        v6 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
        if (__builtin_expect(!!(v6 == 1), 0)) {
            sub_144e3f350(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        }
        v7 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
        if (v7 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v1)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
        }
    }
    v8 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v8->vt->vf61(v8, &local_4c, 0x2fbf1b78);
    v9 = (struct s_141af9f50_32 *)a2->f0x8_64;
    if ((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v9->f0x0_64)), v9->f0x30_32, 0x98e1750c, local_4c, ((uint64_t)(&local_48))) != 0) {
        v10 = (struct s_141af9f50_33 *)a1->f0xf58_64;
        local_38 = local_48;
        v11 = (struct s_141af9f50_34 *)v10->f0x8_64;
        sub_140473180(((void *)(v10->f0x0_64)), ((void *)(v11->f0x0_64)), v11->f0x30_32, 0xc68a48f6, 0x2fbf1b78, ((uint64_t)(&local_38)));
    }
    v12 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v12->vt->vf61(v12, &local_4c, 0xb54c7461);
    v13 = (struct s_141af9f50_32 *)a2->f0x8_64;
    if ((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v13->f0x0_64)), v13->f0x30_32, 0x98e1750c, local_4c, ((uint64_t)(&local_48))) != 0) {
        v14 = (struct s_141af9f50_33 *)a1->f0xf58_64;
        local_38 = local_48;
        v15 = (struct s_141af9f50_34 *)v14->f0x8_64;
        sub_140473180(((void *)(v14->f0x0_64)), ((void *)(v15->f0x0_64)), v15->f0x30_32, 0xc68a48f6, 0xb54c7461, ((uint64_t)(&local_38)));
    }
    v16 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v16->vt->vf61(v16, &local_4c, 0x7e6d366e);
    v17 = (struct s_141af9f50_32 *)a2->f0x8_64;
    if ((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v17->f0x0_64)), v17->f0x30_32, 0x98e1750c, local_4c, ((uint64_t)(&local_48))) != 0) {
        v18 = (struct s_141af9f50_33 *)a1->f0xf58_64;
        local_38 = local_48;
        v19 = (struct s_141af9f50_34 *)v18->f0x8_64;
        sub_140473180(((void *)(v18->f0x0_64)), ((void *)(v19->f0x0_64)), v19->f0x30_32, 0xc68a48f6, 0x7e6d366e, ((uint64_t)(&local_38)));
    }
    v20 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v20->vt->vf61(v20, &local_4c, 0x495f692d);
    v21 = (struct s_141af9f50_32 *)a2->f0x8_64;
    if ((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v21->f0x0_64)), v21->f0x30_32, 0x98e1750c, local_4c, ((uint64_t)(&local_48))) != 0) {
        v22 = (struct s_141af9f50_33 *)a1->f0xf58_64;
        local_38 = local_48;
        v23 = (struct s_141af9f50_34 *)v22->f0x8_64;
        sub_140473180(((void *)(v22->f0x0_64)), ((void *)(v23->f0x0_64)), v23->f0x30_32, 0xc68a48f6, 0x495f692d, ((uint64_t)(&local_38)));
    }
    v24 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v24->vt->vf61(v24, &local_4c, 0x9b50ec17);
    v25 = (struct s_141af9f50_32 *)a2->f0x8_64;
    if ((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v25->f0x0_64)), v25->f0x30_32, 0x98e1750c, local_4c, ((uint64_t)(&local_48))) != 0) {
        v26 = (struct s_141af9f50_33 *)a1->f0xf58_64;
        local_38 = local_48;
        v27 = (struct s_141af9f50_34 *)v26->f0x8_64;
        sub_140473180(((void *)(v26->f0x0_64)), ((void *)(v27->f0x0_64)), v27->f0x30_32, 0xc68a48f6, 0x9b50ec17, ((uint64_t)(&local_38)));
    }
    v28 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v28->vt->vf61(v28, &local_4c, 0x5090277d);
    v29 = (struct s_141af9f50_32 *)a2->f0x8_64;
    if ((uint8_t)sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v29->f0x0_64)), v29->f0x30_32, 0x98e1750c, local_4c, ((uint64_t)(&local_48))) != 0) {
        v30 = (struct s_141af9f50_33 *)a1->f0xf58_64;
        local_38 = local_48;
        v31 = (struct s_141af9f50_34 *)v30->f0x8_64;
        sub_140473180(((void *)(v30->f0x0_64)), ((void *)(v31->f0x0_64)), v31->f0x30_32, 0xc68a48f6, 0x5090277d, ((uint64_t)(&local_38)));
    }
    return;
}

void sub_141afa3f0(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    void *v1;
    struct s_141afa3f0_33 *v2;
    uint64_t v3;
    struct s_141afa3f0_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v54;
    struct s_141afa3f0_35 *v23;
    float v50, v51, v52, v53;

    v1 = (void *)(a1->f0xf40_64 + 560);
    sub_141be0e00(((struct s_14036ec40_0 *)(a1)), a2, 0, 0);
    v2 = (struct s_141afa3f0_33 *)sub_141afa8e0(a1);
    v3 = sub_1415707e0(((struct s_140a584c0_0 *)(v1)), *(uint32_u *)(a1->f0xf40_64 + 1932));
    v4 = (struct s_141afa3f0_34 *)sub_1412eed00(((struct s_140a584c0_0 *)(v1)), (uint32_t)v3);
    v5 = v4->f0x6c_32;
    v6 = (uint128_t)as_u32(v4->f0x6c_f32 * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v9, v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    v17 = v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0);
    v18 = v4->f0x48_64;
    v19 = v_fmul32x4(v18, v18);
    v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = rsqrtps(v21);
    v2->f0x30_64 = v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v17, v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5));
    v23 = (struct s_141afa3f0_35 *)sub_141afa8f0(a1);
    if (v23 == NULL) {
        return;
    }
    v24 = v4->f0x48_64;
    v25 = v_fmul32x4(v24, v24);
    v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = rsqrtps(v27);
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28);
    if (__builtin_expect(!!(a1->f0x60_8 == 2 && 0.1f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)) & as_u32(as_f32((uint32_t)v29) * as_f32((uint32_t)v27)))), 0)) {
        v23->f0x39_8 = 0;
    } else {
        v23->f0x39_8 = 1;
        v30 = (uint128_t)as_u32(v4->f0x6c_f32 * 0.63661975f);
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = v4->f0x6c_32;
        v33 = v_ftosi_rtz32x4(v_fadd32x4(v31, (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v34 = v_sitof32x4(v33);
        v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v_fmuladd32x4(v_fmul32x4(v35, v36), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
        v39 = v33 & u128(0x100000001, 0x100000001);
        v40 = v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0);
        v41 = v_select32x4(v_eq32x4(v39, 0), v38, v37);
        v42 = v_select32x4(v_sub32x4(0, v39), v38, v37);
        v43 = v_select32x4(v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v27), v_fmul32x4(v29, v_shuffle32x4(v24, v24, 0, 1, 4, 4)), v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v40, v40)) & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v40, v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5));
        v44 = (uint32_t)v43;
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = rcpps(v45);
        v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), v_shuffle32x4(v43, v43, 1, 1, 5, 5));
        v48 = rcpps(v47);
        v49 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v50 = as_f32((uint32_t)v_select32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48)), v47));
        v51 = v50 * v50;
        v52 = v51 * v51;
        v53 = f32_fma(v52 * v52 * v50, f32_fma(v51, f32_fma(v51, f32_fma(v51, f32_fma(v51, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v51 * v50, f32_fma(v51, f32_fma(v51, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v49 & (((uint32_t)v47 & 0x80000000) | 0x3fc90fdb)) + v50));
        v54 = v_shuffle32x4(v43, v43, 1, 1, 3, 3);
        v23->f0x34_32 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v54)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v53 + as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v53), 0, 32)));
    }
    return;
}

uint64_t sub_141afa8e0(struct class_146697800 *a1)
{
    return sub_1411ace20(((struct s_14036ec40_0 *)(a1)), 10);
}

uint64_t sub_141afa8f0(struct class_146697800 *a1)
{
    return sub_1415fd070(((struct s_14036ec40_0 *)(a1)), 11, 0);
}

void sub_141afa900(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    a2->vt->vf59(a2, local_108);
    a2->vt->vf17(a2, local_c8);
    v1 = *(uint128_t *)local_108;
    v2 = *(uint128_t *)&local_c8[16];
    v3 = *(uint128_t *)&local_c8[32];
    v4 = *(uint128_t *)local_c8;
    v5 = *(uint128_t *)&local_c8[48];
    v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8);
    v11 = rcpps(v10);
    v12 = v_select32x4(v_fcmp_oeq32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11));
    v13 = v_fmul32x4(v12, *(uint128_u *)&local_108[16]);
    v14 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v3, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_108[48]);
    v15 = v_fmul32x4(v12, v1);
    v16 = v_fmul32x4(v12, *(uint128_u *)&local_108[32]);
    v17 = (uint32_t)v15;
    v18 = (uint32_t)v13;
    *(uint128_t *)(((char *)((void *)a1)) + 3408) = v_fmuladd32x4(v3, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v4)));
    v19 = (uint32_t)v16;
    v20 = (uint32_t)v14;
    v21 = v_fmuladd32x4(v3, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v5)));
    v22 = v_shuffle32x4(v21, v5, 0, 1, 2, 7);
    v23 = v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)(((char *)((void *)a1)) + 3424) = v_shuffle32x4(v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v4))), v23, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 3440) = v_shuffle32x4(v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v4))), v23, 0, 1, 2, 6);
    v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v25 = v_fround_rtz32x4(v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24)));
    v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    *(uint128_t *)(((char *)((void *)a1)) + 3456) = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    return;
}

void sub_141afab80(struct class_146697800 *a1, struct s_141afab80_1 *a2, struct class_1466998a0 *a3)
{
    uint32_t v1, v66, v68, v73;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v70, v74, v76, v77, v78, v79, v80, v81;
    uint64_t v20, v67, v71, v75, v82, v84;
    uint8_t v65, v69;
    struct s_141afab80_37 *v72;
    struct s_144e1b630_0 *v83;
    uint8_t local_238[48];
    uint128_t local_208;
    uint8_t local_1f8[32];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[28];
    uint8_t local_148[12];
    uint8_t local_138[64];
    uint8_t local_f8[32];

    *(ptr_u *)local_238 = a2;
    *(uint32_u *)&local_238[8] = 0;
    v1 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    *(ptr_u *)local_148 = a2;
    *(uint32_u *)&local_148[8] = v1;
    sub_1408c8940(((struct s_14001cf40_32 *)(local_148)));
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 3264);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 3312);
    v4 = a1->f0xcfc_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fadd32x4(v2, *(uint128_u *)(((char *)((void *)a1)) + 3328));
    *(uint128_t *)&local_238[32] = v2;
    v7 = v_shuffle32x4(v6, *(uint128_u *)&local_238[32], 0, 1, 2, 7);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fadd32x4(v3, v3);
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7));
    v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v7), 0, 1, 2, 7);
    v15 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v16, v9, v_fmul32x4(v11, v5));
    v18 = v_fmuladd32x4(v_fneg32x4(v5), v13, v_fmul32x4(v15, v9));
    v19 = v_fmuladd32x4(v_fneg32x4(v13), v16, v_fneg32x4(v_fmuladd32x4(v15, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        *(uint64_u *)local_1f8 = 0;
        *(uint64_u *)&local_1f8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_1f8[16] = 0;
    } else {
        v20 = VCALL(a2, 30)(a2, v1, v16, v15);
        VCALL(a2, 33)(a2, (uint32_t)v20, local_1f8);
    }
    VCALL(a2, 17)(a2, local_138);
    v21 = *(uint128_t *)&local_138[16];
    v22 = *(uint128_t *)&local_138[32];
    v23 = *(uint128_t *)&local_138[48];
    v24 = v_fadd32x4(v_shuffle32x4(v21, v_shuffle32x4(v22, v21, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = rcpps(v24);
    *(uint128_t *)&local_238[16] = v_sub16x8(v14, v23);
    v26 = v_shuffle32x4(v_fsub32x4(v14, v23), *(uint128_u *)&local_238[16], 0, 1, 2, 7);
    v27 = *(uint128_t *)local_138;
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v26);
    v30 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
    v31 = v_shuffle32x4(v_fmul32x4(v29, v22), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v27, v22, 0, 4, 1, 5);
    v33 = v_shuffle32x4(v_fmul32x4(v27, v29), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v29, v21), 0, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v_shuffle32x4(v27, v22, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v36 = v_shuffle32x4(v32, v30, 0, 4, 1, 5);
    v37 = (uint32_t)v19;
    v38 = v_shuffle32x4(v32, v30, 2, 6, 3, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
    v40 = (uint32_t)v18;
    v41 = v_fmuladd32x4(v35, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
    v42 = (uint32_t)v17;
    v43 = v_fmuladd32x4(v35, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    v44 = v_fmuladd32x4(v35, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
    v45 = v_fadd32x4(v_shuffle32x4(v31, v34, 0, 2, 4, 6), v_shuffle32x4(v31, v34, 1, 3, 5, 7));
    v46 = v_shuffle32x4(v_shuffle32x4(v41, v43, 4, 5, 2, 3), v44, 0, 5, 2, 3);
    v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 4);
    v48 = v_shuffle32x4(v44, v_shuffle32x4(v41, v43, 0, 5, 2, 3), 4, 5, 2, 3);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 6), v_shuffle32x4(v48, v48, 1, 2, 4, 5));
    v50 = v_fadd32x4(v49, v_shuffle32x4(v48, v48, 0, 1, 6, 4));
    v51 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v48, v49), v50, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v52 = (uint32_t)v_fcmp_olt32x4(0, v50);
    v53 = rsqrtps(v51);
    v54 = v_shuffle32x4(v43, v43, 1, 1, 5, 5);
    v55 = v_shuffle32x4(v44, v44, 2, 2, 6, 6);
    v56 = v_shuffle32x4(v_shuffle32x4(v43, v44, 4, 5, 2, 3), v41, 2, 0, 5, 4);
    v57 = (uint32_t)v41;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = v_fadd32x4(v56, v47);
    v60 = v_fsub32x4(v56, v47);
    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v62 = v_shuffle32x4(v59, v60, 4, 1, 2, 3);
    v63 = v_shuffle32x4(v59, v60, 0, 5, 2, 3);
    v64 = (uint32_t)v61;
    *(uint128_t *)local_f8 = v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v_shuffle32x4(v60, v51, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v58, v55) & v_fcmp_olt32x4(v54, v55), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v59, v60, 1, 0, 6, 6), v51, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v58, v54), v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v63, v63, 1, 2), v51, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v62, v62, 0, 2, 5, 4), v51, 4, 1, 2, 3)))));
    *(uint128_t *)&local_f8[16] = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v39, v45, 0, 2, 4, 6), v_shuffle32x4(v39, v45, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25));
    sub_141afb2b0(((struct s_14001cf40_32 *)(local_238)), ((struct s_14007c4d0_32 *)(local_1f8)), ((struct s_14007c4d0_32 *)(local_f8)));
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        return;
    }
    v65 = a1->f0x60_8;
    if (v65 > 1) {
        return;
    }
    v66 = a1->f0xf78_64;
    if ((v66 & 0x82) == 2) {
        return;
    }
    if ((v66 & 1) != 0) {
        return;
    }
    v67 = (uint64_t)v65 ^ 1;
    v68 = 1 - (uint32_t)v67;
    v69 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) - v67 + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_168))->ctor_2(a2, v69, v68);
    *(ptr_u *)local_168 = (void *)&g_14669b0e0;
    ((void (*)(FD_ANYARGS))sub_14161a690)(a1,   &v70);
    v71 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_168[8] + 0x3b30) + 8))));
    v72 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_168[8]));
    v73 = *(uint32_u *)(v71 + ((int64_t)*(int32_u *)&local_168[24] << 2) + 60);
    if (!(v73 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v72->f0x8_64))))) {
        v75 = VCALL(v72, 30)(v72, v73);
        VCALL(v72, 33)(v72, (uint32_t)v75, local_138);
        v74 = *(uint128_t *)&local_138[16];
    } else {
        v74 = 0;
    }
    sub_1403a3a10(a1, &local_178, a3, a2);
    v76 = local_178;
    sub_144e48af0(((struct s_14212dc80_1 *)(local_168)), &local_208);
    if ((a1->f0xf78_8 & 1) != 0) {
        v77 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v78 = (uint32_t)v70;
        v77 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), 0, u128(0x3f7851ec3f7851ec, 0x3f7851ec3f7851ec));
    }
    v79 = v_fmul32x4(v77, local_208);
    local_1b8 = 0;
    local_1a8 = v_fsub32x4(v76, v74);
    local_1c8 = v79;
    local_1d8 = 0;
    sub_141afb200(&local_188, &local_1a8, &local_1b8, &local_1c8, ((uint64_t)(&local_1d8)));
    v80 = local_188;
    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0) {
        v81 = 0;
    } else {
        v82 = VCALL(a2, 30)(a2, 0, &local_1b8, &local_1c8);
        VCALL(a2, 33)(a2, (uint32_t)v82, local_138);
        v81 = *(uint128_t *)&local_138[16];
    }
    v83 = ((struct class_146696f80 *)(*(ptr_u *)local_238));
    v84 = *(uint32_u *)&local_238[8];
    local_198 = v_fadd32x4(v_fsub32x4(v76, v_fadd32x4(v74, v80)), v81);
    sub_144e1b630(v83, v84, &local_198);
    return;
}

void sub_141afb200(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    v7 = rcpps(v6);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v6, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))), *(uint128_u *)a5, v_fmul32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v6, *(uint128_u *)a3), *(uint128_u *)a4), v1), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7)));
    return;
}

void sub_141afb2b0(struct s_141afb2b0_0 *a1, struct s_141afb2b0_1 *a2, struct s_141afb2b0_2 *a3)
{
    struct s_141afb2b0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint64_t v5, v6;
    uint8_t local_88[32];

    v1 = (struct s_141afb2b0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v3 = 0;
        v4 = u128(0x3f80000000000000, 0x0);
        v5 = v2;
    } else {
        v6 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 33)(v1, (uint32_t)v6, local_88);
        v1 = (struct s_141afb2b0_32 *)a1->f0x0_64;
        v3 = *(uint128_t *)&local_88[16];
        v4 = *(uint128_t *)local_88;
        v5 = a1->f0x8_32;
    }
    v7 = v_fsub32x4(v3, *(uint128_u *)(((char *)((void *)a2)) + 16));
    v8 = *(uint128_t *)a2;
    v9 = v_shuffle32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v11 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v12 = v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v10));
    v13 = v_fadd32x4(v12, v12);
    v14 = a2->f0x4_32;
    v15 = a2->f0xc_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = a2->f0x8_32;
    v18 = v_fadd32x4(v_fmuladd32x4(v16, v13, v7), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10)));
    v19 = a2->f0x0_32;
    v20 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = v_shuffle32x4(v20, v4, 0, 5, 2, 7);
    v22 = v_shuffle32x4(v20, v4, 4, 1, 2, 7);
    v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v22, v22, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle64x2(v4, v20, 1, 2), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v4, v16))))));
    v24 = *(uint128_t *)a3;
    v25 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    v26 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v27 = v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7));
    v28 = v_fmuladd32x4(v27, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v26));
    v29 = v_fadd32x4(v28, v28);
    v30 = a3->f0x8_32;
    v31 = a3->f0xc_32;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_shuffle32x4(v25, v23, 0, 5, 2, 7);
    v34 = a3->f0x4_32;
    v35 = v_fadd32x4(v_fmuladd32x4(v32, v29, v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a3)) + 16))), v_fmuladd32x4(v27, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v26)));
    v36 = a3->f0x0_32;
    v37 = v_shuffle32x4(v25, v23, 4, 1, 2, 7);
    *(uint128_t *)local_88 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle64x2(v23, v25, 1, 2), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_fmul32x4(v23, v32))));
    *(uint128_t *)&local_88[16] = v35;
    sub_144e23490(v1, v5, local_88);
    return;
}

uint64_t sub_141afb4a0(struct class_146697800 *a1, struct s_141afb4a0_1 *a2, struct s_141afb4a0_2 *a3, uint64_t a4)
{
    float v1, v74, v75, v76, v78, v82, v88;
    struct s_141afb4a0_33 *v2, *v4, *v60;
    void *v3, *v61, *v84;
    uint128_t v5, v14, v17, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v77, v79, v80, v81, v85, v86,
        v87;
    uint32_t v6, v7, v8, v11, v15, v58;
    uint8_t v9;
    struct s_141afb4a0_34 *v10;
    struct s_141afb4a0_35 *v12;
    struct s_141afb4a0_36 *v13;
    struct s_141afb4a0_37 *v16;
    uint64_t v18, v37, v59, v91;
    struct s_141afb4a0_38 *v21;
    struct s_144df2390_0 *v36;
    struct s_141afb4a0_41 *v63;
    v256_t v83, v89;
    struct s_1458383a0_0 *v90;
    uint64_t local_148;
    uint32_t local_13c;
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[48];
    uint128_t local_d8;

    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        return 0;
    }
    v1 = a1->f0x48_f32;
    v2 = (struct s_141afb4a0_33 *)a1->f0xf40_64;
    local_148 = a4;
    v3 = ((char *)((void *)v2)) + 560;
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || f32_unordered(v1, 0.0f) || (int8_t)a1->f0x1088_8 > -1), 0)) {
        v4 = v2;
    } else {
        *(uint32_u *)(((char *)((void *)v2)) + (int64_t)(int32_t)a1->f0x1060_32 * 12 + 1256) = 0;
        v4 = (struct s_141afb4a0_33 *)a1->f0xf40_64;
    }
    v5 = sub_141844550(((struct s_140a584c0_0 *)(v3)), v4->f0x778_32, &local_13c);
    v6 = (uint32_t)sub_1415707e0(((struct s_140a584c0_0 *)(v3)), v4->f0x78c_32);
    v7 = local_13c + 1;
    v8 = (uint32_t)sub_14013d470(v2->f0x24c_32);
    if (__builtin_expect(!!(v8 <= v7), 0)) {
        v9 = 1;
    } else {
        v10 = (struct s_141afb4a0_34 *)sub_1412eed00(((struct s_140a584c0_0 *)(v3)), v7);
        v9 = (v10->f0x2c_32 == 0) | (v10->f0x28_32 == 0);
    }
    v11 = v6 + (uint64_t)(a1->f0x60_8 == 2) + 1;
    if (v8 > v11) {
        v12 = (struct s_141afb4a0_35 *)sub_1412eed00(((struct s_140a584c0_0 *)(v3)), v11);
        if ((v9 | ((v12->f0x2c_32 == 0) | (v12->f0x28_32 == 0))) != 1) {
            local_128 = u128(0x3f80000000000000, 0x0);
            v13 = (struct s_141afb4a0_36 *)a2->f0x8_64;
            sub_1401cfec0(((void *)(a2->f0x0_64)), ((void *)(v13->f0x0_64)), v13->f0x30_32, 0x103ca38a, 0, ((uint64_t)(&local_128)));
            v14 = local_128;
            VCALL(a3, 3)(a3, local_138, 0);
            v15 = *(uint32_u *)&local_138[8];
            v16 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_138));
            if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
                v17 = u128(0x3f80000000000000, 0x0);
            } else {
                v18 = VCALL(v16, 30)(v16, v15);
                VCALL(v16, 33)(v16, (uint32_t)v18, local_118);
                v17 = *(uint128_t *)local_118;
            }
            v19 = (uint32_t)v14;
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = (struct s_141afb4a0_38 *)local_148;
            v22 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = v_shuffle32x4(v22, v17, 0, 5, 2, 7);
            v24 = v_shuffle32x4(v22, v17, 4, 1, 2, 7);
            v25 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle64x2(v17, v22, 1, 2), v_fmuladd32x4(v20, v_shuffle32x4(v23, v23, 3, 2, 5, 4), v_fmul32x4(v17, v_shuffle32x4(v14, v14, 3, 3, 7, 7))));
            v26 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v24, v24, 1, 0, 7, 6), v25);
            VCALL(a3, 17)(a3, local_118, v25, v20);
            v27 = *(uint128_t *)local_118;
            v28 = *(uint128_t *)&local_118[16];
            v29 = *(uint128_t *)&local_118[32];
            v30 = *(uint32_u *)local_118;
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = *(uint32_u *)&local_118[20];
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = *(uint32_u *)&local_118[40];
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = ((struct class_146696f80 *)(*(ptr_u *)local_138));
            v37 = *(uint32_u *)&local_138[8];
            v38 = v_shuffle32x4(v29, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 6), v_shuffle32x4(v38, v38, 1, 2, 4, 5));
            v40 = v_fadd32x4(v39, v_shuffle32x4(v38, v38, 0, 1, 6, 4));
            v41 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v38, v39), v40, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v42 = rsqrtps(v41);
            v43 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v27, 2, 0, 5, 4);
            v44 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v29, 0, 5, 2, 3);
            v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 4);
            v46 = v_fadd32x4(v43, v45);
            v47 = v_fsub32x4(v43, v45);
            v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v49 = v_shuffle32x4(v46, v47, 4, 1, 2, 3);
            v50 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
            v51 = (uint32_t)v48;
            v52 = (uint32_t)v_fcmp_olt32x4(0, v40);
            v53 = v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v47, v41, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v35) & v_fcmp_olt32x4(v33, v35), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v46, v47, 1, 0, 6, 6), v41, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v41, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v41, 4, 1, 2, 3)))));
            v54 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
            v55 = v_shuffle32x4(v54, v26, 0, 5, 2, 7);
            v56 = (uint32_t)v53;
            v57 = v_shuffle32x4(v54, v26, 4, 1, 2, 7);
            *(uint128_t *)local_118 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6)), v_shuffle32x4(v57, v57, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle64x2(v26, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v26, v_shuffle32x4(v53, v53, 3, 3, 7, 7)))))));
            sub_144df2390(v36, v37, local_118);
            if (__builtin_expect(!!(a1->f0x105c_32 == -1), 0)) {
                v58 = *(uint32_u *)(a1->f0xf40_64 + 1932) != 0;
            } else {
                v58 = 0;
            }
            v59 = local_13c;
            local_d8 = local_128;
            sub_141b02070(a3, ((struct s_140a584c0_0 *)(v3)), ((struct s_140006c10_32 *)(&local_d8)), v59, (uint32_t)v5, v58 + v6, ((uint64_t)(v21)));
            if (a1->f0x60_8 <= 1) {
                v21->f0x18_32 = 0;
                v21->f0x24_32 = 0;
            }
            v60 = (struct s_141afb4a0_33 *)a1->f0xf40_64;
            v61 = ((char *)((void *)v60)) + 1232;
            VCALL(a3, 22)(a3, local_138);
            if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
                v62 = *(uint128_t *)local_138;
            } else {
                v63 = (struct s_141afb4a0_41 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
                v64 = v63->f0x40_32;
                v65 = v63->f0x44_32;
                v66 = v63->f0x48_32;
                VCALL(a3, 17)(a3, local_118);
                v67 = *(uint128_t *)local_118;
                v68 = *(uint128_t *)&local_118[32];
                v69 = *(uint128_t *)&local_118[16];
                v70 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
                v71 = v_shuffle32x4(v69, 0, 0, 4, 1, 5);
                v62 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v67, v68, 2, 6, 3, 7), v_shuffle32x4(v69, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v70, v71, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v70, v71, 0, 4, 1, 5), v_shuffle32x4(v64, v64, 0, 0, 0, 0))))), *(uint128_u *)local_138);
            }
            v72 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
            v75 = as_f32(rsqrtss(as_u32(v74)));
            v76 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(0.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(-0.5f, v75 * v75 * v74, 0.5f), v75, v75) * v74)), -0.5f), 0.0f), 1.0f), -1.4835299f, 1.5707964f);
            v77 = v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0);
            v78 = as_f32((uint32_t)v77 ^ 0x80000000);
            v21->f0x10_f32 = f32_min_x86(f32_max_x86(v21->f0x10_f32, v78), v76);
            v21->f0x18_64 = v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)v21->f0x18_64, v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0)), v77);
            v21->f0x24_f32 = f32_min_x86(f32_max_x86(v21->f0x24_f32, v78), v76);
            if ((a1->f0xf7c_8 & 4) != 0) {
                v79 = (uint128_t)as_u32(a1->f0x40_f32 * 1.442695f * (-0.6931448f / f32_fma(f32_min_x86(f32_max_x86(a1->f0x104c_f32 * 5.0f, 0.0f), 1.0f), 0.099f, 0.001f)));
                v80 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                v81 = v_ftosi_rne32x4(v_fadd32x4(v80, u128(0xbf000000bf000000, 0xbf000000bf000000)));
                v82 = as_f32((uint32_t)v80) - as_f32((uint32_t)v_sitof32x4(v81));
                sub_141afbd60(f32_fma(v82, f32_fma(v82, f32_fma(v82, f32_fma(v82, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v81, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v21, ((struct s_140a5dde0_33 *)(v61)));
            }
            v83 = *(v256_u *)v21;
            *(v256_u *)(((char *)((void *)v60)) + 1248) = *(v256_u *)&v21->f0x10_32;
            *(v256_u *)v61 = v83;
            a1->f0xf78_64 = a1->f0xf78_64 | 0x480000000;
            return 0x480000001;
        }
    }
    if (__builtin_expect(!!((int8_t)a1->f0xf7b_8 < 0), 0)) {
        v84 = ((char *)((void *)v4)) + 1232;
        *(uint128_t *)local_118 = *(uint128_t *)&g_149fee560;
        *(uint64_u *)&local_118[32] = 0;
        *(uint128_t *)&local_118[16] = 0;
        v85 = (uint128_t)as_u32(a1->f0x40_f32 * 1.442695f * (-0.6931448f / f32_fma(f32_min_x86(f32_max_x86(a1->f0x104c_f32 * 5.0f, 0.0f), 1.0f), 0.099f, 0.001f)));
        v86 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v87 = v_ftosi_rne32x4(v_fadd32x4(v86, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v88 = as_f32((uint32_t)v86) - as_f32((uint32_t)v_sitof32x4(v87));
        sub_141afbd60(f32_fma(as_f32((uint32_t)v_add32x4(v_shl32x4(v87, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), f32_fma(v88, f32_fma(v88, f32_fma(v88, f32_fma(v88, -0.013534167f, -0.052011464f), -0.24144275f), -0.69300383f), -1.0000026f), 1.0f), ((struct s_141afb4a0_38 *)(v84)), ((struct s_140a5dde0_33 *)(local_118)));
        v89 = *(v256_u *)v84;
        v90 = (struct s_1458383a0_0 *)local_148;
        *(v256_u *)(((char *)((void *)v90)) + 16) = *(v256_u *)(((char *)((void *)v4)) + 1248);
        *(v256_u *)v90 = v89;
        v91 = sub_1458383a0(v90);
        if (__builtin_expect(!!((uint8_t)v91 != 0), 0)) {
            a1->f0xf7b_8 = a1->f0xf7b_8 & 0x7f;
        }
        return (v91 & 0xffffffffffffff00) | ((uint8_t)v91 ^ 1);
    }
    return 0;
}

void sub_141afbd60(float a1, struct s_141afbd60_1 *a2, struct s_141afbd60_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40;

    v2 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    v3 = v_fmul32x4(v2, v1);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), 0), v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1);
    v6 = v_fmul32x4(v5, v2);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v8), v8, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v13);
    v15 = rcpps(v14);
    v16 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v18 = v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmul32x4(v19, v19);
    v21 = (uint128_t)as_u32(a1);
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v17 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v18)));
    v24 = (uint128_t)as_u32(1.0f - a1);
    v25 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v22, 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v10, v8), v_select32x4(v_fcmp_olt32x4(v16, v13), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v8, v10), v_fadd32x4(v23, v_select32x4(v_fcmp_olt32x4(v13, v16), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v23)));
    v26 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v25));
    v27 = v_fmuladd32x4(v26, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v25);
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = rcpps(v13);
    v31 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v26) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v29, v27), v_fmuladd32x4(v_fneg32x4(v27), v29, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30));
    v32 = (uint32_t)v31;
    v33 = v_fmuladd32x4(v5, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v2));
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_oeq32x4(v16, v13), v2, v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)));
    v38 = a2->f0x10_64;
    a2->f0x10_64 = v_fmuladd32x4(v22, v_fsub32x4((uint128_t)a3->f0x10_64, v38), v38);
    v39 = a2->f0x18_64;
    a2->f0x18_64 = v_fmuladd32x4(v22, v_fsub32x4((uint128_t)a3->f0x18_64, v39), v39);
    v40 = a2->f0x20_64;
    a2->f0x20_64 = v_fmuladd32x4(v22, v_fsub32x4((uint128_t)a3->f0x20_64, v40), v40);
    return;
}

void sub_141afc100(struct class_146697800 *a1, struct s_141afc100_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_141afc100_32 *r14;
    uint64_t rbp;
    uint8_t v1;
    uint64_t v2, v6, v7, v16, v18, v19, v20, v25, v28, v39, v51, v52, v61, v62, v67, v70, v81, v82, v84,
        v85;
    int8_t v3, v10, v12, v13, v14, v22, v27, v37, v38, v54, v58, v78, v79, v87;
    bool v4, v26, v65, v80;
    int32_t v5, v15, v29, v40, v63, v64, v66, v68, v76;
    void *v8, *v9, *v23, *v24, *v55, *v56, *v57, *v59;
    struct s_141afc100_39 *v11;
    struct s_141afc100_33 *v17, *v60, *v83;
    struct s_141afc100_34 *v21;
    uint128_t v30, v31, v32, v33, v34, v35, v36, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v69,
        v71, v72, v73, v74, v75;
    struct s_141afc100_44 *v53;
    struct s_141afc100_46 *v77;
    struct s_141afc100_36 *v86;
    uint8_t local_141;
    uint64_t local_140;
    uint8_t local_138[48];
    uint8_t local_108[48];
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint8_t local_98[12];

    local_140 = a3;
    if (__builtin_expect(!!((uint8_t)a4 != 0), 1)) {
        v1 = a1->f0x61_8;
        if (__builtin_expect(!!(v1 != 2), 0)) {
            v2 = (uint32_t)v1;
            goto L_b6;
        }
    } else {
        v3 = a1->f0x60_8;
        if (v3 != 2) {
            v4 = v3 == 0;
            if (__builtin_expect(!!(v3 < 2), 0)) {
                v5 = v4;
            } else {
                v5 = a1->f0x1060_32;
            }
            v2 = 1 - v5;
            goto L_b6;
        }
    }
    if (__builtin_expect(!!((int8_t)a1->f0xf79_8 < 0), 1)) {
        v6 = a1->f0xf78_64;
        v7 = (int16_t)v6 < 0 ? v6 : ((uint8_t)a4 != 0 ? v6 : v6 | 0x8000);
        v8 = ((char *)((void *)a1)) + 3960;
        *(uint64_u *)v8 = v7 & 0xffffffffff7fffff;
        return;
    }
    v9 = ((char *)((void *)a1)) + 176;
    v10 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, v10, 0);
    v11 = (struct s_141afc100_39 *)local_140;
    *(ptr_u *)local_108 = (void *)&g_14669b0e0;
    v12 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v11->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_138))->ctor_2(v11, v12, 0);
    *(ptr_u *)local_138 = (void *)&g_14669b0e0;
    sub_141afc9e0(((struct s_1403a2a40_0 *)(v9)), ((struct s_1403a2510_1 *)(local_108)), ((struct s_141afc9e0_2 *)(local_138)), 0, 0);
    v13 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, v13, 1);
    *(ptr_u *)local_108 = (void *)&g_14669b0e0;
    v14 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v11->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_138))->ctor_2(v11, v14, 1);
    *(ptr_u *)local_138 = (void *)&g_14669b0e0;
    sub_141afc9e0(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + 736)), ((struct s_1403a2510_1 *)(local_108)), ((struct s_141afc9e0_2 *)(local_138)), 0, 0);
    a4 = (uint32_t)a4;
    v6 = a1->f0xf78_64;
    v7 = (int16_t)v6 < 0 ? v6 : ((uint8_t)a4 != 0 ? v6 : v6 | 0x8000);
    v8 = ((char *)((void *)a1)) + 3960;
    *(uint64_u *)v8 = v7 & 0xffffffffff7fffff;
    return;
L_b6:
    v15 = a1->f0xf78_64;
    v16 = (int32_t)v2;
    if (__builtin_expect(!!((v15 & 0x808000) != 0x8000), 0)) {
        v17 = (struct s_141afc100_33 *)a2->f0x3b30_64;
        *(uint64_u *)&local_138[40] = v2;
        local_141 = a4;
        v18 = v16 * 560;
        v19 = sub_144f62e80(((struct class_146696f80 *)(v17->f0x8_64)));
        v20 = (uint32_t)v2;
        *(ptr_u *)&local_138[32] = a2;
        r14 = (struct s_141afc100_32 *)(uint64_t)(int32_t)((uint32_t)v2 + 4);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, *(uint8_t *)(((char *)((void *)r14)) + v19 + 140), (uint32_t)v2);
        v21 = (struct s_141afc100_34 *)local_140;
        *(ptr_u *)local_108 = (void *)&g_14669b0e0;
        v22 = *(uint8_t *)(((char *)((void *)r14)) + sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v21->f0x3b30_64 + 8)))) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_138))->ctor_2(v21, v22, (uint32_t)v2);
        v23 = ((char *)((void *)a1)) + v18;
        v24 = ((char *)(v23)) + 176;
        *(ptr_u *)local_138 = (void *)&g_14669b0e0;
        if ((int16_t)v15 > -1) {
            v25 = (v20 & 0xffffffffffffff00) | 1;
        } else {
            v25 = (v20 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v23)) + 720);
        }
        sub_141afc9e0(((struct s_1403a2a40_0 *)(v24)), ((struct s_1403a2510_1 *)(local_108)), ((struct s_141afc9e0_2 *)(local_138)), v25, (uint8_t)((uint32_t)(uint16_t)v15 >> 15));
        a4 = (__clobbered_r9 & 0xffffffffffffff00) | local_141;
        a2 = ((struct s_141afc100_1 *)(*(ptr_u *)&local_138[32]));
        v2 = *(uint64_u *)&local_138[40];
        rbp = (uint64_t)&g_14669b0e0;
    }
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 288) != 1), 1)) {
            v26 = a1->f0x61_8 == 1;
            v27 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + v26 + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, v27, v26);
            *(ptr_u *)local_108 = (void *)&g_14669b0e0;
            v28 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_108[8] + 0x3b30) + 8))));
            v29 = *(uint32_u *)(v28 + ((int64_t)*(int32_u *)&local_108[24] << 2) + 76);
            *(uint64_u *)local_138 = *(uint64_u *)&local_108[8];
            *(uint32_u *)&local_138[8] = v29;
            v30 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 64);
            sub_14069e2c0(((struct s_14001cf40_32 *)(local_138)), local_b8);
            v31 = *(uint32_u *)local_b8;
            v32 = *(uint32_u *)&local_b8[4];
            v33 = *(uint32_u *)&local_b8[8];
            VCALL(a2, 17)(a2, local_108);
            v34 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)local_108))), v30);
            v35 = v_fmul32x4(v34, v34);
            v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v2 = v26;
            v37 = (v_fcmp_uge32x4(u128(0x4110000041100000, 0x4110000041100000), v_shuffle32x4(v36, v36, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        } else if ((a1->f0xf78_8 & 1) != 0) {
            v38 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v2 + 4) + 140);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, v38, (uint32_t)v2);
            *(ptr_u *)local_108 = (void *)&g_14669b0e0;
            v39 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_108[8] + 0x3b30) + 8))));
            v40 = *(uint32_u *)(v39 + ((int64_t)*(int32_u *)&local_108[24] << 2) + 76);
            *(uint64_u *)local_138 = *(uint64_u *)&local_108[8];
            *(uint32_u *)&local_138[8] = v40;
            v41 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 64);
            sub_14069e2c0(((struct s_14001cf40_32 *)(local_138)), local_98);
            v42 = *(uint32_u *)local_98;
            v43 = *(uint32_u *)&local_98[4];
            v44 = *(uint32_u *)&local_98[8];
            VCALL(a2, 17)(a2, local_108);
            v45 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)local_108))), v41);
            sub_141a58f10(((struct s_141571630_0 *)(local_138)), &local_a8);
            VCALL(a2, 17)(a2, local_108);
            v46 = *(uint128_u *)&local_108[16];
            v47 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v37 = ((v_fcmp_uge32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), local_a8), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | (((v_fcmp_uge32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v49)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        } else {
            v37 = 0;
        }
        v51 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v52 = (int32_t)(v2 + 4);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, *(uint8_t *)(v51 + v52 + 140), (uint32_t)v2);
        v53 = (struct s_141afc100_44 *)local_140;
        *(ptr_u *)local_108 = (void *)&g_14669b0e0;
        v54 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v53->f0x3b30_64 + 8)))) + v52 + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_138))->ctor_2(v53, v54, (uint32_t)v2);
        *(ptr_u *)local_138 = (void *)&g_14669b0e0;
        sub_141afc9e0(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + (int64_t)(int32_t)v2 * 560 + 176)), ((struct s_1403a2510_1 *)(local_108)), ((struct s_141afc9e0_2 *)(local_138)), v37, 0);
        v7 = a1->f0xf78_64;
        v8 = ((char *)((void *)a1)) + 3960;
        *(uint64_u *)v8 = v7 & 0xffffffffff7fffff;
        return;
    }
    v55 = ((char *)((void *)a1)) + v16 * 560;
    v56 = ((char *)(v55)) + 176;
    v57 = ((char *)(v55)) + 720;
    v58 = *(uint8_t *)v57;
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        v59 = ((char *)(v55)) + 560;
        if ((uint8_t)(*(uint32_u *)v59 != 0) != v58) {
            v6 = a1->f0xf78_64;
            v7 = (int16_t)v6 < 0 ? v6 : ((uint8_t)a4 != 0 ? v6 : v6 | 0x8000);
            v8 = ((char *)((void *)a1)) + 3960;
            *(uint64_u *)v8 = v7 & 0xffffffffff7fffff;
            return;
        }
        v60 = (struct s_141afc100_33 *)a2->f0x3b30_64;
        local_141 = a4;
        v61 = sub_144f62e80(((struct class_146696f80 *)(v60->f0x8_64)));
        v62 = (int32_t)(v2 + 4);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_138))->ctor_2(a2, *(uint8_t *)(v61 + v62 + 140), v2);
        *(ptr_u *)local_138 = (void *)&g_14669b0e0;
        if (__builtin_expect(!!(((uint8_t)~a1->f0xf78_32 & 0x11) == 0), 0)) {
            v63 = *(uint32_u *)v59;
            if (*(uint8_t *)v57 != 0) {
                v64 = v63;
                v65 = v64 == 0;
            } else if (v63 != 0) {
                v66 = v63;
                v65 = v66 == 0;
            } else {
                sub_1403a4260(((struct s_1403a2a40_0 *)(v56)), &local_c8, a2);
                v67 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_138[8] + 0x3b30) + 8))));
                r14 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_138[8]));
                v68 = *(uint32_u *)(v67 + ((int64_t)*(int32_u *)&local_138[24] << 2) + 76);
                if (v68 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(r14->f0x8_64)))) {
                    v69 = 0;
                } else {
                    v70 = VCALL(r14, 30)(r14, v68);
                    VCALL(r14, 33)(r14, (uint32_t)v70, local_108);
                    v69 = *(uint128_t *)&local_108[16];
                }
                v71 = v_fsub32x4(v69, local_c8);
                v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = rsqrtps(v74);
                v65 = ((v_fcmp_uge32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v74)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v74)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        } else {
            v76 = *(uint32_u *)v59;
            v65 = v76 == 0;
        }
        v77 = (struct s_141afc100_46 *)local_140;
        v78 = v65;
        v79 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v77->f0x3b30_64 + 8)))) + v62 + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(v77, v79, (uint32_t)v2);
        *(ptr_u *)local_108 = (void *)&g_14669b0e0;
        v80 = (a1->f0xf78_32 & 0x20000100) == 0;
        v81 = (uint64_t)local_138;
        v82 = (uint64_t)local_108;
    } else {
        if (__builtin_expect(!!(v58 == 0), 1)) {
            v6 = a1->f0xf78_64;
            v7 = (int16_t)v6 < 0 ? v6 : ((uint8_t)a4 != 0 ? v6 : v6 | 0x8000);
            v8 = ((char *)((void *)a1)) + 3960;
            *(uint64_u *)v8 = v7 & 0xffffffffff7fffff;
            return;
        }
        v83 = (struct s_141afc100_33 *)a2->f0x3b30_64;
        local_141 = a4;
        v84 = sub_144f62e80(((struct class_146696f80 *)(v83->f0x8_64)));
        v85 = (int32_t)(v2 + 4);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, *(uint8_t *)(v84 + v85 + 140), (uint32_t)v2);
        v86 = (struct s_141afc100_36 *)local_140;
        *(ptr_u *)local_108 = (void *)&g_14669b0e0;
        v78 = *(uint32_u *)(((char *)(v55)) + 560) == 0;
        v87 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v86->f0x3b30_64 + 8)))) + v85 + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_138))->ctor_2(v86, v87, (uint32_t)v2);
        *(ptr_u *)local_138 = (void *)&g_14669b0e0;
        v80 = (a1->f0xf78_32 & 0x20000100) == 0;
        v81 = (uint64_t)local_108;
        v82 = (uint64_t)local_138;
    }
    sub_141afc9e0(((struct s_1403a2a40_0 *)(v56)), ((struct s_1403a2510_1 *)(v81)), ((struct s_141afc9e0_2 *)(v82)), v78, v80);
    a4 = (__clobbered_r9 & 0xffffffffffffff00) | local_141;
    v6 = a1->f0xf78_64;
    v7 = (int16_t)v6 < 0 ? v6 : ((uint8_t)a4 != 0 ? v6 : v6 | 0x8000);
    v8 = ((char *)((void *)a1)) + 3960;
    *(uint64_u *)v8 = v7 & 0xffffffffff7fffff;
    return;
}

void sub_141afc9e0(struct s_141afc9e0_0 *a1, struct s_141afc9e0_1 *a2, struct s_141afc9e0_2 *a3, uint8_t a4, uint8_t a5)
{
    uint128_t xmm15;
    struct class_146696f80 *v1, *v5;
    uint8_t v2, v70, v461;
    uint64_t v3, v4, v7, v13, v23, v43, v85, v88, v167, v169, v173, v242, v249, v454, v458, v465, v476,
        v483, v584, v589;
    uint32_t v6, v38, v170, v193, v318, v477;
    struct s_141afc9e0_33 *v8;
    bool v9;
    void *v10, *v165, *v166, *v178, *v228, *v229, *v455, *v456, *v459, *v585, *v586, *v590;
    struct s_144e05fa0_0 *v11, *v83;
    uint128_t v12, v14, v15, v17, v18, v19, v20, v21, v22, v25, v26, v27, v29, v30, v32, v33, v35, v36,
        v37, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v84, v86, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v171, v172, v174,
        v175, v176, v177, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191,
        v192, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v230, v231, v232, v233, v236, v237, v238, v239, v243, v244, v245, v246, v247, v248,
        v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265,
        v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281,
        v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297,
        v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313,
        v314, v315, v316, v317, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330,
        v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346,
        v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v358, v359, v360, v361, v362, v363,
        v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379,
        v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395,
        v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411,
        v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427,
        v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443,
        v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v457, v460, v463, v464, v466, v467,
        v468, v469, v470, v471, v472, v473, v474, v475, v478, v479, v480, v481, v482, v484, v485, v486,
        v487, v488, v489, v490, v491, v492, v493, v494, v495, v496, v497, v498, v499, v500, v501, v502,
        v503, v504, v505, v506, v507, v508, v509, v510, v511, v512, v513, v514, v515, v516, v517, v518,
        v519, v520, v521, v522, v523, v524, v525, v526, v527, v528, v529, v530, v531, v532, v533, v534,
        v535, v536, v537, v538, v539, v540, v541, v542, v543, v544, v545, v546, v547, v548, v549, v550,
        v551, v552, v553, v554, v555, v556, v557, v558, v559, v560, v561, v562, v563, v564, v565, v566,
        v567, v568, v569, v570, v571, v572, v573, v574, v575, v576, v577, v578, v579, v580, v581, v582,
        v583, v587, v588;
    struct class_146696f80 *v16;
    int32_t v24;
    int64_t v28;
    struct class_146696f80 *v31;
    struct s_141afc9e0_37 *v34;
    struct class_146696f80 *v66;
    struct class_146696f80 *v122;
    struct s_141afc9e0_38 *v137;
    struct s_141afc9e0_39 *v164;
    struct s_141afc9e0_40 *v168;
    struct class_1466228f0 *v227;
    struct s_141afc9e0_41 *v234;
    struct s_141afc9e0_43 *v235;
    uint16_t v240, v241;
    struct class_146696f80 *v357;
    struct class_146699e40 *v462;
    uint8_t local_348[16];
    uint128_t local_338;
    uint8_t local_328[16];
    uint8_t local_318[176];
    uint8_t local_268[12];
    uint8_t local_258[224];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct class_146696f80 *)a2->f0x8_64;
    v2 = a5;
    *(ptr_u *)local_348 = v1;
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
    v4 = (int32_t)a2->f0x18_32;
    v5 = (struct class_146696f80 *)a2->f0x8_64;
    *(ptr_u *)&local_318[80] = a2;
    v6 = *(uint32_u *)(v3 + (v4 << 2) + 76);
    *(ptr_u *)local_268 = v5;
    *(uint32_u *)&local_268[8] = v6;
    v7 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 0x3b30) + 8))));
    v8 = (struct s_141afc9e0_33 *)a3->f0x8_64;
    *(uint32_u *)local_328 = *(uint32_u *)(v7 + ((int64_t)(int32_t)a3->f0x18_32 << 2) + 76);
    v9 = v2 == 0;
    if (!v9) {
        v10 = *(ptr_u *)local_348;
        sub_1403a2a40(a1, local_318, v10, 0);
        xmm15 = *(uint128_t *)local_318;
        sub_1403a2a40(a1, local_318, v10, 1);
        *(uint128_t *)&local_258[64] = *(uint128_t *)local_318;
    }
    if (a4 == 0) {
        if ((uint8_t)sub_141571a10(((struct s_141571630_0 *)(local_268)), 0) == 0) {
            if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_348 + 0x3b30) + 8)))) + 123) != 1) goto L_b3;
        }
        v11 = (struct s_144e05fa0_0 *)v5->f0x8_64;
        *(ptr_u *)&local_318[96] = v8;
        *(ptr_u *)&local_318[144] = a1;
        if (v6 == (uint32_t)sub_144e05fa0(v11)) {
            v12 = 0;
        } else {
            v13 = v5->vt->vf30(v5, v6);
            v5->vt->vf33(v5, (uint32_t)v13, local_318);
            v12 = *(uint128_t *)&local_318[16];
        }
        local_108 = 0;
        local_118 = v12;
        sub_1415715b0(((struct s_141571630_0 *)(local_268)), &local_f8, &local_118, &local_108);
        local_138 = 0;
        sub_141571840(((struct s_141571630_0 *)(local_268)), local_318);
        v14 = *(uint128_u *)local_318;
        local_148 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v14, v14, 2, 2, 2, 2));
        sub_1415722a0(((struct s_141571630_0 *)(local_268)), &local_128, &local_148, &local_138);
        v15 = local_128;
        v16 = ((struct class_146696f80 *)(*(ptr_u *)local_348));
        sub_1415d4170(((struct class_146699020 *)(v16)), &local_158);
        v17 = local_f8;
        v18 = v_fmuladd32x4(v_fneg32x4(v15), local_158, v17);
        v16->vt->vf17(v16, local_318);
        v19 = *(uint128_u *)&local_318[16];
        v16->vt->vf17(v16, local_318);
        v20 = (uint32_t)v18;
        v21 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
        v22 = v_fmuladd32x4(v21, *(uint128_u *)&local_318[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)&local_318[16], v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_318)));
        v16->vt->vf17(v16, local_318, v21);
        a1 = ((struct s_1403a2a40_0 *)(*(ptr_u *)&local_318[144]));
        v23 = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
        *(uint128_t *)&local_258[160] = xmm15;
        v24 = a1->f0x180_32;
        if (__builtin_expect(!!(v24 == 0), 0)) {
            v25 = 0;
        } else {
            v26 = *(uint32_u *)&local_318[56];
            *(uint128_t *)&local_318[112] = v22;
            local_338 = v_shuffle32x4(v19, v19, 3, 3, 3, 3);
            *(uint128_t *)&local_318[128] = v17;
            *(uint128_t *)&local_318[160] = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            if (v24 < 1) {
                v27 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            } else {
                v23 = (uint64_t)a1 + 32;
                v27 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v28 = 0;
                do {
                    v29 = *(uint128_t *)(v23 - 32);
                    v30 = *(uint128_t *)v23;
                    sub_1451e9330(v5, v6, ((struct s_14031f560_33 *)(local_258)), 0);
                    v31 = ((struct class_146696f80 *)(*(ptr_u *)local_348));
                    v31->vt->vf17(v31, local_318);
                    v32 = *(uint128_t *)&local_318[48];
                    *(uint128_t *)&local_258[208] = v_sub16x8(v29, v32);
                    v33 = v_shuffle32x4(v_fsub32x4(v29, v32), *(uint128_u *)&local_258[208], 0, 1, 2, 7);
                    v34 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_258));
                    v35 = *(uint128_t *)local_318;
                    v36 = *(uint128_t *)&local_318[16];
                    v37 = *(uint128_t *)&local_318[32];
                    v38 = *(uint32_u *)&local_258[16];
                    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v40 = v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v33);
                    if (v38 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v34->f0x8_64)))) {
                        v41 = u128(0x3f80000000000000, 0x0);
                        v42 = 0;
                    } else {
                        v43 = VCALL(v34, 30)(v34, v38);
                        VCALL(v34, 33)(v34, (uint32_t)v43, local_318);
                        v34 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_258));
                        v41 = *(uint128_t *)local_318;
                        v42 = *(uint128_t *)&local_318[16];
                    }
                    v44 = v_shuffle32x4(v35, v37, 0, 4, 1, 5);
                    v45 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
                    v46 = (uint32_t)v40;
                    v47 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v36, v_shuffle32x4(v37, v36, 3, 0, 7, 4), 3, 3, 4, 6));
                    v48 = rcpps(v47);
                    v49 = v_fsub32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v35, v37, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v44, v45, 2, 6, 3, 7), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v44, v45, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48))), v42);
                    v50 = v_shuffle32x4(v41 ^ u128(0x8000000080000000, 0x8000000080000000), v41, 0, 1, 2, 7);
                    v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                    v52 = v_fneg32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7));
                    v53 = v_fmuladd32x4(v52, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v51, v_shuffle32x4(v49, v49, 2, 0, 5, 7)));
                    v54 = v_fadd32x4(v53, v53);
                    sub_14536b740(v34, *(uint64_u *)&local_258[8], ((struct s_14029a420_1 *)(local_318)));
                    v55 = *(uint128_t *)&local_318[16];
                    v56 = *(uint128_t *)local_318;
                    v57 = *(uint128_t *)&local_318[32];
                    v58 = v_shuffle32x4(v56, v57, 0, 4, 1, 5);
                    v59 = v_shuffle32x4(v55, 0, 0, 4, 1, 5);
                    v60 = v_fadd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v51)), v_fmuladd32x4(v54, v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_fsub32x4(v49, *(uint128_u *)&local_318[48])));
                    v61 = (uint32_t)v60;
                    sub_1451e9330(v5, v6, ((struct s_14031f560_33 *)(local_258)), 0);
                    sub_141342c90(((struct s_140045f20_0 *)(local_258)), ((struct s_140003c30_33 *)(local_318)));
                    v62 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_318);
                    v63 = rcpps(v62);
                    v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v63, v62, u128(0xbf800000bf800000, 0xbf800000bf800000)), v63, v_fneg32x4(v63)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v56, v57, 2, 6, 3, 7), v_shuffle32x4(v55, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v58, v59, 2, 6, 3, 7), v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v58, v59, 0, 4, 1, 5))))));
                    if (!(-0.9f > as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 3, 3)))) {
                        a1 = ((struct s_1403a2a40_0 *)(*(ptr_u *)&local_318[144]));
                    } else {
                        a1 = ((struct s_1403a2a40_0 *)(*(ptr_u *)&local_318[144]));
                        if (as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2)) > 0.8f) {
                            v27 = v_fmin_x86_32x4(v27, v_shuffle32x4(v29, v29, 2, 2, 6, 6));
                        }
                    }
                    v28 = v28 + 1;
                    v23 = v23 + 48;
                } while (v28 < (int32_t)a1->f0x180_32);
            }
            v17 = *(uint128_t *)&local_318[128];
            if ((v_fcmp_uge32x4(v27, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v23 = (v23 & 0xffffffffffffff00) | 1;
                v25 = 0;
            } else {
                v65 = *(uint128_u *)&local_318[112];
                v25 = v_fsub32x4(v27, v_fmuladd32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_338), v_shuffle32x4(v65, v65, 2, 2, 2, 2), *(uint128_u *)&local_318[160]));
                v23 = (v23 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v25, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            }
        }
        v66 = ((struct class_146696f80 *)(*(ptr_u *)local_348));
        v66->vt->vf17(v66, local_318);
        v67 = *(uint128_t *)&local_318[16];
        v68 = *(uint128_t *)&local_318[32];
        v69 = *(uint128_t *)&local_318[48];
        v70 = a5;
        v71 = v_fmul32x4(v17, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v67, v_shuffle32x4(v68, v67, 3, 0, 7, 4), 3, 3, 4, 6)));
        v72 = (uint32_t)v71;
        v73 = v_fmuladd32x4(v68, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), *(uint128_u *)local_318, v69)));
        v74 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v75 = v_shuffle32x4(v73, v69, 0, 1, 2, 7);
        v76 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v74, v74);
        *(uint128_t *)&local_318[128] = v76;
        v77 = v_fround_rtz32x4(v_fmul32x4(v75, v76));
        v78 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v77));
        v79 = v_shuffle32x4(v_shuffle32x4(v73, v_fmuladd32x4(v_fneg32x4(v77), u128(0x4200000042000000, 0x4200000042000000), v75), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v69), 0, 1, 2, 7);
        v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v81 = v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v79);
        if ((uint8_t)v23 != 0) {
            v82 = v81;
        } else {
            v82 = v_fadd32x4(v81, v25);
        }
        v83 = (struct s_144e05fa0_0 *)v5->f0x8_64;
        *(uint128_t *)&local_318[64] = v82;
        local_338 = v81;
        if (v6 == (uint32_t)sub_144e05fa0(v83)) {
            v84 = u128(0x3f80000000000000, 0x0);
        } else {
            v85 = v5->vt->vf30(v5, v6);
            v5->vt->vf33(v5, (uint32_t)v85, local_318);
            v84 = *(uint128_t *)local_318;
        }
        sub_141571840(((struct s_141571630_0 *)(local_268)), &local_178);
        sub_1451e9330(v5, v6, ((struct s_14031f560_33 *)(local_258)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_258)), *(uint64_u *)&local_258[8], ((struct s_14029a420_1 *)(local_318)));
        v86 = *(uint128_t *)&local_318[16];
        if (__builtin_expect(!!(v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))), 0)) {
            v87 = u128(0x3f80000000000000, 0x0);
        } else {
            v88 = v5->vt->vf30(v5, v6);
            v5->vt->vf33(v5, (uint32_t)v88, local_318);
            v87 = *(uint128_t *)local_318;
        }
        v89 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
        v90 = v_fneg32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7));
        v91 = v_fmuladd32x4(v90, v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmul32x4(v89, v_shuffle32x4(v86, v86, 2, 0, 5, 7)));
        v92 = v_fadd32x4(v91, v91);
        v93 = local_178;
        v94 = v_fadd32x4(v_fmuladd32x4(v92, v_shuffle32x4(v87, v87, 3, 3, 7, 7), v86), v_fmuladd32x4(v90, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v89)));
        v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = rsqrtps(v97);
        v99 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v94);
        v102 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v103 = rsqrtps(v102);
        v104 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v93);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v101), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v107, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v108 = u128(0x3f80000000000000, 0x0);
        } else {
            v109 = v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v110 = (uint32_t)v109;
            v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
            v112 = v_shuffle32x4(v109, v109, 1, 1, 5, 5);
            v113 = v_shuffle32x4(v109, v109, 2, 2, 6, 6);
            v114 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v107) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v111, v112), v_select32x4(v_fcmp_olt32x4(v111, v113), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v112, v113), 0x3f80000000000000, u128(0x3f800000, 0x0))), v104);
            v115 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7)), v_shuffle32x4(v114, v114, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 7), v_shuffle32x4(v101, v101, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v107), 0, 1, 2, 4);
            v116 = v_fmul32x4(v115, v115);
            v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
            v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
            v119 = rsqrtps(v118);
            v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v115);
        }
        v120 = (uint32_t)v108;
        v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
        v122 = ((struct class_146696f80 *)(*(ptr_u *)local_348));
        v123 = v_shuffle32x4(v108, v108, 1, 1, 5, 5);
        *(uint64_u *)&local_258[144] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_258[152] = 0x7fffffff7fffffff;
        v124 = v84 ^ u128(0x8000000080000000, 0x8000000080000000);
        v125 = v_shuffle32x4(v124, v84, 0, 5, 2, 7);
        v126 = v_shuffle32x4(v124, v84, 4, 1, 2, 7);
        v127 = v_fmuladd32x4(v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_shuffle32x4(v126, v126, 1, 0, 7, 6), v_fmuladd32x4(v123, v_shuffle64x2(v84, v124, 1, 2), v_fmuladd32x4(v121, v_shuffle32x4(v125, v125, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v108, v108, 3, 3, 7, 7), v84))));
        v122->vt->vf17(v122, local_318, v121, v123);
        v128 = *(uint128_t *)local_318;
        v129 = *(uint128_t *)&local_318[16];
        v130 = *(uint128_t *)&local_318[32];
        v131 = *(uint32_u *)local_318;
        v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
        v133 = *(uint32_u *)&local_318[20];
        v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
        v135 = *(uint32_u *)&local_318[40];
        v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
        v137 = (struct s_141afc9e0_38 *)v122->f0x3b30_64;
        *(uint64_u *)&local_318[112] = 0x8000000080000000;
        *(uint64_u *)&local_318[120] = 0x8000000080000000;
        v138 = v_shuffle32x4(v130, v_shuffle32x4(v128, v129, 0, 5, 2, 3), 4, 5, 2, 3);
        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 6), v_shuffle32x4(v138, v138, 1, 2, 4, 5));
        v140 = v_fadd32x4(v139, v_shuffle32x4(v138, v138, 0, 1, 6, 4));
        v141 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v138, v139), v140, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v142 = rsqrtps(v141);
        v143 = v_shuffle32x4(v_shuffle32x4(v129, v130, 4, 5, 2, 3), v128, 2, 0, 5, 4);
        v144 = v_shuffle32x4(v_shuffle32x4(v128, v129, 4, 5, 2, 3), v130, 0, 5, 2, 3);
        v145 = v_shuffle32x4(v144, v144, 1, 2, 4, 4);
        v146 = v_fadd32x4(v143, v145);
        v147 = v_fsub32x4(v143, v145);
        v148 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v149 = v_shuffle32x4(v146, v147, 4, 1, 2, 3);
        v150 = v_shuffle32x4(v146, v147, 0, 5, 2, 3);
        v151 = (uint32_t)v148;
        v152 = (uint32_t)v_fcmp_olt32x4(0, v140);
        v153 = v_select32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v148, v148, 3, 3, 7, 7), v_shuffle32x4(v147, v141, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v132, v136) & v_fcmp_olt32x4(v134, v136), v_fmul32x4(v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v146, v147, 1, 0, 6, 6), v141, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v132, v134), v_fmul32x4(v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v150, v150, 1, 2), v141, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v149, v149, 0, 2, 5, 4), v141, 4, 1, 2, 3)))));
        v154 = v127 ^ u128(0x8000000080000000, 0x8000000080000000);
        v155 = v_shuffle32x4(v154, v127, 0, 5, 2, 7);
        v156 = (uint32_t)v153;
        v157 = v_shuffle32x4(v154, v127, 4, 1, 2, 7);
        v158 = v_fmuladd32x4(v_shuffle32x4(v153, v153, 2, 2, 6, 6), v_shuffle32x4(v157, v157, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v153, v153, 1, 1, 5, 5), v_shuffle64x2(v127, v154, 1, 2), v_fmuladd32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_shuffle32x4(v155, v155, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v153, v153, 3, 3, 7, 7), v127))));
        v159 = v_fadd32x4(v158, v158);
        v160 = v_shuffle32x4(v158, v158, 3, 3, 7, 7);
        v161 = v_shuffle32x4(v158, v158, 1, 2, 4, 7);
        v162 = v_shuffle32x4(v158, v158, 2, 0, 5, 7);
        v163 = v_shuffle32x4(v159, v159, 1, 2, 4, 7);
        v164 = (struct s_141afc9e0_39 *)sub_144f62e80(((struct class_146696f80 *)(v137->f0x8_64)));
        v165 = *(ptr_u *)&local_318[80];
        v166 = (void *)v164->f0x30_64;
        v167 = VCALL(v165, 1)(v165);
        v168 = ((struct s_141afc9e0_40 *)(*(ptr_u *)&local_318[96]));
        a1->f0x210_64 = *(uint64_u *)(((char *)(v166)) + (int64_t)(int32_t)v167 * 48 + 256);
        v169 = sub_144e05fa0(((struct class_146699e40 *)(v168->f0x8_64)));
        v170 = *(uint32_u *)local_328;
        if (v170 == (uint32_t)v169) {
            v171 = u128(0x3f80000000000000, 0x0);
            v172 = 0;
        } else {
            v173 = VCALL(v168, 30)(v168, v170);
            VCALL(v168, 33)(v168, (uint32_t)v173, local_318);
            v171 = *(uint128_t *)local_318;
            v172 = *(uint128_t *)&local_318[16];
        }
        v174 = v_shuffle32x4(v171, v171, 3, 3, 7, 7);
        v175 = v_shuffle32x4(v171, v171, 1, 2, 4, 7);
        v176 = v_shuffle32x4(v171, v171, 2, 0, 5, 7);
        v177 = v_fneg32x4(v_shuffle32x4(v159, v159, 2, 0, 5, 7));
        v178 = (void *)v168->f0x0_64;
        v179 = v_fmuladd32x4(v177, v160, v_fmul32x4(v159, v161));
        v180 = v_shuffle32x4(*(uint128_t *)&local_318[64], local_338, 4, 5, 2, 7);
        *(uint128_t *)&local_258[48] = v_fmuladd32x4(v162, v159, v_fmul32x4(v160, v163));
        *(uint128_t *)&local_318[160] = v_fmuladd32x4(v177, v162, v_fneg32x4(v_fmuladd32x4(v161, v163, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        local_338 = v180;
        v181 = v_fadd32x4(v171, v171);
        v182 = v_shuffle32x4(v181, v181, 1, 2, 4, 7);
        v183 = v_shuffle32x4(v181, v181, 2, 0, 5, 7);
        v184 = v_fmuladd32x4(v176, v181, v_fmul32x4(v182, v174));
        v185 = v_fmuladd32x4(v_fneg32x4(v174), v183, v_fmul32x4(v175, v181));
        v186 = v_fmuladd32x4(v_fneg32x4(v183), v176, v_fneg32x4(v_fmuladd32x4(v175, v182, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v187 = v_shuffle32x4(v184, v185, 0, 5, 2, 3);
        v188 = v_shuffle32x4(v185, v_shuffle32x4(v186, v184, 0, 5, 2, 3), 4, 5, 2, 3);
        VTCALL(v178, 17)(v168, local_318, v185, v187);
        v189 = *(uint128_t *)&local_318[16];
        v190 = *(uint128_t *)&local_318[32];
        v191 = *(uint128_t *)local_318;
        v192 = *(uint128_t *)&local_318[48];
        v193 = a1->f0x210_32;
        v194 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
        v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
        v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
        v197 = v_fmul32x4(v172, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v189, v_shuffle32x4(v190, v189, 3, 0, 7, 4), 3, 3, 4, 6)));
        v198 = rsqrtps(v196);
        v199 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v198, v198), v196), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198), v196) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v196);
        v200 = rcpps(v199);
        v201 = v_select32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_318[112] ^ v199, v199), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v199, v200, u128(0xbf800000bf800000, 0xbf800000bf800000))), v200, v200));
        v202 = v_fmul32x4(v201, v188);
        v203 = v_fmul32x4(v201, v_shuffle32x4(v184, v_shuffle32x4(v185, v186, 0, 5, 2, 3), 4, 5, 2, 3));
        v204 = v_fmul32x4(v201, v_shuffle32x4(v186, v187, 4, 5, 2, 3));
        v205 = (uint32_t)v202;
        v206 = (uint32_t)v203;
        v207 = (uint32_t)v204;
        v208 = (uint32_t)v197;
        v209 = v_fmuladd32x4(v190, v_shuffle32x4(v202, v202, 2, 2, 6, 6), v_fmuladd32x4(v189, v_shuffle32x4(v202, v202, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v191)));
        v210 = v_fmuladd32x4(v190, v_shuffle32x4(v203, v203, 2, 2, 6, 6), v_fmuladd32x4(v189, v_shuffle32x4(v203, v203, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), v191)));
        v211 = v_fmuladd32x4(v190, v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_fmuladd32x4(v189, v_shuffle32x4(v204, v204, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v207, v207, 0, 0, 0, 0), v191)));
        v212 = v_fmuladd32x4(v190, v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_fmuladd32x4(v189, v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_fmuladd32x4(v191, v_shuffle32x4(v208, v208, 0, 0, 0, 0), v192)));
        v213 = v_shuffle32x4(v212, v192, 0, 1, 2, 7);
        v214 = v_fround_rtz32x4(v_fmul32x4(v213, *(uint128_u *)&local_318[128]));
        v215 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v214));
        v216 = v_shuffle32x4(v_shuffle32x4(v212, v_fmuladd32x4(v214, u128(0xc2000000c2000000, 0xc2000000c2000000), v213), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v215, v215, 0, 0, 0, 0), v192), 0, 1, 2, 7);
        v217 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v216, v216, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v218 = v_fmuladd32x4(v_shuffle64x2(v217, v217, 1, 3), 0x4200000042000000, v216);
        if (!(v193 == 0)) {
            v227 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
            *(uint128_t *)&local_258[80] = v211;
            *(uint128_t *)&local_258[112] = v179;
            *(uint128_t *)&local_318[64] = v218;
            *(uint128_t *)&local_258[128] = v209;
            *(uint128_t *)&local_258[96] = v210;
            v228 = (void *)v227->f0x28_64;
            *(uint64_u *)local_328 = 0x3f800000;
            *(uint64_u *)&local_328[8] = 0;
            v229 = ((char *)(v228)) + ((uint32_t)(uint16_t)v193 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(((char *)(v229)) + 8) != (uint16_t)(v193 >> 16)), 0)) {
                v230 = u128(0x3f800000, 0x0);
                v231 = 0x3f80000000000000;
                v232 = 0;
            } else {
                v233 = *(uint128_t *)&local_318[112];
                v234 = ((struct s_141afc9e0_41 *)(*(ptr_u *)v229));
                if (v234 == NULL) {
                    v230 = u128(0x3f800000, 0x0);
                    v231 = 0x3f80000000000000;
                    v232 = 0;
                } else {
                    v235 = ((struct s_141afc9e0_43 *)(*(ptr_u *)(v234->f0x8_64 + 32)));
                    if (v235 == NULL) {
                        v236 = 0x3f800000;
                        v237 = 0;
                        v238 = 0x3f80000000000000;
                        v239 = u128(0x3f800000, 0x0);
                    } else if (v235->f0x10_8 != 6) {
                        v236 = 0x3f800000;
                        v237 = 0;
                        v238 = 0x3f80000000000000;
                        v239 = u128(0x3f800000, 0x0);
                    } else {
                        v240 = a1->f0x214_16;
                        if (__builtin_expect(!!(v240 == 0xfffe), 0)) {
                            v236 = 0x3f800000;
                            v237 = 0;
                            v238 = 0x3f80000000000000;
                            v239 = u128(0x3f800000, 0x0);
                        } else {
                            v241 = (uint16_t)sub_1403dc2f0(v234, v240);
                            if (__builtin_expect(!!(v241 == 0xffff), 0)) {
                                v236 = 0x3f800000;
                                v237 = 0;
                                v238 = 0x3f80000000000000;
                                v239 = u128(0x3f800000, 0x0);
                            } else if (v241 >= v235->f0x9a_16) {
                                v236 = 0x3f800000;
                                v237 = 0;
                                v238 = 0x3f80000000000000;
                                v239 = u128(0x3f800000, 0x0);
                            } else {
                                v242 = v235->f0x78_64 + ((uint32_t)v241 << 6);
                                v236 = *(uint128_t *)v242;
                                v237 = *(uint128_t *)(v242 + 48);
                                v238 = *(uint128_t *)(v242 + 16);
                                v239 = *(uint128_t *)(v242 + 32);
                            }
                        }
                    }
                    v243 = *(uint128_t *)(((char *)((void *)v234)) + 128);
                    v244 = *(uint128_t *)&local_318[128];
                    v245 = *(uint128_t *)(((char *)((void *)v234)) + 80);
                    v246 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v243, v243, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v247 = v_fmuladd32x4(v_shuffle64x2(v246, v246, 1, 3), 0x4200000042000000, v243);
                    v248 = v_fround_rtz32x4(v_fmul32x4(v244, v247));
                    v249 = v_truncsats32to16x4(v_ftosi_rtz32x4(v248));
                    v250 = ((uint128_t)v249 << 64) | v249;
                    v251 = v_shuffle32x4(v_shuffle32x4(v247, v_fmuladd32x4(v_fneg32x4(v248), u128(0x4200000042000000, 0x4200000042000000), v247), 4, 5, 2, 3), v250, 0, 1, 2, 4);
                    v252 = v_shuffle32x4(v_fmul32x4(v236, v236), 0, 0, 1, 2, 7);
                    v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                    v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
                    v255 = rsqrtps(v254);
                    v256 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v234)) + 96), 4, 5, 6, 3);
                    v257 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v254) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v255, v255), v254), u128(0x3f0000003f000000, 0x3f0000003f000000)), v255, v255), v254);
                    v258 = rcpps(v257);
                    v259 = (uint32_t)v237;
                    v260 = v_select32x4(v_fcmp_oeq32x4(v257, v257 ^ v233), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v257, v258, u128(0xbf800000bf800000, 0xbf800000bf800000))), v258, v258));
                    v261 = v_fmul32x4(v260, v236);
                    v262 = v_fmul32x4(v238, v260);
                    v263 = v_fmul32x4(v239, v260);
                    v264 = (uint32_t)v261;
                    v265 = (uint32_t)v262;
                    v266 = (uint32_t)v263;
                    v267 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v234)) + 112), 4, 5, 6, 3);
                    v268 = v_fmuladd32x4(v267, v_shuffle32x4(v237, v237, 2, 2, 6, 6), v_fmuladd32x4(v256, v_shuffle32x4(v237, v237, 1, 1, 5, 5), v_fmuladd32x4(v245, v_shuffle32x4(v259, v259, 0, 0, 0, 0), v251)));
                    v269 = v_shuffle32x4(v268, v250, 0, 1, 2, 4);
                    *(uint128_t *)local_328 = v_fmuladd32x4(v267, v_shuffle32x4(v261, v261, 2, 2, 6, 6), v_fmuladd32x4(v256, v_shuffle32x4(v261, v261, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v264, v264, 0, 0, 0, 0), v245)));
                    v270 = v_fround_rtz32x4(v_fmul32x4(v244, v269));
                    v271 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v270));
                    v230 = v_shuffle32x4(v_fmuladd32x4(v267, v_shuffle32x4(v263, v263, 2, 2, 6, 6), v_fmuladd32x4(v256, v_shuffle32x4(v263, v263, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v266, v266, 0, 0, 0, 0), v245))), 0, 0, 1, 2, 7);
                    v231 = v_shuffle32x4(v_fmuladd32x4(v267, v_shuffle32x4(v262, v262, 2, 2, 6, 6), v_fmuladd32x4(v256, v_shuffle32x4(v262, v262, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v265, v265, 0, 0, 0, 0), v245))), 0, 0, 1, 2, 7);
                    v232 = v_shuffle32x4(v_shuffle32x4(v268, v_fmuladd32x4(v_fneg32x4(v270), u128(0x4200000042000000, 0x4200000042000000), v269), 4, 5, 2, 3), v_add16x8(v251, v_shuffle32x4(v271, v271, 0, 0, 0, 0)), 0, 1, 2, 7);
                }
            }
            *(uint128_t *)&local_258[32] = v230;
            *(uint128_t *)&local_318[96] = v231;
            v272 = v_fsub32x4(v232, local_338);
            *(uint128_t *)&local_258[192] = v232;
            v273 = v_shuffle32x4(v272, *(uint128_u *)&local_258[192], 0, 1, 2, 7);
            v274 = *(uint128_t *)&local_318[128];
            v275 = *(uint128_t *)&local_258[112];
            v276 = v_fround_rtz32x4(v_fmul32x4(v274, v273));
            v277 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v276));
            v278 = v_shuffle32x4(v_shuffle32x4(v273, v_fmuladd32x4(v_fneg32x4(v276), u128(0x4200000042000000, 0x4200000042000000), v273), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v277, v277, 0, 0, 0, 0), v273), 0, 1, 2, 7);
            v279 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v278, v278, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v280 = v_shuffle32x4(v231, 0, 0, 4, 1, 5);
            v281 = *(uint128_t *)&local_318[160];
            v282 = *(uint128_t *)&local_258[48];
            v283 = v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v279, v279, 1, 3), v_fneg32x4(v278));
            v284 = v_shuffle32x4(*(uint128_t *)local_328, v230, 0, 4, 1, 5);
            v285 = v_shuffle32x4(v284, v280, 0, 4, 1, 5);
            v286 = v_shuffle32x4(v284, v280, 2, 6, 3, 7);
            v287 = (uint32_t)v281;
            v288 = (uint32_t)v275;
            *(uint128_t *)&local_318[80] = v_fmuladd32x4(v286, v_shuffle32x4(v282, v282, 1, 1, 5, 5), v_fmul32x4(v285, v_shuffle32x4(v287, v287, 0, 0, 0, 0)));
            v289 = (uint32_t)v282;
            v290 = v_fsub32x4(v232, *(uint128_u *)&local_318[64]);
            local_338 = v_fmuladd32x4(v286, v_shuffle32x4(v281, v281, 1, 1, 5, 5), v_fmul32x4(v285, v_shuffle32x4(v288, v288, 0, 0, 0, 0)));
            *(uint128_t *)&local_258[176] = v232;
            v291 = v_shuffle32x4(v290, *(uint128_u *)&local_258[176], 0, 1, 2, 7);
            v292 = *(uint128_t *)&local_258[96];
            v293 = *(uint128_t *)&local_258[80];
            v294 = *(uint128_t *)&local_318[96];
            v295 = v_fround_rtz32x4(v_fmul32x4(v274, v291));
            v296 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v295));
            v297 = v_shuffle32x4(v_shuffle32x4(v291, v_fmuladd32x4(v_fneg32x4(v295), u128(0x4200000042000000, 0x4200000042000000), v291), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v296, v296, 0, 0, 0, 0), v291), 0, 1, 2, 7);
            v298 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v297, v297, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v299 = v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v298, v298, 1, 3), v_fneg32x4(v297));
            v300 = *(uint128_t *)&local_258[128];
            v301 = (uint32_t)v300;
            v302 = (uint32_t)v292;
            *(uint128_t *)&local_318[64] = v_shuffle32x4(v300, v300, 2, 2, 6, 6);
            v303 = *(uint128_t *)local_328;
            v224 = *(uint128_t *)&local_258[32];
            v304 = (uint32_t)v293;
            v305 = v_shuffle32x4(v_shuffle32x4(v303, v224, 2, 6, 3, 7), v_shuffle32x4(v294, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v209 = v_fmuladd32x4(v305, *(uint128_u *)&local_318[64], v_fmuladd32x4(v286, v_shuffle32x4(v300, v300, 1, 1, 5, 5), v_fmul32x4(v285, v_shuffle32x4(v301, v301, 0, 0, 0, 0))));
            v222 = v_fmuladd32x4(v305, v_shuffle32x4(v282, v282, 2, 2, 6, 6), local_338);
            v306 = *(uint128_u *)&local_318[160];
            *(uint128_t *)&local_318[80] = v_fmuladd32x4(v305, v_shuffle32x4(v275, v275, 2, 2, 6, 6), *(uint128_t *)&local_318[80]);
            v307 = v_shuffle32x4(v_fmul32x4(v283, v303), 0, 0, 1, 2, 7);
            v308 = v_shuffle32x4(v_fmul32x4(v283, v294), 0, 0, 1, 2, 7);
            v309 = v_shuffle32x4(v_fmul32x4(v283, v224), 0, 0, 1, 2, 7);
            v310 = v_fadd32x4(v_shuffle32x4(v309, v308, 0, 2, 4, 6), v_shuffle32x4(v309, v308, 1, 3, 5, 7));
            v311 = v_fadd32x4(v_shuffle32x4(v307, v308, 0, 2, 4, 6), v_shuffle32x4(v307, v308, 1, 3, 5, 7));
            v312 = v_shuffle32x4(v_fmul32x4(v299, v224), 0, 0, 1, 2, 7);
            v313 = v_shuffle32x4(v_fmul32x4(v299, *(uint128_u *)local_328), 0, 0, 1, 2, 7);
            local_338 = v_fadd32x4(v_shuffle32x4(v311, v310, 0, 2, 4, 6), v_shuffle32x4(v311, v310, 1, 3, 5, 7));
            v314 = v_shuffle32x4(v_fmul32x4(v299, *(uint128_u *)&local_318[96]), 0, 0, 1, 2, 7);
            v315 = v_fadd32x4(v_shuffle32x4(v312, v314, 0, 2, 4, 6), v_shuffle32x4(v312, v314, 1, 3, 5, 7));
            v316 = v_fadd32x4(v_shuffle32x4(v313, v314, 0, 2, 4, 6), v_shuffle32x4(v313, v314, 1, 3, 5, 7));
            v218 = v_fadd32x4(v_shuffle32x4(v316, v315, 0, 2, 4, 6), v_shuffle32x4(v316, v315, 1, 3, 5, 7));
            v223 = v_fmuladd32x4(v305, v_shuffle32x4(v292, v292, 2, 2, 6, 6), v_fmuladd32x4(v286, v_shuffle32x4(v292, v292, 1, 1, 5, 5), v_fmul32x4(v285, v_shuffle32x4(v302, v302, 0, 0, 0, 0))));
            v225 = v_fmuladd32x4(v305, v_shuffle32x4(v306, v306, 2, 2, 2, 2), v_fmuladd32x4(v286, v_shuffle32x4(v275, v275, 1, 1, 5, 5), v_fmul32x4(v285, v_shuffle32x4(v289, v289, 0, 0, 0, 0))));
            v226 = v_fmuladd32x4(v305, v_shuffle32x4(v293, v293, 2, 2, 6, 6), v_fmuladd32x4(v286, v_shuffle32x4(v293, v293, 1, 1, 5, 5), v_fmul32x4(v285, v_shuffle32x4(v304, v304, 0, 0, 0, 0))));
        } else {
            v219 = *(uint128_t *)&local_318[160];
            v220 = *(uint128_t *)&local_258[48];
            *(uint128_t *)&local_318[80] = v_shuffle32x4(v179, v_shuffle32x4(v219, v220, 0, 5, 2, 3), 4, 5, 2, 3);
            v221 = v_fadd32x4(v199, u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint64_u *)&local_258[32] = 0;
            *(uint64_u *)&local_258[40] = 0x3f800000;
            *(uint64_u *)&local_318[96] = 0x3f80000000000000;
            *(uint64_u *)&local_318[104] = 0;
            *(uint64_u *)local_328 = 0x3f800000;
            *(uint64_u *)&local_328[8] = 0;
            v222 = v_shuffle32x4(v220, v_shuffle32x4(v179, v219, 0, 5, 2, 3), 4, 5, 2, 3);
            v223 = v_shuffle32x4(v210, v221, 0, 1, 2, 4);
            v224 = 0x3f80000000000000;
            v225 = v_shuffle32x4(v219, v_shuffle32x4(v220, v179, 0, 5, 2, 3), 4, 5, 2, 3);
            v226 = v_shuffle32x4(v211, v221, 0, 1, 2, 6);
        }
        v317 = *(uint128_t *)&local_258[160];
        if (v70 != 0) {
            v318 = a1->f0x210_32;
            *(uint128_t *)&local_318[64] = v218;
            if (v318 == 0) {
                v319 = *(uint128_t *)&local_318[112];
            } else {
                sub_141571840(((struct s_141571630_0 *)(local_268)), &local_168);
                sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_268)), *(uint32_u *)&local_268[8], ((struct s_14031f560_33 *)(local_258)), 0);
                sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_258)), *(uint64_u *)&local_258[8], ((struct s_14029a420_1 *)(local_318)));
                v320 = *(uint128_t *)&local_318[16];
                v321 = v_shuffle32x4(v317, v317, 1, 2, 4, 7);
                v322 = v_fneg32x4(v_shuffle32x4(v317, v317, 2, 0, 5, 7));
                v323 = v_fmuladd32x4(v322, v_shuffle32x4(v320, v320, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v320, v320, 2, 0, 5, 7), v321));
                v324 = v_fadd32x4(v323, v323);
                v325 = v_fadd32x4(v_fmuladd32x4(v324, v_shuffle32x4(v317, v317, 3, 3, 7, 7), v320), v_fmuladd32x4(v322, v_shuffle32x4(v324, v324, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v324, v324, 2, 0, 5, 7), v321)));
                v326 = local_168;
                v327 = v_shuffle32x4(v_fmul32x4(v325, v325), 0, 0, 1, 2, 7);
                v328 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
                v329 = v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7));
                v330 = rsqrtps(v329);
                v331 = v_shuffle32x4(v_fmul32x4(v326, v326), 0, 0, 1, 2, 7);
                v332 = v_fadd32x4(v_shuffle32x4(v331, v331, 0, 2, 4, 6), v_shuffle32x4(v331, v331, 1, 3, 5, 7));
                v333 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v330, v330), v329), u128(0x3f0000003f000000, 0x3f0000003f000000)), v330, v330), v325);
                v334 = v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7));
                v335 = rsqrtps(v334);
                v336 = *(uint128_t *)&local_258[144];
                v337 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v335, v335), v334), u128(0x3f0000003f000000, 0x3f0000003f000000)), v335, v335), v326);
                v338 = v_shuffle32x4(v_fmul32x4(v337, v333), 0, 0, 1, 2, 7);
                v339 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
                v340 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v340, u128(0xbf800000bf800000, 0xbf800000bf800000)) & v336, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v341 = u128(0x3f80000000000000, 0x0);
                } else {
                    v342 = v325 & v336;
                    v343 = v_shuffle32x4(v342, v342, 1, 1, 5, 5);
                    v344 = (uint32_t)v342;
                    v345 = v_shuffle32x4(v344, v344, 0, 0, 0, 0);
                    v346 = v_shuffle32x4(v342, v342, 2, 2, 6, 6);
                    v347 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v340) & v336, u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v345, v343), v_select32x4(v_fcmp_olt32x4(v345, v346), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v343, v346), 0x3f80000000000000, u128(0x3f800000, 0x0))), v337);
                    v348 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v333, v333, 2, 0, 5, 7)), v_shuffle32x4(v347, v347, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v347, v347, 2, 0, 5, 7), v_shuffle32x4(v333, v333, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v340), 0, 1, 2, 4);
                    v349 = v_fmul32x4(v348, v348);
                    v350 = v_fadd32x4(v_shuffle32x4(v349, v349, 0, 2, 4, 6), v_shuffle32x4(v349, v349, 1, 3, 5, 7));
                    v351 = v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7));
                    v352 = rsqrtps(v351);
                    v341 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v352, v352), v351), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v352, v352), v348);
                }
                v319 = *(uint128_t *)&local_318[112];
                v353 = (uint32_t)v341;
                v224 = v_shuffle32x4(v353, v353, 0, 0, 0, 0);
                v354 = v317 ^ v319;
                v355 = v_shuffle32x4(v354, v317, 0, 5, 2, 7);
                v356 = v_shuffle32x4(v354, v317, 4, 1, 2, 7);
                v223 = v_fmuladd32x4(v_shuffle32x4(v341, v341, 1, 1, 5, 5), v_shuffle64x2(v317, v354, 1, 2), v_fmuladd32x4(v224, v_shuffle32x4(v355, v355, 3, 2, 5, 4), v_fmul32x4(v317, v_shuffle32x4(v341, v341, 3, 3, 7, 7))));
                v317 = v_fmuladd32x4(v_shuffle32x4(v341, v341, 2, 2, 6, 6), v_shuffle32x4(v356, v356, 1, 0, 7, 6), v223);
                a1 = ((struct s_1403a2a40_0 *)(*(ptr_u *)&local_318[144]));
            }
            v357 = ((struct class_146696f80 *)(*(ptr_u *)local_348));
            v357->vt->vf17(v357, local_318, v223, v224);
            v358 = *(uint128_t *)local_318;
            v359 = *(uint128_t *)&local_318[16];
            v360 = *(uint128_t *)&local_318[32];
            v361 = *(uint32_u *)local_318;
            v362 = v_shuffle32x4(v361, v361, 0, 0, 0, 0);
            v363 = *(uint32_u *)&local_318[20];
            v364 = v_shuffle32x4(v363, v363, 0, 0, 0, 0);
            v365 = *(uint32_u *)&local_318[40];
            v366 = v_shuffle32x4(v365, v365, 0, 0, 0, 0);
            v367 = v_shuffle32x4(v360, v_shuffle32x4(v358, v359, 0, 5, 2, 3), 4, 5, 2, 3);
            v368 = v_fadd32x4(v_shuffle32x4(v367, v367, 2, 0, 5, 6), v_shuffle32x4(v367, v367, 1, 2, 4, 5));
            v369 = v_fadd32x4(v368, v_shuffle32x4(v367, v367, 0, 1, 6, 4));
            v370 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v367, v368), v369, 0, 1, 2, 7));
            v371 = rsqrtps(v370);
            v372 = v_shuffle32x4(v_shuffle32x4(v359, v360, 4, 5, 2, 3), v358, 2, 0, 5, 4);
            v373 = v_shuffle32x4(v_shuffle32x4(v358, v359, 4, 5, 2, 3), v360, 0, 5, 2, 3);
            v374 = v_shuffle32x4(v373, v373, 1, 2, 4, 4);
            v375 = v_fadd32x4(v372, v374);
            v376 = v_fsub32x4(v372, v374);
            v377 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v371, v371), v370), u128(0x3f0000003f000000, 0x3f0000003f000000)), v371, v371), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v378 = v_shuffle32x4(v375, v376, 4, 1, 2, 3);
            v379 = v_shuffle32x4(v375, v376, 0, 5, 2, 3);
            v380 = (uint32_t)v377;
            v381 = (uint32_t)v_fcmp_olt32x4(0, v369);
            v382 = v_select32x4(v_shuffle32x4(v381, v381, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v377, v377, 3, 3, 7, 7), v_shuffle32x4(v376, v370, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v362, v366) & v_fcmp_olt32x4(v364, v366), v_fmul32x4(v_shuffle32x4(v377, v377, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v375, v376, 1, 0, 6, 6), v370, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v362, v364), v_fmul32x4(v_shuffle32x4(v377, v377, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v379, v379, 1, 2), v370, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v378, v378, 0, 2, 5, 4), v370, 4, 1, 2, 3), v_shuffle32x4(v380, v380, 0, 0, 0, 0)))));
            v383 = v317 ^ v319;
            v384 = v_shuffle32x4(v383, v317, 0, 5, 2, 7);
            v385 = (uint32_t)v382;
            v386 = v_shuffle32x4(v383, v317, 4, 1, 2, 7);
            v387 = v_fmuladd32x4(v_shuffle32x4(v382, v382, 2, 2, 6, 6), v_shuffle32x4(v386, v386, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v382, v382, 1, 1, 5, 5), v_shuffle64x2(v317, v383, 1, 2), v_fmuladd32x4(v_shuffle32x4(v385, v385, 0, 0, 0, 0), v_shuffle32x4(v384, v384, 3, 2, 5, 4), v_fmul32x4(v317, v_shuffle32x4(v382, v382, 3, 3, 7, 7)))));
            v388 = v_fadd32x4(v387, v387);
            v389 = v_shuffle32x4(v387, v387, 1, 2, 4, 7);
            v390 = v_shuffle32x4(v387, v387, 3, 3, 7, 7);
            v391 = v_shuffle32x4(v387, v387, 2, 0, 5, 7);
            v392 = v_shuffle32x4(v388, v388, 1, 2, 4, 7);
            v393 = v_shuffle32x4(v388, v388, 2, 0, 5, 7);
            v394 = v_fmuladd32x4(v_fneg32x4(v390), v393, v_fmul32x4(v389, v388));
            v395 = v_fmuladd32x4(v391, v388, v_fmul32x4(v392, v390));
            v396 = v_fmuladd32x4(v_fneg32x4(v393), v391, v_fneg32x4(v_fmuladd32x4(v389, v392, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v357->vt->vf17(v357, local_318, v390, v389);
            v397 = *(uint128_t *)local_318;
            v398 = *(uint128_t *)&local_318[16];
            v399 = *(uint128_t *)&local_318[32];
            v400 = *(uint32_u *)local_318;
            v401 = v_shuffle32x4(v400, v400, 0, 0, 0, 0);
            v402 = *(uint32_u *)&local_318[20];
            v403 = v_shuffle32x4(v402, v402, 0, 0, 0, 0);
            v404 = *(uint32_u *)&local_318[40];
            v405 = v_shuffle32x4(v404, v404, 0, 0, 0, 0);
            v406 = v_shuffle32x4(v399, v_shuffle32x4(v397, v398, 0, 5, 2, 3), 4, 5, 2, 3);
            v407 = v_fadd32x4(v_shuffle32x4(v406, v406, 2, 0, 5, 6), v_shuffle32x4(v406, v406, 1, 2, 4, 5));
            v408 = v_fadd32x4(v407, v_shuffle32x4(v406, v406, 0, 1, 6, 4));
            v409 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v406, v407), v408, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v410 = rsqrtps(v409);
            v411 = v_shuffle32x4(v_shuffle32x4(v398, v399, 4, 5, 2, 3), v397, 2, 0, 5, 4);
            v412 = v_shuffle32x4(v_shuffle32x4(v397, v398, 4, 5, 2, 3), v399, 0, 5, 2, 3);
            v413 = v_shuffle32x4(v412, v412, 1, 2, 4, 4);
            v414 = v_fadd32x4(v411, v413);
            v415 = v_fsub32x4(v411, v413);
            v416 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v410, v410), v409), u128(0x3f0000003f000000, 0x3f0000003f000000)), v410, v410), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v417 = v_shuffle32x4(v414, v415, 4, 1, 2, 3);
            v418 = v_shuffle32x4(v414, v415, 0, 5, 2, 3);
            v419 = (uint32_t)v416;
            v420 = *(uint128_t *)&local_258[64];
            v421 = (uint32_t)v_fcmp_olt32x4(0, v408);
            v422 = v_select32x4(v_shuffle32x4(v421, v421, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v416, v416, 3, 3, 7, 7), v_shuffle32x4(v415, v409, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v401, v405) & v_fcmp_olt32x4(v403, v405), v_fmul32x4(v_shuffle32x4(v416, v416, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v414, v415, 1, 0, 6, 6), v409, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v401, v403), v_fmul32x4(v_shuffle32x4(v416, v416, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v418, v418, 1, 2), v409, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v419, v419, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v417, v417, 0, 2, 5, 4), v409, 4, 1, 2, 3)))));
            v423 = (uint32_t)v422;
            v424 = v319 ^ v420;
            v425 = v_shuffle32x4(v424, v420, 0, 5, 2, 7);
            v426 = v_shuffle32x4(v424, v420, 4, 1, 2, 7);
            v427 = v_fmuladd32x4(v_shuffle32x4(v422, v422, 2, 2, 6, 6), v_shuffle32x4(v426, v426, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v422, v422, 1, 1, 5, 5), v_shuffle64x2(v420, v424, 1, 2), v_fmuladd32x4(v_shuffle32x4(v423, v423, 0, 0, 0, 0), v_shuffle32x4(v425, v425, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v422, v422, 3, 3, 7, 7), v420))));
            v428 = v_fadd32x4(v427, v427);
            v429 = v_shuffle32x4(v427, v427, 1, 2, 4, 7);
            v430 = v_shuffle32x4(v427, v427, 3, 3, 7, 7);
            v431 = v_shuffle32x4(v427, v427, 2, 0, 5, 7);
            v432 = v_shuffle32x4(v428, v428, 1, 2, 4, 7);
            v433 = v_shuffle32x4(v428, v428, 2, 0, 5, 7);
            v434 = v_fmuladd32x4(v_fneg32x4(v430), v433, v_fmul32x4(v429, v428));
            v435 = v_fmuladd32x4(v431, v428, v_fmul32x4(v432, v430));
            v436 = v_fmuladd32x4(v_fneg32x4(v433), v431, v_fneg32x4(v_fmuladd32x4(v429, v432, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            if (a1->f0x210_32 == 0) {
                *(uint128_t *)&local_318[80] = v_shuffle32x4(v394, v_shuffle32x4(v396, v395, 0, 5, 2, 3), 4, 5, 2, 3);
                v222 = v_shuffle32x4(v395, v_shuffle32x4(v394, v396, 0, 5, 2, 3), 4, 5, 2, 3);
                v225 = v_shuffle32x4(v396, v_shuffle32x4(v395, v394, 0, 5, 2, 3), 4, 5, 2, 3);
                v209 = v_shuffle32x4(v434, v_shuffle32x4(v436, v435, 0, 5, 2, 3), 4, 5, 2, 3);
                v223 = v_shuffle32x4(v435, v_shuffle32x4(v434, v436, 0, 5, 2, 3), 4, 5, 2, 3);
                v226 = v_shuffle32x4(v436, v_shuffle32x4(v435, v434, 0, 5, 2, 3), 4, 5, 2, 3);
            } else {
                v437 = *(uint128_t *)&local_318[96];
                v438 = *(uint128_t *)local_328;
                v439 = *(uint128_t *)&local_258[32];
                v440 = v_shuffle32x4(v438, v439, 0, 4, 1, 5);
                v441 = v_shuffle32x4(v437, 0, 0, 4, 1, 5);
                v442 = v_shuffle32x4(v440, v441, 0, 4, 1, 5);
                v443 = v_shuffle32x4(v440, v441, 2, 6, 3, 7);
                v444 = (uint32_t)v396;
                v445 = v_shuffle32x4(v_shuffle32x4(v438, v439, 2, 6, 3, 7), v_shuffle32x4(v437, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v446 = (uint32_t)v394;
                *(uint128_t *)&local_318[80] = v_fmuladd32x4(v445, v_shuffle32x4(v394, v394, 2, 2, 6, 6), v_fmuladd32x4(v443, v_shuffle32x4(v395, v395, 1, 1, 5, 5), v_fmul32x4(v442, v_shuffle32x4(v444, v444, 0, 0, 0, 0))));
                v447 = (uint32_t)v395;
                v448 = (uint32_t)v436;
                v449 = (uint32_t)v434;
                v450 = (uint32_t)v435;
                v222 = v_fmuladd32x4(v445, v_shuffle32x4(v395, v395, 2, 2, 6, 6), v_fmuladd32x4(v443, v_shuffle32x4(v396, v396, 1, 1, 5, 5), v_fmul32x4(v442, v_shuffle32x4(v446, v446, 0, 0, 0, 0))));
                v225 = v_fmuladd32x4(v445, v_shuffle32x4(v396, v396, 2, 2, 6, 6), v_fmuladd32x4(v443, v_shuffle32x4(v394, v394, 1, 1, 5, 5), v_fmul32x4(v442, v_shuffle32x4(v447, v447, 0, 0, 0, 0))));
                v209 = v_fmuladd32x4(v445, v_shuffle32x4(v434, v434, 2, 2, 6, 6), v_fmuladd32x4(v443, v_shuffle32x4(v435, v435, 1, 1, 5, 5), v_fmul32x4(v442, v_shuffle32x4(v448, v448, 0, 0, 0, 0))));
                v223 = v_fmuladd32x4(v445, v_shuffle32x4(v435, v435, 2, 2, 6, 6), v_fmuladd32x4(v443, v_shuffle32x4(v436, v436, 1, 1, 5, 5), v_fmul32x4(v442, v_shuffle32x4(v449, v449, 0, 0, 0, 0))));
                v226 = v_fmuladd32x4(v445, v_shuffle32x4(v436, v436, 2, 2, 6, 6), v_fmuladd32x4(v443, v_shuffle32x4(v434, v434, 1, 1, 5, 5), v_fmul32x4(v442, v_shuffle32x4(v450, v450, 0, 0, 0, 0))));
            }
            v218 = *(uint128_t *)&local_318[64];
        }
        v451 = *(uint128_t *)&local_318[128];
        v452 = local_338;
        *(uint128_t *)(((char *)((void *)a1)) + 400) = *(uint128_t *)&local_318[80];
        v453 = v_fround_rtz32x4(v_fmul32x4(v452, v451));
        v454 = v_truncsats32to16x4(v_ftosi_rtz32x4(v453));
        *(uint128_t *)(((char *)((void *)a1)) + 448) = v_shuffle32x4(v_shuffle32x4(v452, v_fmuladd32x4(v_fneg32x4(v453), u128(0x4200000042000000, 0x4200000042000000), v452), 4, 5, 2, 3), ((uint128_t)v454 << 64) | v454, 0, 1, 2, 4);
        v455 = ((char *)((void *)a1)) + 416;
        *(uint128_t *)v455 = v_shuffle32x4(v222, *(uint128_u *)v455, 0, 1, 2, 7);
        v456 = ((char *)((void *)a1)) + 432;
        *(uint128_t *)v456 = v_shuffle32x4(v225, *(uint128_u *)v456, 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a1)) + 464) = v209;
        v457 = v_fround_rtz32x4(v_fmul32x4(v218, v451));
        v458 = v_truncsats32to16x4(v_ftosi_rtz32x4(v457));
        *(uint128_t *)(((char *)((void *)a1)) + 512) = v_shuffle32x4(v_shuffle32x4(v218, v_fmuladd32x4(v_fneg32x4(v457), u128(0x4200000042000000, 0x4200000042000000), v218), 4, 5, 2, 3), ((uint128_t)v458 << 64) | v458, 0, 1, 2, 4);
        v459 = ((char *)((void *)a1)) + 480;
        *(uint128_t *)v459 = v_shuffle32x4(v223, *(uint128_u *)v459, 0, 1, 2, 7);
        v460 = v_shuffle32x4(v226, *(uint128_u *)(((char *)((void *)a1)) + 496), 0, 1, 2, 7);
        v461 = 0;
        goto L_b65;
    }
L_b3:
    v462 = ((struct class_146699e40 *)(*(ptr_u *)local_348));
    a1->f0x210_64 = 0xffffffff00000000;
    v462->vt->vf59(v462, local_318);
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v463 = 0;
        v464 = u128(0x3f80000000000000, 0x0);
    } else {
        v465 = v5->vt->vf30(v5, v6);
        v5->vt->vf33(v5, (uint32_t)v465, local_258);
        v463 = *(uint128_t *)&local_258[16];
        v464 = *(uint128_t *)local_258;
    }
    v466 = *(uint128_t *)&local_318[48];
    v467 = *(uint128_t *)local_318;
    v468 = *(uint128_t *)&local_318[16];
    v469 = *(uint128_t *)&local_318[32];
    v470 = v_fsub32x4(v463, v466);
    v471 = v_shuffle32x4(v_fmul32x4(v467, v470), 0, 0, 1, 2, 7);
    v472 = v_shuffle32x4(v_fmul32x4(v468, v470), 0, 0, 1, 2, 7);
    v473 = v_shuffle32x4(v_fmul32x4(v469, v470), 0, 0, 1, 2, 7);
    v474 = v_fadd32x4(v_shuffle32x4(v473, v472, 0, 2, 4, 6), v_shuffle32x4(v473, v472, 1, 3, 5, 7));
    v475 = v_fadd32x4(v_shuffle32x4(v471, v472, 0, 2, 4, 6), v_shuffle32x4(v471, v472, 1, 3, 5, 7));
    v476 = sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)));
    v477 = *(uint32_u *)local_328;
    if (__builtin_expect(!!(v477 == (uint32_t)v476), 0)) {
        v478 = 0;
        v479 = v467;
        v480 = v468;
        v481 = v469;
        v482 = u128(0x3f80000000000000, 0x0);
    } else {
        v483 = VCALL(v8, 30)(v8, v477, v472, v468);
        VCALL(v8, 33)(v8, (uint32_t)v483, local_258,   &v476);
        v478 = *(uint128_t *)&local_258[16];
        v466 = *(uint128_t *)&local_318[48];
        v479 = *(uint128_t *)local_318;
        v480 = *(uint128_t *)&local_318[16];
        v481 = *(uint128_t *)&local_318[32];
        v482 = *(uint128_t *)local_258;
    }
    v484 = v_fsub32x4(v478, v466);
    *(uint128_t *)&local_318[144] = v_fadd32x4(v_shuffle32x4(v475, v474, 0, 2, 4, 6), v_shuffle32x4(v475, v474, 1, 3, 5, 7));
    v485 = v_shuffle32x4(v_fmul32x4(v479, v484), 0, 0, 1, 2, 7);
    v486 = v_shuffle32x4(v_fmul32x4(v480, v484), 0, 0, 1, 2, 7);
    v487 = v_shuffle32x4(v_fmul32x4(v484, v481), 0, 0, 1, 2, 7);
    v488 = v_fadd32x4(v_shuffle32x4(v487, v486, 0, 2, 4, 6), v_shuffle32x4(v487, v486, 1, 3, 5, 7));
    v489 = v_fadd32x4(v_shuffle32x4(v485, v486, 0, 2, 4, 6), v_shuffle32x4(v485, v486, 1, 3, 5, 7));
    *(uint128_t *)local_348 = v_fadd32x4(v_shuffle32x4(v489, v488, 0, 2, 4, 6), v_shuffle32x4(v489, v488, 1, 3, 5, 7));
    if (v9) {
        v490 = v_fadd32x4(v464, v464);
        v491 = v_shuffle32x4(v464, v464, 3, 3, 7, 7);
        v492 = v_shuffle32x4(v464, v464, 1, 2, 4, 7);
        v493 = v_shuffle32x4(v464, v464, 2, 0, 5, 7);
        v494 = v_shuffle32x4(v490, v490, 1, 2, 4, 7);
        v495 = v_shuffle32x4(v490, v490, 2, 0, 5, 7);
        v496 = v_fmuladd32x4(v493, v490, v_fmul32x4(v494, v491));
        v497 = v_fmuladd32x4(v_fneg32x4(v491), v495, v_fmul32x4(v492, v490));
        v498 = v_fmuladd32x4(v_fneg32x4(v495), v493, v_fneg32x4(v_fmuladd32x4(v492, v494, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v499 = v_shuffle32x4(v497, v_shuffle32x4(v498, v496, 0, 5, 2, 3), 4, 5, 2, 3);
        v500 = v_shuffle32x4(v496, v_shuffle32x4(v497, v498, 0, 5, 2, 3), 4, 5, 2, 3);
        v501 = v_shuffle32x4(v498, v_shuffle32x4(v496, v497, 0, 5, 2, 3), 4, 5, 2, 3);
        v502 = v_shuffle32x4(v_fmul32x4(v467, v499), 0, 0, 1, 2, 7);
        v503 = v_shuffle32x4(v_fmul32x4(v468, v499), 0, 0, 1, 2, 7);
        v504 = v_shuffle32x4(v_fmul32x4(v469, v499), 0, 0, 1, 2, 7);
        v505 = v_shuffle32x4(v_fmul32x4(v467, v500), 0, 0, 1, 2, 7);
        v506 = v_shuffle32x4(v_fmul32x4(v468, v500), 0, 0, 1, 2, 7);
        v507 = v_shuffle32x4(v_fmul32x4(v469, v501), 0, 0, 1, 2, 7);
        v508 = v_shuffle32x4(v_fmul32x4(v469, v500), 0, 0, 1, 2, 7);
        v509 = v_shuffle32x4(v_fmul32x4(v467, v501), 0, 0, 1, 2, 7);
        v510 = v_shuffle32x4(v_fmul32x4(v468, v501), 0, 0, 1, 2, 7);
        v511 = v_fadd32x4(v_shuffle32x4(v504, v503, 0, 2, 4, 6), v_shuffle32x4(v504, v503, 1, 3, 5, 7));
        v512 = v_fadd32x4(v_shuffle32x4(v502, v503, 0, 2, 4, 6), v_shuffle32x4(v502, v503, 1, 3, 5, 7));
        v513 = v_fadd32x4(v_shuffle32x4(v508, v506, 0, 2, 4, 6), v_shuffle32x4(v508, v506, 1, 3, 5, 7));
        v514 = v_fadd32x4(v_shuffle32x4(v505, v506, 0, 2, 4, 6), v_shuffle32x4(v505, v506, 1, 3, 5, 7));
        v515 = v_shuffle32x4(v482, v482, 3, 3, 7, 7);
        v516 = v_fadd32x4(v_shuffle32x4(v507, v510, 0, 2, 4, 6), v_shuffle32x4(v507, v510, 1, 3, 5, 7));
        v517 = v_fadd32x4(v_shuffle32x4(v509, v510, 0, 2, 4, 6), v_shuffle32x4(v509, v510, 1, 3, 5, 7));
        v518 = v_shuffle32x4(v482, v482, 1, 2, 4, 7);
        v519 = v_fadd32x4(v482, v482);
        v520 = v_shuffle32x4(v482, v482, 2, 0, 5, 7);
        v521 = v_shuffle32x4(v519, v519, 1, 2, 4, 7);
        v522 = v_fmuladd32x4(v520, v519, v_fmul32x4(v521, v515));
        v523 = v_fneg32x4(v_shuffle32x4(v519, v519, 2, 0, 5, 7));
        v524 = v_fmuladd32x4(v523, v515, v_fmul32x4(v518, v519));
        v525 = v_fmuladd32x4(v523, v520, v_fneg32x4(v_fmuladd32x4(v521, v518, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v526 = v_shuffle32x4(v525, v_shuffle32x4(v522, v524, 0, 5, 2, 3), 4, 5, 2, 3);
        v527 = v_shuffle32x4(v_fmul32x4(v526, v479), 0, 0, 1, 2, 7);
        v528 = v_shuffle32x4(v_fmul32x4(v526, v481), 0, 0, 1, 2, 7);
        v529 = v_shuffle32x4(v_fmul32x4(v526, v480), 0, 0, 1, 2, 7);
        v530 = v_fadd32x4(v_shuffle32x4(v528, v529, 0, 2, 4, 6), v_shuffle32x4(v528, v529, 1, 3, 5, 7));
        v531 = v_fadd32x4(v_shuffle32x4(v527, v529, 0, 2, 4, 6), v_shuffle32x4(v527, v529, 1, 3, 5, 7));
        v532 = v_shuffle32x4(v522, v_shuffle32x4(v524, v525, 0, 5, 2, 3), 4, 5, 2, 3);
        v533 = v_shuffle32x4(v_fmul32x4(v532, v479), 0, 0, 1, 2, 7);
        v534 = v_shuffle32x4(v_fmul32x4(v532, v481), 0, 0, 1, 2, 7);
        v535 = v_shuffle32x4(v_fmul32x4(v532, v480), 0, 0, 1, 2, 7);
        v536 = v_fadd32x4(v_shuffle32x4(v534, v535, 0, 2, 4, 6), v_shuffle32x4(v534, v535, 1, 3, 5, 7));
        v537 = v_fadd32x4(v_shuffle32x4(v533, v535, 0, 2, 4, 6), v_shuffle32x4(v533, v535, 1, 3, 5, 7));
        v538 = v_shuffle32x4(v524, v_shuffle32x4(v525, v522, 0, 5, 2, 3), 4, 5, 2, 3);
        v539 = v_shuffle32x4(v_fmul32x4(v538, v479), 0, 0, 1, 2, 7);
        v540 = v_shuffle32x4(v_fmul32x4(v538, v481), 0, 0, 1, 2, 7);
        v541 = v_shuffle32x4(v_fmul32x4(v538, v480), 0, 0, 1, 2, 7);
        v542 = v_fadd32x4(v_shuffle32x4(v540, v541, 0, 2, 4, 6), v_shuffle32x4(v540, v541, 1, 3, 5, 7));
        v543 = v_fadd32x4(v_shuffle32x4(v539, v541, 0, 2, 4, 6), v_shuffle32x4(v539, v541, 1, 3, 5, 7));
        v544 = v_fadd32x4(v_shuffle32x4(v512, v511, 0, 2, 4, 6), v_shuffle32x4(v512, v511, 1, 3, 5, 7));
        v545 = v_fadd32x4(v_shuffle32x4(v514, v513, 0, 2, 4, 6), v_shuffle32x4(v514, v513, 1, 3, 5, 7));
        v546 = v_fadd32x4(v_shuffle32x4(v517, v516, 0, 2, 4, 6), v_shuffle32x4(v517, v516, 1, 3, 5, 7));
        v547 = v_fadd32x4(v_shuffle32x4(v543, v542, 0, 2, 4, 6), v_shuffle32x4(v543, v542, 1, 3, 5, 7));
        v548 = v_fadd32x4(v_shuffle32x4(v537, v536, 0, 2, 4, 6), v_shuffle32x4(v537, v536, 1, 3, 5, 7));
        v549 = v_fadd32x4(v_shuffle32x4(v531, v530, 0, 2, 4, 6), v_shuffle32x4(v531, v530, 1, 3, 5, 7));
    } else {
        v550 = *(uint128_t *)&local_258[64];
        v551 = v_fadd32x4(xmm15, xmm15);
        v552 = v_shuffle32x4(xmm15, xmm15, 1, 2, 4, 7);
        v553 = v_shuffle32x4(xmm15, xmm15, 3, 3, 7, 7);
        v554 = v_shuffle32x4(xmm15, xmm15, 2, 0, 5, 7);
        v555 = v_shuffle32x4(v551, v551, 1, 2, 4, 7);
        v556 = v_shuffle32x4(v551, v551, 2, 0, 5, 7);
        v557 = v_fmuladd32x4(v_fneg32x4(v553), v556, v_fmul32x4(v552, v551));
        v558 = v_fmuladd32x4(v554, v551, v_fmul32x4(v555, v553));
        v559 = v_fadd32x4(v550, v550);
        v560 = v_shuffle32x4(v550, v550, 3, 3, 7, 7);
        v561 = v_shuffle32x4(v550, v550, 2, 0, 5, 7);
        v562 = v_fmuladd32x4(v_fneg32x4(v556), v554, v_fneg32x4(v_fmuladd32x4(v552, v555, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v563 = v_shuffle32x4(v550, v550, 1, 2, 4, 7);
        v564 = v_shuffle32x4(v559, v559, 1, 2, 4, 7);
        v565 = v_shuffle32x4(v559, v559, 2, 0, 5, 7);
        v566 = v_fmuladd32x4(v561, v559, v_fmul32x4(v560, v564));
        v567 = v_shuffle32x4(v480, 0, 0, 4, 1, 5);
        v568 = v_fmuladd32x4(v_fneg32x4(v560), v565, v_fmul32x4(v563, v559));
        v569 = v_fmuladd32x4(v_fneg32x4(v565), v561, v_fneg32x4(v_fmuladd32x4(v563, v564, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v570 = v_shuffle32x4(v479, v481, 0, 4, 1, 5);
        v571 = v_shuffle32x4(v570, v567, 0, 4, 1, 5);
        v572 = v_shuffle32x4(v570, v567, 2, 6, 3, 7);
        v573 = (uint32_t)v562;
        v574 = v_shuffle32x4(v_shuffle32x4(v479, v481, 2, 6, 3, 7), v_shuffle32x4(v480, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v575 = (uint32_t)v557;
        v576 = (uint32_t)v558;
        v577 = (uint32_t)v569;
        v578 = (uint32_t)v568;
        v579 = (uint32_t)v566;
        v544 = v_fmuladd32x4(v574, v_shuffle32x4(v557, v557, 2, 2, 6, 6), v_fmuladd32x4(v572, v_shuffle32x4(v558, v558, 1, 1, 5, 5), v_fmul32x4(v571, v_shuffle32x4(v573, v573, 0, 0, 0, 0))));
        v545 = v_fmuladd32x4(v574, v_shuffle32x4(v558, v558, 2, 2, 6, 6), v_fmuladd32x4(v572, v_shuffle32x4(v562, v562, 1, 1, 5, 5), v_fmul32x4(v571, v_shuffle32x4(v575, v575, 0, 0, 0, 0))));
        v546 = v_fmuladd32x4(v574, v_shuffle32x4(v562, v562, 2, 2, 6, 6), v_fmuladd32x4(v572, v_shuffle32x4(v557, v557, 1, 1, 5, 5), v_fmul32x4(v571, v_shuffle32x4(v576, v576, 0, 0, 0, 0))));
        v547 = v_fmuladd32x4(v574, v_shuffle32x4(v568, v568, 2, 2, 6, 6), v_fmuladd32x4(v572, v_shuffle32x4(v566, v566, 1, 1, 5, 5), v_fmul32x4(v571, v_shuffle32x4(v577, v577, 0, 0, 0, 0))));
        v548 = v_fmuladd32x4(v574, v_shuffle32x4(v566, v566, 2, 2, 6, 6), v_fmuladd32x4(v572, v_shuffle32x4(v569, v569, 1, 1, 5, 5), v_fmul32x4(v571, v_shuffle32x4(v578, v578, 0, 0, 0, 0))));
        v549 = v_fmuladd32x4(v574, v_shuffle32x4(v569, v569, 2, 2, 6, 6), v_fmuladd32x4(v572, v_shuffle32x4(v568, v568, 1, 1, 5, 5), v_fmul32x4(v571, v_shuffle32x4(v579, v579, 0, 0, 0, 0))));
    }
    v580 = *(uint128_t *)&local_318[144];
    *(uint128_t *)(((char *)((void *)a1)) + 400) = v544;
    v581 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v582 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v581), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v581, v581);
    v583 = v_fround_rtz32x4(v_fmul32x4(v582, v580));
    v584 = v_truncsats32to16x4(v_ftosi_rtz32x4(v583));
    *(uint128_t *)(((char *)((void *)a1)) + 448) = v_shuffle32x4(v_shuffle32x4(v580, v_fmuladd32x4(v_fneg32x4(v583), u128(0x4200000042000000, 0x4200000042000000), v580), 4, 5, 2, 3), ((uint128_t)v584 << 64) | v584, 0, 1, 2, 4);
    v585 = ((char *)((void *)a1)) + 416;
    *(uint128_t *)v585 = v_shuffle32x4(v545, *(uint128_u *)v585, 0, 1, 2, 7);
    v586 = ((char *)((void *)a1)) + 432;
    *(uint128_t *)v586 = v_shuffle32x4(v546, *(uint128_u *)v586, 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 464) = v547;
    v587 = *(uint128_t *)local_348;
    v588 = v_fround_rtz32x4(v_fmul32x4(v582, v587));
    v589 = v_truncsats32to16x4(v_ftosi_rtz32x4(v588));
    *(uint128_t *)(((char *)((void *)a1)) + 512) = v_shuffle32x4(v_shuffle32x4(v587, v_fmuladd32x4(v_fneg32x4(v588), u128(0x4200000042000000, 0x4200000042000000), v587), 4, 5, 2, 3), ((uint128_t)v589 << 64) | v589, 0, 1, 2, 4);
    v590 = ((char *)((void *)a1)) + 480;
    *(uint128_t *)v590 = v_shuffle32x4(v548, *(uint128_u *)v590, 0, 1, 2, 7);
    v460 = v_shuffle32x4(v549, *(uint128_u *)(((char *)((void *)a1)) + 496), 0, 1, 2, 7);
    v461 = 1;
L_b65:
    *(uint128_t *)(((char *)((void *)a1)) + 496) = v460;
    a1->f0x220_8 = v461;
    return;
}

void sub_141afed10(struct class_146697800 *a1, struct s_141afed10_1 *a2)
{
    struct s_141afed10_1 *rsi;
    uint64_t rbp;
    int8_t v1, v3, v18, v23, v33;
    uint32_t v2, v24, v34, v120, v121;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v20, v21, v25, v26, v27, v35, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119;
    void *v13, *v19;
    struct s_141afed10_33 *v17;
    bool v22;
    float v28, v29, v30, v31, v32;
    uint64_t v36;
    struct s_141afed10_35 *v122;
    uint8_t local_138[48];
    uint128_t local_f8;

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) != 0), 1)) {
        return;
    }
    v1 = a1->f0x60_8;
    if (__builtin_expect(!!(v1 > 1), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 3120))) & 7) == 0) {
            v2 = 0;
            v3 = 0;
            v4 = 0xffffffff;
            goto L_b6;
        }
        v4 = 0xffffffff;
    } else {
        v4 = ((uint32_t)v1 ^ 0xfffffffe) + 2;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 3120))) & 7) == 0) {
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 3104);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                VCALL(a2, 22)(a2, &local_f8);
                v8 = local_f8;
                VCALL(a2, 17)(a2, local_138);
                if (a1->f0x1050_32 != 0) {
                    v9 = (uint32_t)v8;
                    v10 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)&local_138[16], v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_138)));
                    v11 = v_fmul32x4(v10, v10);
                    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    if (v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v12, v12, 0, 0, 0, 0)) == 0) {
                        v2 = 0;
                        v3 = 0;
                        rsi = a2;
                        goto L_b6;
                    }
                    rbp = 0;
                    rsi = a2;
                } else {
                    rsi = a2;
                }
            }
        }
    }
    if (__builtin_expect(!!((a1->f0x1088_8 & 0x40) != 0), 1)) {
        v13 = (void *)a1->f0xf40_64;
        v14 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 3248), *(uint128_u *)(((char *)(v13)) + 16)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000);
        v2 = (rbp & 0xffffffffffffff00) | (uint8_t)(v16 != 0);
        v3 = v16 == 0;
    } else {
        v2 = (rbp & 0xffffffffffffff00) | 1;
        v3 = 0;
    }
L_b6:
    v17 = (struct s_141afed10_33 *)a1->f0x20_64;
    if (v17->f0x731_8 != 0) {
        v18 = (0.4f > a1->f0x48_f32) & a1->f0x1088_8;
    } else if ((uint8_t)v2 == 0) {
        v18 = 0;
    } else if ((a1->f0x1085_8 & 2) == 0) {
        if ((a1->f0x1088_8 & 2) != 0) {
            v19 = (void *)a1->f0xf40_64;
            v20 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 3248), *(uint128_u *)(((char *)(v19)) + 320)), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v18 = 0;
            v2 = v22 ? 0 : (uint32_t)(uint8_t)v2;
            v3 = v22 | v3;
        } else {
            v18 = 0;
        }
    } else {
        v18 = 0;
    }
    v23 = a1->f0x1084_32;
    v24 = (v23 & 8) == 0 ? (uint32_t)v18 : 1;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        if ((v3 | ((v23 & 4) == 0)) == 0) {
            if (v4 >= 0) {
                v25 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 2960), *(uint128_u *)(((char *)((void *)a1)) + 2944));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = as_f32((uint32_t)v27 & 0x7fffffff);
                v29 = as_f32((uint32_t)v27) * as_f32((uint32_t)v27);
                v30 = 1.0f - v28;
                v31 = as_f32(rsqrtss(as_u32(v30)));
                v32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32)));
                if (as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v28), 0, 32) & insert128(v27, as_u32(f32_fma(f32_fma(v28, f32_fma(v28, f32_fma(v28, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v29 * v29, f32_fma(v28, f32_fma(v28, f32_fma(v28, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v32 + v32)), 0, 32))) > 0.2617994f) {
                    v33 = 1;
                    goto L_b12;
                }
            }
            v34 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
            if (v34 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
                v35 = u128(0x3f80000000000000, 0x0);
            } else {
                v36 = VCALL(a2, 30)(a2, v34);
                VCALL(a2, 33)(a2, (uint32_t)v36, local_138);
                v35 = *(uint128_t *)local_138;
            }
            VCALL(a2, 17)(a2, local_138);
            v37 = *(uint128_t *)local_138;
            v38 = *(uint128_t *)&local_138[16];
            v39 = *(uint128_t *)&local_138[32];
            v40 = *(uint32_u *)local_138;
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v42 = *(uint32_u *)&local_138[20];
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = *(uint32_u *)&local_138[40];
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = v_shuffle32x4(v39, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 6), v_shuffle32x4(v46, v46, 1, 2, 4, 5));
            v48 = v_fadd32x4(v47, v_shuffle32x4(v46, v46, 0, 1, 6, 4));
            v49 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v46, v47), v48, 0, 1, 2, 7));
            v50 = rsqrtps(v49);
            v51 = v_shuffle32x4(v_shuffle32x4(v38, v39, 4, 5, 2, 3), v37, 2, 0, 5, 4);
            v52 = v_shuffle32x4(v_shuffle32x4(v37, v38, 4, 5, 2, 3), v39, 0, 5, 2, 3);
            v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 4);
            v54 = v_fadd32x4(v51, v53);
            v55 = v_fsub32x4(v51, v53);
            v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v49, v_fmul32x4(v50, v50)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v57 = v_shuffle32x4(v54, v55, 4, 1, 2, 3);
            v58 = v_shuffle32x4(v54, v55, 0, 5, 2, 3);
            v59 = (uint32_t)v56;
            v60 = (uint32_t)v_fcmp_olt32x4(0, v48);
            v61 = v_select32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v_shuffle32x4(v55, v49, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v41, v45) & v_fcmp_olt32x4(v43, v45), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v54, v55, 1, 0, 6, 6), v49, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v41, v43), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v58, v58, 1, 2), v49, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 2, 5, 4), v49, 4, 1, 2, 3)))));
            v62 = (uint32_t)v61;
            v63 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
            v64 = v_shuffle32x4(v63, v35, 0, 5, 2, 7);
            v65 = v_shuffle32x4(v63, v35, 4, 1, 2, 7);
            v66 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v65, v65, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle64x2(v35, v63, 1, 2), v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v35))));
            v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
            v68 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
            v69 = v_fmuladd32x4(v68, u128(0x3f8000003f800000, 0x8000000080000000), v_fmul32x4(v67, u128(0xbf80000000000000, 0xbf80000000000000)));
            v70 = v_fadd32x4(v69, v69);
            v71 = v_fadd32x4(v_fmuladd32x4(v70, v_shuffle32x4(v66, v66, 3, 3, 7, 7), u128(0xbf80000000000000, 0xbf800000)), v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v67)));
            v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = rsqrtps(v74);
            v76 = v_fmul32x4(v71, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75));
            v77 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
            v78 = v_fmul32x4(u128(0x3f800000, 0x0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77));
            v79 = v_shuffle32x4(v_fmul32x4(v78, v76), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v81, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v82 = u128(0x3f80000000000000, 0x0);
            } else {
                v83 = v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v84 = (uint32_t)v83;
                v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                v86 = v_shuffle32x4(v83, v83, 1, 1, 5, 5);
                v87 = v_shuffle32x4(v83, v83, 2, 2, 6, 6);
                v88 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v81, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v85, v86), v_select32x4(v_fcmp_olt32x4(v85, v87), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v86, v87), 0x3f80000000000000, u128(0x3f800000, 0x0))), v78);
                v89 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7)), v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7), v_shuffle32x4(v76, v76, 1, 2, 4, 7))), v_fadd32x4(v81, 0x3f800000), 0, 1, 2, 4);
                v90 = v_fmul32x4(v89, v89);
                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v93 = rsqrtps(v92);
                v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v89);
            }
            v94 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
            v95 = (uint32_t)v82;
            v96 = v_shuffle32x4(v94, v66, 0, 5, 2, 7);
            v97 = v_shuffle32x4(v94, v66, 4, 1, 2, 7);
            v98 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_shuffle32x4(v97, v97, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_shuffle64x2(v66, v94, 1, 2), v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v96, v96, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v82, v82, 3, 3, 7, 7), v66))));
            v99 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
            v100 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
            v101 = v_fmuladd32x4(v100, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v99, u128(0x3f800000, 0x0)));
            v102 = v_fadd32x4(v101, v101);
            v103 = v_fadd32x4(v_fmuladd32x4(v102, v_shuffle32x4(v98, v98, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v100), v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), v99)));
            v104 = *(uint128_t *)(((char *)((void *)a1)) + 3088);
            v105 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
            v108 = v_shuffle32x4(v_fmul32x4(v103, v104), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            v110 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v111 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)));
            v112 = rsqrtps(v111);
            v113 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v114 = v113 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v115 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v114);
            v116 = rsqrtps(v115);
            v117 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v115);
            v118 = v_fmul32x4(v113, v113);
            v119 = v_fmuladd32x4(v_fmul32x4(v118, v118), v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v33 = (v_fcmp_uge32x4(u128(0x3e860a923e860a92, 0x3e860a923e860a92), v_select32x4(v113, v_fmuladd32x4(v_fneg32x4(v119), v117, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v117, v119))) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)(uint8_t)v2 : 1;
        } else {
            v33 = v2;
        }
    } else {
        v33 = v2;
    }
L_b12:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v120 = a1->f0x1088_32;
    v121 = (uint32_t)((((v120 >> 1) & 1) | (uint32_t)(((uint32_t)v33 << 1) + ((uint64_t)((v120 >> 6) & 1) << 3))) + ((uint64_t)((a1->f0x60_8 == 2) & (a1->f0x1050_32 == 0)) << 2)) | (-*(uint8_t *)(a1->f0x20_64 + 1841) & 0x10);
    v122 = (struct s_141afed10_35 *)sub_145838480(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v122->f0x30_32 = v121;
    v122->f0x34_32 = v4;
    v122->f0x38_8 = (v23 & 0x10) == 0 ? v24 : 2;
    return;
}

void sub_141aff7c0(struct class_146697800 *a1, struct class_146696f80 *a2, struct class_1466998a0 *a3, struct s_141aff7c0_3 *a4)
{
    void *v1, *v102, *v123;
    uint32_t v2, v40, v106;
    struct s_141aff7c0_35 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v103,
        v104, v107, v108, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v124, v125, v126, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v141,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171;
    struct s_141aff7c0_36 *v39;
    uint64_t v65, v109, v127, v142;
    int8_t v101;
    struct s_141aff7c0_37 *v105;
    struct s_141aff7c0_38 *v140, *v172, *v173;
    uint8_t local_1a0[20];
    uint8_t local_188[64];
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 19, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(a2, v2, ((struct s_14031f560_33 *)(local_148)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) != 1 || (a1->f0xf7a_8 & 2) == 0), 0)) {
        v3 = ((struct s_140006c10_32 *)(((char *)((void *)a1)) + 2944));
    } else {
        v3 = (struct s_141aff7c0_35 *)(a1->f0xf40_64 + 416);
    }
    v4 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v7 = v_fmuladd32x4(v6, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v5, u128(0x3f800000, 0x0)));
    v8 = v_fadd32x4(v7, v7);
    v9 = v3->f0xc_32;
    v10 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    v11 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), 0x3f800000));
    v12 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v11, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = v_shuffle32x4(v_shuffle32x4(v11, 0, 4, 5, 2, 3), v10, 0, 2, 4, 4);
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
    v15 = v_fadd32x4(v14, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
    v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v14), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = rsqrtps(v16);
    v18 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
    v19 = v_shuffle32x4(v_shuffle32x4(v10, 0, 4, 5, 2, 3), v11, 2, 0, 5, 4);
    v20 = (uint32_t)v11;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fadd32x4(v13, v19);
    v23 = v_fsub32x4(v19, v13);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v25 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
    v26 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
    v27 = (uint32_t)v24;
    v28 = (uint32_t)v_fcmp_olt32x4(0, v15);
    v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v18, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v18), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 2, 5, 4), v16, 4, 1, 2, 3), v_shuffle32x4(v27, v27, 0, 0, 0, 0)))));
    a2->vt->vf17(a2, local_188);
    v30 = *(uint128_t *)local_188;
    v31 = *(uint128_t *)&local_188[16];
    v32 = *(uint128_t *)&local_188[32];
    v33 = *(uint32_u *)local_188;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = *(uint32_u *)&local_188[20];
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = *(uint32_u *)&local_188[40];
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_148));
    v40 = *(uint32_u *)&local_148[16];
    v41 = v_shuffle32x4(v32, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 6), v_shuffle32x4(v41, v41, 1, 2, 4, 5));
    v43 = v_fadd32x4(v42, v_shuffle32x4(v41, v41, 0, 1, 6, 4));
    v44 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v41, v42), v43, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = rsqrtps(v44);
    v46 = v_shuffle32x4(v_shuffle32x4(v31, v32, 4, 5, 2, 3), v30, 2, 0, 5, 4);
    v47 = v_shuffle32x4(v_shuffle32x4(v30, v31, 4, 5, 2, 3), v32, 0, 5, 2, 3);
    v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
    v49 = v_fadd32x4(v46, v48);
    v50 = v_fsub32x4(v46, v48);
    v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v52 = v_shuffle32x4(v49, v50, 4, 1, 2, 3);
    v53 = v_shuffle32x4(v49, v50, 0, 5, 2, 3);
    v54 = (uint32_t)v51;
    v55 = (uint32_t)v_fcmp_olt32x4(0, v43);
    v56 = v_select32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v_shuffle32x4(v50, v44, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v34, v38) & v_fcmp_olt32x4(v36, v38), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v49, v50, 1, 0, 6, 6), v44, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v34, v36), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v53, v53, 1, 2), v44, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 2, 5, 4), v44, 4, 1, 2, 3)))));
    v57 = (uint32_t)v56;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v60 = v_shuffle32x4(v59, v29, 0, 5, 2, 7);
    v61 = v_shuffle32x4(v59, v29, 4, 1, 2, 7);
    v62 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle64x2(v29, v59, 1, 2), v_fmuladd32x4(v58, v_shuffle32x4(v60, v60, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v29, v_shuffle32x4(v56, v56, 3, 3, 7, 7)))));
    v63 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6)), v_shuffle32x4(v61, v61, 1, 0, 7, 6), v_fneg32x4(v62));
    if (__builtin_expect(!!(v40 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v39->f0x8_64)))), 0)) {
        v64 = u128(0x3f80000000000000, 0x0);
    } else {
        v65 = VCALL(v39, 30)(v39, v40, v62, v58);
        VCALL(v39, 33)(v39, (uint32_t)v65, local_188);
        v64 = *(uint128_t *)local_188;
        v39 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_148));
    }
    v66 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
    v67 = (uint32_t)v64;
    v68 = v_shuffle32x4(v66, v63, 0, 5, 2, 7);
    v69 = v_shuffle32x4(v66, v63, 4, 1, 2, 7);
    v70 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6)), v_shuffle32x4(v69, v69, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_shuffle64x2(v63, v66, 1, 2), v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v68, v68, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v63, v_shuffle32x4(v64, v64, 3, 3, 7, 7)))))));
    sub_14536b740(v39, *(uint64_u *)&local_148[8], ((struct s_14029a420_1 *)(local_188)));
    v71 = *(uint128_t *)local_188;
    v72 = *(uint128_t *)&local_188[16];
    v73 = *(uint128_t *)&local_188[32];
    v74 = *(uint32_u *)&local_188[20];
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = v_shuffle32x4(v73, v_shuffle32x4(v71, v72, 0, 5, 2, 3), 4, 5, 2, 3);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 6), v_shuffle32x4(v76, v76, 1, 2, 4, 5));
    v78 = v_fadd32x4(v77, v_shuffle32x4(v76, v76, 0, 1, 6, 4));
    v79 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v76, v77), v78, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v80 = (uint32_t)v_fcmp_olt32x4(0, v78);
    v81 = rsqrtps(v79);
    v82 = v_shuffle32x4(v_shuffle32x4(v72, v73, 4, 5, 2, 3), v71, 2, 0, 5, 4);
    v83 = v_shuffle32x4(v_shuffle32x4(v71, v72, 4, 5, 2, 3), v73, 0, 5, 2, 3);
    v84 = v_shuffle32x4(v83, v83, 1, 2, 4, 4);
    v85 = v_fadd32x4(v82, v84);
    v86 = v_fsub32x4(v82, v84);
    v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v88 = v_shuffle32x4(v85, v86, 4, 1, 2, 3);
    v89 = v_shuffle32x4(v85, v86, 0, 5, 2, 3);
    v90 = (uint32_t)v87;
    v91 = *(uint32_u *)&local_188[40];
    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
    v93 = *(uint32_u *)local_188;
    v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
    v95 = v_select32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v87, v87, 3, 3, 7, 7), v_shuffle32x4(v86, v79, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v94, v92) & v_fcmp_olt32x4(v75, v92), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v85, v86, 1, 0, 6, 6), v79, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v94, v75), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v89, v89, 1, 2), v79, 0, 5, 2, 3), v_shuffle32x4(v87, v87, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v88, v88, 0, 2, 5, 4), v79, 4, 1, 2, 3)))));
    v96 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
    v97 = v_shuffle32x4(v96, v70, 0, 5, 2, 7);
    v98 = (uint32_t)v95;
    v99 = v_shuffle32x4(v96, v70, 4, 1, 2, 7);
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1 || (a1->f0xf78_8 & 1) != 0) {
        v100 = 0;
    } else {
        sub_1451e9330(a2, v2, ((struct s_14031f560_33 *)(local_1a0)), 0);
        v101 = a1->f0x60_8;
        v102 = ((char *)((void *)a1)) + 176;
        if (__builtin_expect(!!(v101 > 1), 0)) {
            sub_1403a2a40(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + 736)), local_188, a3, 0);
            v103 = *(uint128_t *)&local_188[16];
            sub_1403a2a40(((struct s_1403a2a40_0 *)(v102)), local_148, a3, 0);
            v104 = v_fmul32x4(v_fadd32x4(v103, *(uint128_u *)&local_148[16]), u128(0x3f0000003f000000, 0x3f0000003f000000));
        } else {
            sub_1403a2a40(((struct s_1403a2a40_0 *)(((char *)(v102)) + ((uint64_t)v101 ^ 0xffffffffffffffe) * 560 + 1120)), local_188, a3, 0);
            v104 = *(uint128_t *)&local_188[16];
        }
        v105 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_1a0));
        v106 = *(uint32_u *)&local_1a0[16];
        if (v106 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v105->f0x8_64)))) {
            v107 = 0;
            v108 = u128(0x3f80000000000000, 0x0);
        } else {
            v109 = VCALL(v105, 30)(v105, v106);
            VCALL(v105, 33)(v105, (uint32_t)v109, local_188);
            v107 = *(uint128_t *)&local_188[16];
            v108 = *(uint128_t *)local_188;
            v105 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_1a0));
        }
        v110 = v_fsub32x4(v104, v107);
        v111 = v_shuffle32x4(v108 ^ u128(0x8000000080000000, 0x8000000080000000), v108, 0, 1, 2, 7);
        v112 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
        v113 = v_fneg32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7));
        v114 = v_fmuladd32x4(v113, v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v112, v_shuffle32x4(v110, v110, 2, 0, 5, 7)));
        v115 = v_fadd32x4(v114, v114);
        sub_14536b740(v105, *(uint64_u *)&local_1a0[8], ((struct s_14029a420_1 *)(local_188)));
        v116 = *(uint128_t *)&local_188[16];
        v117 = *(uint128_t *)local_188;
        v118 = *(uint128_t *)&local_188[32];
        v119 = v_shuffle32x4(v117, v118, 0, 4, 1, 5);
        v120 = v_shuffle32x4(v116, 0, 0, 4, 1, 5);
        v121 = v_fadd32x4(v_fmuladd32x4(v113, v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7), v112)), v_fmuladd32x4(v115, v_shuffle32x4(v108, v108, 3, 3, 7, 7), v_fsub32x4(v110, *(uint128_u *)&local_188[48])));
        v122 = (uint32_t)v121;
        v100 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v117, v118, 2, 6, 3, 7), v_shuffle32x4(v116, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v119, v120, 2, 6, 3, 7), v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_shuffle32x4(v119, v120, 0, 4, 1, 5))));
    }
    v123 = ((char *)((void *)a1)) + 3680;
    v124 = *(uint128_t *)v123;
    v125 = v_fmuladd32x4(v_fsub32x4(v100, v124), u128(0x3f6666663f666666, 0x3f6666663f666666), v124);
    *(uint128_t *)v123 = v125;
    *(uint128_t *)local_188 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v95, v95, 2, 2, 6, 6)), v_shuffle32x4(v99, v99, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_shuffle64x2(v70, v96, 1, 2), v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_shuffle32x4(v97, v97, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v70, v_shuffle32x4(v95, v95, 3, 3, 7, 7)))))));
    *(uint128_t *)&local_188[16] = v125;
    sub_141b003e0(v1, local_188);
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v126 = 0;
    } else {
        v127 = a2->vt->vf30(a2, v2);
        a2->vt->vf33(a2, (uint32_t)v127, local_188);
        v126 = *(uint128_t *)&local_188[16];
    }
    a2->vt->vf17(a2, local_188);
    v128 = *(uint128_t *)&local_188[16];
    v129 = v_fmul32x4(v126, v_fadd32x4(v_shuffle32x4(v128, v_shuffle32x4(v128, *(uint128_u *)&local_188[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    a2->vt->vf17(a2, local_148);
    v130 = *(uint128_t *)&local_148[48];
    v131 = (uint32_t)v129;
    v132 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v133 = v_fmuladd32x4(v_shuffle32x4(v129, v129, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v129, v129, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), *(uint128_u *)local_148, v130)));
    v134 = v_shuffle32x4(v133, v130, 0, 1, 2, 7);
    v135 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v132), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v132, v132), v134));
    v136 = *(uint128_t *)(((char *)((void *)a1)) + 3792);
    v137 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v135));
    v138 = v_shuffle32x4(v_shuffle32x4(v133, v_fmuladd32x4(v_fneg32x4(v135), u128(0x4200000042000000, 0x4200000042000000), v134), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v130), 0, 1, 2, 7);
    v139 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v138, v138, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_e8 = v_fmuladd32x4(v_shuffle64x2(v139, v139, 1, 3), 0x4200000042000000, v138);
    v140 = (struct s_141aff7c0_38 *)a4->f0x8_64;
    sub_14013e470(((void *)(a4->f0x0_64)), ((void *)(v140->f0x0_64)), v140->f0x30_32, 0xc68a48f6, 0xa8096a03, ((uint64_t)(&local_e8)));
    if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))), 0)) {
        v141 = u128(0x3f80000000000000, 0x0);
    } else {
        v142 = a2->vt->vf30(a2, v2);
        a2->vt->vf33(a2, (uint32_t)v142, local_188);
        v141 = *(uint128_t *)local_188;
    }
    a2->vt->vf17(a2, local_188);
    v143 = *(uint128_t *)local_188;
    v144 = *(uint128_t *)&local_188[16];
    v145 = *(uint128_t *)&local_188[32];
    v146 = *(uint32_u *)local_188;
    v147 = v_shuffle32x4(v146, v146, 0, 0, 0, 0);
    v148 = *(uint32_u *)&local_188[20];
    v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
    v150 = *(uint32_u *)&local_188[40];
    v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
    v152 = v_shuffle32x4(v145, v_shuffle32x4(v143, v144, 0, 5, 2, 3), 4, 5, 2, 3);
    v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 2, 0, 5, 6), v_shuffle32x4(v152, v152, 1, 2, 4, 5));
    v154 = v_fadd32x4(v153, v_shuffle32x4(v152, v152, 0, 1, 6, 4));
    v155 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v152, v153), v154, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v156 = rsqrtps(v155);
    v157 = v_shuffle32x4(v_shuffle32x4(v144, v145, 4, 5, 2, 3), v143, 2, 0, 5, 4);
    v158 = v_shuffle32x4(v_shuffle32x4(v143, v144, 4, 5, 2, 3), v145, 0, 5, 2, 3);
    v159 = v_shuffle32x4(v158, v158, 1, 2, 4, 4);
    v160 = v_fadd32x4(v157, v159);
    v161 = v_fsub32x4(v157, v159);
    v162 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v163 = v_shuffle32x4(v160, v161, 4, 1, 2, 3);
    v164 = v_shuffle32x4(v160, v161, 0, 5, 2, 3);
    v165 = (uint32_t)v162;
    v166 = (uint32_t)v_fcmp_olt32x4(0, v154);
    v167 = v_select32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v162, v162, 3, 3, 7, 7), v_shuffle32x4(v161, v155, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v147, v151) & v_fcmp_olt32x4(v149, v151), v_fmul32x4(v_shuffle32x4(v162, v162, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v160, v161, 1, 0, 6, 6), v155, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v147, v149), v_fmul32x4(v_shuffle32x4(v162, v162, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v164, v164, 1, 2), v155, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v163, v163, 0, 2, 5, 4), v155, 4, 1, 2, 3), v_shuffle32x4(v165, v165, 0, 0, 0, 0)))));
    v168 = v141 ^ u128(0x8000000080000000, 0x8000000080000000);
    v169 = v_shuffle32x4(v168, v141, 0, 5, 2, 7);
    v170 = (uint32_t)v167;
    v171 = v_shuffle32x4(v168, v141, 4, 1, 2, 7);
    local_f8 = v_fmuladd32x4(v_shuffle32x4(v167, v167, 2, 2, 6, 6), v_shuffle32x4(v171, v171, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v167, v167, 1, 1, 5, 5), v_shuffle64x2(v141, v168, 1, 2), v_fmuladd32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_shuffle32x4(v169, v169, 3, 2, 5, 4), v_fmul32x4(v141, v_shuffle32x4(v167, v167, 3, 3, 7, 7)))));
    v172 = (struct s_141aff7c0_38 *)a4->f0x8_64;
    sub_140473180(((void *)(a4->f0x0_64)), ((void *)(v172->f0x0_64)), v172->f0x30_32, 0xc68a48f6, 0x21568e9e, ((uint64_t)(&local_f8)));
    local_108 = v136;
    v173 = (struct s_141aff7c0_38 *)a4->f0x8_64;
    sub_14013e470(((void *)(a4->f0x0_64)), ((void *)(v173->f0x0_64)), v173->f0x30_32, 0xc68a48f6, 0x5330be6c, ((uint64_t)(&local_108)));
    return;
}

void *sub_141b003e0(void *a1, void *a2)
{
    void *v1;

    v1 = (void *)VCALL(a1, 21)(a1, 0xffffffff);
    *(v256_u *)v1 = *(v256_u *)a2;
    return v1;
}

void sub_141b00410(struct s_141b00410_0 *a1, struct class_1466998a0 *a2, struct class_1466998a0 *a3, struct s_141b00410_3 *a4)
{
    uint8_t v1, v4, v62, v64, v67, v68, v70;
    uint64_t v2, v5, v9, v58, v66, v72, v75, v77, v81, v126, v129, v132;
    uint32_t v3, v6, v8, v57, v60, v63, v74, v76, v79, v128, v131, v134;
    void *v7, *v11, *v65, *v73, *v82, *v97, *v110, *v123, *v124, *v125;
    struct s_141b00410_51 *v10;
    float v12, v13, v16, v37, v83, v85, v86, v87, v91, v92, v93, v94, v95, v96, v98, v99, v100, v103,
        v104, v105, v106, v107, v108, v109, v111, v112, v113, v117, v118, v119, v120, v121, v122;
    uint128_t v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v61, v88, v89, v90, v101, v102, v114, v115, v116;
    bool v15, v59, v84;
    struct class_1466998a0 *v69;
    struct s_141b00410_41 *v71;
    struct s_144e157b0_0 *v78;
    struct s_141b00410_49 *v80;
    struct s_144e030b0_0 *v127;
    struct s_144e030b0_0 *v130;
    struct s_144e030b0_0 *v133;
    uint8_t local_271;
    uint64_t local_270;
    uint8_t local_268[28];
    uint8_t local_248[48];
    uint128_t local_218;
    uint8_t local_208[16];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_198;
    uint8_t local_178[32];
    uint128_t local_f8;

    *(ptr_u *)&local_248[40] = a3;
    sub_1403a2a40(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + 176)), &local_1b8, a2, 0);
    sub_1403a2a40(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + 736)), &local_198, a2, 0);
    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_178))->ctor_2(a2, v1, 0);
    *(ptr_u *)local_178 = (void *)&g_14669b0e0;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_178[8] + 0x3b30) + 8))));
    v3 = *(uint32_u *)(v2 + ((int64_t)*(int32_u *)&local_178[24] << 2) + 60);
    *(uint64_u *)local_268 = *(uint64_u *)&local_178[8];
    *(uint32_u *)&local_268[8] = v3;
    sub_1403a1c80(((struct s_1403a1c80_0 *)(local_268)), 1);
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_178))->ctor_2(a2, v4, 1);
    *(ptr_u *)local_178 = (void *)&g_14669b0e0;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_178[8] + 0x3b30) + 8))));
    v6 = *(uint32_u *)(v5 + ((int64_t)*(int32_u *)&local_178[24] << 2) + 60);
    *(uint64_u *)local_268 = *(uint64_u *)&local_178[8];
    *(uint32_u *)&local_268[8] = v6;
    sub_1403a1c80(((struct s_1403a1c80_0 *)(local_268)), 1);
    v7 = (void *)a1->f0x20_64;
    local_270 = (uint64_t)a1;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v7)) + 1841) != 1), 1)) {
        v8 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
        if (v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
            *(uint64_u *)local_178 = 0;
            *(uint64_u *)&local_178[8] = 0x3f80000000000000;
            *(uint128_t *)&local_178[16] = 0;
        } else {
            v9 = a2->vt->vf30(a2, v8);
            a2->vt->vf33(a2, (uint32_t)v9, local_178);
        }
        v10 = (struct s_141b00410_51 *)local_270;
        v11 = (void *)v10->f0xfd0_64;
        if (v11 == NULL) {
            v12 = v10->f0xfd8_f32;
        } else {
            v12 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11));
        }
        a1 = (struct s_141b00410_0 *)local_270;
        v13 = a1->f0xfc8_f32;
        v14 = (uint128_t)as_u32(f32_fma(v12, a1->f0xfcc_f32 - v13, v13));
        local_f8 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        sub_144937990(a2, ((uint64_t)(&local_f8)), local_178, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_198)));
    } else {
        if ((a1->f0xf7c_8 & 4) != 0) {
            v15 = a4 == NULL;
            if (v15) {
                v16 = 0.0f;
            } else {
                v16 = a4->f0x18_f32;
            }
            sub_1415d4170(((struct class_146699020 *)(a2)), &local_1c8);
            v17 = (uint128_t)as_u32(v16 * 0.5f);
            v18 = (uint128_t)as_u32(v16 * 0.31830987f);
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v21 = v_sitof32x4(v20);
            v22 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v21, v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
            v23 = v_fmul32x4(v22, v22);
            v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
            v25 = v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0);
            v26 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v27 = v20 & u128(0x100000001, 0x100000001);
            v28 = v_select32x4(v_eq32x4(v27, 0), v24, v26);
            v29 = v_select32x4(v_sub32x4(0, v27), v24, v26);
            v30 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
            v31 = v_fmul32x4(v_select32x4(v25, v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), local_1c8);
            v32 = local_1b8;
            v33 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
            v34 = v_shuffle32x4(v33, v32, 0, 5, 2, 7);
            v35 = (uint32_t)v31;
            v36 = v_shuffle32x4(v33, v32, 4, 1, 2, 7);
            local_1b8 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle64x2(v32, v33, 1, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v32))));
            if (v15) {
                v37 = 0.0f;
            } else {
                v37 = a4->f0x24_f32;
            }
            sub_1415d4170(((struct class_146699020 *)(a2)), &local_1c8);
            v38 = (uint128_t)as_u32(v37 * 0.31830987f);
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v40 = v_ftosi_rtz32x4(v_fadd32x4(v39, (v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v41 = local_198;
            v42 = v_sitof32x4(v40);
            v43 = (uint128_t)as_u32(v37 * 0.5f);
            v44 = v_fmuladd32x4(v42, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v42, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v43, v43, 0, 0, 0, 0)));
            v45 = v_fmul32x4(v44, v44);
            v46 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v47 = v_fmuladd32x4(v_fmul32x4(v44, v45), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
            v48 = v40 & u128(0x100000001, 0x100000001);
            v49 = v_select32x4(v_eq32x4(v48, 0), v47, v46);
            v50 = v_select32x4(v_sub32x4(0, v48), v47, v46);
            v51 = v_fmul32x4(v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), local_1c8);
            v52 = v_select32x4(v_eq32x4(v_sub32x4(v40, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
            v53 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
            v54 = v_shuffle32x4(v53, v41, 0, 5, 2, 7);
            v55 = (uint32_t)v51;
            v56 = v_shuffle32x4(v53, v41, 4, 1, 2, 7);
            local_198 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_shuffle64x2(v41, v53, 1, 2), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v41))));
        }
        v57 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
        if (__builtin_expect(!!(v57 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))), 1)) {
            *(uint64_u *)local_178 = 0;
            *(uint64_u *)&local_178[8] = 0x3f80000000000000;
            *(uint128_t *)&local_178[16] = 0;
        } else {
            v58 = a2->vt->vf30(a2, v57);
            a2->vt->vf33(a2, (uint32_t)v58, local_178);
        }
        sub_145838490(a2, ((struct s_140006c10_32 *)(local_178)), ((struct s_140006c10_32 *)(&local_1b8)), ((struct s_140006c10_32 *)(&local_198)));
        if ((a1->f0xf78_64 & 0x400000000) != 0) {
            v59 = a4 == NULL;
            if (v59) {
                v60 = 0;
            } else {
                v60 = a4->f0x10_32;
            }
            v61 = v60;
            v62 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_268))->ctor_2(a2, v62, 0);
            *(ptr_u *)local_268 = (void *)&g_14669b0e0;
            local_1d8 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
            ((void (*)(FD_ANYARGS))sub_1403a50f0)(local_208, local_268, &local_1d8, 0);
            local_1e8 = *(uint128_t *)local_208;
            sub_1403a1d10(local_268, &local_1e8, 1);
            if (v59) {
                v63 = 0;
            } else {
                v63 = a4->f0x1c_32;
            }
            v64 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_268))->ctor_2(a2, v64, 1);
            *(ptr_u *)local_268 = (void *)&g_14669b0e0;
            local_1d8 = v_shuffle32x4((uint128_t)v63, (uint128_t)v63, 0, 0, 0, 0);
            ((void (*)(FD_ANYARGS))sub_1403a50f0)(local_208, local_268, &local_1d8, 1);
            local_1e8 = *(uint128_t *)local_208;
            sub_1403a1d10(local_268, &local_1e8, 1);
        }
    }
    v65 = (void *)a1->f0x20_64;
    *(ptr_u *)&local_248[32] = ((char *)((void *)a1)) + 2128;
    *(ptr_u *)&local_248[24] = ((char *)((void *)a1)) + 2384;
    local_271 = *(uint8_t *)(((char *)(v65)) + 1842);
    v66 = 0;
    v67 = 1;
    for (;;) {
        v68 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + v66 + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_268))->ctor_2(a2, v68, (uint32_t)v66);
        v69 = ((struct class_1466998a0 *)(*(ptr_u *)&local_248[40]));
        *(ptr_u *)local_268 = (void *)&g_14669b0e0;
        v70 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v69->f0x3b30_64 + 8)))) + v66 + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_208))->ctor_2(v69, v70, (uint32_t)v66);
        v71 = ((struct s_141b00410_41 *)(*(ptr_u *)&local_268[8]));
        *(ptr_u *)local_208 = (void *)&g_14669b0e0;
        v72 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v71->f0x3b30_64 + 8))));
        v73 = (void *)((v66 << 7) + *(uint64_u *)&local_248[32]);
        v74 = *(uint32_u *)(v72 + ((int64_t)*(int32_u *)&local_268[24] << 2) + 60);
        *(uint64_u *)local_178 = *(uint64_u *)&local_268[8];
        *(uint32_u *)&local_178[8] = v74;
        sub_144e065a0(&local_218, ((struct s_14001cf40_32 *)(local_178)), ((struct s_1401a1530_0 *)(v73)));
        v75 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_268[8] + 0x3b30) + 8))));
        v76 = *(uint32_u *)(v75 + ((int64_t)*(int32_u *)&local_268[24] << 2) + 68);
        *(uint64_u *)local_248 = *(uint64_u *)&local_268[8];
        *(uint32_u *)&local_248[8] = v76;
        sub_14536c310(((struct s_1401a1530_0 *)(local_178)));
        local_218 = u128(0x3f80000000000000, 0x0);
        sub_1408ca820(((struct s_1401a1530_0 *)(local_178)), 2, -2.9670596f, 0.0, 0x3e32b8c2, ((uint64_t)(&local_218)));
        sub_144e065a0(&local_218, ((struct s_14001cf40_32 *)(local_248)), ((struct s_1401a1530_0 *)(local_178)));
        sub_1403a5590(((struct s_14036ec40_0 *)(local_270)), ((struct s_1403a2510_1 *)(local_268)), ((struct s_1403a5590_2 *)(local_208)));
        v77 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_268[8] + 0x3b30) + 8))));
        v78 = ((struct s_1401a1530_0 *)(*(ptr_u *)&local_248[24]));
        v79 = *(uint32_u *)(v77 + ((int64_t)*(int32_u *)&local_268[24] << 2) + 76);
        *(uint64_u *)local_178 = *(uint64_u *)&local_268[8];
        *(uint32_u *)&local_178[8] = v79;
        sub_144e065a0(&local_218, ((struct s_14001cf40_32 *)(local_178)), v78);
        if (local_271 == 0) goto continue_b7;
        v80 = (struct s_141b00410_49 *)local_270;
        v81 = v66 * 160;
        v82 = ((char *)((void *)v80)) + v81;
        sub_1456b7570(((struct s_1456b7570_0 *)(((char *)(v82)) + 2576)), ((struct s_1456b7570_1 *)(local_268)), 1);
        v83 = v80->f0x40_f32;
        v84 = 0.0f >= v83;
        if (!v84) {
            v85 = *(float_u *)(local_270 + v81 + 2632);
            if (v85 >= 0.0f) {
                v86 = *(float_u *)(((char *)(v82)) + 2636);
                if (0.0f >= v86) {
                    v87 = 1.0f;
                } else {
                    v88 = v_fmul32x4(*(uint128_t *)(((char *)(v82)) + 2608), *(uint128_u *)(((char *)(v82)) + 2592));
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = as_f32((uint32_t)v90 & 0x7fffffff);
                    v92 = as_f32((uint32_t)v90) * as_f32((uint32_t)v90);
                    v93 = 1.0f - v91;
                    v94 = as_f32(rsqrtss(as_u32(v93)));
                    v95 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v93) & as_u32(f32_fma(f32_fma(v94 * v94 * v93, -0.5f, 0.5f), v94, v94) * v93));
                    v96 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v91), 0, 32) & insert128(v90, as_u32(f32_fma(f32_fma(v91, f32_fma(v91, f32_fma(v91, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v92 * v92, f32_fma(v91, f32_fma(v91, f32_fma(v91, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v95 + v95)), 0, 32))) / v86;
                    if (!(v96 > 0.0f)) {
                        v87 = 1.0f;
                    } else {
                        v87 = f32_min_x86(v83 / v96 + v85, 1.0f);
                    }
                }
                *(float_u *)(((char *)(v82)) + 2632) = v87;
            }
        }
        if (!v84) {
            v97 = ((char *)(v82)) + 2680;
            v98 = *(float_u *)v97;
            if (v98 >= 0.0f) {
                v99 = *(float_u *)(((char *)(v82)) + 2684);
                if (0.0f >= v99) {
                    v100 = 1.0f;
                } else {
                    v101 = v_fmul32x4(*(uint128_t *)(((char *)(v82)) + 2656), *(uint128_u *)(((char *)(v82)) + 2640));
                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    v103 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)));
                    v104 = as_f32(as_u32(v103) & 0x7fffffff);
                    v105 = v103 * v103;
                    v106 = 1.0f - v104;
                    v107 = as_f32(rsqrtss(as_u32(v106)));
                    v108 = as_f32(as_u32(f32_fma(f32_fma(v107 * v107 * v106, -0.5f, 0.5f), v107, v107) * v106) & (uint32_t)-(int32_t)(1.1754944e-38f <= v106));
                    v109 = as_f32((uint32_t)~(int32_t)-(int32_t)(1.0f < v104) & as_u32(f32_fma(f32_fma(v104, f32_fma(v104, f32_fma(v104, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v105 * v105, f32_fma(v104, f32_fma(v104, f32_fma(v104, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v108 + v108))) / v99;
                    if (!(v109 > 0.0f)) {
                        v100 = 1.0f;
                    } else {
                        v100 = f32_min_x86(v83 / v109 + v98, 1.0f);
                    }
                }
                *(float_u *)v97 = v100;
            }
        }
        if (!v84) {
            v110 = ((char *)(v82)) + 2728;
            v111 = *(float_u *)v110;
            if (v111 >= 0.0f) {
                v112 = *(float_u *)(((char *)(v82)) + 2732);
                if (0.0f >= v112) {
                    v113 = 1.0f;
                } else {
                    v114 = v_fmul32x4(*(uint128_t *)(((char *)(v82)) + 2704), *(uint128_u *)(((char *)(v82)) + 2688));
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                    v117 = as_f32((uint32_t)v116 & 0x7fffffff);
                    v118 = as_f32((uint32_t)v116) * as_f32((uint32_t)v116);
                    v119 = 1.0f - v117;
                    v120 = as_f32(rsqrtss(as_u32(v119)));
                    v121 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v119) & as_u32(f32_fma(f32_fma(v120 * v120 * v119, -0.5f, 0.5f), v120, v120) * v119));
                    v122 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v117), 0, 32) & insert128(v116, as_u32(f32_fma(f32_fma(v117, f32_fma(v117, f32_fma(v117, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v118 * v118, f32_fma(v117, f32_fma(v117, f32_fma(v117, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v121 + v121)), 0, 32))) / v112;
                    if (!(v122 > 0.0f)) {
                        v113 = 1.0f;
                    } else {
                        v113 = f32_min_x86(v83 / v122 + v111, 1.0f);
                    }
                }
                *(float_u *)v110 = v113;
            }
        }
        v123 = ((char *)(v82)) + 2640;
        v124 = ((char *)(v82)) + 2688;
        v125 = (void *)(local_270 + v81 + 2592);
        v126 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_268[8] + 0x3b30) + 8))));
        v127 = ((struct class_146696f80 *)(*(ptr_u *)&local_268[8]));
        v128 = *(uint32_u *)(v126 + ((int64_t)*(int32_u *)&local_268[24] << 2) + 60);
        sub_141b030b0(((struct s_141b030b0_0 *)(v125)), local_178);
        sub_144e030b0(v127, v128, local_178);
        v129 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_268[8] + 0x3b30) + 8))));
        v130 = ((struct class_146696f80 *)(*(ptr_u *)&local_268[8]));
        v131 = *(uint32_u *)(v129 + ((int64_t)*(int32_u *)&local_268[24] << 2) + 68);
        sub_141b030b0(((struct s_141b030b0_0 *)(v123)), &local_218);
        sub_144e030b0(v130, v131, &local_218);
        v132 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_268[8] + 0x3b30) + 8))));
        v133 = ((struct class_146696f80 *)(*(ptr_u *)&local_268[8]));
        v134 = *(uint32_u *)(v132 + ((int64_t)*(int32_u *)&local_268[24] << 2) + 76);
        sub_141b030b0(((struct s_141b030b0_0 *)(v124)), local_248);
        sub_144e030b0(v133, v134, local_248);
    continue_b7:
        if ((v67 & 1) != 0) {
            v66 = 1;
            v67 = 0;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_141b01240(uint64_t a1, struct class_1466998a0 *a2)
{
    float v1, v142;
    bool v2, v4, v94, v117, v125, v135;
    int32_t v3;
    uint8_t v5, v23, v24, v99, v105, v122, v123, v126;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27,
        v28, v29, v30, v31, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v95, v96, v97, v98, v103, v109, v111, v112, v113, v114, v115, v116, v118, v119, v120, v121, v127,
        v128, v129, v130, v131, v132, v133, v134, v136;
    struct s_141b01240_42 *v7;
    uint64_t v32, v33, v36, v42, v50, v100, v104, v106, v110, v141;
    struct class_146696f80 *v34;
    uint32_t v35, v38, v102, v108, v124, v137, v139;
    struct class_146696f80 *v37;
    struct s_141b01240_48 *v101;
    struct s_141b01240_52 *v107;
    struct s_141b01240_36 *v138;
    void *v140;
    struct s_141b01240_37 *v143;
    uint8_t local_258[32];
    uint8_t local_238[48];
    uint8_t local_1f8[32];
    uint8_t local_1d8[28];
    uint8_t local_1b8[28];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if ((*(uint8_t *)(*(uint64_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 48) + 714) & 8) != 0) {
        return 3;
    }
    if (*(uint8_t *)(*(uint64_u *)(a1 + 32) + 1841) != 1) {
        if ((*(uint8_t *)(*(uint64_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 48) + 714) & 2) != 0) {
            return 0xffffffff;
        }
        v1 = *(float_u *)(a1 + 72);
        v2 = f32_unordered(v1, 0.0f);
        if (!f32_lessgreater(v1, 0.0f) && !v2 && *(uint32_u *)(a1 + 4176) == 0) {
            return 0xffffffff;
        }
        if (0.5f > v1) {
            v3 = *(uint32_u *)(a1 + 4192);
            if (__builtin_expect(!!(v3 > -1), 0)) {
                v4 = v3 == 0;
                v5 = !v4;
                return (uint32_t)v5;
            }
        }
        a2->vt->vf22(a2, local_1d8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
            v6 = *(uint128_t *)local_1d8;
        } else {
            v7 = (struct s_141b01240_42 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
            v8 = v7->f0x40_32;
            v9 = v7->f0x44_32;
            v10 = v7->f0x48_32;
            a2->vt->vf17(a2, local_238);
            v11 = *(uint128_t *)local_238;
            v12 = *(uint128_t *)&local_238[32];
            v13 = *(uint128_t *)&local_238[16];
            v14 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
            v15 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
            v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v14, v15, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))))), *(uint128_u *)local_1d8);
        }
        a2->vt->vf60(a2, &local_d8);
        v16 = v_shuffle32x4(v_fmul32x4(v6, local_d8), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        a2->vt->vf61(a2, &local_e8);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v19 = v_shuffle32x4(v_fmul32x4(v6, local_e8), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v23 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a2, v23, 0);
        *(ptr_u *)local_1d8 = (void *)&g_14669b0e0;
        v24 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_1b8))->ctor_2(a2, v24, 1);
        *(ptr_u *)local_1b8 = (void *)&g_14669b0e0;
        if (__builtin_expect(!!((v_fcmp_olt32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v22) & v_fcmp_olt32x4(v18, v22)) != 0), 0)) {
            v25 = v_fcmp_uge32x4(0, v21);
        } else {
            a2->vt->vf60(a2, &local_f8, v24, 1);
            v26 = local_f8;
            a2->vt->vf17(a2, local_238);
            v27 = *(uint128_t *)local_238;
            v28 = *(uint128_t *)&local_238[16];
            v29 = *(uint128_t *)&local_238[32];
            a2->vt->vf61(a2, &local_108);
            v30 = local_108;
            a2->vt->vf17(a2, local_238);
            v31 = *(uint128_t *)(a1 + 3248);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 3) == 0) {
                v32 = a1 + 3088;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v32)) & 3) != 0 && (*(uint8_t *)(a1 + 4228) & 4) != 0) {
                    v33 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30) + 8))));
                    v34 = ((struct class_146696f80 *)(*(ptr_u *)&local_1d8[8]));
                    v35 = *(uint32_u *)(v33 + ((int64_t)*(int32_u *)&local_1d8[24] << 2) + 76);
                    v36 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1b8[8] + 0x3b30) + 8))));
                    v37 = ((struct class_146696f80 *)(*(ptr_u *)&local_1b8[8]));
                    v38 = *(uint32_u *)(v36 + ((int64_t)*(int32_u *)&local_1b8[24] << 2) + 76);
                    sub_1451e9330(v34, v35, ((struct s_14031f560_33 *)(local_1f8)), 0);
                    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_1f8)), *(uint64_u *)&local_1f8[8], ((struct s_14029a420_1 *)(local_238)));
                    v39 = *(uint128_t *)&local_238[32];
                    v40 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
                    if (v35 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v34->f0x8_64)))) {
                        v41 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v42 = v34->vt->vf30(v34, v35);
                        v34->vt->vf33(v34, (uint32_t)v42, local_238);
                        v41 = *(uint128_t *)local_238;
                    }
                    v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                    v44 = v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7));
                    v45 = v_fmuladd32x4(v44, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v43, v_shuffle32x4(v40, v40, 2, 0, 5, 7)));
                    v46 = v_fadd32x4(v45, v45);
                    local_118 = v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v43)), v_fmuladd32x4(v46, v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_fneg32x4(v39)));
                    sub_141c50ca0(a2, &local_198, &local_118);
                    sub_1451e9330(v37, v38, ((struct s_14031f560_33 *)(local_1f8)), 0);
                    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_1f8)), *(uint64_u *)&local_1f8[8], ((struct s_14029a420_1 *)(local_238)));
                    v47 = *(uint128_t *)&local_238[32];
                    v48 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
                    if (__builtin_expect(!!(v38 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v37->f0x8_64)))), 0)) {
                        v49 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v50 = v37->vt->vf30(v37, v38);
                        v37->vt->vf33(v37, (uint32_t)v50, local_238);
                        v49 = *(uint128_t *)local_238;
                    }
                    v51 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
                    v52 = v_fneg32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7));
                    v53 = v_fmuladd32x4(v52, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v51, v_shuffle32x4(v48, v48, 2, 0, 5, 7)));
                    v54 = v_fadd32x4(v53, v53);
                    local_128 = v_fadd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v51)), v_fmuladd32x4(v54, v_shuffle32x4(v49, v49, 3, 3, 7, 7), v_fneg32x4(v47)));
                    sub_141c50ca0(a2, &local_178, &local_128);
                    v55 = local_178;
                    v56 = local_198;
                    v57 = *(uint32_u *)v32;
                    v58 = *(uint32_u *)(a1 + 3092);
                    v59 = *(uint32_u *)(a1 + 3096);
                    v60 = v_fadd32x4(v56, v55);
                    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = rsqrtps(v63);
                    v65 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v60);
                    a2->vt->vf17(a2, local_238, v64, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
                    v66 = *(uint128_t *)&local_238[16];
                    v67 = *(uint128_t *)local_238;
                    v68 = *(uint128_t *)&local_238[32];
                    v69 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
                    v70 = v_shuffle32x4(v66, 0, 0, 4, 1, 5);
                    v71 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v67, v68, 2, 6, 3, 7), v_shuffle32x4(v66, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v69, v70, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v69, v70, 0, 4, 1, 5))));
                    sub_1415d4170(((struct class_146699020 *)(a2)), &local_138);
                    v72 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7)), v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_shuffle32x4(v65, v65, 2, 0, 5, 7))), local_138), 0, 0, 1, 2, 7);
                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    v74 = *(uint32_u *)(a1 + 4120);
                    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                    if (__builtin_expect(!!(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) != 0), 0)) {
                        v76 = v_shuffle32x4(v_fmul32x4(v71, v56), 0, 0, 1, 2, 7);
                        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v78 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v79 = v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v80 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v79);
                        v81 = rsqrtps(v80);
                        v82 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v80);
                        v83 = v_fmul32x4(v78, v78);
                        v84 = v_fmuladd32x4(v_fmul32x4(v83, v83), v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v4 = v_fcmp_olt32x4(v_fmuladd32x4(v75, u128(0x4000000040000000, 0x4000000040000000), u128(0x3f32b8c23f32b8c2, 0x3f32b8c23f32b8c2)), v_fadd32x4(v_select32x4(v78, v_fmuladd32x4(v_fneg32x4(v84), v82, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v84, v82)), v75)) == 0;
                        v5 = !v4;
                        return (uint32_t)v5;
                    }
                    v85 = v_shuffle32x4(v_fmul32x4(v71, v55), 0, 0, 1, 2, 7);
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    v87 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v88 = v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v89 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88);
                    v90 = rsqrtps(v89);
                    v91 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v89);
                    v92 = v_fmul32x4(v87, v87);
                    v93 = v_fmuladd32x4(v_fmul32x4(v92, v92), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v94 = v_fcmp_olt32x4(v_fmuladd32x4(v75, u128(0x4000000040000000, 0x4000000040000000), u128(0x3f32b8c23f32b8c2, 0x3f32b8c23f32b8c2)), v_fadd32x4(v_select32x4(v87, v_fmuladd32x4(v_fneg32x4(v93), v91, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v93, v91)), v75)) == 0;
                    v5 = v94;
                    return (uint32_t)v5;
                }
                v95 = (uint128_t)as_u32(*(float_u *)(a1 + 712) - *(float_u *)(a1 + 1272));
                v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                v97 = v96 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if ((v_fcmp_uge32x4(v97, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    local_148 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                    sub_1412ee850(a2, &local_148, &local_198, &local_178);
                    v98 = local_198;
                    v99 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_238))->ctor_2(a2, v99, 0);
                    *(ptr_u *)local_238 = (void *)&g_14669b0e0;
                    v100 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_238[8] + 0x3b30) + 8))));
                    v101 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_238[8]));
                    v102 = *(uint32_u *)(v100 + ((int64_t)*(int32_u *)&local_238[24] << 2) + 76);
                    if (v102 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v101->f0x8_64)))) {
                        v103 = 0;
                    } else {
                        v104 = VCALL(v101, 30)(v101, v102);
                        VCALL(v101, 33)(v101, (uint32_t)v104, local_238);
                        v103 = *(uint128_t *)&local_238[16];
                    }
                    local_188 = v_fsub32x4(v103, v98);
                    sub_1415d4110(a2, local_238, &local_188);
                    *(uint128_t *)local_1f8 = *(uint128_t *)local_238;
                    v105 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_238))->ctor_2(a2, v105, 1);
                    *(ptr_u *)local_238 = (void *)&g_14669b0e0;
                    v106 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_238[8] + 0x3b30) + 8))));
                    v107 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_238[8]));
                    v108 = *(uint32_u *)(v106 + ((int64_t)*(int32_u *)&local_238[24] << 2) + 76);
                    if (v108 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v107->f0x8_64)))) {
                        v109 = 0;
                    } else {
                        v110 = VCALL(v107, 30)(v107, v108);
                        VCALL(v107, 33)(v107, (uint32_t)v110, local_238);
                        v109 = *(uint128_t *)&local_238[16];
                    }
                    local_188 = v_fsub32x4(v109, v98);
                    sub_1415d4110(a2, local_238, &local_188);
                    *(uint128_t *)&local_1f8[16] = *(uint128_t *)local_238;
                    v111 = *(uint128_t *)local_1f8;
                    v112 = *(uint128_t *)&local_1f8[16];
                    v113 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                    v114 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                    v115 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v116 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v117 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    a2->vt->vf19(a2, local_238, 1);
                    a2->vt->vf61(a2, &local_158);
                    v118 = local_158;
                    v119 = (uint32_t)-(int32_t)v117;
                    v120 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v118, v118 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fsub32x4(v98, v_fadd32x4(*(uint128_t *)(local_258 + ((uint32_t)v117 << 4) + 96), *(uint128_u *)local_238))), 0, 0, 1, 2, 7);
                    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                    v122 = v117;
                    v123 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                } else {
                    v124 = movemask32x4(v_fcmp_uge32x4(0, v96));
                    v125 = v124 != 0;
                    v126 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + v125 + 144);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_238))->ctor_2(a2, v126, v125);
                    *(ptr_u *)local_238 = (void *)&g_14669b0e0;
                    sub_141b0ac10(((struct s_141b0ac10_0 *)(local_238)), &local_168);
                    if ((v_fcmp_uge32x4(local_168, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v5 = v125;
                        return (uint32_t)v5;
                    }
                    v122 = (v_fcmp_uge32x4(v97, u128(0x3f3333333f333333, 0x3f3333333f333333)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    v123 = (uint8_t)v124 != 0;
                }
                v5 = v122 ^ v123;
                return (uint32_t)v5;
            }
            v127 = (uint32_t)v30;
            v128 = (uint32_t)v26;
            v129 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), *(uint128_u *)&local_238[32], v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), *(uint128_u *)&local_238[16], v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_u *)local_238))), v31), 0, 0, 1, 2, 7);
            v130 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v29, v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v28, v_fmul32x4(v27, v_shuffle32x4(v128, v128, 0, 0, 0, 0)))), v31), 0, 0, 1, 2, 7);
            v131 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v132 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v133 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v134 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v134 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v133 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v135 = v_fcmp_olt32x4(0, v134) != 0;
                sub_144939340(a2, local_238);
                v136 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)local_238);
                v5 = (v_shuffle32x4(v136, v136, 0, 0, 0, 0) == 0) ^ v135;
                return (uint32_t)v5;
            }
            v25 = v_fcmp_uge32x4(0, v133);
        }
        if ((v25 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_141b0ac10(((struct s_141b0ac10_0 *)(local_1d8)), local_238);
            sub_141b0ac10(((struct s_141b0ac10_0 *)(local_1b8)), local_1f8);
            v94 = (v_fcmp_uge32x4(u128(0x3eb2b8c23eb2b8c2, 0x3eb2b8c23eb2b8c2), v_fadd32x4(*(uint128_t *)local_238, *(uint128_u *)local_1f8)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            a1 = (uint64_t)local_1f8;
            v5 = v94;
            return (uint32_t)v5;
        }
        sub_141b0ac10(((struct s_141b0ac10_0 *)(local_1d8)), local_238);
        sub_141b0ac10(((struct s_141b0ac10_0 *)(local_1b8)), local_1f8);
        v4 = (v_fcmp_uge32x4(u128(0x3eb2b8c23eb2b8c2, 0x3eb2b8c23eb2b8c2), v_fadd32x4(*(uint128_t *)local_238, *(uint128_u *)local_1f8)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        a1 = (uint64_t)local_1f8;
        v5 = !v4;
        v137 = v5;
    } else {
        if ((*(uint8_t *)(a1 + 3962) & 2) == 0) {
            return 0xffffffff;
        }
        v138 = ((struct s_141b01240_36 *)(*(ptr_u *)(a1 + 3904)));
        v139 = v138->f0x78c_32;
        v140 = ((char *)((void *)v138)) + 560;
        v141 = sub_1415707e0(((struct s_140a584c0_0 *)(v140)), v139);
        v142 = *(float_u *)(a1 + 64) + v138->f0x488_f32;
        v143 = (struct s_141b01240_37 *)sub_1412eed20(((struct s_140a584c0_0 *)(v140)), (uint32_t)v141);
        if (!(v142 > v143->f0x160_f32 + v143->f0x140_f32)) {
            v137 = 0xffffffff;
        } else if (sub_1415707a0(((struct s_140a584c0_0 *)(v140)), v139 + 2) == 0) {
            v137 = 0xffffffff;
        } else {
            v137 = *(uint32_u *)(sub_1412eed00(((struct s_140a584c0_0 *)(v140)), (uint32_t)v141) + 332) & 1;
        }
    }
    return v137;
}

void sub_141b02070(struct s_141b02070_0 *a1, struct s_145838d30_0 *a2, struct s_141b02070_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint128_t v1, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v102, v103, v104, v105, v106, v108, v109, v110, v111, v112,
        v113, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v190, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216,
        v217, v218;
    int32_t v2, v4, v82, v84, v189;
    void *v3;
    struct s_144e05fa0_0 *v7;
    uint64_t v41, v76, v80, v85, v87, v107, v114, v191;
    uint8_t v77, v78, v79;
    struct s_141b02070_36 *v81;
    struct s_1412eed20_0 *v83;
    struct s_141b02070_37 *v86;
    struct s_144e05fa0_0 *v101;
    float v184, v185, v186, v187, v219, v220, v221, v222;
    struct class_146696f80 *v188;
    uint64_t local_220;
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[96];
    uint8_t local_178[16];
    uint8_t local_168[96];
    uint128_t local_108;
    uint64_t local_f8;

    v1 = *(uint128_t *)a3;
    v2 = a5;
    v3 = (void *)a7;
    v4 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 56);
    *(ptr_u *)&local_1f8[24] = a2;
    sub_145838d30(a2, &local_f8, a4, v2);
    v5 = local_f8;
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = (struct s_144e05fa0_0 *)a1->f0x8_64;
    v8 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v6));
    v10 = v_fadd32x4(v9, v9);
    v11 = a3->f0xc_32;
    *(uint64_u *)&local_1d8[80] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1d8[88] = 0x7fffffff7fffffff;
    v12 = v_fadd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v5), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v6)));
    v13 = (uint32_t)v12;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
    v16 = rcpps(v14);
    v17 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v15);
    v19 = rcpps(v18);
    v20 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v21 = v_select32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v18);
    *(uint64_u *)&local_1d8[64] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_1d8[72] = 0x3fc90fdb3fc90fdb;
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v20 & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v21)));
    v25 = v_fadd32x4(v_select32x4(v_fcmp_oeq32x4(v14, v17), v_select32x4(v_fcmp_olt32x4(0, v15), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v14, v17), v_fadd32x4(v24, v_select32x4(v_fcmp_olt32x4(v15, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v24)), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb));
    v26 = v_fmul32x4(v25, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    *(uint64_u *)&local_168[64] = 0x3f0000003f000000;
    *(uint64_u *)&local_168[72] = 0x3f0000003f000000;
    *(uint64_u *)&local_168[32] = 0x200000002;
    *(uint64_u *)&local_168[40] = 0x200000002;
    v27 = v_ftosi_rtz32x4(v_fadd32x4(v26, (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v28 = v_sitof32x4(v27);
    v29 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v28, v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v25, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v30 = v_fmul32x4(v29, v29);
    v31 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
    v32 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_168[48] = 0x100000001;
    *(uint64_u *)&local_168[56] = 0x100000001;
    v33 = v27 & u128(0x100000001, 0x100000001);
    v34 = v_select32x4(v_eq32x4(v33, 0), v31, v32);
    v35 = v_select32x4(v_sub32x4(0, v33), v31, v32);
    v36 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v36);
    v38 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
    v39 = v_shuffle32x4(0, v_shuffle32x4(v37, v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), v35, v38), 0, 4, 1, 5), 0, 1, 6, 7);
    if (__builtin_expect(!!(v4 == (uint32_t)sub_144e05fa0(v7)), 1)) {
        v40 = u128(0x3f80000000000000, 0x0);
    } else {
        v41 = VCALL(a1, 30)(a1, v4, v37, v38);
        VCALL(a1, 33)(a1, (uint32_t)v41, local_1d8);
        v40 = *(uint128_t *)local_1d8;
    }
    VCALL(a1, 17)(a1, local_1d8);
    v42 = *(uint128_t *)local_1d8;
    v43 = *(uint128_t *)&local_1d8[16];
    v44 = *(uint128_t *)&local_1d8[32];
    v45 = *(uint32_u *)local_1d8;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = *(uint32_u *)&local_1d8[20];
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = *(uint32_u *)&local_1d8[40];
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    *(ptr_u *)&local_1f8[16] = a1;
    v51 = v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 6), v_shuffle32x4(v51, v51, 1, 2, 4, 5));
    v53 = v_fadd32x4(v52, v_shuffle32x4(v51, v51, 0, 1, 6, 4));
    v54 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v51, v52), v53, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v55 = rsqrtps(v54);
    v56 = v_shuffle32x4(v_shuffle32x4(v43, v44, 4, 5, 2, 3), v42, 2, 0, 5, 4);
    v57 = v_shuffle32x4(v_shuffle32x4(v42, v43, 4, 5, 2, 3), v44, 0, 5, 2, 3);
    v58 = v_shuffle32x4(v57, v57, 1, 2, 4, 4);
    v59 = v_fadd32x4(v56, v58);
    v60 = v_fsub32x4(v56, v58);
    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v62 = v_shuffle32x4(v59, v60, 4, 1, 2, 3);
    v63 = v_shuffle32x4(v59, v60, 0, 5, 2, 3);
    v64 = (uint32_t)v61;
    v65 = (uint32_t)v_fcmp_olt32x4(0, v53);
    v66 = v_select32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v_shuffle32x4(v60, v54, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v46, v50) & v_fcmp_olt32x4(v48, v50), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v59, v60, 1, 0, 6, 6), v54, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v46, v48), v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v63, v63, 1, 2), v54, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v62, v62, 0, 2, 5, 4), v54, 4, 1, 2, 3)))));
    v67 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
    v68 = v_shuffle32x4(v67, v40, 0, 5, 2, 7);
    v69 = (uint32_t)v66;
    v70 = v_shuffle32x4(v67, v40, 4, 1, 2, 7);
    v71 = (uint32_t)v39;
    v72 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_shuffle64x2(v40, v67, 1, 2), v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v68, v68, 3, 2, 5, 4), v_fmul32x4(v40, v_shuffle32x4(v66, v66, 3, 3, 7, 7)))));
    v73 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
    v74 = v_shuffle32x4(v73, v72, 0, 5, 2, 7);
    v75 = v_shuffle32x4(v73, v72, 4, 1, 2, 7);
    *(uint128_t *)v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6)), v_shuffle32x4(v75, v75, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_shuffle64x2(v72, v73, 1, 2), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v72, v_shuffle32x4(v39, v39, 3, 3, 7, 7)))))));
    local_220 = (uint64_t)v3 + 16;
    v76 = 0;
    v77 = 0;
    v78 = 1;
    for (;;) {
        v79 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + v76 + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_168))->ctor_2(a1, v79, (uint32_t)v76);
        *(ptr_u *)local_168 = (void *)&g_14669b0e0;
        v80 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_168[8] + 0x3b30) + 8))));
        v81 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_168[8]));
        v82 = *(uint32_u *)(v80 + ((int64_t)*(int32_u *)&local_168[24] << 2) + 76);
        *(ptr_u *)local_1f8 = v81;
        *(uint32_u *)&local_1f8[8] = v82;
        sub_1403a5330(local_218, ((struct s_1403a50f0_1 *)(local_168)), ((uint64_t)(local_1d8)));
        v83 = ((struct s_140a584c0_0 *)(*(ptr_u *)&local_1f8[24]));
        v84 = a6;
        v85 = v76 * 12;
        *(uint32_u *)(local_220 + v85) = *(uint32_u *)local_218;
        v86 = (struct s_141b02070_37 *)sub_1412eed00(v83, v84);
        v87 = (uint64_t)v86 + ((uint64_t)((uint32_t)(uint8_t)~(v77 ^ v86->f0x14c_8) & 1) << 2) + 120;
        v88 = *(uint32_u *)v87;
        v89 = (uint128_t)as_u32(0.63661975f * *(float_u *)v87);
        v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
        v91 = v_ftosi_rtz32x4(v_fadd32x4(v90, (v90 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_168[64]));
        v92 = v_sitof32x4(v91);
        v93 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v92, v_fmuladd32x4(v92, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v88, v88, 0, 0, 0, 0)));
        v94 = v_fmul32x4(v93, v93);
        v95 = v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v96 = *(uint128_t *)&local_168[32];
        v97 = v_fmuladd32x4(v_fmul32x4(v94, v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v93);
        v98 = v91 & *(uint128_u *)&local_168[48];
        v99 = v_select32x4(v_eq32x4(v98, 0), v97, v95);
        v100 = v_select32x4(v_sub32x4(0, v98), v97, v95);
        v101 = (struct s_144e05fa0_0 *)v81->f0x8_64;
        v102 = v_select32x4(v_eq32x4(v91 & v96, 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000));
        v103 = v100 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_168[80] = v102;
        v104 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v91, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v96, 0), v100, v103), v102, 0, 4, 1, 5);
        if (v82 == (uint32_t)sub_144e05fa0(v101)) {
            v105 = u128(0x3f80000000000000, 0x0);
            v106 = 0;
        } else {
            v107 = VCALL(v81, 30)(v81, v82, v103, v102);
            VCALL(v81, 33)(v81, (uint32_t)v107, local_1d8);
            v105 = *(uint128_t *)local_1d8;
            v106 = *(uint128_t *)&local_1d8[16];
        }
        v108 = v_fadd32x4(v105, v105);
        v109 = v_shuffle32x4(v105, v105, 3, 3, 7, 7);
        v110 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
        v111 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
        v112 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
        v113 = v_shuffle32x4(v108, v108, 2, 0, 5, 7);
        v114 = local_220 + v85;
        v115 = v_fmuladd32x4(v111, v108, v_fmul32x4(v112, v109));
        v116 = v_fmuladd32x4(v_fneg32x4(v109), v113, v_fmul32x4(v110, v108));
        v117 = v_fmuladd32x4(v_fneg32x4(v113), v111, v_fneg32x4(v_fmuladd32x4(v110, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v118 = v_shuffle32x4(v115, v116, 0, 5, 2, 3);
        v119 = v_shuffle32x4(v116, v_shuffle32x4(v117, v115, 0, 5, 2, 3), 4, 5, 2, 3);
        VCALL(v81, 17)(v81, local_1d8, v118, v116);
        v120 = *(uint128_t *)&local_1d8[16];
        v121 = *(uint128_t *)&local_1d8[32];
        v122 = *(uint128_t *)local_1d8;
        v123 = *(uint128_t *)&local_1d8[48];
        v124 = v_fmul32x4(v106, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v120, v_shuffle32x4(v121, v120, 3, 0, 7, 4), 3, 3, 4, 6)));
        v125 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        v128 = rsqrtps(v127);
        v129 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v127) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v127);
        v130 = rcpps(v129);
        v131 = v_select32x4(v_fcmp_oeq32x4(v129, v129 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v129, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))), v130, v130));
        v132 = v_fmul32x4(v119, v131);
        v133 = v_fmul32x4(v_shuffle32x4(v115, v_shuffle32x4(v116, v117, 0, 5, 2, 3), 4, 5, 2, 3), v131);
        v134 = v_fmul32x4(v131, v_shuffle32x4(v117, v118, 4, 5, 2, 3));
        v135 = (uint32_t)v132;
        v136 = (uint32_t)v133;
        v137 = v_fmuladd32x4(v121, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v120, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v122, v_shuffle32x4(v135, v135, 0, 0, 0, 0))));
        v138 = (uint32_t)v134;
        v139 = v_fmuladd32x4(v121, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v120, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmul32x4(v122, v_shuffle32x4(v136, v136, 0, 0, 0, 0))));
        v140 = v_fmuladd32x4(v121, v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_fmuladd32x4(v120, v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmul32x4(v122, v_shuffle32x4(v138, v138, 0, 0, 0, 0))));
        v141 = (uint32_t)v124;
        v142 = v_fmuladd32x4(v121, v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_fmuladd32x4(v120, v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fmuladd32x4(v122, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v123)));
        v143 = v_fadd32x4(v129, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v144 = v_shuffle32x4(v_shuffle32x4(v140, v143, 0, 1, 2, 6), v_shuffle32x4(v137, v139, 0, 5, 2, 3), 4, 5, 2, 3);
        v145 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v139, v143, 0, 1, 2, 4), v140, 4, 5, 2, 3), v137, 2, 0, 5, 4);
        v146 = v_fadd32x4(v_shuffle32x4(v144, v144, 2, 0, 5, 6), v_shuffle32x4(v144, v144, 1, 2, 4, 5));
        v147 = v_fadd32x4(v146, v_shuffle32x4(v144, v144, 0, 1, 6, 4));
        v148 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v144, v146), v147, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v149 = rsqrtps(v148);
        v150 = (uint32_t)v137;
        v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
        v152 = v_shuffle32x4(v139, v139, 1, 1, 5, 5);
        v153 = v_shuffle32x4(v_shuffle32x4(v137, v139, 4, 5, 2, 3), v140, 0, 5, 2, 3);
        v154 = v_shuffle32x4(v140, v140, 2, 2, 6, 6);
        v155 = v_shuffle32x4(v153, v153, 1, 2, 4, 4);
        v156 = v_fadd32x4(v155, v145);
        v157 = v_fsub32x4(v145, v155);
        v158 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v159 = v_shuffle32x4(v156, v157, 4, 1, 2, 3);
        v160 = v_shuffle32x4(v156, v157, 0, 5, 2, 3);
        v161 = (uint32_t)v158;
        v162 = (uint32_t)v_fcmp_olt32x4(0, v147);
        v163 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v164 = v_shuffle32x4(v142, v123, 0, 1, 2, 7);
        v165 = v_fround_rtz32x4(v_fmul32x4(v164, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v163), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v163, v163)));
        v166 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v165));
        *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v_shuffle32x4(v142, v_fmuladd32x4(v_fneg32x4(v165), u128(0x4200000042000000, 0x4200000042000000), v164), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v123), 0, 1, 2, 7);
        *(uint128_t *)local_1d8 = v_select32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v158, v158, 3, 3, 7, 7), v_shuffle32x4(v157, v148, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v151, v154) & v_fcmp_olt32x4(v152, v154), v_fmul32x4(v_shuffle32x4(v158, v158, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v156, v157, 1, 0, 6, 6), v148, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v151, v152), v_fmul32x4(v_shuffle32x4(v158, v158, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v160, v160, 1, 2), v148, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v159, v159, 0, 2, 5, 4), v148, 4, 1, 2, 3)))));
        sub_141b0a530(local_218, ((struct s_14001cf40_32 *)(local_1f8)), ((struct s_140006c10_32 *)(local_1d8)));
        v167 = *(uint128_t *)&local_218[16];
        v168 = v_fmul32x4(v167, v167);
        v169 = (uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
        v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
        v171 = rsqrtps(v170);
        v172 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v170), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171), v167), v104);
        v173 = v_fmul32x4(v104, v172);
        v174 = (uint64_t)v172;
        v175 = v_shuffle32x4(*(uint128_u *)&local_168[80] ^ u128(0x8000000080000000, 0x8000000080000000), v104, 0, 0, 4, 4);
        v176 = v_fmul32x4(v_shuffle64x2(v174, v174, 0, 0), v_shuffle32x4(v175, v175, 0, 2, 5, 7));
        v177 = (uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v178 = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
        v179 = rcpps(v178);
        v180 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
        v181 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v178, v179, u128(0xbf800000bf800000, 0xbf800000bf800000))), v179, v179), v180);
        v182 = rcpps(v181);
        v183 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v181 & *(uint128_u *)&local_1d8[80]);
        v184 = as_f32((uint32_t)v_select32x4(v183, v_fmuladd32x4(v_fmuladd32x4(v181, v182, u128(0xbf800000bf800000, 0xbf800000bf800000)), v182, v_fneg32x4(v182)), v181));
        v185 = v184 * v184;
        v186 = v185 * v185;
        v187 = f32_fma(v186 * v186 * v184, f32_fma(v185, f32_fma(v185, f32_fma(v185, f32_fma(v185, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v185 * v184, f32_fma(v185, f32_fma(v185, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v183 & (((uint32_t)v181 & 0x80000000) | (uint32_t)*(uint128_u *)&local_1d8[64])) + v184));
        *(uint32_u *)(v114 + 8) = v_select32x4(insert128(v178, (uint32_t)-(int32_t)(as_f32((uint32_t)v178) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v180)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v178, (uint32_t)-(int32_t)(as_f32((uint32_t)v178) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v187 + as_f32((uint32_t)v_select32x4(insert128(v180, (uint32_t)-(int32_t)(as_f32((uint32_t)v180) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v187), 0, 32)));
        v188 = ((struct class_146696f80 *)(*(ptr_u *)local_1f8));
        v189 = *(uint32_u *)&local_1f8[8];
        if (v189 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v188->f0x8_64)))) {
            v190 = u128(0x3f80000000000000, 0x0);
        } else {
            v191 = v188->vt->vf30(v188, v189);
            v188->vt->vf34(v188, (uint32_t)v191, local_1d8);
            v190 = *(uint128_t *)local_1d8;
        }
        sub_1451e9330(v188, v189, ((struct s_14031f560_33 *)(local_218)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_218)), *(uint64_u *)&local_218[8], ((struct s_14029a420_1 *)(local_1d8)));
        v192 = *(uint128_t *)&local_1d8[32];
        v193 = v192 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1451e9330(v188, v189, ((struct s_14031f560_33 *)(local_218)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_218)), *(uint64_u *)&local_218[8], ((struct s_14029a420_1 *)(local_1d8)));
        v194 = *(uint128_t *)local_1d8;
        sub_1451e9330(v188, v189, ((struct s_14031f560_33 *)(local_218)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_218)), *(uint64_u *)&local_218[8], ((struct s_14029a420_1 *)(local_1d8)));
        v195 = *(uint128_t *)&local_1d8[16];
        sub_1450661f0(v188, v189, local_178);
        v196 = v_shuffle32x4(v190, v190, 1, 2, 4, 7);
        v197 = v_shuffle32x4(v190, v190, 2, 0, 5, 7);
        *(uint128_t *)local_218 = v194;
        v198 = v_fmuladd32x4(v197, v_shuffle32x4(v192, v192, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v192, v192, 2, 0, 5, 7), v196)));
        v199 = v_fadd32x4(v198, v198);
        v200 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v197), v_shuffle32x4(v199, v199, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v199, v199, 2, 0, 5, 7), v196)), v_fmuladd32x4(v199, v_shuffle32x4(v190, v190, 3, 3, 7, 7), v_fneg32x4(v192)));
        v201 = *(uint128_t *)local_178;
        v202 = v_shuffle32x4(v201 ^ u128(0x8000000080000000, 0x8000000080000000), v201, 0, 1, 2, 7);
        v203 = v_shuffle32x4(v202, v202, 1, 2, 4, 7);
        v204 = v_fneg32x4(v_shuffle32x4(v202, v202, 2, 0, 5, 7));
        v205 = v_fmuladd32x4(v204, v_shuffle32x4(v200, v200, 1, 2, 4, 7), v_fmul32x4(v203, v_shuffle32x4(v200, v200, 2, 0, 5, 7)));
        v206 = v_fadd32x4(v205, v205);
        v207 = *(uint32_u *)&local_178[12];
        local_108 = v_fadd32x4(v_fmuladd32x4(v206, v_shuffle32x4(v207, v207, 0, 0, 0, 0), v200), v_fmuladd32x4(v204, v_shuffle32x4(v206, v206, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v206, v206, 2, 0, 5, 7), v203)));
        sub_1416700e0(local_1d8, &local_108, local_218);
        v208 = *(uint128_t *)local_1d8;
        a1 = ((struct s_141afb4a0_2 *)(*(ptr_u *)&local_1f8[16]));
        v209 = v_shuffle32x4(v_fmul32x4(v193, v208), 0, 0, 1, 2, 7);
        v210 = v_shuffle32x4(v_fmul32x4(v195, v208), 0, 0, 1, 2, 7);
        v211 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
        v212 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
        v213 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
        v214 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
        v215 = rcpps(v213);
        v216 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v213, v215, u128(0xbf800000bf800000, 0xbf800000bf800000))), v215, v215), v214);
        v217 = rcpps(v216);
        v218 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v216 & *(uint128_u *)&local_1d8[80]);
        v219 = as_f32((uint32_t)v_select32x4(v218, v_fmuladd32x4(v_fmuladd32x4(v216, v217, u128(0xbf800000bf800000, 0xbf800000bf800000)), v217, v_fneg32x4(v217)), v216));
        v220 = v219 * v219;
        v221 = v220 * v220;
        v222 = f32_fma(v221 * v221 * v219, f32_fma(v220, f32_fma(v220, f32_fma(v220, f32_fma(v220, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v220 * v219, f32_fma(v220, f32_fma(v220, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v218 & (((uint32_t)v216 & 0x80000000) | (uint32_t)*(uint128_u *)&local_1d8[64])) + v219));
        *(uint32_u *)(v114 + 4) = v_select32x4(insert128(v213, (uint32_t)-(int32_t)(as_f32((uint32_t)v213) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v214)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v213, (uint32_t)-(int32_t)(as_f32((uint32_t)v213) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v222 + as_f32((uint32_t)v_select32x4(insert128(v214, (uint32_t)-(int32_t)(as_f32((uint32_t)v214) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v222), 0, 32)));
        if ((v78 & 1) != 0) {
            v76 = 1;
            v77 = 1;
            v78 = 0;
        } else {
            break;
        }
    }
    return;
}

void sub_141b030b0(struct s_141b030b0_0 *a1, void *a2)
{
    float v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v1 = a1->f0x28_f32;
    v2 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v1 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, v1));
    }
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v5 = v_fmul32x4(v3, v4);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), 0), v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4);
    v8 = v_fmul32x4(v7, v3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rcpps(v10);
    v12 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v10), v10, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v15);
    v17 = rcpps(v16);
    v18 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v20 = v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v19 & ((v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v20)));
    v24 = (uint128_t)as_u32(1.0f - v1);
    v25 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v12, v10), v_select32x4(v_fcmp_olt32x4(v18, v15), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v12), v_fadd32x4(v23, v_select32x4(v_fcmp_olt32x4(v15, v18), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v23)), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), 0, 4, 1, 5));
    v26 = v_fround_rne32x4(v_fmul32x4(v25, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v27 = v_fmuladd32x4(v26, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v25);
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = rcpps(v15);
    v31 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v26) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v29, v27), v_fmuladd32x4(v_fneg32x4(v27), v29, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30));
    v32 = (uint32_t)v31;
    v33 = v_fmuladd32x4(v7, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v3));
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_oeq32x4(v18, v15), v3, v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)));
    return;
}

void sub_141b03440(struct class_146697800 *a1, struct s_141b03440_1 *a2)
{
    void *v1, *v2;
    uint8_t v3, v8;
    uint64_t v4, v6, v9, v11;
    uint32_t v5, v7, v10, v12;
    uint8_t local_68[12];
    uint8_t local_58[28];

    sub_141b035c0(a1);
    v1 = ((char *)((void *)a1)) + 2128;
    v2 = ((char *)((void *)a1)) + 2384;
    v3 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_58))->ctor_2(a2, v3, 0);
    *(ptr_u *)local_58 = (void *)&g_14669b0e0;
    v4 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_58[8] + 0x3b30) + 8))));
    v5 = *(uint32_u *)(v4 + ((int64_t)*(int32_u *)&local_58[24] << 2) + 60);
    *(uint64_u *)local_68 = *(uint64_u *)&local_58[8];
    *(uint32_u *)&local_68[8] = v5;
    sub_1450660f0(((struct s_1401a1530_0 *)(v1)), ((struct s_14001cf40_32 *)(local_68)));
    v6 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_58[8] + 0x3b30) + 8))));
    v7 = *(uint32_u *)(v6 + ((int64_t)*(int32_u *)&local_58[24] << 2) + 76);
    *(uint64_u *)local_68 = *(uint64_u *)&local_58[8];
    *(uint32_u *)&local_68[8] = v7;
    sub_1450660f0(((struct s_1401a1530_0 *)(v2)), ((struct s_14001cf40_32 *)(local_68)));
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_58))->ctor_2(a2, v8, 1);
    *(ptr_u *)local_58 = (void *)&g_14669b0e0;
    v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_58[8] + 0x3b30) + 8))));
    v10 = *(uint32_u *)(v9 + ((int64_t)*(int32_u *)&local_58[24] << 2) + 60);
    *(uint64_u *)local_68 = *(uint64_u *)&local_58[8];
    *(uint32_u *)&local_68[8] = v10;
    sub_1450660f0(((struct s_1401a1530_0 *)(((char *)((void *)a1)) + 2256)), ((struct s_14001cf40_32 *)(local_68)));
    v11 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_58[8] + 0x3b30) + 8))));
    v12 = *(uint32_u *)(v11 + ((int64_t)*(int32_u *)&local_58[24] << 2) + 76);
    *(uint64_u *)local_68 = *(uint64_u *)&local_58[8];
    *(uint32_u *)&local_68[8] = v12;
    sub_1450660f0(((struct s_1401a1530_0 *)(v2)), ((struct s_14001cf40_32 *)(local_68)));
    return;
}

void sub_141b035c0(struct class_146697800 *a1)
{
    struct s_141b035c0_32 *v1;
    void *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_140[100];
    uint8_t local_dc[100];

    v1 = (struct s_141b035c0_32 *)a1->f0x20_64;
    v2 = ((char *)((void *)a1)) + 2128;
    v3 = 0.017453292f * v1->f0x27c_f32;
    *(uint64_u *)local_dc = 0;
    *(float_u *)&local_dc[8] = f32_min_x86(f32_max_x86(v3, 0.017453292f), 3.1241395f);
    v4 = 0.017453292f * v1->f0x280_f32;
    *(uint64_u *)&local_dc[12] = 0;
    *(float_u *)&local_dc[20] = f32_min_x86(f32_max_x86(v4, 0.017453292f), 3.1241395f);
    v5 = 0.017453292f * v1->f0x284_f32;
    *(uint64_u *)&local_dc[24] = 0;
    *(float_u *)&local_dc[32] = f32_min_x86(f32_max_x86(v5, 0.017453292f), 3.1241395f);
    v6 = 0.017453292f * v1->f0x288_f32;
    *(uint32_u *)&local_dc[96] = 4;
    *(uint64_u *)&local_dc[36] = 0;
    local_158 = u128(0x3f80000000000000, 0x0);
    *(float_u *)&local_dc[44] = f32_min_x86(f32_max_x86(v6, 0.017453292f), 3.1241395f);
    sub_14536c320(((struct s_1401a1530_0 *)(((char *)((void *)a1)) + 2256)), 0, 4, insert128(0xbc8efa35, as_u32(-0.017453292f * v1->f0x290_f32), 0, 32), 0.017453292f * v1->f0x28c_f32, ((uint64_t)(local_dc)), ((uint64_t)(&local_158)));
    *(float_u *)&local_dc[20] = f32_min_x86(f32_max_x86(0.017453292f * v1->f0x288_f32, 0.017453292f), 3.1241395f);
    v7 = 0.017453292f * v1->f0x280_f32;
    local_168 = u128(0x3f80000000000000, 0x0);
    *(float_u *)&local_dc[44] = f32_min_x86(f32_max_x86(v7, 0.017453292f), 3.1241395f);
    sub_14536c320(((struct s_1401a1530_0 *)(v2)), 0, 4, insert128(0xbc8efa35, as_u32(-0.017453292f * v1->f0x28c_f32), 0, 32), 0.017453292f * v1->f0x290_f32, ((uint64_t)(local_dc)), ((uint64_t)(&local_168)));
    v8 = 0.017453292f * v1->f0x294_f32;
    *(uint64_u *)local_140 = 0;
    *(float_u *)&local_140[8] = f32_min_x86(f32_max_x86(v8, 0.017453292f), 3.1241395f);
    v9 = 0.017453292f * v1->f0x29c_f32;
    *(uint64_u *)&local_140[12] = 0;
    v10 = f32_min_x86(f32_max_x86(v9, 0.017453292f), 3.1241395f);
    *(float_u *)&local_140[20] = v10;
    v11 = 0.017453292f * v1->f0x298_f32;
    *(uint64_u *)&local_140[24] = 0;
    local_178 = u128(0x3f80000000000000, 0x0);
    *(float_u *)&local_140[32] = f32_min_x86(f32_max_x86(v11, 0.017453292f), 3.1241395f);
    *(uint32_u *)&local_140[96] = 4;
    *(uint64_u *)&local_140[36] = 0;
    *(float_u *)&local_140[44] = v10;
    v12 = v1->f0x2a0_f32;
    sub_14536c320(((struct s_1401a1530_0 *)(((char *)((void *)a1)) + 2384)), 0, 4, insert128(0xbc8efa35, as_u32(-0.017453292f * v12), 0, 32), v12 * 0.017453292f, ((uint64_t)(local_140)), ((uint64_t)(&local_178)));
    return;
}

void sub_141b03810(struct class_146697800 *a1, struct s_141b03810_1 *a2, struct class_1466998a0 *a3, struct s_141b03810_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_141b03810_32 *v1, *v307;
    void *v2, *v6, *v90, *v185, *v316, *v351, *v387;
    uint8_t v3, v21, v37, v73, v74, v75, v76;
    struct s_141b03810_33 *v4, *v315, *v386;
    uint32_t v5, v7, v11, v80, v81, v82, v83, v93, v97, v98, v99, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v180, v192, v240, v260, v377, v378;
    uint128_t v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v91, v102, v116, v117, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v159, v160, v164, v166, v168, v171, v172, v173,
        v174, v177, v184, v190, v193, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237,
        v238, v239, v242, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256,
        v257, v258, v261, v262, v263, v264, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276,
        v277, v278, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293,
        v294, v295, v296, v297, v298, v299, v300, v301, v303, v304, v305, v306, v308, v309, v310, v311,
        v312, v313, v314, v318, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331,
        v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v350, v353, v354, v355,
        v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371,
        v372, v373, v374, v375, v376, v379, v380, v381, v382, v383, v384, v385, v389, v390, v391, v392,
        v393, v394, v395;
    struct s_141b03810_35 *v12;
    float v13, v49, v66, v68, v70, v72, v84, v85, v92, v115, v130, v158, v161, v162, v163, v165, v167,
        v169, v170, v175, v176, v178, v181, v344, v346, v347;
    struct s_141b03810_36 *v22;
    struct s_141b03810_39 *v27;
    bool v60, v95;
    struct s_141b03810_41 *v65, *v67, *v69, *v71, *v86, *v87, *v88, *v89, *v100, *v101, *v118, *v119,
        *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v182, *v183, *v348, *v349;
    uint64_t v77, v186, v187, v194, v243, v265, v266, v279, v302, v317, v352, v388;
    struct class_1465e2ae0 *v78;
    struct s_141b03810_48 *v79;
    struct class_1465e3520 *v94;
    struct s_141b03810_50 *v96;
    struct s_141b03810_51 *v103;
    struct s_141b03810_52 *v179;
    uint8_t v188;
    int32_t v189;
    struct s_141b03810_42 *v191;
    struct s_141b03810_54 *v241;
    struct s_141b03810_55 *v259;
    struct s_141b03810_56 *v319;
    struct s_141b03810_49 *v345;
    uint32_t local_4f0;
    uint32_t local_4ec;
    uint8_t local_4e8[32];
    uint32_t local_4c4;
    uint32_t local_4c0;
    uint32_t local_4bc;
    uint32_t local_4b8;
    uint32_t local_4b4;
    uint32_t local_4b0;
    uint32_t local_4ac;
    uint8_t local_4a8[76];
    uint32_t local_45c;
    uint32_t local_458;
    uint32_t local_454;
    uint32_t local_450;
    uint8_t local_44c[20];
    uint8_t local_438[17];
    uint8_t local_420[56];
    uint128_t local_3e8;
    uint8_t local_3d8[16];
    uint8_t local_3b8[208];
    uint8_t local_2e8[64];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint64_t local_268;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[16];
    uint128_t local_218;
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = (struct s_141b03810_32 *)a1->f0x20_64;
    v2 = (void *)a5;
    *(ptr_u *)&local_4e8[24] = v1;
    v3 = v1->f0x731_8;
    if (__builtin_expect(!!(v3 == 1), 1)) {
        v4 = (struct s_141b03810_33 *)a1->f0xf40_64;
        v5 = v4->f0x78c_32;
        v6 = ((char *)((void *)v4)) + 560;
        if (__builtin_expect(!!(a1->f0x60_8 > 1), 0)) {
            v7 = v5 + 1;
            v8 = *(uint32_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v6)), v7) + 212);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            rbp = v7;
        } else {
            v10 = *(uint32_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v6)), v5) + 212);
            v9 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v11 = v5 + 1;
            v12 = (struct s_141b03810_35 *)sub_1415707a0(((struct s_140a584c0_0 *)(v6)), v11);
            if (v12 == NULL) {
                rbp = v11;
            } else {
                v13 = v12->f0xd4_f32;
                v14 = (uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1)));
                v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v16 = v_fround_rdn32x4(v15);
                v17 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v16, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                v18 = v_fmul32x4(v17, v17);
                v19 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v20 = (uint128_t)as_u32(v13 - as_f32((uint32_t)v9));
                v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v16) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v17), v19, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v19, v17)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v9);
                rbp = v11;
            }
        }
        if ((v_fcmp_uge32x4(0, v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v21 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
            *(ptr_u *)&local_3b8[8] = a2;
            *(uint8_t *)&local_3b8[16] = v21;
            *(uint128_t *)local_2e8 = v9;
            *(ptr_u *)local_3b8 = (void *)&g_14669b1c0;
            *(ptr_u *)local_108 = local_2e8;
            *(ptr_u *)&local_108[8] = (void *)sub_1449375c0;
            *(ptr_u *)&local_108[16] = (void *)sub_144937980;
            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
            sub_1408ca900(((struct class_14669edf0 *)(local_3b8)), ((uint64_t)(local_108)));
        }
    }
    *(ptr_u *)local_2e8 = a1;
    *(ptr_u *)&local_2e8[8] = a3;
    *(ptr_u *)&local_2e8[16] = a2;
    v22 = ((struct s_141b03810_36 *)(*(ptr_u *)&local_4e8[24]));
    *(uint128_t *)&local_2e8[32] = *(uint128_t *)v2;
    if (__builtin_expect(!!(v22->f0x69c_8 == 0), 1)) {
        sub_141b061b0(((struct s_141b061b0_0 *)(local_2e8)));
        return;
    }
    if (!(a1->f0x60_8 > 1)) {
        a3->vt->vf22(a3, local_3d8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
            v26 = *(uint128_t *)local_3d8;
        } else {
            v27 = (struct s_141b03810_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
            v28 = v27->f0x40_32;
            v29 = v27->f0x44_32;
            v30 = v27->f0x48_32;
            a3->vt->vf17(a3, local_3b8);
            v31 = *(uint128_t *)local_3b8;
            v32 = *(uint128_t *)&local_3b8[32];
            v33 = *(uint128_t *)&local_3b8[16];
            v34 = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
            v35 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
            v26 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v34, v35, 0, 4, 1, 5), v_shuffle32x4(v28, v28, 0, 0, 0, 0))))), *(uint128_u *)local_3d8);
        }
        v36 = (uint32_t)-(int32_t)(a1->f0x60_8 != 0);
        v37 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3d8))->ctor_2(a3, v37, 0);
        *(ptr_u *)local_3d8 = (void *)&g_14669b0e0;
        sub_144e48af0(((struct s_14212dc80_1 *)(local_3d8)), &local_118);
        a3->vt->vf17(a3, local_3b8);
        v38 = (uint32_t)v26;
        v39 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)&local_3b8[32], v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)&local_3b8[16], v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)local_3b8)));
        v40 = v_fmul32x4(v39, v39);
        v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = rsqrtps(v42);
        v44 = local_118;
        v45 = rcpps(v44);
        v46 = rcpps(u128(0x3f4000003f400000, 0x3f4000003f400000));
        v47 = v_fneg32x4(v46);
        v48 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42), v_fmuladd32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), u128(0x3e8000003e800000, 0x3e8000003e800000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, u128(0x3f4000003f400000, 0x3f4000003f400000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v46, v47)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v49 = as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1))));
        v50 = v_fround_rdn32x4(v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0));
        v51 = (uint128_t)as_u32(v49 * 3.1415927f);
        v52 = v_fmuladd32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v50), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_shuffle32x4(v51, v51, 0, 0, 0, 0));
        v53 = v_fmul32x4(v52, v52);
        v54 = v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v55 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v50) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v52), v54, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v54, v52));
        v56 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v48, v55), v_fmuladd32x4(v_fneg32x4(v55), v48, u128(0x8000000080000000, 0x8000000080000000)));
        v57 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
        VCALL(a2, 60)(a2, &local_128, u128(0x100000001, 0x100000001), v52);
        v58 = v_shuffle32x4(v_fmul32x4(v26, local_128), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v24 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))), v56, v57);
        a1->f0x1048_32 = v24;
        v25 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v23 = (uint128_t)as_u32((1.0f - f32_min_x86(a1->f0x48_f32 * 2.5f, 1.0f)) * a1->f0x1048_f32);
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_4ac = 0;
    local_4b0 = 0;
    local_4b8 = 0;
    local_4b4 = 0;
    v60 = a4 == NULL;
    if (v60) {
        v61 = 0;
        v62 = 0;
        v63 = 0;
        v64 = 0;
    } else {
        v65 = (struct s_141b03810_41 *)a4->f0x8_64;
        sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v65->f0x0_64)), v65->f0x30_32, 0xc68a48f6, 0x327785df, ((uint64_t)(&local_4ac)));
        v66 = f32_min_x86(f32_max_x86(as_f32(local_4ac), 0.0f), 1.0f);
        local_4ac = as_u32(v66);
        v67 = (struct s_141b03810_41 *)a4->f0x8_64;
        sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v67->f0x0_64)), v67->f0x30_32, 0xc68a48f6, 0x8fe483ab, ((uint64_t)(&local_4b0)));
        v68 = f32_min_x86(f32_max_x86(as_f32(local_4b0), 0.0f), 1.0f);
        local_4b0 = as_u32(v68);
        v69 = (struct s_141b03810_41 *)a4->f0x8_64;
        sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v69->f0x0_64)), v69->f0x30_32, 0xc68a48f6, 0x755279f8, ((uint64_t)(&local_4b4)));
        v70 = f32_min_x86(f32_max_x86(as_f32(local_4b4), 0.0f), 1.0f);
        local_4b4 = as_u32(v70);
        v71 = (struct s_141b03810_41 *)a4->f0x8_64;
        sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v71->f0x0_64)), v71->f0x30_32, 0xc68a48f6, 0x7c283247, ((uint64_t)(&local_4b8)));
        v72 = f32_min_x86(f32_max_x86(as_f32(local_4b8), 0.0f), 1.0f);
        local_4b8 = as_u32(v72);
        v61 = (uint128_t)as_u32(v66);
        v62 = (uint128_t)as_u32(v72);
        v63 = (uint128_t)as_u32(v68);
        v64 = (uint128_t)as_u32(v70);
    }
    v73 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3d8))->ctor_2(a2, v73, 0);
    *(ptr_u *)local_3d8 = (void *)&g_14669b000;
    v74 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_268))->ctor_2(a2, v74, 1);
    local_268 = (uint64_t)&g_14669b000;
    v75 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_438[8] = a2;
    *(ptr_u *)local_438 = (void *)&g_14669b1c0;
    *(uint8_t *)&local_438[16] = v75;
    v76 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 140);
    v77 = (rbp & 0xffffffffffffff00) | v76;
    *(ptr_u *)&local_420[8] = a2;
    *(ptr_u *)local_420 = (void *)&g_14669b1f0;
    *(uint8_t *)&local_420[16] = v76;
    v78 = (struct class_1465e2ae0 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 4, 0);
    if (__builtin_expect(!!((v_fcmp_olt32x4(0, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v61, v62, 0, 4, 2, 3), v63, 0, 1, 4, 3), v64, 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        *(uint128_t *)&local_4a8[32] = v25;
        if (v78 == NULL) {
            v78 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 4, 0);
            v78->f0x18_32 = 2;
        }
        v79 = ((struct s_141b03810_48 *)(*(ptr_u *)&local_4e8[24]));
        *(ptr_u *)&local_4a8[16] = v78;
        v80 = v79->f0x644_32;
        *(uint32_u *)local_4e8 = v80;
        v81 = v79->f0x640_32;
        *(uint32_u *)local_4a8 = v81;
        v82 = v79->f0x648_32;
        local_4f0 = v82;
        v83 = v79->f0x64c_32;
        local_4ec = v83;
        if (__builtin_expect(!!(v60), 0)) {
            v84 = as_f32(v82);
            v85 = as_f32(v83);
        } else {
            v86 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v86->f0x0_64)), v86->f0x30_32, 0xc68a48f6, 0xd9a03f60, ((uint64_t)(local_4e8)));
            v87 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v87->f0x0_64)), v87->f0x30_32, 0xc68a48f6, 0xf848c288, ((uint64_t)(local_4a8)));
            v88 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v88->f0x0_64)), v88->f0x30_32, 0xc68a48f6, 0x3dd3feb2, ((uint64_t)(&local_4f0)));
            v89 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v89->f0x0_64)), v89->f0x30_32, 0xc68a48f6, 0xed8e75d2, ((uint64_t)(&local_4ec)));
            v81 = *(uint32_u *)local_4a8;
            v84 = as_f32(local_4f0);
            v85 = as_f32(local_4ec);
            v80 = *(uint32_u *)local_4e8;
        }
        *(uint32_u *)&local_44c[4] = v81;
        v90 = *(ptr_u *)&local_4a8[16];
        *(ptr_u *)local_3b8 = (void *)&g_14669b6a0;
        v91 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        *(uint64_u *)&local_3b8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_3b8[24] = 0x3f8000003f800000;
        v92 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v91), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v91), as_f32((uint32_t)v91)) * (as_f32((uint32_t)v24) + 1.0f), 0.0f), 1.0f);
        *(float_u *)&local_3b8[32] = f32_fma(v92, v84 - v85, v85);
        *(uint32_u *)&local_3b8[36] = 0x3e99999a;
        sub_1415fd0e0(v90, ((struct class_14669edf0 *)(local_3d8)), ((uint64_t)(local_3b8)), v63);
        *(ptr_u *)local_3b8 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_3b8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_3b8[24] = 0x3f8000003f800000;
        *(float_u *)&local_3b8[32] = f32_fma(v92, v85 - v84, v84);
        *(uint32_u *)&local_3b8[36] = 0x3e99999a;
        sub_1415fd0e0(v90, ((struct class_14669edf0 *)(&local_268)), ((uint64_t)(local_3b8)), v64);
        *(ptr_u *)local_3b8 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_3b8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_3b8[24] = 0x3f8000003f800000;
        *(uint32_u *)&local_3b8[32] = v80;
        *(uint32_u *)&local_3b8[36] = 0x3f000000;
        sub_1415fd0e0(v90, ((struct class_14669edf0 *)(local_420)), ((uint64_t)(local_3b8)), v62);
        *(ptr_u *)local_3b8 = (void *)&g_14669b6a0;
        v93 = *(uint32_u *)&local_44c[4];
        *(uint64_u *)&local_3b8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_3b8[24] = 0x3f8000003f800000;
        *(uint32_u *)&local_3b8[32] = v93;
        *(uint32_u *)&local_3b8[36] = 0x3f000000;
        sub_1415fd0e0(v90, ((struct class_14669edf0 *)(local_438)), ((uint64_t)(local_3b8)), v61);
        v25 = *(uint128_t *)&local_4a8[32];
    } else if (v78 != NULL) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
    }
    v94 = (struct class_1465e3520 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 3, 0);
    v95 = as_f32((uint32_t)v61) > 0.0f;
    if (v95 || as_f32((uint32_t)v62) > 0.0f) {
        if (__builtin_expect(!!(v94 == NULL), 1)) {
            v94 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 3, 0);
        }
        v96 = ((struct s_141b03810_50 *)(*(ptr_u *)&local_4e8[24]));
        v97 = v96->f0x640_32;
        *(uint32_u *)local_4e8 = v97;
        v98 = v96->f0x644_32;
        *(uint32_u *)local_4a8 = v98;
        if (v60) {
            v99 = v98;
        } else {
            v100 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v100->f0x0_64)), v100->f0x30_32, 0xc68a48f6, 0xf848c288, ((uint64_t)(local_4e8)));
            v101 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v101->f0x0_64)), v101->f0x30_32, 0xc68a48f6, 0xd9a03f60, ((uint64_t)(local_4a8)));
            v97 = *(uint32_u *)local_4e8;
            v99 = *(uint32_u *)local_4a8;
        }
        *(ptr_u *)local_3b8 = (void *)&g_14669b968;
        *(uint128_t *)&local_3b8[16] = 0;
        *(uint128_t *)&local_3b8[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4((uint128_t)v97, (uint128_t)v97, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint64_u *)&local_3b8[48] = 0;
        *(uint32_u *)&local_3b8[56] = 0x3f800000;
        sub_141489c90(v94, ((struct s_140fea4a0_35 *)(local_438)), 0x4d7a5337, local_3b8, (uint32_t)v61, 0x3f800000);
        v102 = v99;
        *(ptr_u *)local_3b8 = (void *)&g_14669b968;
        *(uint128_t *)&local_3b8[16] = 0;
        *(uint128_t *)&local_3b8[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint64_u *)&local_3b8[48] = 0;
        *(uint32_u *)&local_3b8[56] = 0x3f800000;
        sub_141489c90(v94, ((struct s_140fea4a0_35 *)(local_420)), 0x4d7a5337, local_3b8, (uint32_t)v62, 0x3f800000);
        local_138 = u128(0x3f80000000000000, 0x0);
        sub_141848800(((struct class_14669edf0 *)(local_438)), &local_138, local_3b8);
        ((struct class_1465e3520 *)(v94))->sub_141848330(v75, local_3b8);
        local_148 = u128(0x3f80000000000000, 0x0);
        sub_141848800(((struct class_14669edf0 *)(local_420)), &local_148, local_3b8);
        ((struct class_1465e3520 *)(v94))->sub_141848330(v76, local_3b8);
    } else if (v94 != NULL) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
    }
    if (!v95 && !(as_f32((uint32_t)v63) > 0.0f)) {
        if (!(as_f32((uint32_t)v64) > 0.0f)) goto L_b20;
    }
    *(uint128_t *)&local_420[40] = v24;
    if (__builtin_expect(!!(as_f32((uint32_t)v64) > 0.0f || as_f32((uint32_t)v63) > 0.0f), 1)) {
        v103 = ((struct s_141b03810_51 *)(*(ptr_u *)&local_4e8[24]));
        *(uint128_t *)&local_4a8[32] = v25;
        v104 = v103->f0x658_32;
        *(uint32_u *)local_4e8 = v104;
        v105 = v103->f0x65c_32;
        *(uint32_u *)local_4a8 = v105;
        v106 = v103->f0x660_32;
        local_4f0 = v106;
        v107 = v103->f0x664_32;
        local_4ec = v107;
        v108 = v103->f0x668_32;
        local_4bc = v108;
        v109 = v103->f0x66c_32;
        local_4c0 = v109;
        v110 = v103->f0x670_32;
        local_4c4 = v110;
        v111 = v103->f0x674_32;
        *(uint32_u *)local_44c = v111;
        v112 = v103->f0x678_32;
        local_450 = v112;
        v113 = v103->f0x67c_32;
        local_454 = v113;
        v114 = v103->f0x680_32;
        local_458 = v114;
        v115 = v103->f0x684_f32;
        local_45c = as_u32(v115);
        if (__builtin_expect(!!(v60 || (a1->f0x1084_32 & 0x80) == 0), 0)) {
            v116 = v106;
            v117 = v104;
        } else {
            v118 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v118->f0x0_64)), v118->f0x30_32, 0xc68a48f6, 0x95e6247, ((uint64_t)(&local_4f0)));
            v119 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v119->f0x0_64)), v119->f0x30_32, 0xc68a48f6, 0xfcb2fac4, ((uint64_t)(&local_4ec)));
            v120 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v120->f0x0_64)), v120->f0x30_32, 0xc68a48f6, 0x46f33b05, ((uint64_t)(local_4e8)));
            v121 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v121->f0x0_64)), v121->f0x30_32, 0xc68a48f6, 0xefc4120f, ((uint64_t)(local_4a8)));
            v122 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v122->f0x0_64)), v122->f0x30_32, 0xc68a48f6, 0x44fbbd5d, ((uint64_t)(&local_4bc)));
            v123 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v123->f0x0_64)), v123->f0x30_32, 0xc68a48f6, 0x1bd08799, ((uint64_t)(&local_4c0)));
            v124 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v124->f0x0_64)), v124->f0x30_32, 0xc68a48f6, 0x9c0826c, ((uint64_t)(&local_4c4)));
            v125 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v125->f0x0_64)), v125->f0x30_32, 0xc68a48f6, 0xd02d6d1d, ((uint64_t)(local_44c)));
            v126 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v126->f0x0_64)), v126->f0x30_32, 0xc68a48f6, 0xea9925d2, ((uint64_t)(&local_450)));
            v127 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v127->f0x0_64)), v127->f0x30_32, 0xc68a48f6, 0x2c1b0685, ((uint64_t)(&local_454)));
            v128 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v128->f0x0_64)), v128->f0x30_32, 0xc68a48f6, 0xee6a3d63, ((uint64_t)(&local_458)));
            v129 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v129->f0x0_64)), v129->f0x30_32, 0xc68a48f6, 0xef452308, ((uint64_t)(&local_45c)));
            v110 = local_4c4;
            v108 = local_4bc;
            v107 = local_4ec;
            v113 = local_454;
            v105 = *(uint32_u *)local_4a8;
            v114 = local_458;
            v109 = local_4c0;
            v112 = local_450;
            v111 = *(uint32_u *)local_44c;
            v116 = local_4f0;
            v117 = *(uint32_u *)local_4e8;
            v115 = as_f32(local_45c);
            v77 = (uint64_t)&local_454;
        }
        *(uint32_u *)&local_420[24] = v110;
        *(uint32_u *)&local_4e8[20] = v108;
        *(uint32_u *)&local_4a8[68] = v107;
        *(uint32_u *)&local_4a8[72] = v113;
        *(uint32_u *)&local_4a8[64] = v105;
        *(uint32_u *)&local_4a8[60] = v114;
        *(uint32_u *)&local_4a8[56] = v109;
        *(uint32_u *)&local_4a8[52] = v112;
        *(uint32_u *)&local_4a8[48] = v111;
        *(uint128_t *)&local_44c[4] = insert128(v117, as_u32(f32_fma(1.0471976f, f32_min_x86(f32_max_x86(as_f32((uint32_t)v117), 0.0f), 1.0f), -0.5235988f)), 0, 32);
        v130 = f32_min_x86(f32_max_x86(v115, 0.0f), 1.0f);
        *(uint128_t *)&local_4a8[16] = insert128(v116, as_u32(f32_fma(1.0471976f, f32_min_x86(f32_max_x86(as_f32((uint32_t)v116), 0.0f), 1.0f), -0.5235988f)), 0, 32);
        v131 = (uint128_t)as_u32(v130 * -0.38888887f);
        v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
        v133 = v_ftosi_rtz32x4(v_fadd32x4(v132, (v132 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v134 = v_sitof32x4(v133);
        v135 = (uint128_t)as_u32(v130 * -0.61086524f);
        v136 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v134, v_fmuladd32x4(v134, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v135, v135, 0, 0, 0, 0)));
        v137 = v_fmul32x4(v136, v136);
        v138 = v_fmuladd32x4(v_fmul32x4(v137, v136), v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v136);
        v139 = v133 & u128(0x100000001, 0x100000001);
        v140 = v_fmuladd32x4(v137, v_fmuladd32x4(v137, v_fmuladd32x4(v137, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v141 = v_select32x4(v_eq32x4(v139, 0), v138, v140);
        v142 = v_select32x4(v_sub32x4(0, v139), v138, v140);
        v143 = v141 ^ u128(0x8000000080000000, 0x8000000080000000);
        v144 = v_eq32x4(v143, v143);
        *(uint128_t *)&local_2e8[48] = v_select32x4(v_eq32x4(v133 & u128(0x200000002, 0x200000002), 0), v141, v143);
        v145 = (uint128_t)as_u32(v130 * -0.5f);
        v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
        v147 = (uint128_t)as_u32(v130 * -0.7853982f);
        v148 = v_ftosi_rtz32x4(v_fadd32x4(v146, (v146 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v149 = v_sitof32x4(v148);
        v150 = v148 & u128(0x100000001, 0x100000001);
        v151 = v_fmuladd32x4(v149, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v149, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v147, v147, 0, 0, 0, 0)));
        v152 = v_fmul32x4(v151, v151);
        v153 = v_shuffle32x4(0, v_shuffle32x4(*(uint128_t *)&local_2e8[48], v_select32x4(v_eq32x4(v_sub32x4(v133, v144) & u128(0x200000002, 0x200000002), 0), v142, v142 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 1, 6, 7);
        v154 = v_fmuladd32x4(v152, v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v155 = v_fmuladd32x4(v_fmul32x4(v151, v152), v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v151);
        v156 = v_select32x4(v_eq32x4(v150, 0), v155, v154);
        v157 = v_select32x4(v_sub32x4(0, v150), v155, v154);
        v158 = *(float_u *)&local_4a8[60];
        v159 = v_shuffle32x4(0, v_shuffle32x4(v_select32x4(v_eq32x4(v148 & u128(0x200000002, 0x200000002), 0), v156, v156 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v148, v144) & u128(0x200000002, 0x200000002), 0), v157, v157 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 1, 6, 7);
        v160 = *(uint32_u *)&local_4a8[16];
        v161 = f32_min_x86(f32_max_x86(*(float_u *)&local_4a8[72], 0.0f), 1.0f);
        v162 = f32_min_x86(f32_max_x86(*(float_u *)&local_4a8[68], 0.0f), 1.0f) * 0.5235988f;
        v163 = *(float_u *)&local_4a8[64];
        *(uint128_t *)local_3b8 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
        *(uint128_t *)&local_3b8[16] = v_shuffle32x4((uint128_t)as_u32(v162), (uint128_t)as_u32(v162), 0, 0, 0, 0);
        v164 = *(uint32_u *)&local_44c[4];
        v165 = *(float_u *)&local_4a8[56];
        *(uint128_t *)&local_3b8[32] = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
        v166 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(v163, 0.0f), 1.0f) * 0.5235988f);
        *(uint128_t *)&local_3b8[48] = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
        v167 = *(float_u *)&local_4a8[48];
        v168 = (uint128_t)as_u32(f32_fma(1.5707964f, f32_min_x86(f32_max_x86(v165, 0.0f), 1.0f), -0.7853982f));
        *(uint128_t *)&local_3b8[64] = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
        v169 = f32_min_x86(f32_max_x86(*(float_u *)&local_4a8[52], 0.0f), 1.0f) * 1.5707964f;
        v170 = f32_fma(f32_min_x86(f32_max_x86(*(float_u *)&local_4e8[20], 0.0f), 1.0f), 2.443461f, -1.2217305f);
        v24 = *(uint128_t *)&local_420[40];
        v171 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(v158, 0.0f), 1.0f) * 3.1415927f);
        v172 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(*(float_u *)&local_420[24], 0.0f), 1.0f) * 0.7853982f);
        *(uint128_t *)&local_3b8[80] = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
        v173 = (uint128_t)as_u32(f32_fma(f32_min_x86(f32_max_x86(v167, 0.0f), 1.0f), 1.9198623f, -0.34906584f));
        *(uint128_t *)&local_3b8[96] = v_shuffle32x4(v173, v173, 0, 0, 0, 0);
        *(uint128_t *)&local_3b8[112] = v_shuffle32x4((uint128_t)as_u32(v169), (uint128_t)as_u32(v169), 0, 0, 0, 0);
        *(uint128_t *)&local_3b8[128] = v_shuffle32x4((uint128_t)as_u32(v170), (uint128_t)as_u32(v170), 0, 0, 0, 0);
        v174 = (uint128_t)as_u32(v161 * 3.1415927f);
        *(uint128_t *)&local_3b8[144] = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
        *(uint128_t *)&local_3b8[160] = v_shuffle32x4(v171, v171, 0, 0, 0, 0);
        v175 = as_f32(local_4b0);
        *(uint128_t *)&local_3b8[176] = v153;
        *(uint128_t *)&local_3b8[192] = v159;
        if (v175 > 0.0f) {
            local_158 = v_eq32x4(v159, v159);
            local_168 = v24;
            local_178 = v_shuffle32x4((uint128_t)as_u32(v175), (uint128_t)as_u32(v175), 0, 0, 0, 0);
            sub_141b068c0(local_3b8, ((struct s_141b068c0_1 *)(local_3d8)), &local_178, &local_168, ((uint64_t)(&local_158)));
        }
        v176 = as_f32(local_4b4);
        v177 = *(uint128_t *)&local_4a8[32];
        if (v176 > 0.0f) {
            local_188 = 0;
            local_198 = v177;
            local_1a8 = v_shuffle32x4((uint128_t)as_u32(v176), (uint128_t)as_u32(v176), 0, 0, 0, 0);
            sub_141b068c0(local_3b8, ((struct s_141b068c0_1 *)(&local_268)), &local_1a8, &local_198, ((uint64_t)(&local_188)));
        }
        v178 = as_f32(local_4ac);
    } else {
        v178 = as_f32((uint32_t)v61);
    }
    if (v178 > 0.0f) {
        v179 = ((struct s_141b03810_52 *)(*(ptr_u *)&local_4e8[24]));
        v180 = v179->f0x688_32;
        local_4f0 = v180;
        local_4ec = v179->f0x68c_32;
        if (v60 || (a1->f0x1084_32 & 0x80) == 0) {
            v181 = as_f32(v180);
        } else {
            v182 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v182->f0x0_64)), v182->f0x30_32, 0xc68a48f6, 0x393021b, ((uint64_t)(&local_4f0)));
            v183 = (struct s_141b03810_41 *)a4->f0x8_64;
            sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v183->f0x0_64)), v183->f0x30_32, 0xc68a48f6, 0x7a87e37d, ((uint64_t)(&local_4ec)));
            v181 = as_f32(local_4f0);
        }
        v184 = v_shuffle32x4((uint128_t)as_u32(v178), (uint128_t)as_u32(v178), 0, 0, 0, 0);
        v185 = *(ptr_u *)&local_438[8];
        v77 = (v77 & 0xffffffffffffff00) | *(uint8_t *)&local_438[16];
        v186 = (uint32_t)v77;
        sub_14505efe0(((struct class_14669edf0 *)(local_438)), ((struct s_144dfbe50_1 *)(local_4e8)), (uint32_t)(VCALL(v185, 50)(v185, v186)   - 2));
        sub_1450661f0(((struct class_146696f80 *)(*(uint64_u *)local_4e8)), *(uint32_u *)&local_4e8[8], &local_3e8);
        v187 = VCALL(v185, 50)(v185, v186);
        v188 = a1->f0x1084_8;
        v189 = (uint32_t)v187 - 2;
        *(uint64_u *)&local_4a8[16] = 0x3f0000003f000000;
        *(uint64_u *)&local_4a8[24] = 0x3f0000003f000000;
        *(uint64_u *)&local_4a8[32] = 0x100000001;
        *(uint64_u *)&local_4a8[40] = 0x100000001;
        if (v188 > -1 || a1->f0x60_8 > 1) {
            v190 = u128(0x200000002, 0x200000002);
        } else {
            v191 = (struct s_141b03810_42 *)a2->f0x3b30_64;
            *(float_u *)&local_4e8[20] = v181;
            *(uint128_t *)&local_44c[4] = v184;
            v192 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(v191->f0x8_64))) + 56);
            if (v192 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
                v193 = u128(0x3f80000000000000, 0x0);
            } else {
                v194 = VCALL(a2, 30)(a2, v192);
                VCALL(a2, 33)(a2, (uint32_t)v194, local_3b8);
                v193 = *(uint128_t *)local_3b8;
            }
            v195 = *(uint128_t *)(((char *)((void *)a1)) + 3488);
            v196 = v_fmul32x4(v195, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v197 = (v196 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_4a8[16];
            v198 = v_ftosi_rtz32x4(v_fadd32x4(v196, v197));
            v199 = v_sitof32x4(v198);
            v200 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v199, v_fmuladd32x4(v199, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v195, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v201 = v_fmul32x4(v200, v200);
            v202 = v_fmuladd32x4(v201, v_fmuladd32x4(v201, v_fmuladd32x4(v201, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v203 = v_fmuladd32x4(v_fmul32x4(v201, v200), v_fmuladd32x4(v201, v_fmuladd32x4(v201, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v200);
            v204 = *(uint128_t *)&local_4a8[32] & v198;
            v205 = v_select32x4(v_sub32x4(0, v204), v203, v202);
            v206 = v_select32x4(v_eq32x4(v204, 0), v203, v202);
            v207 = v_select32x4(v_eq32x4(v198 & u128(0x200000002, 0x200000002), 0), v206, v206 ^ u128(0x8000000080000000, 0x8000000080000000));
            v208 = v_select32x4(v_eq32x4(v_sub32x4(v198, v_eq32x4(v197, v197)) & u128(0x200000002, 0x200000002), 0), v205, v205 ^ u128(0x8000000080000000, 0x8000000080000000));
            v209 = (uint32_t)v208;
            *(uint64_u *)&local_420[24] = 0x200000002;
            *(uint64_u *)&local_420[32] = 0x200000002;
            v210 = (uint32_t)v193;
            v211 = (uint32_t)v207;
            v212 = v_shuffle32x4(v207, v208, 2, 2, 6, 6);
            v213 = v_shuffle32x4(v208, v207, 2, 2, 6, 6);
            v214 = v_fmuladd32x4(v_shuffle32x4(v193, v193, 2, 2, 6, 6), u128(0x800000003f3504f3, 0x3f3504f3), v_fmuladd32x4(v_shuffle32x4(v193, v193, 1, 1, 5, 5), u128(0x3f3504f380000000, 0x3f3504f300000000), v_fmuladd32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), u128(0x80000000bf3504f3, 0x800000003f3504f3), v_fmul32x4(v_shuffle32x4(v193, v193, 3, 3, 7, 7), u128(0x3f3504f300000000, 0xbf3504f300000000)))));
            v215 = (uint32_t)v214;
            v216 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v212, v212, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v207, v208, 1, 1, 5, 5), v_shuffle32x4(v209, v209, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_shuffle32x4(v208, v207, 1, 1, 5, 5)), v_shuffle32x4(v213, v213, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
            v217 = v_shuffle32x4(v216 ^ u128(0x8000000080000000, 0x8000000080000000), v216, 0, 1, 2, 7);
            v218 = v217 ^ u128(0x8000000080000000, 0x8000000080000000);
            v219 = v_shuffle32x4(v218, v217, 0, 5, 2, 7);
            v220 = v_shuffle32x4(v218, v217, 4, 1, 2, 7);
            v221 = v_shuffle32x4(v_fmul32x4(v216, v216), 0, 0, 1, 2, 7);
            v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
            v223 = v_fmuladd32x4(v_shuffle32x4(v214, v214, 2, 2, 6, 6), v_shuffle32x4(v220, v220, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v214, v214, 1, 1, 5, 5), v_shuffle64x2(v217, v218, 1, 2), v_fmuladd32x4(v_shuffle32x4(v215, v215, 0, 0, 0, 0), v_shuffle32x4(v219, v219, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v214, v214, 3, 3, 7, 7), v217))));
            v224 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
            v225 = rsqrtps(v224);
            v226 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v216, v216, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v227 = v226 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v228 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v224) & v_fmul32x4(v216, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v225, v225), v224), u128(0x3f0000003f000000, 0x3f0000003f000000)), v225, v225));
            v229 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v227);
            v230 = rsqrtps(v229);
            v231 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v229) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v230, v230), v229), u128(0x3f0000003f000000, 0x3f0000003f000000)), v230, v230), v229);
            v232 = v_fmul32x4(v226, v226);
            v233 = v_fmuladd32x4(v_fmul32x4(v232, v232), v_fmuladd32x4(v227, v_fmuladd32x4(v227, v_fmuladd32x4(v227, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v227, v_fmuladd32x4(v227, v_fmuladd32x4(v227, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v234 = v_select32x4(v226, v_fmuladd32x4(v_fneg32x4(v233), v231, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v231, v233));
            v235 = v_shuffle32x4(v223, v223, 1, 2, 4, 7);
            v236 = v_fneg32x4(v_shuffle32x4(v223, v223, 2, 0, 5, 7));
            v237 = v_fmuladd32x4(v236, v_shuffle32x4(v228, v228, 1, 2, 4, 7), v_fmul32x4(v235, v_shuffle32x4(v228, v228, 2, 0, 5, 7)));
            v238 = v_fadd32x4(v237, v237);
            v239 = v_fadd32x4(v_fmuladd32x4(v238, v_shuffle32x4(v223, v223, 3, 3, 7, 7), v228), v_fmuladd32x4(v236, v_shuffle32x4(v238, v238, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v238, v238, 2, 0, 5, 7), v235)));
            sub_14505ef20(((struct s_14001cf40_32 *)(local_4e8)), ((struct s_14001cf40_32 *)(local_4a8)));
            v240 = *(uint32_u *)&local_4a8[8];
            v241 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_4a8));
            if (v240 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v241->f0x8_64)))) {
                v242 = u128(0x3f80000000000000, 0x0);
            } else {
                v243 = VCALL(v241, 30)(v241, v240);
                VCALL(v241, 33)(v241, (uint32_t)v243, local_3b8);
                v242 = *(uint128_t *)local_3b8;
            }
            v190 = *(uint128_t *)&local_420[24];
            v244 = v_shuffle32x4(v242 ^ u128(0x8000000080000000, 0x8000000080000000), v242, 0, 1, 2, 7);
            v245 = v_shuffle32x4(v244, v244, 1, 2, 4, 7);
            v246 = v_fneg32x4(v_shuffle32x4(v244, v244, 2, 0, 5, 7));
            v247 = v_fmuladd32x4(v246, v_shuffle32x4(v239, v239, 1, 2, 4, 7), v_fmul32x4(v245, v_shuffle32x4(v239, v239, 2, 0, 5, 7)));
            v248 = v_fadd32x4(v247, v247);
            v249 = v_fmul32x4(v234, u128(0xbf22f983bf22f983, 0xbf22f983bf22f983));
            v250 = v_ftosi_rtz32x4(v_fadd32x4(v249, (v249 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_4a8[16]));
            v251 = v_sitof32x4(v250);
            v252 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v251, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v251), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v234)));
            v253 = v_fmul32x4(v252, v252);
            v254 = v_fmuladd32x4(v253, v_fmuladd32x4(v253, v_fmuladd32x4(v253, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v255 = v_fmuladd32x4(v_fmul32x4(v253, v252), v_fmuladd32x4(v253, v_fmuladd32x4(v253, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v252);
            v256 = v250 & *(uint128_u *)&local_4a8[32];
            v257 = v_select32x4(v_eq32x4(v256, 0), v255, v254);
            v258 = v_select32x4(v_sub32x4(0, v256), v255, v254);
            v259 = ((struct class_146696f80 *)(*(ptr_u *)local_4e8));
            v260 = *(uint32_u *)&local_4e8[8];
            v261 = v_fmul32x4(v_select32x4(v_eq32x4(v190 & v250, 0), v257, v257 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v248, v_shuffle32x4(v242, v242, 3, 3, 7, 7), v239), v_fmuladd32x4(v246, v_shuffle32x4(v248, v248, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v248, v248, 2, 0, 5, 7), v245))));
            v262 = v_eq32x4(v190 & v_sub32x4(v250, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0);
            v263 = v_select32x4(v262, v258, v258 ^ u128(0x8000000080000000, 0x8000000080000000));
            if (v260 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v259->f0x8_64)))) {
                v264 = u128(0x3f80000000000000, 0x0);
                v265 = v260;
            } else {
                v266 = VCALL(v259, 30)(v259, v260, v262, v258);
                VCALL(v259, 34)(v259, (uint32_t)v266, local_3b8);
                v264 = *(uint128_t *)local_3b8;
                v259 = ((struct class_146696f80 *)(*(ptr_u *)local_4e8));
                v265 = *(uint32_u *)&local_4e8[8];
            }
            v267 = v_shuffle32x4(v263, v263, 3, 3, 7, 7);
            v268 = v264 ^ u128(0x8000000080000000, 0x8000000080000000);
            v269 = (uint32_t)v261;
            v270 = v_shuffle32x4(v269, v269, 0, 0, 0, 0);
            v271 = v_shuffle32x4(v261, v261, 1, 1, 5, 5);
            v272 = v_shuffle32x4(v261, v261, 2, 2, 6, 6);
            v273 = v_shuffle32x4(v268, v264, 0, 5, 2, 7);
            v274 = v_shuffle32x4(v268, v264, 4, 1, 2, 7);
            local_1b8 = v_fmuladd32x4(v272, v_shuffle32x4(v274, v274, 1, 0, 7, 6), v_fmuladd32x4(v271, v_shuffle64x2(v264, v268, 1, 2), v_fmuladd32x4(v270, v_shuffle32x4(v273, v273, 3, 2, 5, 4), v_fmul32x4(v264, v267))));
            sub_144e030b0(v259, v265, &local_1b8);
            v275 = local_3e8;
            v184 = *(uint128_t *)&local_44c[4];
            v276 = v275 ^ u128(0x8000000080000000, 0x8000000080000000);
            v277 = v_shuffle32x4(v276, v275, 0, 5, 2, 7);
            v278 = v_shuffle32x4(v276, v275, 4, 1, 2, 7);
            v181 = *(float_u *)&local_4e8[20];
            local_3e8 = v_fmuladd32x4(v272, v_shuffle32x4(v278, v278, 1, 0, 7, 6), v_fmuladd32x4(v271, v_shuffle64x2(v275, v276, 1, 2), v_fmuladd32x4(v270, v_shuffle32x4(v277, v277, 3, 2, 5, 4), v_fmul32x4(v267, v275))));
            v77 = v260;
        }
        local_1c8 = v184;
        sub_141b074b0(((struct s_14001cf40_32 *)(local_4e8)), &local_1c8, &local_3e8);
        if (v189 >= 2) {
            v279 = 3 - (uint32_t)v187;
            v280 = insert128(0x40490fdb, as_u32(f32_fma(f32_min_x86(f32_max_x86(v181, 0.0f), 1.0f), 3.1415927f, -1.5707964f) / (float)v189), 0, 32);
            v281 = v_shuffle32x4(v280, v280, -1, -1, 4, -1);
            v282 = v_shuffle32x4(v_fmul32x4(v281, v281), 0, 0, 1, 2, 7);
            v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
            v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
            v285 = rsqrtps(v284);
            v286 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v285, v285), v284), u128(0x3f0000003f000000, 0x3f0000003f000000)), v285, v285);
            v287 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v284) & v_fmul32x4(v286, v284);
            v288 = v_fmul32x4(v287, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v289 = v_ftosi_rtz32x4(v_fadd32x4(v288, (v288 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_4a8[16]));
            v290 = v_sitof32x4(v289);
            v291 = v_eq32x4(v190 & v289, 0);
            v292 = v_fmuladd32x4(v290, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v290, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v287)));
            v293 = v_fmul32x4(v292, v292);
            v294 = v_fmuladd32x4(v_fmul32x4(v292, v293), v_fmuladd32x4(v293, v_fmuladd32x4(v293, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v292);
            v295 = v289 & *(uint128_u *)&local_4a8[32];
            v296 = v_fmuladd32x4(v293, v_fmuladd32x4(v293, v_fmuladd32x4(v293, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v297 = v_select32x4(v_eq32x4(v295, 0), v294, v296);
            v298 = v_select32x4(v_sub32x4(0, v295), v294, v296);
            v299 = v_fmul32x4(v_select32x4(v291, v297, v297 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v284) & v_fmul32x4(v281, v286));
            v300 = v_select32x4(v_eq32x4(v190 & v_sub32x4(v289, v_eq32x4(v291, v291)), 0), v298, v298 ^ u128(0x8000000080000000, 0x8000000080000000));
            v301 = (uint32_t)v299;
            v302 = 1;
            for (;;) {
                sub_14505efe0(((struct class_14669edf0 *)(local_438)), ((struct s_144dfbe50_1 *)(local_3b8)), (uint32_t)v302);
                sub_1450661f0(((struct class_146696f80 *)(*(uint64_u *)local_3b8)), *(uint32_u *)&local_3b8[8], &local_288);
                v303 = local_288;
                local_298 = v184;
                v304 = v303 ^ u128(0x8000000080000000, 0x8000000080000000);
                v305 = v_shuffle32x4(v304, v303, 0, 5, 2, 7);
                v306 = v_shuffle32x4(v304, v303, 4, 1, 2, 7);
                local_278 = v_fmuladd32x4(v_shuffle32x4(v299, v299, 2, 2, 6, 6), v_shuffle32x4(v306, v306, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v299, v299, 1, 1, 5, 5), v_shuffle64x2(v303, v304, 1, 2), v_fmuladd32x4(v_shuffle32x4(v301, v301, 0, 0, 0, 0), v_shuffle32x4(v305, v305, 3, 2, 5, 4), v_fmul32x4(v303, v_shuffle32x4(v300, v300, 3, 3, 7, 7)))));
                sub_141b074b0(((struct s_14001cf40_32 *)(local_3b8)), &local_298, &local_278);
                if ((uint32_t)(v279 + v302 + 1) != 1) {
                    v302 = (uint32_t)v302 + 1;
                } else {
                    v77 = (uint64_t)&local_298;
                    break;
                }
            }
        }
        v307 = (struct s_141b03810_32 *)a1->f0x20_64;
        if (__builtin_expect(!!(v307->f0x731_8 != 1 || (a1->f0xf7a_8 & 2) == 0), 0)) {
            v308 = *(uint128_t *)(((char *)((void *)a1)) + 2960);
            v309 = v_shuffle32x4(v308, v308, 1, 2, 4, 7);
            v310 = v_shuffle32x4(v308, v308, 2, 0, 5, 7);
            v311 = v_fmuladd32x4(v310, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v309, u128(0x3f800000, 0x0)));
            v312 = v_fadd32x4(v311, v311);
            v313 = a1->f0xb9c_32;
            v314 = v_fadd32x4(v_fmuladd32x4(v312, v_shuffle32x4(v313, v313, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v310), v_shuffle32x4(v312, v312, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v312, v312, 2, 0, 5, 7), v309)));
            v24 = *(uint128_t *)&local_420[40];
        } else {
            v315 = (struct s_141b03810_33 *)a1->f0xf40_64;
            v316 = ((char *)((void *)v315)) + 560;
            v317 = sub_1415707e0(((struct s_140a584c0_0 *)(v316)), v315->f0x78c_32);
            v24 = *(uint128_t *)&local_420[40];
            if (a1->f0x60_8 > 1) {
                v318 = 0x3f800000;
            } else {
                v318 = sub_141570640(((struct s_14036ec40_0 *)(a1)));
                v307 = (struct s_141b03810_32 *)a1->f0x20_64;
            }
            sub_1412ee8c0(((struct s_140a584c0_0 *)(v316)), local_3b8, (uint32_t)v317, v318);
            v314 = *(uint64_u *)local_3b8;
            v77 = (uint32_t)v317;
        }
        if (v307->f0x731_8 != 1 || (a1->f0xf7a_8 & 2) == 0) {
            v319 = ((struct s_140006c10_32 *)(((char *)((void *)a1)) + 2944));
        } else {
            v319 = (struct s_141b03810_56 *)(a1->f0xf40_64 + 416);
        }
        v320 = *(uint128_t *)v319;
        v321 = v_shuffle32x4(v320, v320, 1, 2, 4, 7);
        v322 = v_shuffle32x4(v320, v320, 2, 0, 5, 7);
        v323 = v_fmuladd32x4(v322, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v321, u128(0x3f800000, 0x0)));
        v324 = v_fadd32x4(v323, v323);
        v325 = v319->f0xc_32;
        v326 = v_fadd32x4(v_fmuladd32x4(v324, v_shuffle32x4(v325, v325, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v322), v_shuffle32x4(v324, v324, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v324, v324, 2, 0, 5, 7), v321)));
        v327 = v_fmul32x4(v326, v314);
        v328 = (uint64_t)v314;
        v329 = v_shuffle32x4(v_shuffle32x4(v326, v326, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v326, 0, 0, 4, 4);
        v330 = v_fmul32x4(v_shuffle32x4(v329, v329, 0, 2, 5, 7), v_shuffle64x2(v328, v328, 0, 0));
        v331 = v_fadd32x4(v_shuffle32x4(v330, v330, 0, 2, 4, 6), v_shuffle32x4(v330, v330, 1, 3, 5, 7));
        v332 = (uint32_t)v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
        v333 = v_shuffle32x4(v332, v332, 0, 0, 0, 0);
        v334 = rcpps(v333);
        v335 = v333 ^ u128(0x8000000080000000, 0x8000000080000000);
        v336 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v333, v334, u128(0xbf800000bf800000, 0xbf800000bf800000))), v334, v334), v331);
        v337 = rcpps(v336);
        v338 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v336 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v339 = v_select32x4(v338, v_fmuladd32x4(v_fmuladd32x4(v336, v337, u128(0xbf800000bf800000, 0xbf800000bf800000)), v337, v_fneg32x4(v337)), v336);
        v340 = v_fmul32x4(v339, v339);
        v341 = v_fmul32x4(v340, v340);
        v342 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v341, v341), v339), v_fmuladd32x4(v340, v_fmuladd32x4(v340, v_fmuladd32x4(v340, v_fmuladd32x4(v340, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v340, v339), v_fmuladd32x4(v340, v_fmuladd32x4(v340, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v338 & ((v336 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v339)));
        v343 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(as_f32(local_4ec), 0.0f), 1.0f) * 1.5707964f);
        local_1d8 = v_fmul32x4(v184, v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v343, v343, 0, 0, 0, 0), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v333, v335), v_select32x4(v_fcmp_olt32x4(0, v331), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v333, v335), v_fadd32x4(v342, v_select32x4(v_fcmp_olt32x4(v331, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v342)), u128(0x3f4000003f400000, 0x3f4000003f400000)), u128(0xbf1c61aabf1c61aa, 0xbf1c61aabf1c61aa)), u128(0x3f1c61aa3f1c61aa, 0x3f1c61aa3f1c61aa))));
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_438))->vf1(local_1e8);
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_438))->vf5(local_1e8, &local_1d8);
    }
L_b20:
    v344 = as_f32(local_4b8);
    if (!(v344 > 0.0f)) {
        sub_141b061b0(((struct s_141b061b0_0 *)(local_2e8)));
        return;
    }
    v345 = ((struct s_141b03810_49 *)(*(ptr_u *)&local_4e8[24]));
    v346 = v345->f0x650_f32;
    *(float_u *)local_4a8 = v346;
    v347 = v345->f0x654_f32;
    local_4f0 = as_u32(v347);
    if (!v60 && (a1->f0x1084_32 & 0x80) != 0) {
        v348 = (struct s_141b03810_41 *)a4->f0x8_64;
        sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v348->f0x0_64)), v348->f0x30_32, 0xc68a48f6, 0x8779ca7b, ((uint64_t)(local_4a8)));
        v349 = (struct s_141b03810_41 *)a4->f0x8_64;
        sub_140005d30(((void *)(a4->f0x0_64)), ((void *)(v349->f0x0_64)), v349->f0x30_32, 0xc68a48f6, 0xaf007df, ((uint64_t)(&local_4f0)));
        v346 = *(float_u *)local_4a8;
        v347 = as_f32(local_4f0);
    }
    v350 = v_shuffle32x4((uint128_t)as_u32(v344), (uint128_t)as_u32(v344), 0, 0, 0, 0);
    v351 = *(ptr_u *)&local_420[8];
    v352 = (uint32_t)((v77 & 0xffffffffffffff00) | *(uint8_t *)&local_420[16]);
    v353 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(v347, 0.0f), 1.0f) * 1.5707964f);
    v354 = (uint128_t)as_u32(f32_fma(1.5707964f, f32_min_x86(f32_max_x86(v346, 0.0f), 1.0f), -0.7853982f));
    v355 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v353, v353, 0, 0, 0, 0), v24, v_shuffle32x4(v354, v354, 0, 0, 0, 0)), u128(0xbf490fdbbf490fdb, 0xbf490fdbbf490fdb)), u128(0x3f490fdb3f490fdb, 0x3f490fdb3f490fdb));
    sub_14505efe0(((struct class_14669edf0 *)(local_420)), ((struct s_144dfbe50_1 *)(local_4e8)), (uint32_t)(VCALL(v351, 50)(v351, v352, 0.0, 1.5707964f)   - 1));
    v356 = v_fmul32x4(v355, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v357 = (v356 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v358 = v_ftosi_rtz32x4(v_fadd32x4(v356, v357));
    v359 = v_sitof32x4(v358);
    v360 = v_fmuladd32x4(v359, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v359, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v355, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v361 = v_fmul32x4(v360, v360);
    v362 = v_fmuladd32x4(v_fmul32x4(v361, v360), v_fmuladd32x4(v361, v_fmuladd32x4(v361, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v360);
    v363 = v358 & u128(0x100000001, 0x100000001);
    v364 = v_fmuladd32x4(v361, v_fmuladd32x4(v361, v_fmuladd32x4(v361, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v365 = v_select32x4(v_eq32x4(v363, 0), v362, v364);
    v366 = v_select32x4(v_sub32x4(0, v363), v362, v364);
    v367 = v_select32x4(v_eq32x4(v_sub32x4(v358, v_eq32x4(v357, v357)) & u128(0x200000002, 0x200000002), 0), v366, v366 ^ u128(0x8000000080000000, 0x8000000080000000));
    v368 = v_shuffle32x4(v_select32x4(v_eq32x4(v358 & u128(0x200000002, 0x200000002), 0), v365, v365 ^ u128(0x8000000080000000, 0x8000000080000000)), v367, 0, 4, 1, 5);
    sub_1450661f0(((struct class_146696f80 *)(*(uint64_u *)local_4e8)), *(uint32_u *)&local_4e8[8], local_208);
    v369 = *(uint32_u *)&local_208[12];
    v370 = *(uint32_u *)local_208;
    v371 = v_shuffle32x4(v368, 0, 4, 5, 2, 3);
    v372 = *(uint32_u *)&local_208[4];
    v373 = *(uint32_u *)&local_208[8];
    v374 = v371 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_218 = v350;
    v375 = v_shuffle32x4(v374, v367, 0, -1, 2, 5);
    v376 = v_shuffle32x4(v374, v367, -1, 1, 2, 5);
    local_1f8 = v_fmuladd32x4(v_shuffle32x4(v373, v373, 0, 0, 0, 0), v_shuffle32x4(v376, v376, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v372, v372, 0, 0, 0, 0), v_shuffle64x2(v368, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v370, v370, 0, 0, 0, 0), v_shuffle32x4(v375, v375, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v369, v369, 0, 0, 0, 0), v371))));
    sub_141b074b0(((struct s_14001cf40_32 *)(local_4e8)), &local_218, &local_1f8);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v351, 50))(v351, v352)   != 1) {
        v377 = 0;
        for (;;) {
            sub_14505efe0(((struct class_14669edf0 *)(local_420)), ((struct s_144dfbe50_1 *)(local_3b8)), v377);
            sub_1450661f0(((struct class_146696f80 *)(*(uint64_u *)local_3b8)), *(uint32_u *)&local_3b8[8], local_228);
            local_2a8 = v350;
            sub_141b074b0(((struct s_14001cf40_32 *)(local_3b8)), &local_2a8, local_228);
            v378 = v377 + 1;
            if (__builtin_expect(!!(v378 < ((uint32_t (*)(FD_ANYARGS))VCALL(v351, 50))(v351, v352)   - 1), 0)) {
                v377 = v378;
            } else {
                break;
            }
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) != 1 || (a1->f0xf7a_8 & 2) == 0), 0)) {
        v379 = *(uint128_t *)(((char *)((void *)a1)) + 2960);
        v380 = v_shuffle32x4(v379, v379, 1, 2, 4, 7);
        v381 = v_shuffle32x4(v379, v379, 2, 0, 5, 7);
        v382 = v_fmuladd32x4(v381, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v380, u128(0x3f800000, 0x0)));
        v383 = v_fadd32x4(v382, v382);
        v384 = a1->f0xb9c_32;
        v385 = v_fadd32x4(v_fmuladd32x4(v383, v_shuffle32x4(v384, v384, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v381), v_shuffle32x4(v383, v383, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v383, v383, 2, 0, 5, 7), v380)));
    } else {
        v386 = (struct s_141b03810_33 *)a1->f0xf40_64;
        v387 = ((char *)((void *)v386)) + 560;
        v388 = sub_1415707e0(((struct s_140a584c0_0 *)(v387)), v386->f0x78c_32);
        if (a1->f0x60_8 > 1) {
            v389 = 0x3f800000;
        } else {
            v389 = sub_141570640(((struct s_14036ec40_0 *)(a1)));
        }
        sub_1412ee8c0(((struct s_140a584c0_0 *)(v387)), local_3b8, (uint32_t)v388, v389);
        v385 = *(uint64_u *)local_3b8;
    }
    VCALL(a2, 17)(a2, local_3b8);
    v390 = *(uint128_t *)local_3b8;
    v391 = *(uint128_t *)&local_3b8[32];
    v392 = *(uint128_t *)&local_3b8[16];
    v393 = v_shuffle32x4(v390, v391, 0, 4, 1, 5);
    v394 = v_shuffle32x4(v392, 0, 0, 4, 1, 5);
    v395 = (uint32_t)v385;
    local_238 = 0x3f80000000000000;
    local_248 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v390, v391, 2, 6, 3, 7), v_shuffle32x4(v392, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v385, v385, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v393, v394, 2, 6, 3, 7), v_shuffle32x4(v385, v385, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v393, v394, 0, 4, 1, 5), v_shuffle32x4(v395, v395, 0, 0, 0, 0))));
    ((struct class_14669b1f0 *)((struct class_14669b1f0 *)local_420))->vf1(&local_248, &local_238, v344, 3);
    sub_141b061b0(((struct s_141b061b0_0 *)(local_2e8)));
    return;
}

void sub_141b061b0(struct s_141b061b0_0 *a1)
{
    struct class_146697800 *v1;
    uint128_t v2, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v25, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v65, v67, v68, v69, v70;
    struct s_141b061b0_33 *v3;
    uint32_t v4, v20, v24, v64;
    void *v5;
    struct s_141b061b0_35 *v8;
    float v9;
    struct s_141b061b0_36 *v19, *v62;
    uint64_t v22, v26, v66;
    struct class_1466998a0 *v23;
    uint128_t local_138;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct class_146697800 *)a1->f0x0_64;
    if (*(uint8_t *)(v1->f0x20_64 + 1841) != 1) {
        v2 = 0;
    } else {
        v3 = (struct s_141b061b0_33 *)v1->f0xf40_64;
        v4 = v3->f0x78c_32;
        v5 = ((char *)((void *)v3)) + 560;
        if (__builtin_expect(!!(v1->f0x60_8 > 1), 0)) {
            v6 = *(uint32_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v5)), v4 + 1) + 220);
            v2 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        } else {
            v7 = *(uint32_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v5)), v4) + 220);
            v2 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v8 = (struct s_141b061b0_35 *)sub_1415707a0(((struct s_140a584c0_0 *)(v5)), v4 + 1);
            if (v8 != NULL) {
                v9 = v8->f0xdc_f32;
                v10 = (uint32_t)sub_141570640(((struct s_14036ec40_0 *)(v1)));
                v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v12 = v_fround_rdn32x4(v11);
                v13 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v12, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v11, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                v14 = v_fmul32x4(v13, v13);
                v15 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v16 = (uint128_t)as_u32(v9 - as_f32((uint32_t)v2));
                v2 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v12) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v13), v15, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v15, v13)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v2);
            }
        }
    }
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v18 = v_shuffle32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17, 0, 1, 2, 7);
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v19 = (struct s_141b061b0_36 *)a1->f0x10_64;
        v20 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v19->f0x3b30_64 + 8)))) + 56);
        if (v20 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v19->f0x8_64)))) {
            v21 = u128(0x3f80000000000000, 0x0);
        } else {
            v22 = VCALL(v19, 30)(v19, v20);
            VCALL(v19, 33)(v19, (uint32_t)v22, &local_138);
            v21 = local_138;
        }
        v23 = (struct class_1466998a0 *)a1->f0x8_64;
        v24 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v23->f0x3b30_64 + 8)))) + 56);
        if (v24 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v23->f0x8_64)))) {
            v25 = u128(0x3f80000000000000, 0x0);
        } else {
            v26 = v23->vt->vf30(v23, v24);
            v23->vt->vf33(v23, (uint32_t)v26, &local_138);
            v25 = local_138;
        }
        v27 = (uint32_t)v21;
        v28 = v_shuffle32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25, 0, 1, 2, 7);
        v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        v30 = v_shuffle32x4(v29, v28, 0, 5, 2, 7);
        v31 = v_shuffle32x4(v29, v28, 4, 1, 2, 7);
        v32 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle64x2(v28, v29, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 3, 2, 5, 4), v_fmul32x4(v28, v_shuffle32x4(v21, v21, 3, 3, 7, 7)))));
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v39 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
        v40 = rsqrtps(v39);
        v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
        v42 = v_fmul32x4(v37, v37);
        v43 = v_fmuladd32x4(v_fmul32x4(v42, v42), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v44 = v_select32x4(v37, v_fmuladd32x4(v_fneg32x4(v43), v41, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v41, v43));
        v45 = v_fmul32x4(v2, v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v44), v44, v_fadd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v44)), v44));
        v46 = v_fmul32x4(v45, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v47 = (v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v48 = v_ftosi_rtz32x4(v_fadd32x4(v47, v46));
        v49 = v_sitof32x4(v48);
        v50 = v_fmuladd32x4(v49, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v49, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v45));
        v51 = v_fmul32x4(v50, v50);
        v52 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v53 = v48 & u128(0x100000001, 0x100000001);
        v54 = v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v50);
        v55 = v_select32x4(v_eq32x4(v53, 0), v54, v52);
        v56 = v_select32x4(v_sub32x4(0, v53), v54, v52);
        v57 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v35), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32), v_select32x4(v_eq32x4(v48 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v48, v_eq32x4(v47, v47)) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v32);
        v58 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        v59 = v_shuffle32x4(v58, v18, 0, 5, 2, 7);
        v60 = (uint32_t)v57;
        v61 = v_shuffle32x4(v58, v18, 4, 1, 2, 7);
        v18 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v61, v61, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_shuffle64x2(v18, v58, 1, 2), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v18))));
    }
    local_d8 = v18;
    local_108 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_f8 = u128(0x3edf66f33edf66f3, 0x3edf66f33edf66f3);
    local_118 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1403a21a0(&local_138, &local_d8, &local_f8, &local_108, ((uint64_t)(&local_118)));
    v62 = (struct s_141b061b0_36 *)a1->f0x10_64;
    v63 = local_138;
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v62->f0x3b30_64 + 8))));
    v64 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v62->f0x3b30_64 + 8)))) + 116);
    if (v64 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v62->f0x8_64)))) {
        v65 = u128(0x3f80000000000000, 0x0);
    } else {
        v66 = VCALL(v62, 30)(v62, v64);
        VCALL(v62, 33)(v62, (uint32_t)v66, &local_138);
        v65 = local_138;
    }
    v67 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
    v68 = (uint32_t)v63;
    v69 = v_shuffle32x4(v67, v65, 0, 5, 2, 7);
    v70 = v_shuffle32x4(v67, v65, 4, 1, 2, 7);
    local_e8 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_shuffle64x2(v65, v67, 1, 2), v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 3, 2, 5, 4), v_fmul32x4(v65, v_shuffle32x4(v63, v63, 3, 3, 7, 7)))));
    sub_144df2390(v62, v64, &local_e8);
    return;
}

void sub_141b068c0(void *a1, struct s_141b068c0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v33, v34, v71, v72, v96, v97, v102, v103, v125, v126;
    struct s_141b068c0_32 *v4, *v35, *v73, *v98;
    uint32_t v5, v36, v74, v99, v123;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v100, v101, v104, v105, v106, v107, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v124, v127, v128, v129, v130, v131, v132,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145;
    uint8_t v108, v133;
    uint8_t local_258[16];
    uint8_t local_248[12];
    uint128_t local_238;
    uint8_t local_228[32];
    uint8_t local_208[48];
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[12];
    uint8_t local_118[12];
    uint8_t local_108[12];
    uint8_t local_f8[12];

    v1 = (void *)a5;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v3 = VCALL(a2, 1)(a2);
    v4 = (struct s_141b068c0_32 *)a2->f0x8_64;
    v5 = *(uint32_u *)(v2 + ((int64_t)(int32_t)v3 << 2) + 84);
    *(ptr_u *)local_f8 = v4;
    *(uint32_u *)&local_f8[8] = v5;
    v6 = *(uint128_t *)a4;
    v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v6, *(uint128_t *)(((char *)(a1)) + 16), *(uint128_u *)a1), u128(0xbf32b8c2bf32b8c2, 0xbf32b8c2bf32b8c2)), u128(0x3f32b8c23f32b8c2, 0x3f32b8c23f32b8c2));
    v8 = v_shuffle32x4(v_shuffle32x4(0, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v6, *(uint128_t *)(((char *)(a1)) + 48), *(uint128_u *)(((char *)(a1)) + 32)), u128(0xbf32b8c2bf32b8c2, 0xbf32b8c2bf32b8c2)), u128(0x3f32b8c23f32b8c2, 0x3f32b8c23f32b8c2)), 0, 4, 1, 5), v_select32x4(*(uint128_t *)v1, v7, v7 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    v9 = v_fmul32x4(v8, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v11, v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v10 & u128(0x100000001, 0x100000001);
    v17 = v_select32x4(v_eq32x4(v16, 0), v14, v15);
    v18 = v_select32x4(v_sub32x4(0, v16), v14, v15);
    v19 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = (uint32_t)v20;
    v22 = (uint32_t)v19;
    v23 = v_shuffle32x4(v19, v20, 2, 2, 6, 6);
    v24 = v_shuffle32x4(v20, v19, 2, 2, 6, 6);
    v25 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v19, v20, 1, 1, 5, 5), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), v_shuffle32x4(v23, v23, 0, 2, 5, 7), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v20, v19, 1, 1, 5, 5)), v_shuffle32x4(v24, v24, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x8000000000000000));
    sub_1450661f0(((struct class_146696f80 *)(v4)), v5, local_138);
    v26 = *(uint32_u *)&local_138[12];
    v27 = *(uint32_u *)local_138;
    v28 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = *(uint32_u *)&local_138[4];
    v30 = *(uint32_u *)&local_138[8];
    v31 = v_shuffle32x4(v28, v25, 0, 5, 2, 7);
    v32 = v_shuffle32x4(v28, v25, 4, 1, 2, 7);
    local_148 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle64x2(v25, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 3, 2, 5, 4), v_fmul32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0)))));
    local_158 = *(uint128_t *)a3;
    sub_141b074b0(((struct s_14001cf40_32 *)(local_f8)), &local_158, &local_148);
    v33 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v34 = VCALL(a2, 1)(a2);
    v35 = (struct s_141b068c0_32 *)a2->f0x8_64;
    v36 = *(uint32_u *)(v33 + ((int64_t)(int32_t)v34 << 2) + 92);
    *(ptr_u *)local_108 = v35;
    *(uint32_u *)&local_108[8] = v36;
    v37 = *(uint128_t *)a4;
    v38 = *(uint128_t *)(((char *)(a1)) + 128);
    v39 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v37, *(uint128_t *)(((char *)(a1)) + 80), *(uint128_u *)(((char *)(a1)) + 64)), u128(0xbf490fdbbf490fdb, 0xbf490fdbbf490fdb)), u128(0x3f490fdb3f490fdb, 0x3f490fdb3f490fdb));
    v40 = *(uint128_t *)v1;
    v41 = v_shuffle32x4(v_shuffle32x4(v_select32x4(v40, v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v37, *(uint128_t *)(((char *)(a1)) + 112), *(uint128_u *)(((char *)(a1)) + 96)), u128(0xbeb2b8c2beb2b8c2, 0xbeb2b8c2beb2b8c2)), u128(0x40060a9240060a92, 0x40060a9240060a92)), 0, 4, 1, 5), v_select32x4(v40, v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    v42 = v_fmul32x4(v41, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v43 = v_ftosi_rtz32x4(v_fadd32x4(v42, (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v44 = v_sitof32x4(v43);
    v45 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v44, v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v41, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
    v49 = v43 & u128(0x100000001, 0x100000001);
    v50 = v_select32x4(v_eq32x4(v49, 0), v48, v47);
    v51 = v_select32x4(v_sub32x4(0, v49), v48, v47);
    v52 = v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
    v53 = v_select32x4(v_eq32x4(v_sub32x4(v43, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    v54 = (uint32_t)v52;
    v55 = (uint32_t)v53;
    v56 = v_shuffle32x4(v52, v53, 2, 2, 6, 6);
    v57 = v_shuffle32x4(v53, v52, 2, 2, 6, 6);
    v58 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v52, v53, 1, 1, 5, 5), v_shuffle32x4(v55, v55, 0, 0, 0, 0)), v_shuffle32x4(v56, v56, 0, 2, 5, 7), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v53, v52, 1, 1, 5, 5)), v_shuffle32x4(v57, v57, 0, 2, 5, 7)) ^ u128(0x8000000080000000, 0x0));
    sub_1450661f0(((struct class_146696f80 *)(v35)), v36, local_168);
    v59 = *(uint32_u *)&local_168[12];
    v60 = *(uint32_u *)local_168;
    v61 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
    v62 = *(uint32_u *)&local_168[4];
    v63 = *(uint32_u *)&local_168[8];
    v64 = v_shuffle32x4(v61, v58, 0, 5, 2, 7);
    v65 = v_shuffle32x4(v61, v58, 4, 1, 2, 7);
    v66 = (uint32_t)v25;
    v67 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle64x2(v58, v61, 1, 2), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 3, 2, 5, 4), v_fmul32x4(v58, v_shuffle32x4(v59, v59, 0, 0, 0, 0)))));
    v68 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
    v69 = v_shuffle32x4(v68, v67, 0, 5, 2, 7);
    v70 = v_shuffle32x4(v68, v67, 4, 1, 2, 7);
    local_178 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6)), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle64x2(v67, v68, 1, 2), v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v67, v_shuffle32x4(v25, v25, 3, 3, 7, 7)))))));
    local_188 = *(uint128_t *)a3;
    sub_141b074b0(((struct s_14001cf40_32 *)(local_108)), &local_188, &local_178);
    v71 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v72 = VCALL(a2, 1)(a2);
    v73 = (struct s_141b068c0_32 *)a2->f0x8_64;
    v74 = *(uint32_u *)(v71 + ((int64_t)(int32_t)v72 << 2) + 100);
    *(ptr_u *)local_118 = v73;
    *(uint32_u *)&local_118[8] = v74;
    v75 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(*(uint128_t *)(((char *)(a1)) + 160), *(uint128_t *)a4, *(uint128_u *)(((char *)(a1)) + 144)), 0), u128(0x4016cbe44016cbe4, 0x4016cbe44016cbe4));
    v76 = v_fmul32x4(v75, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v77 = v_ftosi_rtz32x4(v_fadd32x4(v76, (v76 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v78 = v_sitof32x4(v77);
    v79 = v_fmuladd32x4(v78, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v78, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v75, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v80 = v_fmul32x4(v79, v79);
    v81 = v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v82 = v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v79);
    v83 = v77 & u128(0x100000001, 0x100000001);
    v84 = v_select32x4(v_eq32x4(v83, 0), v82, v81);
    v85 = v_select32x4(v_sub32x4(0, v83), v82, v81);
    v86 = v_select32x4(v_eq32x4(v_sub32x4(v77, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
    v87 = v_shuffle32x4(v_select32x4(v_eq32x4(v77 & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000)), v86, 0, 4, 1, 5);
    v88 = v_shuffle32x4(v87, 0, 4, 5, 2, 3);
    sub_1450661f0(((struct class_146696f80 *)(v73)), v74, local_198);
    v89 = *(uint32_u *)&local_198[12];
    v90 = *(uint32_u *)local_198;
    v91 = v88 ^ u128(0x8000000080000000, 0x8000000080000000);
    v92 = *(uint32_u *)&local_198[4];
    v93 = *(uint32_u *)&local_198[8];
    v94 = v_shuffle32x4(v91, v86, 0, -1, 2, 5);
    v95 = v_shuffle32x4(v91, v86, -1, 1, 2, 5);
    local_1a8 = v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle32x4(v95, v95, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle64x2(v87, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v94, v94, 3, 2, 5, 4), v_fmul32x4(v88, v_shuffle32x4(v89, v89, 0, 0, 0, 0)))));
    local_1b8 = *(uint128_t *)a3;
    sub_141b074b0(((struct s_14001cf40_32 *)(local_118)), &local_1b8, &local_1a8);
    v96 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v97 = VCALL(a2, 1)(a2);
    v98 = (struct s_141b068c0_32 *)a2->f0x8_64;
    v99 = *(uint32_u *)(v96 + ((int64_t)(int32_t)v97 << 2) + 108);
    *(ptr_u *)local_128 = v98;
    *(uint32_u *)&local_128[8] = v99;
    sub_1450661f0(((struct class_146696f80 *)(v98)), v99, local_1c8);
    local_1d8 = *(uint128_t *)a3;
    sub_141b074b0(((struct s_14001cf40_32 *)(local_128)), &local_1d8, local_1c8);
    *(ptr_u *)&local_228[24] = a1;
    v100 = *(uint128_u *)a3;
    *(uint128_u *)&local_208[32] = v100;
    v101 = *(uint128_t *)(((char *)(a1)) + 176);
    v102 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v103 = VCALL(a2, 1)(a2);
    v104 = v101 ^ u128(0x8000000080000000, 0x8000000080000000);
    v105 = v_shuffle32x4(v104, v101, 0, 5, 2, 7);
    v106 = v_shuffle64x2(v101, v104, 1, 2);
    v107 = v_shuffle32x4(v104, v101, 4, 1, 2, 7);
    v108 = *(uint8_t *)(v102 + (int64_t)(int32_t)v103 * 5 + 146);
    v109 = v_shuffle32x4(v105, v105, 3, 2, 5, 4);
    v110 = v_shuffle32x4(v107, v107, 1, 0, 7, 6);
    *(uint64_u *)&local_208[8] = a2->f0x8_64;
    *(uint8_t *)&local_208[16] = v108;
    *(ptr_u *)local_208 = (void *)&g_1462feb60;
    sub_14505efe0(((struct class_14669edf0 *)(local_208)), ((struct s_144dfbe50_1 *)(local_248)), 0);
    sub_1450661f0(((struct class_146696f80 *)(*(uint64_u *)local_248)), *(uint32_u *)&local_248[8], local_258);
    v111 = *(uint32_u *)&local_258[12];
    v112 = *(uint32_u *)local_258;
    v113 = *(uint32_u *)&local_258[4];
    v114 = *(uint32_u *)&local_258[8];
    local_238 = *(uint128_u *)&local_208[32];
    *(uint128_t *)local_228 = v_fmuladd32x4(v110, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v106, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v101, v_shuffle32x4(v111, v111, 0, 0, 0, 0)))));
    sub_141b074b0(((struct s_14001cf40_32 *)(local_248)), &local_238, local_228);
    sub_14505efe0(((struct class_14669edf0 *)(local_208)), ((struct s_144dfbe50_1 *)(local_248)), 1);
    sub_1450661f0(((struct class_146696f80 *)(*(uint64_u *)local_248)), *(uint32_u *)&local_248[8], local_258);
    v115 = *(uint32_u *)&local_258[12];
    v116 = *(uint32_u *)local_258;
    v117 = *(uint32_u *)&local_258[4];
    v118 = *(uint32_u *)&local_258[8];
    local_238 = *(uint128_u *)&local_208[32];
    *(uint128_t *)local_228 = v_fmuladd32x4(v110, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmuladd32x4(v106, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(v101, v_shuffle32x4(v115, v115, 0, 0, 0, 0)))));
    sub_141b074b0(((struct s_14001cf40_32 *)(local_248)), &local_238, local_228);
    sub_14505efe0(((struct class_14669edf0 *)(local_208)), ((struct s_144dfbe50_1 *)(local_248)), 2);
    sub_1450661f0(((struct class_146696f80 *)(*(uint64_u *)local_248)), *(uint32_u *)&local_248[8], local_258);
    v119 = *(uint32_u *)&local_258[12];
    v120 = *(uint32_u *)local_258;
    v121 = *(uint32_u *)&local_258[4];
    v122 = *(uint32_u *)&local_258[8];
    local_238 = *(uint128_u *)&local_208[32];
    *(uint128_t *)local_228 = v_fmuladd32x4(v110, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmuladd32x4(v106, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmul32x4(v101, v_shuffle32x4(v119, v119, 0, 0, 0, 0)))));
    sub_141b074b0(((struct s_14001cf40_32 *)(local_248)), &local_238, local_228);
    v123 = 7;
    do {
        v124 = *(uint128_t *)(*(uint64_u *)&local_228[24] + 192);
        v125 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
        v126 = VCALL(a2, 1)(a2);
        v127 = v124 ^ u128(0x8000000080000000, 0x8000000080000000);
        v128 = v_shuffle32x4(v127, v124, 0, 5, 2, 7);
        v129 = v_shuffle64x2(v124, v127, 1, 2);
        v130 = v_shuffle32x4(v127, v124, 4, 1, 2, 7);
        v131 = v_shuffle32x4(v128, v128, 3, 2, 5, 4);
        v132 = v_shuffle32x4(v130, v130, 1, 0, 7, 6);
        v133 = *(uint8_t *)(v125 + (int32_t)((uint32_t)(v126 * 5) + v123) + 140);
        *(uint64_u *)&local_208[8] = a2->f0x8_64;
        *(uint8_t *)&local_208[16] = v133;
        *(ptr_u *)local_208 = (void *)&g_1462feb60;
        sub_14505efe0(((struct class_14669edf0 *)(local_208)), ((struct s_144dfbe50_1 *)(local_248)), 0);
        sub_1450661f0(((struct class_146696f80 *)(*(uint64_u *)local_248)), *(uint32_u *)&local_248[8], local_258);
        v134 = *(uint32_u *)&local_258[12];
        v135 = *(uint32_u *)local_258;
        v136 = *(uint32_u *)&local_258[4];
        v137 = *(uint32_u *)&local_258[8];
        local_238 = *(uint128_u *)&local_208[32];
        *(uint128_t *)local_228 = v_fmuladd32x4(v132, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmuladd32x4(v129, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmuladd32x4(v131, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v124))));
        sub_141b074b0(((struct s_14001cf40_32 *)(local_248)), &local_238, local_228);
        sub_14505efe0(((struct class_14669edf0 *)(local_208)), ((struct s_144dfbe50_1 *)(local_248)), 1);
        sub_1450661f0(((struct class_146696f80 *)(*(uint64_u *)local_248)), *(uint32_u *)&local_248[8], local_258);
        v138 = *(uint32_u *)&local_258[12];
        v139 = *(uint32_u *)local_258;
        v140 = *(uint32_u *)&local_258[4];
        v141 = *(uint32_u *)&local_258[8];
        local_238 = *(uint128_u *)&local_208[32];
        *(uint128_t *)local_228 = v_fmuladd32x4(v132, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmuladd32x4(v129, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmuladd32x4(v131, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v124))));
        sub_141b074b0(((struct s_14001cf40_32 *)(local_248)), &local_238, local_228);
        sub_14505efe0(((struct class_14669edf0 *)(local_208)), ((struct s_144dfbe50_1 *)(local_248)), 2);
        sub_1450661f0(((struct class_146696f80 *)(*(uint64_u *)local_248)), *(uint32_u *)&local_248[8], local_258);
        v142 = *(uint32_u *)&local_258[12];
        v143 = *(uint32_u *)local_258;
        v144 = *(uint32_u *)&local_258[4];
        v145 = *(uint32_u *)&local_258[8];
        local_238 = *(uint128_u *)&local_208[32];
        *(uint128_t *)local_228 = v_fmuladd32x4(v132, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmuladd32x4(v129, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_fmuladd32x4(v131, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v124))));
        sub_141b074b0(((struct s_14001cf40_32 *)(local_248)), &local_238, local_228);
        v123 = v123 + 1;
    } while (v123 != 11);
    return;
}

void sub_141b074b0(struct s_141b074b0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_141b074b0_32 *v3;
    uint32_t v4;
    uint64_t v6, v40;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        return;
    }
    v2 = v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v1, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    if ((~(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v2) & v_eq32x4(v2, v2)) != 0) {
        v3 = (struct s_141b074b0_32 *)a1->f0x0_64;
        v4 = a1->f0x8_32;
        if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
            v5 = u128(0x3f80000000000000, 0x0);
        } else {
            v6 = VCALL(v3, 30)(v3, v4);
            VCALL(v3, 34)(v3, (uint32_t)v6, &local_d8);
            v5 = local_d8;
            v1 = *(uint128_t *)a2;
        }
        v7 = *(uint128_t *)a3;
        v8 = v_fmul32x4(v7, v5);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), 0), v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7);
        v11 = v_fmul32x4(v10, v5);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rcpps(v13);
        v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v13), v13, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v18);
        v20 = rcpps(v19);
        v21 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v23)));
        v27 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v15, v13), v_select32x4(v_fcmp_olt32x4(v21, v18), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v13, v15), v_fadd32x4(v26, v_select32x4(v_fcmp_olt32x4(v18, v21), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v26)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1), v1, 0, 4, 1, 5));
        v28 = v_fround_rne32x4(v_fmul32x4(v27, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v29 = v_fmuladd32x4(v28, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v27);
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = rcpps(v18);
        v33 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v28) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v31, v29), v_fmuladd32x4(v_fneg32x4(v29), v31, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32));
        v34 = (uint32_t)v33;
        v35 = v_fmuladd32x4(v10, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v5));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        local_f8 = v_select32x4(v_fcmp_oeq32x4(v21, v18), v5, v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)));
        v40 = (uint64_t)&local_f8;
    } else {
        local_e8 = *(uint128_t *)a3;
        v40 = (uint64_t)&local_e8;
    }
    sub_144e030b0(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, ((void *)(v40)));
    return;
}

int32_t class_14627aff0::vf55()
{
    uint64_t v1, v3, v13, v16;
    uint32_t v2, v5, v6, v15, v18, v19;
    struct s_141b078e0_35 *v4;
    void *v7, *v12, *v20;
    struct s_141b078e0_32 *v8;
    bool v9;
    struct s_141b078e0_33 *v10;
    uint32_t v11, v14;
    struct s_141b078e0_36 *v17;
    struct s_141b078e0_34 *v21;
    uint8_t v22, v23;

    if (__builtin_expect(!!(this->f0x135_8 != 1), 0)) {
        v1 = 15;
    } else if (this->f0x136_8 != 0) {
        v1 = 20;
    } else {
        v2 = this->f0x130_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        v7 = (void *)v4->f0x0_64;
                        if (__builtin_expect(!!(v7 != NULL && *(uint8_t *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 48) == 3), 0)) {
                            return 82;
                        }
                    }
                }
            }
        }
        v8 = (struct s_141b078e0_32 *)sub_140886620(((struct class_1467149b0 *)(this)));
        v9 = v8 == NULL;
        if (__builtin_expect(!!(!v9), 0)) {
            v10 = (struct s_141b078e0_33 *)sub_144da10f0(v8->f0x9c_32);
            if (v10 != NULL) {
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v10)) + 288)), 139) != -1) {
                    v11 = v10->f0x1a4_32;
                    if (v11 >= 1) {
                        v12 = ((char *)((void *)v10)) + 424;
                        v13 = v11;
                        for (;;) {
                            v14 = *(uint32_u *)(((char *)(v12)) + 4);
                            if (((uint32_t)v14 & 0x7fffffff) == 0x4210d548) break;
                            if (v13 == 1) goto L_b6;
                            v12 = ((char *)(v12)) + 16;
                            v13 = v13 - 1;
                        }
                        if (v14 >= 0) {
                            v15 = *(uint32_u *)(((char *)(v12)) + 8);
                            v16 = (uint64_t)v15 & 0x1ffff;
                            if (v16 != 0x1ffff) {
                                v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                                if (v17 != NULL) {
                                    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                                    if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                                        v19 = v17->f0x30_32;
                                        if ((v18 & v19) == v19) {
                                            v20 = (void *)v17->f0x0_64;
                                            if (v20 != NULL) {
                                                if (*(uint8_t *)(((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32 + 48) == 3) {
                                                    return 82;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b6:
        v21 = (struct s_141b078e0_34 *)this->vf61();
        if (v21 == NULL) {
            return (uint64_t)(((uint32_t)this->f0xb3_8 >> 1) & 1);
        }
        v22 = v21->f0x30_8;
        if (__builtin_expect(!!(v22 == 4), 0)) {
            v1 = sub_141b07b10(this, ((struct s_1400cb5a0_35 *)(v21)));
            if ((uint32_t)v1 != 0) {
                return v1;
            }
            v23 = v21->f0x30_8;
        } else {
            v23 = v22;
        }
        if (!v9 && v23 == 2) {
            if (sub_144dd7510(v8->f0x9c_32) != 0) {
                return 104;
            }
        }
        v1 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v1;
}

int32_t sub_141b07b10(struct class_14627aff0 *a1, struct s_141b07b10_1 *a2)
{
    uint32_t v1, v3;
    struct s_141b07b10_32 *v2;
    struct s_141b07b10_33 *v4;
    struct s_141b07b10_34 *v5;

    if (__builtin_expect(!!((uint8_t)sub_141b07c10(((struct s_1400016d0_33 *)(a2))) != 0), 0)) {
        v1 = 101;
    } else {
        v2 = (struct s_141b07b10_32 *)sub_1450da490(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if ((uint8_t)sub_145de48d0(v2->f0x8_64) != 0) {
                return 100;
            }
        }
        if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
            return 0;
        }
        v3 = a2->f0xa0_32;
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0), 0)) {
            return 0;
        }
        v4 = (struct s_141b07b10_33 *)sub_140886620(((struct class_1467149b0 *)(a1)));
        if (v4 != NULL) {
            if ((uint8_t)sub_1408087c0(a2->f0xa0_32, a2->f0xa4_32, v4->f0xa0_32, v4->f0xa4_32, 0) != 0) {
                v5 = (struct s_141b07b10_34 *)sub_144f68b80(v4->f0x9c_32);
                if (v5 == NULL) {
                    return 103;
                }
                if (__builtin_expect(!!((uint32_t)sub_141b07c00(v5->f0x55a4_32, ((void *)(v5->f0x55a8_64))) == 0), 1)) {
                    return 103;
                }
            }
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_141b07c00(uint32_t a1, void *a2)
{
    if (a1 == 0) {
        return 0;
    }
    return *(uint32_u *)(((char *)(a2)) + ((uint64_t)(a1 - 1) << 2));
}

int8_t sub_141b07c10(struct s_141b07c10_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_141b07c10_32 *v3;

    v1 = sub_140740490(a1);
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_141b07c10_32 *)a1->f0x20_64;
        if (v3 == NULL || (v3->f0x52_8 & 1) == 0) {
            v2 = 0;
        }
    }
    return v2;
}

uint64_t class_146195140::vf5(struct s_1402432d0_32 *a2, uint64_t a3, void *a4)
{
    void *v1;
    uint64_t v2;
    uint8_t local_40[24];

    if (__builtin_expect(!!(this->f0x57_8 == 0 && this->f0x32_8 != 0), 0)) {
        v1 = ((char *)((void *)this)) + 32;
        if (this->f0x55_8 == 1 && (this->f0x54_8 != 0 || (*(uint8_t *)a4 & 4) == 0)) {
            ((struct class_1465f0b10 *)((struct class_1465f0b10 *)local_40))->ctor_3(((struct s_140cde470_1 *)(v1)));
            sub_14583afa0(((struct class_14655d0b0 *)(local_40)), 2);
            ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_40);
        }
        if (this->f0x56_8 == 1 && (this->f0x54_8 != 0 || (*(uint8_t *)a4 & 8) == 0)) {
            ((struct class_1465f0b10 *)((struct class_1465f0b10 *)local_40))->ctor_3(((struct s_140cde470_1 *)(v1)));
            sub_14583afa0(((struct class_14655d0b0 *)(local_40)), 3);
            ((fn_t)a2->f0x50_64)(((uint64_t)a2 + 15) & 0xfffffffffffffff0, local_40);
        }
    }
    v2 = a2->f0x60_64;
    if (v2 != 0) {
        v2 = ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return v2;
}

struct class_146726d30 *class_146726d30::deleting_dtor(uint32_t a2)
{
    struct s_141b07d10_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbed28));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146726d30::dtor()
{
    struct s_141b07df0_32 *v1;
    uint32_t v2, v5, v6;
    struct s_141b07df0_33 *v3;
    struct s_141b07df0_34 *v4;
    struct s_1450cb0e0_0 *v7;

    this->vt = ((struct class_146726d30_vtbl *)((void *)&g_146726d30));
    v1 = (struct s_141b07df0_32 *)this->f0xb80_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        this->f0xb80_64 = 0;
    }
    v3 = (struct s_141b07df0_33 *)this->f0xb88_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_141b07df0_34 *)v3->f0x18_64;
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
        if (v4 != NULL) {
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v6 == 1), 0)) {
                VCALL(v4, 0)(v4, 1);
            }
        }
        this->f0xb88_64 = 0;
    }
    v7 = (struct s_1450cb0e0_0 *)this->f0xb70_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 2928);
    }
    this->f0xb70_64 = 0;
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

void class_1465bbc30::sub_141b07ed0(void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = this->sub_141b07f20(((uint64_t)(a2)));
    v2 = this->f0x40_8;
    this->f0x40_8 = (v2 & 0xfd) | (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)(v2 & 2) : 2);
    sub_141b07f80(((struct s_14031c560_0 *)(this->f0x38_64)), ((uint64_t)(a2)), 0); return;
}

int8_t class_1465bbc30::sub_141b07f20(uint64_t a2)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2;
    uint64_t v4, v5;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = v1;
    } else {
        v3 = v1;
        v4 = (uint64_t)v2 << 3;
        for (; *(uint64_u *)v3 != a2; v4 = v5) {
            v3 = ((char *)(v3)) + 8;
            v5 = v4 - 8;
            if (v4 == 8) {
                return 0;
            }
        }
    }
    v6 = ((char *)(v1)) + ((uint64_t)v2 << 3);
    if (v3 == v6) {
        return 0;
    }
    v7 = ((char *)(v3)) + 8;
    memmove(v3, v7, ((uint64_t)(((char *)(v6)) - (uint64_t)v7)));
    this->f0xc_32 = this->f0xc_32 - 1;
    return 1;
}

void sub_141b07f80(struct s_141b07f80_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v4, *v6, *v9, *v10, *v12, *v15, *v17, *v18, *v24, *v26, *v27, *v28;
    uint32_t v2, v13, v20;
    uint64_t v3, v5, v14, v16, v21, v25;
    struct s_141b07f80_32 *v7, *v8, *v19, *v22;
    struct s_141b07f80_35 *v11;
    struct s_1441ff3c0_0 *v23;
    uint32_t local_44;

    VCALL(a1, 4)(a1);
    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        v4 = v1;
        for (;;) {
            v7 = ((struct s_1400c1000_0 *)(*(ptr_u *)v4));
            if ((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), ((void *)(a2))) != 0) {
                v3 = v2;
                break;
            }
            if (v5 == 8) {
                v3 = v2;
                v4 = v6;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    }
    if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)), 1)) {
        return;
    }
    v8 = ((struct s_1400c1000_0 *)(*(ptr_u *)v4));
    if (v8 == NULL) {
        return;
    }
    if (a3 == 0) {
        v9 = *(ptr_u *)(*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 11))(v9)   == 0) {
            v10 = *(ptr_u *)(*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8);
            if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 7))(v10)) > 1e-6f)) goto L_b12;
        }
        if ((uint8_t)sub_1410d5960(v8, a2) != 0) {
            return;
        }
        v11 = (struct s_141b07f80_35 *)sub_1441fd8b0(v8, a2);
        v12 = (void *)a1->f0x38_64;
        v13 = a1->f0x34_32;
        if (__builtin_expect(!!(v13 == 0), 0)) {
            v14 = 0;
            v15 = v12;
        } else {
            v16 = (uint64_t)v13 << 3;
            v17 = ((char *)(v12)) + v16;
            for (;;) {
                v18 = (void *)v11->f0x8_64;
                v19 = ((struct s_1400c1000_0 *)(*(ptr_u *)v12));
                VCALL(v18, 23)(v18, &local_44, 1);
                v20 = local_44;
                if (v20 != 0 && v19->f0x0_32 == v20) break;
                if (v16 == 8) {
                    v12 = v17;
                    break;
                }
                v12 = ((char *)(v12)) + 8;
                v16 = v16 - 8;
            }
            v14 = a1->f0x34_32;
            v15 = v12;
            v12 = (void *)a1->f0x38_64;
        }
        v21 = (uint32_t)v14;
        if ((uint64_t)v15 != (uint64_t)v12 + (v21 << 3)) {
            v22 = ((struct s_1400c1000_0 *)(*(ptr_u *)v15));
            if (v22 != NULL) {
                sub_1441ff310(v22, v11);
                v21 = a1->f0x34_32;
                v12 = (void *)a1->f0x38_64;
                v14 = v21;
            }
        }
        if (__builtin_expect(!!((uint64_t)v15 == (uint64_t)v12 + (v21 << 3)), 0)) {
            v23 = (struct s_1441ff3c0_0 *)sub_144f97130(24);
            if (v23 != NULL) {
                sub_1441ff3c0(v23, v11);
                v14 = a1->f0x34_32;
            }
            if (__builtin_expect(!!((uint32_t)v14 == a1->f0x30_32), 0)) {
                sub_145928cd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), ((uint32_t)v14 > 1 ? (uint32_t)v14 >> 1 : 1) + (uint32_t)v14);
                v14 = a1->f0x34_32;
            }
            v24 = (void *)a1->f0x38_64;
            a1->f0x34_32 = v14 + 1;
            *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v14 << 3)) = v23;
            v14 = a1->f0x34_32;
            v12 = (void *)a1->f0x38_64;
        }
        if (__builtin_expect(!!(v8->f0xc_32 != 0), 1)) {
            sub_141548790((uint32_t)v14, v12);
            return;
        }
        v25 = (uint64_t)(uint32_t)v14 << 3;
        v26 = ((char *)(v12)) + v25;
        if ((uint32_t)v14 != 0) {
            while ((uint64_t)v8 != *(uint64_u *)v12) {
                if (v25 == 8) {
                    v12 = v26;
                    break;
                }
                v12 = ((char *)(v12)) + 8;
                v25 = v25 - 8;
            }
        }
        v27 = ((char *)(v12)) + 8;
        memmove(v12, v27, ((uint64_t)(((char *)(v26)) - (uint64_t)v27)));
        a1->f0x34_32 = a1->f0x34_32 - 1;
        sub_1403007c0(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
        v14 = a1->f0x34_32;
        v12 = (void *)a1->f0x38_64;
        sub_141548790((uint32_t)v14, v12);
        return;
    }
L_b12:
    sub_14583b0d0(v8, a2);
    if (v8->f0xc_32 == 0) {
        sub_1403007c0(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
        v28 = ((char *)(v4)) + 8;
        memmove(v4, v28, ((uint64_t)a1->f0x34_32 << 3) + a1->f0x38_64 - (uint64_t)v28);
        a1->f0x34_32 = a1->f0x34_32 - 1;
    }
    return;
}

uint64_t sub_141b08230(uint32_t a1)
{
    struct s_141b08230_32 *v1;
    int32_t v2;
    uint64_t v3;

    v1 = ((struct s_140001550_32 *)(*(ptr_u *)&g_14a9ec8e0));
    v2 = (uint32_t)sub_1452afef0(v1, 1, a1);
    if (v2 < 0) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)(v1->f0x58_64 + ((uint64_t)(uint32_t)v2 << 3));
    }
    return v3;
}

void sub_141b08270(struct s_141b08270_0 *a1, struct s_141b08270_1 *a2)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v3;
    void *v6, *v8;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x34_32 != 0) {
        return;
    }
    if (a1->f0x44_32 != 0) {
        return;
    }
    if (a1->f0x64_32 == 0) {
        return;
    }
    v1 = a2->f0x64_32;
    if (a1->f0x30_32 < v1) {
        sub_141b083a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), v1);
    }
    if (__builtin_expect(!!(a1->f0x40_32 >= v1), 0)) {
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return;
        }
    } else {
        sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)a1)) + 64)), v1);
    }
    v2 = 0;
    v3 = v1;
    do {
        local_68 = 0;
        local_58 = *(uint128_t *)(a2->f0x68_64 + v2);
        v4 = (uint32_t)sub_141b08370(&local_58, a1, &local_68);
        if (v4 != -1) {
            v6 = (void *)a1->f0x38_64;
            v5 = a1->f0x34_32;
            a1->f0x34_32 = v5 + 1;
            *(uint128_t *)(((char *)(v6)) + ((uint64_t)v5 << 4)) = local_68;
            v8 = (void *)a1->f0x48_64;
            v7 = a1->f0x44_32;
            a1->f0x44_32 = v7 + 1;
            *(uint32_u *)(((char *)(v8)) + ((uint64_t)v7 << 2)) = v4;
        }
        v2 = v2 + 16;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

int32_t sub_141b08370(void *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_144da09d0(2, &local_18, ((struct s_1400095e0_32 *)(((char *)(a2)) + 112)), a3);
}

void sub_141b083a0(struct s_141b083a0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(16, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 4);
    }
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

int8_t class_1465f48b0::vf4()
{
    return this->f0x3dd85_8;
}

int8_t class_1465f48b0::vf5()
{
    return this->f0x3dcf0_8 & this->f0x3dd84_8;
}

struct class_1461b3ca0 *sub_141b08430(void)
{
    struct class_1461b3ca0 *v1;

    v1 = (struct class_1461b3ca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(416, 8);
    if (v1 != NULL) {
        ((struct class_1461b3ca0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b3ca0 *class_1461b3ca0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)this + 64)))->ctor();
    sub_141502c50(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 336)));
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 367) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1461b3ca0_vtbl *)((void *)&g_1461b3ca0));
    this->f0x8_64 = (uint64_t)&g_1461b3d50;
    this->f0x10_64 = (uint64_t)&g_1461b3d60;
    this->f0x18_64 = (uint64_t)&g_1461b3d70;
    this->f0x20_64 = (uint64_t)&g_1461b3d80;
    this->f0x28_64 = (uint64_t)&g_1461b3d90;
    *(uint128_u *)(((char *)((void *)this)) + 400) = 0;
    return this;
}

void *sub_141b084f0(uint32_t a1)
{
    struct s_141b084f0_32 *v1;
    struct class_1466597a0 *v2;
    uint16_t v3;
    uint64_t v4;
    void *v5;

    v1 = (struct s_141b084f0_32 *)sub_141223540(a1, 1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        if (__builtin_expect(!!(v1->f0xb8_16 > 29), 0)) {
            v2 = NULL;
        } else {
            v2 = (struct class_1466597a0 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 352, 16, 0);
            if (v2 != NULL) {
                memset(v2, 0, 352);
                v2->f0x28_64 = (uint64_t)&g_146659790;
                *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
                v2->f0x44_64 = 0xffffffff00000000;
                v2->f0x50_64 = (uint64_t)&g_146659790;
                *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
                v2->f0x6c_64 = 0xffffffff00000000;
                v2->f0x78_64 = (uint64_t)&g_146659790;
                *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
                v2->f0x94_64 = 0xffffffff00000000;
                v2->f0xa0_64 = (uint64_t)&g_146659790;
                v2->f0xbc_64 = 0xffffffff00000000;
                *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
                v2->vt = ((struct class_1466597a0_vtbl *)((void *)&g_1466597d0));
                v2->f0x108_16 = 0xffff;
                v2->f0x10a_8 = 255;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v2)) + 288)), 0);
                *(uint128_t *)(((char *)((void *)v2)) + 304) = 0;
                v2->f0x140_64 = 0x1ffff;
                v2->vt = ((struct class_1466597a0_vtbl *)((void *)&g_1466597a0));
                v3 = v1->f0xb8_16;
                if (v3 != v1->f0xba_16) {
                    v4 = v3;
                } else {
                    sub_141b08670(((struct s_140145b90_0 *)(((char *)((void *)v1)) + 176)), (uint64_t)v3 + 16, v3);
                    v4 = v1->f0xb8_16;
                }
                v5 = (void *)v1->f0xb0_64;
                v1->f0xb8_16 = v4 + 1;
                *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v2;
                ((void (*)(FD_ANYARGS))sub_1453f8e30)(v2, __noarg);
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    return (void *)v2;
}

void sub_141b08670(struct s_141b08670_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    memcpy(v2, v1, (uint64_t)a3 << 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_141b086d0(struct s_141b086d0_0 *a1, void *a2)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    uint64_t local_3b68;
    uint8_t local_3b58[15168];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    sub_141b08760(a1, ((struct class_1466998a0 *)(&local_3b68)), *(uint64_u *)a2);
    local_3b68 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}

void sub_141b08760(struct s_141b08760_0 *a1, struct class_1466998a0 *a2, uint64_t a3)
{
    struct s_141b08760_33 *v1;
    uint8_t v2;
    uint32_t v3;

    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        return;
    }
    v1 = (struct s_141b08760_33 *)a1->f0xf40_64;
    if (__builtin_expect(!!((a1->f0xf7a_8 & 2) == 0), 0)) {
        v2 = a1->f0x60_8;
        sub_141b08820(a1, a2, v2 > 1 ? 0 : (uint32_t)(uint8_t)((v2 ^ 0xfe) + 2));
    }
    if ((uint8_t)sub_141be0e00(a1, a2, 1, a3) != 0 && a1->f0x60_8 <= 1) {
        v3 = (uint32_t)sub_1415707e0(((struct s_140a584c0_0 *)(((char *)((void *)v1)) + 560)), *(uint32_u *)(a1->f0xf40_64 + 1932) + 1) + 1;
        if (__builtin_expect(!!(v3 == (uint32_t)sub_14013d470(v1->f0x24c_32) && (v1->f0x4a4_8 & 2) != 0), 0)) {
            a1->f0x1088_8 = a1->f0x1088_8 | 0x40;
        }
    }
    return;
}

void sub_141b08820(struct s_141b08820_0 *a1, struct class_1466998a0 *a2, uint32_t a3)
{
    struct s_141b08820_32 *v1;
    void *v2, *v4, *v103, *v108, *v110, *v113;
    uint64_t v3, v5, v6, v52, v71, v75, v106, v107, v112, v115, v116, v120, v123, v126, v131, v186, v202,
        v203, v206, v207;
    uint128_t v7, v8, v9, v14, v16, v17, v18, v19, v20, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v55,
        v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v74, v76, v77, v78, v79, v80,
        v81, v82, v84, v87, v114, v124, v125, v127, v128, v129, v130, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v204, v205;
    float v10, v21, v22, v23, v69, v83;
    uint32_t v11, v53, v73, v86, v88, v93, v95, v99, v100, v105, v109, v122, v187, v200;
    uint8_t v12, v85, v117, v119, v185, v201;
    uint16_t v13, v102;
    struct s_141b08820_50 *v15;
    struct s_141b08820_39 *v25;
    struct s_141b08820_56 *v57;
    struct s_141b08820_59 *v72;
    struct s_141b08820_53 *v89;
    struct class_14669b8d0 *v90;
    struct class_1466978a0 *v91, *v92;
    struct s_141b08820_54 *v94;
    struct class_1465e2470 *v96;
    struct class_14633d7c0 *v97;
    struct class_14633d7c0 *v98;
    struct s_141b08820_40 *v101, *v104;
    struct s_141b08820_37 *v111;
    struct s_141b08820_43 *v118;
    struct s_141b08820_49 *v121;
    uint64_t local_3f38;
    uint32_t local_3f30;
    uint32_t local_3f2c;
    uint8_t local_3f28[32];
    uint8_t local_3f08[30];
    uint8_t local_3ee8[48];
    uint8_t local_3eb8[28];
    uint128_t local_3e98;
    uint8_t local_3e88[12];
    uint8_t local_3e74[12];
    uint8_t local_3e68[48];
    uint128_t local_3e38;
    uint128_t local_3e28;
    uint128_t local_3e18;
    uint128_t local_3e08;
    uint128_t local_3df8;
    uint128_t local_3de8;
    uint128_t local_3dd8;
    uint128_t local_3dc8;
    uint8_t local_3db8[12];
    uint128_t local_3da8;
    uint128_t local_3d98;
    uint128_t local_3d88;
    uint128_t local_3d78;
    uint128_t local_3d68;
    uint128_t local_3d58;
    uint128_t local_3d48;
    uint128_t local_3d38;
    uint128_t local_3d28;
    uint128_t local_3d18;
    uint128_t local_3d08;
    uint8_t local_3cf8[12];
    uint8_t local_3ce8[16];
    uint8_t local_3c38[90];

    __chkstk();
    v1 = (struct s_141b08820_32 *)a1->f0x28_64;
    local_3f38 = a1->f0x20_64;
    v2 = *(ptr_u *)(v1->f0x38_64 + 152);
    v3 = *(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 136;
    sub_14521d3d0(((struct s_140034e90_1 *)(local_3ce8)), ((struct s_140075a70_38 *)(*(uint64_u *)v3)), 0, 0, 1);
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c38))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(local_3ce8)));
    sub_141b09c70(((struct s_141b0aa30_0 *)(local_3c38)), ((struct s_140905220_2 *)(local_3e74)));
    *(ptr_u *)local_3c38 = (void *)&g_146696f80;
    sub_144e2aa90(&local_3c38[16]);
    sub_144e3f350(((struct s_140034e90_1 *)(local_3ce8)));
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v6 = a3;
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3eb8))->ctor_2(a2, *(uint8_t *)(v6 + v5 + 144), a3);
    *(ptr_u *)local_3eb8 = (void *)&g_14669b0e0;
    sub_141b09c80(a1, local_3cf8, ((struct class_146696f80 *)(a2)));
    v7 = *(uint32_u *)local_3cf8;
    v8 = *(uint32_u *)&local_3cf8[4];
    v9 = *(uint32_u *)&local_3cf8[8];
    a2->vt->vf17(a2, local_3c38);
    local_3e98 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)&local_3c38[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_3c38[16], v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)local_3c38)));
    *(uint32_u *)(a1->f0xf40_64 + 1932) = 0;
    *(uint32_u *)(a1->f0xf40_64 + 1936) = 0xffffffff;
    *(uint32_u *)(a1->f0xf40_64 + 1940) = 0;
    if ((uint8_t)sub_141570710(a1->f0x1050_32, a1->f0x1088_32) == 0) {
        v10 = 0.0f;
    } else {
        v11 = 1 - a3;
        v12 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) - v6 + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3ce8))->ctor_2(a2, v12, v11);
        *(ptr_u *)local_3ce8 = (void *)&g_14669b0e0;
        v13 = a1->f0x1088_32;
        if (__builtin_expect(!!((v13 >> 11) & 1), 0)) {
            v14 = local_3e98;
            v15 = (struct s_141b08820_50 *)local_3f38;
            v16 = v_fmul32x4(v14, v14);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = (uint32_t)v17;
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = rsqrtps(v19);
            v21 = v15->f0x94_f32;
            v22 = 0.0f;
            v23 = f32_fma(f32_min_x86(f32_max_x86(as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmul32x4(v17, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)))), 0.0f), 1.0f), v15->f0x98_f32 - v21, v21);
        } else {
            if (__builtin_expect(!!((v13 >> 10) & 1), 0)) {
                v22 = as_f32(a1->f0x1038_32);
            } else {
                a2->vt->vf22(a2, local_3f08, v12, v11);
                if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
                    v24 = *(uint128_t *)local_3f08;
                } else {
                    v25 = (struct s_141b08820_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
                    v26 = v25->f0x40_32;
                    v27 = v25->f0x44_32;
                    v28 = v25->f0x48_32;
                    a2->vt->vf17(a2, local_3c38);
                    v29 = *(uint128_t *)local_3c38;
                    v30 = *(uint128_t *)&local_3c38[32];
                    v31 = *(uint128_t *)&local_3c38[16];
                    v32 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
                    v33 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
                    v24 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v29, v30, 2, 6, 3, 7), v_shuffle32x4(v31, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v32, v33, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v32, v33, 0, 4, 1, 5), v_shuffle32x4(v26, v26, 0, 0, 0, 0))))), *(uint128_u *)local_3f08);
                }
                a2->vt->vf60(a2, &local_3d08);
                v34 = v_shuffle32x4(v_fmul32x4(v24, local_3d08), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                a2->vt->vf61(a2, &local_3d18);
                v37 = v_shuffle32x4(v_fmul32x4(v24, local_3d18), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v41 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if (__builtin_expect(!!((v_fcmp_uge32x4(v40, v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    sub_141575750(((struct s_141575190_0 *)(local_3eb8)), local_3c38);
                    v42 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v43 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3e860a923e860a92, 0x3e860a923e860a92), u128(0x3db2b8c23db2b8c2, 0x3db2b8c23db2b8c2));
                    v44 = v_fadd32x4(v43, v43);
                    v45 = rcpps(v44);
                    v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v_fadd32x4(v43, *(uint128_u *)local_3c38)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v47 = v_fcmp_olt32x4(v36, 0);
                } else {
                    sub_141b0ac10(((struct s_141b0ac10_0 *)(local_3eb8)), local_3c38);
                    v48 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v49 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v48), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48, v48)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3e860a923e860a92, 0x3e860a923e860a92), u128(0x3db2b8c23db2b8c2, 0x3db2b8c23db2b8c2));
                    v50 = rcpps(v49);
                    v51 = (uint32_t)-(int32_t)(a3 == 0);
                    v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), *(uint128_u *)local_3c38), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v47 = v_shuffle32x4(v51, v51, 0, 0, 0, 0) ^ v_fcmp_olt32x4(0, v39);
                }
                v22 = as_f32((uint32_t)v_select32x4(v47, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46), v46));
            }
            v23 = 0.3f;
        }
        a1->f0x1064_f32 = v22;
        v10 = v22 * v23;
    }
    if (__builtin_expect(!!((a1->f0xf78_8 & 1) != 0), 0)) {
        v52 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3eb8[8] + 0x3b30) + 8))));
        v53 = *(uint32_u *)(v52 + ((int64_t)*(int32_u *)&local_3eb8[24] << 2) + 76);
        *(uint64_u *)local_3f08 = *(uint64_u *)&local_3eb8[8];
        *(uint32_u *)&local_3f08[8] = v53;
        sub_141a58f10(((struct s_141571630_0 *)(local_3f08)), &local_3d28);
        a2->vt->vf17(a2, local_3c38);
        v54 = *(uint128_u *)&local_3c38[16];
        v55 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v54, v54, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), local_3d28);
        if ((v_fcmp_uge32x4(0, v55) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_1415d4170(((struct class_146699020 *)(a2)), &local_3e28);
            a2->vt->vf22(a2, local_3ce8);
            if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
                v56 = *(uint128_t *)local_3ce8;
            } else {
                v57 = (struct s_141b08820_56 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
                v58 = v57->f0x40_32;
                v59 = v57->f0x44_32;
                v60 = v57->f0x48_32;
                a2->vt->vf17(a2, local_3c38);
                v61 = *(uint128_t *)local_3c38;
                v62 = *(uint128_t *)&local_3c38[32];
                v63 = *(uint128_t *)&local_3c38[16];
                v64 = v_shuffle32x4(v61, v62, 0, 4, 1, 5);
                v65 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
                v56 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v61, v62, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v64, v65, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v64, v65, 0, 4, 1, 5), v_shuffle32x4(v58, v58, 0, 0, 0, 0))))), *(uint128_u *)local_3ce8);
            }
            v66 = v_fmul32x4(v56, local_3e28);
            sub_1415d4170(((struct class_146699020 *)(a2)), &local_3d38);
            sub_14069e2c0(((struct s_14001cf40_32 *)(local_3f08)), &local_3d48);
            v67 = v_shuffle32x4(v_fmul32x4(local_3d48, local_3d38), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            if (((v_fcmp_uge32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) | v_fcmp_uge32x4(v55, u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v69 = 0.0f;
            } else {
                sub_144e48af0(((struct s_14212dc80_1 *)(local_3eb8)), local_3ce8);
                local_3d68 = 0;
                local_3d78 = 0;
                sub_1415722a0(((struct s_141571630_0 *)(local_3f08)), &local_3d58, &local_3d78, &local_3d68);
                v70 = v_fadd32x4(local_3d58, *(uint128_u *)local_3ce8);
                sub_1415d4170(((struct class_146699020 *)(a2)), &local_3e38);
                v71 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3eb8[8] + 0x3b30) + 8))));
                v72 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3eb8[8]));
                v73 = *(uint32_u *)(v71 + ((int64_t)*(int32_u *)&local_3eb8[24] << 2) + 60);
                if (v73 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v72->f0x8_64)))) {
                    v74 = 0;
                } else {
                    v75 = VCALL(v72, 30)(v72, v73);
                    VCALL(v72, 33)(v72, (uint32_t)v75, local_3c38);
                    v74 = *(uint128_t *)&local_3c38[16];
                }
                v76 = v_fmuladd32x4(v_fneg32x4(v70), local_3e38, v74);
                sub_1415d4170(((struct class_146699020 *)(a2)), &local_3d88);
                sub_141c044a0(((struct s_141571630_0 *)(local_3f08)), &local_3d98);
                v77 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v76, local_3d98), local_3d88), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                a2->vt->vf17(a2, local_3c38);
                v79 = *(uint128_u *)&local_3c38[16];
                v80 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v79, v79, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                if ((v_fcmp_uge32x4(0, v80) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v81 = v_shuffle32x4(v66, 0, 0, 1, 2, 7);
                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    local_3e08 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    local_3df8 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
                    local_3e18 = u128(0x411ccccd411ccccd, 0x411ccccd411ccccd);
                    sub_1457cb1e0(&local_3df8, &local_3e08, &local_3e18, local_3c38, ((uint64_t)(local_3f28)));
                    v83 = *(float_u *)local_3f28;
                } else {
                    v83 = 0.0f;
                }
                sub_1417dbcc0(((struct s_141575190_0 *)(local_3eb8)), local_3c38);
                v69 = f32_max_x86(v83, f32_min_x86(f32_max_x86(f32_fma(*(float_u *)local_3c38, -0.3580986f, 1.0f), 0.0f), 1.0f) * 0.2f);
            }
        } else {
            v69 = 0.0f;
        }
    } else {
        v69 = 0.0f;
    }
    sub_1418ccf30(a1, ((struct s_140014c20_0 *)(local_3c38)));
    v84 = *(uint128_t *)local_3c38;
    v85 = a1->f0x60_8;
    v86 = v85 != 2 ? (uint32_t)(v85 != 0) : 2;
    if (__builtin_expect(!!(v85 > 1), 0)) {
        v87 = 0;
    } else {
        v87 = sub_141570640(a1);
    }
    v88 = *(uint32_u *)(a1->f0xf40_64 + 1932);
    local_3da8 = v84;
    sub_141b0b330(a2, v86, &local_3da8, &local_3e98, v88, (uint32_t)v87, 1, ((uint64_t)(local_3ce8)));
    if (__builtin_expect(!!(a1->f0xf48_64 == 0), 0)) {
        sub_141623d50(((struct s_141623d50_0 *)(local_3c38)), 0);
        sub_144938810(a1, a2, ((struct s_144938810_2 *)(local_3c38)));
        v89 = (struct s_141b08820_53 *)local_3f38;
        *(ptr_u *)local_3f08 = local_3c38;
        *(uint32_u *)&local_3f08[12] = 0;
        *(uint64_u *)&local_3f08[16] = 0x3e4ccccd3e99999a;
        *(uint32_u *)&local_3f08[24] = 0x3f800000;
        *(uint16_u *)&local_3f08[28] = 1;
        *(uint32_u *)&local_3f08[8] = v89->f0x88_32;
        v90 = (struct class_14669b8d0 *)sub_1407f2880(272);
        if (v90 != NULL) {
            v90->vt = ((struct class_14669b8d0_vtbl *)((void *)&g_14669b8d0));
            sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)v90)) + 16)), 0);
            ((struct class_14669b8d0 *)(v90))->sub_141c53e30(((struct s_141c53e30_1 *)(local_3f08)));
        }
        v91 = (struct class_1466978a0 *)sub_1407f2880(48);
        if (v91 == NULL) {
            v92 = NULL;
        } else {
            ((struct class_1466950a0 *)((struct class_1466950a0 *)v91))->ctor();
            v91->vt = ((struct class_1466978a0_vtbl *)((void *)&g_1466978a0));
            v91->f0x18_32 = 0xaa2b639b;
            v91->f0x20_64 = (uint64_t)v90;
            v91->f0x28_8 = 0;
            v92 = v91;
        }
        sub_141b56280(a1, v92);
        v93 = atomic_add32((uint64_t)&v91->f0x10_32, 0xffffffff);
        if (v93 == 1) {
            v91->vt->vf0_deleting_dtor(v91, 1);
        }
        a1->f0xf79_8 = a1->f0xf79_8 | 0x20;
        v94 = ((struct s_141b08820_54 *)(*(ptr_u *)&local_3c38[16]));
        if (v94 != NULL) {
            v95 = atomic_add32((uint64_t)&v94->f0x10_32, 0xffffffff);
            if (v95 == 1) {
                VCALL(v94, 0)(v94, 1);
            }
        }
    }
    if (*(uint8_t *)&g_149fee3e0 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (*(uint8_t *)&g_149fee3e0 == 0) {
            v96 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v96 == NULL) {
                v97 = NULL;
            } else {
                ((struct class_1465e2470 *)(v96))->ctor();
                v97 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v97 != NULL) {
                    v97->f0x8_64 = 0x100000001;
                    v97->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v97->f0x10_64 = (uint64_t)v96;
                }
            }
            v98 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (__builtin_expect(!!(v98 != NULL), 0)) {
                v99 = atomic_add32((uint64_t)&v98->f0x8_32, 0xffffffff);
                if (v99 == 1) {
                    v98->vt->vf1(v98);
                    v100 = atomic_add32((uint64_t)&v98->f0xc_32, 0xffffffff);
                    if (v100 == 1) {
                        v98->vt->vf2(v98);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v96;
            *(ptr_u *)&g_149fee410 = v97;
            *(uint8_t *)&g_149fee3e0 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
    }
    v101 = ((struct s_141b08820_40 *)(*(ptr_u *)&g_149fee408));
    v102 = v101->f0x48_16;
    if (v102 == 0) {
        v103 = NULL;
    } else {
        v104 = (struct s_141b08820_40 *)v101->f0x40_64;
        v105 = *(uint32_u *)(a1->f0xf48_64 + 24);
        v106 = v102;
        v101 = v104;
        do {
            v107 = v106 >> 1;
            v108 = ((char *)((void *)v101)) + (v107 << 4);
            v109 = *(uint32_u *)v108;
            v106 = v109 >= v105 ? v107 : ~v107 + v106;
            v101 = (struct s_141b08820_40 *)(v109 < v105 ? (uint64_t)v108 + 16 : (uint64_t)v101);
        } while ((int64_t)v106 > 0);
        if ((uint64_t)v101 == (uint64_t)v104 + ((uint32_t)v102 << 4)) {
            v103 = NULL;
        } else if (v101->f0x0_32 != v105) {
            v103 = NULL;
        } else {
            v103 = (void *)v101->f0x8_64;
        }
    }
    v110 = *(ptr_u *)v103;
    v111 = (struct s_141b08820_37 *)a1->f0xf40_64;
    *(ptr_u *)&local_3ee8[32] = v103;
    v112 = VTCALL(v110, 3)(v103, v101);
    v113 = (void *)v111->f0x750_64;
    if (__builtin_expect(!!(v113 != NULL), 0)) {
        VCALL(v113, 0)(v113, 1);
    }
    v111->f0x750_64 = v112;
    a1->f0xf78_8 = a1->f0xf78_8 & 0xf7;
    *(uint64_u *)&local_3ee8[40] = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v114 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)&local_3e68[32] = 0x8000000080000000;
    *(uint64_u *)&local_3e68[40] = 0x8000000080000000;
    v115 = 0;
    v116 = (uint64_t)local_3f08;
    v117 = 1;
    for (;;) {
        v118 = ((struct s_1414d87f0_33 *)(*(ptr_u *)(*(uint64_u *)&local_3ee8[40] + 48)));
        if (__builtin_expect(!!((v118->f0x2ca_8 & (uint8_t)((uint32_t)32 << ((uint8_t)v115 & 0x1f))) == 0), 1)) {
            v119 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + v115 + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3f28))->ctor_2(a2, v119, (uint32_t)v115);
            *(ptr_u *)local_3f28 = (void *)&g_14669b0e0;
            v120 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3f28[8] + 0x3b30) + 8))));
            v121 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3f28[8]));
            v122 = *(uint32_u *)(v120 + ((int64_t)*(int32_u *)&local_3f28[24] << 2) + 76);
            v123 = sub_144e05fa0(((struct class_146699e40 *)(v121->f0x8_64)));
            local_3f2c = as_u32(v10);
            local_3f30 = as_u32(v69);
            if (__builtin_expect(!!(v122 == (uint32_t)v123), 0)) {
                v124 = u128(0x3f80000000000000, 0x0);
                v125 = 0;
            } else {
                v126 = VCALL(v121, 30)(v121, v122);
                VCALL(v121, 33)(v121, (uint32_t)v126, local_3c38);
                v124 = *(uint128_t *)local_3c38;
                v125 = *(uint128_t *)&local_3c38[16];
            }
            v127 = v_fadd32x4(v124, v124);
            v128 = v_shuffle32x4(v124, v124, 3, 3, 7, 7);
            v129 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
            v130 = v_shuffle32x4(v124, v124, 2, 0, 5, 7);
            v131 = v115 | 4;
            v132 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
            v133 = v_shuffle32x4(v127, v127, 2, 0, 5, 7);
            v134 = v_fmuladd32x4(v130, v127, v_fmul32x4(v132, v128));
            v135 = v_fmuladd32x4(v_fneg32x4(v128), v133, v_fmul32x4(v129, v127));
            v136 = v_fmuladd32x4(v_fneg32x4(v133), v130, v_fneg32x4(v_fmuladd32x4(v129, v132, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v137 = v_shuffle32x4(v134, v135, 0, 5, 2, 3);
            v138 = v_shuffle32x4(v135, v_shuffle32x4(v136, v134, 0, 5, 2, 3), 4, 5, 2, 3);
            VCALL(v121, 17)(v121, local_3c38, v137, v135);
            v139 = *(uint128_t *)&local_3c38[16];
            v140 = *(uint128_t *)&local_3c38[32];
            v141 = *(uint128_t *)local_3c38;
            v142 = *(uint128_t *)&local_3c38[48];
            v143 = v_fmul32x4(v125, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v139, v_shuffle32x4(v140, v139, 3, 0, 7, 4), 3, 3, 4, 6)));
            v144 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
            v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
            v147 = rsqrtps(v146);
            v148 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v146) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v146);
            v149 = rcpps(v148);
            v150 = v_select32x4(v_fcmp_oeq32x4(v148, v148 ^ *(uint128_u *)&local_3e68[32]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v148, v149, u128(0xbf800000bf800000, 0xbf800000bf800000))), v149, v149));
            v151 = v_fmul32x4(v138, v150);
            v152 = v_fmul32x4(v_shuffle32x4(v134, v_shuffle32x4(v135, v136, 0, 5, 2, 3), 4, 5, 2, 3), v150);
            v153 = v_fmul32x4(v_shuffle32x4(v136, v137, 4, 5, 2, 3), v150);
            v154 = (uint32_t)v151;
            v155 = (uint32_t)v152;
            v156 = v_fmuladd32x4(v140, v_shuffle32x4(v151, v151, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v151, v151, 1, 1, 5, 5), v_fmul32x4(v141, v_shuffle32x4(v154, v154, 0, 0, 0, 0))));
            v157 = (uint32_t)v153;
            v158 = v_fmuladd32x4(v140, v_shuffle32x4(v152, v152, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v152, v152, 1, 1, 5, 5), v_fmul32x4(v141, v_shuffle32x4(v155, v155, 0, 0, 0, 0))));
            v159 = v_fmuladd32x4(v140, v_shuffle32x4(v153, v153, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v153, v153, 1, 1, 5, 5), v_fmul32x4(v141, v_shuffle32x4(v157, v157, 0, 0, 0, 0))));
            v160 = (uint32_t)v143;
            v161 = v_fmuladd32x4(v140, v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_fmuladd32x4(v141, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v142)));
            v162 = v_fadd32x4(v148, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v163 = v_shuffle32x4(v_shuffle32x4(v159, v162, 0, 1, 2, 6), v_shuffle32x4(v156, v158, 0, 5, 2, 3), 4, 5, 2, 3);
            v164 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v158, v162, 0, 1, 2, 4), v159, 4, 5, 2, 3), v156, 2, 0, 5, 4);
            v165 = v_fadd32x4(v_shuffle32x4(v163, v163, 2, 0, 5, 6), v_shuffle32x4(v163, v163, 1, 2, 4, 5));
            v166 = v_fadd32x4(v165, v_shuffle32x4(v163, v163, 0, 1, 6, 4));
            v167 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v163, v165), v166, 0, 1, 2, 7));
            v168 = rsqrtps(v167);
            v169 = (uint32_t)v156;
            v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
            v171 = v_shuffle32x4(v158, v158, 1, 1, 5, 5);
            v172 = v_shuffle32x4(v_shuffle32x4(v156, v158, 4, 5, 2, 3), v159, 0, 5, 2, 3);
            v173 = v_shuffle32x4(v159, v159, 2, 2, 6, 6);
            v174 = v_shuffle32x4(v172, v172, 1, 2, 4, 4);
            v175 = v_fadd32x4(v164, v174);
            v176 = v_fsub32x4(v164, v174);
            v177 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v178 = v_shuffle32x4(v175, v176, 4, 1, 2, 3);
            v179 = v_shuffle32x4(v175, v176, 0, 5, 2, 3);
            v180 = (uint32_t)v177;
            v69 = as_f32(local_3f30);
            v10 = as_f32(local_3f2c);
            v181 = (uint32_t)v_fcmp_olt32x4(0, v166);
            v182 = v_shuffle32x4(v161, v142, 0, 1, 2, 7);
            v183 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v114), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v114, v114), v182));
            v184 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v183));
            *(uint128_t *)&local_3c38[16] = v_shuffle32x4(v_shuffle32x4(v161, v_fmuladd32x4(v_fneg32x4(v183), u128(0x4200000042000000, 0x4200000042000000), v182), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v142), 0, 1, 2, 7);
            *(uint128_t *)local_3c38 = v_select32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v177, v177, 3, 3, 7, 7), v_shuffle32x4(v176, v167, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v170, v173) & v_fcmp_olt32x4(v171, v173), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v175, v176, 1, 0, 6, 6), v167, 0, 1, 6, 3), v_shuffle32x4(v177, v177, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v170, v171), v_fmul32x4(v_shuffle32x4(v177, v177, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v179, v179, 1, 2), v167, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v178, v178, 0, 2, 5, 4), v167, 4, 1, 2, 3)))));
        } else {
            *(v256_u *)local_3c38 = *(v256_u *)(((char *)((void *)v118)) + (v115 << 5));
            v131 = v115 | 4;
        }
        v185 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + v131 + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3e68))->ctor_2(a2, v185, (uint32_t)v115);
        *(ptr_u *)local_3e68 = (void *)&g_14669b0e0;
        v186 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3e68[8] + 0x3b30) + 8))));
        v187 = *(uint32_u *)(v186 + ((int64_t)*(int32_u *)&local_3e68[24] << 2) + 76);
        *(uint64_u *)local_3e88 = *(uint64_u *)&local_3e68[8];
        *(uint32_u *)&local_3e88[8] = v187;
        sub_141b0a530(local_3f28, ((struct s_14001cf40_32 *)(local_3e88)), ((struct s_140006c10_32 *)(local_3c38)));
        *(v256_u *)v116 = *(v256_u *)local_3f28;
        if (__builtin_expect(!!((v117 & 1) != 0), 0)) {
            v115 = 1;
            v116 = (uint64_t)local_3ee8;
            v117 = 0;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(local_3f38 + 171) != 0), 0)) {
        sub_1449387e0(a1, local_3db8, a2);
        v188 = *(uint32_u *)local_3db8;
        v189 = *(uint32_u *)&local_3db8[4];
        v190 = *(uint32_u *)&local_3db8[8];
        a2->vt->vf17(a2, local_3c38);
        v191 = *(uint128_t *)local_3c38;
        v192 = *(uint128_t *)&local_3c38[32];
        v193 = *(uint128_t *)&local_3c38[16];
        v194 = v_shuffle32x4(v191, v192, 0, 4, 1, 5);
        v195 = v_shuffle32x4(v193, 0, 0, 4, 1, 5);
        a2->vt->vf21(a2, local_3c38, 1, v194);
        local_3dc8 = v_fmuladd32x4(v_shuffle32x4(v190, v190, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v191, v192, 2, 6, 3, 7), v_shuffle32x4(v193, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_shuffle32x4(v194, v195, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v194, v195, 0, 4, 1, 5), v_shuffle32x4(v188, v188, 0, 0, 0, 0))));
        sub_1403a24e0(local_3f28, ((struct s_1403a70e0_0 *)(local_3c38)), &local_3dc8);
        sub_1415d4170(((struct class_146699020 *)(a2)), &local_3dd8);
        v196 = v_shuffle32x4(v_fmul32x4(local_3dd8, *(uint128_u *)local_3f28), 0, 0, 1, 2, 7);
        v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
        v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
    } else {
        v198 = 0;
    }
    a2->vt->vf18(a2, &local_3de8, 1);
    sub_141b09ea0(a1, local_3c38, ((struct class_146696f80 *)(a2)));
    v199 = local_3de8;
    v200 = a1->f0x1084_32;
    v201 = a1->f0xf78_8;
    v202 = *(uint64_u *)(a1->f0xf40_64 + 1872);
    v203 = *(uint64_u *)(a1->f0xf48_64 + 32);
    v204 = rcpps(v199);
    v205 = v_shuffle32x4(v198, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v204, v199, u128(0xbf800000bf800000, 0xbf800000bf800000))), v204, v204), *(uint128_u *)local_3c38), 4, 5, 2, 3);
    v206 = ((uint64_t)(sub_141b0a420()));
    *(uint64_u *)local_3c38 = v206;
    v207 = *(uint64_u *)&local_3ee8[32];
    *(ptr_u *)&local_3c38[8] = local_3e74;
    *(uint64_u *)&local_3c38[16] = v207;
    *(uint64_u *)&local_3c38[24] = v203;
    *(uint64_u *)&local_3c38[32] = v202;
    *(ptr_u *)&local_3c38[40] = local_3ce8;
    *(ptr_u *)&local_3c38[48] = local_3f08;
    *(ptr_u *)&local_3c38[56] = local_3ee8;
    *(uint128_t *)&local_3c38[64] = v205;
    *(float_u *)&local_3c38[80] = v10;
    *(float_u *)&local_3c38[84] = v69;
    *(uint8_t *)&local_3c38[88] = v201 & 1;
    *(uint8_t *)&local_3c38[89] = (uint8_t)(v200 >> 15) & 1;
    sub_141b0acc0(((struct s_140a584c0_0 *)(a1->f0xf40_64 + 560)), ((struct s_141b0acc0_1 *)(local_3c38)));
    a1->f0xf7a_8 = a1->f0xf7a_8 | 6;
    return;
}

void sub_141b09c70(struct s_141b0aa30_0 *a1, struct s_141b0aa30_1 *a2)
{
    sub_141b0aa30(a1, a2); return;
}

void sub_141b09c80(struct s_141b09c80_0 *a1, void *a2, struct class_146696f80 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_141b09c80_34 *v10;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[48];

    if (__builtin_expect(!!((a1->f0xf7b_8 & 1) != 0), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 3856);
        return;
    }
    sub_141b09ea0(a1, local_c8, a3);
    v1 = *(uint32_u *)local_c8;
    v2 = *(uint32_u *)&local_c8[4];
    v3 = *(uint32_u *)&local_c8[8];
    a3->vt->vf17(a3, local_b8);
    v4 = *(uint128_t *)local_b8;
    v5 = *(uint128_t *)&local_b8[32];
    v6 = *(uint128_t *)&local_b8[16];
    v7 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    a3->vt->vf22(a3, &local_118, v5, v7);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
        v9 = local_118;
    } else {
        v10 = (struct s_141b09c80_34 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v11 = v10->f0x40_32;
        v12 = v10->f0x44_32;
        v13 = v10->f0x48_32;
        a3->vt->vf17(a3, local_b8);
        v14 = *(uint128_t *)&local_b8[16];
        v15 = *(uint128_t *)local_b8;
        v16 = *(uint128_t *)&local_b8[32];
        v17 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
        v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 0, 4, 1, 5))))), local_118);
    }
    a3->vt->vf18(a3, &local_d8, 1);
    v19 = local_d8;
    local_f8 = v9;
    local_e8 = v19;
    local_108 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    sub_141b09ed0(local_b8, &local_e8, &local_f8, &local_108);
    *(uint128_t *)(((char *)((void *)a1)) + 3856) = *(uint128_t *)local_b8;
    a1->f0xf7b_8 = a1->f0xf7b_8 | 1;
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 3856);
    return;
}

void sub_141b09ea0(struct s_141b09f00_0 *a1, void *a2, struct class_146696f80 *a3)
{
    sub_141b09f00(a1, a3, a3);
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 3872);
    return;
}

void sub_141b09ed0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    v2 = rcpps(v1);
    *(uint128_t *)a1 = v_fmuladd32x4(*(uint128_t *)a4, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2), *(uint128_u *)a3);
    return;
}

void sub_141b09f00(struct s_141b09f00_0 *a1, struct class_146696f80 *a2, struct class_146696f80 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[48];

    if ((a1->f0xf7c_8 & 1) == 0) {
        a2->vt->vf19(a2, &local_e8, 1);
        v1 = local_e8;
        a2->vt->vf17(a2, local_98);
        v2 = *(uint128_t *)&local_98[16];
        v3 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)&local_98[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
        a2->vt->vf17(a2, local_d8);
        v4 = *(uint128_t *)&local_d8[48];
        v5 = (uint32_t)v3;
        v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v7 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_d8, v4)));
        v8 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
        v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v8));
        v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        v11 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4), 0, 1, 2, 7);
        local_118 = v11;
        ((struct class_146696f80 *)(a2))->sub_141b0a0d0(&local_118, local_98, &local_f8, ((uint64_t)(a1)));
        local_128 = v11;
        sub_141286d80(a2, a1, &local_128, local_d8, ((uint64_t)(&local_108)), ((uint64_t)(((char *)((void *)a1)) + 144)));
        *(uint128_t *)(((char *)((void *)a1)) + 3872) = v_fadd32x4(*(uint128_t *)local_98, *(uint128_u *)local_d8);
        *(uint128_t *)(((char *)((void *)a1)) + 3888) = v_fadd32x4(local_f8, local_108);
        a1->f0xf78_64 = a1->f0xf78_64 | 0x100000000;
    }
    return;
}

void class_146696f80::sub_141b0a0d0(void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_141b0a0d0_32 *v1;
    struct s_141b0a0d0_33 *v2;
    struct s_141b0a0d0_34 *v3;
    struct s_141b0a0d0_35 *v4, *v27;
    uint64_t v5, v29;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v32, v33, v34, v35, v36, v37, v38, v39;
    uint32_t v28;
    void *v30;
    uint16_t v31;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_a8[64];

    v1 = (struct s_141b0a0d0_32 *)this->f0x3b30_64;
    v2 = (struct s_141b0a0d0_33 *)sub_144e62f40(((void *)(v1->f0x10_64)));
    v3 = (struct s_141b0a0d0_34 *)sub_144f62d70(((struct class_146696f80 *)(v1->f0x8_64)));
    if (v3 != NULL) {
        v4 = (struct s_141b0a0d0_35 *)v3->f0x90_64;
        if (v4 != NULL) {
            v5 = a5;
            *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)v4)) + 704);
            *(uint128_t *)a4 = *(uint128_t *)(v3->f0x90_64 + 720);
            v6 = *(uint128_t *)a3;
            this->vt->vf19(this, &local_d8, 1);
            v7 = local_d8;
            this->vt->vf17(this, local_a8);
            v8 = *(uint128_t *)&local_a8[16];
            v9 = *(uint128_t *)&local_a8[32];
            v10 = *(uint128_t *)&local_a8[48];
            v11 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v9, v8, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7);
            v12 = (uint32_t)v11;
            v13 = v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_a8, v10)));
            v14 = v_shuffle32x4(v13, v10, 0, 1, 2, 7);
            v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15);
            v17 = v_fround_rtz32x4(v_fmul32x4(v14, v16));
            v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
            v19 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v10), 0, 1, 2, 7);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = *(uint128_t *)a2;
            local_108 = v21;
            v22 = v_shuffle32x4(v_fadd32x4(v21, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v20, v20, 1, 3), v_fneg32x4(v19))), local_108, 0, 1, 2, 7);
            local_f8 = v6;
            v23 = v_fround_rtz32x4(v_fmul32x4(v22, v16));
            v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
            v25 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v22), 0, 1, 2, 7);
            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_e8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v25);
            sub_144935d10(&local_e8, &local_f8, a4);
            *(ptr_u *)local_a8 = this;
            *(ptr_u *)&local_a8[8] = a3;
            *(ptr_u *)&local_a8[16] = a4;
            *(ptr_u *)&local_a8[24] = a2;
            *(uint64_u *)&local_a8[32] = v5;
            *(ptr_u *)local_c8 = local_a8;
            *(ptr_u *)&local_c8[8] = (void *)sub_141286d10;
            *(ptr_u *)&local_c8[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
            sub_14521d610(((struct s_14521d610_0 *)(v2->f0x68_64)), ((struct s_140045f20_0 *)(local_c8)));
            v27 = (struct s_141b0a0d0_35 *)v3->f0x90_64;
            v28 = v27->f0x330_32;
            v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v28 << 4);
            if (*(uint16_u *)(v29 + 8) != (uint16_t)(v28 >> 16)) {
                return;
            }
            v30 = *(ptr_u *)v29;
            if (v30 == NULL) {
                return;
            }
            v31 = v27->f0x334_16;
            if (v31 != 0xfffe) {
                if ((uint16_t)sub_1403dc2f0(v30, v31) == 0xffff) {
                    return;
                }
            }
            v32 = v27->f0x340_32;
            v33 = *(uint128_t *)(((char *)((void *)v27)) + 784);
            v34 = *(uint128_t *)a2;
            v35 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v27)) + 800));
            local_118 = v_sub16x8(v33, v34);
            v36 = v_shuffle32x4(v_fsub32x4(v33, v34), local_118, 0, 1, 2, 7);
            v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36);
            *(uint128_t *)a3 = v_fadd32x4(v35, *(uint128_u *)a3);
            v39 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7)), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_shuffle32x4(v35, v35, 2, 0, 5, 7), *(uint128_u *)a4));
            *(uint128_t *)a4 = v39;
            return;
        }
    }
    *(uint128_t *)a3 = 0;
    v39 = 0;
    *(uint128_t *)a4 = v39;
    return;
}

struct class_1466a26d0 *sub_141b0a420(void)
{
    struct class_1466a26d0 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abce138 != 0), 1)) {
        return ((struct class_1466a26d0 *)(*(ptr_u *)&g_14abce160));
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abce140)));
    if (*(uint8_t *)&g_14abce138 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce140)));
        return ((struct class_1466a26d0 *)(*(ptr_u *)&g_14abce160));
    }
    v1 = (struct class_1466a26d0 *)sub_144f97130(88);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v1->vt = ((struct class_1466a26d0_vtbl *)((void *)&g_1466a26d0));
        sub_14583baf0(((struct s_140150ab0_32 *)(((char *)((void *)v1)) + 8)));
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_16 = 0;
        v2 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v2->f0x10_64 = (uint64_t)v1;
        }
    }
    v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_14abce168));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v3->vt->vf1(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    *(ptr_u *)&g_14abce160 = v1;
    *(ptr_u *)&g_14abce168 = v2;
    *(uint8_t *)&g_14abce138 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce140)));
    return ((struct class_1466a26d0 *)(*(ptr_u *)&g_14abce160));
}

void sub_141b0a530(void *a1, struct s_141b0a530_1 *a2, struct s_141b0a530_2 *a3)
{
    struct class_146696f80 *v1, *v3, *v59, *v69;
    uint64_t v2, v39, v51;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v75;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[16];
    uint8_t local_a0[16];
    uint128_t local_88;

    sub_1451e9330(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32, ((struct s_14031f560_33 *)(local_b8)), 0);
    v1 = (struct class_146696f80 *)a2->f0x0_64;
    v2 = v1->vt->vf49(v1, a2->f0x8_32);
    if (__builtin_expect(!!((uint8_t)v2 == 255), 0)) {
        *(ptr_u *)local_f8 = (void *)&g_1462feb60;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint8_t *)&local_f8[16] = 255;
    } else {
        v3 = (struct class_146696f80 *)a2->f0x0_64;
        v3->vt->vf9(v3, local_f8, (uint32_t)v2);
    }
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 0x3b30) + 8))));
    sub_1451e9330(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32, ((struct s_14031f560_33 *)(local_a0)), 0);
    sub_141342c90(((struct s_140045f20_0 *)(local_a0)), ((struct s_140003c30_33 *)(local_f8)));
    v4 = v_fmul32x4(*(uint128_t *)local_f8, u128(0x3f000000, 0xbf00000000000000));
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_b8)), *(uint64_u *)&local_b8[8], ((struct s_14029a420_1 *)(local_f8)));
    v5 = *(uint128_t *)local_f8;
    v6 = *(uint128_t *)&local_f8[16];
    v7 = *(uint128_t *)&local_f8[32];
    v8 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = *(uint32_u *)&local_f8[40];
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v23 = (uint32_t)v18;
    v24 = *(uint32_u *)local_f8;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = *(uint32_u *)&local_f8[20];
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
    v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v20) & v_fcmp_olt32x4(v27, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v11, 0, 5, 2, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
    v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v31 = v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7));
    v32 = v_fmuladd32x4(v31, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v30, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v33 = v_fadd32x4(v32, v32);
    v34 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v35 = v_fadd32x4(v_fmuladd32x4(v33, v_shuffle32x4(v29, v29, 3, 3, 7, 7), v_fadd32x4(v4, *(uint128_u *)&local_f8[48])), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)));
    v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v37 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36);
    v38 = v_fround_rtz32x4(v_fmul32x4(v35, v37));
    v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
    v40 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v42 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v41, v41, 1, 3), v40);
    v43 = *(uint128_t *)a3;
    v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v45 = v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7));
    v46 = v_fmuladd32x4(v45, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v44));
    v47 = v_fadd32x4(v46, v46);
    v48 = a3->f0xc_32;
    v49 = v_fadd32x4(v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v42), v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v44)));
    v50 = v_fround_rtz32x4(v_fmul32x4(v49, v37));
    v51 = v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
    v52 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), ((uint128_t)v51 << 64) | v51, 0, 1, 2, 4);
    local_108 = v52;
    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v54 = v_shuffle32x4(v_fadd32x4(v52, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v34)), local_108, 0, 1, 2, 7);
    v55 = v_fround_rtz32x4(v_fmul32x4(v54, v37));
    v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
    sub_1451e9330(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32, ((struct s_14031f560_33 *)(local_a0)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_a0)), *(uint64_u *)&local_a0[8], ((struct s_14029a420_1 *)(local_f8)));
    v57 = *(uint128_t *)&local_f8[32];
    v58 = *(uint128_t *)a3;
    v59 = (struct class_146696f80 *)a2->f0x0_64;
    v60 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
    v61 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
    v62 = v_fmuladd32x4(v61, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v60, v_shuffle32x4(v57, v57, 2, 0, 5, 7))));
    v63 = v_fadd32x4(v62, v62);
    v64 = a3->f0xc_32;
    v65 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v61), v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v60)), v_fmuladd32x4(v63, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fneg32x4(v57)));
    v59->vt->vf17(v59, local_f8);
    v66 = *(uint128_t *)&local_f8[16];
    v67 = *(uint128_t *)local_f8;
    v68 = *(uint128_t *)&local_f8[32];
    v69 = (struct class_146696f80 *)a2->f0x0_64;
    v70 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
    v71 = v_shuffle32x4(v66, 0, 0, 4, 1, 5);
    v72 = (uint32_t)v65;
    VCALL(v69, 60)(v69, &local_88);
    v73 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v67, v68, 2, 6, 3, 7), v_shuffle32x4(v66, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v70, v71, 2, 6, 3, 7), v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v71, 0, 4, 1, 5), v_shuffle32x4(v72, v72, 0, 0, 0, 0)))), local_88);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v54), 0, 1, 2, 7);
    v74 = v_shuffle32x4(v73, 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    *(uint128_t *)(((char *)(a1)) + 16) = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
    return;
}

void sub_141b0aa30(struct s_141b0aa30_0 *a1, struct s_141b0aa30_1 *a2)
{
    uint8_t v1, v10;
    uint64_t v2, v6, v11;
    struct s_141b0aa30_36 *v3;
    uint32_t v4, v12;
    float v5, v7, v9;
    void *v8;
    uint128_t v13;
    uint8_t local_e8[16];
    uint8_t local_c8[32];
    uint8_t local_88[28];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_88))->ctor_2(a1, v1, 0);
    *(ptr_u *)local_88 = (void *)&g_14669b0e0;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_88[8] + 0x3b30) + 8))));
    v3 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_88[8]));
    v4 = *(uint32_u *)(v2 + ((int64_t)*(int32_u *)&local_88[24] << 2) + 60);
    if (__builtin_expect(!!(v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))), 0)) {
        v5 = 0.0f;
    } else {
        v6 = VCALL(v3, 30)(v3, v4);
        VCALL(v3, 34)(v3, (uint32_t)v6, local_c8);
        v5 = as_f32((uint32_t)*(uint128_t *)&local_c8[16]);
    }
    VCALL(a1, 17)(a1, local_c8);
    v7 = 1.0f + *(float_u *)&local_c8[28];
    VCALL(local_88, 11)(local_88, local_e8);
    v8 = *(ptr_u *)&local_88[8];
    VCALL(v8, 17)(v8, local_c8);
    v9 = f32_fma(1.0f + *(float_u *)&local_c8[28], *(float_u *)local_e8, v7 * v5);
    v10 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_c8))->ctor_2(a1, v10, 0);
    *(ptr_u *)local_c8 = (void *)&g_14669b0e0;
    v11 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c8[8] + 0x3b30) + 8))));
    v12 = *(uint32_u *)(v11 + ((int64_t)*(int32_u *)&local_c8[24] << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_c8[8])), v12, ((struct s_14031f560_33 *)(local_e8)), 0);
    sub_141342d00(((void *)(*(uint64_u *)local_e8)), *(uint64_u *)&local_e8[8], local_c8);
    v13 = *(uint128_u *)local_c8;
    a2->f0x0_f32 = v9;
    a2->f0x4_64 = v_shuffle32x4(v13, v13, 0, 2, 2, 3);
    return;
}

void sub_141b0ac10(struct s_141b0ac10_0 *a1, void *a2)
{
    struct s_141b0ac10_33 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_141b0ac10_32 *v4;
    uint128_t v5;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = ((struct s_141b0ac10_33 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
    v2 = *(uint32_u *)(g_14669fec0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v3 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v1->f0x10_64 + 128))), v2);
    v4 = (struct s_141b0ac10_32 *)a1->f0x8_64;
    if ((uint32_t)v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        v5 = 0;
    } else {
        v6 = VCALL(v4, 30)(v4, (uint32_t)v3);
        VCALL(v4, 33)(v4, (uint32_t)v6, local_48);
        v5 = *(uint128_t *)&local_48[16];
    }
    local_58 = v5;
    sub_144938e00(a1, a2, &local_58);
    return;
}

void sub_141b0acc0(struct s_141b0acc0_0 *a1, struct s_141b0acc0_1 *a2)
{
    void *v1, *v2, *v13, *v14, *v16, *v18, *v19, *v20, *v45;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v38, v39, v40, v46;
    uint32_t v15, v17, v42, v43, v49, v50, v55, v57;
    uint64_t v21, v44;
    float v34, v35, v36, v37;
    uint16_t v41;
    struct s_141b0acc0_33 *v47, *v48;
    v256_t v51, v52, v53;
    struct s_141b0acc0_34 *v54;
    struct s_141b0acc0_35 *v56;
    uint8_t local_549[65];
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_418[16];
    uint8_t local_408[16];
    uint128_t local_3f8;
    uint8_t local_3e8[336];
    uint8_t local_298[232];
    uint8_t local_148[168];

    v1 = (void *)a2->f0x28_64;
    v2 = ((char *)(v1)) + 144;
    v3 = *(uint32_u *)v2;
    v4 = *(uint128_t *)(((char *)(v1)) + 64);
    *(uint128_t *)&local_549[49] = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_shuffle32x4(v4, *(uint128_u *)&local_549[49], 0, 1, 6, 3);
    *(uint128_t *)&local_549[33] = v_sub16x8(v4, v5);
    v6 = v_shuffle32x4(v_fsub32x4(v4, v5), *(uint128_u *)&local_549[33], 0, 1, 2, 7);
    v7 = *(uint128_t *)(((char *)(v1)) + 80);
    local_458 = 0;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
    local_448 = v7;
    local_468 = u128(0x4120000041200000, 0x4120000041200000);
    local_478 = 0;
    v10 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
    sub_140a59550(local_418, &local_448, &local_458, &local_468, ((uint64_t)(&local_478)));
    v11 = *(uint128_t *)(((char *)(v1)) + 112);
    local_498 = 0;
    local_488 = v11;
    local_4a8 = u128(0x42c8000042c80000, 0x42c8000042c80000);
    local_4b8 = 0;
    sub_140a59550(local_408, &local_488, &local_498, &local_4a8, ((uint64_t)(&local_4b8)));
    v12 = *(uint128_t *)(((char *)(v1)) + 128);
    v13 = ((char *)((void *)a1)) + 504;
    v14 = ((char *)((void *)a1)) + 480;
    *(uint128_t *)v14 = v5;
    local_3f8 = v10;
    local_4c8 = v9;
    sub_1420ca4f0(((struct s_140a4a700_0 *)(v13)), &local_4c8, local_418, local_408, ((uint64_t)(&local_3f8)));
    *(uint128_u *)(((char *)((void *)a1)) + 532) = *(uint128_u *)v13;
    a1->f0x224_64 = a1->f0x208_64;
    a1->f0x22c_32 = a1->f0x210_32;
    a1->f0x270_64 = 0x400000000;
    a1->f0x278_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 588) = 0;
    a1->f0x25c_64 = 0;
    v15 = a2->f0x50_32;
    a1->f0x258_32 = v15;
    a1->f0x25c_32 = v15;
    sub_141a38a50(((struct s_141a38a80_0 *)(a1)), ((struct s_141a38a80_32 *)(a2->f0x0_64)), ((struct s_14001b020_1 *)(a2->f0x8_64)), ((struct s_140a4a700_0 *)(v13)), v15);
    v16 = ((char *)(v1)) + 164;
    v17 = *(uint32_u *)v16;
    if (v17 == 1 || v17 == 2) {
        v18 = v1;
        v19 = ((char *)(v1)) + 16;
        v20 = ((char *)(v1)) + 32;
        v21 = 48;
    } else {
        v18 = ((char *)(v1)) + 32;
        v19 = ((char *)(v1)) + 48;
        v20 = v1;
        v21 = 16;
    }
    v22 = *(uint128_t *)v18;
    v23 = *(uint128_t *)v14;
    v24 = *(uint128_t *)v19;
    v25 = *(uint128_t *)v20;
    v26 = *(uint128_t *)(((char *)(v1)) + v21);
    *(uint128_t *)&local_549[17] = v_sub16x8(v22, v23);
    v27 = v_shuffle32x4(v_fsub32x4(v22, v23), *(uint128_u *)&local_549[17], 0, 1, 2, 7);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v27);
    *(uint128_t *)&local_549[1] = v_sub16x8(v25, v23);
    v30 = v_shuffle32x4(v_fsub32x4(v25, v23), *(uint128_u *)&local_549[1], 0, 1, 2, 7);
    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v32 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v30);
    v33 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
    if (v17 != 2) {
        v34 = as_f32((uint32_t)v33);
    } else {
        v34 = as_f32((uint32_t)v_fmin_x86_32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v33));
    }
    v35 = *(float_u *)(((char *)(v1)) + 72) - *(float_u *)v2;
    v36 = *(float_u *)a2->f0x8_64;
    local_4d8 = v12;
    local_4e8 = v24;
    v37 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v10) - v34, v35), v36 * 0.25f) / v36;
    sub_1443678a0(&local_428, &local_4d8, &local_4e8);
    local_508 = v26;
    local_4f8 = v12;
    sub_1443678a0(&local_438, &local_4f8, &local_508);
    sub_141623cc0(((struct s_141623cc0_0 *)(local_3e8)));
    sub_141623cc0(((struct s_141623cc0_0 *)(local_298)));
    v38 = local_438;
    *(uint8_t *)local_549 = 1;
    v39 = local_428;
    v40 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v41 = a2->f0x58_16;
    v42 = a2->f0x54_32;
    v43 = *(uint32_u *)v16;
    v44 = a2->f0x28_64;
    *(uint128_t *)local_148 = v29;
    *(uint128_t *)&local_148[16] = v32;
    *(uint128_t *)&local_148[32] = v39;
    *(uint128_t *)&local_148[64] = v12;
    *(uint128_t *)&local_148[48] = v38;
    *(uint128_t *)&local_148[80] = v40;
    *(ptr_u *)&local_148[96] = a1;
    *(uint128_u *)&local_148[104] = *(uint128_u *)(((char *)((void *)a2)) + 24);
    *(uint64_u *)&local_148[120] = v44;
    *(ptr_u *)&local_148[128] = local_3e8;
    *(ptr_u *)&local_148[136] = local_298;
    *(uint32_u *)&local_148[144] = v43;
    *(float_u *)&local_148[148] = v37;
    *(uint32_u *)&local_148[152] = v42;
    *(uint16_u *)&local_148[156] = v41;
    *(ptr_u *)&local_148[160] = local_549;
    v45 = (void *)a2->f0x10_64;
    VCALL(v45, 7)(v45, local_148, v44, v39);
    a1->f0x274_32 = (a1->f0x274_32 & 0xffffff7f) | (-*(uint8_t *)local_549 & 0x80);
    if (*(uint32_u *)v16 != 2) {
        v46 = *(uint128_t *)local_3e8;
        *(uint32_u *)&local_298[228] = (*(uint32_u *)&local_298[228] & 0xfffffffd) + ((uint64_t)a2->f0x58_8 << 1);
        *(uint128_t *)(((char *)((void *)a1)) + 128) = v46;
        *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)&local_3e8[16];
        v47 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_3e8[32]));
        v48 = (struct s_141b0acc0_33 *)a1->f0xa0_64;
        if (v48 != v47) {
            if (v47 != NULL) {
                v49 = atomic_add32((uint64_t)&v47->f0x10_32, 1);
                v48 = (struct s_141b0acc0_33 *)a1->f0xa0_64;
            }
            if (v48 != NULL) {
                v50 = atomic_add32((uint64_t)&v48->f0x10_32, 0xffffffff);
                if (v50 == 1) {
                    VCALL(v48, 0)(v48, 1);
                }
            }
            a1->f0xa0_64 = (uint64_t)v47;
        }
        *(v256_u *)(((char *)((void *)a1)) + 168) = *(v256_u *)&local_3e8[40];
        *(v256_u *)(((char *)((void *)a1)) + 200) = *(v256_u *)&local_3e8[72];
        v51 = *(v256_u *)&local_3e8[104];
        v52 = *(v256_u *)&local_3e8[136];
        v53 = *(v256_u *)&local_3e8[168];
        *(v256_u *)(((char *)((void *)a1)) + 324) = *(v256_u *)&local_3e8[196];
        *(v256_u *)(((char *)((void *)a1)) + 296) = v53;
        *(v256_u *)(((char *)((void *)a1)) + 264) = v52;
        *(v256_u *)(((char *)((void *)a1)) + 232) = v51;
        a1->f0x164_32 = *(uint32_u *)&local_3e8[228];
        *(v256_u *)(((char *)((void *)a1)) + 368) = *(v256_u *)&local_3e8[240];
        *(v256_u *)(((char *)((void *)a1)) + 400) = *(v256_u *)&local_3e8[272];
        a1->f0x1b0_32 = *(uint32_u *)&local_3e8[304];
        *(uint128_u *)(((char *)((void *)a1)) + 436) = *(uint128_u *)&local_3e8[308];
        a1->f0x1c4_64 = *(uint64_u *)&local_3e8[324];
        a1->f0x1cc_32 = *(uint32_u *)&local_3e8[332];
        a1->f0x1d1_8 = 1;
        sub_141623b10(a1, ((struct s_141623e50_1 *)(local_298)));
    } else {
        sub_141623b10(a1, ((struct s_141623e50_1 *)(local_3e8)));
        sub_141623b10(a1, ((struct s_141623e50_1 *)(local_298)));
        a1->f0x274_8 = a1->f0x274_8 | 1;
    }
    a1->f0x26c_32 = 0x3f800000;
    a1->f0x264_64 = 0;
    v54 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_298[32]));
    if (v54 != NULL) {
        v55 = atomic_add32((uint64_t)&v54->f0x10_32, 0xffffffff);
        if (v55 == 1) {
            VCALL(v54, 0)(v54, 1);
        }
    }
    v56 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_3e8[32]));
    if (v56 != NULL) {
        v57 = atomic_add32((uint64_t)&v56->f0x10_32, 0xffffffff);
        if (v57 == 1) {
            VCALL(v56, 0)(v56, 1);
        }
    }
    return;
}

void sub_141b0b330(struct class_1466998a0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v26, v27, v28, v29, v30, v31, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50,
        v51, v52, v53, v54, v56, v57, v58, v61, v64, v66, v83, v84;
    struct s_141b0b330_34 *v11;
    struct s_144efb860_0 *v23;
    bool v25;
    uint8_t v32, v80;
    uint64_t v33, v36, v46, v65, v70;
    struct class_146696f80 *v34;
    uint32_t v35, v38, v63, v69, v81, v82;
    struct s_141b0b330_38 *v37;
    float v55, v59, v78, v79;
    struct s_141b0b330_39 *v60;
    struct s_141b0b330_40 *v62;
    v256_t v67;
    struct s_141b0b330_41 *v68;
    void *v71, *v73, *v74, *v75, *v76;
    uint16_t v72;
    struct s_141b0b330_43 *v77;
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e0[88];
    uint8_t local_188[12];
    uint128_t local_178;
    uint8_t local_158[64];
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;

    a1->vt->vf19(a1, &local_e8, 1);
    v1 = local_e8;
    a1->vt->vf17(a1, local_228);
    v2 = *(uint128_t *)&local_228[16];
    v3 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v2, *(uint128_u *)local_208, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    a1->vt->vf17(a1, local_158);
    v4 = *(uint128_t *)&local_158[48];
    v5 = (uint32_t)v3;
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_158[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_158, v4)));
    v8 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6)));
    a1->vt->vf22(a1, local_158);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 123) != 1) {
        v10 = *(uint128_t *)local_158;
    } else {
        v11 = (struct s_141b0b330_34 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8))));
        v12 = v11->f0x40_32;
        v13 = v11->f0x44_32;
        v14 = v11->f0x48_32;
        a1->vt->vf17(a1, local_228);
        v15 = *(uint128_t *)local_228;
        v16 = *(uint128_t *)local_208;
        v17 = *(uint128_t *)&local_228[16];
        v18 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
        v19 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
        v10 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v18, v19, 0, 4, 1, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0))))), *(uint128_u *)local_158);
    }
    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    a1->vt->vf17(a1, local_228);
    v22 = (uint32_t)v10;
    v23 = ((struct class_146696f80 *)(*(ptr_u *)(a1->f0x3b30_64 + 8)));
    v24 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)local_208, v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)&local_228[16], v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_228)));
    v25 = a2 != 0;
    v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fcmp_olt32x4(v28, 0);
    v31 = v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v28, v_fmul32x4(v29, v29)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
    *(uint128_t *)&local_1e0[72] = v_fmul32x4(v31, 0);
    v32 = *(uint8_t *)(sub_144f62e80(v23) + v25 + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_158))->ctor_2(a1, v32, v25);
    *(ptr_u *)local_158 = (void *)&g_14669b0e0;
    v33 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_158[8] + 0x3b30) + 8))));
    v34 = ((struct class_146696f80 *)(*(ptr_u *)&local_158[8]));
    v35 = *(uint32_u *)(v33 + ((int64_t)*(int32_u *)&local_158[24] << 2) + 76);
    *(ptr_u *)local_188 = v34;
    *(uint32_u *)&local_188[8] = v35;
    if ((uint8_t)sub_141571a10(((struct s_141571630_0 *)(local_188)), 1) == 0) {
        sub_1451e9330(v34, v35, ((struct s_14031f560_33 *)(local_1e0)), 0);
        v36 = v34->vt->vf49(v34, v35);
        *(uint128_t *)&local_1e0[56] = v4;
        *(uint128_t *)&local_1e0[40] = v21;
        *(uint128_t *)&local_1e0[24] = v30;
        if ((uint8_t)v36 == 255) {
            *(ptr_u *)local_228 = (void *)&g_1462feb60;
            *(uint64_u *)&local_228[8] = 0;
            *(uint8_t *)&local_228[16] = 255;
        } else {
            v34->vt->vf9(v34, local_228, (uint32_t)v36);
        }
        sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v34->f0x3b30_64 + 8))));
        sub_1451e9330(v34, v35, ((struct s_14031f560_33 *)(&local_178)), 0);
        sub_141342c90(((struct s_140045f20_0 *)(&local_178)), ((struct s_140003c30_33 *)(local_228)));
        v37 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_1e0));
        v38 = *(uint32_u *)&local_1e0[16];
        v39 = v_fmul32x4(*(uint128_t *)local_228, u128(0x3f000000, 0xbf00000000000000));
        sub_14536b740(v37, *(uint64_u *)&local_1e0[8], ((struct s_14029a420_1 *)(local_228)));
        v40 = *(uint128_t *)local_228;
        v41 = *(uint128_t *)&local_228[16];
        v42 = *(uint128_t *)local_208;
        v43 = *(uint128_t *)&local_208[16];
        if (v38 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v37->f0x8_64)))) {
            v44 = u128(0x3f80000000000000, 0x0);
            v45 = 0;
        } else {
            v46 = VCALL(v37, 30)(v37, v38);
            VCALL(v37, 33)(v37, (uint32_t)v46, local_228);
            v44 = *(uint128_t *)local_228;
            v45 = *(uint128_t *)&local_228[16];
        }
        v47 = (uint32_t)v39;
        v48 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v42, v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v41, v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v40, v43)));
        v49 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
        v50 = v_fneg32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7));
        v51 = v_fmuladd32x4(v50, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v49, v_shuffle32x4(v48, v48, 2, 0, 5, 7)));
        v52 = v_fadd32x4(v51, v51);
        v30 = *(uint128_t *)&local_1e0[24];
        v21 = *(uint128_t *)&local_1e0[40];
        v4 = *(uint128_t *)&local_1e0[56];
        v53 = v_fadd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_fadd32x4(v48, v45)), v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v49)));
    } else {
        sub_141c044a0(((struct s_141571630_0 *)(local_188)), local_228);
        v53 = *(uint128_t *)local_228;
    }
    v54 = v_select32x4(v30, *(uint128_u *)&local_1e0[72], v24);
    a1->vt->vf17(a1, local_228);
    v55 = *(float_u *)&local_228[28];
    a1->vt->vf17(a1, local_228);
    v56 = (uint32_t)v53;
    v57 = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
    v58 = v_fmuladd32x4(v57, *(uint128_u *)local_208, v_fmuladd32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), *(uint128_u *)&local_228[16], v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)local_228)));
    a1->vt->vf17(a1, local_228, v57);
    v59 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v58, v58, 1, 2)), v55 + 1.0f, *(float_u *)&local_208[24]);
    v60 = (struct s_141b0b330_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8))));
    if (v60->f0x7b_8 != 0) {
        v61 = *(uint128_u *)(((char *)((void *)v60)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v61 = 0;
    }
    v62 = (struct s_141b0b330_40 *)a8;
    v63 = a5;
    v64 = v_select32x4(v_fcmp_olt32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v28), v_fmul32x4(v31, u128(0x42c8000042c80000, 0x42c8000042c80000)), v54);
    sub_1420ca870(local_228, a1, 0);
    sub_1420ca870(local_208, a1, 1);
    v65 = *(uint128_t *)a3;
    if (__builtin_expect(!!(a4 == NULL), 1)) {
        v66 = v64;
    } else {
        v66 = *(uint128_t *)a4;
    }
    v67 = *(v256_u *)local_228;
    *(v256_u *)(((char *)((void *)v62)) + 32) = *(v256_u *)local_208;
    *(v256_u *)v62 = v67;
    *(uint128_t *)(((char *)((void *)v62)) + 64) = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v21, v4), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)v62)) + 80) = v64;
    *(uint128_t *)(((char *)((void *)v62)) + 96) = v66;
    *(uint128_t *)(((char *)((void *)v62)) + 112) = v61;
    *(uint64_u *)(((char *)((void *)v62)) + 128) = v65;
    *(uint64_u *)(((char *)((void *)v62)) + 136) = 0;
    v62->f0x90_f32 = v59;
    *(uint64_u *)&v62->f0x94_32 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v62)) + 156) = 0;
    v62->f0xa4_32 = a2;
    v62->f0xa8_32 = 0;
    v62->f0xac_32 = v63;
    v68 = (struct s_141b0b330_41 *)v60->f0x90_64;
    v69 = v68->f0x330_32;
    v70 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v69 << 4);
    if (*(uint16_u *)(v70 + 8) == (uint16_t)(v69 >> 16)) {
        v71 = *(ptr_u *)v70;
        if (v71 != NULL) {
            v72 = v68->f0x334_16;
            if (v72 != 0xfffe) {
                if ((uint16_t)sub_1403dc2f0(v71, v72) == 0xffff) goto L_b25;
            }
            a1->vt->vf7(a1, local_228, v68->f0x330_64);
            v73 = *(ptr_u *)local_228;
            if (((uint64_t)14 >> (VCALL(v73, 52)(v73, *(uint32_u *)&local_228[8])   & 0x3f)) & 1) {
                v74 = ((char *)((void *)v62)) + 168;
                *(uint8_t *)v74 = 1;
            } else {
                v75 = *(ptr_u *)local_228;
                if (((uint64_t)112 >> (VCALL(v75, 52)(v75, *(uint32_u *)&local_228[8])   & 0x3f)) & 1) {
                    v76 = ((char *)((void *)v62)) + 169;
                    *(uint8_t *)v76 = 1;
                }
            }
        }
    }
L_b25:
    v77 = ((struct s_141b0b330_43 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 48)));
    v62->f0xaa_8 = v77->f0x2cb_8 & 1;
    v62->f0xab_8 = (v77->f0x2cb_8 >> 1) & 1;
    v78 = v77->f0x2bc_f32;
    if (v78 != 3.4028235e38f) {
        v62->f0x94_f32 = v78;
    }
    v79 = v77->f0x2c0_f32;
    v80 = a7;
    if (v79 != 3.4028235e38f) {
        v62->f0x98_f32 = v79;
    }
    v81 = a6;
    v62->f0xac_32 = v63;
    if (v80 == 0) {
        v82 = 0;
    } else {
        a1->vt->vf21(a1, local_228, 1);
        a1->vt->vf19(a1, local_f8, 1);
        sub_141bdc390(((uint64_t)(local_108)), a1, local_f8);
        sub_1403a24e0(&local_178, ((struct s_1403a70e0_0 *)(local_228)), local_108);
        sub_1415d4170(((struct class_146699020 *)(a1)), &local_118);
        v83 = v_shuffle32x4(v_fmul32x4(local_118, local_178), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    }
    v62->f0x9c_32 = v82;
    v62->f0xa0_32 = v81;
    return;
}
