#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/scene/scene_140117ee0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/renderer/renderer_140162c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_140167e20.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/physics/physics_140198520.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/peds/peds_1402341e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/control/control_14044d9c0.h"
#include "americas/src/sub_story/game/system/system_14048a0a0.h"
#include "americas/src/sub_story/game/camera/camera_140494690.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e50.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e70.h"
#include "americas/src/sub_story/game/scene/scene_14052b870.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14060ec60.h"
#include "americas/src/sub_story/game/audio/audio_1406437f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/physics/physics_140645740.h"
#include "americas/src/sub_story/game/renderer/renderer_140646520.h"
#include "americas/src/sub_story/game/audio/audio_140674a10.h"
#include "americas/src/sub_story/game/task/ai_140698310.h"
#include "americas/src/sub_story/game/task/ai_1406994c0.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/system/system_1406b9e40.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140769610.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/physics/physics_1408a9910.h"
#include "americas/src/sub_story/game/audio/audio_1408e9d00.h"
#include "americas/src/sub_story/game/audio/audio_140935d20.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_1409606f0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/scene/scene_140961160.h"
#include "americas/src/sub_story/game/scene/scene_1409611a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/control/control_140a16350.h"
#include "americas/src/sub_story/game/audio/audio_140a5bff0.h"
#include "americas/src/sub_story/game/task/ai_140a61240.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/task/ai_140ac6a10.h"
#include "americas/src/sub_story/game/audio/audio_140ad5cf0.h"
#include "americas/src/sub_story/game/audio/audio_140ad5df0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69310.h"
#include "americas/src/sub_story/game/network/network_140d4fe00.h"
#include "americas/src/sub_story/game/task/ai_140ee0340.h"
#include "americas/src/sub_story/game/camera/camera_140f60180.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141130930.h"
#include "americas/src/sub_story/game/script/script_14196fab0.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc910.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/network/network_141b33280.h"
#include "americas/src/sub_story/game/stats/stats_141ba4860.h"
#include "americas/src/sub_story/game/renderer/renderer_141ca7840.h"
#include "americas/src/sub_story/game/animation/animation_141db2db0.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/system/system_142064d20.h"
#include "americas/src/sub_story/game/system/system_142064dc0.h"
#include "americas/src/sub_story/game/system/system_142064de0.h"
#include "americas/src/sub_story/game/audio/audio_142064e30.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/physics/physics_1424e8a70.h"
#include "americas/src/sub_story/game/vfx/vfx_14253da30.h"
#include "americas/src/sub_story/game/system/system_14253df70.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/renderer/renderer_142981d60.h"
#include "americas/src/sub_story/game/audio/audio_1429edad0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/scene/scene_142e7ac60.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/system/system_142e7e910.h"
#include "americas/src/sub_story/game/peds/peds_1437e7d50.h"
#include "americas/src/sub_story/game/peds/peds_1437e7d90.h"
#include "americas/src/sub_story/game/system/system_14388acc0.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/physics/physics_1438d95d0.h"
#include "americas/src/sub_story/game/physics/physics_1438d9690.h"
#include "americas/src/sub_story/game/physics/physics_1438d9730.h"
#include "americas/src/sub_story/game/physics/physics_1438d9790.h"
#include "americas/src/sub_story/game/physics/physics_1438d97f0.h"
#include "americas/src/sub_story/game/physics/physics_1438d9860.h"
#include "americas/src/sub_story/game/physics/physics_1438e2c60.h"
#include "americas/src/sub_story/game/system/system_1438fa080.h"
#include "americas/src/sub_story/game/system/system_1438fa160.h"
#include "americas/src/sub_story/game/system/system_14390b290.h"
#include "americas/src/sub_story/game/system/system_14390b330.h"
#include "americas/src/sub_story/game/system/system_14390e0c0.h"
#include "americas/src/sub_story/game/system/system_143be5980.h"
#include "americas/src/sub_story/game/audio/audio_1443a2d20.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/physics/physics_14444e0b0.h"
#include "americas/src/sub_story/game/physics/physics_1444562e0.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/system/system_144bac710.h"
#include "americas/src/sub_story/game/physics/physics_144bac770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b590.h"
#include "americas/src/sub_story/game/audio/audio_144f80970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/system/system_1452fc820.h"
#include "americas/src/sub_story/game/system/system_1452fcc00.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/task/ai_14536a4d0.h"
#include "americas/src/sub_story/game/audio/audio_145376d30.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_14574f060.h"
#include "americas/src/sub_story/game/system/system_14574f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f250.h"
#include "americas/src/sub_story/game/system/system_1458857a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"
#include "americas/src/sub_story/game/system/system_1459b2620.h"
#include "americas/src/sub_story/game/system/system_145a1dbf0.h"
#include "americas/src/sub_story/game/peds/peds_145a78a50.h"
#include "americas/src/sub_story/game/network/network_145ab57e0.h"
#include "americas/src/sub_story/game/system/system_145b1af30.h"
#include "americas/src/sub_story/game/weapons/weapons_145b209b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b21f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145b678d0.h"
#include "americas/src/sub_story/game/peds/peds_145b93cd0.h"
#include "americas/src/sub_story/game/animation/animation_145babfd0.h"
#include "americas/src/sub_story/game/scene/scene_145bd5c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145c0c480.h"
#include "americas/src/sub_story/game/system/system_145cae840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15e20.h"
#include "americas/src/sub_story/game/system/system_145d97890.h"
#include "americas/src/sub_story/game/system/system_145d98b90.h"
#include "americas/src/sub_story/game/system/system_145d98c10.h"
#include "americas/src/sub_story/game/system/system_145d98e20.h"
#include "americas/src/sub_story/game/system/system_145d98ea0.h"
#include "americas/src/sub_story/game/system/system_145d98f20.h"
#include "americas/src/sub_story/game/system/system_145ef4d20.h"
#include "americas/src/sub_story/game/system/system_145ef4d40.h"
#include "americas/src/sub_story/game/peds/peds_145ef4d50.h"
#include "americas/src/sub_story/game/system/system_145f17f50.h"
#include "americas/src/sub_story/game/system/system_145f17f60.h"
#include "americas/src/sub_story/game/system/system_145f17f70.h"
#include "americas/src/sub_story/game/system/system_145f359e0.h"
#include "americas/src/sub_story/game/system/system_145f359f0.h"
#include "americas/src/sub_story/game/system/system_145f35a90.h"
#include "americas/src/sub_story/game/system/system_145f35aa0.h"
#include "americas/src/sub_story/game/system/system_145f35ab0.h"

