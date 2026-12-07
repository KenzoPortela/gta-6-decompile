#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_14038d8d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_140433960.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/task/ai_140577390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f1a0.h"
#include "americas/src/sub_story/game/audio/audio_140d31730.h"
#include "americas/src/sub_story/game/audio/audio_140e07b60.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/streaming/streaming_141212550.h"
#include "americas/src/sub_story/game/network/network_1412e9bb0.h"
#include "americas/src/sub_story/game/audio/audio_141353760.h"
#include "americas/src/sub_story/game/peds/peds_141353ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414e35c0.h"
#include "americas/src/sub_story/game/network/network_1414e3c00.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/animation/animation_14164fe90.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/system/system_1416f6bb0.h"
#include "americas/src/sub_story/game/network/network_14172ca10.h"
#include "americas/src/sub_story/game/audio/audio_1417a7e10.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/network/network_1417e9f50.h"
#include "americas/src/sub_story/game/peds/peds_1418fac50.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c20.h"
#include "americas/src/sub_story/game/audio/audio_1419ec400.h"
#include "americas/src/sub_story/game/audio/audio_1419ed290.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/peds/peds_141aa8c20.h"
#include "americas/src/sub_story/game/stats/stats_141aa8ed0.h"
#include "americas/src/sub_story/game/stats/stats_141aa8f30.h"
#include "americas/src/sub_story/game/audio/audio_141ad93c0.h"
#include "americas/src/sub_story/game/peds/peds_141b406f0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/peds/peds_141b702c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5c70.h"
#include "americas/src/sub_story/game/peds/peds_141ce5f70.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/physics/physics_142b6c2e0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5d10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_143a27fc0.h"
#include "americas/src/sub_story/game/peds/peds_143a27ff0.h"
#include "americas/src/sub_story/game/peds/peds_1440e4430.h"
#include "americas/src/sub_story/game/camera/camera_1440e44c0.h"
#include "americas/src/sub_story/game/stats/stats_1442ca900.h"
#include "americas/src/sub_story/game/peds/peds_1442f3250.h"
#include "americas/src/sub_story/game/peds/peds_14433de00.h"
#include "americas/src/sub_story/game/physics/physics_14433e550.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ec40.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ede0.h"
#include "americas/src/sub_story/game/peds/peds_14433ef40.h"
#include "americas/src/sub_story/game/network/network_144d97300.h"
#include "americas/src/sub_story/game/network/network_144d97310.h"
#include "americas/src/sub_story/game/network/network_144d97320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515c1b0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_1452f00f0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/physics/physics_145451dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_145802710.h"
#include "americas/src/sub_story/game/network/network_145906f70.h"
#include "americas/src/sub_story/game/network/network_145906fa0.h"
#include "americas/src/sub_story/game/network/network_145906fe0.h"
#include "americas/src/sub_story/game/network/network_145907030.h"
#include "americas/src/sub_story/game/network/network_1459070b0.h"
#include "americas/src/sub_story/game/network/network_145907150.h"
#include "americas/src/sub_story/game/network/network_145907240.h"
#include "americas/src/sub_story/game/network/network_145907320.h"
#include "americas/src/sub_story/game/network/network_145907430.h"
#include "americas/src/sub_story/game/network/network_145907580.h"
#include "americas/src/sub_story/game/network/network_145907690.h"
#include "americas/src/sub_story/game/network/network_145907820.h"
#include "americas/src/sub_story/game/network/network_1459079c0.h"
#include "americas/src/sub_story/game/network/network_145907b30.h"
#include "americas/src/sub_story/game/network/network_145907cc0.h"
#include "americas/src/sub_story/game/network/network_145908090.h"
#include "americas/src/sub_story/game/network/network_1459080f0.h"
#include "americas/src/sub_story/game/network/network_1459083d0.h"
#include "americas/src/sub_story/game/network/network_1459086e0.h"
#include "americas/src/sub_story/game/network/network_1459089a0.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/network/network_145911900.h"
#include "americas/src/sub_story/game/network/network_1459119e0.h"
#include "americas/src/sub_story/game/network/network_145911ac0.h"
#include "americas/src/sub_story/game/network/network_1459125c0.h"
#include "americas/src/sub_story/game/task/ai_145925590.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"
#include "americas/src/sub_story/game/peds/peds_145d9be00.h"
#include "americas/src/sub_story/game/peds/peds_145d9bf10.h"
#include "americas/src/sub_story/game/peds/peds_145d9bf80.h"
#include "americas/src/sub_story/game/peds/peds_145d9c010.h"
#include "americas/src/sub_story/game/peds/peds_145d9c0f0.h"
#include "americas/src/sub_story/game/peds/peds_145d9c1d0.h"
#include "americas/src/sub_story/game/scene/scene_145d9c4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09e90.h"
#include "americas/src/sub_story/game/peds/peds_145ef6a70.h"
#include "americas/src/sub_story/game/peds/peds_145ef6e10.h"
#include "americas/src/sub_story/game/peds/peds_145ef6e20.h"
#include "americas/src/sub_story/game/audio/audio_145f09e20.h"

int8_t sub_141c1b400(struct class_146522430 *a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_141c1b400_32 *v1;
    struct s_141c1b400_33 *v2;
    struct s_141aa8c20_1 *v3;
    struct s_141c1d0e0_2 *v4;
    uint32_t v5;
    v256_t v6;
    uint8_t v7;
    struct s_141c1b400_34 *v8;
    void *v9;
    int32_t v10;
    uint8_t local_88[64];

    v1 = (struct s_141c1b400_32 *)a8;
    v2 = (struct s_141c1b400_33 *)a9;
    v3 = (struct s_141aa8c20_1 *)a7;
    v4 = (struct s_141c1d0e0_2 *)a6;
    v1->f0x380_16 = 0;
    sub_140d31730(((struct class_1465ce930 *)(v1)));
    sub_141c1b9c0(v2);
    v5 = (uint32_t)sub_141c1bef0(a1, v2, v4, a2, ((uint64_t)(v3)), ((uint64_t)(v1)));
    if (__builtin_expect(!!(v5 == 2), 0)) {
        if ((uint8_t)sub_145907820(a1, v2) == 0) {
            v1->f0x380_8 = v1->f0x380_8 | 2;
        } else {
            if (a1->f0x828_64 != 0) {
                if ((uint8_t)sub_145907690(a1, ((struct s_140066da0_32 *)(local_88)), v3) != 0) goto L_b8;
            }
            v6 = *(v256_u *)v4;
            *(v256_u *)&local_88[32] = *(v256_u *)(((char *)((void *)v4)) + 32);
            *(v256_u *)local_88 = v6;
        L_b8:
            sub_145906fa0(a1, v2, a2);
            if ((uint8_t)sub_145907320(v2, ((struct s_14004af20_35 *)(v3))) == 0) {
                v7 = 0;
            L_b4:
                return v7;
            }
            if ((uint8_t)sub_145907150((uint8_t)a1->f0x1d60_32, v2) == 0) {
                return 0;
            }
            if ((uint8_t)sub_141c22ab0(a1, ((uint64_t)(v4)), ((struct s_140088f00_0 *)(v3)), v2) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1459083d0(a1, v2, a2) != 0) {
                return 0;
            }
            if ((uint8_t)sub_145907030((uint8_t)a1->f0x838_16, (uint16_t)a1->f0x1d60_32, v2->f0x328_32) == 0) {
                return 0;
            }
            if (a1->f0x828_64 != 0) {
                if ((uint8_t)sub_145909c50(a1, v2) == 0) {
                    return 0;
                }
            }
            if ((uint8_t)sub_145909070(a1, v4, v2) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1459080f0(a1, v2, ((struct s_140450eb0_36 *)(v3))) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1459106e0(a1, v4, v2, ((struct s_145908ca0_3 *)(v3))) == 0) {
                return 0;
            }
            v8 = (struct s_141c1b400_34 *)a10;
            if ((uint8_t)sub_141c20ad0(a1, local_88, v2, v8) != 0) {
                return 0;
            }
            if ((uint8_t)sub_145907240(a1, v2->f0x1c4_32, v2->f0x2a4_32, ((struct s_1405c9a70_45 *)(v3)), ((uint64_t)(v1))) != 0) {
                return 0;
            }
            if ((uint8_t)sub_141c23460(a1, local_88, v2, ((struct s_141c23460_3 *)(v3)), ((uint64_t)(v1))) == 0) {
                return 0;
            }
            sub_145907cc0(a1, ((struct s_1400668b0_32 *)(local_88)), v2, ((struct s_140450eb0_36 *)(v3)));
            if ((uint8_t)sub_14590a0b0(a1, local_88, v2, v8) != 0) {
                return 0;
            }
            if ((uint8_t)sub_145907b30(a1, v2->f0x1c4_32, v2->f0x328_32) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1459089a0(a1, ((struct s_140450eb0_36 *)(v3)), v2, a2) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1459070b0(a1, ((struct s_140088f00_0 *)(v3)), v2) == 0) {
                return 0;
            }
            if ((uint8_t)sub_14590b270(a1, ((struct s_140218480_32 *)(local_88)), v2, v3) == 0) {
                return 0;
            }
            v2->f0x481_8 = v2->f0x481_8 | 2;
            sub_141c24900(a1, v2);
            sub_145911ac0(a1, ((struct s_145911ac0_1 *)(v3)), v2);
            if ((uint8_t)sub_141c26510(a1, v2) == 0) {
                return 0;
            }
            if (__builtin_expect(!!((uint8_t)sub_145906f70(a1->f0x828_64, ((struct s_141aa8420_33 *)(a1->f0x1d30_64)), v2->f0x204_32, v2->f0x304_32) == 0), 0)) {
                return 0;
            }
            if ((uint8_t)sub_145907430(a1, v1, v2) != 0) {
                if ((uint8_t)sub_1459079c0(a1, v3, v2) != 0) {
                    sub_14590a820(a1, v3, v2);
                    if ((uint8_t)sub_141c25450(a1, v1, v3, v2) != 0) {
                        if ((uint8_t)sub_141c218f0(a1, ((struct s_1401b6170_1 *)(local_88)), v2) != 0) {
                            if ((uint8_t)sub_14590ac50(a1, v2) == 0) {
                                if ((uint8_t)sub_141c1bd20(a1, v2) != 0) {
                                    sub_141c23ee0(a1, v2, a2, v8);
                                    sub_141c1bb60(a1, v2, a2, ((void *)(v8->f0x0_64)), v8->f0x8_64);
                                    sub_141c1c5f0(a1, v2, a2, ((void *)(v8->f0x0_64)), v8->f0x8_64);
                                    sub_145906fe0(v2);
                                    sub_14590e9d0(a1, v2, v1);
                                    sub_14590ff80(a1, v2, a2, v8);
                                    if ((uint8_t)sub_145908ca0(a1, v4, v1, ((struct s_145908ca0_3 *)(v3)), ((uint64_t)(v2))) != 0) {
                                        sub_145907580(((struct s_1400016d0_33 *)(a1->f0x828_64)), a1->f0x1d60_32, local_88, v2, ((uint64_t)(v1)));
                                        sub_1459086e0(a1, local_88, ((struct s_140001550_33 *)(v3)), v2);
                                        v7 = 1;
                                        if ((v2->f0x480_8 & 0x40) == 0) {
                                            return v7;
                                        }
                                        v1->f0x380_8 = v1->f0x380_8 & 0xfe;
                                        goto L_b4;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v9 = (void *)a5;
        *(uint8_t *)v9 = *(uint8_t *)v9 | (v5 == 1);
        if (v5 == 0) {
            v10 = *(uint32_u *)a3 + 1;
            *(uint32_u *)a3 = v10 >= a4 ? a4 : v10;
        }
    }
    return 0;
}

int32_t sub_141c1b8c0(struct s_141c1b8c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141c1b8c0_33 *v3;
    struct s_141c1b920_0 *v4;

    v1 = a1->f0x20_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v3 = ((struct s_141c1b8c0_33 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x154_8 & 1) == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_141c1b920_0 *)v3->f0x48_64;
    }
    return sub_141c1b920(v4, a1->f0x1c_32);
}

int8_t sub_141c1b920(struct s_141c1b920_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    struct s_141c1b920_32 *v2;
    uint32_t v3, v5;
    struct s_141c1b920_33 *v6;
    struct s_141c1b920_34 *v7;
    uint8_t v8;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0xbc_32;
    } else {
        v1 = 0xffffffff;
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)sub_14004bd60(v1)) > 0.0f)), 1)) {
        return 0;
    }
    v2 = ((struct s_1414afa90_55 *)(*(ptr_u *)&g_14a9b33c0));
    v3 = v2->f0x10_16 & a2;
    if (__builtin_expect(!!(v3 >= v2->f0x18_32), 1)) {
        v4 = 0;
    } else {
        v4 = v3;
    }
    v5 = *(uint32_u *)(v2->f0x20_64 + v2->f0x1c_32 * v4 + 84);
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_141c1b920_33 *)sub_1401a1810(v5);
    if (v6 != NULL && v6->f0x118_16 != 0) {
        v7 = ((struct s_141c1b920_34 *)(*(ptr_u *)v6->f0x110_64));
        if (v7 != NULL) {
            v8 = 1;
            if (*(uint32_u *)(v7->f0x10_64 + 28) == 12) {
                return v8;
            }
        }
    }
    return 0;
}

void sub_141c1b9c0(struct s_141c1b9c0_0 *a1)
{
    void *v1, *v2, *v3;

    a1->f0x1c4_32 = 0;
    a1->f0x204_32 = 0;
    a1->f0x284_32 = 0;
    a1->f0x244_32 = 0;
    a1->f0x264_32 = 0;
    a1->f0x2c4_32 = 0;
    a1->f0x2e4_32 = 0;
    a1->f0x328_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 272) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a1)) + 320;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)v1)) & 7) != 0) {
        *(uint64_u *)v1 = 0;
        *(uint64_u *)(((char *)(v1)) + 8) = 0x3f800000;
    }
    v2 = ((char *)((void *)a1)) + 352;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)v2)) & 7) != 0) {
        *(uint64_u *)v2 = 0;
        *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    }
    *(uint64_u *)(((char *)((void *)a1)) + 368) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 376) = 0;
    a1->f0x2fc_32 = 0;
    a1->f0x310_32 = 0x7f7fffff;
    a1->f0x482_8 = a1->f0x482_8 & 0xf8;
    a1->f0x481_8 = 32;
    a1->f0x484_32 = 0;
    a1->f0x304_64 = 0;
    a1->f0x480_8 = a1->f0x480_8 & 0x20;
    *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
    a1->f0x320_64 = 0xffffffff00000000;
    v3 = ((char *)((void *)a1)) + 416;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0), 0)) {
        *(uint128_t *)v3 = 0;
    }
    a1->f0x330_64 = 0xffffffff00000000;
    a1->f0x30c_32 = 0;
    a1->f0x314_64 = 0;
    a1->f0x31c_32 = 0;
    return;
}

int8_t sub_141c1bb10(struct s_141c1bb10_0 *a1, uint8_t a2)
{
    struct s_141c1bb10_32 *v1;
    uint64_t v2;
    uint8_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141c1bb10_32 *)sub_144e63d10(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x234_8 & 0x40) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = sub_1452f00f0(((struct class_1462e6510 *)(a1)), 0);
        v3 = 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
    }
    return 0;
}

void sub_141c1bb60(struct class_146522430 *a1, struct s_141c1bb60_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v6, *v11, *v13, *v14;
    uint16_t v2, v23;
    int32_t v3;
    struct class_14651c7e0 *v5;
    uint64_t v7, v10, v22, v31;
    float v8, v9;
    uint32_t v12;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30;

    v1 = (void *)a5;
    if (1.0f > a2->f0x1c4_f32) {
        return;
    }
    v2 = a1->f0x1cee_16;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)a3 * 80 + 3236);
    if (v3 < 0) {
        return;
    }
    v4 = (void *)a1->f0x1cd0_64;
    v5 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v7 = 0;
    v8 = 0.0f;
    v9 = 0.0f;
    v10 = 0;
    for (;;) {
        v11 = ((char *)(v4)) + v7;
        v12 = *(uint32_u *)(((char *)(v11)) + 32);
        v13 = ((char *)(v6)) + ((uint32_t)(uint16_t)v12 << 4);
        if (*(uint16_u *)(((char *)(v13)) + 8) != (uint16_t)(v12 >> 16) || *(uint64_u *)v13 == 0) goto continue_b9;
        v14 = ((char *)(v1)) + v7;
        v15 = *(uint128_t *)(((char *)(a4)) + 48);
        v16 = *(uint128_t *)(((char *)(a4)) + 96);
        v17 = *(uint32_u *)(((char *)(v14)) + 44);
        v18 = *(uint128_t *)(((char *)(a4)) + 64);
        v19 = *(uint32_u *)(((char *)(v14)) + 52);
        v20 = *(uint128_t *)(((char *)(a4)) + 80);
        v21 = *(uint32_u *)(((char *)(v14)) + 56);
        v22 = *(uint16_u *)(((char *)(v11)) + 28);
        v23 = *(uint16_u *)(((char *)(v14)) + 62);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v14)) + 60),   &v24);
        v25 = *(uint32_u *)(((char *)(v14)) + 48);
        v26 = (uint32_t)v24;
        __unknown("unlifted vcvtph2ps",   v23,   &v27);
        v28 = (uint32_t)v27;
        v29 = v_fadd32x4(v_fmuladd32x4(v20, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v16))), v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16)))));
        v30 = v_shuffle64x2(v29, v29, 1, 2);
        if (v5->f0x2b0_64 == v22) {
            v8 = as_f32((uint32_t)v30) + v8;
        }
        v9 = as_f32((uint32_t)v30) + v9;
    continue_b9:
        v31 = v10 + 1;
        if (((v10 >= (uint32_t)v3) | (v31 >= v2)) != 1) {
            v7 = v7 + 64;
            v10 = v31;
        } else {
            break;
        }
    }
    if (v9 > 0.01f) {
        if (v8 / v9 >= 0.65f) {
            a2->f0x484_8 = a2->f0x484_8 | 4;
        }
    }
    return;
}

int8_t sub_141c1bd20(struct class_146522430 *a1, struct s_141c1bd20_1 *a2)
{
    uint64_t v1, v4, v12;
    uint8_t v2;
    uint32_t v3, v6, v7, v10;
    struct s_141c1bd20_32 *v5;
    void *v8, *v9, *v13;
    struct s_141c1bd20_33 *v11;
    struct s_141c1bd20_34 *v14;
    struct s_141c1bd20_36 *v15;
    int16_t v16, v19;
    struct s_141c1bd20_37 *v17;
    struct s_141c1bd20_38 *v18;
    uint128_t v20;
    uint8_t local_18[6];

    if ((uint8_t)sub_145d9bf10(a1, a2) == 0) {
        return 0;
    }
    v1 = sub_1401e8e10(a1, a2, 0);
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = a2->f0x328_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return v2;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return v2;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return v2;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_140072a80(((struct s_1400016d0_33 *)(v9)), -1.0f, 1) == 0), 1)) {
        if ((uint8_t)sub_1400728a0(((struct s_1400016d0_33 *)(v9)), -1.0f, 1) != 0) {
            return 0;
        }
    }
    sub_14515c1b0(((struct s_1402c5990_0 *)(local_18)), ((struct s_1400016d0_33 *)(v9)));
    v10 = *(uint32_u *)local_18;
    v11 = ((struct s_141c1bd20_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
    v12 = (uint32_t)(uint16_t)v10 << 4;
    v13 = ((char *)((void *)v11)) + v12;
    if (*(uint16_u *)(((char *)(v13)) + 8) != (uint16_t)(v10 >> 16)) {
        return 1;
    }
    v14 = ((struct s_141c1bd20_34 *)(*(ptr_u *)v13));
    if (v14 == NULL) {
        return 1;
    }
    v15 = ((struct s_141c1bd20_36 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
    if (v15 == NULL) {
        return 1;
    }
    if (v15->f0x10_8 == 6) {
        v16 = *(uint16_u *)&local_18[4];
        if (v16 != 0xfffe) {
            v11 = (struct s_141c1bd20_33 *)sub_1403dc2f0(v14, v16);
            if ((uint16_t)(uint64_t)v11 == 0xffff || (uint16_t)(uint64_t)v11 >= v15->f0x9a_16) {
                return 1;
            }
            v11 = (struct s_141c1bd20_33 *)(uint64_t)(uint16_t)(uint64_t)v11;
            if (*(uint64_u *)(v15->f0x70_64 + ((uint64_t)v11 << 3)) == 0) {
                return 1;
            }
            v11 = ((struct s_141c1bd20_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
        }
    }
    v17 = ((struct s_141c1bd20_37 *)(*(ptr_u *)(((char *)((void *)v11)) + v12)));
    v11 = (struct s_141c1bd20_33 *)v17->f0x8_64;
    v18 = (struct s_141c1bd20_38 *)v11->f0x20_64;
    if (v18->f0x10_8 == 6) {
        v19 = *(uint16_u *)&local_18[4];
        if (v19 != 0xfffe) {
            v11 = (struct s_141c1bd20_33 *)(uint64_t)(uint16_t)sub_1403dc2f0(v17, v19);
            v18 = ((struct s_141c1bd20_38 *)(*(ptr_u *)(v18->f0x70_64 + ((uint64_t)v11 << 3))));
        }
    }
    v20 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v18)) + 32), *(uint128_u *)(((char *)((void *)v18)) + 48));
    if (3.0f > as_f32((uint32_t)v20) * as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2))) {
        return 0;
    }
    return 1;
}

int32_t sub_141c1bef0(struct s_141c1bef0_0 *a1, struct s_141c1bef0_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v4, v15, v24, v37, v63, v68;
    struct s_141c1bef0_32 *v2;
    struct s_141c1c7f0_3 *v3;
    uint64_t v5, v6, v7, v8, v27, v31, v32, v36, v39, v46;
    bool v9;
    uint128_t v10, v11, v12, v13, v14, v17, v28, v29, v40, v41, v42, v43, v44, v45, v51, v54, v57, v60,
        v67, v70, v71, v72, v73, v74, v75;
    struct s_141c1bef0_33 *v16;
    void *v18, *v19, *v33, *v34, *v35, *v38, *v64, *v65, *v66, *v69;
    struct s_141c1bef0_35 *v20;
    struct s_141c1bef0_34 *v21;
    uint8_t v22, v26;
    v256_t v23, v50, v53, v56, v59, v62;
    struct s_141c1bef0_37 *v25;
    struct s_141c1bef0_36 *v30;
    float v47, v48, v49, v52, v55, v58, v61;
    uint64_t local_220;
    uint32_t local_214;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[320];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = a1->f0x838_32;
    v2 = (struct s_141c1bef0_32 *)a6;
    v3 = (struct s_141c1c7f0_3 *)a5;
    *(v256_u *)&local_1f8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1f8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1f8[40] = 0xffff;
    *(v256_u *)&local_1f8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1f8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1f8[104] = 0xffff;
    *(v256_u *)&local_1f8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1f8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1f8[168] = 0xffff;
    *(v256_u *)&local_1f8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1f8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1f8[232] = 0xffff;
    *(v256_u *)&local_1f8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1f8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1f8[296] = 0xffff;
    if (__builtin_expect(!!((v1 >> 12) & 1), 0)) {
        if ((uint8_t)sub_143a2f350(a1, v3, local_1f8) == 0) {
            return 0;
        }
        v4 = a4;
    } else {
        v5 = sub_141c1c7f0(a1, a3, a4, v3, ((uint64_t)(local_1f8)), ((uint64_t)(v2)));
        if (__builtin_expect(!!((uint32_t)v5 != 2), 0)) {
            return v5;
        }
        v4 = a4;
    }
    v6 = v4;
    v7 = v6 * 80;
    v8 = (uint64_t)a1 + v7 + 3296;
    local_210 = v7;
    v9 = v3 == NULL;
    v10 = v_shuffle32x4(0, *(uint128_u *)(v9 ? v8 : ((v1 & 0x1000) == 0 ? v8 : (uint64_t)v3 + 32)), 4, 5, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v13) > 0.001f)), 0)) {
        v14 = *(uint128_u *)(((char *)(a3)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v14 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(rsqrtps(v13), v10);
    }
    v15 = *(uint32_u *)&local_1f8[32];
    v16 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v17 = *(uint128_t *)local_1f8;
    local_208 = v6;
    local_214 = v4;
    v18 = (void *)v16->f0x28_64;
    local_200 = (uint64_t)v16;
    v19 = ((char *)(v18)) + ((uint32_t)(uint16_t)v15 << 4);
    if (*(uint16_u *)(((char *)(v19)) + 8) != (uint16_t)(v15 >> 16)) {
        local_220 = 0;
        v20 = NULL;
    } else {
        v21 = ((struct s_141c1bef0_34 *)(*(ptr_u *)v19));
        if (v21 == NULL) {
            local_220 = 0;
            v20 = NULL;
        } else {
            v22 = v21->f0x154_8 & 1;
            local_220 = (uint64_t)v21;
            if (__builtin_expect(!!(v22 == 0), 1)) {
                v20 = NULL;
            } else {
                v20 = (struct s_141c1bef0_35 *)v21->f0x48_64;
            }
        }
    }
    local_a8 = v14;
    local_b8 = v17;
    sub_145908090(((struct s_1400095e0_35 *)(local_98)), &local_b8, &local_a8, v20);
    v23 = *(v256_u *)&local_98[16];
    *(v256_u *)(((char *)((void *)a2)) + 48) = *(v256_u *)local_98;
    *(v256_u *)(((char *)((void *)a2)) + 64) = v23;
    v24 = (uint32_t)a1->f0x838_16 & 2;
    if (((v24 == 0) | v9) == 0) {
        v25 = (struct s_141c1bef0_37 *)a5;
        v26 = (v25->f0xa9_8 & 4) == 0;
    } else {
        v26 = v24 >> 1;
    }
    v27 = local_220;
    v28 = v_shuffle32x4(v_fmul32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(((char *)(a3)) + 16)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (*(float_u *)(a1->f0x1d30_64 + (v26 != 0 ? (uint64_t)784 : 772)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
        return 0;
    }
    v30 = (struct s_141c1bef0_36 *)local_200;
    if (__builtin_expect(!!(!((v1 >> 12) & 1) && v20 != NULL && v27 != 0 && v20->f0x30_8 == 2 && (uint8_t)(v20->f0xfa_8 - 9) >= 3), 0)) {
        if ((uint8_t)sub_144dd09f0(v20->f0x9c_32) == 0) {
            v31 = local_208;
            if (__builtin_expect(!!((int32_t)local_214 < 1), 0)) {
                v32 = v14;
            } else {
                v34 = (void *)v30->f0x28_64;
                v33 = (void *)a1->f0x1cd0_64;
                v35 = ((char *)((void *)a1)) + local_210 + 3216;
                v36 = v31 + 1;
                v32 = v14;
                do {
                    v37 = *(uint32_u *)(((char *)(v33)) + ((uint64_t)*(uint32_u *)(((char *)(v35)) - 60) << 6) + 32);
                    v38 = ((char *)(v34)) + ((uint32_t)(uint16_t)v37 << 4);
                    if (*(uint16_u *)(((char *)(v38)) + 8) != (uint16_t)(v37 >> 16)) {
                        v39 = 0;
                    } else {
                        v39 = *(uint64_u *)v38;
                    }
                    if (v39 != v27) break;
                    v36 = v36 - 1;
                    v32 = *(uint128_t *)v35;
                    v35 = ((char *)(v35)) - 80;
                } while (v36 > 1);
            }
            v40 = v_shuffle32x4(v_fmul32x4((uint128_t)v32, (uint128_t)v32), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_shuffle32x4(v_fmul32x4(v_fmul32x4((uint128_t)v32, v14), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) >= 0.70710677f)) {
                return 0;
            }
        }
    }
    v46 = (uint64_t)a2 + 832;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) == 0), 0)) {
        v47 = -3.4028235e38f;
        v48 = 3.4028235e38f;
    } else {
        v49 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        v50 = *(v256_u *)local_1f8;
        *(v256_u *)(((char *)((void *)a2)) + 864) = *(v256_u *)&local_1f8[32];
        *(v256_u *)v46 = v50;
        v47 = f32_max_x86(v49, -3.4028235e38f);
        v48 = f32_min_x86(v49, 3.4028235e38f);
    }
    v51 = *(uint128_t *)&local_1f8[64];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v51, 0)) & 7) != 0) {
        v52 = as_f32((uint32_t)v_shuffle64x2(v51, v51, 1, 2));
        v53 = *(v256_u *)&local_1f8[64];
        *(v256_u *)(((char *)((void *)a2)) + 928) = *(v256_u *)&local_1f8[96];
        *(v256_u *)(((char *)((void *)a2)) + 896) = v53;
        v47 = f32_max_x86(v52, v47);
        v48 = f32_min_x86(v52, v48);
    }
    v54 = *(uint128_t *)&local_1f8[128];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v54, 0)) & 7) != 0) {
        v55 = as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 2));
        v56 = *(v256_u *)&local_1f8[128];
        *(v256_u *)(((char *)((void *)a2)) + 992) = *(v256_u *)&local_1f8[160];
        *(v256_u *)(((char *)((void *)a2)) + 960) = v56;
        v47 = f32_max_x86(v55, v47);
        v48 = f32_min_x86(v55, v48);
    }
    v57 = *(uint128_t *)&local_1f8[192];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v57, 0)) & 7) != 0) {
        v58 = as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2));
        v59 = *(v256_u *)&local_1f8[192];
        *(v256_u *)(((char *)((void *)a2)) + 1056) = *(v256_u *)&local_1f8[224];
        *(v256_u *)(((char *)((void *)a2)) + 1024) = v59;
        v47 = f32_max_x86(v58, v47);
        v48 = f32_min_x86(v58, v48);
    }
    v60 = *(uint128_t *)&local_1f8[256];
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v60, 0)) & 7) != 0) {
        v61 = as_f32((uint32_t)v_shuffle64x2(v60, v60, 1, 2));
        v62 = *(v256_u *)&local_1f8[256];
        *(v256_u *)(((char *)((void *)a2)) + 1120) = *(v256_u *)&local_1f8[288];
        *(v256_u *)(((char *)((void *)a2)) + 1088) = v62;
        v47 = f32_max_x86(v61, v47);
        v48 = f32_min_x86(v61, v48);
    }
    a2->f0x2f4_f32 = v47;
    v63 = *(uint32_u *)&local_1f8[96];
    a2->f0x2f8_f32 = v48;
    v64 = (void *)v30->f0x28_64;
    v65 = ((char *)(v64)) + ((uint32_t)(uint16_t)v63 << 4);
    if (*(uint16_u *)(((char *)(v65)) + 8) != (uint16_t)(v63 >> 16)) {
        v66 = (void *)v46;
    } else {
        v66 = (void *)(*(uint64_u *)v65 == 0 ? v46 : (uint64_t)a2 + 896);
    }
    v67 = *(uint128_t *)v66;
    v68 = *(uint32_u *)&local_1f8[160];
    v69 = ((char *)(v64)) + ((uint32_t)(uint16_t)v68 << 4);
    if (*(uint16_u *)(((char *)(v69)) + 8) == (uint16_t)(v68 >> 16)) {
        v46 = *(uint64_u *)v69 != 0 ? (uint64_t)a2 + 960 : v46;
    }
    v70 = v_fsub32x4(*(uint128_t *)v46, v67);
    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = rsqrtps(v73);
    v75 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v70);
    a2->f0x300_f32 = f32_fma(as_f32((uint32_t)as_u128(acosf(v_shuffle32x4(v75, v75, 2, 3, 4, 5)))), 57.295776f, -90.0f);
    a2->f0x480_8 = (a2->f0x480_8 & 0xbf) | ((v2->f0x380_8 << 3) & 0x40);
    a2->f0x324_32 = (uint32_t)*(uint16_u *)&local_1f8[30] & 0x1f;
    return 2;
}

void sub_141c1c5f0(struct class_146522430 *a1, struct s_141c1c5f0_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v7, *v12, *v14, *v16, *v26;
    int32_t v2;
    uint16_t v3, v24;
    struct class_14651c7e0 *v5;
    float v6, v9, v10;
    uint64_t v8, v11, v15, v25, v35;
    uint32_t v13, v28;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v27, v29, v30, v31, v32, v33, v34;

    v1 = (void *)a5;
    v2 = *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)a3 * 80 + 3236);
    v3 = a1->f0x1cee_16;
    if (((v2 < 0) | (v3 == 0)) != 0) {
        return;
    }
    v4 = (void *)a1->f0x1cd0_64;
    v5 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v6 = *(float_u *)(a1->f0x1d30_64 + 868);
    v7 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v8 = 0;
    v9 = 0.0f;
    v10 = 0.0f;
    v11 = 0;
    for (;;) {
        v12 = ((char *)(v4)) + v8;
        v13 = *(uint32_u *)(((char *)(v12)) + 32);
        v14 = ((char *)(v7)) + ((uint32_t)(uint16_t)v13 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v14)) + 8) == (uint16_t)(v13 >> 16) && *(uint64_u *)v14 != 0), 0)) {
            v15 = (((uint64_t)*(uint32_u *)(((char *)(v12)) + 12) << 32) | *(uint32_u *)(((char *)(v12)) + 28)) & v5->f0x10_64;
            if (v15 >= v5->f0x18_32) {
                v15 = 0;
            }
            v16 = ((char *)(v1)) + v8;
            v17 = *(uint128_t *)(((char *)(a4)) + 48);
            v18 = *(uint128_t *)(((char *)(a4)) + 96);
            v19 = *(uint32_u *)(((char *)(v16)) + 44);
            v20 = *(uint128_t *)(((char *)(a4)) + 64);
            v21 = *(uint32_u *)(((char *)(v16)) + 52);
            v22 = *(uint128_t *)(((char *)(a4)) + 80);
            v23 = *(uint32_u *)(((char *)(v16)) + 56);
            v24 = *(uint16_u *)(((char *)(v16)) + 62);
            v25 = v5->f0x1c_32 * v15;
            v26 = (void *)v5->f0x20_64;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v16)) + 60),   &v27);
            v28 = *(uint32_u *)(g_1465241e4 + ((int64_t)*(int32_u *)(((char *)(v26)) + v25 + 64) << 2));
            v29 = *(uint32_u *)(((char *)(v16)) + 48);
            v30 = (uint32_t)v27;
            __unknown("unlifted vcvtph2ps",   v24,   &v31);
            v32 = (uint32_t)v31;
            v33 = v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v18))), v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v18)))));
            v34 = v_shuffle64x2(v33, v33, 1, 2);
            if (v28 == 0x53c9d5f6) {
                v9 = as_f32((uint32_t)v34) + v9;
            }
            v10 = as_f32((uint32_t)v34) + v10;
        }
        v35 = v11 + 1;
        if (v35 >= v3) break;
        if (__builtin_expect(!!(v11 < (uint32_t)v2), 0)) {
            v8 = v8 + 64;
            v11 = v35;
        } else {
            break;
        }
    }
    if (v10 > 0.01f && v9 / v10 >= v6) {
        a2->f0x484_8 = a2->f0x484_8 | 1;
    }
    return;
}

int32_t sub_141c1c7f0(struct s_141c1c7f0_0 *a1, void *a2, int32_t a3, struct s_141c1c7f0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v7, *v8, *v26, *v42, *v58, *v67, *v69;
    uint128_t v3, v4, v6, v14, v18, v19, v20, v22, v23, v24, v27, v28, v29, v31, v32, v44, v45, v47, v48,
        v49, v50, v51, v52, v53, v62, v63, v66, v68, v70;
    struct s_141c1c7f0_32 *v5;
    struct s_141c1c7f0_33 *v9;
    bool v10;
    uint64_t v11, v25, v43, v59, v60, v61;
    uint32_t v12, v16, v17;
    float v13, v15, v30, v33, v34, v54, v55, v56, v57, v64, v65;
    v256_t v21, v39, v40, v41;
    uint8_t v35, v37, v38;
    struct s_141c1c7f0_34 *v36;
    int32_t v46;
    uint8_t local_373;
    uint8_t local_372;
    uint8_t local_371[9];
    uint8_t local_368[64];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[64];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[240];

    if (__builtin_expect(!!(a3 > 6), 0)) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)a3 * 80;
    v2 = ((char *)(v1)) + 3296;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), 0x3f800000)), 0, 0, 1, 6, 3);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        return 0;
    }
    v5 = (struct s_141c1c7f0_32 *)a1->f0x1d30_64;
    *(ptr_u *)&local_371[1] = a2;
    v6 = *(uint128_t *)(((char *)(v1)) + 3264);
    v7 = (void *)(((uint64_t)*(uint32_u *)(((char *)(v1)) + 3236) << 6) + a1->f0x1cd0_64);
    v8 = ((char *)(v7)) + 32;
    v9 = (struct s_141c1c7f0_33 *)sub_140aaaec0(*(uint32_u *)v8);
    v10 = v9 == NULL;
    if (v10) {
        v11 = 252;
    } else if (v9->f0x30_8 == 2) {
        v11 = 256;
    } else {
        v11 = 252;
    }
    v12 = *(uint32_u *)(((char *)((void *)v5)) + v11);
    if (a4 != NULL) {
        v13 = a4->f0x80_f32;
        if (v13 > 0.0f) {
            v12 = as_u32(v13);
        }
    }
    v14 = *(uint64_u *)v2;
    v15 = v5->f0xf8_f32;
    v16 = v5->f0x108_32;
    v17 = v5->f0x10c_32;
    v18 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (as_f32((uint32_t)v20) > 0.0f) {
        v14 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(rsqrtps(v20), v14);
    }
    v21 = *(v256_u *)v8;
    v22 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0), v6);
    *(v256_u *)local_368 = *(v256_u *)v7;
    *(v256_u *)&local_368[32] = v21;
    v23 = v_shuffle32x4(v6, *(uint128_u *)local_368, 0, 1, 2, 7);
    *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1d8[40] = 0xffff;
    *(v256_u *)&local_1d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1d8[104] = 0xffff;
    *(v256_u *)&local_1d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1d8[168] = 0xffff;
    *(v256_u *)&local_1d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1d8[232] = 0xffff;
    v24 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0), v22);
    local_1f8 = v22;
    *(uint128_t *)local_368 = v23;
    local_1e8 = v24;
    if ((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_1f8)), ((uint64_t)(&local_1e8)), v15, ((uint64_t)(local_1d8)), 4, 1, 0) != 0) {
        if ((uint8_t)sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_1d8)), 4, local_1d8, 0, 0) != 0) {
            if (!(*(float_u *)(((char *)(v1)) + 3272) + 0.4f > *(float_u *)&local_1d8[8])) {
                return 0;
            }
            v23 = v_shuffle32x4(v23, *(uint128_u *)local_1d8, 4, 5, 6, 3);
            *(uint128_t *)local_368 = v23;
        }
    }
    *(uint8_t *)local_371 = 0;
    v25 = a3;
    local_372 = 0;
    v26 = ((char *)((void *)a1)) + v25 * 40;
    v27 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v15 + v15;
    v31 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v4, rsqrtps(v29));
    *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1d8[40] = 0xffff;
    local_2d8 = v22;
    local_2f8 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_2e8 = v24;
    sub_141ce5f70(a1, ((char *)(v26)) + 2112, ((struct s_1400044d0_16 *)(local_1d8)), ((struct s_1400044d0_16 *)(local_368)), ((uint64_t)(&local_2d8)), ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2f8)), v30, v15, v12, ((uint64_t)(&local_372)), ((uint64_t)(local_371)));
    if (*(uint8_t *)local_371 != 0) {
        return 1;
    }
    *(v256_u *)&local_238[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_238[32] = 0xffffffff00000000;
    *(uint16_u *)&local_238[40] = 0xffff;
    local_373 = 0;
    local_308 = v22;
    local_328 = v31;
    local_318 = v24;
    sub_141ce5f70(a1, ((char *)(v26)) + 2392, ((struct s_1400044d0_16 *)(local_238)), ((struct s_1400044d0_16 *)(local_368)), ((uint64_t)(&local_308)), ((uint64_t)(&local_318)), ((uint64_t)(&local_328)), v30, v15, v12, ((uint64_t)(&local_373)), ((uint64_t)(local_371)));
    if (*(uint8_t *)local_371 != 0) {
        return 1;
    }
    local_258 = *(uint128_t *)(*(uint64_u *)&local_371[1] + 48);
    sub_141b702c0(((struct s_140014c20_0 *)(&local_248)), ((struct s_1400016d0_33 *)(a1->f0x828_64)), &local_258);
    v32 = v_fsub32x4(v23, local_248);
    if ((a1->f0x1d61_8 & 0x82) == 0) {
        v33 = *(float_u *)(a1->f0x1d30_64 + 848);
        v34 = as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2));
        v35 = v33 > v34;
        if (!v10 && v33 > v34) {
            v35 = v9->f0x30_8 != 3;
        }
    } else {
        v35 = 0;
    }
    v36 = (struct s_141c1c7f0_34 *)a5;
    v37 = local_372;
    v38 = local_373;
    if (v37 != 1) {
        if (v38 == 0) {
            return 0;
        }
    } else if (v38 != 0) {
        v39 = *(v256_u *)local_368;
        *(v256_u *)(((char *)((void *)v36)) + 32) = *(v256_u *)&local_368[32];
        *(v256_u *)v36 = v39;
        v40 = *(v256_u *)&local_1d8[32];
        *(v256_u *)(((char *)((void *)v36)) + 64) = *(v256_u *)local_1d8;
        *(v256_u *)(((char *)((void *)v36)) + 96) = v40;
        v41 = *(v256_u *)&local_238[32];
        *(v256_u *)(((char *)((void *)v36)) + 128) = *(v256_u *)local_238;
        *(v256_u *)(((char *)((void *)v36)) + 160) = v41;
        *(v256_u *)(((char *)((void *)v36)) + 192) = v256(0, 0, 0, 0);
        v36->f0xe0_64 = 0xffffffff00000000;
        v36->f0xe8_64 = 0xffff;
        *(v256_u *)(((char *)((void *)v36)) + 256) = v256(0, 0, 0, 0);
        v36->f0x120_64 = 0xffffffff00000000;
        v36->f0x128_64 = 0xffff;
        local_278 = v24;
        local_288 = v22;
        local_268 = v31;
        if ((uint8_t)sub_145ef6e20(a1, ((struct s_1400044d0_16 *)(local_368)), &local_288, &local_278, ((uint64_t)(&local_268)), v15, v12, v35, ((uint64_t)(v36))) != 0) goto L_141c1ced5;
    }
    local_2b8 = v22;
    local_2a8 = v24;
    local_298 = v31;
    if ((uint8_t)sub_143a2f8d0(a1, ((struct s_14003aff0_32 *)(v7)), local_1d8, local_238, ((uint64_t)(local_368)), ((uint64_t)(&local_2b8)), ((uint64_t)(&local_2a8)), ((uint64_t)(&local_298)), v15, v12, v35, v37, ((uint64_t)(v36))) == 0) {
        return 0;
    }
L_141c1ced5:
    local_2c8 = v32;
    if ((uint8_t)sub_145d9be00(a1, ((struct s_145908ca0_3 *)(a4)), ((struct s_1400044d0_16 *)(&local_2c8)), 0) == 0) {
        return 2;
    }
    v42 = *(ptr_u *)&local_371[1];
    v43 = a6 + 896;
    v44 = *(uint128_t *)v36;
    *(uint8_t *)v43 = *(uint8_t *)v43 | 8;
    v45 = *(uint128_t *)(((char *)(v42)) + 48);
    v46 = a1->f0x1ba0_32;
    v47 = v_fsub32x4(v44, v45);
    v48 = v_fmul32x4(v47, v47);
    v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = rsqrtps(v50);
    v52 = v_fsub32x4(*(uint128_t *)v7, v45);
    v53 = v_fmul32x4(v52, v52);
    v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
    v55 = as_f32(rsqrtss(as_u32(v54)));
    v56 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50));
    v57 = f32_max_x86(v56 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v54) & as_u32(f32_fma(f32_fma(-0.5f, v55 * v55 * v54, 0.5f), v55, v55) * v54)), 0.0f);
    if (v46 != 0) {
        v58 = (void *)a1->f0x1cd0_64;
        v59 = ((int64_t)v46 << 4) + ((int64_t)v46 << 6);
        v60 = 0;
        do {
            v61 = v60 + 80;
            v62 = v_fsub32x4(*(uint128_t *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)(((char *)((void *)a1)) + v60 + 3236) << 6)), v45);
            v63 = v_fmul32x4(v62, v62);
            v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
            v65 = as_f32(rsqrtss(as_u32(v64)));
            v57 = f32_max_x86(f32_max_x86(v56 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v64) & as_u32(f32_fma(f32_fma(-0.5f, v65 * v65 * v64, 0.5f), v65, v65) * v64)), 0.0f), v57);
            v60 = v61;
        } while (v59 != v60);
    }
    v66 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0), v14);
    *(uint128_t *)v36 = v_shuffle32x4(v_fadd32x4(v66, v44), v44, 0, 1, 2, 7);
    v67 = ((char *)((void *)v36)) + 64;
    v68 = *(uint128_t *)v67;
    v69 = ((char *)((void *)v36)) + 128;
    v70 = *(uint128_t *)v69;
    *(uint128_t *)v67 = v_shuffle32x4(v_fadd32x4(v68, v66), v68, 0, 1, 2, 7);
    *(uint128_t *)v69 = v_shuffle32x4(v_fadd32x4(v70, v66), v70, 0, 1, 2, 7);
    return 2;
}

float sub_141c1d090(struct s_14038d8d0_0 *a1, uint32_t a2, float a3)
{
    float v1;

    v1 = as_f32((uint32_t)sub_140ab8580(a1, a2));
    return as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(0x3f800000, as_u32(1.0f / v1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) * a3;
}

void sub_141c1d0e0(struct s_141c1d0e0_0 *a1, void *a2, struct s_141c1d0e0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_141c1d0e0_33 *v1;
    uint128_t v2, v3, v8, v10, v11, v14, v15, v25, v26, v27, v28, v29, v30, v31, v32, v33, v38, v40;
    float v4, v5, v7, v16, v17, v18, v21;
    struct s_141c1d0e0_34 *v6;
    void *v9, *v22, *v24, *v39;
    uint32_t v12, v13, v34;
    int32_t v19, v23;
    uint8_t v20;
    uint64_t v35, v36, v37, v41;
    uint8_t local_30a;
    uint8_t local_309;
    uint8_t local_308[37];
    uint8_t local_2d8[16];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_250[20];
    uint8_t local_238[286];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_141c1d0e0_33 *)a1->f0x828_64;
    if (v1 == NULL) {
        v2 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    } else {
        v3 = *(uint128_t *)a4;
        v4 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
        v5 = v4 + 0.25f;
        v6 = (struct s_141c1d0e0_34 *)sub_144e63d10(v1->f0x9c_32);
        v7 = a3->f0x38_f32 - *(float_u *)(v6->f0x928_64 + 40);
        v8 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
        v9 = ((char *)((void *)a3)) + 48;
        v10 = v_shuffle32x4(v8, *(uint128_u *)v9, 4, 5, 2, 3);
        v11 = v_shuffle32x4(v8, v3, 4, 5, 2, 3);
        if (__builtin_expect(!!(*(int32_u *)&g_1491aced8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1491aced8);
            if (*(uint32_u *)&g_1491aced8 == -1) {
                ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1491acea0))->ctor(0x9a1a0856);
                *(ptr_u *)&g_1491acea0 = (void *)&g_1465b5c40;
                *(uint32_u *)&g_1491aced0 = 200;
                *(uint8_t *)&g_1491aced4 = 0;
                v12 = *(uint32_u *)&g_1491aceac;
                if ((*(uint64_u *)&g_1491acec0 | *(uint64_u *)&g_1491aceb0) == 0) {
                    v13 = *(uint32_u *)&g_1491acea8;
                } else {
                    v13 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1491acec8))(&g_1491aceb0);
                }
                *(uint32_u *)&g_1491aced0 = (uint32_t)sub_1451cce80(v13 + v12, 200);
                atexit(sub_143a2ef40);
                sub_1455db934(&g_1491aced8);
            }
        }
        v14 = v_fsub32x4(v11, v10);
        v15 = v_fmul32x4(v14, v14);
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = f32_max_x86(1.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * v16, 0.5f), v17, v17) * v16))) * 16.0f;
        v19 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v18);
        if (*(int32_u *)&g_1491aced0 >= v19) {
            *(uint64_u *)local_238 = 0;
            v20 = *(uint8_t *)&g_14abc3b78;
            *(uint64_u *)&local_308[16] = 0;
            v21 = v4 + 1.25f - f32_min_x86(v7, v5);
            *(uint128_t *)&local_238[16] = 0;
            *(uint128_u *)&local_238[26] = 0;
            *(uint64_u *)&local_238[64] = 0x3f800000;
            *(uint8_t *)&local_238[47] = 0;
            *(uint64_u *)&local_238[72] = 0;
            *(uint64_u *)&local_238[88] = 0;
            *(uint64_u *)&local_238[80] = 0x3f80000000000000;
            *(uint64_u *)&local_238[96] = 0;
            *(uint64_u *)&local_238[104] = 0x3f800000;
            *(uint128_t *)&local_238[112] = 0;
            *(uint64_u *)&local_238[128] = 0x3f800000;
            *(uint64_u *)&local_238[136] = 0;
            *(uint64_u *)&local_238[152] = 0;
            *(uint64_u *)&local_238[144] = 0x3f80000000000000;
            *(uint64_u *)&local_238[160] = 0;
            *(uint64_u *)&local_238[168] = 0x3f800000;
            *(uint128_t *)&local_238[176] = 0;
            *(uint64_u *)&local_238[192] = 0x3f800000;
            *(uint64_u *)&local_238[200] = 0;
            *(uint64_u *)&local_238[208] = 0x3f80000000000000;
            *(uint64_u *)&local_238[216] = 0;
            *(uint64_u *)&local_238[224] = 0;
            *(uint64_u *)&local_238[232] = 0x3f800000;
            *(uint128_t *)local_308 = 0;
            *(uint32_u *)&local_308[24] = 0xffffffff;
            *(uint16_u *)&local_308[28] = v19;
            *(uint16_u *)&local_308[30] = 0;
            *(uint32_u *)&local_308[32] = 0;
            *(uint128_t *)&local_238[240] = 0;
            *(uint8_t *)&local_238[256] = 0;
            *(uint128_u *)&local_238[260] = 0;
            *(uint32_u *)&local_238[276] = 0;
            *(uint32_u *)&local_238[280] = 8;
            *(uint16_u *)&local_238[284] = 0;
            *(uint8_t *)&local_238[46] = 11;
            *(uint8_t *)&local_308[36] = 0;
            if (v20 == 1) {
                *(uint16_u *)&local_308[28] = (uint16_t)v19 < 1024 ? v19 : 1024;
            }
            v22 = (void *)a6;
            local_d8 = v11;
            local_e8 = v10;
            sub_145925590(a1, ((struct s_140005a50_0 *)(&local_e8)), ((struct s_140005a50_0 *)(&local_d8)), v21, ((uint64_t)(local_308)), ((uint64_t)(local_238)));
            sub_140ab4810(local_238, ((struct s_14031f560_33 *)(local_250)));
            v23 = *(uint32_u *)&local_250[16];
            if (v23 < 1) {
                v24 = (void *)a5;
                *(uint8_t *)v22 = 0;
                *(uint128_t *)a2 = *(uint128_t *)v24;
            } else {
                *(uint32_u *)&local_2d8[4] = 0;
                *(uint64_u *)&local_2d8[8] = sub_144d9c140(16, ((int64_t)v23 << 4) + ((int64_t)v23 << 5));
                *(uint32_u *)local_2d8 = v23;
                sub_1419edc80(((struct s_1419ed290_2 *)(local_250)), ((struct s_1400095e0_32 *)(local_2d8)));
                v25 = *(uint128_t *)v9;
                local_2b8 = 0;
                local_118 = v3;
                v26 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v25, 4, 5, 2, 3);
                local_108 = v26;
                local_f8 = (uint64_t)v_fsub32x4(v3, v25);
                sub_145802710(a1, ((uint64_t)(&local_2c8)), ((struct s_140001830_35 *)(local_250)), ((struct s_1400095e0_32 *)(local_2d8)), ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), v21, ((uint64_t)(&local_2b8)));
                v27 = v_fsub32x4(local_2c8, v26);
                v28 = v_fmul32x4(v27, v27);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) >= 0.09f) {
                    v29 = v_shuffle32x4(v28, 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = rsqrtps(v31);
                    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v27);
                    if (-0.5f > as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2))) {
                        *(uint128_t *)a2 = v26;
                        *(uint8_t *)v22 = 1;
                        goto L_b16;
                    }
                    v34 = *(uint32_u *)&local_2d8[4];
                    if (v34 != 0) {
                        v36 = *(uint64_u *)&local_2d8[8] + 32;
                        v35 = (uint64_t)v34 * 48 - 48;
                        v37 = 0;
                        for (;;) {
                            v38 = local_2c8;
                            local_268 = v3;
                            local_288 = v26;
                            local_278 = v38;
                            v39 = (void *)(v36 + v37);
                            local_298 = *(uint128_t *)v39;
                            local_2a8 = *(uint128_t *)(((char *)(v39)) - 16);
                            sub_145d9c1d0(a2, &local_309, &local_30a, &local_2a8, ((uint64_t)(&local_298)), ((uint64_t)(&local_288)), ((uint64_t)(&local_278)), ((uint64_t)(&local_268)));
                            if (local_30a == 1) {
                                *(uint8_t *)v22 = 1;
                                goto L_b16;
                            }
                            if (local_309 != 1) break;
                            if (v35 == v37) break;
                            v37 = v37 + 48;
                        }
                    }
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_2b8)) & 7) != 0) {
                    v40 = local_2b8;
                    *(uint8_t *)v22 = 1;
                } else {
                    *(uint8_t *)v22 = 0;
                    v40 = local_2c8;
                }
                *(uint128_t *)a2 = v40;
            L_b16:
                v41 = *(uint64_u *)&local_2d8[8];
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_308)));
            return;
        }
        v2 = *(uint128_t *)v9;
    }
    *(uint128_t *)a2 = v2;
    return;
}

int32_t sub_141c1d770(float a1)
{
    if (__builtin_expect(!!(*(float_u *)&g_149aa32c4 >= a1), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(*(float_u *)&g_149aa32c8 >= a1), 0)) {
        return 2;
    }
    if (*(float_u *)&g_149aa32cc >= a1) {
        return 3;
    }
    return 4;
}

int32_t sub_141c1d7c0(struct s_141c1d7c0_0 *a1)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if (sub_1451cada0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = sub_140704870(((struct s_1400016d0_33 *)(a1)), 1, 0);
    v2 = sub_140704870(((struct s_1400016d0_33 *)(a1)), 0, 0);
    if ((uint8_t)v2 != 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_140e07e90(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
    }
    return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)v3);
}

uint64_t sub_141c1d830(uint128_t a1, uint128_t a2)
{
    int32_t v1;

    v1 = v_fcmp_uge32x4(0x3f800000, a1) & v_fcmp_uge32x4(insert128(a2, as_u32(as_f32((uint32_t)a2) - as_f32((uint32_t)a1)), 0, 32), 0x3e4ccccd);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_141c1d860(void *a1, struct s_141c1d860_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v4, v5, v6, v7, v20, v21;
    uint64_t v2;
    struct s_141c1d860_32 *v3;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v24, v25, v26, v27, v28;
    struct s_141c1d860_33 *v19;
    void *v22;
    struct s_14026db50_1 *v23;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v4 = v1;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                local_58 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                v4 = v1;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    v4 = v1;
                } else if (v3->f0x0_64 == 0) {
                    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    v4 = v1;
                } else {
                    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    sub_1417b1710(v1, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_58)), &local_48);
                    v7 = a2->f0x328_32;
                    v2 = v7 & 0x1ffff;
                    v4 = v7;
                }
            }
        }
    } else {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v4 = v1;
    }
    v8 = v_fsub32x4(local_58, *(uint128_u *)a4);
    v9 = v_fmul32x4(v8, v8);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    if ((uint32_t)v2 == 0x1ffff) {
        v14 = 0;
        v15 = *(uint128_t *)a3;
        v16 = v_fmul32x4(v15, v13);
        v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0), 4, 5, 2, 3);
        *(uint128_t *)a1 = v_fsub32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 4), v14);
        return;
    }
    v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v19 == NULL) {
        v14 = 0;
        v15 = *(uint128_t *)a3;
        v16 = v_fmul32x4(v15, v13);
        v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0), 4, 5, 2, 3);
        *(uint128_t *)a1 = v_fsub32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 4), v14);
        return;
    }
    v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
    if (((v20 >> 17) & 0x3ff) != v4 >> 22) {
        v14 = 0;
        v15 = *(uint128_t *)a3;
        v16 = v_fmul32x4(v15, v13);
        v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0), 4, 5, 2, 3);
        *(uint128_t *)a1 = v_fsub32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 4), v14);
        return;
    }
    v21 = v19->f0x30_32;
    if (__builtin_expect(!!((v20 & v21) != v21), 1)) {
        v14 = 0;
    } else {
        v22 = (void *)v19->f0x0_64;
        if (v22 == NULL) {
            v14 = 0;
        } else {
            v23 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v22)) + (uint32_t)v2 * v19->f0x8_32 + 56)));
            if (v23 == NULL) {
                v14 = 0;
            } else {
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v24);
                sub_14026db50(&local_48, v23, (uint32_t)(uint16_t)v24 | 0x10000);
                v25 = local_48;
                v26 = v_fmul32x4(v25, v13);
                v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_shuffle32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0), 4, 5, 2, 3);
                v14 = v_shuffle32x4(v28, v28, 0, 2, 4, 4);
            }
        }
    }
    v15 = *(uint128_t *)a3;
    v16 = v_fmul32x4(v15, v13);
    v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0), 4, 5, 2, 3);
    *(uint128_t *)a1 = v_fsub32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 4), v14);
    return;
}

int32_t sub_141c1da90(struct s_141c1da90_0 *a1, struct s_141c1da90_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v4, v5, v7, v13, v20, v22;
    uint32_t v2, v3, v6, v8, v9, v10, v11, v12, v14, v16, v17, v18, v19, v21, v23;
    struct s_141c1da90_32 *v15;
    uint8_t local_7a8[48];
    uint8_t local_774[1844];

    v1 = ((uint64_t)(sub_141c1df40(((struct s_140a7bac0_0 *)(a2->f0x90_64)))));
    *(uint64_u *)local_774 = 15;
    *(uint32_u *)&local_774[68] = 0;
    *(uint64_u *)&local_774[72] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[80] = 0;
    *(uint64_u *)&local_774[88] = 0xf00000000;
    *(uint32_u *)&local_774[96] = 0;
    *(uint32_u *)&local_774[160] = 0;
    *(uint64_u *)&local_774[164] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[172] = 0;
    *(uint64_u *)&local_774[180] = 0xf00000000;
    *(uint32_u *)&local_774[188] = 0;
    *(uint32_u *)&local_774[252] = 0;
    *(uint64_u *)&local_774[256] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[264] = 0;
    *(uint64_u *)&local_774[272] = 0xf00000000;
    *(uint32_u *)&local_774[280] = 0;
    *(uint32_u *)&local_774[344] = 0;
    *(uint64_u *)&local_774[356] = 0;
    *(uint64_u *)&local_774[348] = 0xffffffffffffffff;
    *(uint32_u *)&local_774[364] = 0;
    *(uint32_u *)&local_774[372] = 0;
    *(uint32_u *)&local_774[368] = 15;
    *(uint32_u *)&local_774[436] = 0;
    *(uint64_u *)&local_774[440] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[448] = 0;
    *(uint64_u *)&local_774[456] = 0xf00000000;
    *(uint32_u *)&local_774[464] = 0;
    *(uint32_u *)&local_774[528] = 0;
    *(uint64_u *)&local_774[532] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[540] = 0;
    *(uint32_u *)&local_774[548] = 0;
    *(uint64_u *)&local_774[552] = 15;
    *(uint32_u *)&local_774[620] = 0;
    *(uint64_u *)&local_774[624] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[632] = 0;
    *(uint32_u *)&local_774[640] = 0;
    *(uint64_u *)&local_774[644] = 15;
    *(uint32_u *)&local_774[712] = 0;
    *(uint64_u *)&local_774[716] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[724] = 0;
    *(uint32_u *)&local_774[732] = 0;
    *(uint32_u *)&local_774[736] = 15;
    *(uint32_u *)&local_774[740] = 0;
    *(uint32_u *)&local_774[804] = 0;
    *(uint64_u *)&local_774[808] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[816] = 0;
    *(uint64_u *)&local_774[824] = 0xf00000000;
    *(uint32_u *)&local_774[832] = 0;
    *(uint32_u *)&local_774[896] = 0;
    *(uint64_u *)&local_774[900] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[908] = 0;
    *(uint32_u *)&local_774[916] = 0;
    *(uint64_u *)&local_774[920] = 15;
    *(uint32_u *)&local_774[988] = 0;
    *(uint64_u *)&local_774[992] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[1000] = 0;
    *(uint32_u *)&local_774[1008] = 0;
    *(uint64_u *)&local_774[1012] = 15;
    v2 = *(uint32_u *)&g_149aa398c;
    *(uint32_u *)&local_774[1080] = 0;
    *(uint64_u *)&local_774[1084] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[1092] = 0;
    *(uint32_u *)&local_774[1100] = 0;
    *(uint32_u *)&local_774[1108] = 0;
    *(uint32_u *)&local_774[1104] = 15;
    *(uint32_u *)&local_774[1172] = 0;
    *(uint64_u *)&local_774[1176] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[1184] = 0;
    *(uint32_u *)&local_774[1192] = 0;
    *(uint32_u *)&local_774[1200] = 0;
    *(uint32_u *)&local_774[1196] = 15;
    *(uint32_u *)&local_774[1264] = 0;
    *(uint64_u *)&local_774[1268] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[1276] = 0;
    *(uint32_u *)&local_774[1284] = 0;
    *(uint32_u *)&local_774[1292] = 0;
    *(uint32_u *)&local_774[1288] = 15;
    *(uint32_u *)&local_774[1356] = 0;
    *(uint64_u *)&local_774[1360] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[1368] = 0;
    *(uint32_u *)&local_774[1376] = 0;
    *(uint32_u *)&local_774[1380] = 15;
    *(uint32_u *)&local_774[1384] = 0;
    *(uint32_u *)&local_774[1448] = 0;
    *(uint64_u *)&local_774[1452] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[1460] = 0;
    *(uint32_u *)&local_774[1468] = 0;
    *(uint32_u *)&local_774[1476] = 0;
    *(uint32_u *)&local_774[1472] = 15;
    *(uint32_u *)&local_774[1540] = 0;
    *(uint64_u *)&local_774[1544] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[1552] = 0;
    *(uint32_u *)&local_774[1560] = 0;
    *(uint32_u *)&local_774[1568] = 0;
    *(uint32_u *)&local_774[1564] = 15;
    *(uint32_u *)&local_774[1632] = 0;
    *(uint64_u *)&local_774[1636] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[1644] = 0;
    *(uint32_u *)&local_774[1652] = 0;
    *(uint32_u *)&local_774[1660] = 0;
    *(uint32_u *)&local_774[1656] = 15;
    *(uint32_u *)&local_774[1724] = 0;
    *(uint64_u *)&local_774[1728] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[1736] = 0;
    *(uint32_u *)&local_774[1744] = 0;
    *(uint32_u *)&local_774[1752] = 0;
    *(uint32_u *)&local_774[1748] = 15;
    *(uint32_u *)&local_774[1816] = 0;
    *(uint64_u *)&local_774[1820] = 0xffffffffffffffff;
    *(uint64_u *)&local_774[1828] = 0;
    *(uint32_u *)&local_774[1836] = 0;
    *(uint32_u *)&local_774[1840] = v2;
    sub_141c1e060(((struct s_141c1e060_0 *)(local_774)), a2, a3, a4);
    if (__builtin_expect(!!(*(uint32_u *)&g_149aa398c == 0), 0)) {
        v3 = 0xffffffff;
    } else {
        *(uint64_u *)&local_7a8[32] = v1;
        *(ptr_u *)&local_7a8[40] = a2;
        v4 = (uint64_t)local_774;
        v5 = 32;
        v6 = 0xffffffff;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(v4 + 72);
            if (v8 == -1) goto continue_b3;
            v9 = *(uint32_u *)(*(uint64_u *)&g_149aa3990 + v5);
            if (v6 != -1) {
                v10 = *(uint32_u *)(*(uint64_u *)&local_7a8[32] + 116);
                if (__builtin_expect(!!((a1->f0x371_8 & 8) == 0), 0)) {
                    if (v6 == v10 || ((v6 == 0) | (v9 != v10)) != 0) goto continue_b3;
                    v11 = *(uint32_u *)(v4 + 80);
                    if ((v11 >> 11) & 1) goto continue_b3;
                    v12 = v11;
                    v13 = (uint64_t)local_7a8 + v7 * 92 + 132;
                    v14 = v12 | 0x20;
                    v15 = ((struct s_14013ffb0_0 *)(*(ptr_u *)&local_7a8[32]));
                    goto L_b9;
                }
                v16 = v10;
                v15 = ((struct s_14013ffb0_0 *)(*(ptr_u *)&local_7a8[32]));
            } else {
                v15 = ((struct s_14013ffb0_0 *)(*(ptr_u *)&local_7a8[32]));
                v16 = v15->f0x74_32;
            }
            v13 = v4 + 80;
            v17 = *(uint32_u *)v13;
            if (v9 == v16) {
                v18 = v17;
                v14 = v18 | 0x20;
                v15 = ((struct s_14013ffb0_0 *)(*(ptr_u *)&local_7a8[32]));
            } else {
                v14 = v17 & 0xffffffdf;
            }
        L_b9:
            *(uint32_u *)v13 = v14;
            sub_141c1e320(((struct s_141c1e320_0 *)(v15)), v9);
            if (a1->f0xa0_32 != v8) {
                a1->f0xa0_32 = v8;
            }
            a1->f0x370_32 = v14;
            a1->f0x378_32 = *(uint32_u *)(v4 + 88);
            if (v9 == -1) {
                v6 = 0xffffffff;
            } else {
                sub_141c1df60(((struct s_141c1df60_0 *)(a1)), ((struct s_141c1df60_1 *)(v4)));
                v6 = v9;
            }
        continue_b3:
            v19 = *(uint32_u *)&g_149aa398c;
            v7 = v7 + 1;
            v4 = v4 + 92;
            v5 = v5 + 224;
        } while (v7 < v19);
        if (v19 != 0) {
            v20 = (uint64_t)v19 * 92;
            v21 = a1->f0x370_32;
            v22 = 0;
            do {
                v23 = v21 | *(uint32_u *)(local_7a8 + v22 + 136);
                v22 = v22 + 92;
                v21 = v23;
            } while (v20 != v22);
            a1->f0x370_32 = v23;
        }
        if (v6 == -1) {
            return 0xffffffff;
        }
        if (__builtin_expect(!!((uint8_t)sub_14590dc70(((struct s_1400016d0_33 *)(sub_144e6ea00(((struct s_14004dc20_0 *)(*(uint64_u *)&local_7a8[40])), 0)))) != 0 && *(uint8_t *)(*(uint64_u *)&g_149aa3990 + (uint64_t)a1->f0xa0_32 * 224 + 57) != 1), 0)) {
            v3 = 0xffffffff;
        } else {
            v3 = v6;
        }
    }
    return v3;
}

void *sub_141c1df40(struct s_141c1df40_0 *a1)
{
    if (__builtin_expect(!!(a1 == NULL || a1->f0x28_32 != 1), 0)) {
        a1 = NULL;
    }
    return (void *)a1;
}

void sub_141c1df60(struct s_141c1df60_0 *a1, struct s_141c1df60_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = a2->f0x8_32;
    if (a1->f0x1b8_32 != v1) {
        a1->f0x1b8_32 = v1;
    }
    v2 = a2->f0xc_32;
    if (a1->f0x1d0_32 != v2) {
        a1->f0x1d0_32 = v2;
    }
    v3 = a2->f0x10_32;
    if (a1->f0x1e8_32 != v3) {
        a1->f0x1e8_32 = v3;
    }
    v4 = a2->f0x14_32;
    if (a1->f0x200_32 != v4) {
        a1->f0x200_32 = v4;
    }
    v5 = a2->f0x18_32;
    if (a1->f0x218_32 != v5) {
        a1->f0x218_32 = v5;
    }
    v6 = a2->f0x1c_32;
    if (a1->f0x230_32 != v6) {
        a1->f0x230_32 = v6;
    }
    v7 = a2->f0x20_32;
    if (a1->f0x248_32 != v7) {
        a1->f0x248_32 = v7;
    }
    v8 = a2->f0x24_32;
    if (a1->f0x260_32 != v8) {
        a1->f0x260_32 = v8;
    }
    v9 = a2->f0x28_32;
    if (a1->f0x278_32 != v9) {
        a1->f0x278_32 = v9;
    }
    v10 = a2->f0x2c_32;
    if (a1->f0x290_32 != v10) {
        a1->f0x290_32 = v10;
    }
    v11 = a2->f0x30_32;
    if (a1->f0x2a8_32 != v11) {
        a1->f0x2a8_32 = v11;
    }
    v12 = a2->f0x34_32;
    if (a1->f0x2c0_32 != v12) {
        a1->f0x2c0_32 = v12;
    }
    v13 = a2->f0x38_32;
    if (a1->f0x2d8_32 != v13) {
        a1->f0x2d8_32 = v13;
    }
    v14 = a2->f0x3c_32;
    if (a1->f0x2f0_32 != v14) {
        a1->f0x2f0_32 = v14;
    }
    v15 = a2->f0x40_32;
    if (a1->f0x308_32 != v15) {
        a1->f0x308_32 = v15;
    }
    return;
}

void sub_141c1e060(struct s_141c1e060_0 *a1, struct s_141c1e060_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_141c1e060_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v10, v11, v13, v15, v16;
    struct s_141c1e060_0 *v6;
    void *v7, *v8, *v12, *v14;
    struct class_146600350 *v9;
    uint16_t v17;
    uint8_t local_64[12];

    v1 = (struct s_141c1e060_32 *)sub_141c1df40(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    v2 = *(uint32_u *)&g_149aa398c;
    *(uint64_u *)&local_64[4] = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = a1;
        do {
            v7 = (void *)(*(uint64_u *)&g_149aa3990 + v5);
            v8 = ((char *)(v7)) + 32;
            v1->f0x70_32 = *(uint32_u *)v8;
            v1->f0x68_64 = *(uint64_u *)(((char *)(v7)) + 24);
            if ((uint8_t)sub_141c1e2c0(a1, *(uint32_u *)v8, (uint32_t)v4) != 0) goto continue_b6;
            v6->f0x44_32 = 0;
            *(uint64_u *)&v6->f0x48_32 = 0xffffffffffffffff;
            *(uint64_u *)(((char *)((void *)v6)) + 80) = 0;
            v6->f0x58_32 = 0;
            v9 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v7)) + 16)));
            if (v9 != NULL) {
                if ((uint8_t)sub_14519fae0(v9, ((struct s_1400704c0_1 *)(a2))) == 0) goto continue_b6;
            }
            sub_141c1e320(((struct s_141c1e320_0 *)(v1)), *(uint32_u *)v8);
            sub_141c1e400(((struct s_141c1e400_0 *)(v6)), a2, ((struct s_141c1e400_2 *)(v7)));
            v10 = sub_141c1eac0(((struct s_141c1eac0_0 *)(v7)), ((struct s_141c1eac0_1 *)(v1)), ((struct s_1400704c0_1 *)(a2)), v6);
            sub_141c1e280(local_64, v1, a2, v7);
            v6->f0x30_32 = *(uint32_u *)local_64;
            sub_141c1e390(((struct s_140f31c80_36 *)(v6)), ((uint8_t)(a2)), v7);
            if ((uint8_t)v10 == 0) goto continue_b6;
            if (__builtin_expect(!!((uint8_t)sub_141c1ea30(v6, ((struct s_140065f80_16 *)(a2)), ((struct s_140014c20_0 *)(v7))) != 0), 1)) {
                v6->f0x48_32 = v4;
                v6->f0x4c_32 = *(uint32_u *)v8;
            }
        continue_b6:
            v4 = v4 + 1;
            v5 = v5 + 224;
            v6 = ((struct s_141c1e060_0 *)(((char *)((void *)v6)) + 92));
        } while (*(uint64_u *)&local_64[4] != v4);
        v11 = *(uint64_u *)&local_64[4] * 224;
        v12 = ((char *)((void *)a1)) + 68;
        v13 = 0;
        v3 = 0;
        do {
            v14 = ((char *)(v12)) + 4;
            if (*(uint32_u *)v14 == -1) goto continue_b11;
            v15 = *(uint64_u *)&g_149aa3990 + v13 + 32;
            v16 = sub_141c1fa00(*(uint32_u *)v15, ((struct s_141c1fa00_1 *)(v1)));
            if ((uint8_t)v16 == 0) {
                *(uint32_u *)v12 = 0;
                *(uint64_u *)v14 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v14)) + 8) = 0;
                *(uint32_u *)(((char *)(v12)) + 20) = 0;
            } else {
                v3 = v3 | ((uint32_t)1 << ((uint32_t)((v16 & 0xffffffffffffff00) | *(uint8_t *)v15) & 0x1f));
            }
        continue_b11:
            v13 = v13 + 224;
            v12 = ((char *)(v12)) + 92;
        } while (v11 != v13);
        a4 = __clobbered_r9;
    }
    if (__builtin_expect(!!(((uint8_t)~v3 & 0x18) != 0), 0)) {
        if ((uint16_t)(v3 & 0x60) != 96 && (uint16_t)(v3 & 6) != 6) {
            return;
        }
    }
    v17 = (uint8_t)sub_1459125c0(((struct s_1459125c0_0 *)(v1)), __noarg, __noarg, a4) != 0 ? (uint32_t)42 : 84;
    sub_14590e210(a1, v17); return;
}