void sub_14390b4a0(void)
{
    struct class_146195780 *v1;
    uint64_t v2, v6, v13, v17, v18, v33, v35, v37, v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v58,
        v63, v73, v75, v77, v79, v81, v83, v85, v87, v89, v91, v94, v97, v102, v103, v104, v105, v106,
        v108, v109, v110, v113, v114;
    uint32_t v3, v5, v9, v12, v14, v16, v19, v22, v25, v26, v29, v66, v67, v70, v71, v92, v98, v99, v100,
        v112;
    struct class_146195780 *v4;
    int32_t v7, v8, v20, v30;
    struct class_146195780 *v10;
    void *v11, *v24, *v28;
    struct class_146195780 *v15;
    struct class_1466228f0 *v21;
    struct class_146195780 *v23;
    struct class_146195780 *v27;
    struct s_14390b4a0_41 *v31;
    uint128_t v32, v34, v36, v38, v40, v42, v44, v46, v48, v50, v52, v54, v56, v72, v74, v76, v78, v80,
        v82, v84, v86, v88, v90, v93, v96;
    struct s_140ad5cf0_0 *v59;
    uint16_t v60;
    struct class_14651c7e0 *v61;
    struct class_146195780 *v62;
    struct s_145ef4d20_0 *v64;
    struct class_146195780 *v65;
    struct s_142064d20_0 *v68;
    struct class_146208c60 *v69;
    struct class_146208c60 *v95;
    struct s_140715f40_0 *v101;
    struct s_140715f40_0 *v107;
    struct s_14390b4a0_42 *v111;
    uint8_t local_438[128];
    uint8_t local_3b8[56];
    uint8_t local_380[32];
    uint8_t local_360[52];
    uint8_t local_328[32];
    uint8_t local_308[32];
    uint8_t local_2e8[32];
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_144dd57c0(((struct s_1401850f0_32 *)(local_360)), 0, ((uint64_t)(sub_14390c8f0)), 0, 0);
    *(ptr_u *)&local_360[24] = (void *)sub_1429edad0;
    *(v256_u *)&g_14a95de38 = *(v256_u *)local_360;
    sub_14390c900();
    v1 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x74ecfdd6, 1);
    sub_145b209b0((uint32_t)v2);
    v3 = *(uint32_u *)(*(uint64_u *)&g_1499ab190 + 12);
    v4 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
    v5 = *(uint32_u *)(*(uint64_u *)&g_1499aad98 + 12);
    v6 = sub_1450cef40(((void *)(v4->f0x8_64)), v4->f0x10_32, 0x82f5f4b0, 1);
    v7 = v5 + v3;
    *(uint64_u *)&local_3b8[48] = v3;
    v8 = v7 / 2;
    sub_145d98b90();
    sub_145d98c10();
    v9 = *(uint32_u *)(*(uint64_u *)&g_1499aaf20 + 12);
    *(uint32_u *)&local_438[124] = v9;
    sub_145d98e20(v9);
    v10 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
    v11 = (void *)v10->f0x8_64;
    v12 = v10->f0x10_32;
    v13 = sub_1450cef40(v11, v12, 0x6d91825, 1);
    if (*(uint32_u *)&g_1490905d8 >= (uint32_t)v13) {
        v14 = v12;
    } else {
        sub_145d98ea0((uint32_t)v13);
        v15 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
        v11 = (void *)v15->f0x8_64;
        v14 = v15->f0x10_32;
    }
    v16 = v8 + 320;
    v17 = (uint32_t)sub_1450cef40(v11, v14, 0x1b3b74d5, 1);
    v18 = v5 * 5;
    if (__builtin_expect(!!(*(int32_u *)&g_149090738 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149090738);
        if (*(uint32_u *)&g_149090738 == -1) {
            *(uint32_u *)&g_149090734 = v16 * 3;
            sub_1455db934(&g_149090738);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149090740 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149090740);
        if (*(uint32_u *)&g_149090740 == -1) {
            *(uint32_u *)&g_14909073c = *(uint32_u *)&g_149090734 << 1;
            sub_1455db934(&g_149090740);
        }
    }
    v19 = v17 + (v18 << 1);
    if (__builtin_expect(!!(*(int32_u *)&g_149090748 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149090748);
        if (*(uint32_u *)&g_149090748 == -1) {
            *(uint32_u *)&g_149090744 = *(uint32_u *)(*(uint64_u *)&g_1492ab488 + 12) + (uint64_t)(*(uint32_u *)(*(uint64_u *)&g_149e40a50 + 12) + v19) + 70;
            sub_1455db934(&g_149090748);
        }
    }
    v20 = *(uint32_u *)&g_149090744;
    *(uint32_u *)&g_149090744 = v20 < 32766 ? v20 : 32766;
    v21 = (struct class_1466228f0 *)sub_144f97130(0x141b8);
    ((struct class_1466228f0 *)(v21))->ctor();
    v22 = *(uint32_u *)&g_149090744;
    *(ptr_u *)&g_14abbf348 = v21;
    *(uint32_u *)local_258 = v22;
    v23 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
    v24 = (void *)v23->f0x8_64;
    *(uint32_u *)&local_258[4] = v16;
    v25 = v23->f0x10_32;
    *(uint32_u *)&local_258[8] = (uint32_t)sub_1450cef40(v24, v25, 0xb89c741e, 1);
    *(uint32_u *)&local_258[12] = (uint32_t)sub_1450cef40(v24, v25, 0x793345fc, 1);
    ((struct class_1466228f0 *)(v21))->sub_141db2db0(((struct s_14007c4d0_32 *)(local_258)), (uint64_t)(252));
    *(ptr_u *)&g_1490905b8 = v21;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_360)), 0, ((uint64_t)(sub_140646520)), 0, 0);
    *(ptr_u *)&local_360[24] = (void *)sub_140644000;
    *(v256_u *)&g_149e4ec88 = *(v256_u *)local_360;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_360)), 0, ((uint64_t)(sub_1438e2c60)), 0, 0);
    *(ptr_u *)&local_360[24] = (void *)sub_141b33280;
    *(v256_u *)&g_149e4eca8 = *(v256_u *)local_360;
    sub_14444e0b0();
    v26 = *(uint32_u *)&g_14909073c;
    *(uint64_u *)local_360 = 0x20000000200000;
    *(uint32_u *)&local_360[8] = *(uint32_u *)&g_149090734;
    *(uint32_u *)&local_360[12] = f32_to_i32_trunc((float)v7 * 1.5f);
    v27 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
    *(uint32_u *)&local_360[16] = v26;
    *(uint32_u *)&local_360[24] = v6;
    v28 = (void *)v27->f0x8_64;
    v29 = v27->f0x10_32;
    *(uint32_u *)&local_360[28] = (uint32_t)sub_1450cef40(v28, v29, 0xc4094887, 1);
    v30 = *(uint32_u *)(*(uint64_u *)&g_1492ab488 + 12) - v7;
    *(uint32_u *)&local_360[32] = (uint32_t)(v5 * 3 + (*(uint64_u *)&local_3b8[48] << 1)) + *(uint32_u *)(*(uint64_u *)&g_1499aae00 + 12) + f32_to_i32_trunc((float)(~(v30 >> 31) & v30) * 0.58f);
    *(uint32_u *)&local_360[36] = (uint32_t)sub_1450cef40(v28, v29, 0x83043f23, 1);
    *(uint32_u *)&local_360[40] = (uint32_t)sub_1450cef40(v28, v29, 0x67bdec74, 1);
    *(uint32_u *)&local_360[44] = (uint32_t)sub_1450cef40(v28, v29, 0x60b754da, 1);
    *(uint32_u *)&local_360[48] = (uint32_t)sub_1450cef40(v28, v29, 0xf78fa955, 1);
    *(uint32_u *)&local_360[20] = (uint32_t)sub_1450cef40(v28, v29, 0xac8d503, 2048);
    v31 = (struct s_14390b4a0_41 *)sub_144f97130(0x22f20);
    sub_14444d390(((struct s_14390b4a0_47 *)(v31)), v21, ((struct s_141d1bbf0_0 *)(local_360)));
    *(ptr_u *)&g_1490905c0 = v31;
    sub_145f17f50(v31);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_14390ca90)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_144fd1ab0;
    v32 = *(uint128_u *)local_3b8;
    v31->f0x20c50_64 = *(uint64_u *)&local_3b8[16];
    v33 = *(uint64_u *)&local_3b8[24];
    *(uint128_u *)(((char *)((void *)v31)) + 0x20c40) = v32;
    v31->f0x20c58_64 = v33;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_144fd1ab0;
    v34 = *(uint128_u *)local_3b8;
    v31->f0x20d50_64 = *(uint64_u *)&local_3b8[16];
    v35 = *(uint64_u *)&local_3b8[24];
    *(uint128_u *)(((char *)((void *)v31)) + 0x20d40) = v34;
    v31->f0x20d58_64 = v35;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_14011f7a0)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_144fd1ab0;
    v36 = *(uint128_u *)local_3b8;
    v31->f0x20d70_64 = *(uint64_u *)&local_3b8[16];
    v37 = *(uint64_u *)&local_3b8[24];
    *(uint128_u *)(((char *)((void *)v31)) + 0x20d60) = v36;
    v31->f0x20d78_64 = v37;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_140494690)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_144fd1ab0;
    v38 = *(uint128_u *)local_3b8;
    v31->f0x20d90_64 = *(uint64_u *)&local_3b8[16];
    v39 = *(uint64_u *)&local_3b8[24];
    *(uint128_u *)(((char *)((void *)v31)) + 0x20d80) = v38;
    v31->f0x20d98_64 = v39;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_140674a10)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_144fd1ab0;
    v40 = *(uint128_u *)local_3b8;
    v31->f0x20c70_64 = *(uint64_u *)&local_3b8[16];
    v41 = *(uint64_u *)&local_3b8[24];
    *(uint128_u *)(((char *)((void *)v31)) + 0x20c60) = v40;
    v31->f0x20c78_64 = v41;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_140698310)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_144fd1ab0;
    v42 = *(uint128_u *)local_3b8;
    v31->f0x20c90_64 = *(uint64_u *)&local_3b8[16];
    v43 = *(uint64_u *)&local_3b8[24];
    *(uint128_u *)(((char *)((void *)v31)) + 0x20c80) = v42;
    v31->f0x20c98_64 = v43;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_140a5bff0)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_144fd1ab0;
    v44 = *(uint128_u *)local_3b8;
    v31->f0x20cb0_64 = *(uint64_u *)&local_3b8[16];
    v45 = *(uint64_u *)&local_3b8[24];
    *(uint128_u *)(((char *)((void *)v31)) + 0x20ca0) = v44;
    v31->f0x20cb8_64 = v45;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_140769610)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_144fd1ab0;
    v46 = *(uint128_u *)local_3b8;
    v31->f0x20cd0_64 = *(uint64_u *)&local_3b8[16];
    v47 = *(uint64_u *)&local_3b8[24];
    *(uint128_u *)(((char *)((void *)v31)) + 0x20cc0) = v46;
    v31->f0x20cd8_64 = v47;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_14053a0f0)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_144fd1ab0;
    v48 = *(uint128_u *)local_3b8;
    v31->f0x20cf0_64 = *(uint64_u *)&local_3b8[16];
    v49 = *(uint64_u *)&local_3b8[24];
    *(uint128_u *)(((char *)((void *)v31)) + 0x20ce0) = v48;
    v31->f0x20cf8_64 = v49;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_1408e9d00)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_144fd1ab0;
    v50 = *(uint128_u *)local_3b8;
    v31->f0x20d10_64 = *(uint64_u *)&local_3b8[16];
    v51 = *(uint64_u *)&local_3b8[24];
    *(uint128_u *)(((char *)((void *)v31)) + 0x20d00) = v50;
    v31->f0x20d18_64 = v51;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_1406437f0)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_144fd1ab0;
    v52 = *(uint128_u *)local_3b8;
    v31->f0x20d30_64 = *(uint64_u *)&local_3b8[16];
    v53 = *(uint64_u *)&local_3b8[24];
    *(uint128_u *)(((char *)((void *)v31)) + 0x20d20) = v52;
    v31->f0x20d38_64 = v53;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_1406994c0)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_14536a4d0;
    v54 = *(uint128_u *)local_3b8;
    *(uint64_u *)&local_188[24] = *(uint64_u *)&local_3b8[24];
    v55 = *(uint64_u *)&local_3b8[16];
    *(uint64_u *)&local_188[16] = v55;
    *(uint128_u *)local_188 = v54;
    sub_145f17f70(v31, local_188);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_14095eb70)), 0, 0);
    *(uint64_u *)&g_149090618 = 0;
    *(ptr_u *)&local_3b8[24] = (void *)sub_14095eb60;
    v56 = *(uint128_u *)local_3b8;
    v57 = *(uint64_u *)&local_3b8[24];
    v31->f0x20df0_64 = *(uint64_u *)&local_3b8[16];
    v31->f0x20df8_64 = v57;
    *(ptr_u *)&g_149090620 = (void *)sub_14390b330;
    *(uint128_u *)(((char *)((void *)v31)) + 0x20de0) = v56;
    sub_145f17f60(((struct s_14444d390_34 *)(v31->f0x20ed0_64)));
    v58 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    *(uint8_t *)&g_149e4ed28 = 1;
    *(uint8_t *)&g_149dd71e0 = 1;
    *(uint8_t *)&g_146dd528e = (uint8_t)sub_1409d3e70(0x9fb96690, v58);
    sub_1409d3e70(0x15e52ebe, v58);
    sub_1459b26c0();
    v59 = (struct s_140ad5cf0_0 *)sub_144f97130(48);
    if (v59 != NULL) {
        v60 = *(uint16_u *)(*(uint64_u *)&g_14abbf348 + 36);
        sub_140ad5cf0(v59, v60, v60, 1, 1);
    }
    *(ptr_u *)&g_1490905d0 = v59;
    sub_145a78a50();
    v61 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v61->vt->vf1__purecall(v61, 0);
    *(ptr_u *)&g_149dd71d8 = (void *)sub_144fac420;
    *(ptr_u *)&g_149095b10 = (void *)&g_146bd1658;
    *(ptr_u *)&g_14aad3fb8 = (void *)&g_146bd1650;
    sub_145b21f60();
    sub_145b93cd0();
    sub_145d98f20();
    sub_145b678d0();
    v62 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
    v63 = sub_1450cef40(((void *)(v62->f0x8_64)), v62->f0x10_32, 0xee3d1bee, 1);
    sub_14582f250((uint32_t)v63);
    sub_145d97890();
    v64 = (struct s_145ef4d20_0 *)sub_144f97130(24);
    if (v64 != NULL) {
        sub_145ef4d20(v64);
    }
    v65 = ((struct class_146195780 *)(*(ptr_u *)&g_14abbeef0));
    *(ptr_u *)&g_149dc5d20 = v64;
    v66 = (uint32_t)sub_1450cef40(((void *)(v65->f0x8_64)), v65->f0x10_32, 0x65cd8c55, 1);
    v67 = v19 + v66;
    v68 = (struct s_142064d20_0 *)sub_144f97130(32);
    if (v68 != NULL) {
        sub_142064d20(v68, v67);
    }
    *(ptr_u *)&g_149090270 = v68;
    v69 = (struct class_146208c60 *)sub_144f97130(704);
    if (v69 == NULL) {
        v70 = v66;
    } else {
        *(uint32_u *)&local_3b8[48] = v66;
        v71 = *(uint32_u *)&local_438[124] + v67;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_1406b9e40)), 0, 0);
        *(ptr_u *)&local_3b8[24] = (void *)sub_1406b9e30;
        v72 = *(uint128_u *)local_3b8;
        v73 = *(uint64_u *)&local_3b8[16];
        *(uint64_u *)&local_2a8[24] = *(uint64_u *)&local_3b8[24];
        *(uint64_u *)&local_2a8[16] = v73;
        *(uint128_u *)local_2a8 = v72;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_380)), 0, ((uint64_t)(sub_140164010)), 0, 0);
        *(ptr_u *)&local_380[24] = (void *)sub_14095eb60;
        v74 = *(uint128_u *)local_380;
        v75 = *(uint64_u *)&local_380[16];
        *(uint64_u *)&local_2c8[24] = *(uint64_u *)&local_380[24];
        *(uint64_u *)&local_2c8[16] = v75;
        *(uint128_u *)local_2c8 = v74;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), 0, ((uint64_t)(sub_14095fb40)), 0, 0);
        *(ptr_u *)&local_60[24] = (void *)sub_14095eb60;
        v76 = *(uint128_u *)local_60;
        v77 = *(uint64_u *)&local_60[16];
        *(uint64_u *)&local_2e8[24] = *(uint64_u *)&local_60[24];
        *(uint64_u *)&local_2e8[16] = v77;
        *(uint128_u *)local_2e8 = v76;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_80)), 0, ((uint64_t)(sub_14095ecb0)), 0, 0);
        *(ptr_u *)&local_80[24] = (void *)sub_14095eb60;
        v78 = *(uint128_u *)local_80;
        v79 = *(uint64_u *)&local_80[16];
        *(uint64_u *)&local_308[24] = *(uint64_u *)&local_80[24];
        *(uint64_u *)&local_308[16] = v79;
        *(uint128_u *)local_308 = v78;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_a0)), 0, ((uint64_t)(sub_1438d9860)), 0, 0);
        *(ptr_u *)&local_a0[24] = (void *)sub_1406b9e30;
        v80 = *(uint128_u *)local_a0;
        v81 = *(uint64_u *)&local_a0[16];
        *(uint64_u *)&local_328[24] = *(uint64_u *)&local_a0[24];
        *(uint64_u *)&local_328[16] = v81;
        *(uint128_u *)local_328 = v80;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_c0)), 0, ((uint64_t)(sub_1438d9690)), 0, 0);
        *(ptr_u *)&local_c0[24] = (void *)sub_14095eb60;
        *(uint32_u *)&local_438[124] = v67;
        v82 = *(uint128_u *)local_c0;
        v83 = *(uint64_u *)&local_c0[16];
        *(uint64_u *)&local_1a8[24] = *(uint64_u *)&local_c0[24];
        *(uint64_u *)&local_1a8[16] = v83;
        *(uint128_u *)local_1a8 = v82;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_e0)), 0, ((uint64_t)(sub_140961160)), 0, 0);
        *(ptr_u *)&local_e0[24] = (void *)sub_14095eb60;
        v84 = *(uint128_u *)local_e0;
        v85 = *(uint64_u *)&local_e0[16];
        *(uint64_u *)&local_1c8[24] = *(uint64_u *)&local_e0[24];
        *(uint64_u *)&local_1c8[16] = v85;
        *(uint128_u *)local_1c8 = v84;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_100)), 0, ((uint64_t)(sub_1438d95d0)), 0, 0);
        *(ptr_u *)&local_100[24] = (void *)sub_140644000;
        v86 = *(uint128_u *)local_100;
        v87 = *(uint64_u *)&local_100[16];
        *(uint64_u *)&local_1e8[24] = *(uint64_u *)&local_100[24];
        *(uint64_u *)&local_1e8[16] = v87;
        *(uint128_u *)local_1e8 = v86;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_120)), 0, ((uint64_t)(sub_1409611a0)), 0, 0);
        *(ptr_u *)&local_120[24] = (void *)sub_14095eb60;
        v88 = *(uint128_u *)local_120;
        v89 = *(uint64_u *)&local_120[16];
        *(uint64_u *)&local_208[24] = *(uint64_u *)&local_120[24];
        *(uint64_u *)&local_208[16] = v89;
        *(uint128_u *)local_208 = v88;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_140)), 0, ((uint64_t)(sub_1409606f0)), 0, 0);
        *(ptr_u *)&local_140[24] = (void *)sub_14095eb60;
        v90 = *(uint128_u *)local_140;
        v91 = *(uint64_u *)&local_140[16];
        *(uint64_u *)&local_228[24] = *(uint64_u *)&local_140[24];
        *(uint64_u *)&local_228[16] = v91;
        *(uint128_u *)local_228 = v90;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_160)), 0, ((uint64_t)(sub_140167e60)), 0, 0);
        v92 = *(uint32_u *)&local_438[124];
        *(ptr_u *)&local_160[24] = (void *)sub_140167e20;
        v70 = *(uint32_u *)&local_3b8[48];
        v93 = *(uint128_u *)local_160;
        *(uint64_u *)&local_248[24] = *(uint64_u *)&local_160[24];
        v94 = *(uint64_u *)&local_160[16];
        *(uint64_u *)&local_248[16] = v94;
        *(uint128_u *)local_248 = v93;
        ((struct class_146208c60 *)(v69))->ctor(local_248, local_228, local_208, ((uint64_t)(local_1e8)), ((uint64_t)(local_1c8)), ((uint64_t)(local_1a8)), ((uint64_t)(local_328)), ((uint64_t)(local_308)), ((uint64_t)(local_2e8)), ((uint64_t)(local_2c8)), ((uint64_t)(local_2a8)), v92, v71);
    }
    *(ptr_u *)&g_1490905c8 = v69;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_140644350)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_140644000;
    *(v256_u *)&g_149dd71b8 = *(v256_u *)local_3b8;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_140645740)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_140644000;
    *(v256_u *)&g_149095b18 = *(v256_u *)local_3b8;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_14095eb90)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_14095eb60;
    *(v256_u *)&g_149095b38 = *(v256_u *)local_3b8;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_14095f2c0)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_14095eb60;
    *(v256_u *)&g_149095b58 = *(v256_u *)local_3b8;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_1437e7d50)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_140644000;
    *(v256_u *)&g_149095b78 = *(v256_u *)local_3b8;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_140960090)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_14095eb60;
    *(v256_u *)&g_149095b98 = *(v256_u *)local_3b8;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_1437e7d90)), 0, 0);
    *(uint8_t *)&g_149ab0698 = 1;
    *(ptr_u *)&local_3b8[24] = (void *)sub_14095eb60;
    *(v256_u *)&g_149ab0678 = *(v256_u *)local_3b8;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_1408a9910)), 0, 0);
    *(ptr_u *)&local_3b8[24] = (void *)sub_1404f9e70;
    v95 = ((struct class_146208c60 *)(*(ptr_u *)&g_149fe6500));
    *(v256_u *)&g_149e4eb98 = *(v256_u *)local_3b8;
    *(uint32_u *)(v95->f0x198_64 + 12) = v70;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_3b8)), 0, ((uint64_t)(sub_144f80990)), 0, 0);
    *(uint8_t *)&g_146d7a789 = *(uint8_t *)&g_146d7a789 & 0xfd;
    *(ptr_u *)&local_3b8[24] = (void *)sub_144f80970;
    v96 = *(uint128_u *)local_3b8;
    v97 = *(uint64_u *)&local_3b8[24];
    v69->f0x2a8_64 = *(uint64_u *)&local_3b8[16];
    v69->f0x2b0_64 = v97;
    *(uint128_u *)(((char *)((void *)v69)) + 664) = v96;
    v69->f0x1a0_64 = 8192;
    v69->f0x1b0_64 = 8192;
    v69->f0x1b8_64 = 46;
    sub_141ca7840(local_380, 0x346347a77a5c99b1);
    v98 = *(uint32_u *)local_380;
    if ((~v98 & 0x3fffff) == 0) {
        sub_145963a70(1, __noarg, __noarg);
        sub_141ca7840(local_3b8, 0x346347a77a5c99b1);
        v99 = *(uint32_u *)local_3b8;
        *(uint32_u *)local_380 = v99;
        v100 = v99;
    } else {
        v100 = v98;
    }
    v101 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_3b8 = 0x7266353534353835;
    *(uint64_u *)&local_3b8[8] = 0x408044d00143e3a;
    *(uint32_u *)&local_3b8[15] = 0x68141504;
    *(uint8_t *)&local_3b8[19] = 1;
    v102 = 0;
    do {
        v103 = (uint64_t)local_438 + v102;
        *(uint8_t *)(v103 + 148) = (uint8_t)(v102 + 86) ^ *(uint8_t *)(v103 + 128);
        v102 = v102 + 1;
    } while (v102 != 19);
    sub_140715f40(v101, &local_3b8[20]);
    if (*(uint8_t *)&local_3b8[19] == 1) {
        v104 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_438 + v104 + 167) = 0;
            v104 = v104 + 1;
        } while (v104 != 0);
    }
    sub_1452fc820();
    sub_145babfd0(v100);
    v105 = ((uint64_t)(sub_144fc99c0(0, 0)));
    ((void (*)(FD_ANYARGS))sub_14574f060)(v105, 0);
    sub_1452fcc00();
    sub_1458857a0();
    sub_145a1dbf0();
    *(uint64_u *)local_268 = 0;
    *(ptr_u *)&local_268[8] = (void *)sub_1438d9790;
    sub_145f35a90(local_268);
    *(uint64_u *)local_278 = 0;
    *(ptr_u *)&local_278[8] = (void *)sub_1438d9730;
    sub_145f35aa0(local_278);
    v106 = *(uint64_u *)&g_14a21b740;
    if (v106 != 0) {
        ((fn_t)v106)(&g_14a21b6e0);
    }
    *(ptr_u *)&g_14a21b6e0 = (void *)sub_14390b290;
    *(ptr_u *)&g_14a21b730 = (void *)sub_14390cab0;
    *(ptr_u *)&g_14a21b738 = (void *)sub_145220e00;
    *(uint64_u *)local_288 = 0;
    *(uint64_u *)&g_14a21b740 = 0;
    *(ptr_u *)&local_288[8] = (void *)sub_1438d97f0;
    sub_145f35ab0(local_288);
    sub_145bd5c00();
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v107 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_3b8 = 0x5c424048594d475a;
    *(uint64_u *)&local_3b8[8] = 0x4b5d53575d471c08;
    *(uint64_u *)&local_3b8[13] = 0x3e0f4a14494b5d53;
    *(uint8_t *)&local_3b8[21] = 1;
    v108 = 0;
    do {
        v109 = (uint64_t)local_438 + v108;
        *(uint8_t *)(v109 + 150) = (uint8_t)(v108 + 42) ^ *(uint8_t *)(v109 + 128);
        v108 = v108 + 1;
    } while (v108 != 21);
    sub_140715f40(v107, &local_3b8[22]);
    if (*(uint8_t *)&local_3b8[21] == 1) {
        v110 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_438 + v110 + 171) = 0;
            v110 = v110 + 1;
        } while (v110 != 0);
    }
    v111 = (struct s_14390b4a0_42 *)sub_141adcbd0(((void *)("glass_breakable_crack")));
    *(ptr_u *)&g_149090610 = v111;
    v111->f0x3c_32 = 0xff02;
    sub_145f359e0(v111);
    sub_145b1af30();
    *(uint64_u *)local_3b8 = ((uint64_u)(sub_141adcbd0(((void *)("glass_breakable")))));
    *(uint64_u *)&local_3b8[8] = ((uint64_u)(sub_141adcbd0(((void *)("glass_breakable_crack")))));
    sub_145f359f0(local_3b8);
    *(uint64_u *)local_3b8 = ((uint64_u)(sub_141adcbd0(((void *)("glass_pv_env")))));
    *(uint64_u *)&local_3b8[8] = ((uint64_u)(sub_141adcbd0(((void *)("glass_breakable_crack")))));
    sub_145f359f0(local_3b8);
    *(uint64_u *)local_3b8 = ((uint64_u)(sub_141adcbd0(((void *)("standard_glass_breakable")))));
    *(uint64_u *)&local_3b8[8] = ((uint64_u)(sub_141adcbd0(((void *)("standard_glass_breakable_crack")))));
    sub_145f359f0(local_3b8);
    *(uint64_u *)local_3b8 = ((uint64_u)(sub_141adcbd0(((void *)("standard_glass_breakable_dirt")))));
    *(uint64_u *)&local_3b8[8] = ((uint64_u)(sub_141adcbd0(((void *)("standard_glass_breakable_crack_dirt")))));
    sub_145f359f0(local_3b8);
    *(uint64_u *)local_3b8 = ((uint64_u)(sub_141adcbd0(((void *)("standard_glass_breakable_sticker")))));
    *(uint64_u *)&local_3b8[8] = ((uint64_u)(sub_141adcbd0(((void *)("standard_glass_breakable_crack_sticker")))));
    sub_145f359f0(local_3b8);
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    sub_145ab57e0();
    v112 = *(uint8_t *)&g_14a95df10 != 0 ? (uint32_t)8 : 1;
    *(uint32_u *)&g_14a95df14 = v112;
    *(uint32_u *)&g_149fd6aa8 = v112;
    ((void (*)(FD_ANYARGS))sub_1438fa080)((uint8_t)v112);
    sub_145cae840();
    v113 = *(uint64_u *)&g_149fd6ad8;
    *(v256_u *)&g_149090658 = v256(0x1499759d8, 0x1499759d8, 0x1499759d8, 0x1499759d8);
    if (v113 != 0) {
        ((fn_t)v113)(&g_149fd6ab0);
    }
    *(ptr_u *)&g_149fd6ac8 = (void *)sub_14390caf0;
    v114 = *(uint64_u *)&g_149fd6b08;
    *(ptr_u *)&g_149fd6ad0 = (void *)sub_140004380;
    *(ptr_u *)&g_149fd6ad8 = (void *)sub_140004380;
    if (v114 != 0) {
        ((fn_t)v114)(&g_149fd6ae0, sub_140004380);
    }
    *(ptr_u *)&g_149fd6af8 = (void *)sub_14390cb40;
    *(ptr_u *)&g_149fd6b00 = (void *)sub_140004380;
    *(ptr_u *)&g_149fd6b08 = (void *)sub_140004380;
    return;
}