void sub_141c1e280(void *a1, void *a2, struct s_1415b8d80_1 *a3, void *a4)
{
    struct s_141c1e280_32 *v1;
    uint32_t v2;

    v1 = (struct s_141c1e280_32 *)sub_1415b8d00(a3, ((struct s_1415b8d00_1 *)(((char *)(a4)) + 72)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint64_u *)a2 = v1->f0x18_64;
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

int8_t sub_141c1e2c0(void *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v5;
    void *v3, *v4;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = a3;
        v3 = (void *)(*(uint64_u *)&g_149aa3990 + 32);
        v4 = ((char *)(a1)) + 72;
        v5 = 1;
        v1 = 1;
        for (;;) {
            if (*(uint32_u *)v3 == a2 && *(uint32_u *)v4 != -1) {
                return v1 & 1;
            }
            v1 = v5 < v2;
            if (v5 != v2) {
                v3 = ((char *)(v3)) + 224;
                v4 = ((char *)(v4)) + 92;
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}

void sub_141c1e320(struct s_141c1e320_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;

    v1 = a2 - 1;
    a1->f0x88_8 = (a1->f0x88_8 & 0xdf) | ((v1 < 2) << 5);
    a1->f0x44_32 = (uint32_t)((float (*)(FD_ANYARGS))sub_141c1e7d0)(a1, (uint8_t)v1);
    ((uint128_t (*)(FD_ANYARGS))sub_141c1e4f0)(a1->f0x30_64, a1->f0x38_64,   &v2);
    a1->f0x50_32 = v2;
    v3 = sub_141c1e610(a1, ((char *)((void *)a1)) + 72);
    a1->f0x88_8 = (a1->f0x88_8 & 0x7f) | ((uint8_t)v3 << 7);
    return;
}

int32_t sub_141c1e390(struct s_141c1e390_0 *a1, uint8_t a2, void *a3)
{
    void *v1;
    uint32_t v2;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = ((char *)(a3)) + 72;
    sub_1443404d0(&local_24, a2, ((struct s_1400095e0_32 *)(v1)));
    a1->f0x34_32 = local_24;
    sub_1443404e0(&local_28, a2, ((struct s_140040480_32 *)(v1)));
    a1->f0x3c_32 = local_28;
    sub_1443404f0(&local_2c, a2, ((struct s_1400668b0_32 *)(v1)));
    v2 = local_2c;
    a1->f0x38_32 = v2;
    return v2;
}

void sub_141c1e400(struct s_141c1e400_0 *a1, struct s_141c1e400_1 *a2, struct s_141c1e400_2 *a3)
{
    struct s_141c1e400_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_141c1e400_33 *v4;
    struct s_141c1e400_34 *v5;
    void *v6;
    struct s_141c1e400_35 *v7;
    struct s_141c1e400_36 *v8;
    uint32_t local_2c;

    v1 = (struct s_141c1e400_32 *)sub_141c1df40(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    v2 = a1->f0x4_32;
    if (v2 <= 14) {
        v3 = (uint64_t)v2 << 2;
        memset(((char *)((void *)a1)) + v3 + 8, 0, 60 - v3);
    }
    a1->f0x4_32 = 15;
    v4 = (struct s_141c1e400_33 *)sub_14172ca10(((struct s_1400704c0_1 *)(a2)), a3->f0x9c_32, ((struct s_1414d6b20_32 *)(a3->f0xa0_64)));
    if (v4 != NULL) {
        v1->f0x8_64 = v4->f0x10_64;
        a1->f0x20_32 = v4->f0x8_32;
    }
    v5 = (struct s_141c1e400_34 *)sub_1416f6bb0(((struct s_1400704c0_1 *)(a2)));
    if (v5 != NULL) {
        v1->f0x18_64 = v5->f0x10_64;
        a1->f0x14_32 = v5->f0x8_32;
    }
    v6 = ((char *)((void *)a3)) + 72;
    v7 = (struct s_141c1e400_35 *)sub_1417a7e10(((struct s_1400704c0_1 *)(a2)));
    if (v7 != NULL) {
        v1->f0x20_64 = v7->f0x18_64;
        a1->f0x8_32 = v7->f0x8_32;
    }
    v8 = (struct s_141c1e400_36 *)sub_1415c62f0(((struct s_1400704c0_1 *)(a2)), ((struct s_1415c62f0_1 *)(v6)));
    if (v8 != NULL) {
        v1->f0x10_64 = v8->f0x10_64;
        a1->f0x1c_32 = v8->f0x8_32;
    }
    sub_1404610e0(&local_2c, a3->f0x8_32);
    a1->f0x10_32 = local_2c;
    return;
}

uint128_t sub_141c1e4f0(void *a1, struct s_141c1e4f0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141c1e4f0_32 *v3;
    uint128_t v6, v7;
    float v8, v9;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a2->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    local_18 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    sub_1417b1710(v1, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_48)), &local_18);
                    goto L_b2;
                }
            }
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 48);
L_b2:
    local_38 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_38, &local_28);
    v6 = v_fsub32x4(local_48, local_28);
    v7 = v_fmul32x4(v6, v6);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
}

int8_t sub_141c1e610(struct s_141c1e610_0 *a1, void *a2)
{
    float v1, v3;
    uint32_t v2;
    struct s_141c1e610_33 *v4;
    struct s_140066b50_0 *v5;
    uint128_t v6;
    uint64_t v7;
    uint32_t local_3c;

    v1 = a1->f0x40_f32;
    if (v1 >= 0.0f) {
        v2 = as_u32(v1);
        *(uint32_u *)a2 = v2;
        return 0;
    }
    v3 = a1->f0x44_f32;
    v4 = (struct s_141c1e610_33 *)sub_144e6ea40(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v4 != NULL) {
        v5 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
        local_3c = 0;
        v4 = (struct s_141c1e610_33 *)sub_140140130(v5, 0x14421150d, &local_3c);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
            v6 = sub_14433fff0(local_3c);
            *(uint32_u *)a2 = v6;
            return 1;
        }
        if ((uint8_t)sub_140066b50(v5, 0xf2eca174) == 0) {
            if ((uint8_t)sub_140066b50(v5, 0x13f33ec53) == 0) {
                v4 = (struct s_141c1e610_33 *)sub_140066b50(v5, 0x1d35cf1bd);
                if ((uint8_t)(uint64_t)v4 == 0) goto L_b6;
            }
        }
        if ((a1->f0x88_8 & 0x20) != 0) {
            v4 = (struct s_141c1e610_33 *)sub_144e2c670(0xba48e3a0);
            if ((uint8_t)(uint64_t)v4 != 0) goto L_b6;
        }
        v4 = (struct s_141c1e610_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x30_64 + 156));
        if (v4 != NULL) {
            v7 = sub_145451dd0(((struct s_140341340_1 *)(((char *)((void *)v4)) + 5264)), ((struct s_1400016d0_33 *)(v4->f0x8_64 & 0xfffffffffffffff0)));
            v6 = ((float (*)(FD_ANYARGS))sub_14433ffd0)((uint8_t)v7,   &v4);
            *(uint32_u *)a2 = v6;
            return 1;
        }
    }
L_b6:
    if ((a1->f0x88_8 & 0x20) != 0) {
        if (__builtin_expect(!!(0.101f >= v3), 1)) {
            *(uint32_u *)a2 = 0;
            return 1;
        }
        if (1.501f >= v3) {
            v6 = ~(uint128_t)(uint32_t)-(int32_t)(f32_min_x86(a1->f0x50_f32, a1->f0x54_f32) < 0.2f) & 0x3f800000;
            *(uint32_u *)a2 = v6;
            return 1;
        }
        *(uint32_u *)a2 = 0x40000000;
        return 1;
    }
    if (!(0.101f >= v3)) {
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v3 <= 1.501f), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    } else {
        v2 = 0;
    }
    *(uint32_u *)a2 = v2;
    return 0;
}

float sub_141c1e7d0(struct s_141c1e7d0_0 *a1)
{
    struct s_141c1e7d0_32 *v1;
    struct s_141c1e7d0_33 *v2;
    uint128_t v3, v5;
    uint32_t v4, v8, v9;
    struct s_144e2d5a0_0 *v6;
    uint8_t v7;
    struct s_141c1e7d0_34 *v10;
    struct s_141c1e7d0_35 *v11;
    uint64_t v12;
    uint8_t local_80[16];
    uint8_t local_6c[4];
    uint128_t local_68;

    v1 = (struct s_141c1e7d0_32 *)a1->f0x30_64;
    v2 = (struct s_141c1e7d0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_80)), ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x1318_32);
    v3 = *(uint32_u *)&local_80[4];
    if (__builtin_expect(!!((uint8_t)sub_144e2c670(0xba48e3a0) != 0 && (a1->f0x88_8 & 0x20) != 0), 0)) {
        *(uint64_u *)local_80 = v2->f0x1490_64;
        *(uint64_u *)&local_80[8] = v2->f0x1498_64;
        sub_140919f40(((struct s_140341340_1 *)(local_80)), 5);
        v3 = sub_144e2d5a0(((struct s_140341340_1 *)(local_80)), v1, local_6c, 0, 0);
    }
    v4 = v2->f0x1550_32;
    local_68 = *(uint128_t *)(((char *)((void *)v2)) + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v4, 1,   &v5);
    v6 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
    sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_80)), v6, v5);
    v7 = a1->f0x88_8 & 0x20;
    if (v7 != 0 && (a1->f0x66_8 & 8) != 0) {
        v3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)!(as_f32((uint32_t)v3) <= 0.101f), 0, 32), v3, u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v8 = *(uint32_u *)&local_80[4];
    v9 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v9) != 0), 0)) {
        v10 = (struct s_141c1e7d0_34 *)sub_144da10f0(v9);
        if (v10 != NULL) {
            v11 = (struct s_141c1e7d0_35 *)sub_145203a10(((void *)(v10->f0x660_64)), 14);
            if (v11 != NULL && (int32_t)(*(uint32_u *)&g_14abbef40 - v11->f0x704_32) <= 299) {
                v8 = v11->f0x708_32;
                v3 = v8;
            }
        }
    }
    v12 = sub_144ef6280(v9);
    if (__builtin_expect(!!(((v12 == 0) | ((uint8_t)sub_144e52850(v9) ^ 1)) == 0), 0)) {
        if ((*(uint8_t *)(v12 + 88) & 0x10) != 0) {
            v3 = v8;
        } else if ((*(uint8_t *)(v12 + 228) & 0x10) != 0) {
            v3 = v8;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144e2c670(0xba48e3a0) == 0 || v7 == 0 || !(as_f32((uint32_t)v3) > 1.501f) || !(as_f32(v8) > 0.101f)), 0)) {
        v3 = insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), as_f32(v8))), 0, 32);
    }
    return f32_max_x86(as_f32((uint32_t)v3), 0.0f);
}

int32_t sub_141c1ea30(struct s_141c1ea30_0 *a1, struct s_1442ca9a0_1 *a2, struct s_141c1ea30_2 *a3)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[16];
    uint8_t local_20[8];

    local_40 = 0x800000008;
    *(uint128_u *)local_30 = 0;
    *(uint64_u *)local_20 = 0;
    local_38 = 0xddf75b1;
    local_34 = a3->f0x8_32;
    v1 = a1->f0x34_32;
    *(uint32_u *)&local_30[4] = v1;
    v2 = a1->f0x38_64;
    *(uint64_u *)&local_30[8] = v_shuffle32x4(v2, v2, 1, 0, 6, 7);
    *(uint32_u *)local_20 = a1->f0x20_32;
    sub_1442ca9a0(&local_20[4], a2, ((struct s_14003eee0_32 *)(((char *)((void *)a3)) + 72)));
    *(uint32_u *)local_30 = a1->f0x30_32;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = sub_14433e550(local_38);
    }
    return v3;
}

int8_t sub_141c1eac0(struct s_141c1eac0_0 *a1, struct s_141c1eac0_1 *a2, struct s_144e6e530_1 *a3, void *a4)
{
    struct s_141c1eac0_32 *v1, *v4, *v17, *v35, *v43;
    uint32_t v2, v3, v6, v9, v11, v14, v20, v29, v30, v38, v41, v42, v50, v54, v55, v56, v58, v59, v80,
        v88, v100, v101, v102, v103, v104;
    struct s_141c1eac0_33 *v5;
    struct s_141c1eac0_34 *v7;
    struct s_14038d8d0_0 *v8;
    uint128_t v10, v21, v22, v24, v25, v48, v60, v61, v65, v66, v68, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v81, v82, v83, v84, v85, v86, v87, v89, v91, v92, v95, v97, v105;
    uint8_t v12;
    uint64_t v13, v27, v34, v37, v39, v47, v51, v53, v67, v99;
    float v15, v16, v18, v19, v23, v26, v28, v31, v32, v33, v36, v44, v45, v64, v69, v70, v90, v93, v94,
        v96;
    struct s_141c1eac0_40 *v40;
    struct s_141c1eac0_35 *v46;
    void *v49;
    struct s_141c1eac0_38 *v52;
    struct s_141c1eac0_39 *v57;
    struct s_14590de20_1 *v62;
    struct s_141c1eac0_37 *v63;
    int32_t v98;
    uint8_t local_181[25];
    uint8_t local_168[16];
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    sub_141c1f600(a1, a3);
    v1 = (struct s_141c1eac0_32 *)a1->f0xd8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = a2->f0x64_32;
    if (__builtin_expect(!!((v1->f0x18_8 & (uint8_t)v2) != 0), 0)) {
        return 0;
    }
    v3 = a1->f0x20_32;
    *(ptr_u *)&local_158[40] = a3;
    *(ptr_u *)&local_181[1] = a4;
    if (__builtin_expect(!!(((uint8_t)((v2 >> 12) & 1) & (v3 == 0)) == 1), 0)) {
        v4 = ((struct s_141c1eac0_32 *)(*(ptr_u *)&local_181[1]));
        v4->f0x50_8 = v4->f0x50_8 | 1;
    } else {
        v5 = (struct s_141c1eac0_33 *)a2->f0x30_64;
        v6 = a2->f0x74_32;
        v7 = (struct s_141c1eac0_34 *)a2->f0x38_64;
        *(ptr_u *)&local_181[17] = a2;
        v8 = (struct s_14038d8d0_0 *)v5->f0x20_64;
        v9 = v5->f0x9c_32;
        *(uint32_u *)&local_181[13] = v6;
        v10 = sub_140ab8580(v8, v9);
        v11 = v5->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_141c1f6d0(v11) != 0), 0)) {
            v12 = 0;
        } else {
            v13 = sub_141c1f660(v11);
            v12 = (uint8_t)v13 ^ 1;
        }
        v14 = a1->f0x20_32;
        if ((v7->f0x482_8 & 2) != 0) {
            v15 = v7->f0x204_f32;
            v16 = f32_fma(v7->f0x224_f32 - v15, *(float_u *)&g_149aa31e4, v15);
        } else {
            v16 = v7->f0x204_f32;
        }
        v17 = (struct s_141c1eac0_32 *)a1->f0xd8_64;
        v18 = v7->f0x1c4_f32;
        v19 = v7->f0x284_f32;
        v20 = v14 - 1;
        v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v10)), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v10)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (v17->f0x30_8 != 0) {
            v22 = insert128(v21, as_u32(as_f32((uint32_t)v21) * v18), 0, 32);
            if (((v20 > 1) | v12) != 1) {
                v23 = v19;
                v24 = v22;
                v22 = (uint128_t)as_u32(v18);
                goto L_b10;
            }
            v23 = v19 * as_f32((uint32_t)v21);
            v24 = v22;
        } else {
            v23 = v19;
            v22 = (uint128_t)as_u32(v18);
            v24 = insert128(v21, as_u32(as_f32((uint32_t)v21) * v18), 0, 32);
        }
        if (v14 - 3 < 2) {
            if (__builtin_expect(!!((v2 >> 23) & 1), 0)) {
                v25 = sub_1440e44c0(((struct class_1463e5de0 *)(v5->f0x20_64)), v11);
                v17 = (struct s_141c1eac0_32 *)a1->f0xd8_64;
            } else {
                v25 = 0;
            }
            if (as_f32((uint32_t)v22) > as_f32((uint32_t)v25) + v17->f0x28_f32) {
                return 0;
            }
            v26 = as_f32((uint32_t)v22);
            v27 = a1->f0x20_32;
            goto L_b19;
        }
    L_b10:
        v28 = v17->f0x28_f32;
        if (as_f32((uint32_t)v22) > v28) {
            if (v28 >= v23 || v14 == *(uint32_u *)&local_181[13]) {
                if (v17->f0x2c_f32 >= as_f32((uint32_t)v22) - v28) {
                    v26 = as_f32((uint32_t)v22);
                    v27 = v14;
                    goto L_b19;
                }
            }
            if (v28 > *(float_u *)&g_149aa31ec) {
                v4 = ((struct s_141c1eac0_32 *)(*(ptr_u *)&local_181[1]));
                v4->f0x51_8 = v4->f0x51_8 | 8;
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        v26 = as_f32((uint32_t)v22);
        v27 = v14;
    L_b19:
        if (((v20 < 2) & (uint8_t)((v2 >> 8) & 1)) == 0) {
            v29 = v14 - 7;
            if (v17->f0x24_8 == 0) {
                v21 = 0x3f800000;
            }
            if (v29 < 0xfffffffe) {
                v30 = v21;
            } else {
                v30 = 0x3f800000;
            }
            if (v12 == 0) {
                v21 = v30;
            }
            v31 = v17->f0x1c_f32;
            v32 = as_f32((uint32_t)v21) * v26;
            if (__builtin_expect(!!((uint32_t)(v27 - 3) < 2), 0)) {
                v33 = v31 - as_f32((uint32_t)sub_14590dcf0(v5));
                if (__builtin_expect(!!(v33 > v32), 0)) {
                    if ((!(v33 + 0.15f > v32) | ((uint8_t)sub_144e2c670(0xdc84c1e5) ^ 1)) != 0) {
                        return 0;
                    }
                    v34 = *(uint64_u *)&local_181[1] + 85;
                    *(uint8_t *)v34 = *(uint8_t *)v34 | 0x80;
                    return 0;
                }
                v27 = a1->f0x20_32;
            } else if (v31 > v32) {
                if (__builtin_expect(!!(v14 != *(uint32_u *)&local_181[13]), 0)) {
                    return 0;
                }
                if (!(v32 + v17->f0x20_f32 >= v31)) {
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_141c1f790((uint32_t)v27, v5, v7->f0x1c4_32, (uint8_t)v7->f0x484_32) == 0) {
            return 0;
        }
        if (__builtin_expect(!!((uint32_t)(v27 - 3) < 2), 0)) {
            v35 = (struct s_141c1eac0_32 *)a1->f0xd8_64;
            v36 = v7->f0x1e4_f32;
            if (__builtin_expect(!!(v35->f0x34_f32 > v36 || v36 > v35->f0x38_f32), 0)) {
                return 0;
            }
            v37 = sub_141c1d770(v24);
            v38 = v7->f0x328_32;
            v39 = (uint64_t)v38 & 0x1ffff;
            if (__builtin_expect(!!(v39 != 0x1ffff), 0)) {
                v40 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
                if (v40 == NULL) {
                    *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                } else {
                    v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                    if (((v41 >> 17) & 0x3ff) != v38 >> 22) {
                        *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                    } else {
                        v42 = v40->f0x30_32;
                        if ((v41 & v42) != v42) {
                            *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                        } else if (v40->f0x0_64 == 0) {
                            *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                        } else {
                            *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v7)) + 96);
                            sub_1417b1710(v38, v7->f0x330_64, ((struct s_140005a50_0 *)(local_168)), local_158);
                        }
                    }
                }
            } else {
                *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v7)) + 48);
            }
            if (as_f32((uint32_t)sub_14590dd60((uint32_t)v37, v5, *(float_u *)&local_168[8] - v36)) > v36) {
                return 0;
            }
            if ((uint8_t)sub_1440e4430((uint32_t)v37, v5->f0x9c_32) == 0) {
                return 0;
            }
            v27 = a1->f0x20_32;
        }
        if ((uint32_t)v27 == 5 || (uint32_t)v27 == 3) {
            v43 = (struct s_141c1eac0_32 *)a1->f0xd8_64;
            if (v43->f0x3c_f32 > v16) {
                if (v19 == 0.0f || v19 > v43->f0x48_f32) {
                    return 0;
                }
            }
        } else {
            v43 = (struct s_141c1eac0_32 *)a1->f0xd8_64;
            if (v43->f0x3c_f32 > v16) {
                return 0;
            }
        }
        v44 = v7->f0x2c4_f32;
        if ((uint32_t)v27 <= 5) {
            if (((uint32_t)42 >> ((uint32_t)v27 & 0x1f)) & 1) {
                v45 = v43->f0x54_f32;
                if (v45 > v44) {
                    return 0;
                }
                v46 = ((struct s_1415b8d80_32 *)(*(ptr_u *)&local_181[17]));
                if (!(v45 + 0.1f > v44)) goto L_b44;
                v47 = *(uint64_u *)&local_181[1] + 81;
                *(uint8_t *)v47 = *(uint8_t *)v47 | 4;
                goto L_b44;
            }
        }
        if (v19 > v43->f0x48_f32) {
            return 0;
        }
        v46 = ((struct s_1415b8d80_32 *)(*(ptr_u *)&local_181[17]));
        if (v43->f0x54_f32 > v44 - v16) {
            return 0;
        }
        if (v43->f0x44_f32 > v19) {
            return 0;
        }
    L_b44:
        if (v7->f0x224_f32 > v43->f0x40_f32) {
            return 0;
        }
        v48 = sub_14590dc90(((struct s_1406e8cd0_34 *)(v43)), v7);
        if (as_f32((uint32_t)v48) > v7->f0x2e4_f32) {
            return 0;
        }
        v49 = ((char *)((void *)v5)) + 112;
        local_d8 = *(uint128_t *)v49;
        sub_144dc3790(&local_d8, local_168);
        v50 = v7->f0x328_32;
        v51 = (uint64_t)v50 & 0x1ffff;
        if (__builtin_expect(!!(v51 != 0x1ffff), 0)) {
            v52 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3))));
            if (v52 == NULL) {
                local_118 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                v53 = v50;
            } else {
                v54 = *(uint32_u *)(v52->f0x28_64 + (v51 << 2));
                if (((v54 >> 17) & 0x3ff) != v50 >> 22) {
                    local_118 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                    v53 = v50;
                } else {
                    v55 = v52->f0x30_32;
                    if ((v54 & v55) != v55) {
                        local_118 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                        v53 = v50;
                    } else if (v52->f0x0_64 == 0) {
                        local_118 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                        v53 = v50;
                    } else {
                        *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v7)) + 96);
                        sub_1417b1710(v50, v7->f0x330_64, ((struct s_140005a50_0 *)(&local_118)), local_158);
                        v56 = v7->f0x328_32;
                        v51 = v56 & 0x1ffff;
                        v53 = v56;
                    }
                }
            }
        } else {
            local_118 = *(uint128_t *)(((char *)((void *)v7)) + 48);
            v53 = v50;
        }
        if ((uint32_t)v51 != 0x1ffff) {
            v57 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v53 >> 17) & 0x1f) << 3))));
            if (v57 == NULL) {
                local_128 = *(uint128_t *)(((char *)((void *)v7)) + 64);
            } else {
                v58 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)(uint32_t)v51 << 2));
                if (((v58 >> 17) & 0x3ff) != (uint32_t)v53 >> 22) {
                    local_128 = *(uint128_t *)(((char *)((void *)v7)) + 64);
                } else {
                    v59 = v57->f0x30_32;
                    if ((v58 & v59) != v59) {
                        local_128 = *(uint128_t *)(((char *)((void *)v7)) + 64);
                    } else if (v57->f0x0_64 == 0) {
                        local_128 = *(uint128_t *)(((char *)((void *)v7)) + 64);
                    } else {
                        *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                        sub_141b40fc0(v53, v7->f0x330_64, ((struct s_140005a50_0 *)(&local_128)), local_158);
                    }
                }
            }
        } else {
            local_128 = *(uint128_t *)(((char *)((void *)v7)) + 64);
        }
        v60 = local_118;
        v61 = v_fsub32x4(v60, *(uint128_u *)local_168);
        v62 = (struct s_14590de20_1 *)sub_14590dc80(*(uint64_u *)(a1->f0xd8_64 + 96), ((struct s_141c1f950_1 *)(*(uint64_u *)&local_158[40])));
        v63 = ((struct s_141c1eac0_37 *)(*(ptr_u *)&local_181[1]));
        if (__builtin_expect(!!(v62 == NULL), 0)) {
            v4 = (struct s_141c1eac0_32 *)a1->f0xd8_64;
            v64 = v4->f0x58_f32;
            if (v64 > 0.0f) {
                v65 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) > v64 * v64) {
                    v63->f0x50_8 = v63->f0x50_8 | 2;
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
            }
        } else {
            v67 = sub_1415b8ee0(v46->f0x48_32, (v46->f0x88_8 & 0x20) >> 5);
            v68 = v_fmul32x4(v61, v61);
            *(uint8_t *)local_181 = 0;
            v63->f0x58_32 = v67;
            v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
            v70 = as_f32(rsqrtss(as_u32(v69)));
            v71 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v69), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v70 * v70 * v69, -0.5f, 0.5f), v70, v70) * v69), 0, 32);
            local_e8 = *(uint128_t *)v49;
            sub_144dc3790(&local_e8, &local_c8);
            v72 = local_c8;
            *(uint128_t *)local_158 = 0;
            *(uint32_u *)&local_158[16] = 0;
            v73 = v_fsub32x4(v72, v60);
            v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = rsqrtps(v76);
            v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73);
            sub_141353ae0(local_158, v78, v_shuffle32x4(v78, v78, 1, 1, 3, 3));
            v79 = local_128;
            v80 = *(uint32_u *)&local_158[16];
            v81 = *(uint128_t *)local_158;
            *(uint128_t *)local_158 = 0;
            *(uint32_u *)&local_158[16] = 0;
            v82 = v_fmul32x4(v79, v79);
            v83 = (uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
            v85 = rsqrtps(v84);
            v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v79);
            sub_141353ae0(local_158, v86, v_shuffle32x4(v86, v86, 1, 1, 3, 3));
            v87 = *(uint128_t *)local_158;
            v88 = *(uint32_u *)&local_158[16];
            ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v5,   &v89);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v71) >= as_f32((uint32_t)v89))), 0)) {
                v90 = 0.0f;
            } else {
                local_f8 = v87;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v88, 1,   &v91);
                local_108 = v81;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v80, 1,   &v92);
                v93 = as_f32((uint32_t)v92) - as_f32((uint32_t)v91);
                v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v93), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v95 = fmodf(v94 + v93, 6.2831855f);
                v96 = as_f32((uint32_t)v95) - v94;
                v97 = v_select32x4(insert128(v95, (uint32_t)-(int32_t)(v96 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v95, as_u32(v96), 0, 32));
                v90 = f32_max_x86(as_f32((uint32_t)(v97 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v97));
            }
            *(uint32_u *)local_158 = v67;
            if (__builtin_expect(!!((uint8_t)sub_14590de20(v5, v62, v71, v18, v90, 0, ((uint64_t)(local_158)), ((uint64_t)(local_181)), 0) == 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_144e238f0(v5->f0x9c_32) == 0), 0)) {
                    v98 = *(uint32_u *)local_158;
                    if (v98 <= 1) {
                        *(uint32_u *)local_158 = v98 + 1;
                        if ((uint8_t)sub_14590de20(v5, v62, v71, v18, v90, 0, ((uint64_t)(local_158)), ((uint64_t)(local_181)), 0) != 0) goto L_b54;
                    }
                }
                v99 = *(uint8_t *)local_181;
                v63->f0x50_32 = (v63->f0x50_32 & 0xfffffffd) + (v99 << 1);
                v63->f0x56_8 = v63->f0x56_8 | 1;
                return v99;
            }
        L_b54:
            v100 = v63->f0x58_32;
            v101 = *(uint32_u *)local_158;
            if (v100 != v101) {
                v102 = v63->f0x50_32;
                v103 = (uint32_t)(v100 == 4) << 14;
                v104 = ((uint32_t)(v100 == 3) << 13) | v103 | ((uint32_t)(v100 == 2) << 12) | (v102 & 0xffff8fff);
                v63->f0x50_32 = v104;
                v63->f0x58_32 = v101;
                v105 = ((float (*)(FD_ANYARGS))sub_14433ff90)(v101, (uint8_t)v103, (uint8_t)v102, (uint8_t)v104,   &v4);
                v46->f0x48_32 = v105;
            } else {
                v4 = (struct s_141c1eac0_32 *)(uint64_t)v100;
            }
        }
        v63->f0x50_8 = v63->f0x50_8 | 1;
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
}

void sub_141c1f600(struct s_141c1f600_0 *a1, struct s_144e6e530_1 *a2)
{
    a1->f0xd8_64 = sub_141c1f630(a2, a1->f0x2c_32, ((struct s_1412e9c40_34 *)(a1->f0x30_64)));
    return;
}

uint64_t sub_141c1f630(struct s_144e6e530_1 *a1, uint32_t a2, struct s_141c1f720_2 *a3)
{
    uint8_t local_14[4];
    uint64_t local_10;

    local_10 = 0;
    sub_141c1f720(local_14, a2, a3, a1, ((uint64_t)(&local_10)));
    return local_10;
}

int8_t sub_141c1f660(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 82) & 1) != 0 || (*(uint8_t *)(v1 + 222) & 1) != 0) {
            return v2;
        }
        if ((*(uint8_t *)(v1 + 126) & 0x10) != 0 || (*(uint8_t *)(v1 + 266) & 0x10) != 0) {
            return v2;
        }
    }
    v3 = ((uint64_t)(sub_144d9f7c0(a1)));
    if (v3 == 0 || (*(uint8_t *)(v3 + 365) & 1) == 0) {
        v3 = ((uint64_t)(sub_1450bd950(a1)));
        if (__builtin_expect(!!(v3 == 0 || (*(uint8_t *)(v3 + 17) & 0x40) == 0), 0)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_141c1f6d0(uint32_t a1)
{
    uint64_t v1;
    struct s_141c1f6d0_32 *v2;

    v1 = sub_144ef6280(a1);
    v2 = (struct s_141c1f6d0_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x16e_8 & 1) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((*(uint8_t *)(v1 + 117) & 8) == 0), 1)) {
        return (*(uint8_t *)(v1 + 257) & 8) >> 3;
    }
    return 1;
}

void sub_141c1f720(void *a1, uint32_t a2, struct s_141c1f720_2 *a3, struct s_144e6e530_1 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct class_146600350 *v4;

    v1 = (void *)a5;
    if (a2 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (uint64_t)a2 * 104;
    for (;;) {
        v4 = (struct class_146600350 *)a3->f0x10_64;
        if (v4 == NULL) break;
        if ((uint8_t)sub_14519fae0(v4, a4) != 0) break;
        if (v3 == 104) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        a3 = ((struct s_1412e9c40_34 *)(((char *)((void *)a3)) + 104));
        v3 = v3 - 104;
    }
    if (v1 != NULL) {
        *(ptr_u *)v1 = a3;
    }
    v2 = a3->f0x8_32;
    *(uint32_u *)a1 = v2;
    return;
}

int8_t sub_141c1f790(uint32_t a1, struct s_141c1f790_1 *a2, float a3, uint8_t a4)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 != 6), 1)) {
        return 1;
    }
    v1 = sub_144e238f0(a2->f0x9c_32);
    if ((uint8_t)v1 != 0 && (a4 & 2) != 0) {
        v2 = sub_141353760(a2);
        if (as_f32((uint32_t)v2) >= a3) {
            v3 = 1;
        } else {
            v3 = !(0.08726646f > *(float_u *)&g_14a02cff8);
        }
    } else {
        v3 = 1;
    }
    return v3;
}

int8_t sub_141c1f800(struct s_141c1f800_0 *a1, struct s_141c1f800_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141c1f800_1 *v3;
    struct s_141900c20_0 *v6;

    a2->f0x0_64 = 0;
    if ((a1->f0x484_8 & 0x20) != 0) {
        return 1;
    }
    v1 = a1->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (struct s_141900c20_0 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            return sub_141900c20(v6, 1);
        }
    }
    v6 = NULL;
    return sub_141900c20(v6, 1);
}

uint64_t sub_141c1f890(uint64_t a1, struct s_141c1f950_1 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149aa3a2c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149aa3a30;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v5)) + 16) == a1), 0)) {
            v6 = sub_141c1f900(*(uint32_u *)(((char *)(v5)) + 28), ((struct s_141c1f950_0 *)(*(uint64_u *)(((char *)(v5)) + 32))), a2);
            if (v6 != 0) {
                return v6;
            }
        }
        v4 = v4 + 40;
    } while (v3 != v4);
    return 0;
}

uint64_t sub_141c1f900(uint32_t a1, struct s_141c1f950_0 *a2, struct s_141c1f950_1 *a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 152;
        do {
            if ((uint8_t)sub_141c1f950(a2, a3) != 0) {
                return (uint64_t)a2;
            }
            a2 = ((struct s_141c1f950_0 *)(((char *)((void *)a2)) + 152));
            v1 = v1 - 152;
        } while (v1 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}

int8_t sub_141c1f950(struct s_141c1f950_0 *a1, struct s_141c1f950_1 *a2)
{
    uint64_t rax;
    struct class_146600350 *v1;
    uint32_t v2;
    void *v3;
    struct s_141c1f9e0_1 *v4;
    uint64_t v5, v6, v7, v10;
    bool v8;
    uint8_t v9;
    uint64_t local_38;

    v1 = (struct class_146600350 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        rax = sub_14519fae0(v1, ((struct s_1400704c0_1 *)(a2)));
        if (__builtin_expect(!!((uint8_t)rax == 0), 1)) {
            return 0;
        }
    }
    v2 = a1->f0x1c_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 1;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = (struct s_141c1f9e0_1 *)a2->f0x90_64;
    v5 = ((uint64_t)v2 << 3) - 8;
    v6 = 0;
    for (;;) {
        v7 = *(uint64_u *)(((char *)(v3)) + v6);
        sub_141c1f9e0(&local_38, v4);
        v8 = v7 == local_38;
        v9 = v8;
        if (v8) {
            return v9;
        }
        v10 = v6 + 8;
        if (v5 == v6) {
            return v9;
        }
        v6 = v10;
    }
}

void sub_141c1f9e0(void *a1, struct s_141c1f9e0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = a2->f0x10_64;
    }
    *(uint64_u *)a1 = v1;
    return;
}