int32_t sub_14390c8f0(uint32_t a1, uint32_t a2)
{
    return sub_1409d3e70(a1 + 0xe3afc5bd, a2);
}

void sub_14390c900(void)
{
    struct s_14390c900_32 *v1;
    uint64_t v2, v5, v6, v8, v9, v10, v12, v14, v15;
    uint32_t v3, v4, v7;
    void *v11;
    struct s_14390c900_33 *v13;
    uint8_t local_140[264];

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xd0cd6a73, 1);
    memcpy(local_140, &g_1490958b8, 264);
    v3 = *(uint32_u *)&g_149090794;
    if (v3 < (uint32_t)v2) {
        if (*(uint32_u *)&g_149090790 >= (uint32_t)v2) {
            v4 = v3;
            v6 = *(uint64_u *)&g_149090798;
            v5 = (uint32_t)v2;
        } else {
            v5 = (uint32_t)v2;
            v6 = sub_144d9c140(8, v5 * 280);
            v7 = *(uint32_u *)&g_149090794;
            v8 = *(uint64_u *)&g_149090798;
            if (v7 != 0) {
                v9 = (uint64_t)v7 * 280;
                v10 = 0;
                do {
                    v11 = (void *)(v6 + v10);
                    if (v11 != NULL) {
                        memcpy(v11, ((void *)(v8 + v10)), 280);
                    }
                    v10 = v10 + 280;
                } while (v9 != v10);
            }
            if (v8 == 0) {
                v4 = v7;
            } else {
                sub_144d9c130(v8);
                v4 = *(uint32_u *)&g_149090794;
            }
            *(uint64_u *)&g_149090798 = v6;
            *(uint32_u *)&g_149090790 = v2;
        }
        if (v4 != (uint32_t)v2) {
            v12 = (uint64_t)v4 * 280;
            v13 = (struct s_14390c900_33 *)(v6 + v12);
            v14 = v5 * 280 - v12;
            do {
                if (v13 != NULL) {
                    memcpy(v13, local_140, 264);
                    v13->f0x108_64 = 0;
                    v13->f0x110_16 = 0;
                }
                v13 = ((struct s_140f60180_32 *)(((char *)((void *)v13)) + 280));
                v14 = v14 - 280;
            } while (v14 != 0);
        }
    }
    v15 = *(uint32_u *)&g_1490908a8;
    *(uint32_u *)&g_149090794 = v2;
    memset(&g_1490908b0, 0, v15 << 3);
    *(v256_u *)&g_1490907d0 = v256(0x1499759d8, 0x1499759d8, 0x1499759d8, 0x1499759d8);
    return;
}

struct s_14390ca90_16 *sub_14390ca90(void)
{
    struct s_14390ca90_16 *v1;

    v1 = ((struct s_14390ca90_16 *)(*(ptr_u *)&g_14a95dee0));
    v1->f0x20c30_32 = *(uint32_u *)&g_14abbef40;
    return v1;
}

uint64_t sub_14390cab0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2, v3;
    uint128_t local_18;

    v1 = *(uint128_t *)a4;
    v2 = a5;
    v3 = *(uint64_u *)a2;
    local_18 = v1;
    ((fn_t)v3)(v1, a3, &local_18, v2);
    return a1;
}

struct s_14390caf0_16 *sub_14390caf0(void)
{
    struct s_14390caf0_16 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_14011f7a0_16 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x1400_64 = (uint64_t)&g_149090628;
    return v1;
}

struct s_14390cb40_16 *sub_14390cb40(void)
{
    struct s_14390cb40_16 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140494690_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x1400_64 = 0;
    return v1;
}

struct class_14651cab8 *class_14651cab8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14651cab8::dtor()
{
    uint32_t v1, v3, v4, v5, v8, v12, v32;
    void *v2, *v11, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50;
    uint64_t v6, v10, v13, v14, v33, v34;
    struct s_14390cbc0_32 *v7;
    bool v9;