int8_t sub_141c1fa00(uint32_t a1, struct s_141c1fa00_1 *a2)
{
    uint32_t v1, v5, v8, v9, v19, v22, v23, v32, v34, v35, v36, v40, v43, v44, v48, v51, v54, v55;
    uint8_t v2, v50, v57;
    struct s_141c1fa00_32 *v3, *v18, *v38, *v39;
    struct s_141c1fa00_33 *v4, *v47;
    uint64_t v6, v20, v28, v37, v41, v49, v52;
    struct s_141c1fa00_34 *v7;
    uint128_t v10, v12, v13, v15, v29, v30, v31;
    struct s_141c1fa00_35 *v11;
    float v14, v16, v17;
    struct s_141c1fa00_36 *v21;
    void *v24, *v25, *v45, *v46, *v56;
    struct s_144e40a00_0 *v26;
    struct s_141c1fa00_37 *v27;
    bool v33;
    struct s_141c1fa00_38 *v42;
    struct s_141c1fa00_39 *v53;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_145f09e20(a1, a2) != 0) {
        return 0;
    }
    if (a1 - 1 > 1) {
        v1 = a2->f0x64_32;
        if ((v1 >> 8) & 1) {
            return 0;
        }
        if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
            if ((a2->f0x88_8 & 0x40) == 0) {
                return 0;
            }
            if ((uint8_t)sub_14433de00(((void *)(a2->f0x30_64))) == 0) {
                return 0;
            }
        }
        if (a1 == 0) {
            v2 = v1;
            goto L_b40;
        }
    } else {
        v3 = (struct s_141c1fa00_32 *)a2->f0x38_64;
        if (v3 != NULL) {
            v4 = (struct s_141c1fa00_33 *)a2->f0x30_64;
            if (__builtin_expect(!!((uint8_t)sub_141c1f6d0(v4->f0x9c_32) != 0), 1)) {
                return 0;
            }
            v5 = v3->f0x328_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                local_58 = *(uint128_t *)(((char *)((void *)v3)) + 48);
            } else {
                v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                if (v7 == NULL) {
                    local_58 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                } else {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
                        local_58 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                    } else {
                        v9 = v7->f0x30_32;
                        if ((v8 & v9) != v9) {
                            local_58 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                        } else if (v7->f0x0_64 == 0) {
                            local_58 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                        } else {
                            local_48 = *(uint128_t *)(((char *)((void *)v3)) + 96);
                            sub_1417b1710(v5, v3->f0x330_64, ((struct s_140005a50_0 *)(&local_58)), &local_48);
                            v4 = (struct s_141c1fa00_33 *)a2->f0x30_64;
                        }
                    }
                }
            }
            v10 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            v11 = (struct s_141c1fa00_35 *)a2->f0x80_64;
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v10)), local_58);
            if (v11 == NULL) {
                v14 = 0.0f;
            } else {
                v14 = as_f32(v11->f0x5c_32);
            }
            if ((a2->f0x64_8 & 1) != 0) {
                v15 = v_fmul32x4(v13, v13);
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                v17 = as_f32(rsqrtss(as_u32(v16)));
                if (v14 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32)))) {
                    return 0;
                }
            }
            v18 = (struct s_141c1fa00_32 *)a2->f0x38_64;
            v19 = v18->f0x328_32;
            v20 = (uint64_t)v19 & 0x1ffff;
            if (v20 != 0x1ffff) {
                v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                if (v21 != NULL) {
                    v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                    if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
                        v23 = v21->f0x30_32;
                        if ((v22 & v23) == v23) {
                            v24 = (void *)v21->f0x0_64;
                            if (v24 != NULL) {
                                v25 = ((char *)(v24)) + (uint32_t)v20 * v21->f0x8_32;
                                if (*(uint8_t *)(((char *)(v25)) + 48) == 2) {
                                    v26 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v25)) + 156));
                                    v27 = (struct s_141c1fa00_37 *)sub_144e63d10(v4->f0x9c_32);
                                    if (v27 != NULL) {
                                        if ((v27->f0xb79_8 & 8) != 0) {
                                            v28 = ((uint64_t)(sub_1450021b0(v27->f0x688_64)));
                                        } else {
                                            v28 = 0;
                                        }
                                        if (v28 != (uint64_t)v25) {
                                            if (((v26 == NULL) | ((uint8_t)sub_14433ec40(v18) ^ 1)) == 0) {
                                                sub_144e40a00(v26, &local_48);
                                                v29 = local_48;
                                                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                                                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 0.01f) {
                                                    return 0;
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
    }
    v32 = a2->f0x64_32;
    if ((v32 >> 12) & 1) {
        return 0;
    }
    if (a1 - 3 >= 2) {
        v2 = v32;
    L_b40:
        if ((v2 & 2) != 0) {
            return 0;
        }
    }
    v33 = a1 > 6;
    if (__builtin_expect(!!(v33 || !(((uint32_t)84 >> (a1 & 0x1f)) & 1)), 1)) {
        v34 = *(uint32_u *)(a2->f0x30_64 + 156);
        if ((uint8_t)sub_141aa8f30(v34) != 0) {
            return 0;
        }
        if (a1 <= 5 && ((uint32_t)42 >> (a1 & 0x1f)) & 1) {
            v35 = v34;
            goto L_b47;
        }
    }
    v36 = *(uint32_u *)(a2->f0x30_64 + 156);
    if ((uint8_t)sub_145e09e60(v36) != 0) {
        return 0;
    }
    v35 = v36;
L_b47:
    v37 = sub_145e09e90(v35, a1);
    if (__builtin_expect(!!((uint8_t)v37 == 0), 1)) {
        return 0;
    }
    v38 = (struct s_141c1fa00_32 *)((v37 & 0xffffffffffffff00) | 1);
    if (v33) {
        return (uint64_t)v38;
    }
    switch ((uint64_t)a1) {
    case 0:
        v39 = (struct s_141c1fa00_32 *)a2->f0x38_64;
        v40 = v39->f0x328_32;
        v41 = (uint64_t)v40 & 0x1ffff;
        if (v41 != 0x1ffff) {
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
            if (v42 != NULL) {
                v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                if (((v43 >> 17) & 0x3ff) == v40 >> 22) {
                    v44 = v42->f0x30_32;
                    if ((v43 & v44) == v44) {
                        v45 = (void *)v42->f0x0_64;
                        if (__builtin_expect(!!(v45 != NULL), 0)) {
                            v46 = ((char *)(v45)) + (uint32_t)v41 * v42->f0x8_32;
                            if (*(uint8_t *)(((char *)(v46)) + 48) == 2 && *(uint8_t *)(((char *)(v46)) + 250) == 1) break;
                        }
                    }
                }
            }
        }
        if ((a2->f0x65_8 & 0x10) != 0) {
            return (uint64_t)v38;
        }
        v47 = (struct s_141c1fa00_33 *)a2->f0x30_64;
        v48 = v47->f0x9c_32;
        v49 = sub_144ef6280(v48);
        if (v49 != 0 && ((*(uint8_t *)(v49 + 81) & 0x10) != 0 || (*(uint8_t *)(v49 + 221) & 0x10) != 0)) {
            return 0;
        }
        if ((uint8_t)sub_141c1f660(v48) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144340020(v39, v47) == 0) {
            return 0;
        }
        v50 = a2->f0x88_8;
        if ((v50 & 6) != 0 || (v50 & 1) != 0) {
            return 0;
        }
        if (1.25f > a2->f0x44_f32) {
            return 0;
        }
        v51 = *(uint32_u *)(a2->f0x38_64 + 808);
        v52 = (uint64_t)v51 & 0x1ffff;
        if (v52 == 0x1ffff) {
            return 0;
        }
        v53 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
        if (v53 == NULL) {
            return 0;
        }
        v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
        if (((v54 >> 17) & 0x3ff) != v51 >> 22 || (v55 = v53->f0x30_32, (v54 & v55) != v55)) {
            return 0;
        }
        v56 = (void *)v53->f0x0_64;
        if (v56 == NULL) {
            return 0;
        }
        if (*(uint8_t *)(((char *)(v56)) + (uint32_t)v52 * v53->f0x8_32 + 48) == 2) {
            v38 = NULL;
            return ((uint64_t)v38 & 0xffffffffffffff00) | 1;
        }
        break;
    case 1:
        if ((a2->f0x88_8 & 4) == 0) {
            v38 = (struct s_141c1fa00_32 *)a2->f0x38_64;
            if (v38 == NULL) {
                return ((uint64_t)v38 & 0xffffffffffffff00) | 1;
            }
            if ((v38->f0x481_8 & 0x20) != 0) {
                return ((uint64_t)v38 & 0xffffffffffffff00) | 1;
            }
        }
        break;
    case 2:
        if ((a2->f0x88_8 & 4) == 0) {
            if (!(0.101f >= a2->f0x44_f32)) {
                return ((uint64_t)v38 & 0xffffffffffffff00) | 1;
            }
            if ((a2->f0x64_8 & 1) == 0) {
                return ((uint64_t)v38 & 0xffffffffffffff00) | 1;
            }
        }
        break;
    case 3: case 4:
        if ((a2->f0x64_8 & 2) != 0) {
            v38 = (struct s_141c1fa00_32 *)((int8_t (*)(FD_ANYARGS))sub_141aa8ed0)(*(uint32_u *)(a2->f0x30_64 + 156), 4);
            if ((uint8_t)(uint64_t)v38 == 0) {
                return ((uint64_t)v38 & 0xffffffffffffff00) | 1;
            }
        }
        break;
    case 5:
        if (__builtin_expect(!!((a2->f0x88_8 & 2) == 0 && (*(uint8_t *)(a2->f0x38_64 + 1153) & 0x24) == 32), 1)) {
            v38 = (struct s_141c1fa00_32 *)((int8_t (*)(FD_ANYARGS))sub_141c1f660)(*(uint32_u *)(a2->f0x30_64 + 156), 4);
            if ((uint8_t)(uint64_t)v38 == 0) {
                return ((uint64_t)v38 & 0xffffffffffffff00) | 1;
            }
        }
        break;
    case 6:
        v57 = a2->f0x88_8;
        if ((v57 & 2) != 0) {
            return 0;
        }
        if ((v57 & 8) != 0) {
            v38 = (struct s_141c1fa00_32 *)((int8_t (*)(FD_ANYARGS))sub_141c1f660)(*(uint32_u *)(a2->f0x30_64 + 156), 4);
            if ((uint8_t)(uint64_t)v38 != 0) {
                return 0;
            }
            return ((uint64_t)v38 & 0xffffffffffffff00) | 1;
        }
        if ((*(uint8_t *)(a2->f0x38_64 + 1152) & 1) == 0) {
            v38 = (struct s_141c1fa00_32 *)((int8_t (*)(FD_ANYARGS))sub_141c1f660)(*(uint32_u *)(a2->f0x30_64 + 156), 4);
            if ((uint8_t)(uint64_t)v38 == 0) {
                return ((uint64_t)v38 & 0xffffffffffffff00) | 1;
            }
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}

int16_t sub_141c1fff0(struct s_141c1fff0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v3, v5, v8;
    struct class_1462f7170 *v2, *v31;
    uint64_t v4, v6, v7, v9, v17, v22, v23, v34, v35, v36, v37, v39;
    v256_t v10, v11, v12, v13, v14, v15;
    uint16_t v16, v21, v38;
    struct s_141c1fff0_35 *v18, *v20;
    void *v19, *v25, *v26;
    struct s_141c1fff0_34 *v24;
    uint128_t v27, v29, v30, v33;
    uint8_t v28;
    struct s_144fac560_0 *v32;
    uint64_t local_e20;
    uint64_t local_e18;
    uint8_t local_e10[37];
    uint128_t local_de8;
    uint8_t local_dd8[1296];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = a6;
    v2 = (struct class_1462f7170 *)a1->f0x828_64;
    v3 = a7;
    v4 = a5;
    local_e20 = a3;
    local_e18 = a2;
    v5 = v1 < 32 ? v1 : 32;
    v6 = ((uint64_t)(v3 & 8) << 38) | sub_141c22920(((struct s_1400016d0_33 *)(v2)));
    v7 = ((uint8_t)v3 & 4) != 0 ? 0x2000000e00 : v6;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8c8, local_dd8, 1296);
    } else {
        v8 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 2;
            if (v8 >= 257) {
                *(uint32_u *)&local_8c8[32] = v8;
            }
            memcpy(local_8a0, &local_dd8[40], v9);
            *(uint32_u *)&local_8c8[36] = v8;
        }
        v10 = *(v256_u *)&local_dd8[1096];
        v11 = *(v256_u *)&local_dd8[1128];
        v12 = *(v256_u *)&local_dd8[1064];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_dd8[1141];
        *(v256_u *)&local_8a0[1088] = v11;
        *(v256_u *)&local_8a0[1056] = v10;
        v13 = *(v256_u *)&local_dd8[1184];
        v14 = *(v256_u *)&local_dd8[1216];
        *(v256_u *)&local_8a0[1024] = v12;
        *(v256_u *)local_428 = v13;
        *(v256_u *)&local_428[32] = v14;
        v15 = *(v256_u *)&local_dd8[1264];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_dd8[1248];
        *(v256_u *)&local_428[80] = v15;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)local_e10 = v4;
    *(uint128_u *)&local_e10[8] = 0;
    *(uint32_u *)&local_e10[24] = 0xffffffff;
    *(uint16_u *)&local_e10[28] = v5;
    *(uint16_u *)&local_e10[30] = 0;
    *(uint32_u *)&local_e10[32] = 0;
    *(uint8_t *)&local_e10[36] = 0;
    *(ptr_u *)&local_428[376] = local_e10;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_144ec6720();
        v16 = *(uint16_u *)&local_e10[28];
        v17 = (uint32_t)v16 << 6;
        v18 = (struct s_141c1fff0_35 *)sub_144f97130(v17);
        if (__builtin_expect(!!(v16 != 0 && v18 != NULL), 1)) {
            v19 = ((char *)((void *)v18)) + v17;
            v20 = v18;
            do {
                *(v256_u *)(((char *)((void *)v20)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v20 = v256(0, 0, 0, 0);
                v20->f0x20_64 = 0xffffffff00000000;
                v20->f0x28_16 = 0xffff;
                v20 = ((struct s_1400dd220_37 *)(((char *)((void *)v20)) + 64));
            } while (v20 != v19);
        }
        *(ptr_u *)local_e10 = v18;
        sub_144ec6670();
        *(uint8_t *)&local_e10[36] = 1;
        v21 = *(uint16_u *)&local_e10[28];
        v4 = *(uint64_u *)local_e10;
        v22 = *(uint64_u *)local_8c8;
    } else {
        v21 = v5;
        v22 = (uint64_t)local_428;
    }
    v23 = a8;
    sub_144f65500(((struct class_146208640 *)(v22)), ((void *)(v4)), v21, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_e10;
    v24 = (struct s_141c1fff0_34 *)sub_144febb80(local_8c8);
    v25 = (void *)local_e20;
    v26 = (void *)local_e18;
    v27 = (uint32_t)a4;
    v28 = a7;
    v24->f0x60_8 = v28 & 1;
    v29 = *(uint128_t *)v25;
    v30 = *(uint128_t *)v26;
    local_de8 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    *(uint128_t *)local_dd8 = v30;
    *(uint128_t *)&local_dd8[16] = v29;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v24, local_dd8, &local_de8, 0);
    *(uint64_u *)&local_8a0[1104] = 0x800200;
    *(uint64_u *)&local_8a0[1096] = v7;
    *(uint8_t *)&local_8a0[1124] = 14;
    v31 = (struct class_1462f7170 *)a1->f0x828_64;
    if (v31 == NULL) {
        v32 = NULL;
    } else {
        v32 = (struct s_144fac560_0 *)((struct class_1462f7170 *)(v31))->vf31();
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(v32, 0, ((uint64_t)&local_de8 & 0xffffffffffff0000) | 0xffff, 0,   &v33);
    *(uint32_u *)&local_8a0[1120] = v33;
    if (v23 == 0) {
        if ((v28 & 0x40) != 0) {
            *(uint64_u *)&local_dd8[8] = 0;
            sub_144d97310(a1, &local_dd8[8]);
        } else {
            *(uint64_u *)&local_dd8[8] = 0;
            sub_144d97300(a1, &local_dd8[8]);
        }
        *(ptr_u *)local_dd8 = a1;
        v23 = (uint64_t)local_dd8;
    }
    sub_1451ae500(((struct s_140095710_0 *)(local_8c8)), ((void *)(v23)));
    v34 = (v28 & 2) != 0 ? (uint64_t)0x20000c1e00 : 0xc0000;
    *(v256_u *)&local_dd8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_dd8 = v256(0, 0, 0, 0);
    v35 = (v28 & 0x10) == 0 ? v34 : v34 | 0x2000001400;
    v36 = (v28 & 0x20) == 0 ? v35 : v35 | 0x20000c0;
    v37 = sub_141aa8a80(((struct s_1400016d0_33 *)(a1->f0x828_64)), local_dd8);
    sub_1451ae770(((struct s_140095710_0 *)(local_8c8)), local_dd8, (uint32_t)v37, 0);
    *(uint64_u *)&local_8a0[1112] = v36;
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    v38 = *(uint16_u *)&local_e10[30];
    sub_144e510e0(((struct class_1463708a0 *)(local_e10)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v39 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v39 && v39 != 0), 0)) {
        sub_144d9c130(v39);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v38;
}

int8_t sub_141c204c0(struct class_146522430 *a1, void *a2, uint32_t a3, int32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v9, v12, v15, v16, v24, v27, v28, v36, v51, v52;
    float v2, v20, v21, v22, v30;
    struct s_141c204c0_32 *v3;
    struct s_141c204c0_33 *v4;
    uint64_t v5, v6, v7, v8, v10, v13, v25, v37, v56;
    uint128_t v11, v17, v18, v19, v29, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v53, v54, v55;
    struct s_141c204c0_34 *v14;
    uint8_t v23;
    struct s_141c204c0_35 *v26;
    struct s_141c204c0_36 *v50;
    uint8_t local_140[8];
    uint8_t local_138[16];
    uint8_t local_128[48];
    uint128_t local_f8;

    v1 = a7;
    *(ptr_u *)&local_128[24] = a2;
    *(uint32_u *)a2 = v1;
    if (a4 < 1) {
        *(uint64_u *)local_140 = 0;
    } else {
        v2 = as_f32(a8);
        v3 = (struct s_141c204c0_32 *)a6;
        v4 = (struct s_141c204c0_33 *)a5;
        *(uint64_u *)local_140 = 0;
        v5 = (uint64_t)(uint32_t)a4 << 6;
        v6 = (uint64_t)a3 << 6;
        *(ptr_u *)&local_128[32] = ((char *)((void *)v3)) + 112;
        *(ptr_u *)&local_128[16] = ((char *)((void *)v3)) + 64;
        *(ptr_u *)&local_128[40] = ((char *)((void *)v3)) + 272;
        v7 = 0;
        do {
            v8 = a1->f0x1cd0_64 + v7;
            v9 = *(uint32_u *)(v8 + 32);
            v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16) || *(uint64_u *)v10 == 0) goto continue_b27;
            v12 = v3->f0x328_32;
            v11 = *(uint128_t *)v8;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 == 0x1ffff) {
                *(uint128_t *)local_138 = *(uint128_t *)*(uint64_u *)&local_128[16];
            } else {
                v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) {
                    *(uint128_t *)local_138 = *(uint128_t *)*(uint64_u *)&local_128[16];
                } else {
                    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
                        *(uint128_t *)local_138 = *(uint128_t *)*(uint64_u *)&local_128[16];
                    } else {
                        v16 = v14->f0x30_32;
                        if ((v15 & v16) != v16) {
                            *(uint128_t *)local_138 = *(uint128_t *)*(uint64_u *)&local_128[16];
                        } else if (v14->f0x0_64 == 0) {
                            *(uint128_t *)local_138 = *(uint128_t *)*(uint64_u *)&local_128[16];
                        } else {
                            *(uint128_t *)local_128 = *(uint128_t *)*(uint64_u *)&local_128[32];
                            sub_141b40fc0(v12, v3->f0x330_64, ((struct s_140005a50_0 *)(local_138)), local_128);
                        }
                    }
                }
            }
            v17 = v_fsub32x4(v11, *(uint128_u *)v4);
            v18 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)local_138), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v4->f0x8_f32;
            v21 = *(float_u *)(a9 + ((uint64_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.0f) << 2));
            v22 = as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
            if (__builtin_expect(!!(!(v20 >= v22) || !(v22 >= v20 - v2)), 1)) {
                v23 = 0;
            } else {
                v23 = v3->f0x1c4_f32 > 1.25f;
            }
            v24 = v3->f0x328_32;
            v25 = (uint64_t)v24 & 0x1ffff;
            if (__builtin_expect(!!(v25 == 0x1ffff), 0)) {
                *(uint128_t *)local_138 = *(uint128_t *)*(uint64_u *)&local_128[40];
            } else {
                v26 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                if (__builtin_expect(!!(v26 == NULL), 0)) {
                    *(uint128_t *)local_138 = *(uint128_t *)*(uint64_u *)&local_128[40];
                } else {
                    v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                    if (((v27 >> 17) & 0x3ff) != v24 >> 22) {
                        *(uint128_t *)local_138 = *(uint128_t *)*(uint64_u *)&local_128[40];
                    } else {
                        v28 = v26->f0x30_32;
                        if ((v27 & v28) != v28) {
                            *(uint128_t *)local_138 = *(uint128_t *)*(uint64_u *)&local_128[40];
                        } else if (v26->f0x0_64 == 0) {
                            *(uint128_t *)local_138 = *(uint128_t *)*(uint64_u *)&local_128[40];
                        } else {
                            *(uint128_t *)local_128 = *(uint128_t *)*(uint64_u *)&local_128[40];
                            sub_1417b1710(v24, v3->f0x330_64, ((struct s_140005a50_0 *)(local_138)), local_128);
                        }
                    }
                }
            }
            if (v6 != v7) {
                v29 = v_fmul32x4(v17, v17);
                v30 = 0.1f + *(float_u *)&local_138[8];
                if (!(v21 * v21 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) || v23 != 1 || !(v22 > v30)) goto continue_b27;
            }
            v31 = v_fsub32x4(*(uint128_t *)v4, v11);
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v34) > 0.075625f), 0)) {
                v35 = rsqrtps(v34);
                v36 = v3->f0x328_32;
                v37 = (uint64_t)v36 & 0x1ffff;
                v38 = v_fcmp_olt32x4(0, v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
                v39 = v_shuffle32x4(v_fmul32x4(v38, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v42 = v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v43 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42);
                v44 = v_fmul32x4(v41, v41);
                v45 = v_fmuladd32x4(v_fmul32x4(v44, v44), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v46 = rsqrtps(v43);
                v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v43);
                v48 = v_select32x4(v41, v_fmuladd32x4(v_fneg32x4(v45), v47, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v45, v47));
                v49 = insert128(v48, as_u32(as_f32((uint32_t)v48) * 57.295776f), 0, 32);
                if (__builtin_expect(!!(v37 == 0x1ffff), 1)) {
                    local_f8 = *(uint128_t *)*(uint64_u *)&local_128[16];
                } else {
                    v50 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                    if (v50 == NULL) {
                        local_f8 = *(uint128_t *)*(uint64_u *)&local_128[16];
                    } else {
                        v51 = *(uint32_u *)(v50->f0x28_64 + (v37 << 2));
                        if (((v51 >> 17) & 0x3ff) != v36 >> 22) {
                            local_f8 = *(uint128_t *)*(uint64_u *)&local_128[16];
                        } else {
                            v52 = v50->f0x30_32;
                            if ((v51 & v52) != v52) {
                                local_f8 = *(uint128_t *)*(uint64_u *)&local_128[16];
                            } else if (v50->f0x0_64 == 0) {
                                local_f8 = *(uint128_t *)*(uint64_u *)&local_128[16];
                            } else {
                                *(uint128_t *)local_128 = *(uint128_t *)*(uint64_u *)&local_128[32];
                                sub_141b40fc0(v36, v3->f0x330_64, ((struct s_140005a50_0 *)(&local_f8)), local_128);
                            }
                        }
                    }
                }
                v53 = v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v54 = v_shuffle32x4(v_fmul32x4(v38, local_f8), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) > 0.0f) {
                    v53 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
            } else {
                v53 = v1;
            }
            if (__builtin_expect(!!(as_f32((uint32_t)v53) > *(float_u *)*(uint64_u *)&local_128[24] || (*(uint8_t *)local_140 & 1) == 0), 0)) {
                v56 = *(uint64_u *)&local_128[24];
                *(uint32_u *)v56 = v53;
                *(uint64_u *)local_140 = (v56 & 0xffffffffffffff00) | 1;
            }
        continue_b27:
            v7 = v7 + 64;
        } while (v5 != v7);
    }
    return (uint8_t)*(uint64_u *)local_140 & 1;
}

uint64_t sub_141c20ad0(struct class_146522430 *a1, void *a2, struct s_141c20ad0_2 *a3, struct s_141c20ad0_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v5, v7, v34;
    struct s_141b702c0_1 *v3;
    uint32_t v4, v8, v9, v10, v12, v13;
    struct s_141c20ad0_32 *v6;
    struct s_141c20ad0_33 *v11;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v23, v25, v26, v27, v29, v30, v31, v32, v33, v35, v36,
        v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95;
    float v21, v22, v89;
    void *v24, *v28;
    uint16_t v41;
    bool v78;
    uint128_t local_1a8;
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[80];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a4->f0x10_32;
    if (v1 < 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_141b702c0_1 *)a1->f0x828_64;
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!(a3->f0x2a4_f32 > 0.15f), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_d8 = *(uint128_t *)(((char *)(a2)) + 48);
    sub_141b702c0(((struct s_140014c20_0 *)(&local_f8)), v3, &local_d8);
    v4 = a3->f0x328_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            v7 = v4;
        } else {
            v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v8 >> 17) & 0x3ff) != v4 >> 22) {
                *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                v7 = v4;
            } else {
                v9 = v6->f0x30_32;
                if ((v8 & v9) != v9) {
                    *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                    v7 = v4;
                } else if (v6->f0x0_64 == 0) {
                    *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                    v7 = v4;
                } else {
                    local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                    sub_1417b1710(v4, a3->f0x330_64, ((struct s_140005a50_0 *)(local_148)), &local_e8);
                    v10 = a3->f0x328_32;
                    v5 = v10 & 0x1ffff;
                    v7 = v10;
                }
            }
        }
    } else {
        *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        v7 = v4;
    }
    if ((uint32_t)v5 != 0x1ffff) {
        v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v7 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            local_158 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        } else {
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(uint32_t)v5 << 2));
            if (((v12 >> 17) & 0x3ff) != (uint32_t)v7 >> 22) {
                local_158 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            } else {
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) {
                    local_158 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else if (v11->f0x0_64 == 0) {
                    local_158 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else {
                    local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                    sub_1417b1710(v7, a3->f0x330_64, ((struct s_140005a50_0 *)(&local_158)), &local_e8);
                }
            }
        }
    } else {
        local_158 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    }
    v14 = local_f8;
    v15 = v_fsub32x4(local_158, v14);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = 1.5707964f - as_f32((uint32_t)as_u128(acosf(v_shuffle64x2(v20, v20, 1, 2))));
    if ((uint8_t)sub_141c21200(((struct s_1400016d0_33 *)(a1->f0x828_64))) != 0) {
        v22 = 1.0471976f;
    } else {
        v22 = 0.7853982f;
    }
    if (v21 > v22) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_18c = as_u32(v22);
    v23 = (uint64_t)v15;
    v24 = (void *)a4->f0x0_64;
    v25 = *(uint128_t *)local_148;
    v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v27 = *(uint128_t *)(((char *)(v24)) + 48);
    v28 = (void *)(((uint64_t)(uint32_t)v1 << 6) + a4->f0x8_64 - 2);
    v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    local_188 = v25;
    local_168 = v25;
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    local_178 = v27;
    v31 = rsqrtps(v30);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v23);
    *(uint128_t *)&local_148[64] = *(uint128_t *)(((char *)(v24)) + 64);
    *(uint128_t *)&local_148[48] = *(uint128_t *)(((char *)(v24)) + 80);
    *(uint128_t *)&local_148[32] = *(uint128_t *)(((char *)(v24)) + 96);
    local_1a8 = 0;
    v33 = v25;
    v34 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v35 = *(uint32_u *)(((char *)(v28)) - 18);
        v36 = *(uint128_t *)&local_148[32];
        v37 = *(uint32_u *)(((char *)(v28)) - 10);
        v38 = *(uint128_t *)&local_148[64];
        v39 = *(uint128_t *)&local_148[48];
        v40 = *(uint32_u *)(((char *)(v28)) - 14);
        v41 = *(uint16_u *)v28;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v28)) - 2),   &v42);
        v43 = *(uint32_u *)(((char *)(v28)) - 6);
        v44 = (uint32_t)v42;
        v45 = v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v36)));
        __unknown("unlifted vcvtph2ps",   v41,   &v46);
        v47 = (uint32_t)v46;
        v48 = v_fmuladd32x4(v39, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v36)));
        v49 = v_fsub32x4(v48, v45);
        v50 = v_fmul32x4(v49, v49);
        *(uint128_t *)&local_148[16] = v50;
        v51 = v_shuffle32x4(v50, 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        v55 = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54));
        v56 = acosf(v_shuffle64x2(v55, v55, 1, 2));
        v57 = v_fsub32x4(v45, v25);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2)) > 0.01f) && (v58 = v_fsub32x4(v48, v25), !(as_f32((uint32_t)v_shuffle64x2(v58, v58, 1, 2)) > 0.01f))), 1)) {
            v59 = v_fsub32x4(v45, v14);
            v60 = (uint64_t)v59;
            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = rsqrtps(v63);
            v65 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v32, v60), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64)), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)))) break;
            v67 = v_fsub32x4(v48, v14);
            v68 = (uint64_t)v67;
            v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = rsqrtps(v71);
            v73 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v32, v68), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72)), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)))) break;
            v75 = v_fmul32x4(v59, v59);
            v76 = v_fmul32x4(v67, v67);
            v77 = local_188;
            v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
            if (v78) {
                v79 = v48;
            } else {
                v79 = v45;
            }
            v80 = v_fsub32x4(v79, v14);
            v81 = v_fsub32x4(v77, v14);
            v82 = v_fmul32x4(v80, v80);
            v83 = v_fmul32x4(v81, v81);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))))), 1)) {
                v25 = local_168;
                v27 = local_178;
                v84 = v_shuffle64x2(v49, v49, 1, 2);
                local_1a8 = insert128(v84, as_u32(as_f32((uint32_t)v84) + as_f32((uint32_t)local_1a8)), 0, 32);
                v33 = v79;
            } else {
                v25 = local_168;
                if (__builtin_expect(!!(as_f32((uint32_t)local_1a8) > 0.24f), 1)) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                if (__builtin_expect(!!(!v78), 0)) {
                    v45 = v48;
                }
                v27 = local_178;
                v85 = v_fsub32x4(v33, v45);
                v86 = v_fmul32x4(v85, v85);
                v87 = insert128(0x3c23d70b, (uint32_t)-(int32_t)!(0.010000001f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)))), 0, 32) & local_1a8;
                if (__builtin_expect(!!(!((!(1.5707964f - as_f32((uint32_t)v56) > as_f32(local_18c)) & (v78 ^ 1)) != 0)), 0)) {
                    local_188 = v79;
                    v89 = as_f32((uint32_t)v87) + as_f32((uint32_t)v_shuffle64x2(v49, v49, 1, 2));
                    local_1a8 = insert128(v87, as_u32(v89), 0, 32);
                    if (v89 > 0.24f) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v33 = v79;
                } else {
                    v88 = *(uint128_t *)&local_148[16];
                    local_188 = v79;
                    local_1a8 = insert128(0x3c23d70b, (uint32_t)-(int32_t)!(0.010000001f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)))), 0, 32) & v87;
                    v33 = v79;
                }
            }
        }
        v34 = v34 - 1;
        if (v34 <= 1) break;
        v28 = ((char *)(v28)) - 64;
    }
    v90 = v_fsub32x4(v33, v14);
    v91 = v_fmul32x4(v90, v90);
    v92 = v_fsub32x4(local_188, v14);
    v93 = v_fmul32x4(v92, v92);
    v94 = (uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v95 = (uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v2 = (uint32_t)(v_fcmp_ugt32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v94, v94, 0, 0, 0, 0)) | v_fcmp_uge32x4(0x3e75c28f, local_1a8));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_141c21200(struct s_141c21200_0 *a1)
{
    uint32_t v1;
    struct s_141c21200_32 *v2;
    uint128_t v3;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_141c21200_32 *)sub_144d9f7c0(v1);
        if (v2 != NULL) {
            ((void (*)(FD_ANYARGS))sub_141c21250)(v1, 3,   &v3);
            return v2->f0x1490_f32 >= as_f32((uint32_t)v3);
        }
    }
    return 0;
}

void sub_141c21250(uint32_t a1, uint32_t a2)
{
    struct s_141c21250_32 *v1;
    uint32_t v2;

    v1 = (struct s_141c21250_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v1->f0x148c_8 != 0 || v1->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v1);
    }
    v2 = a2 - 1;
    if (v2 > 3) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        break;
    case 3:
        break;
    default:
        __unreachable();
    }
    return;
}