    this->vt = ((struct class_14651cab8_vtbl *)((void *)&g_14651cab8));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 528) {
        v7 = ((struct s_14390cbc0_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            sub_1451f3820(((struct class_146622850 *)(v7->f0x18_64)), 1);
            if (v4 == v3) {
                v8 = v3;
                goto continue_b16;
            }
            v8 = v4 + 1;
            for (;;) {
                v9 = v8 == v3;
                if (v8 >= v3) {
                    if (v9) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v8 >> 4) * 528 + (v8 & 0xf)))) goto continue_b16;
                v8 = v8 + 1;
            }
            v8 = v3;
        continue_b16:
            v10 = ((v8 & 0xf) << 5) + ((uint64_t)(v8 >> 4) * 528 + (uint64_t)v2);
            v7 = (struct s_14390cbc0_32 *)(v10 + 16);
            v4 = v8;
        } while (v10 != (uint64_t)(this->f0x20_32 & 0xfffffff) * 528 + this->f0x28_64);
    }
    v11 = (void *)this->f0x38_64;
    v12 = this->f0x30_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 * 528;
        v14 = 0;
        do {
            v15 = ((char *)(v11)) + v14;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v15)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v15)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v15)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v15)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v15)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v15)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v15)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v15)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v15)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v15)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v15)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v15)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v15)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v15)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v15)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v14 = v14 + 528;
        } while (v13 != v14);
        v11 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    v31 = (void *)this->f0x28_64;
    v32 = this->f0x20_32;
    if (v32 != 0) {
        v33 = (uint64_t)v32 * 528;
        v34 = 0;
        do {
            v35 = ((char *)(v31)) + v34;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v35)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v35)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v35)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v35)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v35)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v35)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v35)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v35)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v35)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v35)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v35)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v35)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v35)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v35)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v35)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v34 = v34 + 528;
        } while (v33 != v34);
        v31 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v31 != NULL) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void sub_14390cf20(void)
{
    struct class_14651ca30 *v1;
    struct class_14651c9a0 *v2;
    struct s_144fb0030_0 *v3;
    struct s_14390cf20_32 *v4;
    struct class_146208c60 *v5;
    struct s_14444dc80_0 *v6;
    struct s_1426991a0_0 *v7;
    struct class_1466228f0 *v8;
    struct class_1466228f0 *v9;
    struct s_14527df60_0 *v10;
    struct class_14651c7e0 *v11;
    struct s_1421b9400_0 *v12;
    struct s_1421b9400_0 *v13;
    struct s_1421b9400_0 *v14;

    v1 = ((struct class_14651ca30 *)(*(ptr_u *)&g_14a210c48));
    if (v1 != NULL) {
        sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 2280)));
        sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 2088)));
        sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 1896)));
        sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v1)) + 1704)));
        sub_141f652b0(((void *)(v1->f0x588_64)), v1->f0x592_16);
        ((struct class_146186550 *)((struct class_146186550 *)v1))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208);
    }
    v2 = ((struct class_14651c9a0 *)(*(ptr_u *)&g_1499a9f80));
    *(uint64_u *)&g_14a210c48 = 0;
    if (v2 != NULL) {
        CloseHandle(((void *)(v2->f0xa48_64)));
        CloseHandle(((void *)(v2->f0xa38_64)));
        CloseHandle(((void *)(v2->f0xa28_64)));
        CloseHandle(((void *)(v2->f0xa18_64)));
        CloseHandle(((void *)(v2->f0xa08_64)));
        CloseHandle(((void *)(v2->f0x9f8_64)));
        CloseHandle(((void *)(v2->f0x9e8_64)));
        CloseHandle(((void *)(v2->f0x9d8_64)));
        CloseHandle(((void *)(v2->f0x9c8_64)));
        CloseHandle(((void *)(v2->f0x9b8_64)));
        CloseHandle(((void *)(v2->f0x9a8_64)));
        sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v2)) + 2216)));
        sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v2)) + 2024)));
        sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v2)) + 1832)));
        sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v2)) + 1640)));
        sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)v2)) + 1448)));
        sub_141f652b0(((void *)(v2->f0x588_64)), v2->f0x592_16);
        ((struct class_146186550 *)((struct class_146186550 *)v2))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 88);
    }
    *(uint64_u *)&g_1499a9f80 = 0;
    sub_1424e8a70();
    sub_1438fa160();
    sub_14574f480();
    v3 = ((struct s_140325270_32 *)(*(ptr_u *)&g_149090610));
    if (v3 != NULL) {
        sub_144fb0030(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
    }
    *(uint64_u *)&g_149090610 = 0;
    sub_14390d2a0();
    sub_14253df70();
    sub_142e7ae30();
    sub_142e7d3b0();
    sub_14388acc0();
    sub_144bac710();
    v4 = ((struct s_14390cf20_32 *)(*(ptr_u *)&g_149dc5d20));
    if (v4 != NULL) {
        sub_140159e60(v4->f0x0_64, v4->f0xa_16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
    }
    v5 = ((struct class_146208c60 *)(*(ptr_u *)&g_1490905c8));
    *(uint64_u *)&g_149dc5d20 = 0;
    if (v5 != NULL) {
        v5->vt->vf0_deleting_dtor(v5, 1);
    }
    *(uint64_u *)&g_1490905c8 = 0;
    sub_1400e8a70();
    v6 = ((struct s_14444dc80_0 *)(*(ptr_u *)&g_1490905c0));
    if (v6 != NULL) {
        sub_14444dc80(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
    }
    v7 = ((struct s_1402ac110_0 *)(*(ptr_u *)&g_149090270));
    *(uint64_u *)&g_1490905c0 = 0;
    if (v7 != NULL) {
        sub_1426991a0(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
    }
    v8 = ((struct class_1466228f0 *)(*(ptr_u *)&g_1490905b8));
    *(uint64_u *)&g_149090270 = 0;
    ((struct class_1466228f0 *)(v8))->sub_1444562e0();
    v9 = ((struct class_1466228f0 *)(*(ptr_u *)&g_1490905b8));
    if (v9 != NULL) {
        v9->vt->vf0_deleting_dtor(v9, 1);
    }
    v10 = ((struct s_140123d80_1 *)(*(ptr_u *)&g_1490905d0));
    *(uint64_u *)&g_1490905b8 = 0;
    if (v10 != NULL) {
        sub_14527df60(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 48);
    }
    *(uint64_u *)&g_1490905d0 = 0;
    sub_14390d2b0();
    v11 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v11->vt->vf2__purecall(v11);
    sub_14390d2e0();
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40a50));
    if (v12 != NULL) {
        sub_1421b9400(v12);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 56);
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab488));
    *(uint64_u *)&g_149e40a50 = 0;
    if (v13 != NULL) {
        sub_1421b9400(v13);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 56);
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab490));
    *(uint64_u *)&g_1492ab488 = 0;
    if (v14 != NULL) {
        sub_1421b9400(v14);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 56);
    }
    *(uint64_u *)&g_1492ab490 = 0;
    return;
}

void sub_14390d2a0(void)
{
    sub_142981da0(0x346347a77a5c99b1); return;
}

void sub_14390d2b0(void)
{
    struct class_14651cab8 *v1;

    v1 = ((struct class_14651cab8 *)(*(ptr_u *)&g_149251cf8));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_149251cf8 = 0;
    return;
}

void sub_14390d2e0(void)
{
    uint16_t v1;
    bool v2;
    struct s_14390d2e0_35 *v3;
    uint64_t v4;
    uint8_t local_20[9];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    *(uint64_u *)local_20 = 0;
    *(uint8_t *)&local_20[8] = v1 == 0;
    v2 = v1 != 0;
    if (!v2) {
        *(ptr_u *)local_20 = (void *)&g_14aad4568;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
    }
    v3 = ((struct s_140123d80_1 *)(*(ptr_u *)&g_149095b00));
    if (v3 != NULL) {
        if (v3->f0x28_8 == 1) {
            v4 = v3->f0x30_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        sub_14527df60(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    if (!v2) {
        sub_14098cf70(local_20);
    }
    return;
}

void sub_14390d390(uint32_t a1)
{
    struct class_146195790 *v1;
    struct class_146194cc0 *v2;

    if (__builtin_expect(!!(a1 == 2), 1)) {
        sub_14390b4a0();
        v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
        *(uint64_u *)&g_1490905e8 = 0;
        v2 = (struct class_146194cc0 *)v1->f0x8_64;
        *(ptr_u *)&g_1490905f0 = (void *)sub_145ef4d50;
        v2->vt->vf27(v2, &g_1490905e8); return;
    }
    if (a1 == 4) {
        sub_145ef4d40();
        sub_141ba4860(*(uint8_t *)&g_149090730 != 0 ? (uint32_t)20 : 1);
        sub_145d15e20(); return;
    }
    if (a1 == 32) {
        sub_1459b2620(); return;
    }
    return;
}

void sub_14390d420(uint32_t a1)
{
    struct class_146194cc0 *v1;
    struct s_14390d420_32 *v2;
    uint32_t v3;
    void *v4, *v7, *v9, *v10, *v14;
    struct s_142e7c930_0 *v5;
    uint64_t v6, v8, v11, v12, v13, v15, v16;

    if (__builtin_expect(!!(a1 == 1), 1)) {
        if (*(uint64_u *)&g_1490905f0 != 0) {
            v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
            v1->vt->vf27(v1, &g_1490905e8);
            *(uint128_u *)&g_1490905e8 = 0;
        }
        sub_14390cf20(); return;
    }
    if (a1 != 8) {
        if (__builtin_expect(!!(a1 == 4), 0)) {
            sub_142e7bf20();
            sub_1400e8a70();
            sub_14574f5d0(); return;
        }
        return;
    }
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149e44ec8));
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        sub_14253da30(8); return;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = ((struct s_14013ffb0_0 *)(*(ptr_u *)&g_14ab6c900));
    v6 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v4 + 176) + 72);
    v7 = (void *)sub_144d9c140(8, 8);
    *(uint64_u *)v7 = v6;
    if (v3 == 1) {
        v8 = 1;
    } else {
        v9 = ((char *)(v4)) + ((uint64_t)v3 << 3);
        v10 = ((char *)(v4)) + 8;
        v11 = 1;
        v12 = 1;
        do {
            v13 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v10 + 176) + 72);
            if (__builtin_expect(!!(v12 == (uint32_t)v11), 0)) {
                v11 = ((uint32_t)v11 < 2 ? 1 : (uint32_t)v11 >> 1) + (uint32_t)v11;
                v14 = (void *)sub_144d9c140(8, v11 << 3);
                memcpy(v14, v7, v12 << 3);
                sub_144d9c130(((uint64_t)(v7)));
                v7 = v14;
            }
            *(uint64_u *)(((char *)(v7)) + (v12 << 3)) = v13;
            v12 = v12 + 1;
            v10 = ((char *)(v10)) + 8;
        } while (v10 != v9);
        v8 = (uint32_t)v12;
    }
    v15 = v8 << 3;
    v16 = 0;
    do {
        sub_142e7e910(v5, ((struct class_1462e6510 *)(*(uint64_u *)(((char *)(v7)) + v16))));
        v16 = v16 + 8;
    } while (v15 != v16);
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    sub_14253da30(8); return;
}