int32_t sub_141c21310(struct s_1400d0320_1 *a1, struct s_141c21310_1 *a2, struct s_141c21310_2 *a3, uint128_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v15;
    uint8_t v3;
    uint128_t v4, v5, v7;
    struct s_141c21310_32 *v6;
    struct s_141c21310_33 *v8;
    uint16_t v9, v13;
    uint32_t v10, v16, v19;
    uint64_t v11, v14, v17, v20, v22, v23;
    struct s_141c21310_34 *v12;
    struct s_1413ab740_0 *v18;
    struct s_1413ab740_1 *v21;
    uint128_t local_d38;
    uint8_t local_d28[37];
    uint8_t local_cf8[1008];
    uint8_t local_8f8[1584];
    uint8_t local_2c8[572];

    v1 = (void *)a7;
    v2 = (void *)a6;
    *(uint128_t *)v2 = 0;
    *(uint64_u *)v1 = 0;
    if (a1 == NULL) {
        return 0;
    }
    *(uint32_u *)local_8f8 = a2->f0x0_32;
    if ((uint16_t)_fdtest(local_8f8)   == 2) {
        return 0;
    }
    *(uint32_u *)local_8f8 = a2->f0x4_32;
    if ((uint16_t)_fdtest(local_8f8)   == 2) {
        return 0;
    }
    *(uint32_u *)local_8f8 = a2->f0x8_32;
    if ((uint16_t)_fdtest(local_8f8)   == 2) {
        return 0;
    }
    *(uint32_u *)local_8f8 = a3->f0x0_32;
    if ((uint16_t)_fdtest(local_8f8)   == 2) {
        return 0;
    }
    *(uint32_u *)local_8f8 = a3->f0x4_32;
    if ((uint16_t)_fdtest(local_8f8)   == 2) {
        return 0;
    }
    *(uint32_u *)local_8f8 = a3->f0x8_32;
    if ((uint16_t)_fdtest(local_8f8)   == 2) {
        return 0;
    }
    v3 = a5;
    *(uint32_u *)&local_8f8[1552] = 0;
    *(uint128_u *)&local_8f8[1560] = 0;
    *(ptr_u *)&local_8f8[1576] = local_2c8;
    *(uint32_u *)&local_8f8[1568] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_1415c8a40(((struct s_14129fec0_0 *)(local_8f8)));
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a2;
    v6 = (struct s_141c21310_32 *)sub_144febb80(local_8f8);
    v7 = (uint32_t)a4;
    *(uint128_t *)local_d28 = v5;
    local_d38 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint128_t *)&local_d28[16] = v4;
    sub_1453159b0(v6, local_d28, &local_d38);
    *(uint64_u *)&local_8f8[1144] = 0x800200;
    *(uint64_u *)&local_8f8[1136] = 0x2004003e84;
    sub_1400d0320(((struct s_140095710_0 *)(local_8f8)), a1, 0);
    *(uint32_u *)&local_2c8[568] = 256;
    v8 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8f8));
    v8->f0x1f_8 = (v8->f0x1f_8 & 0xfc) | 2;
    v8->f0x8_64 = sub_1452b3730(256);
    *(ptr_u *)local_d28 = local_cf8;
    *(uint128_u *)&local_d28[8] = 0;
    *(uint64_u *)&local_d28[24] = 0x10ffffffff;
    *(uint32_u *)&local_d28[32] = 0;
    *(uint8_t *)&local_d28[36] = 0;
    *(v256_u *)&local_cf8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_cf8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[40] = 0xffff;
    *(v256_u *)&local_cf8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[104] = 0xffff;
    *(v256_u *)&local_cf8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[168] = 0xffff;
    *(v256_u *)&local_cf8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[232] = 0xffff;
    *(v256_u *)&local_cf8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[296] = 0xffff;
    *(v256_u *)&local_cf8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[360] = 0xffff;
    *(v256_u *)&local_cf8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[424] = 0xffff;
    *(v256_u *)&local_cf8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[488] = 0xffff;
    *(v256_u *)&local_cf8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[552] = 0xffff;
    *(v256_u *)&local_cf8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[616] = 0xffff;
    *(v256_u *)&local_cf8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[680] = 0xffff;
    *(v256_u *)&local_cf8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[744] = 0xffff;
    *(v256_u *)&local_cf8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[808] = 0xffff;
    *(v256_u *)&local_cf8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[872] = 0xffff;
    *(v256_u *)&local_cf8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[936] = 0xffff;
    *(v256_u *)&local_cf8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_cf8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cf8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_cf8[1000] = 0xffff;
    sub_144f65410(((struct s_140095710_0 *)(local_8f8)), ((struct s_1400cb5a0_34 *)(local_d28)));
    if (v3 != 0) {
        v6->f0x60_8 = 1;
    }
    sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0);
    v9 = *(uint16_u *)&local_d28[28];
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = 0;
        v12 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v13 = v9;
        do {
            v14 = *(uint64_u *)local_d28 + ((uint64_t)(uint32_t)v11 << 6);
            v15 = (void *)(v14 + 32);
            v16 = *(uint32_u *)v15;
            v17 = v12->f0x28_64 + ((uint32_t)(uint16_t)v16 << 4);
            if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) goto continue_b13;
            if (*(uint64_u *)v17 == 0) goto continue_b13;
            v18 = (struct s_1413ab740_0 *)sub_14540d1f0(v16);
            v19 = *(uint32_u *)v15;
            v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v19 << 4);
            if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) {
                v21 = NULL;
            } else {
                v21 = ((struct s_14002cd70_0 *)(*(ptr_u *)v20));
            }
            if ((uint8_t)sub_1413ab740(v18, v21, 200.0f, 100.0f, 0x3dcccccd, 0, 0x3dcccccd, 0x7f7fffff) == 0) {
                *(uint128_t *)v2 = *(uint128_t *)v14;
                v22 = sub_14540d1f0(*(uint32_u *)v15);
                *(uint64_u *)a7 = v22;
                v10 = (v11 & 0xffffffffffffff00) | 1;
                goto L_b19;
            }
            v13 = *(uint16_u *)&local_d28[28];
            v12 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        continue_b13:
            v11 = v11 + 1;
        } while (v11 != v13);
        v10 = 0;
    }
L_b19:
    sub_144e510e0(((struct class_1463708a0 *)(local_d28)));
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_8f8[1572] = 0;
    v23 = *(uint64_u *)&local_8f8[1576];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v23 && v23 != 0), 0)) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_8f8[1568] = 6;
    *(uint64_u *)&local_8f8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return v10;
}

int32_t sub_141c218f0(struct class_146522430 *a1, struct s_143a2d610_1 *a2, struct s_141c218f0_2 *a3)
{
    uint64_t rbx;
    uint32_t v1, v12, v15, v16, v37, v40, v41, v43, v45, v48, v51, v52, v60, v68;
    struct s_141c218f0_33 *v2;
    uint64_t v3, v13, v35, v38, v49, v63, v64;
    float v4, v5, v7, v8, v18, v33, v36;
    bool v6;
    struct s_141c218f0_32 *v9, *v21, *v53, *v66;
    struct s_141c218f0_35 *v10;
    uint128_t v11, v17, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v42, v46, v54,
        v55, v56, v57, v58, v59, v69;
    struct s_141c218f0_36 *v14;
    void *v34;
    struct s_141c218f0_37 *v39;
    struct s_141c218f0_39 *v44;
    struct s_144e2d5a0_0 *v47;
    struct s_141c218f0_40 *v50;
    struct s_141c218f0_41 *v61;
    int32_t v62;
    struct s_140066b50_0 *v65;
    struct s_141c218f0_38 *v67;
    struct s_144e2d5a0_0 *v70;
    uint128_t local_138;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0x838_8 & 2) == 0) {
        return v1;
    }
    v2 = (struct s_141c218f0_33 *)a1->f0x1d30_64;
    v3 = sub_141c22070(a3->f0x1c4_32, ((struct s_1400016d0_33 *)(a1->f0x828_64)));
    v4 = a3->f0x204_f32;
    v5 = a3->f0x2c4_f32;
    v6 = (uint8_t)v3 == 0;
    if (v6) {
        v7 = v2->f0x148_f32;
        if (__builtin_expect(!!(!(v7 >= v4) || !(v5 > v7)), 1)) {
            return v1;
        }
    } else {
        v8 = v2->f0x154_f32;
        if (!(v8 >= v4) || !(v5 > v8)) {
            return v1;
        }
        v9 = (struct s_141c218f0_32 *)a1->f0x828_64;
        if (v9 != NULL) {
            v10 = (struct s_141c218f0_35 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v9->f0x9c_32) + 1616))), 16);
            if (v10 != NULL) {
                v11 = *(uint128_t *)(((char *)((void *)v10)) + 656);
                v12 = a3->f0x328_32;
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 == 0x1ffff) {
                    local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else {
                    v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                    if (v14 == NULL) {
                        local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                    } else {
                        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                        if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
                            local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                        } else {
                            v16 = v14->f0x30_32;
                            if ((v15 & v16) != v16) {
                                local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                            } else if (v14->f0x0_64 == 0) {
                                local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                            } else {
                                *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                                sub_1417b1710(v12, a3->f0x330_64, ((struct s_140005a50_0 *)(&local_e8)), local_f8);
                            }
                        }
                    }
                }
                v17 = v_fsub32x4(v11, local_e8);
                v18 = v2->f0x164_f32;
                v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if (__builtin_expect(!!(v18 * v18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))), 0)) {
                    v21 = (struct s_141c218f0_32 *)a1->f0x828_64;
                    v22 = *(uint128_t *)(((char *)((void *)v10)) + 576);
                    v23 = v10->f0x260_64;
                    local_a8 = *(uint128_t *)(((char *)((void *)v21)) + 112);
                    sub_144dc3790(&local_a8, &local_78);
                    v24 = v_fsub32x4(v22, local_78);
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = rsqrtps(v27);
                    v29 = *(uint128_t *)(((char *)((void *)v21)) + 80);
                    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
                    v31 = v_shuffle32x4(v29, v30, 0, 5, 2, 3);
                    v32 = v_fcmp_ugt32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), v_fmuladd32x4(v23, v_shuffle32x4(v30, v29, 0, 5, 2, 3), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 0, 6, 7), v_shuffle32x4(v23, v23, 1, 0, 6, 7))));
                    if ((v_shuffle32x4(v32, v32, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                        return v1;
                    }
                }
            }
        }
    }
    v33 = a3->f0x284_f32;
    local_10c = 0;
    sub_145362750(local_108);
    v34 = ((char *)((void *)a3)) + 224;
    *(uint128_t *)local_f8 = *(uint128_t *)v34;
    sub_1417b1710(a3->f0x328_32, a3->f0x330_64, ((struct s_140005a50_0 *)(local_88)), local_f8);
    local_138 = 0;
    if (__builtin_expect(!!((uint32_t)sub_144f413e0(local_88, &local_10c, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_108)), 0) == 0), 0)) {
        v35 = (uint64_t)&local_10c;
    } else {
        v36 = as_f32(local_10c);
        *(uint128_t *)local_f8 = *(uint128_t *)v34;
        sub_1417b1710(a3->f0x328_32, a3->f0x330_64, ((struct s_140005a50_0 *)(local_108)), local_f8);
        if (!(v36 > *(float_u *)&local_108[8])) {
            v35 = (uint64_t)local_108;
        } else {
            v37 = a3->f0x328_32;
            v38 = (uint64_t)v37 & 0x1ffff;
            if (v38 == 0x1ffff) {
                *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                v33 = *(float_u *)&local_108[8] - as_f32(local_10c);
                v35 = (uint64_t)local_108;
            } else {
                v39 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                if (v39 == NULL) {
                    *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else {
                    v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                    if (((v40 >> 17) & 0x3ff) != v37 >> 22) {
                        *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                    } else {
                        v41 = v39->f0x30_32;
                        if ((v40 & v41) != v41) {
                            *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                        } else if (v39->f0x0_64 == 0) {
                            *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                        } else {
                            *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                            sub_1417b1710(v37, a3->f0x330_64, ((struct s_140005a50_0 *)(local_108)), local_f8);
                        }
                    }
                }
                v33 = *(float_u *)&local_108[8] - as_f32(local_10c);
                v35 = (uint64_t)local_108;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_143a2d560)(a1->f0x828_64, a1->f0x1d30_64, a3,   &v42);
    if (__builtin_expect(!!(!(v33 > as_f32((uint32_t)v42))), 0)) {
        v1 = (v35 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((((uint8_t)v3 ^ 1) | !(v33 >= 2.5f)) != 0), 0)) {
            return v1;
        }
        v43 = *(uint32_u *)(a1->f0x828_64 + 156);
        if ((uint8_t)sub_144e238f0(v43) == 0) {
            return v1;
        }
        v44 = (struct s_141c218f0_39 *)sub_144d9f7c0(v43);
        v45 = v44->f0x1550_32;
        local_b8 = *(uint128_t *)(((char *)((void *)v44)) + 5440);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v45, 1,   &v46);
        v47 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v44);
        sub_141083180(v44->f0x8_64, ((struct s_140008a30_3 *)(local_f8)), v47, v46);
        if (!(1.501f > *(float_u *)&local_f8[4])) {
            return v1;
        }
        if ((uint8_t)sub_143a2d610(((struct s_1400016d0_33 *)(a1->f0x828_64)), a2, a3) == 0) {
            return v1;
        }
        v48 = a3->f0x328_32;
        v49 = (uint64_t)v48 & 0x1ffff;
        if (v49 == 0x1ffff) {
            *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        } else {
            v50 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
            if (v50 == NULL) {
                *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            } else {
                v51 = *(uint32_u *)(v50->f0x28_64 + (v49 << 2));
                if (((v51 >> 17) & 0x3ff) != v48 >> 22) {
                    *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else {
                    v52 = v50->f0x30_32;
                    if ((v51 & v52) != v52) {
                        *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                    } else if (v50->f0x0_64 == 0) {
                        *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                    } else {
                        *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                        sub_1417b1710(v48, a3->f0x330_64, ((struct s_140005a50_0 *)(local_108)), local_f8);
                    }
                }
            }
        }
        v53 = (struct s_141c218f0_32 *)a1->f0x828_64;
        local_c8 = *(uint128_t *)(((char *)((void *)v53)) + 112);
        sub_144dc3790(&local_c8, &local_98);
        v54 = *(uint128_t *)(((char *)((void *)v53)) + 80);
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rsqrtps(v57);
        v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v_fmul32x4(v54, v_fsub32x4(*(uint128_t *)local_108, local_98)));
        if (!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))))) {
            return 0;
        }
        v60 = v53->f0x9c_32;
        v61 = (struct s_141c218f0_41 *)sub_144da10f0(v60);
        if (v61 == NULL) {
            return v1;
        }
        if ((v61->f0x3c0_8 & 2) != 0) {
            v62 = v61->f0x3b8_32;
            if (v62 >= 1) {
                v63 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v61)) + (v63 << 2) + 850) << 16 == 0x410000) {
                        return 0;
                    }
                    v63 = v63 + 1;
                } while ((uint64_t)v62 != v63);
            }
        }
        v64 = sub_144e6ea40(v60);
        if (v64 == 0) {
            return v1;
        }
        v65 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v64)));
        if ((uint8_t)sub_14044d3a0(v65, 0xecde96bd) != 0) {
            if ((uint8_t)sub_140066b50(v65, 0xecde96bd) != 0) {
                return v1;
            }
        }
        a3->f0x482_8 = a3->f0x482_8 | 1;
        return v1;
    }
    v66 = (struct s_141c218f0_32 *)a1->f0x828_64;
    if (v66 != NULL) {
        v67 = (struct s_141c218f0_38 *)sub_144d9f7c0(v66->f0x9c_32);
        v68 = v67->f0x1550_32;
        local_d8 = *(uint128_t *)(((char *)((void *)v67)) + 5440);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v68, 1,   &v69);
        v70 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v67);
        sub_141083180(v67->f0x8_64, ((struct s_140008a30_3 *)(local_f8)), v70, v69);
        if (((*(float_u *)&local_f8[4] > 1.501f) & (uint8_t)v3) == 1) {
            if ((uint8_t)sub_14590ca60(((struct s_1400016d0_33 *)(a1->f0x828_64)), a3) != 0) {
                a3->f0x481_8 = a3->f0x481_8 | 0x80;
                return ((uint64_t)local_f8 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (!v6) {
        a1->f0x839_8 = a1->f0x839_8 | 0x80;
    }
    return 0;
}

uint64_t sub_141c22070(uint128_t a1, struct s_141c22080_1 *a2)
{
    return sub_141c22080(a1, a2);
}

uint64_t sub_141c22080(float a1, struct s_141c22080_1 *a2)
{
    uint64_t rax;
    uint128_t v1;

    if (a2 == NULL) {
        v1 = 0x3f800000;
    } else {
        v1 = ((uint128_t (*)(FD_ANYARGS))sub_140ab8580)(a2->f0x20_64, a2->f0x9c_32,   &rax);
    }
    return (rax & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v1) * *(float_u *)&g_149aa3950 >= a1);
}

int32_t sub_141c220d0(struct s_141c220d0_0 *a1, uint64_t a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    uint8_t v1;
    struct class_1462f7170 *v2, *v18;
    uint64_t v3, v4, v6, v22, v24, v30, v33, v34;
    uint32_t v5, v21, v28, v32;
    v256_t v7, v8, v9, v10, v11, v12;
    struct s_141c220d0_33 *v13;
    void *v14, *v26, *v29, *v31;
    uint128_t v15, v16, v17, v20;
    struct s_144fac560_0 *v19;
    uint16_t v23;
    struct s_141c220d0_36 *v25, *v27;
    uint64_t local_1130;
    uint8_t local_1128[32];
    uint128_t local_1108;
    uint8_t local_10f8[40];
    uint8_t local_10d0[8];
    uint8_t local_10c8[2032];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    __chkstk();
    v1 = a5;
    v2 = (struct class_1462f7170 *)a1->f0x828_64;
    local_1130 = a2;
    v3 = (v1 & 2) == 0 ? (uint64_t)0 : 0x2000001e00;
    v4 = sub_141c22920(((struct s_1400016d0_33 *)(v2)));
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_10f8)));
    if (*(uint8_t *)(*(uint64_u *)local_10f8 + 30) != 3) {
        memcpy(local_8c8, local_10f8, 1296);
    } else {
        v5 = *(uint32_u *)&local_10f8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_10f8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8c8[32] = v5;
            }
            memcpy(local_8a0, local_10d0, v6);
            *(uint32_u *)&local_8c8[36] = v5;
        }
        v7 = *(v256_u *)&local_10c8[1048];
        v8 = *(v256_u *)&local_10c8[1080];
        v9 = *(v256_u *)&local_10c8[1016];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_10c8[1093];
        *(v256_u *)&local_8a0[1088] = v8;
        *(v256_u *)&local_8a0[1056] = v7;
        v10 = *(v256_u *)&local_10c8[1136];
        v11 = *(v256_u *)&local_10c8[1168];
        *(v256_u *)&local_8a0[1024] = v9;
        *(v256_u *)local_428 = v10;
        *(v256_u *)&local_428[32] = v11;
        v12 = *(v256_u *)&local_10c8[1216];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_10c8[1200];
        *(v256_u *)&local_428[80] = v12;
    }
    *(ptr_u *)local_10f8 = local_10c8;
    *(uint128_u *)&local_10f8[8] = 0;
    *(uint64_u *)&local_10f8[24] = 0x20ffffffff;
    *(uint32_u *)&local_10f8[32] = 0;
    *(uint8_t *)&local_10f8[36] = 0;
    *(ptr_u *)local_8c8 = local_428;
    *(v256_u *)&local_10c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[40] = 0xffff;
    *(v256_u *)&local_10c8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[104] = 0xffff;
    *(v256_u *)&local_10c8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[168] = 0xffff;
    *(v256_u *)&local_10c8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[232] = 0xffff;
    *(v256_u *)&local_10c8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[296] = 0xffff;
    *(v256_u *)&local_10c8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[360] = 0xffff;
    *(v256_u *)&local_10c8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[424] = 0xffff;
    *(v256_u *)&local_10c8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[488] = 0xffff;
    *(v256_u *)&local_10c8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[552] = 0xffff;
    *(v256_u *)&local_10c8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[616] = 0xffff;
    *(v256_u *)&local_10c8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[680] = 0xffff;
    *(v256_u *)&local_10c8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[744] = 0xffff;
    *(v256_u *)&local_10c8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[808] = 0xffff;
    *(v256_u *)&local_10c8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[872] = 0xffff;
    *(v256_u *)&local_10c8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[936] = 0xffff;
    *(v256_u *)&local_10c8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1000] = 0xffff;
    *(v256_u *)&local_10c8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1064] = 0xffff;
    *(v256_u *)&local_10c8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1128] = 0xffff;
    *(v256_u *)&local_10c8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1192] = 0xffff;
    *(v256_u *)&local_10c8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1256] = 0xffff;
    *(v256_u *)&local_10c8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1320] = 0xffff;
    *(v256_u *)&local_10c8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1384] = 0xffff;
    *(v256_u *)&local_10c8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1448] = 0xffff;
    *(v256_u *)&local_10c8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1512] = 0xffff;
    *(v256_u *)&local_10c8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1576] = 0xffff;
    *(v256_u *)&local_10c8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1640] = 0xffff;
    *(v256_u *)&local_10c8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1704] = 0xffff;
    *(v256_u *)&local_10c8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1768] = 0xffff;
    *(v256_u *)&local_10c8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1832] = 0xffff;
    *(v256_u *)&local_10c8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1896] = 0xffff;
    *(v256_u *)&local_10c8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1960] = 0xffff;
    *(v256_u *)&local_10c8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[2024] = 0xffff;
    v13 = (struct s_141c220d0_33 *)sub_144febb80(local_8c8);
    v14 = (void *)local_1130;
    v15 = (uint32_t)a4;
    v13->f0x60_8 = v1 & 1;
    *(uint64_u *)&local_8a0[1104] = 0x800200;
    *(uint64_u *)&local_8a0[1096] = v4;
    *(uint64_u *)&local_8a0[1112] = v3;
    v16 = *(uint128_t *)a3;
    v17 = *(uint128_t *)v14;
    local_1108 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    *(uint128_t *)local_1128 = v17;
    *(uint128_t *)&local_1128[16] = v16;
    sub_1453159b0(v13, local_1128, &local_1108);
    v18 = (struct class_1462f7170 *)a1->f0x828_64;
    if (v18 == NULL) {
        v19 = NULL;
    } else {
        v19 = (struct s_144fac560_0 *)((struct class_1462f7170 *)(v18))->vf31();
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(v19, 0, ((uint64_t)&local_1108 & 0xffffffffffff0000) | 0xffff,   &v20);
    *(uint32_u *)&local_8a0[1120] = v20;
    *(uint64_u *)local_1128 = a1->f0x828_64;
    sub_1451ae770(((struct s_140095710_0 *)(local_8c8)), local_1128, 1, 0);
    *(ptr_u *)&local_428[376] = local_10f8;
    v21 = *(uint32_u *)&local_10f8[32];
    if (__builtin_expect(!!(v21 == 3), 0)) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(local_10f8)));
    }
    v22 = *(uint64_u *)local_10f8;
    if (__builtin_expect(!!(v22 == 0), 0)) {
        sub_144ec6720();
        v23 = *(uint16_u *)&local_10f8[28];
        v24 = (uint32_t)v23 << 6;
        v25 = (struct s_141c220d0_36 *)sub_144f97130(v24);
        if (__builtin_expect(!!(v23 != 0 && v25 != NULL), 1)) {
            v26 = ((char *)((void *)v25)) + v24;
            v27 = v25;
            do {
                *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v27->f0x20_64 = 0xffffffff00000000;
                v27->f0x28_16 = 0xffff;
                v27 = ((struct s_1400dd220_37 *)(((char *)((void *)v27)) + 64));
            } while (v27 != v26);
        }
        *(ptr_u *)local_10f8 = v25;
        sub_144ec6670();
        *(uint8_t *)&local_10f8[36] = 1;
        v22 = *(uint64_u *)local_10f8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v22)), *(uint16_u *)&local_10f8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_10f8;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0) == 0 || *(uint16_u *)&local_10f8[28] == 0) {
        v28 = 0;
    } else {
        v29 = (void *)a6;
        v30 = 0;
        for (;;) {
            v31 = (void *)(*(uint64_u *)local_10f8 + ((uint64_t)(uint32_t)v30 << 6));
            v32 = *(uint32_u *)(((char *)(v31)) + 32);
            v33 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v32 << 4);
            if (*(uint16_u *)(v33 + 8) != (uint16_t)(v32 >> 16)) break;
            if (*(uint64_u *)v33 == 0) break;
            if ((uint8_t)sub_141c22960(((struct s_1418fac50_1 *)(v31)), 0) != 0) goto continue_141c22900;
            if (v29 == NULL) {
                v28 = 1;
                goto L_b19;
            }
            *(uint128_t *)v29 = *(uint128_t *)v31;
            v28 = 1;
            goto L_b19;
        continue_141c22900:
            v30 = v30 + 1;
            if (v30 == *(uint16_u *)&local_10f8[28]) {
                v28 = 0;
                goto L_b19;
            }
        }
        v28 = 0;
    }
L_b19:
    sub_144e510e0(((struct class_1463708a0 *)(local_10f8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v34 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v34 && v34 != 0), 0)) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v28;
}

uint64_t sub_141c22920(struct s_141c22920_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        v1 = 0x2004003e84;
    } else {
        v1 = (uint8_t)sub_144e238f0(a1->f0x9c_32) != 0 ? (uint64_t)0x22004003e84 : 0x2004003e84;
    }
    return v1;
}

int32_t sub_141c22960(struct s_141c22960_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v5, v6, v8, v9, v13;
    struct s_141c22960_33 *v3;
    void *v4, *v12;
    struct s_141c22960_35 *v7;
    struct s_141c22960_37 *v10;
    int16_t v11;

    v1 = a1->f0x20_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)), 1)) {
        return 0;
    }
    if (*(uint64_u *)v2 == 0) {
        return 0;
    }
    v3 = (struct s_141c22960_33 *)sub_140aaaec0(v1);
    if (v3 == NULL || !(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v4 = (void *)v3->f0x20_64;
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 16))(v4, &g_1491acee0)   != 0) {
            return 0;
        }
    }
    if ((v3->f0xe8_8 & 0x20) == 0) {
        return 0;
    }
    if (a2 != 0) {
        v5 = a1->f0x20_64;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) == (uint16_t)(v5 >> 16)) {
            v7 = ((struct s_141c22960_35 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                v8 = v7->f0xf8_64;
                v9 = v5 >> 32;
                if ((uint16_t)(v5 >> 32) != 0xfffe) {
                    v10 = ((struct s_14012c050_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
                    if (v10->f0x10_8 == 6) {
                        if (v10->f0x88_64 != 0) {
                            v11 = (uint16_t)sub_1403dc2f0(v7, v9);
                            if (v11 == 0xffff) goto L_b18;
                            v8 = v8 & *(uint64_u *)(v10->f0x88_64 + ((uint32_t)v11 << 4));
                        }
                    }
                }
                if ((~(uint32_t)v8 & 0x24000000) == 0) {
                    return 0;
                }
            }
        }
    }
L_b18:
    v12 = (void *)v3->f0x38_64;
    if (v12 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 25))(v12, 0, 0)   == 0) {
            return 0;
        }
        v13 = sub_142b6c2e0(v3);
        return ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
    }
    return 0;
}

int8_t sub_141c22ab0(struct s_141c22ab0_0 *a1, uint64_t a2, struct s_141c22ab0_2 *a3, struct s_141c22ab0_3 *a4)
{
    uint32_t v1, v8, v10, v18, v20, v23, v26, v27, v28, v30, v31, v49, v52, v53, v61, v67, v73, v83, v85,
        v86, v87, v89, v90;
    uint64_t v2, v5, v21, v24, v39, v40, v44, v47, v50, v63, v65, v75, v80, v84;
    struct s_141c22ab0_34 *v3, *v17;
    struct s_141c22ab0_33 *v4;
    struct s_141c22ab0_36 *v6;
    void *v7;
    struct s_144fe4920_0 *v9;
    uint128_t v11, v12, v13, v34, v35, v36, v37, v38, v41, v55, v56, v57, v58, v59, v60, v68, v77, v78,
        v79;
    float v14, v15;
    struct s_141c22ab0_38 *v16;
    struct s_141c22ab0_40 *v19;
    struct s_141c22ab0_41 *v22;
    struct s_141c22ab0_42 *v25;
    struct s_141c22ab0_43 *v29;
    uint8_t v32, v71, v72, v81;
    struct s_141c22ab0_35 *v33;
    struct s_141c22ab0_45 *v42;
    struct s_141c22ab0_47 *v43, *v46;
    uint16_t v45;
    struct s_141c22ab0_48 *v48, *v54, *v70;
    struct s_141c22ab0_49 *v51;
    struct s_141c22ab0_52 *v62;
    int32_t v64;
    struct s_141c22ab0_53 *v66;
    struct s_144e2d5a0_0 *v69;
    struct s_141c22ab0_54 *v74;
    struct s_144fc6390_0 *v76;
    struct s_141c22ab0_50 *v82;
    struct s_141c22ab0_51 *v88;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a4->f0x360_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = NULL;
    } else {
        v4 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v2));
        if (v4 == NULL) {
            v3 = NULL;
        } else if ((v4->f0x154_8 & 1) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_141c22ab0_34 *)v4->f0x48_64;
        }
    }
    v5 = sub_141900c20(v3, 0);
    a4->f0x484_32 = (a4->f0x484_32 & 0xffffffdf) | ((uint32_t)(uint8_t)v5 << 5);
    if (v3 != NULL) {
        if (__builtin_expect(!!(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1), 1)) {
            if ((uint8_t)sub_1413ab740(v3, ((struct s_14002cd70_0 *)(v3->f0x38_64)), 200.0f, 100.0f, 0x40000000, 0, 0x41200000, 0x7f7fffff) != 0) {
                v6 = (struct s_141c22ab0_36 *)sub_144dd1230(v3->f0x9c_32);
                if (v6 != NULL) {
                    if (v6->f0x44_f32 > 0.1f || a4->f0x480_8 > 63) {
                        return 0;
                    }
                    goto L_b17;
                }
            }
            if (__builtin_expect(!!(a4->f0x480_8 >= 64), 1)) {
                return 0;
            }
        L_b17:
            v7 = ((char *)((void *)a4)) + 832;
            if ((uint8_t)sub_145d9c4f0(a1, ((struct s_1400016d0_33 *)(sub_140aaaec0(a4->f0x360_32))), ((struct s_1400095e0_35 *)(v7)), __noarg) != 0) {
                return 0;
            }
            v8 = v3->f0x9c_32;
            v9 = (struct s_144fe4920_0 *)sub_1450bb780(v8);
            if (v9 == NULL) {
                v10 = v8;
            } else {
                sub_144fe4920(v9, local_b8);
                v11 = *(uint128_t *)local_b8;
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                if ((uint8_t)sub_141900c20(v3, 1) != 0) {
                    v14 = 0.55f;
                } else {
                    v14 = 0.25f;
                }
                v15 = v14 * *(float_u *)(VCALL(a1, 5)(a1)   + 404);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v15 * v15) {
                    return 0;
                }
                v10 = v3->f0x9c_32;
            }
            v16 = (struct s_141c22ab0_38 *)sub_144de6230(v10);
            if (v16 == NULL) {
                v17 = v3;
            } else if ((uint8_t)sub_140433960(v16->f0x9c_32) == 0) {
                v17 = v3;
            } else {
                v18 = *(uint32_u *)(((char *)(sub_144de6230(v10))) + 156);
                v19 = (struct s_141c22ab0_40 *)sub_140575230(v18);
                v20 = v19->f0x4c_32;
                if (v20 == 0) {
                    v21 = 0;
                } else {
                    v22 = (struct s_141c22ab0_41 *)v19->f0x50_64;
                    v23 = v22->f0x0_32;
                    if (v23 == 0x1ffff) {
                        v24 = 0;
                    } else {
                        v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v26 = v23 & 0x1ffff;
                        v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                        if ((~v27 & v25->f0x30_32) != 0) {
                            v24 = 0;
                        } else if ((v27 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                            v24 = 0;
                        } else {
                            v24 = v26 * v25->f0x8_32 + v25->f0x0_64;
                        }
                    }
                    if ((uint64_t)v3 == v24) {
                        v17 = (struct s_141c22ab0_34 *)sub_144de6230(v10);
                        goto L_b41;
                    }
                    if (v20 == 1) {
                        v21 = 0;
                    } else {
                        v28 = v22->f0x120_32;
                        if (v28 == 0x1ffff) {
                            v21 = 0;
                        } else {
                            v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v30 = v28 & 0x1ffff;
                            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                            if ((~v31 & v29->f0x30_32) != 0) {
                                v21 = 0;
                            } else if ((v31 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                                v21 = 0;
                            } else {
                                v21 = v30 * v29->f0x8_32 + v29->f0x0_64;
                            }
                        }
                    }
                }
                if ((uint64_t)v3 != v21) {
                    v17 = v3;
                } else {
                    v17 = (struct s_141c22ab0_34 *)sub_144de6230(v10);
                }
            }
        L_b41:
            v32 = v17->f0x30_8;
            if (__builtin_expect(!!(v32 == 4), 0)) {
                v33 = (struct s_141c22ab0_35 *)v17->f0x38_64;
                if (v33 != NULL && v33->f0x156_8 != 3 && v33->f0x10_32 != 0) {
                    if (a3 != NULL && (a3->f0x4_8 & 2) != 0) {
                        v34 = VCALL(v17, 66)(v17);
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v35);
                        sub_14026db50(local_b8, v33, (uint32_t)(uint16_t)v35 | 0x10000);
                        if (2.0f > as_f32((uint32_t)v34)) {
                            v36 = *(uint128_t *)local_b8;
                            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.25f) {
                                return 0;
                            }
                        }
                    }
                    if ((uint8_t)sub_143a2b6b0(((struct s_141aa8420_33 *)(a1->f0x1d30_64)), v17, v33) != 0) {
                        return 0;
                    }
                }
            } else if (v32 == 2) {
                if ((a1->f0x1d60_8 & 2) != 0) {
                    if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v3->f0x20_64)), v3->f0xfa_8) != 0) {
                        if ((uint8_t)sub_14164fe90(v3->f0x30_8, v10) != 0) {
                            return 0;
                        }
                    }
                }
                if (sub_145d97290(v3, a4->f0x360_64) != 0) {
                    v39 = a4->f0x360_64;
                    v40 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v39 << 4);
                    if (*(uint16_u *)(v40 + 8) != (uint16_t)(v39 >> 16)) {
                        v41 = 0;
                    } else {
                        v42 = ((struct s_141c22ab0_45 *)(*(ptr_u *)v40));
                        if (v42 == NULL) {
                            v41 = 0;
                        } else {
                            v43 = ((struct s_140039400_35 *)(*(ptr_u *)(v42->f0x8_64 + 32)));
                            if (v43 == NULL) {
                                v41 = 0;
                            } else {
                                v44 = v39 >> 32;
                                if ((uint16_t)(v39 >> 32) == 0xfffe) {
                                    v41 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v43)) + 32), *(uint128_u *)(((char *)((void *)v43)) + 48));
                                } else if (v43->f0x10_8 != 6) {
                                    v41 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v43)) + 32), *(uint128_u *)(((char *)((void *)v43)) + 48));
                                } else {
                                    v45 = (uint16_t)sub_1403dc2f0(v42, v44);
                                    if (v45 == 0xffff || v45 >= v43->f0x9a_16) {
                                        v41 = 0;
                                    } else {
                                        v46 = ((struct s_140039400_35 *)(*(ptr_u *)(v43->f0x70_64 + ((uint64_t)v45 << 3))));
                                        if (v46 == NULL) {
                                            v41 = 0;
                                        } else {
                                            v41 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v46)) + 32), *(uint128_u *)(((char *)((void *)v46)) + 48));
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (1.8f > f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2)))) {
                        return 0;
                    }
                }
                if ((uint8_t)sub_14073c470(((struct class_1463e5de0 *)(v3->f0x20_64)), v3->f0xfa_8) != 0) {
                    v47 = sub_144eb3780(v3->f0x9c_32);
                    if (v47 != 0) {
                        if ((uint8_t)sub_1450e5570(((struct s_1404e0980_0 *)(v47 + 64))) != 0) {
                            return 0;
                        }
                    }
                }
                if ((a1->f0x838_8 & 2) != 0) {
                    if ((uint8_t)sub_145430cf0(v17, 22) != 0) {
                        if (__builtin_expect(!!((uint8_t)sub_141c22070(a4->f0x1c4_32, ((struct s_1400016d0_33 *)(a1->f0x828_64))) == 0), 1)) {
                            return 0;
                        }
                        v48 = (struct s_141c22ab0_48 *)a1->f0x828_64;
                        if ((uint8_t)sub_144e238f0(v48->f0x9c_32) == 0) {
                            return 0;
                        }
                        if ((uint8_t)sub_143a2d610(v48, ((struct s_1401b6170_1 *)(a2)), a4) == 0) {
                            return 0;
                        }
                        v49 = a4->f0x328_32;
                        v50 = (uint64_t)v49 & 0x1ffff;
                        if (v50 == 0x1ffff) {
                            local_98 = *(uint128_t *)(((char *)((void *)a4)) + 48);
                        } else {
                            v51 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3))));
                            if (v51 == NULL) {
                                local_98 = *(uint128_t *)(((char *)((void *)a4)) + 48);
                            } else {
                                v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                                if (((v52 >> 17) & 0x3ff) != v49 >> 22) {
                                    local_98 = *(uint128_t *)(((char *)((void *)a4)) + 48);
                                } else {
                                    v53 = v51->f0x30_32;
                                    if ((v52 & v53) != v53) {
                                        local_98 = *(uint128_t *)(((char *)((void *)a4)) + 48);
                                    } else if (v51->f0x0_64 == 0) {
                                        local_98 = *(uint128_t *)(((char *)((void *)a4)) + 48);
                                    } else {
                                        *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)a4)) + 96);
                                        sub_1417b1710(v49, a4->f0x330_64, ((struct s_140005a50_0 *)(&local_98)), local_b8);
                                    }
                                }
                            }
                        }
                        v54 = (struct s_141c22ab0_48 *)a1->f0x828_64;
                        local_78 = *(uint128_t *)(((char *)((void *)v54)) + 112);
                        sub_144dc3790(&local_78, &local_68);
                        v55 = *(uint128_t *)(((char *)((void *)v54)) + 80);
                        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        v59 = rsqrtps(v58);
                        v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v_fmul32x4(v55, v_fsub32x4(local_98, local_68)));
                        if (!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))))) {
                            return 0;
                        }
                        v61 = v54->f0x9c_32;
                        v62 = (struct s_141c22ab0_52 *)sub_144da10f0(v61);
                        v63 = sub_144e6ea40(v61);
                        if (((v63 == 0) | (v62 == NULL)) != 0) {
                            return 0;
                        }
                        if ((v62->f0x3c0_8 & 2) != 0) {
                            v64 = v62->f0x3b8_32;
                            if (v64 >= 1) {
                                v65 = 0;
                                do {
                                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v62)) + (v65 << 2) + 850) << 16 == 0x410000) {
                                        return 0;
                                    }
                                    v65 = v65 + 1;
                                } while ((uint64_t)v64 != v65);
                            }
                        }
                        a2 = ((uint64_t)(sub_144e6e9f0(((void *)(v63)))));
                        if ((uint8_t)sub_14044d3a0(((struct s_14004d4a0_0 *)(a2)), 0xecde96bd) != 0) {
                            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(a2)), 0xecde96bd) != 0) goto L_b103;
                        }
                        v66 = (struct s_141c22ab0_53 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x828_64 + 156));
                        v67 = v66->f0x1550_32;
                        local_88 = *(uint128_t *)(((char *)((void *)v66)) + 5440);
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v67, 1,   &v68);
                        v69 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v66);
                        sub_141083180(v66->f0x8_64, ((struct s_140008a30_3 *)(local_b8)), v69, v68);
                        if (*(float_u *)&local_b8[4] >= 1.501f) {
                            a2 = (uint64_t)local_b8;
                        } else {
                            a4->f0x482_8 = a4->f0x482_8 | 1;
                            a2 = (uint64_t)local_b8;
                        }
                    }
                L_b103:
                    v70 = (struct s_141c22ab0_48 *)a1->f0x828_64;
                    if (sub_142fd5d10(v70) == 0) {
                        v71 = v3->f0xfa_8;
                        v72 = v71 & 0xfe;
                        if ((((uint8_t)(((a2 & 0xffffffffffffff00) | v71) - 9) < 3) & (v72 == 10)) != 0) {
                            return 0;
                        }
                        if (v70 != NULL) {
                            v73 = v70->f0x9c_32;
                            v74 = (struct s_141c22ab0_54 *)sub_144e63d10(v73);
                            if ((v74->f0xb79_8 & 8) != 0) {
                                v75 = ((uint64_t)(sub_1450021b0(v74->f0x688_64)));
                            } else {
                                v75 = 0;
                            }
                            if (v75 != (uint64_t)v3) {
                                v76 = (struct s_144fc6390_0 *)sub_144e63d10(v73);
                                if ((uint8_t)sub_144fc6390(v76) != 0) {
                                    if ((uint8_t)sub_145430cf0(v17, 25) == 0 && (v72 != 12 || (a4->f0x484_8 & 0x40) == 0)) {
                                        return 0;
                                    }
                                }
                                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), local_b8);
                                v77 = *(uint128_t *)local_b8;
                                v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))) > 0.01f) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
            if (__builtin_expect(!!((v3->f0xb2_8 & 8) != 0), 0)) {
                a4->f0x481_8 = a4->f0x481_8 & 0xdf;
            }
            v80 = a4->f0x360_64;
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                v81 = v17->f0x30_8;
                v82 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v81 << 3))));
                v83 = (uint32_t)(((uint64_t)v17 - v82->f0x0_64) / v82->f0x8_32) & 0x1ffff;
                v84 = (uint64_t)v83 << 2;
                v85 = (uint32_t)v81 & 0x1f;
                v86 = *(uint32_u *)(v82->f0x28_64 + v84) << 5;
                v87 = (v85 << 17) | (v86 & 0xffc00000) | v83;
                a4->f0x328_32 = v87;
                a4->f0x330_64 = v80;
                if (__builtin_expect(!!(v83 == 0x1ffff), 0)) {
                    local_a8 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                } else {
                    v88 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v85 << 3))));
                    if (v88 != NULL) {
                        v89 = *(uint32_u *)(v88->f0x28_64 + v84);
                        if (((v89 >> 17) & 0x3ff) != v86 >> 22) {
                            local_a8 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                        } else {
                            v90 = v88->f0x30_32;
                            if ((v89 & v90) != v90) {
                                local_a8 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                            } else if (v88->f0x0_64 == 0) {
                                local_a8 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                            } else {
                                *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                                sub_141b40fc0(v87, v80, ((struct s_140005a50_0 *)(&local_a8)), local_b8);
                            }
                        }
                    } else {
                        local_a8 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                    }
                }
            } else {
                a4->f0x328_32 = 0x1ffff;
                a4->f0x330_64 = v80;
                local_a8 = *(uint128_t *)(((char *)((void *)a4)) + 368);
            }
            sub_14590a460(a4, &local_a8);
            a4->f0x481_8 = a4->f0x481_8 | 1;
            return 1;
        }
    }
    a4->f0x328_32 = 0x1ffff;
    a4->f0x330_64 = 0xffffffff00000000;
    return 1;
}

int32_t sub_141c23460(struct class_146522430 *a1, void *a2, struct s_141c23460_2 *a3, struct s_141c23460_3 *a4, uint64_t a5)
{
    uint64_t rbx;
    uint32_t v1, v5, v36, v38, v58, v66, v93;
    struct s_141c23460_32 *v2;
    struct s_141c23460_34 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v30, v32, v34, v39, v40, v41, v42, v46, v52, v53, v59, v60, v61, v62, v63, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92;
    float v11, v28, v29, v31, v44, v45, v57;
    uint64_t v33, v49, v50;
    struct s_141c23460_35 *v35;
    uint16_t v37, v54, v94;
    bool v43, v48, v68;
    uint8_t v47, v67;
    void *v51;
    struct s_1450718c0_0 *v55;
    struct s_141c23460_36 *v56;
    struct s_141c23460_37 *v64;
    struct s_141c23460_38 *v65;
    uint8_t local_b9;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a4 == NULL) {
        return v1;
    }
    v2 = (struct s_141c23460_32 *)a5;
    if ((uint8_t)sub_144e2c670(0x68d7cfaa) != 0) {
        if ((uint8_t)sub_14103c5a0(((struct s_140084350_38 *)(sub_145073c10()))) != 0) {
            v3 = (struct s_141c23460_34 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x828_64)), 1);
            if (v3 == NULL) {
                v4 = 0;
            } else {
                sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_b0, v3->f0x2b58_16, v3->f0x2b5a_8);
                v5 = *(uint32_u *)&g_14a9b3f50;
                v6 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_b0))))), v5) ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_b8, v3->f0x2b54_16, v3->f0x2b56_8);
                v2 = (struct s_141c23460_32 *)a5;
                v7 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_b8))))), v5);
                v4 = v_shuffle32x4(v_shuffle32x4(v7, v6, 0, 4, 1, 5), v7, 0, 1, -1, 4);
            }
            v8 = v_fmul32x4(v4, v4);
            v9 = v_shuffle32x4(v8, 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                v11 = 0.0f;
            } else {
                v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v13 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v14 = rsqrtps(v13);
                v15 = v_fmul32x4(v4, 0x3f800000);
                v16 = (uint64_t)v4;
                v17 = v_fmul32x4(v_shuffle64x2(v16, v16, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
                v18 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v15, v15, 1, 2, 4, 7)));
                v19 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v20 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
                v22 = rsqrtps(v21);
                v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
                v24 = v_fmul32x4(v19, v19);
                v25 = v_fmuladd32x4(v_fmul32x4(v24, v24), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v26 = v_select32x4(v19, v_fmuladd32x4(v_fneg32x4(v25), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v25, v23));
                v11 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v18, v18, 1, 3), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)));
            }
            ((void (*)(FD_ANYARGS))sub_140be3690)(  &v27);
            v28 = as_f32((uint32_t)v27) - v11;
            v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v30 = fmodf(v29 + v28, 6.2831855f);
            v31 = as_f32((uint32_t)v30) - v29;
            v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
            v33 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x828_64 + 156))));
            if (v33 == 0) {
                v34 = v32;
            } else {
                v35 = (struct s_141c23460_35 *)sub_144ecfea0(((void *)(v33)));
                local_a8 = *(uint128_t *)v35;
                v36 = v35->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v36, 1,   &v34);
            }
            if (as_f32((uint32_t)(as_u128(sub_1442f3250(v32, v34)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.5707964f) {
                v2->f0x380_16 = (v2->f0x380_32 & 0xffffffbe) | 0x40;
                return v1;
            }
        }
    }
    v37 = a1->f0x838_32;
    if ((v37 >> 10) & 1) {
        v2->f0x380_8 = v2->f0x380_8 | 1;
        return v1;
    }
    v38 = a1->f0x1d60_32;
    if (((uint8_t)v38 & 0x10) != 0) {
        v2->f0x380_8 = v2->f0x380_8 | 1;
        return v1;
    }
    v39 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 48), *(uint128_u *)(((char *)(a2)) + 48)), 0, 0, 1, 6, 3);
    v40 = v_fmul32x4(v39, v39);
    v41 = v_shuffle32x4(v40, 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))), 0)) {
        v43 = v2->f0x380_16 == 0;
        return (rbx & 0xffffffffffffff00) | (uint8_t)!v43;
    }
    v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
    v45 = as_f32(rsqrtss(as_u32(v44)));
    v46 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v44), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v45 * v45 * v44, -0.5f, 0.5f), v45, v45) * v44), 0, 32);
    if ((v38 >> 21) & 1) {
        v47 = v38;
    } else {
        if (((uint8_t)v37 & 2) != 0) {
            v48 = (a4->f0xa9_8 & 4) == 0;
            v49 = v48 ? (uint64_t)784 : 772;
            v50 = v48 ? (uint64_t)792 : 780;
        } else {
            v49 = 772;
            v50 = 780;
        }
        v51 = ((char *)((void *)a3)) + 64;
        v52 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)(((char *)(a2)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if (*(float_u *)(a1->f0x1d30_64 + v49) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))) {
            v43 = v2->f0x380_16 == 0;
            return (rbx & 0xffffffffffffff00) | (uint8_t)!v43;
        }
        if ((uint8_t)sub_143a2e1d0(a1, a2, a3, a4, ((uint64_t)(&local_b9))) == 0) {
            v54 = v2->f0x380_16;
            v43 = v54 == 0;
            return (rbx & 0xffffffffffffff00) | (uint8_t)!v43;
        }
        v55 = (struct s_1450718c0_0 *)sub_143a27fc0(((struct s_1400016d0_33 *)(a1->f0x828_64)));
        if (v55 != NULL) {
            v56 = (struct s_141c23460_36 *)sub_1450718b0(v55, 1);
            if (v56 == NULL || (a4->f0xa9_8 & 0x10) != 0) {
                v57 = 3.4028235e38f;
            } else {
                sub_14501bda0(v56->f0x308_64, v56->f0x2a45_8, &local_b0, v56->f0x2b58_16, v56->f0x2b5a_8);
                v58 = *(uint32_u *)&g_14a9b3f50;
                v59 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_b0))))), v58) ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_14501bda0(v56->f0x308_64, v56->f0x2a45_8, &local_b8, v56->f0x2b54_16, v56->f0x2b56_8);
                v60 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_b8))))), v58);
                v61 = v_shuffle32x4(v_shuffle32x4(v60, v59, 0, 4, 1, 5), v60, 0, 1, -1, 4);
                v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                if (local_b9 == 0) {
                    v64 = (struct s_141c23460_37 *)sub_144e63d10(*(uint32_u *)(a1->f0x828_64 + 156));
                    v65 = (struct s_141c23460_38 *)a1->f0x1d30_64;
                    v66 = v_fcmp_uge32x4(v46, (uint128_t)v65->f0x224_32) | v_fcmp_uge32x4((uint128_t)v65->f0x220_32, (uint128_t)a3->f0x1c4_32);
                    v67 = (uint8_t)v66 & (((uint8_t)v64->f0x234_32 & 0x40) == 0);
                } else {
                    v67 = 0;
                }
                v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) > 0.0f;
                if (v68 || v67 != 0) {
                    if (v68 || *(uint8_t *)(a1->f0x1d30_64 + 872) == 0) {
                        v69 = *(uint32_u *)&g_14a951450;
                        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                        v71 = (uint128_t)as_u32(as_f32((uint32_t)v70) * 0.63661975f);
                        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                        v73 = (v72 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v74 = v_ftosi_rtz32x4(v_fadd32x4(v72, v73));
                        v75 = v_sitof32x4(v74);
                        v76 = v_fmuladd32x4(v75, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v75, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v70));
                        v77 = v_fmul32x4(v76, v76);
                        v78 = v_fmuladd32x4(v_fmul32x4(v77, v76), v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v76);
                        v79 = v74 & u128(0x100000001, 0x100000001);
                        v80 = v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v81 = v_select32x4(v_eq32x4(v79, 0), v78, v80);
                        v82 = v_select32x4(v_sub32x4(0, v79), v78, v80);
                        v83 = v_fmul32x4(v61, v_select32x4(v_eq32x4(v74 & u128(0x200000002, 0x200000002), 0), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v84 = v_fmul32x4(v61, v_select32x4(v_eq32x4(v_sub32x4(v74, v_eq32x4(v73, v73)) & u128(0x200000002, 0x200000002), 0), v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v85 = v_shuffle32x4(v84, v84, 1, 0, 7, 7);
                        v86 = v_fadd32x4(v83, v85);
                        v87 = v_shuffle32x4(v_shuffle32x4(v86, v86, 0, 0, 6, 5), v_fsub32x4(v85, v83), 5, 1, -1, 3);
                        v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(0, v90), v_fmul32x4(v87, rsqrtps(v90) ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)v51), 0, 0, 1, 2, 7);
                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)));
                    } else {
                        v57 = -2.0f;
                    }
                } else {
                    v57 = 3.4028235e38f;
                }
            }
            if (*(float_u *)(a1->f0x1d30_64 + v50) > v57) {
                v93 = (uint32_t)v2->f0x380_16 & 0xfffffffe;
                v2->f0x380_16 = v93;
                v54 = v93;
                v43 = v54 == 0;
                return (rbx & 0xffffffffffffff00) | (uint8_t)!v43;
            }
        }
        v47 = a1->f0x1d60_32;
    }
    if ((v47 & 2) == 0) {
        v2->f0x380_8 = v2->f0x380_8 | 1;
        return v1;
    }
    if (as_f32((uint32_t)v46) >= as_f32((uint32_t)sub_143a2e4b0(a1, a3))) {
        v94 = v2->f0x380_16 & 0xfffe;
        v2->f0x380_16 = v94;
        v43 = v94 == 0;
        return (rbx & 0xffffffffffffff00) | (uint8_t)!v43;
    }
    v2->f0x380_8 = v2->f0x380_8 | 1;
    return v1;
}

void sub_141c23ce0(struct s_141c23ce0_0 *a1)
{
    struct s_140217870_0 *v1;
    uint64_t v2, v7, v11, v12, v15, v17, v18, v19, v21;
    bool v3;
    struct s_140217870_1 *v4;
    uint32_t v5, v8, v9;
    struct s_141c23ce0_32 *v6;
    void *v10, *v13, *v14, *v16, *v22;
    struct s_141c23ce0_33 *v20;

    sub_1414de480(a1);
    sub_1414e3240(a1);
    v1 = (struct s_140217870_0 *)a1->f0x90_64;
    v2 = sub_1450e1770(v1);
    v3 = (uint32_t)v2 == 0;
    if (__builtin_expect(!!(!v3), 0)) {
        v4 = (struct s_140217870_1 *)a1->f0xa8_64;
        v5 = 0;
        do {
            v6 = (struct s_141c23ce0_32 *)sub_144ed5ad0(v1, v5);
            if (v6 != NULL && v6->f0x34_32 == 12) {
                v7 = sub_14096f790(v1, v5, 0xffffffff);
                a1->f0x18f_8 = (uint8_t)sub_141557bc0(v4, v1, v5, (uint32_t)v7) ^ 1;
            }
            v8 = v5 + 1;
            v5 = v8;
        } while ((uint32_t)v2 != v5);
    }
    v9 = a1->f0x4_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (void *)a1->f0x8_64;
        v11 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 8);
        v12 = 0;
        for (;;) {
            v13 = ((char *)(v10)) + v12;
            v14 = ((char *)(v13)) + 272;
            v15 = *(uint64_u *)v14;
            *(uint32_u *)(((char *)(v13)) + 268) = 0;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(((char *)(v13)) + 264) = 0;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)(((char *)(v13)) + 236) = 0;
            v16 = ((char *)(v13)) + 240;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(((char *)(v13)) + 232) = 0;
            *(uint64_u *)v16 = 0;
            v12 = v12 + 288;
            if (v11 == v12) break;
        }
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(a1->f0x0_32 >= (uint32_t)v2), 0)) {
        if (v3) {
            sub_1417e9f50(a1); return;
        }
    } else {
        sub_1414e3c00(a1, (uint32_t)v2);
    }
    v18 = 0;
    v19 = 0;
    for (;;) {
        v20 = (struct s_141c23ce0_33 *)sub_144ed5ad0(v1, (uint32_t)v18);
        if (v20 != NULL && v20->f0x34_32 != 12) goto continue_b11;
        if (a1->f0x18f_8 == 1) {
            v21 = sub_14096f790(v1, (uint32_t)v18, 0xffffffff);
            if ((uint8_t)sub_141557bc0(((struct s_1400016d0_33 *)(a1->f0xa8_64)), v1, (uint32_t)v18, (uint32_t)v21) != 0) goto continue_b11;
        }
        v22 = (void *)(a1->f0xf0_64 + v19);
        sub_1414e25a0(a1, v1, ((struct s_1414dedd0_2 *)(v22)));
        *(uint32_u *)(((char *)(v22)) + 256) = 1;
        sub_1414e36a0(a1, ((struct s_1414e36a0_1 *)(v22)));
    continue_b11:
        v18 = v18 + 1;
        if ((uint32_t)v2 == v18) {
            sub_1417e9f50(a1); return;
        }
        v19 = v19 + 288;
    }
}

void sub_141c23ee0(struct class_146522430 *a1, struct s_141c23ee0_1 *a2, uint32_t a3, struct s_141c23ee0_3 *a4)
{
    uint64_t v1, v5, v7, v42, v45, v107;
    float v2, v11, v28, v33, v34, v40, v44, v64, v83, v106;
    uint32_t v3, v8, v9, v10, v13, v14, v15, v18, v19, v20, v22, v23, v46;
    uint32_t v4;
    struct s_141c23ee0_32 *v6;
    struct s_141c23ee0_33 *v12;
    uint128_t v16, v24, v26, v27, v31, v32, v35, v41, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v108, v109;
    struct s_141c23ee0_34 *v17;
    struct s_141c23ee0_35 *v21;
    uint16_t v25;
    uint8_t v29, v43;
    struct class_1466228f0 *v30;
    void *v36, *v37, *v38, *v39, *v47, *v48;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (uint64_t)a3 * 80;
    if ((a1->f0x1d60_8 & 2) == 0) {
        v2 = 0.0f;
    } else {
        v2 = 1.0f;
    }
    v3 = a2->f0x328_32;
    v4 = *(uint32_u *)(((char *)((void *)a1)) + v1 + 3236);
    v5 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a2)) + 272);
            v7 = v3;
        } else {
            v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v8 >> 17) & 0x3ff) != v3 >> 22) {
                *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a2)) + 272);
                v7 = v3;
            } else {
                v9 = v6->f0x30_32;
                if ((v8 & v9) != v9) {
                    *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a2)) + 272);
                    v7 = v3;
                } else if (v6->f0x0_64 == 0) {
                    *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a2)) + 272);
                    v7 = v3;
                } else {
                    *(uint128_t *)local_128 = *(uint128_t *)(((char *)((void *)a2)) + 272);
                    sub_1417b1710(v3, a2->f0x330_64, ((struct s_140005a50_0 *)(local_148)), local_128);
                    v10 = a2->f0x328_32;
                    v5 = v10 & 0x1ffff;
                    v7 = v10;
                }
            }
        }
    } else {
        *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a2)) + 272);
        v7 = v3;
    }
    v11 = *(float_u *)&local_148[8];
    if ((uint32_t)v5 != 0x1ffff) {
        v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v7 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            local_158 = *(uint128_t *)(((char *)((void *)a2)) + 272);
        } else {
            v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(uint32_t)v5 << 2));
            if (__builtin_expect(!!(((v13 >> 17) & 0x3ff) != (uint32_t)v7 >> 22), 0)) {
                local_158 = *(uint128_t *)(((char *)((void *)a2)) + 272);
            } else {
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) {
                    local_158 = *(uint128_t *)(((char *)((void *)a2)) + 272);
                } else if (v12->f0x0_64 == 0) {
                    local_158 = *(uint128_t *)(((char *)((void *)a2)) + 272);
                } else {
                    *(uint128_t *)local_128 = *(uint128_t *)(((char *)((void *)a2)) + 272);
                    sub_1417b1710(v7, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_158)), local_128);
                    v15 = a2->f0x328_32;
                    v5 = v15 & 0x1ffff;
                    v7 = v15;
                }
            }
        }
    } else {
        local_158 = *(uint128_t *)(((char *)((void *)a2)) + 272);
    }
    v16 = local_158;
    if ((uint32_t)v5 != 0x1ffff) {
        v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v7 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        } else {
            v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)(uint32_t)v5 << 2));
            if (((v18 >> 17) & 0x3ff) != (uint32_t)v7 >> 22) {
                *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            } else {
                v19 = v17->f0x30_32;
                if ((v18 & v19) != v19) {
                    *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                } else if (v17->f0x0_64 == 0) {
                    *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                } else {
                    *(uint128_t *)local_128 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    sub_1417b1710(v7, a2->f0x330_64, ((struct s_140005a50_0 *)(local_148)), local_128);
                    v20 = a2->f0x328_32;
                    v5 = v20 & 0x1ffff;
                    v7 = v20;
                }
            }
        }
    } else {
        *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    }
    if ((uint32_t)v5 != 0x1ffff) {
        v21 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v7 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v21 == NULL), 1)) {
            local_158 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        } else {
            v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)(uint32_t)v5 << 2));
            if (((v22 >> 17) & 0x3ff) != (uint32_t)v7 >> 22) {
                local_158 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            } else {
                v23 = v21->f0x30_32;
                if ((v22 & v23) != v23) {
                    local_158 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                } else if (v21->f0x0_64 == 0) {
                    local_158 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                } else {
                    *(uint128_t *)local_128 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_141b40fc0(v7, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_158)), local_128);
                }
            }
        }
    } else {
        local_158 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    }
    v24 = *(uint128_t *)local_148;
    v25 = a1->f0x1cee_16;
    *(uint128_t *)&local_128[32] = a2->f0x1c4_32;
    if (__builtin_expect(!!(v25 == 0 || v4 < 0), 0)) {
        v26 = 0;
        v27 = 0;
    } else {
        v28 = v11 - v2;
        v29 = a1->f0x1d60_8 & 2;
        v30 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v31 = v_fsub32x4(v24, v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), v16, 4, 5, 2, 3));
        local_168 = u128(0x8000000080000000, 0x8000000080000000);
        v32 = v_fmul32x4(v31, v31);
        local_170 = as_u32(as_f32((uint32_t)*(uint128_t *)&local_128[32]) * 0.5f);
        if (v29 == 0) {
            v33 = 0.25f;
        } else {
            v33 = 0.0f;
        }
        v34 = v33 + v28;
        v35 = v_shuffle64x2(v24, v24, 1, 2);
        v38 = (void *)a4->f0x0_64;
        v36 = (void *)a1->f0x1cd0_64;
        v37 = (void *)v30->f0x28_64;
        *(uint128_t *)&local_148[16] = local_168 ^ local_158;
        v39 = (void *)a4->f0x8_64;
        v40 = as_f32((uint32_t)v35) + -0.05f;
        v41 = insert128(v35, as_u32(as_f32((uint32_t)v35) - as_f32(local_170)), 0, 32);
        local_16c = as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) + 0.1f);
        *(uint128_t *)&local_128[16] = v41;
        local_174 = as_u32(v40);
        v42 = 0;
        v27 = 0;
        v26 = 0;
        v43 = 1;
        v44 = -100000000.0f;
        v45 = 0;
        for (;;) {
            v46 = *(uint32_u *)(((char *)(v36)) + v42 + 32);
            v47 = ((char *)(v37)) + ((uint32_t)(uint16_t)v46 << 4);
            if (*(uint16_u *)(((char *)(v47)) + 8) != (uint16_t)(v46 >> 16) || *(uint64_u *)v47 == 0) goto continue_b46;
            v48 = ((char *)(v39)) + v42;
            v49 = *(uint128_t *)(((char *)(v38)) + 48);
            v50 = *(uint128_t *)(((char *)(v38)) + 96);
            v51 = *(uint32_u *)(((char *)(v48)) + 44);
            v52 = *(uint32_u *)(((char *)(v48)) + 52);
            v53 = *(uint128_t *)(((char *)(v38)) + 80);
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v48)) + 60),   &v54);
            v55 = *(uint128_t *)(((char *)(v38)) + 64);
            v56 = (uint32_t)v54;
            v57 = v_fmuladd32x4(v53, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v50)));
            v58 = v_shuffle64x2(v57, v57, 1, 2);
            if (__builtin_expect(!!(v34 >= as_f32((uint32_t)v58)), 0)) {
                v59 = *(uint32_u *)(((char *)(v48)) + 48);
                v60 = *(uint32_u *)(((char *)(v48)) + 56);
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v48)) + 62),   &v61);
                v62 = (uint32_t)v61;
                v63 = v_fmuladd32x4(v53, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v50)));
                if (__builtin_expect(!!(v34 >= as_f32((uint32_t)v_shuffle64x2(v63, v63, 1, 2))), 0)) {
                    v64 = v44;
                    v57 = v26;
                    goto L_b30;
                }
                v65 = insert128(v58, as_u32(f32_max_x86(as_f32((uint32_t)v58), v34)), 0, 32);
                v57 = v_shuffle32x4(v57, v65, 0, 1, 4, 3);
            } else {
                v65 = v58;
            }
            if (__builtin_expect(!!(as_f32((uint32_t)v65) >= v40), 0)) {
                if (as_f32((uint32_t)v58) >= v40) {
                    v64 = v44;
                    v57 = v26;
                    goto L_b30;
                }
                v57 = v_shuffle32x4(v57, insert128(v65, as_u32(f32_min_x86(as_f32((uint32_t)v65), v40)), 0, 32), 0, 1, 4, 3);
            }
            v66 = v_fsub32x4(v24, v57);
            v67 = v_fmul32x4(v66, v66);
            v68 = v_shuffle32x4(v67, 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = rsqrtps(v71);
            v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v_fmul32x4(v66, *(uint128_u *)&local_148[16]));
            v64 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)))), v69, v69 ^ local_168));
            if (!(v64 >= as_f32(local_16c))) {
                if (!(v64 >= 0.75f)) {
                    if (__builtin_expect(!!(((as_f32(local_170) > as_f32((uint32_t)v_shuffle64x2(v66, v66, 1, 2))) & v43) == 1), 0)) {
                        v74 = v_shuffle32x4(v57, (uint128_t)*(uint32_u *)&local_128[16], 0, 1, 4, 3);
                        v75 = v_fsub32x4(v24, v74);
                        v76 = v_fmul32x4(v75, v75);
                        v77 = v_shuffle32x4(v76, 0, 0, 1, 2, 7);
                        v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        v81 = rsqrtps(v80);
                        v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v_fmul32x4(v75, *(uint128_u *)&local_148[16]));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)))), v78, v78 ^ local_168)) >= v44)), 1)) {
                            v43 = 0;
                            v64 = 0.0f;
                        } else {
                            v43 = 0;
                            v64 = 0.0f;
                            v26 = v74;
                        }
                        v40 = as_f32(local_174);
                        v57 = v26;
                        goto L_b30;
                    }
                    if (__builtin_expect(!!(!(v64 >= v44)), 0)) {
                        if ((v43 & 1) != 0) {
                            v40 = as_f32(local_174);
                            v64 = v44;
                            v57 = v26;
                            goto L_b30;
                        }
                        v83 = v64 - v44;
                        if (!(0.01f > f32_max_x86(as_f32(as_u32(v83) ^ (uint32_t)local_168), v83))) {
                            v40 = as_f32(local_174);
                            v64 = v44;
                            v57 = v26;
                            goto L_b30;
                        }
                    } else if ((v43 & 1) != 0) {
                        v40 = as_f32(local_174);
                        goto L_b30;
                    }
                    v40 = as_f32(local_174);
                    v27 = v57;
                    v57 = v26;
                    goto L_b30;
                }
            }
            v40 = as_f32(local_174);
            v64 = v44;
            v57 = v26;
        L_b30:
            v84 = *(uint32_u *)(((char *)(v48)) + 48);
            v85 = *(uint32_u *)(((char *)(v48)) + 56);
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v48)) + 62),   &v86);
            v87 = (uint32_t)v86;
            v26 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v53, v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v55, v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v49, v50)));
            v88 = v_shuffle64x2(v26, v26, 1, 2);
            if (__builtin_expect(!!(v34 >= as_f32((uint32_t)v88)), 0)) {
                v26 = v57;
                v44 = v64;
            } else {
                if (__builtin_expect(!!(as_f32((uint32_t)v88) >= v40), 0)) {
                    if (__builtin_expect(!!(as_f32((uint32_t)v58) >= v40), 0)) {
                        v26 = v57;
                        v44 = v64;
                        goto continue_b46;
                    }
                    v26 = v_shuffle32x4(v26, insert128(v88, as_u32(f32_min_x86(as_f32((uint32_t)v88), v40)), 0, 32), 0, 1, 4, 3);
                }
                v89 = v_fsub32x4(v24, v26);
                v90 = v_fmul32x4(v89, v89);
                v91 = v_shuffle32x4(v90, 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                v93 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v95 = rsqrtps(v94);
                v96 = v_fmul32x4(v_fmul32x4(v89, *(uint128_u *)&local_148[16]), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95));
                v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)))), v92, v92 ^ local_168));
                if (v44 >= as_f32(local_16c)) {
                    v40 = as_f32(local_174);
                } else {
                    if (!(v44 >= 0.75f)) {
                        if (__builtin_expect(!!(((as_f32(local_170) > as_f32((uint32_t)v_shuffle64x2(v89, v89, 1, 2))) & v43) != 0), 0)) {
                            v97 = v_shuffle32x4(v26, (uint128_t)*(uint32_u *)&local_128[16], 0, 1, 4, 3);
                            v98 = v_fsub32x4(v24, v97);
                            v99 = v_fmul32x4(v98, v98);
                            v100 = v_shuffle32x4(v99, 0, 0, 1, 2, 7);
                            v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                            v102 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                            v104 = rsqrtps(v103);
                            v40 = as_f32(local_174);
                            v105 = v_fmul32x4(v_fmul32x4(v98, *(uint128_u *)&local_148[16]), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104));
                            if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)))), v101, v101 ^ local_168)) >= v64), 0)) {
                                v57 = v97;
                            }
                            v26 = v57;
                            v43 = 0;
                            v44 = 0.0f;
                            goto continue_b46;
                        }
                        v40 = as_f32(local_174);
                        if (__builtin_expect(!!(!(v44 >= v64)), 1)) {
                            if ((v43 & 1) != 0) {
                                v26 = v57;
                                v44 = v64;
                                goto continue_b46;
                            }
                            v106 = v44 - v64;
                            if (!(0.01f > f32_max_x86(as_f32(as_u32(v106) ^ (uint32_t)local_168), v106))) {
                                v26 = v57;
                                v44 = v64;
                                goto continue_b46;
                            }
                        } else if ((v43 & 1) != 0) goto continue_b46;
                        v27 = v26;
                        v26 = v57;
                        goto continue_b46;
                    }
                    v40 = as_f32(local_174);
                }
                v26 = v57;
                v44 = v64;
            }
        continue_b46:
            v107 = v45 + 1;
            if (__builtin_expect(!!(((v45 >= (uint32_t)v4) | (v107 >= v25)) != 1), 0)) {
                v42 = v42 + 64;
                v45 = v107;
            } else {
                break;
            }
        }
    }
    v108 = *(uint32_u *)&local_128[32];
    v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v26, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v26, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        v26 = v_fmuladd32x4(v109, u128(0x80000000bf28f5c3, 0x8000000080000000), v24);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v27, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v27, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        v27 = v_fmuladd32x4(v109, u128(0x80000000bea8f5c3, 0x8000000080000000), v24);
    }
    local_e8 = v26;
    sub_145911900(a2, &local_e8);
    local_f8 = v27;
    sub_1459119e0(a2, &local_f8);
    return;
}