void class_14651ca30::sub_14390d5d0()
{
    struct class_14651ca30 *self = this;
    uint16_t v1, v5, v7, v9;
    uint64_t v2, v3, v4, v6;
    bool v8;

    v1 = self->f0x598_16;
    if (v1 == self->f0x59c_16) {
        return;
    }
    v2 = v1;
    do {
        v3 = self->f0x588_64 + (uint64_t)(uint16_t)v2 * 168;
        ((fn_t)*(uint64_u *)(v3 + 144))((v3 + 15) & 0xfffffffffffffff0, v2);
        v4 = self->f0x59e_16;
        v5 = self->f0x598_16;
        for (;;) {
            v6 = v5;
            v2 = (v6 + 1) % v4;
            v7 = atomic_cas16((uint64_t)&self->f0x598_16, v5, (uint16_t)v2);
            v8 = v5 == v7;
            v9 = v8 ? v6 : (uint64_t)v7;
            if (v5 != v9) {
                v5 = v9;
            } else {
                break;
            }
        }
    } while (self->f0x59c_16 != (uint16_t)v2);
    return;
}

void sub_14390d650(struct s_14390d650_0 *a1, uint64_t a2, uint128_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_14390d650_33 *v1;
    uint32_t v2, v7, v15, v17, v43, v70;
    void *v3, *v16, *v21, *v48, *v64, *v76, *v82, *v93;
    int16_t v4, v20, v40, v41, v74, v83;
    struct s_14390d650_35 *v5;
    struct s_144ba8a70_0 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v23, v24, v25, v26, v34, v36, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v98;
    uint64_t v18, v19, v28, v29, v30, v32, v37, v38, v39, v42, v46, v47, v50, v51, v68, v71, v73, v77,
        v78, v84, v86, v88, v89, v90, v91, v92, v95, v96;
    struct s_14390d650_36 *v22;
    int16_t v27, v31, v75, v79, v87, v97;
    struct s_14390d650_37 *v33;
    struct s_14390d650_38 *v35;
    uint8_t v44, v69, v94;
    struct s_14390d650_41 *v45, *v49;
    struct s_14390d650_43 *v72;
    struct s_14390d650_44 *v80;
    struct s_14390d650_45 *v81;
    struct s_14390d650_46 *v85;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[32];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[32];
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(uint64_u *)&local_138[64] = a4;
    *(uint64_u *)&local_138[72] = a2;
    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14390d650_33 *)a1->f0x170_64;
    if (v1 == NULL) {
        VCALL(a1, 138)(a1, 0, 0, 0, 0, 0);
        v1 = (struct s_14390d650_33 *)a1->f0x170_64;
        if (v1 == NULL) {
            return;
        }
    }
    if (*(uint8_t *)(a1->f0x1a8_64 + 218) == 0) {
        return;
    }
    v2 = v1->f0x1b4_32;
    *(ptr_u *)&local_138[48] = a1;
    if (v2 != 0) {
        v3 = (void *)v1->f0x1b8_64;
        if (a6 == 0) {
            *(ptr_u *)&local_138[56] = ((char *)(v3)) + (uint64_t)v2 * 80;
            do {
                v4 = *(uint16_u *)(((char *)(v3)) + 64);
                if (v4 == 0xffff) goto continue_b22;
                v5 = (struct s_14390d650_35 *)sub_144baa960(v4);
                if (v5 == NULL) goto continue_b22;
                v6 = (struct s_144ba8a70_0 *)v5->f0x100_64;
                v7 = (uint32_t)sub_144ba8ba0(v6, 0xffffffff);
                if (v7 == -1) goto continue_b22;
                v8 = *(uint128_t *)(((char *)((void *)v5)) + 64);
                v9 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                v10 = *(uint128_t *)(((char *)((void *)v5)) + 80);
                v11 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_138[72], *(uint128_u *)(((char *)((void *)v5)) + 96));
                v12 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
                v13 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
                v14 = (uint32_t)v11;
                v15 = v7;
                do {
                    if ((uint8_t)sub_144ba8a70(v6, v15, &local_1e8, &local_1d8, ((uint64_t)(local_1c8)), ((uint64_t)(local_138))) == 0) goto continue_b19;
                    local_198 = *(uint128_t *)local_138;
                    local_1a8 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v12, v13, 0, 4, 1, 5)))), a3, 0, 1, 2, 4);
                    if ((uint8_t)sub_1443a2d20(&local_1a8, &local_1e8, &local_198) != 0) {
                        v16 = *(ptr_u *)&local_138[72];
                        local_208 = *(uint128_t *)*(uint64_u *)&local_138[64];
                        local_1f8 = *(uint128_t *)v16;
                        sub_144bac770(v4, a5, &local_1f8, &local_208, 0);
                        goto continue_b22;
                    }
                continue_b19:
                    v17 = (uint32_t)sub_144ba8ba0(v6, v15);
                    v15 = v17;
                } while (v15 != -1);
            continue_b22:
                v3 = ((char *)(v3)) + 80;
            } while ((uint64_t)v3 != *(uint64_u *)&local_138[56]);
        } else {
            v18 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
            v19 = 0;
            do {
                v20 = *(uint16_u *)(((char *)(v3)) + v19 + 64);
                if (v20 == 0xffff) goto continue_b10;
                if (__builtin_expect(!!(sub_144baa960(v20) != 0), 0)) {
                    v21 = *(ptr_u *)&local_138[72];
                    local_228 = *(uint128_t *)*(uint64_u *)&local_138[64];
                    local_218 = *(uint128_t *)v21;
                    sub_144bac770(v20, a5, &local_218, &local_228, 0);
                }
            continue_b10:
                v19 = v19 + 80;
            } while (v18 != v19);
        }
    }
    v22 = ((struct class_146208640 *)(*(ptr_u *)&local_138[48]));
    v23 = *(uint128_t *)(((char *)((void *)v22)) + 80);
    v24 = *(uint128_t *)(((char *)((void *)v22)) + 96);
    v25 = *(uint128_t *)(((char *)((void *)v22)) + 112);
    v26 = *(uint128_t *)(((char *)((void *)v22)) + 128);
    v27 = (uint16_t)sub_145376d30(((struct s_140aecac0_34 *)(v22->f0x170_64)), ((struct s_140734ce0_34 *)(v22->f0x1a8_64)));
    if (v27 == 0) {
        v28 = (uint64_t)&local_228;
        v29 = 0;
    } else {
        v30 = (((uint64_t)(uint32_t)v27 << 1) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v28 = (uint64_t)&local_228 - v30;
        v29 = v28;
    }
    sub_145351650(((struct s_145351650_0 *)(local_138)), v22);
    v31 = *(uint16_u *)&local_138[8];
    if (v31 >= *(int16_u *)&local_138[10]) {
        v32 = 0;
    } else {
        v33 = ((struct s_14390d650_37 *)(*(ptr_u *)local_138));
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v35 = (struct s_14390d650_38 *)v33->f0x170_64;
        v36 = (uint32_t)a3;
        *(uint128_t *)&local_158[16] = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v37 = (uint16_t)v31;
        v32 = 0;
        do {
            if (v35 != NULL) {
                v37 = *(uint16_u *)(v35->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v37 * 24 + 8);
            }
            v38 = (uint32_t)sub_1454e3ba0(v35, (uint16_t)v37) << 2;
            v39 = (int64_t)(int16_t)v37 * 112 + *(uint64_u *)(v33->f0x1a8_64 + 32);
            v40 = *(uint16_u *)(v39 + ((int64_t)*(int32_u *)(g_1466c7130 + v38) << 1) + 26);
            v41 = *(uint16_u *)(v39 + ((int64_t)*(int32_u *)(g_146161460 + v38) << 1) + 26);
            if (v40 >= v41) {
                v42 = v40;
            } else {
                v42 = v40;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v33, 129))(v33, (uint32_t)v42)   != 0xffff) break;
                    v43 = (uint32_t)v42 + 1;
                    if (v41 == (uint16_t)v43) goto L_b46;
                    v42 = v43;
                }
            }
            if ((uint16_t)v42 < v41) {
                *(uint64_u *)&local_138[56] = v32;
                v44 = 0;
                for (;;) {
                    v45 = ((struct s_140378240_35 *)(*(ptr_u *)(v33->f0x8_64 + 32)));
                    v46 = (uint32_t)v42;
                    v47 = VCALL(v33, 129)(v33, v46);
                    v48 = *(ptr_u *)(v45->f0x70_64 + ((uint64_t)(uint16_t)v47 << 3));
                    v49 = ((struct s_140378240_35 *)(*(ptr_u *)(v33->f0x8_64 + 32)));
                    v50 = VCALL(v33, 129)(v33, v46);
                    v51 = v49->f0x78_64 + ((uint32_t)(uint16_t)v50 << 6);
                    v52 = *(uint32_u *)v51;
                    v53 = *(uint32_u *)(v51 + 4);
                    v54 = *(uint32_u *)(v51 + 48);
                    v55 = *(uint32_u *)(v51 + 8);
                    v56 = *(uint32_u *)(v51 + 16);
                    v57 = *(uint32_u *)(v51 + 32);
                    v58 = *(uint32_u *)(v51 + 20);
                    v59 = *(uint32_u *)(v51 + 36);
                    v60 = *(uint32_u *)(v51 + 52);
                    v61 = *(uint32_u *)(v51 + 24);
                    v62 = *(uint32_u *)(v51 + 40);
                    v63 = *(uint32_u *)(v51 + 56);
                    v64 = *(ptr_u *)&local_138[72];
                    local_1e8 = v_fmuladd32x4(v25, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v23)));
                    local_1d8 = v_fmuladd32x4(v25, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v23)));
                    *(uint128_t *)local_1c8 = v_fmuladd32x4(v25, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v23)));
                    *(uint128_t *)&local_1c8[16] = v_fmuladd32x4(v25, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v26))));
                    v65 = *(uint128_t *)(((char *)(v48)) + 32);
                    v66 = *(uint128_t *)(((char *)(v48)) + 48);
                    v67 = *(uint128_t *)v64;
                    local_178 = *(uint128_t *)&local_158[16];
                    local_188 = v67;
                    local_168 = v66;
                    *(uint128_t *)local_158 = v65;
                    *(ptr_u *)(v28 - 16) = &local_1e8;
                    v68 = sub_140f82670(&local_188, &local_178, &local_168, local_158, __unset(stack_28));
                    v32 = *(uint64_u *)&local_138[56];
                    if ((uint8_t)v68 == 0) {
                        v69 = v44 | (uint8_t)v68;
                        v44 = v69;
                        for (;;) {
                            v70 = v42 + 1;
                            if ((uint16_t)v70 < v41) goto continue_14390dc45;
                            if ((v69 & 1) != 0) break;
                            goto L_b46;
                        continue_14390dc45:
                            v71 = VCALL(v33, 129)(v33, v70);
                            v42 = (uint32_t)v42 + 1;
                            if ((uint16_t)v71 != 0xffff) goto continue_14390dc63;
                        }
                    }
                    v72 = ((struct s_140117ee0_0 *)(*(ptr_u *)(*(uint64_u *)local_138 + 368)));
                    if (v72 == NULL) {
                        v73 = (uint64_t)&local_138[8];
                    } else {
                        v73 = v72->f0x158_64 + (uint64_t)(uint32_t)*(int16_u *)&local_138[8] * 24 + 8;
                    }
                    *(uint16_u *)(v29 + ((uint64_t)(uint32_t)v32 << 1)) = *(uint16_u *)v73;
                    v32 = (uint32_t)v32 + 1;
                    break;
                continue_14390dc63:;
                }
            }
        L_b46:
            v74 = *(uint16_u *)&local_138[8];
            v37 = (uint64_t)v74 + 1;
            *(uint16_u *)&local_138[8] = v37;
            v33 = ((struct s_14390d650_37 *)(*(ptr_u *)local_138));
            v75 = *(uint16_u *)&local_138[10];
            v35 = (struct s_14390d650_38 *)v33->f0x170_64;
            if ((((int16_t)v37 < v75) & (v35 != NULL)) != 1) continue;
            v76 = (void *)v35->f0x158_64;
            v77 = 1 - (uint32_t)(uint16_t)v75;
            v37 = (int16_t)v37;
            v78 = (uint32_t)v74 + 2;
            for (;;) {
                v79 = *(uint16_u *)(((char *)(v76)) + (uint64_t)(uint32_t)v37 * 24 + 8);
                if (v79 != -1) {
                    if (*(uint16_u *)(v35->f0x180_64 + ((uint64_t)(uint32_t)v79 << 1)) != 0xffff) break;
                }
                *(uint16_u *)&local_138[8] = v78;
                if ((uint16_t)(v77 + v78 + 1) == 2) goto break_b53;
                v37 = v37 + 1;
                v78 = (uint32_t)v78 + 1;
            }
        } while ((int16_t)v37 < v75);
    }