void sub_141c24900(struct class_146522430 *a1, struct s_141c24900_1 *a2)
{
    uint32_t v1, v5, v6, v7, v10, v11, v18, v25;
    uint64_t v2, v3, v15, v16, v17, v19, v27, v28, v29, v30, v32, v38, v41, v79, v81, v82, v116, v127,
        v133, v134;
    struct s_141c24900_32 *v4;
    uint128_t v8, v12, v13, v40, v43, v44, v45, v46, v47, v48, v49, v50, v51, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v83, v84,
        v85, v86, v88, v89, v90, v91, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v108,
        v109, v110, v111, v112, v113, v114, v115, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v128, v129, v130, v131, v132;
    struct s_141c24900_34 *v9;
    struct s_141c24900_35 *v14;
    v256_t v20, v21, v22;
    struct s_141aa8a80_0 *v23;
    void *v24, *v26, *v34, *v37, *v39, *v42, *v54, *v87, *v94;
    uint16_t v31, v52, v53, v92, v93;
    struct s_141c24900_40 *v33, *v35;
    int32_t v36;
    struct s_141c24900_37 *v55;
    bool v66, v107;
    float v80, v126;
    struct s_141c24900_38 *v95;
    uint128_t local_10b8;
    uint8_t local_10a8[80];
    uint128_t local_1058;
    uint64_t local_1048;
    uint8_t local_1038[270];
    uint128_t local_f28;
    uint128_t local_f18;
    uint8_t local_f08[40];
    uint8_t local_ee0[1133];
    uint8_t local_a68[272];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    if (a1->f0x828_64 == 0) {
        return;
    }
    v1 = a2->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        local_1058 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v3 = v1;
    } else {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            local_1058 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v3 = v1;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                local_1058 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                v3 = v1;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    local_1058 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    v3 = v1;
                } else if (v4->f0x0_64 == 0) {
                    local_1058 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    v3 = v1;
                } else {
                    *(uint128_t *)local_958 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    sub_1417b1710(v1, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_1058)), local_958);
                    v7 = a2->f0x328_32;
                    v2 = v7 & 0x1ffff;
                    v3 = v7;
                }
            }
        }
    }
    v8 = *(uint32_u *)(a1->f0x1d30_64 + 308);
    *(uint128_t *)&local_10a8[48] = local_1058;
    if ((uint32_t)v2 == 0x1ffff) {
        *(uint128_t *)local_f08 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    } else {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v3 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            *(uint128_t *)local_f08 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        } else {
            v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
            if (((v10 >> 17) & 0x3ff) != (uint32_t)v3 >> 22) {
                *(uint128_t *)local_f08 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            } else {
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11) {
                    *(uint128_t *)local_f08 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                } else if (v9->f0x0_64 == 0) {
                    *(uint128_t *)local_f08 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                } else {
                    *(uint128_t *)local_958 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_141b40fc0(v3, a2->f0x330_64, ((struct s_140005a50_0 *)(local_f08)), local_958);
                }
            }
        }
    }
    v12 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), u128(0x3f800000, 0x0), *(uint128_t *)&local_10a8[48]);
    local_1048 = 0;
    *(uint64_u *)&local_10a8[16] = 0;
    *(uint32_u *)&local_4b8[368] = 0;
    v13 = v_fmul32x4((uint128_t)((uint64_t)*(uint128_u *)local_f08 ^ 0x8000000080000000), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
    *(uint128_t *)local_1038 = 0;
    *(uint128_u *)&local_1038[10] = 0;
    *(uint8_t *)&local_1038[31] = *(uint8_t *)&local_1038[31] & 0xc0;
    *(uint128_t *)local_10a8 = 0;
    *(uint64_u *)&local_10a8[24] = 0x10ffffffff;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint32_u *)&local_10a8[32] = 0;
    *(uint64_u *)&local_1038[48] = 0x3f800000;
    *(uint64_u *)&local_1038[56] = 0;
    *(uint64_u *)&local_1038[64] = 0x3f80000000000000;
    *(uint64_u *)&local_1038[72] = 0;
    *(uint64_u *)&local_1038[80] = 0;
    *(uint64_u *)&local_1038[88] = 0x3f800000;
    *(uint128_t *)&local_1038[96] = 0;
    *(uint64_u *)&local_1038[112] = 0x3f800000;
    *(uint64_u *)&local_1038[120] = 0;
    *(uint64_u *)&local_1038[128] = 0x3f80000000000000;
    *(uint64_u *)&local_1038[136] = 0;
    *(uint64_u *)&local_1038[144] = 0;
    *(uint64_u *)&local_1038[152] = 0x3f800000;
    *(uint128_t *)&local_1038[160] = 0;
    *(uint64_u *)&local_1038[176] = 0x3f800000;
    *(uint64_u *)&local_1038[184] = 0;
    *(uint64_u *)&local_1038[192] = 0x3f80000000000000;
    *(uint64_u *)&local_1038[200] = 0;
    *(uint64_u *)&local_1038[208] = 0;
    *(uint64_u *)&local_1038[216] = 0x3f800000;
    *(uint8_t *)&local_10a8[36] = 0;
    *(uint128_t *)&local_1038[224] = 0;
    *(uint8_t *)&local_1038[240] = 0;
    *(uint32_u *)&local_1038[260] = 0;
    *(uint128_u *)&local_1038[244] = 0;
    *(uint32_u *)&local_1038[264] = 8;
    *(uint16_u *)&local_1038[268] = 0;
    *(uint8_t *)&local_1038[30] = 11;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_14086ba80(((struct s_140095710_0 *)(local_f08)));
    v14 = ((struct s_14000bb80_34 *)(*(ptr_u *)local_f08));
    *(ptr_u *)&local_10a8[72] = a2;
    if (v14->f0x1e_8 != 3) {
        v15 = (uint64_t)local_958;
        v16 = (uint64_t)local_f08;
        v17 = 1456;
    } else {
        v18 = *(uint32_u *)&local_f08[36];
        *(v256_u *)local_958 = *(v256_u *)local_f08;
        *(uint64_u *)&local_958[32] = 256;
        if (v18 != 0) {
            v19 = (uint64_t)v18 << 2;
            if (v18 >= 257) {
                *(uint32_u *)&local_958[32] = v18;
            }
            memcpy(local_930, local_ee0, v19);
            *(uint32_u *)&local_958[36] = v18;
        }
        v20 = *(v256_u *)&local_ee0[1024];
        v21 = *(v256_u *)&local_ee0[1056];
        v22 = *(v256_u *)&local_ee0[1088];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_ee0[1101];
        *(v256_u *)&local_930[1088] = v22;
        *(v256_u *)&local_930[1056] = v21;
        *(v256_u *)&local_930[1024] = v20;
        v15 = (uint64_t)local_4b8;
        v16 = (uint64_t)local_a68;
        v17 = 272;
    }
    memcpy(((void *)(v15)), ((void *)(v16)), v17);
    *(ptr_u *)local_958 = local_4b8;
    *(uint64_u *)&local_930[1104] = 0x800200;
    v23 = (struct s_141aa8a80_0 *)a1->f0x828_64;
    *(uint64_u *)&local_930[1096] = sub_141c22920(v23);
    *(uint64_u *)&local_930[1112] = 0x2000001e00;
    sub_141aa8a30(v23, ((struct s_140095710_0 *)(local_958)));
    *(uint128_t *)local_f08 = *(uint128_t *)&local_10a8[48];
    *(uint128_t *)&local_f08[16] = v12;
    v24 = (void *)sub_144febb80(local_958);
    local_f28 = 0;
    local_f18 = v13;
    sub_14086bb70(v24, local_f08, &local_f18, &local_f28);
    *(ptr_u *)&local_4b8[376] = local_10a8;
    v25 = *(uint32_u *)&local_10a8[32];
    if (__builtin_expect(!!(v25 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_10a8[24]);
        *(uint16_u *)&local_10a8[30] = 0;
        *(uint32_u *)&local_10a8[32] = 0;
        v26 = *(ptr_u *)local_10a8;
        if (v26 == NULL) goto L_b74;
        memset(v26, 0, (uint32_t)*(uint16_u *)&local_10a8[28] << 6);
        if (*(uint16_u *)&local_10a8[28] != 0) {
            v27 = 0;
            v28 = 42;
            do {
                v27 = v27 + 1;
                v29 = *(uint64_u *)local_10a8 + v28;
                *(uint64_u *)(v29 - 10) = 0xffffffff00000000;
                *(uint8_t *)v29 = 0;
                *(uint16_u *)(v29 - 2) = 0xffff;
                v28 = v28 + 64;
            } while (v27 < *(uint16_u *)&local_10a8[28]);
        }
    }
    v30 = *(uint64_u *)local_10a8;
    if (__builtin_expect(!!(v30 == 0), 0)) {
    L_b74:
        sub_144ec6720();
        v31 = *(uint16_u *)&local_10a8[28];
        v32 = (uint32_t)v31 << 6;
        v33 = (struct s_141c24900_40 *)sub_144f97130(v32);
        if (__builtin_expect(!!(v31 != 0 && v33 != NULL), 1)) {
            v34 = ((char *)((void *)v33)) + v32;
            v35 = v33;
            do {
                *(v256_u *)(((char *)((void *)v35)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v35 = v256(0, 0, 0, 0);
                v35->f0x20_64 = 0xffffffff00000000;
                v35->f0x28_16 = 0xffff;
                v35 = ((struct s_1400dd220_37 *)(((char *)((void *)v35)) + 64));
            } while (v35 != v34);
        }
        *(ptr_u *)local_10a8 = v33;
        sub_144ec6670();
        *(uint8_t *)&local_10a8[36] = 1;
        v30 = *(uint64_u *)local_10a8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(v30)), *(uint16_u *)&local_10a8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_10a8;
    local_1048 = *(uint64_u *)&local_4b8[376];
    memcpy(local_1038, v24, 272);
    sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0);
    sub_140ab4810(&local_1048, ((struct s_14031f560_33 *)(local_f08)));
    v36 = *(uint32_u *)&local_f08[16];
    if (v36 >= 1) {
        v37 = *(ptr_u *)&local_f08[8];
        v38 = (uint32_t)(v36 - 1);
        v39 = *(ptr_u *)local_f08;
        v40 = v_fadd32x4(v13, v12);
        v41 = v38 << 6;
        local_10b8 = v40;
        v42 = ((char *)(v37)) + v41;
        if (*(uint32_u *)(((char *)(v42)) + 32) == 0) {
            v43 = 0;
        } else {
            v44 = *(uint128_t *)(((char *)(v39)) + 48);
            v45 = *(uint128_t *)(((char *)(v39)) + 64);
            v46 = *(uint128_t *)(((char *)(v39)) + 80);
            v47 = *(uint128_t *)(((char *)(v39)) + 96);
            v48 = *(uint32_u *)(((char *)(v42)) + 44);
            v49 = *(uint32_u *)(((char *)(v42)) + 52);
            v50 = *(uint32_u *)(((char *)(v42)) + 48);
            v51 = *(uint32_u *)(((char *)(v42)) + 56);
            v52 = *(uint16_u *)(((char *)(v42)) + 60);
            v53 = *(uint16_u *)(((char *)(v42)) + 62);
            v54 = (void *)(*(uint64_u *)local_10a8 + v41);
            if ((uint8_t)sub_141c22960(((struct s_1418fac50_1 *)(v54)), 1) == 0) {
                v55 = (struct s_141c24900_37 *)sub_140aaaec0(*(uint32_u *)(((char *)(v54)) + 32));
                if (v55 == NULL || (a1->f0x1d60_32 & 0x10) == 0 || v55->f0x30_8 != 3) {
                    v56 = *(uint128_t *)&local_10a8[48];
                    __unknown("unlifted vcvtph2ps",   v52,   &v57);
                    v58 = (uint32_t)v57;
                    v40 = v_fmuladd32x4(v46, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47)));
                    __unknown("unlifted vcvtph2ps",   v53,   &v59);
                    v60 = (uint32_t)v59;
                    v61 = v_fmuladd32x4(v46, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v47)));
                    v62 = v_fsub32x4(v40, v56);
                    v63 = v_fmul32x4(v62, v62);
                    v64 = v_fsub32x4(v61, v56);
                    v65 = v_fmul32x4(v64, v64);
                    v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
                    if (__builtin_expect(!!(v66), 0)) {
                        v67 = v61;
                    } else {
                        v67 = v40;
                    }
                    v68 = *(uint128_t *)&local_10a8[48];
                    v69 = v_fsub32x4(v61, v40);
                    v70 = v_fsub32x4(v67, v68);
                    v71 = v_fsub32x4(local_10b8, v68);
                    v72 = v_fmul32x4(v70, v70);
                    v73 = v_fmul32x4(v71, v71);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))))) {
                        v40 = v67;
                        v43 = v_shuffle64x2(v69, v69, 1, 2);
                    } else {
                        if (!v66) {
                            local_10b8 = v40;
                            v74 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                            v77 = rsqrtps(v76);
                            v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v69);
                            if (!(as_f32((uint32_t)v_shuffle64x2(v78, v78, 1, 2)) > 0.8f)) {
                                v43 = 0;
                                goto L_b39;
                            }
                        }
                        v43 = v_shuffle64x2(v69, v69, 1, 2);
                        if (as_f32((uint32_t)v43) > 0.24f) {
                            v79 = *(uint64_u *)&local_10a8[72] + 1153;
                            *(uint8_t *)v79 = *(uint8_t *)v79 & 0xdf;
                            goto L_b64;
                        }
                        local_10b8 = v67;
                        v40 = v67;
                    }
                } else {
                    v40 = local_10b8;
                    v43 = 0;
                }
            } else {
                v40 = local_10b8;
                v43 = 0;
            }
        }
    L_b39:
        if (v36 == 1) {
            v80 = as_f32((uint32_t)v43);
        } else {
            v81 = v41 - 64;
            v82 = v38 + 1;
            do {
                v83 = *(uint128_t *)(((char *)(v39)) + 48);
                v84 = *(uint128_t *)(((char *)(v39)) + 64);
                v85 = *(uint128_t *)(((char *)(v39)) + 80);
                v86 = *(uint128_t *)(((char *)(v39)) + 96);
                v87 = ((char *)(v37)) + v81;
                v88 = *(uint32_u *)(((char *)(v87)) + 44);
                v89 = *(uint32_u *)(((char *)(v87)) + 52);
                v90 = *(uint32_u *)(((char *)(v87)) + 48);
                v91 = *(uint32_u *)(((char *)(v87)) + 56);
                v92 = *(uint16_u *)(((char *)(v87)) + 60);
                v93 = *(uint16_u *)(((char *)(v87)) + 62);
                v94 = (void *)(*(uint64_u *)local_10a8 + v81);
                if ((uint8_t)sub_141c22960(((struct s_1418fac50_1 *)(v94)), 1) == 0) {
                    v95 = (struct s_141c24900_38 *)sub_140aaaec0(*(uint32_u *)(((char *)(v94)) + 32));
                    if (v95 == NULL || (a1->f0x1d60_32 & 0x10) == 0 || v95->f0x30_8 != 3) {
                        v96 = *(uint128_t *)&local_10a8[48];
                        __unknown("unlifted vcvtph2ps",   v92,   &v97);
                        v98 = (uint32_t)v97;
                        v99 = v_fmuladd32x4(v85, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v86)));
                        __unknown("unlifted vcvtph2ps",   v93,   &v100);
                        v101 = (uint32_t)v100;
                        v102 = v_fmuladd32x4(v85, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v86)));
                        v103 = v_fsub32x4(v99, v96);
                        v104 = v_fmul32x4(v103, v103);
                        v105 = v_fsub32x4(v102, v96);
                        v106 = v_fmul32x4(v105, v105);
                        v107 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)));
                        if (v107) {
                            v108 = v102;
                        } else {
                            v108 = v99;
                        }
                        v109 = *(uint128_t *)&local_10a8[48];
                        v110 = v_fsub32x4(v102, v99);
                        v111 = v_fsub32x4(v108, v109);
                        v112 = v_fsub32x4(local_10b8, v109);
                        v113 = v_fmul32x4(v111, v111);
                        v114 = v_fmul32x4(v112, v112);
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))))) {
                            v115 = v_shuffle64x2(v110, v110, 1, 2);
                            v40 = v108;
                            v43 = insert128(v115, as_u32(as_f32((uint32_t)v115) + as_f32((uint32_t)v43)), 0, 32);
                            goto continue_b57;
                        }
                        if (as_f32((uint32_t)v43) > 0.24f) {
                            v116 = *(uint64_u *)&local_10a8[72] + 1153;
                            *(uint8_t *)v116 = *(uint8_t *)v116 & 0xdf;
                            goto L_b64;
                        }
                        if (v107) {
                            v102 = v99;
                        }
                        v117 = v_fsub32x4(v40, v102);
                        v118 = v_fmul32x4(v117, v117);
                        v119 = insert128(0x3c23d70b, (uint32_t)-(int32_t)!(0.010000001f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)))), 0, 32) & v43;
                        if (!v107) {
                            v120 = v_fmul32x4(v110, v110);
                            v121 = v_shuffle32x4(v120, 0, 0, 1, 2, 7);
                            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                            v124 = rsqrtps(v123);
                            v125 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v110);
                            if (!(as_f32((uint32_t)v_shuffle64x2(v125, v125, 1, 2)) > 0.8f)) {
                                local_10b8 = v99;
                                v40 = v99;
                                v43 = insert128(0x3c23d70b, (uint32_t)-(int32_t)!(0.010000001f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)))), 0, 32) & v119;
                                goto continue_b57;
                            }
                        }
                        local_10b8 = v108;
                        v126 = as_f32((uint32_t)v119) + as_f32((uint32_t)v_shuffle64x2(v110, v110, 1, 2));
                        if (!(v126 > 0.24f)) {
                            v40 = v108;
                            v43 = insert128(v119, as_u32(v126), 0, 32);
                            goto continue_b57;
                        }
                        v127 = *(uint64_u *)&local_10a8[72] + 1153;
                        *(uint8_t *)v127 = *(uint8_t *)v127 & 0xdf;
                        goto L_b64;
                    }
                }
            continue_b57:
                v82 = v82 - 1;
                v81 = v81 - 64;
            } while (v82 > 1);
            v80 = as_f32((uint32_t)v43);
        }
        v128 = *(uint128_t *)&local_10a8[48];
        v129 = v_fsub32x4(v40, v128);
        v130 = v_fsub32x4(local_10b8, v128);
        v131 = v_fmul32x4(v129, v129);
        v132 = v_fmul32x4(v130, v130);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7))) && v80 > 0.24f) {
            v133 = *(uint64_u *)&local_10a8[72] + 1153;
            *(uint8_t *)v133 = *(uint8_t *)v133 & 0xdf;
        }
    }
L_b64:
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v134 = *(uint64_u *)&local_4b8[392];
    if ((uint64_t)local_328 != v134 && v134 != 0) {
        sub_144d9c130(v134);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    sub_144e510e0(((struct class_1463708a0 *)(local_10a8)));
    return;
}

int8_t sub_141c25450(struct class_146522430 *a1, struct s_141c25450_1 *a2, void *a3, struct s_141c25450_3 *a4)
{
    struct s_141c25450_32 *v1;
    uint128_t v2, v3, v31, v32, v38, v39, v40, v41, v42, v43, v44, v45, v48, v49, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v87, v89, v91,
        v92, v93, v99, v101, v102, v110, v111, v112, v113, v114, v115, v116, v117, v119, v122;
    uint32_t v4, v10, v11, v15, v16, v19, v20, v21, v25, v26, v27, v29, v30, v33, v36, v37, v46, v47,
        v52, v53, v81, v84, v85, v94, v105, v123;
    float v5, v9, v14, v17, v75, v76, v86, v95, v96, v97, v98, v100, v120, v121;
    uint64_t v6, v7, v22, v23, v34, v50, v82, v103, v104, v106, v108, v109, v118, v125;
    struct s_141c25450_33 *v8;
    void *v12, *v79, *v80;
    struct s_141c25450_35 *v13;
    struct s_141c25450_36 *v18;
    struct s_141c25450_38 *v24;
    struct s_141c25450_39 *v28;
    struct s_141c25450_37 *v35;
    struct s_141c25450_40 *v51;
    struct s_141c25450_41 *v74;
    uint8_t v77, v90, v124, v126;
    struct s_141c25450_42 *v78;
    struct s_141c25450_43 *v83;
    struct s_141c25450_44 *v88;
    struct s_141c25450_45 *v107;
    uint16_t v127;
    uint8_t local_9e8[80];
    uint8_t local_998[80];
    uint128_t local_948;
    uint128_t local_938;
    uint8_t local_928[32];
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e8[2032];

    v1 = (struct s_141c25450_32 *)a1->f0x1d30_64;
    v3 = a4->f0x1c4_32;
    v2 = a4->f0x204_32;
    v4 = a4->f0x328_32;
    *(ptr_u *)&local_998[72] = a3;
    v5 = v1->f0x13c_f32;
    *(ptr_u *)&local_9e8[72] = v1;
    v6 = (uint64_t)v4 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((uint64_t)((v4 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)v7));
        if (v8 == NULL) {
            v9 = *(float_u *)(*(uint64_u *)&local_9e8[72] + 308);
        } else {
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            if (((v10 >> 17) & 0x3ff) != v4 >> 22) {
                v9 = *(float_u *)(*(uint64_u *)&local_9e8[72] + 308);
            } else {
                v11 = v8->f0x30_32;
                if ((v10 & v11) != v11) {
                    v9 = *(float_u *)(*(uint64_u *)&local_9e8[72] + 308);
                } else {
                    v12 = (void *)v8->f0x0_64;
                    if (v12 == NULL) {
                        v9 = *(float_u *)(*(uint64_u *)&local_9e8[72] + 308);
                    } else {
                        sub_1438582b0(local_8e8, ((struct s_1400016d0_33 *)(((char *)(v12)) + v8->f0x8_32 * (uint32_t)v6)));
                        if (*(uint32_u *)local_8e8 != 0xf0e46aee) {
                            v9 = *(float_u *)(*(uint64_u *)&local_9e8[72] + 308);
                        } else {
                            v9 = 0.85f;
                        }
                    }
                }
            }
        }
        v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)v7));
        if (v13 == NULL) {
            v1 = ((struct s_141aa8420_33 *)(*(ptr_u *)&local_9e8[72]));
            v14 = 0.0f;
        } else {
            v15 = *(uint32_u *)(v13->f0x28_64 + (v6 << 2));
            if (((v15 >> 17) & 0x3ff) != v4 >> 22) {
                v1 = ((struct s_141aa8420_33 *)(*(ptr_u *)&local_9e8[72]));
                v14 = 0.0f;
            } else {
                v16 = v13->f0x30_32;
                if ((v15 & v16) != v16) {
                    v1 = ((struct s_141aa8420_33 *)(*(ptr_u *)&local_9e8[72]));
                    v14 = 0.0f;
                } else if (v13->f0x0_64 == 0) {
                    v1 = ((struct s_141aa8420_33 *)(*(ptr_u *)&local_9e8[72]));
                    v14 = 0.0f;
                } else {
                    v1 = ((struct s_141aa8420_33 *)(*(ptr_u *)&local_9e8[72]));
                    v14 = v1->f0x16c_f32;
                }
            }
        }
    } else {
        v14 = 0.0f;
        v9 = v1->f0x134_f32;
    }
    v17 = f32_fma((float)(int64_t)(uint64_t)v1->f0x18c_32 * -2.0f, v1->f0x12c_f32, v14 + v9);
    if ((uint32_t)v6 == 0x1ffff) {
        *(uint128_t *)local_928 = *(uint128_t *)(((char *)((void *)a4)) + 48);
    } else {
        v18 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            *(uint128_t *)local_928 = *(uint128_t *)(((char *)((void *)a4)) + 48);
        } else {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v6 << 2));
            if (((v19 >> 17) & 0x3ff) != v4 >> 22) {
                *(uint128_t *)local_928 = *(uint128_t *)(((char *)((void *)a4)) + 48);
            } else {
                v20 = v18->f0x30_32;
                if ((v19 & v20) != v20) {
                    *(uint128_t *)local_928 = *(uint128_t *)(((char *)((void *)a4)) + 48);
                } else if (v18->f0x0_64 == 0) {
                    *(uint128_t *)local_928 = *(uint128_t *)(((char *)((void *)a4)) + 48);
                } else {
                    *(uint128_t *)local_8e8 = *(uint128_t *)(((char *)((void *)a4)) + 96);
                    sub_1417b1710(v4, a4->f0x330_64, ((struct s_140005a50_0 *)(local_928)), local_8e8);
                }
            }
        }
    }
    if ((a4->f0x482_8 & 2) != 0) {
        v21 = a4->f0x328_32;
        v22 = (uint64_t)v21 & 0x1ffff;
        if (__builtin_expect(!!(v22 == 0x1ffff), 0)) {
            *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 368);
            v23 = v21;
        } else {
            v24 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
            if (v24 == NULL) {
                *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                v23 = v21;
            } else {
                v25 = *(uint32_u *)(v24->f0x28_64 + (v22 << 2));
                if (((v25 >> 17) & 0x3ff) != v21 >> 22) {
                    *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                    v23 = v21;
                } else {
                    v26 = v24->f0x30_32;
                    if ((v25 & v26) != v26) {
                        *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                        v23 = v21;
                    } else if (v24->f0x0_64 == 0) {
                        *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                        v23 = v21;
                    } else {
                        *(uint128_t *)local_8e8 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                        sub_141b40fc0(v21, a4->f0x330_64, ((struct s_140005a50_0 *)(local_998)), local_8e8);
                        v27 = a4->f0x328_32;
                        v22 = v27 & 0x1ffff;
                        v23 = v27;
                    }
                }
            }
        }
        if ((uint32_t)v22 == 0x1ffff) {
            local_938 = *(uint128_t *)(((char *)((void *)a4)) + 64);
        } else {
            v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v23 >> 17) & 0x1f) << 3))));
            if (v28 == NULL) {
                local_938 = *(uint128_t *)(((char *)((void *)a4)) + 64);
            } else {
                v29 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)(uint32_t)v22 << 2));
                if (((v29 >> 17) & 0x3ff) != (uint32_t)v23 >> 22) {
                    local_938 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                } else {
                    v30 = v28->f0x30_32;
                    if ((v29 & v30) != v30) {
                        local_938 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                    } else if (v28->f0x0_64 == 0) {
                        local_938 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                    } else {
                        *(uint128_t *)local_8e8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                        sub_141b40fc0(v23, a4->f0x330_64, ((struct s_140005a50_0 *)(&local_938)), local_8e8);
                    }
                }
            }
        }
        v31 = local_938;
        v32 = *(uint32_u *)&g_149aa31e4;
        *(uint128_t *)&local_998[48] = v_fmuladd32x4(v_fadd32x4(v31, *(uint128_u *)local_998), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fneg32x4(v31));
    } else {
        v33 = a4->f0x328_32;
        v34 = (uint64_t)v33 & 0x1ffff;
        if (v34 == 0x1ffff) {
            *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 64);
            *(uint128_t *)&local_998[48] = *(uint128_u *)local_998 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v35 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
            if (v35 == NULL) {
                *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 64);
            } else {
                v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                if (((v36 >> 17) & 0x3ff) != v33 >> 22) {
                    *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                } else {
                    v37 = v35->f0x30_32;
                    if ((v36 & v37) != v37) {
                        *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                    } else if (v35->f0x0_64 == 0) {
                        *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                    } else {
                        *(uint128_t *)local_8e8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                        sub_141b40fc0(v33, a4->f0x330_64, ((struct s_140005a50_0 *)(local_998)), local_8e8);
                    }
                }
            }
            *(uint128_t *)&local_998[48] = *(uint128_u *)local_998 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    v38 = *(uint128_t *)local_928;
    v39 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 7456), v38);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v42) > 0.0625f), 1)) {
        v43 = rsqrtps(v42);
        v44 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
        v45 = v_shuffle32x4(v44, v44, 2, 3, 4, 5);
        if (!(as_f32((uint32_t)v45) > 0.0f)) {
            v46 = 0;
        } else {
            v46 = as_u32(1.5707964f - as_f32((uint32_t)as_u128(acosf(v45))));
        }
        v47 = a4->f0x328_32;
        v48 = v46;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = (uint64_t)v47 & 0x1ffff;
        if (v50 == 0x1ffff) {
            local_948 = *(uint128_t *)(((char *)((void *)a4)) + 64);
        } else {
            v51 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3))));
            if (v51 == NULL) {
                local_948 = *(uint128_t *)(((char *)((void *)a4)) + 64);
            } else {
                v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                if (((v52 >> 17) & 0x3ff) != v47 >> 22) {
                    local_948 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                } else {
                    v53 = v51->f0x30_32;
                    if ((v52 & v53) != v53) {
                        local_948 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                    } else if (v51->f0x0_64 == 0) {
                        local_948 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                    } else {
                        *(uint128_t *)local_8e8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                        sub_141b40fc0(v47, a4->f0x330_64, ((struct s_140005a50_0 *)(&local_948)), local_8e8);
                    }
                }
            }
        }
        v54 = local_948;
        v55 = v_fmul32x4(v54, 0x3f800000);
        v56 = v_fmul32x4(v49, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v57 = (v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v58 = v_ftosi_rtz32x4(v_fadd32x4(v56, v57));
        v59 = v_sitof32x4(v58);
        v60 = v_fmuladd32x4(v59, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v49, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v61 = v_fmul32x4(v60, v60);
        v62 = v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
        v63 = v58 & u128(0x100000001, 0x100000001);
        v64 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = *(uint128_t *)&local_998[48];
        v66 = v_select32x4(v_eq32x4(v63, 0), v62, v64);
        v67 = v_select32x4(v_sub32x4(0, v63), v62, v64);
        v68 = v_select32x4(v_eq32x4(v_sub32x4(v58, v_eq32x4(v57, v57)) & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
        v69 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_shuffle32x4(v55, v55, 2, 0, 5, 7))), v68, 0, 1, 2, 7);
        v70 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
        v71 = v_fneg32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7));
        v72 = v_fmuladd32x4(v71, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v70, v_shuffle32x4(v65, v65, 2, 0, 5, 7)));
        v73 = v_fadd32x4(v72, v72);
        *(uint128_t *)&local_998[48] = v_fadd32x4(v_fmuladd32x4(v73, v_shuffle32x4(v68, v68, 3, 3, 7, 7), v65), v_fmuladd32x4(v71, v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v70)));
    }
    v74 = ((struct s_141c25450_41 *)(*(ptr_u *)&local_9e8[72]));
    v75 = v17 + v74->f0x12c_f32;
    v76 = v74->f0x168_f32;
    a4->f0x310_32 = 0x7f7fffff;
    v77 = a1->f0x839_8 & 0x10;
    *(float_u *)&local_998[40] = v75;
    if (v77 != 0) {
        v76 = v76 * 0.8f;
    }
    v78 = (struct s_141c25450_42 *)a1->f0x828_64;
    if (v78 == NULL) {
        v79 = (void *)&g_14a9e88e8;
    } else {
        v79 = (void *)(sub_144e63d10(v78->f0x9c_32) + 2344);
    }
    v80 = *(ptr_u *)v79;
    v81 = a4->f0x328_32;
    v82 = (uint64_t)v81 & 0x1ffff;
    if (v82 == 0x1ffff) {
        *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 368);
    } else {
        v83 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v81 >> 17) & 0x1f) << 3))));
        if (v83 == NULL) {
            *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 368);
        } else {
            v84 = *(uint32_u *)(v83->f0x28_64 + (v82 << 2));
            if (((v84 >> 17) & 0x3ff) != v81 >> 22) {
                *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 368);
            } else {
                v85 = v83->f0x30_32;
                if ((v84 & v85) != v85) {
                    *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                } else if (v83->f0x0_64 == 0) {
                    *(uint128_t *)local_998 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                } else {
                    *(uint128_t *)local_8e8 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                    sub_141b40fc0(v81, a4->f0x330_64, ((struct s_140005a50_0 *)(local_998)), local_8e8);
                    v6 = (uint64_t)v80;
                }
            }
        }
    }
    v86 = a4->f0x224_f32;
    v87 = VCALL(v80, 8)(v80);
    v88 = ((struct s_141c25450_44 *)(*(ptr_u *)&local_9e8[72]));
    if (__builtin_expect(!!(v88->f0x18c_32 == 0), 0)) {
        v89 = (uint128_t)as_u32(v5);
        v90 = 2;
    } else {
        *(ptr_u *)&local_998[64] = a2;
        *(uint64_u *)&local_998[24] = 0;
        v91 = (uint128_t)as_u32(v86 + as_f32((uint32_t)v87));
        v92 = v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)local_998, v38);
        v93 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), *(uint128_u *)&local_998[48]);
        v88 = ((struct s_141c25450_44 *)(*(ptr_u *)&local_9e8[72]));
        *(uint128_t *)&local_928[16] = (uint128_t)as_u32(v5);
        *(uint32_u *)&local_998[44] = (uint32_t)v_fcmp_ole32x4(0x3fc00000, v3) & (uint32_t)v_fcmp_ole32x4(0x3e19999a, v2);
        *(float_u *)&local_998[36] = v76 + v76;
        v94 = 0;
        v89 = (uint128_t)as_u32(v5);
        do {
            v95 = v88->f0x12c_f32;
            v96 = v88->f0x138_f32;
            *(uint64_u *)&local_998[8] = 0;
            sub_144d97320(a1, &local_998[8]);
            v97 = (float)(int32_t)v94;
            v98 = v96 + -0.2f;
            *(ptr_u *)local_998 = a1;
            v99 = (uint128_t)as_u32(f32_fma(v95, v97 + v97, *(float_u *)&local_998[40]));
            if (v94 == 0) {
                v98 = v96;
            }
            v100 = *(float_u *)&local_998[36];
            *(v256_u *)&local_8e8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_8e8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[32] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[40] = 0xffff;
            *(v256_u *)&local_8e8[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[64] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[96] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[104] = 0xffff;
            *(v256_u *)&local_8e8[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[128] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[160] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[168] = 0xffff;
            *(v256_u *)&local_8e8[208] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[192] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[224] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[232] = 0xffff;
            *(v256_u *)&local_8e8[272] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[256] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[288] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[296] = 0xffff;
            *(v256_u *)&local_8e8[336] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[320] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[352] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[360] = 0xffff;
            *(v256_u *)&local_8e8[400] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[384] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[416] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[424] = 0xffff;
            *(v256_u *)&local_8e8[464] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[448] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[480] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[488] = 0xffff;
            *(v256_u *)&local_8e8[528] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[512] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[544] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[552] = 0xffff;
            *(v256_u *)&local_8e8[592] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[576] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[608] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[616] = 0xffff;
            *(v256_u *)&local_8e8[656] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[640] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[672] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[680] = 0xffff;
            *(v256_u *)&local_8e8[720] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[704] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[736] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[744] = 0xffff;
            *(v256_u *)&local_8e8[784] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[768] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[800] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[808] = 0xffff;
            *(v256_u *)&local_8e8[848] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[832] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[864] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[872] = 0xffff;
            *(v256_u *)&local_8e8[912] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[896] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[928] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[936] = 0xffff;
            *(v256_u *)&local_8e8[976] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[960] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[992] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1000] = 0xffff;
            *(v256_u *)&local_8e8[1040] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1024] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1056] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1064] = 0xffff;
            *(v256_u *)&local_8e8[1104] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1088] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1120] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1128] = 0xffff;
            *(v256_u *)&local_8e8[1168] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1152] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1184] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1192] = 0xffff;
            *(v256_u *)&local_8e8[1232] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1216] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1248] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1256] = 0xffff;
            *(v256_u *)&local_8e8[1296] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1280] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1312] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1320] = 0xffff;
            *(v256_u *)&local_8e8[1360] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1344] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1376] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1384] = 0xffff;
            *(v256_u *)&local_8e8[1424] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1408] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1440] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1448] = 0xffff;
            *(v256_u *)&local_8e8[1488] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1472] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1504] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1512] = 0xffff;
            *(v256_u *)&local_8e8[1552] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1536] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1568] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1576] = 0xffff;
            *(v256_u *)&local_8e8[1616] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1600] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1632] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1640] = 0xffff;
            *(v256_u *)&local_8e8[1680] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1664] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1696] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1704] = 0xffff;
            *(v256_u *)&local_8e8[1744] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1728] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1760] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1768] = 0xffff;
            *(v256_u *)&local_8e8[1808] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1792] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1824] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1832] = 0xffff;
            *(v256_u *)&local_8e8[1872] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1856] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1888] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1896] = 0xffff;
            *(v256_u *)&local_8e8[1936] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1920] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[1952] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[1960] = 0xffff;
            *(v256_u *)&local_8e8[2000] = v256(0, 0, 0, 0);
            *(v256_u *)&local_8e8[1984] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[2016] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[2024] = 0xffff;
            v101 = (uint128_t)as_u32(v100 - v98);
            v102 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), *(uint128_u *)&local_998[48], v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), u128(0x3f800000, 0x0), v38));
            local_908 = v102;
            local_8f8 = v_fadd32x4(v93, v102);
            if ((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_908)), ((uint64_t)(&local_8f8)), v95, ((uint64_t)(local_8e8)), 32, 9, ((uint64_t)(local_998))) == 0) goto continue_b89;
            v103 = 0;
            do {
                v104 = (uint64_t)local_9e8 + v103;
                v105 = *(uint32_u *)(v104 + 288);
                v106 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v105 << 4);
                if (*(uint16_u *)(v106 + 8) != (uint16_t)(v105 >> 16) || *(uint64_u *)v106 == 0) goto continue_b88;
                v107 = (struct s_141c25450_45 *)sub_140aaaec0(v105);
                if (v107 != NULL && (a1->f0x1d60_32 & 0x10) != 0 && v107->f0x30_8 == 3) goto continue_b88;
                if ((*(uint8_t *)&local_998[44] & 1) != 0) {
                    if ((uint8_t)sub_14433ede0(v107) != 0) goto continue_b88;
                }
                v108 = v104 + 256;
                v109 = sub_141c22960(((struct s_1418fac50_1 *)(v108)), 1);
                v110 = *(uint128_t *)v108;
                v111 = v_fsub32x4(v110, v38);
                v112 = v_fmul32x4(v111, v111);
                v113 = (uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
                v115 = rsqrtps(v114);
                v116 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114);
                if (__builtin_expect(!!((uint8_t)v109 != 0), 0)) {
                    if (*(float_u *)(*(uint64_u *)&local_9e8[72] + 380) > as_f32(-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v114)) & (uint32_t)v116)) {
                        a4->f0x481_8 = a4->f0x481_8 | 4;
                        if ((uint8_t)sub_141c22070(a4->f0x1c4_32, ((struct s_1400016d0_33 *)(a1->f0x828_64))) != 0) {
                            return 0;
                        }
                        if (!(a4->f0x1c4_f32 > *(float_u *)(*(uint64_u *)&local_9e8[72] + 384)) && (a1->f0x838_8 & 2) == 0) goto continue_b88;
                        return 0;
                    }
                }
                v117 = v_fsub32x4(v110, v92);
                v118 = *(uint64_u *)&local_998[24];
                v119 = v_fmul32x4(v117, v117);
                v120 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)));
                v121 = as_f32(rsqrtss(as_u32(v120)));
                v122 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v114)), 0, 32) & v116;
                *(uint64_u *)&local_998[24] = (v118 & 0xffffffffffffff00) | ((uint8_t)v118 | (as_f32((uint32_t)v89) > as_f32((uint32_t)v122)));
                a4->f0x310_f32 = f32_min_x86(a4->f0x310_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v120) & as_u32(f32_fma(f32_fma(-0.5f, v121 * v121 * v120, 0.5f), v121, v121) * v120)));
                v89 = insert128(v122, as_u32(f32_min_x86(as_f32((uint32_t)v122), as_f32((uint32_t)v89))), 0, 32);
            continue_b88:
                v103 = v103 + 64;
            } while (v103 != 2048);
        continue_b89:
            v88 = ((struct s_141c25450_44 *)(*(ptr_u *)&local_9e8[72]));
            v123 = v94 + 1;
            v94 = v123;
        } while (v94 < v88->f0x18c_32);
        v124 = *(uint64_u *)&local_998[24];
        v90 = (~v124 & 1) << 1;
        v5 = as_f32((uint32_t)*(uint128_t *)&local_928[16]);
        a2 = ((struct s_141c1b400_32 *)(*(ptr_u *)&local_998[64]));
    }
    sub_143a2db00(a4, v89);
    v125 = *(uint64_u *)&local_998[72];
    a4->f0x480_8 = (a4->f0x480_8 & 0xfd) | v90;
    v126 = 1;
    if (v125 == 0 || !(v5 > a4->f0x2c4_f32)) {
        return v126;
    }
    v127 = a2->f0x380_16 & 0xfffb;
    a2->f0x380_16 = v127;
    if (v127 != 0) {
        return v126;
    }
    return 0;
}

int32_t sub_141c26510(struct s_141c26510_0 *a1, struct s_141c26510_1 *a2)
{
    uint32_t v1, v4, v5, v12, v27, v36, v47, v102, v103, v104, v108, v109, v116, v129, v131, v134, v163,
        v188;
    uint64_t v2, v24, v25, v26, v28, v33, v38, v39, v40, v41, v43, v49, v59, v60, v89, v90, v93, v96,
        v99, v105, v106, v110, v111, v148, v151, v160, v187;
    struct s_141c26510_32 *v3;
    struct s_141c26510_33 *v6;
    uint128_t v7, v10, v13, v15, v17, v18, v21, v22, v23, v35, v48, v51, v56, v57, v63, v65, v66, v68,
        v69, v71, v73, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v91, v92, v95, v100, v113,
        v114, v115, v117, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v130, v133, v137,
        v141, v142, v143, v144, v145, v153, v155, v156, v157, v158, v159, v164, v165, v166, v167, v168,
        v169, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183;
    float v8, v11, v16, v58, v88, v94, v146, v152, v154, v161, v184, v186;
    struct s_141c26510_34 *v9;
    void *v14, *v37, *v45, *v50, *v52, *v53, *v54, *v55, *v61, *v62, *v64, *v67, *v70, *v72, *v74, *v77,
        *v101, *v135, *v138, *v150;
    struct s_141c26510_36 *v19;
    uint8_t v20, v97, v118, v136, v140, v147;
    v256_t v29, v30, v31;
    struct s_141aa8a80_0 *v32;
    struct s_141c26510_38 *v34;
    uint16_t v42, v75;
    struct s_141c26510_53 *v44, *v46;
    struct s_141c26510_46 *v98;
    struct s_141c26510_41 *v107;
    struct s_141c26510_44 *v112;
    struct s_141c26510_52 *v132;
    struct s_141b406f0_1 *v139;
    struct s_141c26510_47 *v149;
    struct s_141c26510_49 *v162;
    struct s_141c26510_50 *v170;
    struct s_141c26510_51 *v185;
    uint64_t local_1218;
    uint64_t local_1210;
    uint64_t local_1208;
    uint8_t local_11f4;
    uint8_t local_11f3;
    uint8_t local_11f2[2];
    uint32_t local_11f0;
    uint8_t local_11ec[12];
    uint32_t local_11e0;
    uint8_t local_11dc[12];
    uint8_t local_11cc[12];
    uint32_t local_11c0;
    uint32_t local_11bc;
    uint8_t local_11b8[80];
    uint8_t local_1168[32];
    uint8_t local_1148[40];
    uint8_t local_1120[24];
    uint128_t local_1108;
    uint128_t local_10f8;
    uint128_t local_10e8;
    uint128_t local_10d8;
    uint128_t local_10c8;
    uint128_t local_10b8;
    uint128_t local_10a8;
    uint128_t local_1098;
    uint64_t local_1080;
    uint64_t local_1078;
    uint8_t local_1068[270];
    uint128_t local_f58;
    uint128_t local_f48;
    uint8_t local_f38[16];
    uint128_t local_f28;
    uint128_t local_f18;
    uint8_t local_f08[40];
    uint8_t local_ee0[1133];
    uint8_t local_a68[400];
    uint8_t local_8d8[572];
    uint8_t local_698[40];
    uint8_t local_670[1133];
    uint8_t local_1f8[272];

    __chkstk();
    v1 = a2->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)local_698 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    } else {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            *(uint128_t *)local_698 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        } else {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
                *(uint128_t *)local_698 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            } else {
                v5 = v3->f0x30_32;
                if ((v4 & v5) != v5) {
                    *(uint128_t *)local_698 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                } else if (v3->f0x0_64 == 0) {
                    *(uint128_t *)local_698 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                } else {
                    *(uint128_t *)local_f08 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_141b40fc0(v1, a2->f0x330_64, ((struct s_140005a50_0 *)(local_698)), local_f08);
                }
            }
        }
    }
    v6 = (struct s_141c26510_33 *)a1->f0x1d30_64;
    v7 = *(uint128_t *)local_698;
    v8 = a2->f0x2e4_f32 + -0.1f;
    *(ptr_u *)&local_11cc[4] = ((char *)((void *)a2)) + 48;
    v9 = (struct s_141c26510_34 *)a1->f0x828_64;
    *(ptr_u *)&local_11dc[4] = a1;
    v10 = v6->f0x13c_32;
    v11 = f32_min_x86(v6->f0x134_f32, v8);
    if (v9 == NULL) {
        v12 = v6->f0x140_32;
    } else if ((uint8_t)sub_144da28f0(v9->f0x9c_32) == 0) {
        v12 = v6->f0x140_32;
    } else {
        ((void (*)(FD_ANYARGS))sub_1415c5bb0)(  &v13);
        v12 = as_u32(as_f32((uint32_t)v13) + v11);
    }
    v14 = *(ptr_u *)&local_11cc[4];
    *(ptr_u *)&local_11b8[56] = v6;
    v15 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), *(uint128_u *)v14);
    *(uint32_u *)local_11ec = 0;
    v16 = v6->f0x168_f32;
    v17 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v15);
    if ((*(uint32_u *)(*(uint64_u *)&local_11dc[4] + 2104) >> 12) & 1) {
        v16 = v16 * 0.8f;
    }
    v18 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = ((struct class_146522430 *)(*(ptr_u *)&local_11dc[4]));
    local_f18 = v17;
    local_f28 = v_fmuladd32x4(v7, v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v15);
    v20 = (uint8_t)sub_141c220d0(v19, ((uint64_t)(&local_f28)), &local_f18, 0.05f, 2, ((uint64_t)(local_f08)));
    *(uint8_t *)&local_11f2[1] = v20;
    if (v20 != 0) {
        v21 = v_shuffle32x4(v_fmul32x4(v18, v_fsub32x4(*(uint128_t *)local_f08, v15)), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        *(uint32_u *)local_11ec = v10;
        v23 = (uint128_t)as_u32(as_f32((uint32_t)v10) + -0.01f);
        v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v7, v15);
    }
    *(ptr_u *)&local_11ec[4] = a2;
    local_1078 = 0;
    *(uint128_t *)local_1068 = 0;
    *(uint128_u *)&local_1068[10] = 0;
    *(uint8_t *)&local_1068[31] = *(uint8_t *)&local_1068[31] & 0xc0;
    *(uint64_u *)&local_11b8[16] = 0;
    *(uint128_t *)local_11b8 = 0;
    *(uint64_u *)&local_11b8[24] = 0x40ffffffff;
    *(uint32_u *)&local_a68[368] = 0;
    *(uint128_u *)&local_a68[376] = 0;
    *(ptr_u *)&local_a68[392] = local_8d8;
    *(uint32_u *)&local_a68[384] = 6;
    *(uint32_u *)&local_11b8[32] = 0;
    *(uint8_t *)&local_11b8[36] = 0;
    *(uint64_u *)&local_8d8[48] = 128;
    *(uint32_u *)&local_8d8[568] = 0;
    *(uint64_u *)&local_1068[48] = 0x3f800000;
    *(uint64_u *)&local_1068[56] = 0;
    *(uint64_u *)&local_1068[64] = 0x3f80000000000000;
    *(uint64_u *)&local_1068[72] = 0;
    *(uint64_u *)&local_1068[80] = 0;
    *(uint64_u *)&local_1068[88] = 0x3f800000;
    *(uint128_t *)&local_1068[96] = 0;
    *(uint64_u *)&local_1068[112] = 0x3f800000;
    *(uint64_u *)&local_1068[120] = 0;
    *(uint64_u *)&local_1068[128] = 0x3f80000000000000;
    *(uint64_u *)&local_1068[136] = 0;
    *(uint64_u *)&local_1068[144] = 0;
    *(uint64_u *)&local_1068[152] = 0x3f800000;
    *(uint128_t *)&local_1068[160] = 0;
    *(uint64_u *)&local_1068[176] = 0x3f800000;
    *(uint64_u *)&local_1068[184] = 0;
    *(uint64_u *)&local_1068[192] = 0x3f80000000000000;
    *(uint64_u *)&local_1068[200] = 0;
    *(uint64_u *)&local_1068[208] = 0;
    *(uint64_u *)&local_1068[216] = 0x3f800000;
    *(uint128_t *)&local_1068[224] = 0;
    *(uint8_t *)&local_1068[240] = 0;
    *(uint32_u *)&local_1068[260] = 0;
    *(uint128_u *)&local_1068[244] = 0;
    *(uint32_u *)&local_1068[264] = 8;
    *(uint16_u *)&local_1068[268] = 0;
    *(uint8_t *)&local_1068[30] = 11;
    sub_14086ba80(((struct s_140095710_0 *)(local_698)));
    if (*(uint8_t *)(*(uint64_u *)local_698 + 30) != 3) {
        v24 = (uint64_t)local_f08;
        v25 = (uint64_t)local_698;
        v26 = 1456;
    } else {
        v27 = *(uint32_u *)&local_698[36];
        *(v256_u *)local_f08 = *(v256_u *)local_698;
        *(uint64_u *)&local_f08[32] = 256;
        if (v27 != 0) {
            v28 = (uint64_t)v27 << 2;
            if (v27 >= 257) {
                *(uint32_u *)&local_f08[32] = v27;
            }
            memcpy(local_ee0, local_670, v28);
            *(uint32_u *)&local_f08[36] = v27;
        }
        v29 = *(v256_u *)&local_670[1024];
        v30 = *(v256_u *)&local_670[1056];
        v31 = *(v256_u *)&local_670[1088];
        *(v256_u *)&local_ee0[1101] = *(v256_u *)&local_670[1101];
        *(v256_u *)&local_ee0[1088] = v31;
        *(v256_u *)&local_ee0[1056] = v30;
        *(v256_u *)&local_ee0[1024] = v29;
        v24 = (uint64_t)local_a68;
        v25 = (uint64_t)local_1f8;
        v26 = 272;
    }
    memcpy(((void *)(v24)), ((void *)(v25)), v26);
    *(ptr_u *)local_f08 = local_a68;
    v32 = (struct s_141aa8a80_0 *)v19->f0x828_64;
    v33 = sub_141c22920(v32);
    *(uint64_u *)&local_ee0[1104] = 0x800200;
    *(uint64_u *)&local_ee0[1096] = v33;
    *(uint64_u *)&local_ee0[1112] = 0x2000001e00;
    v34 = (struct s_141c26510_38 *)sub_144febb80(local_f08);
    v34->f0xf4_32 = 0x3d4ccccd;
    sub_141aa8a30(v32, ((struct s_140095710_0 *)(local_f08)));
    v35 = v12;
    *(uint128_t *)local_698 = v15;
    *(uint128_t *)&local_698[16] = v17;
    local_f58 = 0;
    local_f48 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), u128(0xbf800000, 0x0));
    sub_14086bb70(v34, local_698, &local_f48, &local_f58);
    *(ptr_u *)&local_a68[376] = local_11b8;
    v36 = *(uint32_u *)&local_11b8[32];
    if (__builtin_expect(!!(v36 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_11b8[24]);
        *(uint16_u *)&local_11b8[30] = 0;
        *(uint32_u *)&local_11b8[32] = 0;
        v37 = *(ptr_u *)local_11b8;
        if (v37 == NULL) goto L_b104;
        memset(v37, 0, (uint32_t)*(uint16_u *)&local_11b8[28] << 6);
        if (*(uint16_u *)&local_11b8[28] != 0) {
            v38 = 0;
            v39 = 42;
            do {
                v38 = v38 + 1;
                v40 = *(uint64_u *)local_11b8 + v39;
                *(uint64_u *)(v40 - 10) = 0xffffffff00000000;
                *(uint8_t *)v40 = 0;
                *(uint16_u *)(v40 - 2) = 0xffff;
                v39 = v39 + 64;
            } while (v38 < *(uint16_u *)&local_11b8[28]);
        }
    }
    v41 = *(uint64_u *)local_11b8;
    if (__builtin_expect(!!(v41 == 0), 0)) {
    L_b104:
        sub_144ec6720();
        v42 = *(uint16_u *)&local_11b8[28];
        v43 = (uint32_t)v42 << 6;
        v44 = (struct s_141c26510_53 *)sub_144f97130(v43);
        if (v42 != 0 && v44 != NULL) {
            v45 = ((char *)((void *)v44)) + v43;
            v46 = v44;
            do {
                *(v256_u *)(((char *)((void *)v46)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v46 = v256(0, 0, 0, 0);
                v46->f0x20_64 = 0xffffffff00000000;
                v46->f0x28_16 = 0xffff;
                v46 = ((struct s_1400dd220_37 *)(((char *)((void *)v46)) + 64));
            } while (v46 != v45);
        }
        *(ptr_u *)local_11b8 = v44;
        sub_144ec6670();
        *(uint8_t *)&local_11b8[36] = 1;
        v41 = *(uint64_u *)local_11b8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_f08)), ((void *)(v41)), *(uint16_u *)&local_11b8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_f08 + 16) = local_11b8;
    local_1078 = *(uint64_u *)&local_a68[376];
    memcpy(local_1068, v34, 272);
    sub_1400d0610(((struct s_140095710_0 *)(local_f08)), 0);
    sub_140ab4810(&local_1078, ((struct s_14031f560_33 *)(local_1120)));
    v47 = *(uint32_u *)&local_1120[16];
    if (v47 != 0) {
        v48 = *(uint128_u *)local_1120;
        local_1080 = 0;
        v49 = *(uint64_u *)&local_1120[16];
        *(uint64_u *)&local_698[16] = v49;
        *(uint128_t *)local_698 = v48;
        v50 = *(ptr_u *)&local_11cc[4];
        *(uint64_u *)&local_698[24] = 0x2004003e84;
        *(uint64_u *)&local_698[32] = 0;
        *(uint8_t *)local_670 = 0;
        *(uint128_t *)&local_670[8] = v15;
        *(uint128_t *)&local_670[40] = v18;
        *(uint32_u *)&local_670[56] = v12;
        *(uint32_u *)&local_670[76] = 0x4cbebc20;
        *(uint128_t *)&local_670[24] = *(uint128_t *)v50;
        *(uint64_u *)&local_670[60] = 0x3e99999a;
        *(uint64_u *)&local_670[68] = 0x3e99999abf800000;
        sub_1419ed290(&local_10f8, ((struct s_1400016d0_33 *)(v19->f0x828_64)), ((struct s_1419ed290_2 *)(local_698)), local_f38, ((uint64_t)(&local_1080)));
        v51 = *(uint128_t *)v50;
        v52 = ((char *)((void *)v19)) + 7456;
        *(uint8_t *)&local_11f2[1] = *(uint8_t *)&local_11f2[1] ^ 1;
        *(uint64_u *)&local_11b8[48] = v47;
        *(ptr_u *)&local_1148[24] = v52;
        *(uint128_t *)v52 = v51;
        local_11bc = 0;
        local_11f4 = 0;
        local_11f3 = 0;
        *(uint8_t *)local_11f2 = 0;
        local_11e0 = 0;
        v53 = *(ptr_u *)local_1120;
        v54 = *(ptr_u *)&local_1120[8];
        *(uint32_u *)local_11dc = 0;
        local_11c0 = 0;
        v55 = *(ptr_u *)&local_11ec[4];
        local_11f0 = 0;
        *(uint32_u *)local_11cc = 0;
        v56 = *(uint128_t *)v50;
        *(ptr_u *)&local_1168[24] = v53;
        *(ptr_u *)&local_1168[16] = v54;
        v57 = *(uint128_t *)(((char *)(v55)) + 48);
        *(uint128_t *)local_1168 = v56;
        local_1108 = 0;
        *(uint64_u *)local_1148 = 0;
        *(uint64_u *)&local_1148[8] = 0xc61c3c00;
        v58 = as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)) + -0.001f;
        *(uint64_u *)&local_1148[32] = (uint64_t)v47 << 6;
        *(uint64_u *)&local_1148[16] = (uint64_t)(v47 - 1) << 6;
        v59 = 0;
        v60 = 0;
        for (;;) {
            v61 = ((char *)(v54)) + v59;
            v62 = ((char *)(v53)) + 48;
            v63 = *(uint128_t *)v62;
            v64 = ((char *)(v53)) + 96;
            v65 = *(uint128_t *)v64;
            v66 = *(uint32_u *)(((char *)(v61)) + 44);
            v67 = ((char *)(v53)) + 64;
            v68 = *(uint128_t *)v67;
            v69 = *(uint32_u *)(((char *)(v61)) + 52);
            v70 = ((char *)(v53)) + 80;
            v71 = *(uint128_t *)v70;
            v72 = ((char *)(v61)) + 48;
            v73 = *(uint32_u *)v72;
            v74 = ((char *)(v61)) + 62;
            v75 = *(uint16_u *)v74;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v61)) + 60),   &v76);
            v77 = ((char *)(v61)) + 56;
            v78 = *(uint32_u *)v77;
            v79 = (uint32_t)v76;
            v80 = v_fmuladd32x4(v71, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v65)));
            __unknown("unlifted vcvtph2ps",   v75,   &v81);
            v82 = (uint32_t)v81;
            v83 = v_fmuladd32x4(v71, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v65)));
            v84 = v_fsub32x4(v83, v80);
            if (__builtin_expect(!!(((uint8_t)v60 & 1) == 0), 0)) {
                v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v87) > 0.0025000002f)) {
                    v88 = 1.5707964f;
                    v89 = v60;
                    v90 = v75;
                } else {
                    v91 = rsqrtps(v87);
                    v92 = v_fmul32x4(v84, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
                    v88 = as_f32((uint32_t)as_u128(acosf(v_shuffle64x2(v92, v92, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                    v89 = __clobbered_rcx;
                    v90 = __clobbered_rax;
                }
                v93 = (v89 & 0xffffffffffffff00) | 1;
                if (!(1.5707964f - v88 > 0.7853982f)) {
                    v94 = v19->f0x1d28_f32;
                    v95 = v_shuffle64x2(v80, v80, 1, 2);
                    if (!(as_f32((uint32_t)(insert128(v95, as_u32(as_f32((uint32_t)v95) - v94), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.2f)) {
                        if (!(as_f32((uint32_t)v_shuffle64x2(v83, v83, 1, 2)) > v94)) {
                            v93 = (uint32_t)v60;
                        } else {
                            v90 = *(uint64_u *)&local_1148[24];
                            *(uint128_t *)v90 = v83;
                            v93 = (uint32_t)v60;
                        }
                    }
                }
            } else {
                v90 = v75;
                v93 = (uint32_t)v60;
            }
            if (*(uint8_t *)local_11f2 == 1) {
                if (__builtin_expect(!!(((uint8_t)v93 & 1) == 0), 1)) {
                    v60 = v93;
                    goto continue_b69;
                }
                v96 = (v90 & 0xffffffffffffff00) | local_11f4;
                v97 = local_11f3;
                v98 = ((struct s_1409e6050_33 *)(*(ptr_u *)&local_11b8[56]));
                v99 = *(uint64_u *)&local_11b8[48];
                break;
            }
            *(uint64_u *)&local_11b8[64] = v93;
            v90 = sub_141c22960(((struct s_1418fac50_1 *)(*(uint64_u *)local_11b8 + v59)), 1);
            if ((uint8_t)v90 != 0) {
                v100 = v_fmul32x4(v84, v84);
                if (0.09f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)))) {
                    v60 = *(uint64_u *)&local_11b8[64];
                    goto continue_b69;
                }
            }
            v101 = (void *)(*(uint64_u *)local_11b8 + v59);
            v102 = *(uint32_u *)(((char *)(v101)) + 12);
            v103 = *(uint32_u *)(((char *)(v101)) + 28);
            if ((uint8_t)sub_141c22960(((struct s_1418fac50_1 *)(v101)), 0) != 0) {
                v104 = *(uint32_u *)(*(uint64_u *)&local_11ec[4] + 808);
                v105 = (uint64_t)v104 & 0x1ffff;
                if (v105 == 0x1ffff) {
                    v106 = 0;
                } else {
                    v107 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v104 >> 17) & 0x1f) << 3))));
                    if (v107 == NULL) {
                        v106 = 0;
                    } else {
                        v108 = v107->f0x30_32;
                        v109 = *(uint32_u *)(v107->f0x28_64 + (v105 << 2));
                        v106 = (((v104 >> 22) ^ ((v109 >> 17) & 0x3ff)) | ((v109 & v108) ^ v108)) != 0 ? 0 : v107->f0x8_32 * (uint32_t)v105 + v107->f0x0_64;
                    }
                }
                if (v106 == sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_11b8 + v59 + 32))) {
                    v110 = *(uint64_u *)&local_11ec[4] + 1153;
                    *(uint8_t *)v110 = *(uint8_t *)v110 & 0xdf;
                }
            }
            if ((v102 >> 27) & 1) {
                v111 = *(uint64_u *)&local_11ec[4] + 1156;
                *(uint8_t *)v111 = *(uint8_t *)v111 | 8;
            }
            v112 = ((struct s_141c24900_39 *)(*(ptr_u *)&local_11cc[4]));
            v113 = v_fsub32x4(v80, *(uint128_u *)v112);
            v114 = v_fmul32x4(v113, v113);
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            if (0.0625f > as_f32((uint32_t)v115)) {
                v116 = (v103 >> 16) & 0x1f;
                if (*(uint32_u *)(*(uint64_u *)&local_11ec[4] + 804) == v116) {
                    v112 = (struct s_141c26510_44 *)(uint64_t)v116;
                } else {
                    v112 = ((struct s_141c24900_39 *)(*(ptr_u *)&local_11ec[4]));
                    v112->f0x481_8 = v112->f0x481_8 | 0x40;
                }
            }
            v117 = *(uint128_t *)local_1168;
            v118 = local_11f4;
            v96 = ((uint64_t)v112 & 0xffffffffffffff00) | v118;
            v119 = v_fsub32x4(v117, v80);
            v120 = v_fmul32x4(v119, v119);
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            if (v118 != 0) {
                v19 = ((struct class_146522430 *)(*(ptr_u *)&local_11dc[4]));
            } else {
                v122 = v_fsub32x4(v80, v117);
                v19 = ((struct class_146522430 *)(*(ptr_u *)&local_11dc[4]));
                if (as_f32((uint32_t)v_shuffle64x2(v122, v122, 1, 2)) > 0.3f) {
                    v96 = sub_145d9bf80(((struct s_1400016d0_33 *)(v19->f0x828_64)), ((void *)(v19->f0x1d30_64)), local_11f0, v115, (uint32_t)v121);
                    local_11f4 = v96;
                }
            }
            v123 = *(uint32_u *)v72;
            v124 = *(uint32_u *)v77;
            v125 = v_fmuladd32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), *(uint128_u *)v67, v_fmuladd32x4(*(uint128_t *)v62, v_shuffle32x4(v123, v123, 0, 0, 0, 0), *(uint128_u *)v64));
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v74,   &v126);
            v127 = (uint32_t)v126;
            v128 = v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_u *)v70, v125);
            if (as_f32((uint32_t)v_shuffle64x2(v128, v128, 1, 2)) >= v58) {
                if (local_11f3 != 1) {
                    v129 = *(uint32_u *)local_11ec;
                    local_11f0 = v129;
                    v130 = v129;
                } else {
                    v131 = local_11f0;
                    *(uint32_u *)local_11ec = v131;
                    v130 = v131;
                }
                v98 = ((struct s_1409e6050_33 *)(*(ptr_u *)&local_11b8[56]));
                v99 = *(uint64_u *)&local_11b8[48];
                v97 = 1;
                if ((uint8_t)v96 != 0) break;
                v132 = ((struct s_141c26510_47 *)(*(ptr_u *)&local_11dc[4]));
                v96 = sub_145d9bf80(((struct s_1400016d0_33 *)(v132->f0x828_64)), ((void *)(v132->f0x1d30_64)), v130, v115, (uint32_t)v121);
                break;
            }
            v133 = local_10f8;
            v134 = (v102 >> 16) & 1;
            local_10a8 = v80;
            local_10b8 = v57;
            *(uint32_u *)&local_11b8[76] = v134;
            local_1098 = v133;
            v135 = (void *)v19->f0x1d30_64;
            local_1218 = (uint64_t)&local_11bc;
            local_1208 = (uint64_t)&local_11c0;
            local_1210 = (uint64_t)&local_11e0;
            v136 = (uint8_t)((v102 & 0x20) >> 5);
            v90 = sub_141b406f0(v135, ((struct s_1414a3c10_33 *)(*(uint64_u *)&local_11ec[4])), &local_10b8, ((struct s_1400044d0_16 *)(&local_10a8)), v136, (uint8_t)*(uint32_u *)&local_11b8[76], (uint32_t)v10, (uint32_t)v115, (uint32_t)v121, ((uint64_t)(&local_1098)), ((uint64_t)(local_1168)), ((uint64_t)(&local_1108)), ((uint64_t)(local_1148)), ((uint64_t)(&local_11f3)), ((uint64_t)(local_11f2)), ((uint64_t)(&local_11f4)), ((uint64_t)(&local_11f0)), ((uint64_t)(local_11ec)), ((uint64_t)(local_11dc)), ((uint64_t)(local_11cc)), __unset(stack_a8), __unset(stack_b0), __unset(stack_b8));
            if ((uint8_t)v90 == 0) {
                v54 = *(ptr_u *)&local_1168[16];
                v53 = *(ptr_u *)&local_1168[24];
                v60 = *(uint64_u *)&local_11b8[64];
            } else {
                v137 = local_10f8;
                local_10d8 = v83;
                local_10e8 = v80;
                local_10c8 = v137;
                v138 = (void *)v19->f0x1d30_64;
                v139 = ((struct s_1414a3c10_33 *)(*(ptr_u *)&local_11ec[4]));
                local_1208 = (uint64_t)&local_11c0;
                local_1210 = (uint64_t)&local_11e0;
                local_1218 = (uint64_t)&local_11bc;
                v90 = sub_141b406f0(v138, v139, &local_10e8, ((struct s_1400044d0_16 *)(&local_10d8)), v136, (uint8_t)v134, (uint32_t)v10, (uint32_t)v115, (uint32_t)v121, ((uint64_t)(&local_10c8)), ((uint64_t)(local_1168)), ((uint64_t)(&local_1108)), ((uint64_t)(local_1148)), ((uint64_t)(&local_11f3)), ((uint64_t)(local_11f2)), ((uint64_t)(&local_11f4)), ((uint64_t)(&local_11f0)), ((uint64_t)(local_11ec)), ((uint64_t)(local_11dc)), ((uint64_t)(local_11cc)), __unset(stack_a8), __unset(stack_b0), __unset(stack_b8));
                v53 = *(ptr_u *)&local_1168[24];
                v60 = *(uint64_u *)&local_11b8[64];
                v54 = *(ptr_u *)&local_1168[16];
                if ((uint8_t)v90 == 0) goto continue_b69;
                if (*(uint64_u *)&local_1148[16] == v59 && local_11f4 == 0) {
                    v140 = local_11f3 | *(uint8_t *)&local_11f2[1];
                    v90 = (v90 & 0xffffffffffffff00) | v140;
                    if ((v140 & 1) == 0 && (v141 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7), v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7))) > 0.0001f)) {
                        v90 = *(uint64_u *)&local_11cc[4];
                        v143 = v_fsub32x4(*(uint128_t *)local_1168, *(uint128_u *)v90);
                        v144 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
                        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7))) > 0.010000001f) {
                            local_11f4 = 1;
                        }
                    }
                }
                v57 = v83;
            }
        continue_b69:
            v59 = v59 + 64;
            if (*(uint64_u *)&local_1148[32] == v59) {
                v96 = (v90 & 0xffffffffffffff00) | local_11f4;
                v97 = local_11f3;
                v98 = ((struct s_1409e6050_33 *)(*(ptr_u *)&local_11b8[56]));
                v99 = *(uint64_u *)&local_11b8[48];
                break;
            }
        }
        if (__builtin_expect(!!(((uint8_t)v96 & 1) == 0), 1)) {
            if ((v97 & 1) == 0) {
                v146 = as_f32(local_11f0);
                v147 = 0;
                v148 = (uint32_t)v96;
            } else {
                v148 = (uint32_t)v96;
                v149 = ((struct s_141c26510_47 *)(*(ptr_u *)&local_11dc[4]));
                v150 = (void *)v149->f0x1d30_64;
                v151 = sub_141c21200(((struct s_1400016d0_33 *)(v149->f0x828_64)));
                v152 = as_f32(local_11f0);
                if (!(as_f32((uint32_t)v10) > f32_max_x86(0.8f, v152 + 0.1f))) {
                    v153 = (uint128_t)as_u32(v152);
                    sub_141ad93c0(((struct s_141ad93c0_0 *)(*(uint64_u *)&local_11dc[4])), ((struct s_1414a3c10_33 *)(*(uint64_u *)&local_11ec[4])), v153, ((struct s_140181530_1 *)(local_1120)));
                    v146 = as_f32((uint32_t)v153);
                    v147 = 1;
                } else {
                    v154 = *(float_u *)(((char *)(v150)) + ((uint64_t)((uint8_t)v151 ^ 1) << 2) + 600);
                    v155 = v_fsub32x4(*(uint128_t *)local_1168, *(uint128_u *)*(uint64_u *)&local_11cc[4]);
                    v156 = v_fmul32x4(v155, v155);
                    if (__builtin_expect(!!(!(v154 * v154 >= as_f32((uint32_t)v10) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7))))), 1)) {
                        v157 = (uint128_t)as_u32(v152);
                        sub_141ad93c0(((struct s_141ad93c0_0 *)(*(uint64_u *)&local_11dc[4])), ((struct s_1414a3c10_33 *)(*(uint64_u *)&local_11ec[4])), v157, ((struct s_140181530_1 *)(local_1120)));
                        v146 = as_f32((uint32_t)v157);
                        v147 = 1;
                    } else {
                        v158 = (uint128_t)as_u32(v152);
                        v148 = (v148 & 0xffffffffffffff00) | 1;
                        sub_141ad93c0(((struct s_141ad93c0_0 *)(*(uint64_u *)&local_11dc[4])), ((struct s_1414a3c10_33 *)(*(uint64_u *)&local_11ec[4])), v158, ((struct s_140181530_1 *)(local_1120)));
                        v146 = as_f32((uint32_t)v158);
                        v147 = 1;
                    }
                }
            }
        } else {
            v146 = as_f32(local_11f0);
            if ((v97 & 1) == 0) {
                v147 = 0;
                v148 = (uint32_t)v96;
            } else {
                v159 = (uint128_t)as_u32(v146);
                v148 = (uint32_t)v96;
                sub_141ad93c0(((struct s_141ad93c0_0 *)(*(uint64_u *)&local_11dc[4])), ((struct s_1414a3c10_33 *)(*(uint64_u *)&local_11ec[4])), v159, ((struct s_140181530_1 *)(local_1120)));
                v146 = as_f32((uint32_t)v159);
                v147 = 1;
            }
        }
        if (v146 > 1e-6f) {
            if (as_f32(local_11e0) / v146 >= 0.65f || as_f32(local_11c0) / v146 >= 0.65f) {
                v160 = *(uint64_u *)&local_11ec[4] + 1153;
                *(uint8_t *)v160 = *(uint8_t *)v160 & 0xdf;
            }
        }
        if (__builtin_expect(!!(v147 == 0), 0)) {
            v161 = as_f32((uint32_t)v10);
        } else {
            v161 = f32_max_x86(0.0f, v146 + -0.05f);
        }
        v162 = ((struct s_1401e8e10_1 *)(*(ptr_u *)&local_11ec[4]));
        v162->f0x204_f32 = v161;
        v162->f0x224_32 = (uint32_t)sub_145ef6a70(v162);
        sub_145ef6e10(v162, *(uint32_u *)local_11cc);
        sub_145d9c010(((struct s_1414a3c10_33 *)(v162)), local_1168);
        sub_145d9c0f0(((struct s_1414a3c10_33 *)(v162)), local_1148);
        v163 = *(uint32_u *)local_11dc;
        v162->f0x482_8 = v162->f0x482_8 & 0xfb;
        v162->f0x30c_32 = v163;
        v162->f0x484_32 = (v162->f0x484_32 & 0xffffffef) | (((uint32_t)(uint8_t)v148 & 1) << 4);
        v164 = local_1108;
        v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v167) > 0.001f)) {
            v168 = u128(0x3f800000, 0x0);
        } else {
            v169 = rsqrtps(v167);
            v168 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v164);
        }
        v170 = ((struct s_140d2f1a0_39 *)(*(ptr_u *)&local_11ec[4]));
        v171 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
        v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
        v173 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v174 = rsqrtps(v173);
        v175 = v_shuffle32x4(v_fmul32x4(v168, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
        v177 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v178 = v177 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v179 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v178);
        v180 = rsqrtps(v179);
        v181 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v179) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v180, v180), v179), u128(0x3f0000003f000000, 0x3f0000003f000000)), v180, v180), v179);
        v182 = v_fmul32x4(v177, v177);
        v183 = v_fmuladd32x4(v_fmul32x4(v182, v182), v_fmuladd32x4(v178, v_fmuladd32x4(v178, v_fmuladd32x4(v178, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v178, v_fmuladd32x4(v178, v_fmuladd32x4(v178, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v170->f0x304_f32 = as_f32((uint32_t)v_select32x4(v177, v_fmuladd32x4(v_fneg32x4(v183), v181, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v183, v181))) * 57.295776f;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v168, *(uint128_u *)(((char *)((void *)v170)) + 320))) & 7) != 0) {
            *(uint128_t *)(*(uint64_u *)&local_11ec[4] + 320) = v168;
        }
        v184 = *(float_u *)local_11ec;
        v185 = ((struct s_1401e8e10_1 *)(*(ptr_u *)&local_11ec[4]));
        sub_143a2db00(v185, v184);
        v186 = v98->f0x13c_f32;
        v185->f0x480_8 = (v185->f0x480_8 & 0xfd) | ((!f32_lessgreater(v184, v186) & !f32_unordered(v184, v186)) << 1);
    } else {
        v99 = v47;
        v148 = 0x2000001e00;
    }
    *(uint64_u *)&local_8d8[48] = 128;
    *(uint32_u *)&local_a68[388] = 0;
    v187 = *(uint64_u *)&local_a68[392];
    if (__builtin_expect(!!((uint64_t)local_8d8 != v187 && v187 != 0), 1)) {
        sub_144d9c130(v187);
    }
    *(uint32_u *)&local_a68[384] = 6;
    v188 = (v148 & 0xffffffffffffff00) | (uint8_t)(v99 != 0);
    *(uint64_u *)&local_a68[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_f08)));
    sub_144e510e0(((struct class_1463708a0 *)(local_11b8)));
    return v188;
}