break_b53:
    v80 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_138[16]));
    v81 = ((struct s_14390d650_45 *)(*(ptr_u *)&local_138[48]));
    if (v80 != NULL) {
        v82 = *(ptr_u *)&local_138[24];
        v83 = *(uint16_u *)v82;
        *(uint16_u *)v82 = v83 - 1;
        if (v83 == 1) {
            v84 = v80->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v85 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v85->f0x1440_8 = 1;
                v86 = sub_1400063f0();
                v85->f0x1438_64 = v86;
            } else {
                v86 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v86 != v84) {
                sub_1402c59f0(v80);
            }
        }
    }
    v87 = *(uint16_u *)(v81->f0x1a8_64 + 52);
    v88 = (uint64_t)((int64_t)v87 * 5 + 111) & 0xfffffffffffffff0;
    __chkstk();
    v89 = v28 - v88;
    v90 = (int64_t)v87 << 2;
    *(uint64_u *)(v89 + 32) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)(v89 + 32))) + 8) = 0xffffffff00000000;
    *(uint64_u *)(v89 + 48) = 0;
    v91 = v89 + 56;
    *(uint16_u *)v91 = 256;
    *(uint32_u *)(v89 + 64) = 0;
    *(uint64_u *)(v89 + 80) = 0;
    v92 = v89 + 88;
    *(uint32_u *)v92 = 0x100ffff;
    *(uint16_u *)(v89 + 92) = v87;
    memset(((void *)(v89 + 96)), 0, v90);
    memset(((void *)(v89 + v90 + 96)), 0, (int64_t)v87);
    v93 = *(ptr_u *)&local_138[72];
    *(uint128_t *)v89 = *(uint128_t *)*(uint64_u *)&local_138[64];
    v94 = a5;
    *(uint128_t *)(v89 + 16) = *(uint128_t *)v93;
    *(uint8_t *)v91 = v94;
    if ((uint32_t)v32 == 0) {
        return;
    }
    v95 = (uint64_t)(uint32_t)v32 << 1;
    v96 = 0;
    do {
        v97 = *(uint16_u *)(v29 + v96);
        if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v81->f0x170_64)), (uint16_t)v97) != 0) goto continue_b64;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(v81->f0x1a8_64 + 32) + (int64_t)v97 * 112 + 40),   &v98);
        if (as_f32((uint32_t)v98) >= 0.0f) {
            *(uint16_u *)v92 = v97;
            VCALL(v81, 45)(v81, v89);
        }
    continue_b64:
        v96 = v96 + 2;
    } while (v95 != v96);
    return;
}

uint64_t sub_14390df70(void)
{
    uint64_t v1, v3;
    struct s_140c69450_0 *v2;
    uint32_t v4;
    uint8_t v5;
    v256_t v6;
    struct s_140ee0340_0 *v7;
    uint8_t local_68[64];

    v1 = sub_1422161f0(((uint64_t)(sub_14390e0c0)));
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a210cb0));
    v3 = ((uint64_t)(sub_144f4b590(((struct s_144f4b590_0 *)(v2)), *(uint8_t *)&g_1492a7f58 == 0 ? (uint32_t)0 : 0x36a8041f)));
    *(uint64_u *)local_68 = v3;
    if (v3 != 0) {
        sub_140c69310(v2, local_68);
    }
    v4 = *(uint32_u *)&g_14abbef4c;
    v5 = *(uint8_t *)&g_146c6fa54;
    *(uint32_u *)&g_1492e3308 = v4;
    sub_140d4fe00();
    v6 = *(v256_u *)&g_14a94daf0;
    v7 = ((struct s_14048a0c0_16 *)(*(ptr_u *)&g_1490905c8));
    *(v256_u *)&local_68[32] = *(v256_u *)&g_14a94db10;
    *(v256_u *)local_68 = v6;
    ((struct class_146208c60 *)(v7))->sub_140ee0340(((struct s_140ee0340_1 *)(&g_14a94da30)), local_68);
    sub_144baa140(((uint64_t)(&g_14a94da30)));
    sub_1406cbbe0(local_68);
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_142064dc0();
    sub_140a61240();
    ((struct class_146567010 *)(*(uint64_u *)&g_14ab760a0))->sub_14060ec60();
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_142064de0();
    if (v5 != 1) {
        sub_14196fab0();
    } else {
        sub_140ac6a10(v4);
        if (*(uint32_u *)(*(uint64_u *)&g_14a95dee0 + 0x20e3c) == 0) {
            sub_143be5980();
        }
        *(uint8_t *)(*(uint64_u *)&g_14abbf348 + 0x14178) = 1;
    }
    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_142064e30();
    sub_1406cbbd0(*(uint64_u *)local_68);
    return sub_1422161f0(v1);
}
