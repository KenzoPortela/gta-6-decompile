#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001be40.h"
#include "americas/src/sub_story/game/camera/camera_14001bea0.h"
#include "americas/src/sub_story/game/camera/camera_14001bf00.h"
#include "americas/src/sub_story/game/camera/camera_14001bf60.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051a80.h"
#include "americas/src/sub_story/game/physics/physics_140051aa0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140058b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_140090630.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b70.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c7e20.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2b00.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458480.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/physics/physics_14082c480.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/peds/peds_140bb07b0.h"
#include "americas/src/sub_story/game/control/control_140bda700.h"
#include "americas/src/sub_story/game/network/network_140c2a520.h"
#include "americas/src/sub_story/game/task/ai_140c415f0.h"
#include "americas/src/sub_story/game/scene/scene_14132dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141603540.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/audio/audio_14180dc40.h"
#include "americas/src/sub_story/game/scene/scene_1418fb030.h"
#include "americas/src/sub_story/game/network/network_141924dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_142020f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa00.h"
#include "americas/src/sub_story/game/camera/camera_1431a73b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a77a0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7b50.h"
#include "americas/src/sub_story/game/animation/animation_1431a7b80.h"
#include "americas/src/sub_story/game/animation/animation_1431a7bb0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7be0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7c10.h"
#include "americas/src/sub_story/game/animation/animation_1431a7c50.h"
#include "americas/src/sub_story/game/animation/animation_1431a7c80.h"
#include "americas/src/sub_story/game/animation/animation_1431a7cb0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7ce0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7d20.h"
#include "americas/src/sub_story/game/animation/animation_1431a7d60.h"
#include "americas/src/sub_story/game/animation/animation_1431a7d90.h"
#include "americas/src/sub_story/game/animation/animation_1431a7dd0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7e00.h"
#include "americas/src/sub_story/game/animation/animation_1431a7e40.h"
#include "americas/src/sub_story/game/animation/animation_1431a7e80.h"
#include "americas/src/sub_story/game/animation/animation_1431a7ec0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7f00.h"
#include "americas/src/sub_story/game/animation/animation_1431a7f40.h"
#include "americas/src/sub_story/game/animation/animation_1431a7f80.h"
#include "americas/src/sub_story/game/animation/animation_1431a7fc0.h"
#include "americas/src/sub_story/game/camera/camera_143404800.h"
#include "americas/src/sub_story/game/camera/camera_143404810.h"
#include "americas/src/sub_story/game/camera/camera_143404890.h"
#include "americas/src/sub_story/game/camera/camera_143404aa0.h"
#include "americas/src/sub_story/game/camera/camera_143404b50.h"
#include "americas/src/sub_story/game/camera/camera_1434050f0.h"
#include "americas/src/sub_story/game/camera/camera_143405160.h"
#include "americas/src/sub_story/game/control/control_1434051d0.h"
#include "americas/src/sub_story/game/camera/camera_143406440.h"
#include "americas/src/sub_story/game/camera/camera_143406530.h"
#include "americas/src/sub_story/game/camera/camera_143406a00.h"
#include "americas/src/sub_story/game/scene/scene_143406d40.h"
#include "americas/src/sub_story/game/camera/camera_143406f40.h"
#include "americas/src/sub_story/game/camera/camera_1434071d0.h"
#include "americas/src/sub_story/game/audio/audio_14436e520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e23010.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62d50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f62d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f62e00.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/script/script_144f62e90.h"
#include "americas/src/sub_story/game/network/network_144f62f00.h"
#include "americas/src/sub_story/game/peds/peds_144f62f60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f632d0.h"
#include "americas/src/sub_story/game/peds/peds_144f63330.h"
#include "americas/src/sub_story/game/peds/peds_144f634b0.h"
#include "americas/src/sub_story/game/peds/peds_144f63820.h"
#include "americas/src/sub_story/game/peds/peds_144f63830.h"
#include "americas/src/sub_story/game/peds/peds_144f63b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f63b80.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f63fd0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f64050.h"
#include "americas/src/sub_story/game/peds/peds_144f64110.h"
#include "americas/src/sub_story/game/peds/peds_144f64560.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/peds/peds_144f65360.h"
#include "americas/src/sub_story/game/peds/peds_144f653e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f67d00.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144f80ef0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144f997f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/task/ai_1451e8a50.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/task/ai_145258bd0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145326580.h"
#include "americas/src/sub_story/game/physics/physics_1453346f0.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/animation/animation_145358a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/physics/physics_1455be7b0.h"
#include "americas/src/sub_story/game/physics/physics_1455be7d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456a5620.h"
#include "americas/src/sub_story/game/peds/peds_1456a5640.h"
#include "americas/src/sub_story/game/peds/peds_1456a5900.h"
#include "americas/src/sub_story/game/task/ai_145edc510.h"

uint64_t sub_1400c8190(struct class_146401e50 *a1, uint32_t a2)
{
    void *v1, *v2, *v10, *v11;
    uint8_t v3, v5, v7, v8, v12;
    struct s_14505b150_0 *v4;
    uint64_t v6;
    bool v9;
    struct s_1400c8190_36 *v13;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(ptr_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48);
    v3 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (v3 == 255) {
        return (uint64_t)v2;
    }
    v4 = ((struct s_140150ff0_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    v5 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v5 == 255 || *(uint64_u *)(((char *)(v2)) + ((uint64_t)v5 << 3) + 16) == 0) {
        return (uint64_t)v2;
    }
    if ((a1->f0x90_8 & 8) == 0) {
        a1->f0x38e_8 = 0;
    } else {
        v6 = sub_14505b100(v4);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            v7 = a1->f0x391_8;
            v2 = (void *)((v6 & 0xffffffffffffff00) | v7);
            v8 = v7 ^ 1;
            v9 = v7 != 0;
            if (!v9) {
                if (__builtin_expect(!!(a1->f0x38e_8 == 0), 0)) {
                    v2 = (void *)sub_1400e5660(a1);
                    a1->f0x38e_8 = v8;
                    return (uint64_t)v2;
                }
            }
            a1->f0x38e_8 = v8;
            if (!v9) {
                return (uint64_t)v2;
            }
        } else {
            a1->f0x38e_8 = 0;
        }
    }
    v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v11 = *(ptr_u *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48);
    v12 = *(uint8_t *)(((char *)(v11)) + *(uint8_t *)&g_14abc3b60 + 192);
    if (v12 == 255) {
        v13 = NULL;
    } else {
        v13 = ((struct s_1400c8190_36 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)v12 << 3) + 16)));
    }
    sub_144f634b0(a1, v4, ((struct s_1400189b0_35 *)(v13->f0x20_64)), a2);
    return sub_1400cd280(a1, v4, ((struct s_1400189b0_35 *)(v13->f0x20_64)), a2);
}

void sub_1400c82f0(struct class_146401e50 *a1, struct s_1400cacd0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_568[80];
    uint8_t local_518[146];
    uint8_t local_418[288];
    uint8_t local_2f8[288];
    uint8_t local_1d8[208];
    uint8_t local_108[216];

    sub_1400c88d0(((struct s_1400c8630_1 *)(local_568)));
    sub_144f62e00(((struct s_144f62e00_0 *)(local_418)));
    sub_144f62e00(((struct s_144f62e00_0 *)(local_2f8)));
    sub_144f62d80(((struct s_144f62d80_0 *)(local_1d8)));
    sub_144f62d80(((struct s_144f62d80_0 *)(local_108)));
    if (__builtin_expect(!!(a1->f0x38e_8 == 1), 0)) {
        a1->f0x38f_8 = 1;
        sub_1400c84e0(((struct s_1400c82f0_0 *)(a1)), a2, ((struct s_1400c8630_1 *)(local_568)));
        sub_1400c8a10(a1, a2, ((struct s_1400c8630_1 *)(local_568)), ((struct s_1400cdc90_2 *)(local_418)), ((uint64_t)(local_1d8)), (uint8_t)a3);
        v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x2f8_64)));
        sub_1400c9200(a1, ((struct s_1400716e0_0 *)(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32))));
    } else {
        sub_1400cc190(a1, *(uint8_t *)&local_518[145]);
        sub_1400c84e0(((struct s_1400c82f0_0 *)(a1)), a2, ((struct s_1400c8630_1 *)(local_568)));
        sub_1400c8a10(a1, a2, ((struct s_1400c8630_1 *)(local_568)), ((struct s_1400cdc90_2 *)(local_418)), ((uint64_t)(local_1d8)), (uint8_t)a3);
        sub_1400c93d0(((struct s_1400c82f0_0 *)(a1)), a2, ((struct s_1400c8630_1 *)(local_568)), ((struct s_1400d2560_3 *)(local_418)), ((uint64_t)(local_1d8)), (uint8_t)a3);
        v2 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x2f8_64)));
        sub_1400c84b0(a1, ((struct s_1400716e0_0 *)(*(uint64_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32))), 0);
        if ((*(uint8_t *)&local_518[145] & 2) == 0) goto L_b3;
    }
    sub_1400dc5f0(a1, a2, ((struct s_1400dc5f0_2 *)(local_568)), ((uint64_t)(local_418)), ((uint64_t)(local_1d8)));
L_b3:
    *(uint32_u *)&local_568[68] = 0;
    v3 = *(uint64_u *)&local_568[72];
    if (__builtin_expect(!!((uint64_t)local_518 != v3 && v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_1400c84b0(struct class_146401e50 *a1, struct s_144f64ca0_0 *a2, uint32_t a3)
{
    sub_1400d6dc0(a1, a2, a3);
    sub_1400c9200(a1, a2); return;
}

void sub_1400c84e0(struct s_1400c84e0_0 *a1, struct s_1400cea00_1 *a2, struct s_1400c8630_1 *a3)
{
    uint8_t v1;
    struct s_1400c84e0_32 *v2;

    sub_1400c8580(((struct class_146401e50 *)(a1)), a2, a3);
    sub_1400d5340(((struct s_1400d5340_0 *)(a1)), a3);
    v1 = a1->f0x60_8;
    sub_1400cea00(((struct s_1400cea00_0 *)(a1)), a2);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_1400dcca0(((struct s_1400b2cf0_33 *)(a1)), a2);
    }
    if ((a1->f0xc8_8 & 1) != 0 || (a1->f0xd8_8 & 1) != 0) {
        sub_1400e2270(((struct s_1400e2270_0 *)(a1)), a2); return;
    }
    v2 = (struct s_1400c84e0_32 *)a1->f0x198_64;
    if (__builtin_expect(!!(!(v2->f0x90_f32 > 0.0f) && v1 != 2), 0)) {
        if (!(v2->f0x140_f32 > 0.0f)) {
            return;
        }
    }
    sub_1400e2270(((struct s_1400e2270_0 *)(a1)), a2); return;
}

void sub_1400c8580(struct s_1400c8580_0 *a1, void *a2, struct s_1400c8630_1 *a3)
{
    uint8_t local_28[12];

    sub_1400ca550(a1, ((struct s_1400ca550_1 *)(a3)));
    sub_1400c8dc0(a1, ((struct s_1400c8dc0_1 *)(a3)));
    sub_1400ccec0(((struct s_1400ccec0_0 *)(a1)), a3, ((struct class_146696f80 *)(((char *)(a2)) + 16)));
    sub_1400c87d0(*(uint32_u *)(a1->f0x2f8_64 + 156), ((struct s_1400c87d0_1 *)(a3)));
    sub_1400d0d50(a1, a3);
    *(ptr_u *)local_28 = a2;
    *(uint32_u *)&local_28[8] = 0;
    sub_1400d7860(a1, a3, a2, ((struct s_1400d7860_3 *)(local_28)));
    sub_1400cc450(((struct s_1400cc450_0 *)(a1)), a3);
    sub_1400c8630(a1, a3);
    sub_1400cb5a0(a1, a3);
    sub_1400c86f0(((struct s_1400016d0_33 *)(a1->f0x2f8_64)), ((struct s_1400c86f0_1 *)(a3))); return;
}

void sub_1400c8630(struct s_1400c8630_0 *a1, struct s_1400c8630_1 *a2)
{
    struct s_1400c8630_33 *v1;
    struct s_1400c8630_34 *v2;
    bool v3;
    struct s_1400c8630_35 *v4;

    v1 = (struct s_1400c8630_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x2f8_64 + 156));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1400c8630_34 *)sub_1452f0240(((struct class_146628a10 *)(v1->f0x650_64)));
    }
    v3 = v2 != NULL;
    a2->f0x14d_8 = (a2->f0x14d_8 & 0xf7) | (v3 << 3);
    if (a1->f0x38d_8 == 0) {
        a1->f0x300_64 = 0;
    }
    a1->f0x38d_8 = 0;
    if (__builtin_expect(!!(v3), 0)) {
        a1->f0x300_64 = 0;
        v4 = (struct s_1400c8630_35 *)v2->f0x128_64;
        if (v4 != NULL && (v4->f0x80_8 & 0x10) != 0) {
            a1->f0x300_64 = ((uint64_t)(sub_1413a8340(v2->f0x220_32, v2->f0x270_8)));
        }
    }
    return;
}

void sub_1400c86f0(struct s_1400c86f0_0 *a1, struct s_1400c86f0_1 *a2)
{
    struct s_1400c86f0_32 *v1;
    struct s_1400c86f0_33 *v2;
    uint8_t v3, v6;
    uint32_t v4, v5, v7, v8;

    v1 = (struct s_1400c86f0_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x23b_8 & 1) != 0), 1)) {
        a2->f0xf0_8 = a2->f0xf0_8 | 8;
        return;
    }
    v2 = (struct s_1400c86f0_33 *)a2->f0x38_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x30_8;
        for (;;) {
            v4 = v2->f0x9c_32;
            if (v3 == 4) {
                if ((uint8_t)sub_1450ed730(v4) != 0) {
                    a2->f0xf0_8 = a2->f0xf0_8 | 8;
                    return;
                }
            }
            v2 = (struct s_1400c86f0_33 *)sub_144de6230(v4);
            if (v2 == NULL) break;
            v5 = v2->f0x30_32;
            if (!(((uint32_t)28 >> (v5 & 0x1f)) & 1)) break;
            v3 = v5;
        }
    }
    if (((a1 != NULL) & a2->f0xe1_8) != 1) {
        return;
    }
    v6 = a1->f0x30_8;
    do {
        v7 = a1->f0x9c_32;
        if (__builtin_expect(!!(v6 == 4), 0)) {
            if ((uint8_t)sub_1450ed730(v7) != 0) {
                a2->f0xf0_8 = a2->f0xf0_8 | 8;
                return;
            }
        }
        a1 = (struct s_1400c86f0_0 *)sub_144de6230(v7);
        if (a1 == NULL) {
            return;
        }
        v8 = a1->f0x30_32;
        v6 = v8;
    } while (((uint32_t)28 >> (v8 & 0x1f)) & 1);
    return;
}

void sub_1400c87d0(uint32_t a1, struct s_1400c87d0_1 *a2)
{
    struct s_1400c87d0_32 *v1;
    uint8_t v2, v3, v6, v8, v9, v12, v14;
    struct s_1400c87d0_33 *v4;
    struct s_1400c87d0_34 *v5, *v10, *v13;
    uint64_t v7, v11;

    v1 = (struct s_1400c87d0_32 *)sub_144de6230(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x30_8 == 2;
    } else {
        v2 = 0;
    }
    v3 = (a2->f0x14c_8 & 0xfc) | v2;
    a2->f0x14c_8 = v3;
    v4 = (struct s_1400c87d0_33 *)a2->f0x20_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145234ca0(((struct s_1402ee3f0_37 *)(v4)), 0) != 0), 0)) {
            v5 = (struct s_1400c87d0_34 *)a2->f0x8_64;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = 0;
            } else {
                v7 = sub_1400cbe90(v5->f0x8_64);
                v6 = (uint8_t)v7 << 2;
            }
            v8 = (v3 & 0xf9) | v6;
        } else {
            v8 = v3 & 0xf9;
        }
        a2->f0x14c_8 = v8;
        if ((v4->f0x12_8 & 0x20) == 0) {
            v9 = 0;
        } else {
            v10 = (struct s_1400c87d0_34 *)a2->f0x8_64;
            if (v10 == NULL) {
                v9 = 0;
            } else {
                v11 = sub_1400cbe90(v10->f0x8_64);
                v9 = (uint8_t)v11 << 3;
            }
        }
    } else {
        v8 = v3 & 0xf9;
        v9 = 0;
    }
    v12 = (v8 & 0xf7) | v9;
    a2->f0x14c_8 = v12;
    v13 = (struct s_1400c87d0_34 *)a2->f0x8_64;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = ((v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v13->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) << 4;
    }
    a2->f0x14c_8 = (v12 & 0xef) | v14;
    return;
}

struct s_1400c88d0_0 *sub_1400c88d0(struct s_1400c88d0_0 *a1)
{
    uint128_t v1, v2, v4;
    uint64_t v3;
    uint8_t v5;

    a1->f0x48_64 = (uint64_t)a1 + 80;
    a1->f0x40_64 = 4;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0xd8_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x3f8000003f800000;
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v4;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 304) = v4;
    a1->f0xe0_8 = 1;
    a1->f0xd0_32 = 0;
    a1->f0xe4_64 = 0x3f800000;
    a1->f0xec_32 = 0;
    a1->f0x144_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 244) = 0;
    a1->f0xe1_8 = (a1->f0xe1_8 & 0x80) | 0x40;
    v5 = (a1->f0x14d_8 & 0xc0) | 0x10;
    a1->f0x140_8 = 0;
    a1->f0x141_8 = a1->f0x141_8 & 0xe0;
    a1->f0x14d_8 = v5;
    a1->f0x120_8 = 0;
    a1->f0xf0_8 = a1->f0xf0_8 & 0xf0;
    a1->f0x14c_8 = 0;
    return a1;
}

void sub_1400c8a10(struct class_146401e50 *a1, struct s_1400cacd0_1 *a2, struct s_1400c8a10_2 *a3, struct s_1400cdc90_2 *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v3;
    uint8_t v2, v4;

    v1 = a5;
    v2 = a6;
    a1->f0x394_8 = a1->f0x60_8 != 1 ? 0 : ((int8_t)a3->f0x14c_8 > -1 ? 0 : (uint32_t)((a3->f0x120_8 & 0x20) == 0));
    sub_1400c8ba0(a1, ((struct s_1400c8ba0_1 *)(a3->f0x30_64)));
    if (__builtin_expect(!!((a1->f0x91_8 & 4) != 0), 0)) {
        sub_1400e5cb0(a1, a2);
    }
    sub_1400c8d00(a1);
    v3 = sub_1400c9040(a1, ((struct s_1400c9040_1 *)(a3)));
    sub_1400db110(((struct s_1400db110_0 *)(((char *)((void *)a1)) + 672)), (uint32_t)v3);
    sub_1400c8b50(a1, ((struct s_1400c8b50_1 *)(a3)));
    v4 = (uint8_t)sub_1400c8c80(((struct s_1400c8c80_0 *)(a3)), (uint32_t)v3);
    sub_1400cd610(a1, a2, ((struct s_1400cd610_2 *)(a3)), a4, v1, (uint32_t)v3, v4);
    if (v2 != 0) {
        sub_1400cacd0(a1, a2, a3, (uint32_t)v3, v4);
    }
    sub_1400c8c10(((struct s_1400c82f0_0 *)(a1)), a3, a4);
    sub_1400cf4b0(a1, a2);
    sub_1400d6490(a1, a3, (uint32_t)v3, a4, v1);
    a1->f0x380_32 = v3;
    return;
}

void sub_1400c8b50(struct class_146401e50 *a1, struct s_1400c8b50_1 *a2)
{
    uint128_t v1;

    sub_1400caf30(((struct s_1400caf30_0 *)(a2)));
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0x2f8_64))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v1);
    a2->f0x78_32 = v1;
    a2->f0x70_64 = sub_1400cbc00(((struct class_1462f7170 *)(a1->f0x2f8_64)));
    return;
}

void sub_1400c8ba0(struct class_146401e50 *a1, struct s_1400c8ba0_1 *a2)
{
    struct s_1400c8ba0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    if (__builtin_expect(!!(a1->f0x38b_8 == 1), 0)) {
        v1 = (struct s_1400c8ba0_32 *)a2->f0x118_64;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = 1000;
        } else {
            v2 = f32_to_i64_trunc(v1->f0x30_f32 * 1000.0f);
        }
        if (*(uint32_u *)&g_14abbef40 <= v2 + a1->f0x37c_32) {
            return;
        }
        a1->f0x37c_32 = 0;
        v3 = 0;
    } else {
        if (__builtin_expect(!!((a2->f0x5a9_8 & 2) == 0), 1)) {
            return;
        }
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x37c_32 = v4;
        v3 = 1;
    }
    a1->f0x38b_8 = v3;
    return;
}

void sub_1400c8c10(struct s_1400c8c10_0 *a1, struct s_1400cbee0_3 *a2, struct s_1400d8a70_3 *a3)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = a1->f0x88_32;
    v2 = (void *)a1->f0x188_64;
    v3 = a1->f0x384_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v4 = sub_1400df5b0(v2, v3, v1, a2, ((uint64_t)(a3)));
    } else {
        v4 = sub_1400cbee0(*(uint8_t *)(((char *)(v2)) + 420), *(uint8_t *)(((char *)(v2)) + 852), v3, a2, ((uint64_t)(a3)));
    }
    sub_1400d8a70(a1, (uint32_t)v4, a2, a3); return;
}

int32_t sub_1400c8c80(struct s_1400c8c80_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5, v6;
    uint128_t local_28;

    v1 = a1->f0xf0_8;
    if (__builtin_expect(!!((v1 & 8) != 0), 1)) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 != 2 && a1->f0xe0_8 == 1) {
        return v2;
    }
    if (a1->f0x38_64 == 0) {
        return v2;
    }
    if ((v1 & 4) == 0 && (a1->f0x140_8 & 0x20) == 0) {
        v3 = (struct s_144e40a00_0 *)a1->f0x8_64;
        if (v3 == NULL) {
            return v2;
        }
        sub_144e40a00(v3, &local_28);
        v4 = local_28;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0f)) {
            return v2;
        }
    }
    return 0;
}

void sub_1400c8d00(struct class_146401e50 *a1)
{
    uint8_t v1;
    uint32_t v2;
    float v3, v4, v5, v6;

    v1 = (uint8_t)sub_14527f5c0(((void *)(a1->f0x2f8_64)), 0, 0, 0);
    if (__builtin_expect(!!(a1->f0x388_8 == v1), 1)) {
        return;
    }
    a1->f0x388_8 = v1;
    if (v1 == 0) {
        v2 = a1->f0x280_32;
        a1->f0x280_32 = 0;
        v3 = a1->f0x284_f32;
        v4 = as_f32(v2 ^ 0x80000000);
    } else {
        v5 = a1->f0x284_f32;
        v6 = v5 + a1->f0x9c_f32;
        v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < -0.37f), u128(0xbebd70a4bebd70a4, 0xbebd70a4bebd70a4), insert128(0x3ebd70a4, as_u32(f32_min_x86(0.37f, v6)), 0, 32))) - v5;
        a1->f0x280_f32 = v4;
        v3 = v5;
    }
    a1->f0x284_f32 = v3 + v4;
    a1->f0x374_32 = 0;
    return;
}

void sub_1400c8dc0(struct s_1400c8f20_0 *a1, struct s_1400c8dc0_1 *a2)
{
    struct s_1400c8dc0_32 *v1;
    bool v2;
    uint32_t v3;
    struct s_1400c8dc0_33 *v4;
    struct s_144e40a00_0 *v5;
    struct s_1400c8dc0_34 *v6;
    struct s_1400c8dc0_36 *v7;
    struct s_1400c8dc0_35 *v8;
    uint8_t v9, v10, v11, v12;
    uint128_t v13, v14, v15, v16, v17, v18;
    uint128_t local_58;
    uint128_t local_48;

    sub_1400c8f20(a1, a2);
    v1 = (struct s_1400c8dc0_32 *)a2->f0x38_64;
    v2 = v1 != NULL;
    a2->f0xf0_8 = (a2->f0xf0_8 & 0xf8) | v2;
    if (__builtin_expect(!!(!v2), 1)) {
        return;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1400c8dc0_33 *)sub_144dd1230(v3);
    v5 = (struct s_144e40a00_0 *)sub_1450bb780(v3);
    v6 = (struct s_1400c8dc0_34 *)sub_1450ed6c0(v3);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct s_1400c8dc0_36 *)v6->f0x10_64;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_1400c8dc0_35 *)sub_144dd1230(v7->f0x9c_32);
        }
    } else {
        v8 = NULL;
    }
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v9 = __clobbered_rdx;
    } else {
        v10 = v4->f0x10_8;
        v9 = 2;
        v11 = 4;
        if ((v10 & 2) != 0 || (v10 & 1) != 0) {
            a2->f0xf0_8 = (a2->f0xf0_8 & 0xf9) | (v11 | v9);
            return;
        }
    }
    if (v8 != NULL) {
        v12 = v8->f0x10_8;
        if ((((v12 >> 1) | v12) & 1) != 0) {
            v11 = 4;
            v9 = 2;
            a2->f0xf0_8 = (a2->f0xf0_8 & 0xf9) | (v11 | v9);
            return;
        }
    }
    if (v5 == NULL) {
        v11 = 0;
        v9 = 0;
        a2->f0xf0_8 = (a2->f0xf0_8 & 0xf9) | (v11 | v9);
        return;
    }
    sub_144e40a00(v5, &local_48);
    v13 = local_48;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0001f), 0)) {
        v9 = 2;
    } else {
        sub_144fe4920(v5, &local_58);
        v16 = local_58;
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v9 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.0001f) << 1;
    }
    v11 = 0;
    a2->f0xf0_8 = (a2->f0xf0_8 & 0xf9) | (v11 | v9);
    return;
}

void sub_1400c8f20(struct s_1400c8f20_0 *a1, struct s_1400c8f20_1 *a2)
{
    struct s_1400c8f20_32 *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5, v7, v8;
    struct s_1400c8f20_33 *v6;
    void *v9, *v10;
    struct s_1400c8f20_34 *v11, *v12;

    a2->f0x38_64 = 0;
    v1 = (struct s_1400c8f20_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v1->f0xb79_8 & 8) != 0), 0)) {
        v2 = ((uint64_t)(sub_1450021b0(v1->f0x688_64)));
        a2->f0x38_64 = v2;
        if (v2 != 0) {
            return;
        }
    }
    v3 = ((uint64_t)(sub_1451e8a50(v1->f0x8_64, 0)));
    a2->f0x38_64 = v3;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        return;
    }
    v4 = (struct s_1400c8f20_32 *)a2->f0x8_64;
    v5 = v4->f0x984_32;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
                    v11 = (struct s_1400c8f20_34 *)sub_1451ee110(v4->f0x9a0_64);
                    if (v10 != v11) {
                        return;
                    }
                    a2->f0x38_64 = (uint64_t)v11;
                    return;
                }
            }
        }
    }
    if ((v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v4->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v12 = (struct s_1400c8f20_34 *)sub_144de6230(*(uint32_u *)(a1->f0x2f8_64 + 156));
        if (v12 == NULL) {
            v11 = NULL;
            a2->f0x38_64 = (uint64_t)v11;
            return;
        }
        v11 = v12->f0x30_8 == 2 ? v12 : NULL;
        a2->f0x38_64 = (uint64_t)v11;
    }
    return;
}

int32_t sub_1400c9040(struct class_146401e50 *a1, struct s_1400c9040_1 *a2)
{
    int8_t v1, v4, v6, v7, v10;
    struct class_1462e6510 *v2;
    uint64_t v3;
    uint32_t v5, v12;
    struct s_1400c9040_34 *v8;
    struct s_1400c9040_35 *v9;
    float v11;

    v1 = a2->f0xe0_8;
    if (v1 == 1) {
        if (__builtin_expect(!!((a1->f0x90_8 & 1) != 0), 0)) {
            return 1;
        }
        v2 = (struct class_1462e6510 *)a1->f0x2f8_64;
        v3 = sub_145146220(((struct s_1400c9040_32 *)(v2)), 0);
        v4 = a2->f0xf0_8;
        if ((v4 & 8) != 0) {
            return 2;
        }
        v5 = v2->f0xe8_32 & 0x380000;
        v6 = *(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 88) + 40) & (uint8_t)v3;
        if (__builtin_expect(!!(v6 == 1), 0)) {
            if (v5 == 0x180000) {
                if ((v4 & 2) != 0) {
                    return 2;
                }
                if ((a2->f0x140_8 & 0x20) != 0) {
                    return 2;
                }
            }
            v7 = a2->f0xe1_8;
            if ((v7 & 2) != 0 && (v7 & 1) != 0) {
                v8 = (struct s_1400c9040_34 *)sub_144de6230(v2->f0x9c_32);
                v3 = (uint32_t)v3;
                if (v8 != NULL) {
                    v9 = (struct s_1400c9040_35 *)v8->f0x20_64;
                    if (v9 != NULL && v9->f0x60_64 == 0x94dc7b2a1b59f5e3) {
                        return 2;
                    }
                }
            }
        }
        if (a1->f0x38c_8 != 0 || (int32_t)a1->f0x378_32 > 0) {
            v10 = v3;
        } else {
            v10 = (uint8_t)v3 & ((a2->f0x140_8 & 0x20) >> 5);
        }
        if (v10 != 0) {
            return (uint32_t)(v5 == 0x180000) + 1;
        }
        if (((v5 == 0x180000) | v6) != 0 || (a2->f0xde_8 & 8) != 0) {
            return 1;
        }
        v11 = a2->f0xc8_f32;
        v12 = a1->f0x380_32;
        if (__builtin_expect(!!((v12 != 0 || !(0.82f > v11)) && ((v12 == 1) & (0.92f > v11)) == 0), 1)) {
            if (a1->f0x60_8 == 2) {
                return 1;
            }
            return 0;
        }
        return 1;
    }
    if ((uint32_t)v1 - 2 < 2) {
        return 2;
    }
    return 0;
}

void sub_1400c9200(struct class_146401e50 *a1, struct s_144f82240_0 *a2)
{
    sub_144f82240(a2, 0x2deefadd9eac6fdb, a1->f0x278_32, 2);
    sub_144f82240(a2, 0x2deefaddac45de1b, a1->f0x27c_32, 2);
    sub_144f82240(a2, 0x2deefadd4fc46e44, *(uint32_u *)(a1->f0x188_64 + 372), 2);
    sub_144f82240(a2, 0x2deefadd3d3f680d, *(uint32_u *)(a1->f0x188_64 + 376), 2);
    sub_144f82240(a2, 0x2deefadd8ef3ac2e, *(uint32_u *)(a1->f0x188_64 + 380), 2);
    sub_144f82240(a2, 0x2deefadd653e0fe1, *(uint32_u *)(a1->f0x188_64 + 804), 2);
    sub_144f82240(a2, 0x2deefadd1363ffb8, *(uint32_u *)(a1->f0x188_64 + 808), 2);
    sub_144f82240(a2, 0x2deefadd620592a7, *(uint32_u *)(a1->f0x188_64 + 812), 2);
    sub_144f82240(a2, 0x2deefadd28142724, *(uint32_u *)(a1->f0x198_64 + 144), 2);
    sub_144f82240(a2, 0x2deefaddd34a72e7, *(uint32_u *)(a1->f0x198_64 + 320), 2);
    sub_144f82240(a2, 0x2deefadd9ac32f42, *(uint32_u *)(a1->f0x198_64 + 148), 2);
    sub_144f82240(a2, 0x2deefaddef1d6681, *(uint32_u *)(a1->f0x198_64 + 324), 2); return;
}

void sub_1400c93d0(struct s_1400c93d0_0 *a1, struct s_1400d2560_1 *a2, struct s_1400c95c0_2 *a3, struct s_1400d2560_3 *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v11;
    uint8_t v2;
    float v3;
    struct s_1400c9a10_3 *v4;
    void *v5, *v7, *v8, *v9, *v10;
    struct s_1400c95c0_3 *v6;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x28c_f32 + -1.1920929e-7f;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))), 0)) {
        sub_141603540(a1, a2, a3, a4, v1);
    }
    sub_1400d2560(a1, a2, a3, a4, v1, v2, 0);
    v4 = (struct s_1400c9a10_3 *)a1->f0x188_64;
    v5 = ((char *)((void *)a1)) + 172;
    sub_1400d9710(a1, a2, a3, v4, ((uint64_t)(a4)), ((uint64_t)(v5)));
    sub_1400c9a10(a1, a2, a3, v4, ((uint64_t)(a4)), ((uint64_t)(v5)));
    v6 = (struct s_1400c95c0_3 *)a1->f0x198_64;
    sub_1400c97d0(((struct s_140058b10_32 *)(a1)), a2, a3, v6, v1, a1->f0xc8_8);
    sub_1400c95c0(((struct s_1400c95c0_0 *)(a1)), a2, a3, v6, v1, a1->f0xc8_8);
    v7 = (void *)(a1->f0x188_64 + 432);
    v8 = ((char *)((void *)a4)) + 288;
    v9 = ((char *)((void *)a1)) + 180;
    sub_1400d9710(a1, a2, a3, ((struct s_1400c9200_32 *)(v7)), ((uint64_t)(v8)), ((uint64_t)(v9)));
    sub_1400c9a10(a1, a2, a3, ((struct s_1400c9200_32 *)(v7)), ((uint64_t)(v8)), ((uint64_t)(v9)));
    v10 = (void *)(a1->f0x198_64 + 176);
    v11 = v1 + 208;
    sub_1400c97d0(((struct s_140058b10_32 *)(a1)), a2, a3, ((struct s_1400c7c90_32 *)(v10)), v11, a1->f0xd8_8);
    sub_1400c95c0(((struct s_1400c95c0_0 *)(a1)), a2, a3, ((struct s_1400c7c90_32 *)(v10)), v11, a1->f0xd8_8);
    return;
}

void sub_1400c95c0(struct s_1400c95c0_0 *a1, void *a2, struct s_1400c95c0_2 *a3, struct s_1400c95c0_3 *a4, uint64_t a5, uint8_t a6)
{
    struct s_1400c95c0_32 *v1;
    uint128_t v2, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v3;
    void *v6, *v7;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    if ((a6 & 1) == 0) {
        if (!(a4->f0x94_f32 > 0.0f)) {
            a4->f0x98_32 = 0;
            return;
        }
    }
    v1 = (struct s_1400c95c0_32 *)a5;
    v2 = sub_1418fb150(a1->f0x358_32, v1->f0x30_32);
    v3 = a4->f0x38_32;
    v4 = sub_143404800(v2, v3);
    v5 = sub_143404810(v4, a3->f0x120_8, v1, 0);
    v6 = ((char *)((void *)a4)) + 156;
    sub_143404890(((struct s_143404890_0 *)(a1)), v5, ((char *)((void *)a4)) + 152, v6, v3, ((uint64_t)(a3)), ((uint64_t)(v1)), 0);
    v7 = ((char *)((void *)v1)) + 96;
    v8 = *(uint128_t *)v7;
    v9 = (uint128_t)as_u32(a4->f0x98_f32 + v1->f0x68_f32);
    local_a8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v10 = v_shuffle32x4(v8, local_a8, 0, 1, 6, 3);
    *(uint128_t *)v7 = v10;
    VCALL(a2, 17)(a2, local_98, __noarg, v6);
    v11 = *(uint128_t *)&local_98[48];
    local_b8 = v_sub16x8(v10, v11);
    v12 = v_shuffle32x4(v_fsub32x4(v10, v11), local_b8, 0, 1, 2, 7);
    v13 = *(uint128_t *)&local_98[16];
    v14 = *(uint128_t *)&local_98[32];
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v12);
    v17 = *(uint128_t *)local_98;
    v18 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v19 = v_fadd32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v13, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v_shuffle32x4(v17, v14, 0, 4, 1, 5);
    v21 = (uint32_t)v16;
    v22 = rcpps(v19);
    *(uint128_t *)(((char *)((void *)a4)) + 80) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v17, v14, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v20, v18, 2, 6, 3, 7), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v18, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v22, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)));
    v23 = a4->f0x98_32;
    *(uint128_t *)(((char *)((void *)a4)) + 112) = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), u128(0x3f800000, 0x0));
    return;
}

void sub_1400c97d0(struct s_1400c97d0_0 *a1, void *a2, struct s_1400c97d0_2 *a3, struct s_1400c97d0_3 *a4, uint64_t a5, uint8_t a6)
{
    struct s_1400c97d0_32 *v1;
    uint128_t v2, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    void *v3, *v7;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    if ((a6 & 1) == 0) {
        if (!(a4->f0x94_f32 > 0.0f)) {
            a4->f0xa0_32 = 0;
            return;
        }
    }
    v1 = (struct s_1400c97d0_32 *)a5;
    v2 = sub_1418fb150(a1->f0x35c_32, v1->f0x34_32);
    v3 = ((char *)((void *)v1)) + 144;
    local_a8 = *(uint128_t *)v3;
    ((void (*)(FD_ANYARGS))sub_143404aa0)(a4, &local_a8,   &v4);
    v5 = sub_143404b50(a3->f0x98_32, a3->f0xe4_32, v2, v4);
    v6 = sub_143404810(v5, a3->f0x120_8, v1, 1);
    v7 = ((char *)((void *)a4)) + 164;
    sub_143404890(((struct s_143404890_0 *)(a1)), v6, ((char *)((void *)a4)) + 160, v7, (uint32_t)v4, ((uint64_t)(a3)), ((uint64_t)(v1)), 1);
    v8 = *(uint128_t *)v3;
    v9 = (uint128_t)as_u32(a4->f0xa0_f32 + v1->f0x98_f32);
    local_b8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v10 = v_shuffle32x4(v8, local_b8, 0, 1, 6, 3);
    *(uint128_t *)v3 = v10;
    VCALL(a2, 17)(a2, local_98, __noarg, v7);
    v11 = *(uint128_t *)&local_98[48];
    local_c8 = v_sub16x8(v10, v11);
    v12 = v_shuffle32x4(v_fsub32x4(v10, v11), local_c8, 0, 1, 2, 7);
    v13 = *(uint128_t *)&local_98[16];
    v14 = *(uint128_t *)&local_98[32];
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v12);
    v17 = *(uint128_t *)local_98;
    v18 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v19 = v_fadd32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v13, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v_shuffle32x4(v17, v14, 0, 4, 1, 5);
    v21 = (uint32_t)v16;
    v22 = rcpps(v19);
    *(uint128_t *)(((char *)((void *)a4)) + 96) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v17, v14, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v20, v18, 2, 6, 3, 7), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v18, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v22, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)));
    v23 = a4->f0xa0_32;
    *(uint128_t *)(((char *)((void *)a4)) + 128) = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), u128(0x3f800000, 0x0));
    return;
}

void sub_1400c9a10(struct s_1400c9a10_0 *a1, void *a2, struct s_1400c9a10_2 *a3, struct s_1400c9a10_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1400c9a10_32 *v1;
    uint8_t v2, v17, v18;
    struct s_1400c9a10_33 *v3;
    uint128_t v4, v5, v6, v7, v9, v10, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    void *v8, *v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_1400c9a10_32 *)a6;
    v2 = v1->f0x4_8;
    if ((v2 & 1) == 0) {
        if (__builtin_expect(!!(!(a4->f0x174_f32 > 0.0f)), 0)) {
            a4->f0x194_32 = 0;
            a4->f0x18c_32 = 0;
            return;
        }
    }
    v3 = (struct s_1400c9a10_33 *)a5;
    v4 = sub_1400ca2a0(a1, a3, ((struct s_1400ca2a0_2 *)(a4)), v3);
    v5 = sub_1400c9d80(a3, ((struct s_1400c9d80_1 *)(a4)), v3->f0x110_8, v2);
    v6 = sub_1400c9e20(a1, a3, v3->f0x110_8, v1->f0x0_32);
    v7 = sub_1400c9d60(a1->f0x60_8, v4, v5, v6);
    sub_1400cc8b0(a1, sub_1400ca040(a1, a2, v7, a3, ((uint64_t)(a4)), ((uint64_t)(v3)), ((uint64_t)(v1))), ((char *)((void *)a4)) + 404, ((char *)((void *)a4)) + 408, (uint32_t)v5, ((uint64_t)(a3)), ((uint64_t)(v3)));
    v8 = ((char *)((void *)v3)) + 112;
    v9 = *(uint128_t *)v8;
    v10 = (uint128_t)as_u32(a4->f0x194_f32 + v3->f0x78_f32);
    local_b8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)v8 = v_shuffle32x4(v9, local_b8, 0, 1, 6, 3);
    v11 = ((char *)((void *)v3)) + 160;
    v12 = *(uint128_t *)v11;
    v13 = (uint128_t)as_u32(a4->f0x194_f32 + v3->f0xa8_f32);
    local_c8 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(uint128_t *)v11 = v_shuffle32x4(v12, local_c8, 0, 1, 6, 3);
    v14 = *(uint128_t *)(((char *)((void *)a3)) + 144);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    if (as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2)) - as_f32((uint32_t)v7) > a1->f0x360_f32) {
        v17 = a3->f0x120_8;
        if ((v17 & 0x20) != 0) {
            v18 = 0;
        } else if ((a3->f0x140_8 & 8) != 0) {
            v18 = 0;
        } else {
            v18 = ~v17 & 1;
        }
    } else {
        v18 = 0;
    }
    a4->f0x1a5_8 = (a4->f0x1a5_8 & 0xfe) | v18;
    if (v18 == 0) {
        if (!(0.0f > a4->f0x18c_f32)) goto L_b6;
    }
    sub_1400e3f90(a1, a2, a3, a4, ((uint64_t)(v3)), (uint32_t)v5, v18 ^ 1);
L_b6:
    v19 = *(uint128_t *)v8;
    VCALL(a2, 17)(a2, local_a8);
    v20 = *(uint128_t *)&local_a8[48];
    local_d8 = v_sub16x8(v19, v20);
    v21 = v_shuffle32x4(v_fsub32x4(v19, v20), local_d8, 0, 1, 2, 7);
    v22 = *(uint128_t *)&local_a8[16];
    v23 = *(uint128_t *)&local_a8[32];
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v21);
    v26 = *(uint128_t *)local_a8;
    v27 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
    v28 = v_fadd32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v22, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_shuffle32x4(v26, v23, 0, 4, 1, 5);
    v30 = (uint32_t)v25;
    v31 = rcpps(v28);
    *(uint128_t *)(((char *)((void *)a4)) + 208) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v26, v23, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v29, v27, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v29, v27, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v31, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31)));
    v32 = a4->f0x194_32;
    *(uint128_t *)(((char *)((void *)a4)) + 272) = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), u128(0x3f800000, 0x0));
    return;
}

uint128_t sub_1400c9d60(uint8_t a1, float a2, uint128_t a3, uint128_t a4)
{
    float v1;
    uint128_t v2, v3;

    v1 = as_f32((uint32_t)a3) + a2;
    v2 = insert128(a3, as_u32(v1), 0, 32);
    v3 = insert128(a3, (uint32_t)-(int32_t)(v1 < as_f32((uint32_t)a4)), 0, 32);
    if (__builtin_expect(!!(a1 == 2), 0)) {
        a4 = v2;
    }
    return v_select32x4(v3, v2, a4);
}

float sub_1400c9d80(struct s_1400c9d80_0 *a1, struct s_1400c9d80_1 *a2, int8_t a3, uint8_t a4)
{
    uint64_t v1;
    float v2;
    uint32_t v3;

    if (__builtin_expect(!!((a1->f0x140_8 & 8) == 0), 0)) {
        if ((a1->f0x141_8 & 4) == 0) {
            v1 = sub_1400ca280(a1);
            v2 = a1->f0x144_f32;
            if ((((a4 & 4) == 0) | (~(uint8_t)v1 & (!f32_lessgreater(v2, 0.0f) & !f32_unordered(v2, 0.0f)))) == 0) goto L_b6;
            goto L_b3;
        }
    }
    if ((a4 & 4) != 0) {
    L_b6:
        if (((a3 < 0) & a2->f0x1a4_8) == 1) {
            return as_f32(a2->f0x1a0_32);
        }
    }
L_b3:
    v3 = a2->f0xb8_32;
    a2->f0x1a0_32 = v3;
    a2->f0x1a4_8 = a2->f0x1a4_8 | 1;
    return as_f32(v3);
}

float sub_1400c9e20(struct s_1400c9e20_0 *a1, struct s_1400c9e20_1 *a2, uint8_t a3, float a4)
{
    bool v1, v9;
    int8_t v2;
    struct s_1400c9e20_33 *v3, *v4, *v17;
    uint64_t v5, v6;
    uint32_t v7, v8, v18, v19;
    float v10;
    uint128_t v11, v12, v13, v14, v15, v16;

    v1 = f32_unordered(a4, -3.4028235e38f);
    if (f32_lessgreater(a4, -3.4028235e38f) || v1) {
        return f32_fma(-a4, a2->f0xe4_f32, a2->f0x98_f32);
    }
    v2 = a2->f0x14c_8;
    if ((v2 & 0x40) != 0) {
        if (__builtin_expect(!!((a2->f0x140_8 & 4) != 0), 1)) {
            return f32_fma(-f32_min_x86(*(float_u *)&g_14abbd824, a2->f0xd0_f32 - a1->f0x350_f32), a2->f0xe4_f32, a2->f0x98_f32);
        }
        if ((a3 & 0x40) == 0) {
            v3 = (struct s_1400c9e20_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(a1->f0x2f8_64 + 156)))));
            v4 = ((struct s_1400c9e20_33 *)(*(ptr_u *)&g_14abbef18));
            if (__builtin_expect(!!(v4 == v3), 1)) {
                v5 = v3->f0x60_64;
                v6 = v5 != 0 ? v5 : (uint64_t)&g_14abbe8c0;
                return f32_fma(-*(float_u *)v6, a2->f0xe4_f32, a2->f0x98_f32);
            }
            v6 = v3->f0x60_64;
            if (v6 != 0) {
                return f32_fma(-*(float_u *)v6, a2->f0xe4_f32, a2->f0x98_f32);
            }
            v7 = v3->f0x88_32;
            v8 = 0;
            for (;;) {
                if (v8 >= v7) break;
                v3 = (struct s_1400c9e20_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    v3 = v4;
                    v5 = v3->f0x60_64;
                    v6 = v5 != 0 ? v5 : (uint64_t)&g_14abbe8c0;
                    return f32_fma(-*(float_u *)v6, a2->f0xe4_f32, a2->f0x98_f32);
                }
                v6 = v3->f0x60_64;
                v8 = v8 + 1;
                if (v6 != 0) {
                    return f32_fma(-*(float_u *)v6, a2->f0xe4_f32, a2->f0x98_f32);
                }
            }
            v3 = v4;
            v5 = v3->f0x60_64;
            v6 = v5 != 0 ? v5 : (uint64_t)&g_14abbe8c0;
            return f32_fma(-*(float_u *)v6, a2->f0xe4_f32, a2->f0x98_f32);
        }
        if (a1->f0x60_8 == 1) {
            v9 = (a2->f0x120_8 & 0x20) == 0;
            v10 = f32_min_x86(*(float_u *)(v2 > -1 ? (v9 ? (uint64_t)&g_14abbd828 : (uint64_t)&g_14abbd824) : (v9 ? (uint64_t)&g_14abbd82c : (uint64_t)&g_14abbd830)), a2->f0xd0_f32 - a1->f0x350_f32);
            v11 = *(uint128_t *)(((char *)((void *)a1)) + 592);
            v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
            v13 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
            v14 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), -1, 4, -1, -1), v_fmul32x4(v12, v_shuffle32x4(0, (uint128_t)as_u32(v10), 4, 1, 2, 3)));
            v15 = v_fadd32x4(v14, v14);
            v16 = v_fmuladd32x4(v13, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12));
            return f32_fma(-(f32_fma(as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)), a1->f0x25c_f32, v10) + as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2))), a2->f0xe4_f32, a2->f0x98_f32);
        }
        return f32_fma(-f32_min_x86(*(float_u *)&g_14abbd824, a2->f0xd0_f32 - a1->f0x350_f32), a2->f0xe4_f32, a2->f0x98_f32);
    }
    if ((a2->f0x120_8 & 4) != 0) {
        return f32_fma(-0.25f, a2->f0xe4_f32, a2->f0x98_f32);
    }
    v3 = (struct s_1400c9e20_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(a1->f0x2f8_64 + 156)))));
    v17 = ((struct s_1400c9e20_33 *)(*(ptr_u *)&g_14abbef18));
    if (__builtin_expect(!!(v17 == v3), 1)) {
        v5 = v3->f0x60_64;
        v6 = v5 != 0 ? v5 : (uint64_t)&g_14abbe8c0;
        return f32_fma(-*(float_u *)v6, a2->f0xe4_f32, a2->f0x98_f32);
    }
    v6 = v3->f0x60_64;
    if (v6 != 0) {
        return f32_fma(-*(float_u *)v6, a2->f0xe4_f32, a2->f0x98_f32);
    }
    v18 = v3->f0x88_32;
    v19 = 0;
    for (;;) {
        if (v19 >= v18) break;
        v3 = (struct s_1400c9e20_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            v3 = v17;
            v5 = v3->f0x60_64;
            v6 = v5 != 0 ? v5 : (uint64_t)&g_14abbe8c0;
            return f32_fma(-*(float_u *)v6, a2->f0xe4_f32, a2->f0x98_f32);
        }
        v6 = v3->f0x60_64;
        v19 = v19 + 1;
        if (v6 != 0) {
            return f32_fma(-*(float_u *)v6, a2->f0xe4_f32, a2->f0x98_f32);
        }
    }
    v3 = v17;
    v5 = v3->f0x60_64;
    v6 = v5 != 0 ? v5 : (uint64_t)&g_14abbe8c0;
    return f32_fma(-*(float_u *)v6, a2->f0xe4_f32, a2->f0x98_f32);
}

float sub_1400ca040(struct s_1400ca040_0 *a1, void *a2, uint128_t a3, struct s_1400ca040_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v26;
    float v2, v4, v23, v24;
    uint128_t v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t v7;
    struct s_1400ca040_33 *v8;
    uint8_t v25;
    uint8_t local_98[64];

    v1 = a6 + 120;
    v2 = as_f32((uint32_t)a3) - *(float_u *)v1;
    v3 = insert128(a3, as_u32(v2), 0, 32);
    v4 = *(float_u *)(g_14abbd860 + ((uint64_t)(uint8_t)sub_1400ca280(a4) << 2));
    v5 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(v4 > as_f32((uint32_t)v5))) {
        v5 = insert128(a3, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32);
        v6 = v_select32x4(v5, (uint128_t)as_u32(v4), (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000));
        v7 = as_u32(as_f32((uint32_t)v6) + v2);
    } else {
        v7 = 0;
    }
    v8 = (struct s_1400ca040_33 *)a5;
    if (__builtin_expect(!!((a1->f0x91_8 & 2) != 0), 0)) {
        if (1.0f > a1->f0x370_f32) {
            v9 = *(uint128_t *)(((char *)((void *)v8)) + 336);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
                VCALL(a2, 17)(a2, local_98, v5);
                v10 = *(uint128_t *)&local_98[16];
                v11 = *(uint128_t *)&local_98[32];
                v12 = *(uint128_t *)&local_98[48];
                v13 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v10, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9);
                v14 = (uint32_t)v13;
                v15 = v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)local_98, v12)));
                v16 = v_shuffle32x4(v15, v12, 0, 1, 2, 7);
                v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v18 = v_fround_rtz32x4(v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17)));
                v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
                v20 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v12), 0, 1, 2, 7);
                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
                v23 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2)) - *(float_u *)v1;
                v7 = as_u32(f32_fma(as_f32(v7) - v23, a1->f0x370_f32, v23));
            }
        }
    }
    if (0.0f > as_f32(v7)) {
        v24 = v8->f0x19c_f32;
        if (!(1.0f > v24)) {
            return as_f32(v7);
        }
        v25 = a4->f0x140_8;
        if (__builtin_expect(!!((v25 & 4) != 0), 1)) {
            return as_f32(v7);
        }
        if (__builtin_expect(!!((v25 & 1) == 0 && ((a4->f0x14d_8 & 1) == 0 || (a4->f0x120_8 & 0x20) != 0)), 0)) {
            v7 = as_u32(v24 * as_f32(v7));
        }
    } else {
        v26 = a7 + 4;
        *(uint8_t *)v26 = *(uint8_t *)v26 & 0xf7;
    }
    return as_f32(v7);
}

int8_t sub_1400ca280(struct s_1400ca280_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return (a1->f0x141_8 & 0x10) >> 4;
}

float sub_1400ca2a0(struct s_1400ca2a0_0 *a1, struct s_1400ca2a0_1 *a2, struct s_1400ca2a0_2 *a3, struct s_1400ca2a0_3 *a4)
{
    float v1, v3, v11, v22, v23, v24, v26, v27, v28, v30, v31, v32;
    bool v2, v29;
    struct s_1400ca2a0_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t v25;

    if (a1->f0x60_8 == 2) {
        return a4->f0x40_f32;
    }
    if ((a3->f0x1a4_8 & 0x20) != 0) {
        return a4->f0x40_f32;
    }
    v1 = a1->f0x350_f32;
    v2 = (a2->f0x140_8 & 8) != 0;
    if (v2) {
        v3 = 0.0f;
    } else {
        v4 = (struct s_1400ca2a0_32 *)a2->f0x8_64;
        if (v4 == NULL || (v4->f0x236_8 & 4) == 0) {
            v5 = *(uint128_t *)(((char *)((void *)a4)) + 112);
            v6 = *(uint128_t *)(((char *)((void *)a4)) + 160);
            v7 = v_shuffle32x4(v_fsub32x4(v6, v5), v_sub16x8(v6, v5), 0, 1, 2, 7);
            v8 = a3->f0x188_32;
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v7);
            v11 = a3->f0x188_f32;
            v12 = (uint128_t)as_u32(v11 * 0.63661975f);
            v13 = v_fround_rne32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0));
            v14 = v_fmul32x4(v10, v10);
            v15 = v_fmuladd32x4(v13, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
            v16 = v_fmul32x4(v15, v15);
            v17 = v_fmul32x4(v_fmuladd32x4(v16, u128(0xbdc433b8bdc433b8, 0xbdc433b8bdc433b8), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15);
            v18 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0x3c1f33743c1f3374, 0x3c1f33743c1f3374), u128(0xbedbb7afbedbb7af, 0xbedbb7afbedbb7af)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v19 = v_eq32x4(v_ftosi_rtz32x4(v13) & u128(0x100000001, 0x100000001), 0);
            v20 = v_select32x4(v19, v18, v17);
            v21 = rcpps(v20);
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v23 = as_f32(rsqrtss(as_u32(v22)));
            v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v11 == 0.0f) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v21), as_f32((uint32_t)v21)) * as_f32((uint32_t)v_select32x4(v19, v17, v18 ^ u128(0x8000000080000000, 0x8000000080000000))))) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22));
        } else {
            v3 = 0.0f;
        }
    }
    v24 = a4->f0x78_f32;
    v25 = a2->f0x14c_8;
    v26 = v24 - a2->f0xb8_f32;
    if (__builtin_expect(!!(((((v25 & 0x10) == 0) | ~v25) & 1) == 0), 0)) {
        if ((v25 & 0x20) == 0) goto L_b8;
        if ((v25 & 0xc) == 0) goto L_1400ca513;
    } else if ((v25 & 0x20) == 0) goto L_b8;
    if (__builtin_expect(!!((a2->f0xf0_8 & 8) != 0), 0)) {
    L_1400ca513:
        if (v2) {
            v26 = f32_min_x86(v26, v24 - a3->f0xb8_f32);
        } else if ((a2->f0xe1_8 & 0x40) != 0) {
            v26 = f32_min_x86(v26, v24 - a3->f0xb8_f32);
        } else if (a2->f0x8_64 == 0) {
            v26 = f32_min_x86(v26, v24 - a3->f0xb8_f32);
        } else {
            v26 = f32_min_x86(v26, a4->f0x40_f32);
        }
    }
L_b8:
    v27 = a2->f0x144_f32;
    v28 = v26 * 0.25f;
    v29 = f32_unordered(v27, 0.0f);
    v31 = a4->f0xa8_f32;
    v30 = a1->f0x354_f32;
    if (__builtin_expect(!!(f32_lessgreater(v27, 0.0f) || v29 || v24 + v30 - (v1 + v31) >= as_f32(as_u32(v3) ^ 0x80000000)), 0)) {
        v32 = v24 + v3 + v30 - v31;
    } else {
        v32 = v1;
    }
    return f32_max_x86(v32, v28);
}

void sub_1400ca550(struct s_1400ca550_0 *a1, struct s_1400ca550_1 *a2)
{
    struct s_1400ca550_32 *v1;
    uint128_t v2, v3, v18;
    uint64_t v4, v5, v13, v20;
    uint8_t v6, v8, v9, v10, v11, v12, v14, v16;
    struct s_1400ca550_35 *v7;
    struct s_1400ca550_36 *v15;
    uint32_t v17;
    struct s_1400ca550_37 *v19;

    v1 = (struct s_1400ca550_32 *)a1->f0x2f8_64;
    a2->f0x0_64 = ((uint64_t)(sub_144e23bb0(v1->f0x9c_32)));
    a2->f0x8_64 = sub_144e63d10(v1->f0x9c_32);
    a2->f0x10_64 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    a2->f0x18_64 = sub_144fa1860(v1->f0x9c_32);
    a2->f0x20_64 = sub_144dd7540(v1->f0x9c_32);
    a2->f0x28_64 = sub_144ef6280(v1->f0x9c_32);
    a2->f0x30_64 = ((uint64_t)(sub_144f62e90(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))))));
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)(((char *)((void *)a2)) + 304) = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    a2->f0x140_8 = a2->f0x140_8 & 0xf8;
    a1->f0x290_8 = a1->f0x290_8 & 0xfe;
    v5 = sub_144dd11b0(*(uint32_u *)(a1->f0x2f8_64 + 156));
    v6 = (a2->f0xe1_8 & 0xfe) | (uint8_t)v5;
    a2->f0xe1_8 = v6;
    v7 = (struct s_1400ca550_35 *)a2->f0x0_64;
    if (v7 == NULL) {
        v8 = v6 & 0xf1;
        v9 = 0;
    } else {
        v10 = (v6 & 0xfd) | ((v7->f0x10_8 << 1) & 2);
        a2->f0xe1_8 = v10;
        v11 = (v10 & 0xfb) | ((uint8_t)sub_14082c480((uint8_t)v7->f0x10_32, v7->f0x210_32, 1) << 2);
        a2->f0xe1_8 = v11;
        v12 = (v11 & 0xf7) | ((uint8_t)sub_14088dc30(v7->f0x10_32, v7->f0x210_32, 1) << 3);
        v8 = v12;
        a2->f0xe1_8 = v12;
        v13 = sub_140458480((uint8_t)v7->f0x10_32, v7->f0x210_32);
        v9 = (uint8_t)v13 << 4;
    }
    v14 = (v8 & 0xef) | v9;
    a2->f0xe1_8 = v14;
    v15 = (struct s_1400ca550_36 *)a2->f0x28_64;
    if (v15 == NULL) {
        v16 = 0;
    } else if ((v15->f0x39_8 & 0x40) != 0) {
        v16 = 32;
    } else {
        v17 = v15->f0xc4_32;
        v16 = (uint8_t)(v17 >> 9) & 0x20;
    }
    a2->f0xe1_8 = (v14 & 0x9f) | v16;
    ((void (*)(FD_ANYARGS))sub_1400cb430)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152),   &v18);
    a2->f0xec_32 = v18;
    v19 = (struct s_1400ca550_37 *)a2->f0x30_64;
    if (v19 == NULL) {
        v20 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
    } else {
        v20 = sub_141924dc0(((struct s_1400016d0_33 *)(v19->f0xa0_64)), v19->f0x648_32);
    }
    a2->f0xe0_8 = v20;
    return;
}

int32_t sub_1400ca760(struct class_146401e50 *a1, struct s_1400ca9a0_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v5, v7, v14, v17;
    uint64_t v2, v9, v10, v11, v19, v20, v21, v22;
    uint8_t v3, v13, v16;
    void *v4, *v12;
    struct s_1400ca9a0_1 *v6, *v8, *v15, *v18;
    uint8_t local_58[12];
    uint8_t local_48[12];

    if (__builtin_expect(!!((a1->f0x90_8 & 2) != 0), 1)) {
        v1 = *(uint32_u *)(a1->f0x2f8_64 + 156);
        if (__builtin_expect(!!(sub_144e58940(v1) == 0), 1)) {
            v2 = sub_1400ca970(v1);
            if (__builtin_expect(!!((uint8_t)v2 == 0 || a1->f0x394_8 == 0), 1)) {
                v3 = 0;
            } else {
                v4 = (void *)a1->f0x188_64;
                v3 = (*(uint8_t *)(((char *)(v4)) + 420) & 0x20) >> 5;
            }
            v5 = a1->f0x170_32;
            if (v5 == -1) {
                v6 = NULL;
            } else {
                v6 = a2;
            }
            *(ptr_u *)local_58 = v6;
            *(uint32_u *)&local_58[8] = v5;
            v7 = a1->f0x178_32;
            if (v7 == -1) {
                v8 = NULL;
            } else {
                v8 = a2;
            }
            v9 = (uint32_t)v2;
            *(ptr_u *)local_48 = v8;
            *(uint32_u *)&local_48[8] = v7;
            v10 = sub_1400ca9a0(((struct s_1400016d0_33 *)(a1->f0x2f8_64)), a2, v9, 0, ((uint64_t)(local_48)), ((uint64_t)(local_58)), v3);
            v11 = a1->f0x188_64 + 420;
            *(uint8_t *)v11 = (*(uint8_t *)v11 & 0xdf) | ((uint8_t)v10 << 5);
            v12 = (void *)a1->f0x188_64;
            if ((a1->f0x394_8 & (uint8_t)v2) == 1) {
                v13 = (*(uint8_t *)(((char *)(v12)) + 852) & 0x20) >> 5;
            } else {
                v13 = 0;
            }
            v14 = a1->f0x174_32;
            if (v14 == -1) {
                v15 = NULL;
            } else {
                v15 = a2;
            }
            v16 = *(uint8_t *)(((char *)(v12)) + 420);
            *(ptr_u *)local_58 = v15;
            *(uint32_u *)&local_58[8] = v14;
            v17 = a1->f0x178_32;
            if (v17 == -1) {
                v18 = NULL;
            } else {
                v18 = a2;
            }
            *(ptr_u *)local_48 = v18;
            *(uint32_u *)&local_48[8] = v17;
            v19 = sub_1400ca9a0(((struct s_1400016d0_33 *)(a1->f0x2f8_64)), a2, v9, 1, ((uint64_t)(local_48)), ((uint64_t)(local_58)), v13);
            v20 = a1->f0x188_64 + 852;
            *(uint8_t *)v20 = (*(uint8_t *)v20 & 0xdf) | ((uint8_t)v19 << 5);
            return (rbp & 0xffffffffffffff00) | ((((v16 | *(uint8_t *)(a1->f0x188_64 + 852)) >> 5) & 1) | (uint8_t)v2);
        }
    }
    v21 = a1->f0x188_64 + 420;
    v22 = a1->f0x188_64 + 852;
    *(uint8_t *)v21 = *(uint8_t *)v21 & 0xdf;
    *(uint8_t *)v22 = *(uint8_t *)v22 & 0xdf;
    return 0;
}

int32_t sub_1400ca970(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x9f7b50e0);
}

int32_t sub_1400ca9a0(struct s_1400ca9a0_0 *a1, struct s_1400ca9a0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_1400ca9a0_32 *v1;
    uint128_t v2, v3, v10, v12, v14, v16, v17, v27, v29, v31, v32, v35, v36, v37, v38, v39;
    struct s_1400ca9a0_33 *v4;
    struct s_1400ca9a0_34 *v5;
    struct s_1400ca9a0_36 *v6;
    struct s_1400ca9a0_37 *v7;
    uint64_t v8, v11, v15, v18, v21, v25, v28, v30;
    uint32_t v9, v13, v20, v24;
    struct s_1400ca9a0_39 *v19;
    struct s_1400ca9a0_41 *v22;
    struct s_1400ca9a0_42 *v23;
    struct s_1400ca9a0_44 *v26;
    uint8_t v33;
    float v34;
    uint8_t local_d8[32];
    uint8_t local_98[16];

    v1 = (struct s_1400ca9a0_32 *)a5;
    VCALL(a2, 17)(a2, local_d8);
    v2 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_d8[16]);
    v3 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    v4 = (struct s_1400ca9a0_33 *)sub_144e63d10(a1->f0x9c_32);
    v5 = (struct s_1400ca9a0_34 *)v1->f0x0_64;
    if (!(((v4 == NULL) | (v5 == NULL)) != 0)) {
        v13 = v1->f0x8_32;
        if (__builtin_expect(!!(v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))), 0)) {
            v14 = 0;
        } else {
            v15 = VCALL(v5, 30)(v5, v13);
            VCALL(v5, 33)(v5, (uint32_t)v15, local_d8);
            v14 = *(uint128_t *)&local_d8[16];
        }
        v16 = v_fmul32x4(v14, v3);
        v17 = *(uint32_u *)(v4->f0x928_64 + 40);
        v12 = v_shuffle32x4(v16, v_fsub32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0)), 0, 1, 6, 3);
    } else {
        v6 = (struct s_1400ca9a0_36 *)a6;
        v7 = (struct s_1400ca9a0_37 *)v6->f0x0_64;
        if (v7 == NULL) {
            v8 = a3;
            return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
        }
        v9 = v6->f0x8_32;
        if (__builtin_expect(!!(v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))), 0)) {
            v10 = 0;
        } else {
            v11 = VCALL(v7, 30)(v7, v9);
            VCALL(v7, 33)(v7, (uint32_t)v11, local_d8);
            v10 = *(uint128_t *)&local_d8[16];
        }
        v12 = v_fmul32x4(v10, v3);
    }
    v18 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), a4 + 4);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_98))->ctor_2(a2, (uint8_t)v18, a4);
    *(ptr_u *)local_98 = (void *)&g_14669fee0;
    v19 = ((struct s_1400ca9a0_39 *)(*(ptr_u *)(*(uint64_u *)&local_98[8] + 0x3b30)));
    v20 = *(uint32_u *)(g_14669fec8 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_98))) << 2));
    v21 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v19->f0x10_64 + 128))), v20);
    v22 = ((struct s_1400ca9a0_41 *)(*(ptr_u *)&local_98[8]));
    v23 = (struct s_1400ca9a0_42 *)v22->f0x3b30_64;
    v24 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_98, 1))(local_98)   << 2));
    v25 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v23->f0x10_64 + 128))), v24);
    v26 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_98[8]));
    if ((uint32_t)v21 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v22->f0x8_64)))) {
        v27 = 0;
    } else {
        v28 = VCALL(v22, 30)(v22, (uint32_t)v21);
        VCALL(v22, 33)(v22, (uint32_t)v28, local_d8);
        v27 = *(uint128_t *)&local_d8[16];
    }
    if ((uint32_t)v25 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v26->f0x8_64)))) {
        v29 = 0;
    } else {
        v30 = VCALL(v26, 30)(v26, (uint32_t)v25);
        VCALL(v26, 33)(v26, (uint32_t)v30, local_d8);
        v29 = *(uint128_t *)&local_d8[16];
    }
    v31 = v_shuffle64x2(v27, v27, 1, 2);
    v32 = v_shuffle64x2(v29, v29, 1, 2);
    v33 = a7;
    v34 = as_f32((uint32_t)v31) * as_f32((uint32_t)v3);
    v35 = insert128(v32, as_u32(f32_fma(-as_f32((uint32_t)v3), as_f32((uint32_t)v32), v34)), 0, 32);
    if ((uint8_t)a3 != 0) {
        v36 = 0x3e4ccccd;
    } else {
        v36 = 0x3dcccccd;
    }
    v37 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v38 = insert128(v31, as_u32(v34 - as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2))), 0, 32);
    if (v33 != 0) {
        v39 = 0x3ea3d70b;
        v36 = insert128(v36, as_u32(as_f32((uint32_t)v36) + 0.02f), 0, 32);
    } else {
        v39 = 0x3e99999a;
    }
    v8 = (uint32_t)(v_fcmp_ole32x4(v38, v36) & v_fcmp_ole32x4(v37, v39));
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}

void sub_1400cacd0(struct class_146401e50 *a1, struct s_1400cacd0_1 *a2, struct s_1400cacd0_2 *a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v14;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v3;
    uint8_t v13;
    uint8_t local_c8[48];
    uint8_t local_88[64];

    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v1 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 132);
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v2 = 0;
    } else {
        v3 = VCALL(a2, 30)(a2, v1);
        VCALL(a2, 33)(a2, (uint32_t)v3, local_c8);
        v2 = *(uint128_t *)&local_c8[16];
    }
    VCALL(a2, 17)(a2, local_c8);
    v4 = *(uint128_t *)&local_c8[16];
    v5 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v4, *(uint128_u *)&local_c8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
    VCALL(a2, 17)(a2, local_88);
    v6 = *(uint128_t *)&local_88[48];
    v7 = (uint32_t)v5;
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)local_88, v6)));
    v10 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
    v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v10));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    *(uint128_t *)(((char *)((void *)a3)) + 304) = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    if (__builtin_expect(!!((uint8_t)sub_1400caf10(a1->f0xa8_8, a3->f0x14c_8, a4) == 0), 1)) {
        return;
    }
    v13 = a5;
    if ((a1->f0x290_8 & 1) == 0) {
        sub_1400d4250(a1, a2);
    }
    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v14 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 132);
    *(ptr_u *)local_c8 = a2;
    *(uint32_u *)&local_c8[8] = v14;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        sub_1400ded20(a1, a3, ((struct s_1400d08e0_0 *)(local_c8)), 0);
        sub_1400ce300(((struct s_1400cb5a0_34 *)(a1->f0x2e0_64)), a3);
    } else {
        sub_1400dcd20(a1, a3);
        sub_1400ce300(((struct s_1400cb5a0_34 *)(a1->f0x2e0_64)), a3);
        sub_1400ded20(a1, a3, ((struct s_1400d08e0_0 *)(local_c8)), (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
    a1->f0x290_8 = a1->f0x290_8 | 1;
    return;
}

int8_t sub_1400caf10(uint8_t a1, int8_t a2, uint32_t a3)
{
    return (a2 > -1) & ((a3 == 2) & a1);
}

void sub_1400caf30(struct s_1400caf30_0 *a1)
{
    struct s_1400caf30_32 *v1;
    uint64_t v2, v4, v6, v8, v9, v12, v18, v19, v23, v25, v27;
    uint32_t v3, v7, v11, v14, v15, v17, v21, v22, v24;
    void *v5, *v10, *v16, *v26;
    struct s_1400caf30_33 *v13;
    struct s_1400caf30_34 *v20;

    a1->f0x44_32 = 0;
    v1 = (struct s_1400caf30_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((v1->f0xb79_8 & 8) != 0) {
        v2 = ((uint64_t)(sub_1450021b0(v1->f0x688_64)));
    } else {
        v2 = 0;
    }
    if ((~a1->f0xe1_8 & 6) != 0) {
        if ((a1->f0x14c_8 & 0x10) == 0) {
            v3 = v1->f0x14c_32;
            if (v3 != 0) {
                v4 = v3;
                v5 = (void *)v1->f0x150_64;
                v6 = 0;
                goto L_b18;
            }
            return;
        }
    }
    v7 = v1->f0x14c_32;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        return;
    }
    v5 = (void *)v1->f0x150_64;
    v8 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
    v9 = 0;
    v6 = 0;
    for (;;) {
        v10 = ((char *)(v5)) + v9;
        if (*(uint32_u *)(((char *)(v10)) + 4) == 0x9f279f61) {
            v11 = *(uint32_u *)v10;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (__builtin_expect(!!(v12 == 0x1ffff), 0)) {
                v6 = 0;
            } else {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 == NULL) {
                    v6 = 0;
                } else {
                    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v15 = v13->f0x30_32;
                    v6 = (((v11 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v15) ^ v15)) != 0 ? 0 : v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64;
                }
            }
        }
        v9 = v9 + 12;
        if (v8 == v9) {
            v4 = v7;
            break;
        }
    }
L_b18:
    v16 = ((char *)(v5)) + v4 * 12;
    for (;;) {
        v17 = *(uint32_u *)v5;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 == 0x1ffff) {
            v19 = 0;
        } else {
            v20 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v20 == NULL) {
                v19 = 0;
            } else {
                v21 = v20->f0x30_32;
                v22 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
                v19 = v20->f0x8_32 * (uint32_t)v18 + v20->f0x0_64;
                v23 = (((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v19 : 0;
                if (v23 == 0 || v23 == v2) {
                    v19 = v23;
                } else if (v23 != v6) {
                    v24 = a1->f0x44_32;
                    if (__builtin_expect(!!(v24 == a1->f0x40_32), 0)) {
                        sub_14256fa00(((struct s_1401b6070_0 *)(((char *)((void *)a1)) + 64)), (v24 > 1 ? v24 >> 1 : 1) + v24);
                        v25 = a1->f0x44_32;
                    } else {
                        v25 = v24;
                    }
                    v26 = (void *)a1->f0x48_64;
                    a1->f0x44_32 = v25 + 1;
                    *(uint64_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 3)) = v23;
                }
            }
        }
        v27 = a1->f0x38_64;
        if (__builtin_expect(!!(v27 != v2 && v19 == v27), 0)) {
            a1->f0x14c_8 = a1->f0x14c_8 | 0x20;
        }
        v5 = ((char *)(v5)) + 12;
        if (v5 == v16) break;
    }
    return;
}

void sub_1400cb1a0(struct class_146401e50 *a1)
{
    void *v1;
    uint128_t v2, v6, v7, v14, v15;
    struct s_1400cb1a0_34 *v3;
    struct s_1400cb450_0 *v4;
    struct s_1400cb1a0_35 *v5, *v13;
    int64_t v8, v9, v10, v16, v17, v18;
    struct s_1450bc1b0_1 *v11;
    struct s_1400cb1a0_36 *v12;
    struct s_1450bc1b0_1 *v19;
    struct s_1400cb1a0_37 *v20;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((void (*)(FD_ANYARGS))sub_1400cb430)(v1,   &v2);
    if (!(as_f32((uint32_t)v2) > 0.0f)) {
        return;
    }
    a1->f0x38a_8 = 0;
    v3 = (struct s_1400cb1a0_34 *)sub_144f62e90(v1);
    sub_1400cb560(((struct s_1400cb560_0 *)(v3)), a1->f0x278_f32 * a1->f0x284_f32);
    v3->f0x5a8_8 = v3->f0x5a8_8 & 0xdf;
    v4 = (struct s_1400cb450_0 *)sub_144f62f60(*(uint32_u *)(a1->f0x2f8_64 + 156));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1400cb1a0_35 *)a1->f0x188_64;
    if (v5->f0xa0_64 != 0xffff) {
        if (v5->f0xa8_32 != 0) {
            local_38 = *(uint128_t *)(((char *)((void *)v5)) + 192);
            v6 = *(uint128_t *)(((char *)((void *)v5)) + 176);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_48 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
            sub_1400cb450(v4, 0, 2, &local_48, ((uint64_t)(&local_38)));
            v8 = v5->f0xa8_64;
            v9 = v5->f0xa0_64;
            v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v8 >> 16)) {
                v11 = NULL;
            } else {
                v12 = ((struct s_1400c7e20_32 *)(*(ptr_u *)v10));
                if (v12 == NULL || (v12->f0x154_8 & 1) == 0) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_1450bc1b0_1 *)v12->f0x48_64;
                }
            }
            sub_1400cb500(((struct s_1400cb500_0 *)(v4)), 0, 2, v11, v9, v8);
        }
    }
    v5->f0xa0_64 = 0xffff;
    v5->f0xa8_64 = 0xffffffff00000000;
    v13 = (struct s_1400cb1a0_35 *)a1->f0x188_64;
    if (v13->f0x250_64 != 0xffff) {
        if (v13->f0x258_32 != 0) {
            local_38 = *(uint128_t *)(((char *)((void *)v13)) + 624);
            v14 = *(uint128_t *)(((char *)((void *)v13)) + 608);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_48 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
            sub_1400cb450(v4, 1, 2, &local_48, ((uint64_t)(&local_38)));
            v16 = v13->f0x258_64;
            v17 = v13->f0x250_64;
            v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v18 + 8) != (uint16_t)(v16 >> 16)), 0)) {
                v19 = NULL;
            } else {
                v20 = ((struct s_1400cb1a0_37 *)(*(ptr_u *)v18));
                if (v20 == NULL) {
                    v19 = NULL;
                } else if ((v20->f0x154_8 & 1) == 0) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_1450bc1b0_1 *)v20->f0x48_64;
                }
            }
            sub_1400cb500(((struct s_1400cb500_0 *)(v4)), 1, 2, v19, v17, v16);
        }
    }
    v13->f0x250_64 = 0xffff;
    v13->f0x258_64 = 0xffffffff00000000;
    return;
}

void sub_1400cb430(void *a1)
{
    sub_144f62e90(a1);
    return;
}

void sub_1400cb450(struct s_1400cb450_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)a5;
    prefetch_nta((uint64_t)a1 + 880);
    v2 = a3 == 4 ? (a2 & 3) ^ 2 : a2;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 80;
    *(uint128_t *)(((char *)(v3)) + 880) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)(v3)) + 896) = *(uint128_t *)v1;
    sub_1400cb4b0(a1, (uint8_t)v2);
    a1->f0x66e_8 = 1;
    return;
}

void sub_1400cb4b0(void *a1, uint8_t a2)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((char *)(a1)) + ((uint32_t)((uint64_t)a2 * 5) << 4);
    local_38 = *(uint128_t *)(((char *)(v1)) + 896);
    sub_1451a8a60(&local_28, &local_38);
    *(uint128_t *)(((char *)(v1)) + 912) = local_28;
    return;
}

void sub_1400cb500(struct s_1400cb500_0 *a1, uint32_t a2, uint32_t a3, struct s_1450bc1b0_1 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = a6;
    prefetch_nta((uint64_t)a1 + 880);
    if (a1->f0x670_8 == 0) {
        sub_1451a8af0(((struct s_1402e9420_0 *)(a1)), (uint8_t)(a3 != 4 ? a2 : (uint32_t)(((uint8_t)a2 & 3) ^ 2)), a4, v1, v2);
    }
    a1->f0x66f_8 = 1;
    return;
}

void sub_1400cb560(struct s_1400cb560_0 *a1, uint128_t a2)
{
    float v1;
    uint32_t v2;

    if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
        v1 = *(float_u *)&g_14abbef4c;
        v2 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v1) & insert128(a2, as_u32((as_f32((uint32_t)a2) - a1->f0x5f0_f32) / v1), 0, 32);
    } else {
        v2 = 0;
    }
    a1->f0x5f4_32 = v2;
    a1->f0x5f0_32 = a2;
    return;
}

void sub_1400cb5a0(struct s_1400cb5a0_0 *a1, struct s_1400cb5a0_1 *a2)
{
    uint8_t v1, v2, v8;
    struct s_1400cb5a0_32 *v3;
    uint32_t v4, v7, v13, v17;
    struct s_145001f10_0 *v5;
    struct s_1400cb5a0_33 *v6;
    void *v9;
    struct s_1400cb5a0_34 *v10;
    struct s_1400cb5a0_35 *v11;
    struct s_145001f10_0 *v12;
    struct s_1400cb5a0_36 *v14;
    struct s_1400cb5a0_37 *v15;
    struct s_145001f10_0 *v16;
    uint8_t local_d8[65];
    uint8_t local_88[65];

    v1 = a2->f0x14d_8 & 0xef;
    v2 = v1;
    a2->f0x14d_8 = v1;
    v3 = (struct s_1400cb5a0_32 *)a1->f0x2f8_64;
    if ((~v3->f0xa4_32 & 0x7ffe) != 0) {
        v4 = v3->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) != 0) {
            a2->f0x14d_8 = v2 | 0x10;
            return;
        }
    }
    v5 = (struct s_145001f10_0 *)a2->f0x8_64;
    if (v5 != NULL) {
        if (__builtin_expect(!!(sub_145001f10(v5, 0, 1) != 0), 0)) {
            v2 = a2->f0x14d_8;
            a2->f0x14d_8 = v2 | 0x10;
            return;
        }
    }
    v6 = (struct s_1400cb5a0_33 *)a2->f0x20_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v6->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v7 & 0x20) == 0 || v6->f0x898_64 == 0), 1)) {
            v8 = (v6->f0x8e8_64 != 0) & (uint8_t)(v7 >> 11);
        } else {
            v8 = 0;
        }
    } else {
        v8 = 1;
    }
    sub_144f65360(((struct s_144f65360_0 *)(local_88)));
    v9 = ((char *)((void *)a1)) + 672;
    v10 = (struct s_1400cb5a0_34 *)sub_144f63b60(v9, 0, 0);
    if (v10 != NULL && v10->f0x20_32 == 4 && v10->f0x1e_16 != 0) {
        sub_1400cb830(a1, v10, ((struct s_1400cb830_2 *)(local_88)), a2, v8, 1, 0);
    }
    if (__builtin_expect(!!((*(uint8_t *)&local_88[64] & 1) != 0), 0)) {
        v11 = (struct s_1400cb5a0_35 *)sub_14540d1f0(*(uint32_u *)(v10->f0x0_64 + ((uint64_t)*(uint32_u *)local_88 << 6) + 32));
        v12 = (struct s_145001f10_0 *)sub_144e63d10(v11->f0x9c_32);
        if ((~v11->f0xa4_32 & 0x7ffe) != 0) {
            v13 = v11->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v13, v13 >> 16) != 0) {
                a2->f0x14d_8 = a2->f0x14d_8 | 0x10;
                return;
            }
        }
        if (v12 != NULL) {
            if (__builtin_expect(!!(sub_145001f10(v12, 0, 1) != 0), 0)) {
                a2->f0x14d_8 = a2->f0x14d_8 | 0x10;
                return;
            }
        }
    } else {
        v11 = NULL;
    }
    sub_144f65360(((struct s_144f65360_0 *)(local_d8)));
    v14 = (struct s_1400cb5a0_36 *)sub_144f63b60(v9, 1, 0);
    if (v14 != NULL && v14->f0x20_32 == 4 && v14->f0x1e_16 != 0) {
        sub_1400cb830(a1, v14, ((struct s_1400cb830_2 *)(local_d8)), a2, v8, 1, 0);
    }
    if ((*(uint8_t *)&local_d8[64] & 1) == 0) {
        return;
    }
    v15 = (struct s_1400cb5a0_37 *)sub_14540d1f0(*(uint32_u *)(v14->f0x0_64 + ((uint64_t)*(uint32_u *)local_d8 << 6) + 32));
    if ((void *)v11 == v15) {
        return;
    }
    v16 = (struct s_145001f10_0 *)sub_144e63d10(v15->f0x9c_32);
    if ((~v15->f0xa4_32 & 0x7ffe) != 0) {
        v17 = v15->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v17, v17 >> 16) != 0) {
            a2->f0x14d_8 = a2->f0x14d_8 | 0x10;
            return;
        }
    }
    if (v16 == NULL) {
        return;
    }
    if (sub_145001f10(v16, 0, 1) == 0) {
        return;
    }
    a2->f0x14d_8 = a2->f0x14d_8 | 0x10;
    return;
}

void sub_1400cb830(struct s_1400cb830_0 *a1, struct s_1400cb830_1 *a2, struct s_1400cb830_2 *a3, struct s_1400cb830_3 *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t v1, v6, v24, v25, v26;
    void *v2;
    float v3, v5, v8, v16;
    uint8_t v4, v30, v31;
    uint64_t v7, v9, v11, v13, v14, v15, v18, v19, v22, v27, v28;
    struct s_1400cb830_32 *v10;
    uint32_t v12, v29;
    bool v17;
    struct s_1400cb830_34 *v20;
    struct s_1400cb830_36 *v21;
    uint16_t v23;
    uint32_t local_dc;
    uint128_t local_d8;

    v1 = sub_144f63fd0(a1->f0x94_32);
    if ((a4->f0x141_8 & 4) != 0) {
        v2 = (void *)&g_14abbd854;
    } else {
        v2 = ((char *)((void *)&g_14abbd850)) + ((uint64_t)(uint8_t)sub_1400ca280(a4) << 2);
    }
    v3 = a4->f0xb8_f32;
    v4 = a4->f0x14c_8;
    if ((v4 & 0x20) != 0) {
        if ((((v4 & 0x10) >> 4) & v4) != 0 || (a4->f0xf0_8 & 8) != 0) {
            v3 = f32_max_x86(v3, a4->f0x98_f32 - a4->f0xd0_f32);
        }
    }
    if (a2->f0x1e_16 == 0) {
        local_dc = 0xffffffff;
    } else {
        v5 = *(float_u *)v2;
        local_dc = 0xffffffff;
        v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v7 = 0;
        v8 = -3.4028235e38f;
        v9 = 0;
        do {
            v10 = (struct s_1400cb830_32 *)sub_14540d1f0(*(uint32_u *)(a2->f0x0_64 + v7 + 32));
            v11 = a2->f0x0_64 + v7;
            v12 = *(uint32_u *)(v11 + 32);
            v13 = *(uint64_u *)&g_14abbf348 + 40;
            v14 = *(uint64_u *)v13 + ((uint32_t)(uint16_t)v12 << 4);
            if (*(uint16_u *)(v14 + 8) != (uint16_t)(v12 >> 16)) goto continue_b32;
            if (*(uint64_u *)v14 == 0) goto continue_b32;
            if ((uint8_t)sub_1455be7d0(a1, a4, v10, ((uint64_t)*(uint32_u *)(v11 + 12) << 32) | *(uint32_u *)(v11 + 28), a7) != 0) goto continue_b32;
            v15 = a2->f0x0_64 + v7;
            v16 = *(float_u *)(v15 + 8);
            if (a5 != 0) {
                if (v16 - v3 > as_f32((uint32_t)v1)) {
                    a3->f0x0_32 = local_dc;
                    return;
                }
            }
            if (a6 != 0 && v5 >= *(float_u *)(v15 + 56)) {
                if (local_dc != -1) {
                    a3->f0x0_32 = local_dc;
                    return;
                }
                local_d8 = *(uint128_t *)(v15 + 48);
                sub_1400e3ce0(a2, a3, v5, v16, ((uint64_t)(&local_d8)));
                return;
            }
            v17 = v10 == NULL;
            if (!v17) {
                if (v10->f0x30_8 == 3) {
                    v18 = *(uint64_u *)(v15 + 32);
                    v19 = *(uint64_u *)v13 + ((uint32_t)(uint16_t)v18 << 4);
                    if (*(uint16_u *)(v19 + 8) == (uint16_t)(v18 >> 16)) {
                        v20 = ((struct s_1400cb830_34 *)(*(ptr_u *)v19));
                        if (v20 != NULL) {
                            v21 = ((struct s_140039400_35 *)(*(ptr_u *)(v20->f0x8_64 + 32)));
                            if (v21 != NULL) {
                                v22 = v18 >> 32;
                                if ((uint16_t)(v18 >> 32) != 0xfffe && v21->f0x10_8 == 6) {
                                    v23 = (uint16_t)sub_1403dc2f0(v20, v22);
                                    if (v23 == 0xffff || v23 >= v21->f0x9a_16) goto L_b27;
                                    v21 = ((struct s_140039400_35 *)(*(ptr_u *)(v21->f0x70_64 + ((uint64_t)v23 << 3))));
                                    if (v21 == NULL) goto L_b27;
                                }
                                v24 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v21)) + 32), *(uint128_u *)(((char *)((void *)v21)) + 48));
                                if (0.0030001192f > as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3)) * as_f32((uint32_t)v24) * as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2))) goto continue_b32;
                            }
                        }
                    }
                }
            }
        L_b27:
            if (!(v16 > v8)) goto continue_b32;
            v25 = *(uint128_t *)(a2->f0x0_64 + v7);
            v26 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v25));
            v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
            *(uint128_t *)(((char *)((void *)a3)) + 16) = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), ((uint128_t)v27 << 64) | v27, 0, 1, 2, 4);
            *(uint128_t *)(((char *)((void *)a3)) + 32) = *(uint128_t *)(a2->f0x0_64 + v7 + 48);
            a3->f0x30_64 = *(uint64_u *)(a2->f0x0_64 + v7 + 32);
            v28 = a2->f0x0_64 + v7;
            v29 = *(uint32_u *)(v28 + 28);
            a3->f0x38_64 = ((uint64_t)*(uint32_u *)(v28 + 12) << 32) | v29;
            if (v17) {
                v30 = 0;
            } else {
                v30 = v10->f0x30_8 == 3;
            }
            v31 = a3->f0x40_8;
            local_dc = v9;
            a3->f0x40_8 = (v31 & 0xfe) | v30;
            v8 = v16;
        continue_b32:
            v9 = v9 + 1;
            v7 = v7 + 64;
        } while (v9 < a2->f0x1e_16);
    }
    a3->f0x0_32 = local_dc;
    return;
}

uint64_t sub_1400cbc00(struct s_1400cbc00_0 *a1)
{
    uint32_t v1, v5, v7, v8, v11, v14, v16;
    struct s_1400cbc00_32 *v2;
    bool v3;
    struct s_1400cbc00_33 *v4;
    struct s_1400cbc00_37 *v6;
    void *v9, *v10, *v24;
    struct s_1400cbc00_34 *v12;
    uint8_t v13, v15, v23, v25;
    struct s_1400cbc00_38 *v17;
    uint64_t v18;
    struct s_1400cbc00_39 *v19;
    struct s_1400cbc00_40 *v20;
    struct s_1400cbc00_35 *v21;
    struct s_1400cbc00_36 *v22;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1400cbc00_32 *)sub_144e63d10(v1);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(!v3), 1)) {
        if (__builtin_expect(!!((v2->f0xb79_8 & 8) != 0), 0)) {
            v4 = (struct s_1400cbc00_33 *)sub_1450021b0(v2->f0x688_64);
            if (v4 != NULL) goto L_b26;
        }
        v4 = (struct s_1400cbc00_33 *)sub_1451e8a50(v2->f0x8_64, 0);
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v5 = v2->f0x984_32;
            if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) == 0) {
                    if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 != NULL) {
                            v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
                            v4 = (struct s_1400cbc00_33 *)sub_1451ee110(v2->f0x9a0_64);
                            if (v10 == v4) goto L_b26;
                        }
                    }
                }
            }
            v11 = a1->f0x9c_32;
            v12 = (struct s_1400cbc00_34 *)sub_144fa1860(v11);
            v13 = (uint8_t)sub_1400cbe90(v2->f0x8_64);
            v14 = v11;
            goto L_b5;
        }
    L_b26:
        v15 = v4->f0x30_8;
        if (v15 != 4) {
            if (v15 != 2) {
                return 0x2000001404;
            }
            return 0x2000001484;
        }
        v16 = v4->f0x9c_32;
        v17 = (struct s_1400cbc00_38 *)sub_144dd11e0(v16);
        if (v17 == NULL) {
            v18 = 0x2000003404;
        } else {
            v18 = (v17->f0x306_8 & 0x10) != 0 ? (uint64_t)0x2000003444 : 0x2000003404;
        }
        v19 = (struct s_1400cbc00_39 *)sub_1450ed6c0(v16);
        if (v19 != NULL) {
            v20 = (struct s_1400cbc00_40 *)v19->f0x10_64;
            if (v20 != NULL) {
                return v20->f0x30_8 == 2 ? v18 | 0x80 : v18;
            }
        }
        return v18;
    }
    v12 = (struct s_1400cbc00_34 *)sub_144fa1860(v1);
    v13 = 0;
    v14 = v1;
L_b5:
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        v18 = 0x2000003404;
    } else {
        v18 = (v12->f0xe59_8 & 1) != 0 ? (uint64_t)0x20020034c4 : 0x2000003404;
    }
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return v18;
    }
    v21 = (struct s_1400cbc00_35 *)sub_144e23bb0(v14);
    v22 = (struct s_1400cbc00_36 *)sub_1450ed6c0(v14);
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v24 = (void *)v22->f0x10_64;
        if (v24 == NULL) {
            v23 = 0;
        } else if (*(uint8_t *)(((char *)(v24)) + 48) != 2) {
            v23 = 0;
        } else {
            v23 = (uint8_t)(*(uint8_t *)(((char *)(v24)) + 250) - 9) < 3;
        }
    }
    if (__builtin_expect(!!(v3), 1)) {
        v25 = 0;
    } else {
        v25 = (v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v2->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
    }
    if (v21 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14082c480((uint8_t)v21->f0x10_32, v21->f0x210_32, 1) != 0), 0)) {
            return v18 | 0x80;
        }
    }
    return ((v23 | v25) & 1) != 0 ? v18 | 0x80 : v18;
}

int8_t sub_1400cbe90(uint64_t a1)
{
    uint32_t v1;
    struct s_1400cbe90_32 *v2;
    struct s_1400cbe90_33 *v3;
    struct s_1400cbe90_34 *v4;
    uint8_t v5;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_1400cbe90_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x10_8 & 0x20) == 0), 1)) {
        v3 = (struct s_1400cbe90_33 *)sub_1450ed6c0(v1);
        if (v3 != NULL) {
            v4 = (struct s_1400cbe90_34 *)v3->f0x10_64;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                return v4->f0x30_8 == 2;
            }
        }
        v5 = 0;
    } else {
        v5 = 1;
    }
    return v5;
}

uint64_t sub_1400cbee0(uint8_t a1, uint8_t a2, uint64_t a3, struct s_1400cbee0_3 *a4, uint64_t a5)
{
    uint64_t v1, v7, v11;
    uint8_t v2, v12, v13, v14;
    struct s_1400cbee0_32 *v3;
    struct s_1400cbee0_33 *v4;
    uint32_t v5, v9;
    uint128_t v6, v10;
    struct s_1400cbee0_34 *v8;
    uint8_t local_68[32];

    v1 = (uint32_t)a3;
    v2 = a4->f0x120_8;
    if (__builtin_expect(!!((v2 & 0x20) != 0), 0)) {
        if ((a1 & 0x20) != 0) {
            if (__builtin_expect(!!((a2 & 0x20) != 0), 0)) {
                return 9;
            }
        } else if ((a2 & 0x20) == 0) {
            if ((v2 & 0x40) == 0 || (a4->f0x140_8 & 0x28) == 0) {
                return 1;
            }
            return ((uint64_t)((uint32_t)(uint8_t)~a4->f0x141_8 & 1) << 2) + 1;
        }
    } else {
        if (__builtin_expect(!!((a1 & 0x20) == 0), 0)) {
            if (__builtin_expect(!!((a2 & 0x20) != 0), 0)) {
                return 11;
            }
            if (__builtin_expect(!!((a4->f0xe1_8 & 0x20) != 0), 0)) {
                return 6 - ((uint32_t)a4->f0x14d_8 & 1);
            }
            v3 = (struct s_1400cbee0_32 *)a5;
            if ((a4->f0x14c_8 & 0x40) != 0) {
                v4 = (struct s_1400cbee0_33 *)v3->f0x8_64;
                v5 = v3->f0x10_32;
                if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
                    v6 = 0;
                } else {
                    v7 = VCALL(v4, 30)(v4, v5, v2);
                    VCALL(v4, 33)(v4, (uint32_t)v7, local_68);
                    v6 = *(uint128_t *)&local_68[16];
                }
                v8 = (struct s_1400cbee0_34 *)v3->f0x128_64;
                v9 = v3->f0x130_32;
                if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
                    v10 = 0;
                } else {
                    v11 = VCALL(v8, 30)(v8, v9);
                    VCALL(v8, 33)(v8, (uint32_t)v11, local_68);
                    v10 = *(uint128_t *)&local_68[16];
                }
                if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(v10, v6) >> 32) & 1) == 0), 0)) {
                    if (!(v3->f0x218_f32 > v3->f0xf8_f32)) {
                        return ((uint64_t)((uint32_t)(uint8_t)~a4->f0x141_8 & 1) << 2) + 4;
                    }
                } else if (!(v3->f0xf8_f32 > v3->f0x218_f32)) {
                    return ((uint64_t)((uint32_t)(uint8_t)~a4->f0x141_8 & 1) << 2) + 4;
                }
                return 4;
            }
            v12 = v3->f0x110_8;
            if (__builtin_expect(!!((v12 & 4) != 0), 0)) {
                v13 = a4->f0xf0_8;
                v14 = v13;
                if ((v13 & 2) != 0) {
                    if ((v3->f0x230_8 & 4) != 0) {
                        return 5;
                    }
                }
            } else {
                if ((v3->f0x230_8 & 4) == 0) {
                    if ((a4->f0x140_8 & 0x40) == 0) {
                        return 5;
                    }
                    if (sub_overflow_s8(0, v2 & 0x90) && ((uint32_t)a3 == 5 || (uint32_t)a3 == 12)) {
                        return v1;
                    }
                    if ((v2 & 0x10) == 0) {
                        if ((a4->f0x141_8 & 1) != 0) {
                            return 12;
                        }
                    }
                    return 5;
                }
                v14 = a4->f0xf0_8;
            }
            if ((((v12 & 0x10) >> 4) | (uint8_t)sub_1400ca280(a4)) != 0 || (v3->f0x230_8 & 0x10) != 0) {
                return 5;
            }
            return (uint32_t)(v14 & 4) + 1;
        }
        if (__builtin_expect(!!((a2 & 0x20) != 0), 0)) {
            return 9;
        }
    }
    return 11;
}

void sub_1400cc190(struct class_146401e50 *a1, uint8_t a2)
{
    struct s_1400cc190_32 *v1;
    uint8_t v2, v4, v5;
    void *v3, *v8, *v14;
    uint64_t v6, v12, v16;
    uint32_t v7, v9, v10, v11, v15;
    struct s_140c2a520_0 *v13;
    struct s_1400cc190_33 *v17;

    v1 = (struct s_1400cc190_32 *)a1->f0x308_64;
    v2 = v1 != NULL;
    if (__builtin_expect(!!((((a2 & 2) == 0) & v2) == 1), 0)) {
        v1->f0x4a0_64 = 2;
        v1->f0x488_64 = 2;
        v1->f0x460_64 = 2;
        v1->f0x3d0_64 = 2;
        v1->f0x3b8_64 = 2;
        v1->f0x390_64 = 2;
        v1->f0x2c0_64 = 3;
        v1->f0x2a8_64 = 3;
        v1->f0x270_64 = 3;
        v1->f0x1a0_64 = 3;
        v1->f0x188_64 = 3;
        v1->f0x150_64 = 3;
        v1->f0x44_32 = 0;
        v3 = (void *)v1->f0x48_64;
        if (__builtin_expect(!!((uint64_t)v1 + 80 != (uint64_t)v3 && v3 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        a1->f0x308_64 = 0;
    }
    v4 = a1->f0x38f_8;
    v5 = v4;
    if (__builtin_expect(!!(v4 == 0 && a1->f0x390_8 == 0), 0)) {
        if (a1->f0xe4_32 != 0) {
            v6 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x2f8_64)));
            v7 = a1->f0xe0_32;
            v8 = (void *)a1->f0xe8_64;
            v9 = v7 << 4;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                v10 = 0;
            } else {
                v10 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 3600 + (v10 & 0xf)))) break;
                    v11 = v10 + 1;
                    if (v9 == v11) {
                        v10 = v9;
                        break;
                    }
                    v10 = v11;
                }
            }
            v12 = (uint64_t)(v10 >> 4) * 3600 + (v10 & 0xf) * 224;
            if (v12 != (uint64_t)(v7 & 0xfffffff) * 3600) {
                v13 = ((struct s_1400716e0_0 *)(*(ptr_u *)(*(uint64_u *)(v6 + ((uint64_t)*(uint8_t *)(v6 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32)));
                v14 = ((char *)(v8)) + (v12 + 16);
                do {
                    sub_1400e2fd0(v13, v14);
                    if (v10 == v9) {
                        v15 = v9;
                        goto continue_b23;
                    }
                    v15 = v10 + 1;
                    for (;;) {
                        if (v15 >= v9) {
                            if (__builtin_expect(!!(v15 == v9), 1)) {
                                v15 = v9;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v15 >> 4) * 3600 + (v15 & 0xf)))) break;
                        v15 = v15 + 1;
                    }
                continue_b23:
                    v16 = (uint64_t)(v15 & 0xf) * 224 + ((uint64_t)(v15 >> 4) * 3600 + (uint64_t)v8);
                    v14 = (void *)(v16 + 16);
                    v10 = v15;
                } while (v16 != (uint64_t)(a1->f0xe0_32 & 0xfffffff) * 3600 + a1->f0xe8_64);
            }
            sub_1404c64e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)));
            v5 = a1->f0x38f_8;
        }
    }
    a1->f0x390_8 = 0;
    if ((v5 & 1) != 0) {
        a1->f0x370_32 = 0;
        a1->f0x91_8 = a1->f0x91_8 | 4;
        a1->f0x284_64 = 0;
        v17 = (struct s_1400cc190_33 *)a1->f0x188_64;
        v17->f0x194_64 = 0;
        a1->f0x38f_8 = 0;
        v17->f0x344_64 = 0;
    }
    return;
}

void sub_1400cc450(struct s_1400cc450_0 *a1, struct s_1400cc450_1 *a2)
{
    uint64_t v1, v8, v15;
    uint8_t v2, v4, v13, v14;
    struct s_1400cc450_32 *v3;
    uint128_t v5, v6, v9, v12, v18, v20, v21, v23, v25, v27;
    struct s_144e40a00_0 *v7, *v19;
    float v10, v11, v22, v24, v26;
    struct s_1400cc450_33 *v16;
    uint32_t v17, v28;
    int32_t v29;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_1400cc760(a1->f0x38c_8, a2);
    a1->f0x38c_8 = v1;
    v2 = v1;
    if ((a2->f0x140_8 & 8) != 0) {
        *(uint128_t *)local_88 = *(uint128_t *)(((char *)((void *)a2)) + 192);
    } else {
        v3 = (struct s_1400cc450_32 *)a2->f0x10_64;
        if (v3 == NULL) {
            *(uint128_t *)local_88 = *(uint128_t *)(((char *)((void *)a2)) + 192);
        } else {
            sub_144f632d0(((struct s_14002fb50_0 *)(((char *)((void *)v3)) + 7536)), local_88);
            v2 = a1->f0x38c_8;
        }
    }
    v4 = v2 & 1;
    if (__builtin_expect(!!(v4 == 0 || a2->f0xe0_8 != 1), 1)) {
        v5 = *(uint128_t *)local_88;
        v6 = *(uint32_u *)&local_88[8];
    } else {
        v7 = (struct s_144e40a00_0 *)a2->f0x8_64;
        v8 = v7 != NULL ? (uint64_t)v7 + 1632 : (uint64_t)local_88;
        v5 = *(uint128_t *)v8;
        v6 = *(uint32_u *)(v8 + 8);
    }
    v9 = v_fmul32x4(v5, v5);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = atan2f(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32), v6);
    a2->f0x148_32 = v12;
    if (v4 != 0) {
        v13 = a2->f0x140_8;
    } else {
        v14 = a2->f0x140_8;
        v13 = v14;
        if (__builtin_expect(!!(as_f32((uint32_t)(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f && (a2->f0xf0_8 & 1) == 0), 0)) {
            a2->f0x140_8 = v14 | 0x40;
            goto L_b15;
        }
    }
    a2->f0x140_8 = v13 & 0xbf;
    if (__builtin_expect(!!(a1->f0x38c_8 == 1), 0)) {
    L_b15:
        v15 = a2->f0x10_64;
        if (v15 != 0) {
            v16 = (struct s_1400cc450_33 *)sub_144ecfea0(((void *)(v15)));
            local_78 = *(uint128_t *)v16;
            v17 = v16->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v17, 1,   &v18);
            local_8c = v18;
            v19 = (struct s_144e40a00_0 *)a2->f0x8_64;
            if (v19 != NULL) {
                sub_144e40a00(v19, &local_68);
                v20 = local_68;
                v21 = v_fmul32x4(v20, v20);
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 1.1920929e-7f), 1)) {
                    sub_1400df4f0(*(uint64_u *)(a2->f0x10_64 + 8), &local_8c);
                    v18 = local_8c;
                }
            }
            v22 = as_f32((uint32_t)v18) - as_f32((uint32_t)as_u128(atan2f(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v5, v5, 1, 1, 3, 3))));
            v23 = insert128(v18, as_u32(v22), 0, 32);
            v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v25 = fmodf(v24 + v22, 6.2831855f);
            v26 = as_f32((uint32_t)v25) - v24;
            v27 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32));
            a2->f0x141_8 = (a2->f0x141_8 & 0xfe) | (as_f32((uint32_t)(v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v22), v23, v27), v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.5707964f);
        }
    }
    if (a1->f0x38c_8 != 0 || (a2->f0x140_8 & 0x20) != 0) {
        v28 = *(uint32_u *)&g_14abbd814;
    } else {
        v29 = a1->f0x378_32;
        if (v29 <= 0) {
            return;
        }
        v28 = v29 - f32_to_i32_trunc(a2->f0xec_f32 * 1000.0f);
    }
    a1->f0x378_32 = v28;
    return;
}

int8_t sub_1400cc760(uint8_t a1, struct s_1400cc760_1 *a2)
{
    uint8_t v1;
    struct s_1400cc760_32 *v2;
    struct s_1400cc760_33 *v3;

    if (__builtin_expect(!!((a2->f0x140_8 & 8) == 0), 1)) {
        return 0;
    }
    v1 = 1;
    if ((a1 & 1) != 0) {
        return v1;
    }
    v2 = (struct s_1400cc760_32 *)a2->f0x18_64;
    if (v2 != NULL && (v2->f0xe59_8 & 2) != 0) {
        return v1;
    }
    v3 = (struct s_1400cc760_33 *)a2->f0x8_64;
    if (v3 != NULL && (v3->f0x236_8 & 4) != 0) {
        return v1;
    }
    return 0;
}

void sub_1400cc7a0(void *a1, struct s_1400cc7a0_1 *a2)
{
    struct s_1400cc7a0_32 *v1;
    float v2, v4;
    uint128_t v3, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_144f7ac60(a1); return;
    }
    v1 = (struct s_1400cc7a0_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_144f7ac60(a1); return;
    }
    if ((uint8_t)sub_144fc6390(((struct class_14653e240 *)(v1))) == 0) {
        sub_144f7ac60(a1); return;
    }
    v2 = v1->f0x648_f32;
    if (v2 != -1000000.0f && v1->f0x698_8 == 1) {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 1632);
    } else {
        v3 = 0;
    }
    v4 = v1->f0x6e8_f32;
    if (v4 != -1000000.0f && v1->f0x738_8 == 1) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0), 0)) {
            v3 = *(uint128_t *)(((char *)((void *)v1)) + 1792);
        } else {
            v5 = *(uint128_t *)(((char *)((void *)v1)) + 1632);
            local_48 = v3;
            local_38 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            local_58 = v5;
            sub_145180510(&local_28, &local_38, &local_48, &local_58);
            v3 = local_28;
        }
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0), 0)) {
        *(uint128_t *)a1 = v3;
        return;
    }
    sub_144f7ac60(a1); return;
}

void sub_1400cc8b0(struct s_1400cc8b0_0 *a1, uint128_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v17, v18, v24, v25;
    struct s_1400cc8b0_33 *v2;
    struct s_1400cc8b0_32 *v3;
    uint32_t v4, v6, v7, v8, v9, v19;
    bool v5;
    uint128_t v10;
    struct s_144f63330_0 *v11;
    uint8_t v12, v13, v16, v22, v23;
    uint8_t v14, v20;
    uint64_t v15, v21;
    uint32_t local_78;
    uint32_t local_70;

    v1 = as_f32(a5);
    v2 = (struct s_1400cc8b0_33 *)a7;
    v3 = (struct s_1400cc8b0_32 *)a6;
    if ((a1->f0x91_8 & 4) != 0) {
        v4 = a2;
        *(uint32_u *)a3 = v4;
        return;
    }
    v5 = a1->f0x60_8 == 1;
    if (v5) {
        v6 = 0x40400000;
    } else {
        v7 = a1->f0xa0_32;
        v8 = a1->f0x380_32;
        if ((int32_t)a1->f0x378_32 > 0) {
            v6 = 0x3f000000;
        } else {
            v6 = v7;
        }
        if (v8 == 2) {
            v6 = v7;
        }
    }
    v9 = v3->f0xec_32;
    if (a1->f0x38b_8 == 1) {
        v10 = *(uint32_u *)a3;
        local_78 = v9;
        local_70 = 0x3f800000;
        v11 = (struct s_144f63330_0 *)&g_14abbd610;
    } else {
        v12 = v3->f0x140_8;
        if ((v12 & 2) != 0) {
            v10 = *(uint32_u *)a3;
            local_78 = v9;
            local_70 = 0x3f800000;
            v11 = (struct s_144f63330_0 *)&g_14abbd61c;
        } else {
            v13 = v2->f0x110_8;
            if ((v13 & 4) != 0) {
                v10 = *(uint32_u *)a3;
                local_78 = v9;
                local_70 = 0x3f800000;
                v11 = (struct s_144f63330_0 *)&g_14abbd5f8;
            } else if ((v3->f0xe1_8 & 1) != 0 && (v3->f0x14c_8 & 1) != 0) {
                if (!(v3->f0xf4_f32 > *(float_u *)&g_14abbd808) && !(as_f32(v3->f0xfc_32 & 0x7fffffff) > *(float_u *)&g_14abbd80c)) {
                    v10 = *(uint32_u *)a3;
                    local_70 = v6;
                    local_78 = v9;
                    v11 = (struct s_144f63330_0 *)&g_14abbd640;
                } else {
                    v10 = *(uint32_u *)a3;
                    local_70 = v6;
                    local_78 = v9;
                    v11 = (struct s_144f63330_0 *)&g_14abbd634;
                }
            } else {
                if (__builtin_expect(!!(!(v1 > v2->f0x78_f32 - a1->f0x350_f32) && !(v1 > v2->f0xa8_f32 - a1->f0x354_f32)), 0)) {
                    v14 = v3->f0x120_8;
                    if ((v14 & 4) != 0) goto L_1400ccd2a;
                    if ((v14 & 1) != 0) {
                        v10 = *(uint32_u *)a3;
                        local_70 = v6;
                        local_78 = v9;
                        v11 = (struct s_144f63330_0 *)&g_14abbd64c;
                        goto L_b39;
                    }
                    if (__builtin_expect(!!((v12 & 8) != 0), 0)) {
                        v10 = *(uint32_u *)a3;
                        if ((v3->f0x14d_8 & 2) != 0) goto L_b84;
                        local_70 = v6;
                        local_78 = v9;
                        v11 = (struct s_144f63330_0 *)&g_14abbd6b8;
                        goto L_b39;
                    }
                    v15 = sub_1400ca280(v3);
                    v16 = v3->f0x14d_8;
                    if (__builtin_expect(!!((uint8_t)v15 != 0), 0)) {
                        v10 = *(uint32_u *)a3;
                        if ((v16 & 8) == 0) {
                            local_70 = v6;
                            local_78 = v9;
                            v11 = (struct s_144f63330_0 *)&g_14abbd724;
                            goto L_b39;
                        }
                    } else {
                        if ((v16 & 8) == 0 || (v13 & 0x10) == 0) {
                            if ((v3->f0x141_8 & 4) != 0) {
                                v10 = *(uint32_u *)a3;
                                local_70 = v6;
                                local_78 = v9;
                                v11 = (struct s_144f63330_0 *)&g_14abbd6f4;
                                goto L_b39;
                            }
                            v17 = *(float_u *)&g_14abbd80c;
                            if ((int8_t)v3->f0x14c_8 < 0) {
                                v18 = 0.03f;
                            } else {
                                v18 = v17;
                            }
                            if (!v5) {
                                v18 = v17;
                            }
                            if ((v14 & 0x20) != 0) {
                                v10 = *(uint32_u *)a3;
                                local_70 = v6;
                                local_78 = v9;
                                v11 = (struct s_144f63330_0 *)&g_14abbd5e0;
                                goto L_b39;
                            }
                            if (!(v3->f0xf4_f32 > *(float_u *)&g_14abbd808)) {
                                if (!(as_f32(v3->f0xfc_32 & 0x7fffffff) > v18) && a1->f0x38e_8 != 1) {
                                    if (v14 < 0) {
                                        v19 = 0x7fffffff;
                                        goto L_b37;
                                    }
                                    goto L_b38;
                                }
                            }
                            v10 = *(uint32_u *)a3;
                            local_70 = v6;
                            local_78 = v9;
                            v11 = (struct s_144f63330_0 *)&g_14abbd5c8;
                            goto L_b39;
                        }
                        v10 = *(uint32_u *)a3;
                    }
                    local_70 = v6;
                    local_78 = v9;
                    v11 = (struct s_144f63330_0 *)&g_14abbd73c;
                    goto L_b39;
                }
                v20 = v3->f0x120_8;
                if ((v20 & 4) == 0) {
                    if ((v20 & 1) != 0) {
                        v10 = *(uint32_u *)a3;
                        local_70 = v6;
                        local_78 = v9;
                        v11 = (struct s_144f63330_0 *)&g_14abbd658;
                        goto L_b39;
                    }
                    if (__builtin_expect(!!((v12 & 8) != 0), 0)) {
                        v10 = *(uint32_u *)a3;
                        if ((v3->f0x14d_8 & 2) != 0) goto L_b84;
                        local_70 = v6;
                        local_78 = v9;
                        v11 = (struct s_144f63330_0 *)&g_14abbd6c4;
                        goto L_b39;
                    }
                    v21 = sub_1400ca280(v3);
                    v22 = v3->f0x14d_8;
                    if ((uint8_t)v21 != 0) {
                        v10 = *(uint32_u *)a3;
                        if ((v22 & 8) == 0) {
                            local_70 = v6;
                            local_78 = v9;
                            v11 = (struct s_144f63330_0 *)&g_14abbd730;
                            goto L_b39;
                        }
                    } else {
                        if ((v22 & 8) == 0 || (v13 & 0x10) == 0) {
                            v23 = v3->f0x141_8;
                            if ((v23 & 4) != 0) {
                                v10 = *(uint32_u *)a3;
                                local_70 = v6;
                                local_78 = v9;
                                v11 = (struct s_144f63330_0 *)&g_14abbd700;
                                goto L_b39;
                            }
                            v24 = *(float_u *)&g_14abbd80c;
                            if ((int8_t)v3->f0x14c_8 < 0) {
                                v25 = 0.03f;
                            } else {
                                v25 = v24;
                            }
                            if (!v5) {
                                v25 = v24;
                            }
                            if (__builtin_expect(!!((v20 & 0x20) != 0), 1)) {
                                v10 = *(uint32_u *)a3;
                                local_70 = v6;
                                local_78 = v9;
                                v11 = (struct s_144f63330_0 *)&g_14abbd5ec;
                                goto L_b39;
                            }
                            if (__builtin_expect(!!(!(v3->f0xf4_f32 > *(float_u *)&g_14abbd808)), 0)) {
                                if (!(as_f32(v3->f0xfc_32 & 0x7fffffff) > v25)) {
                                    if (v20 > -1) goto L_b38;
                                    if ((v12 & 0x40) == 0 || (v23 & 1) == 0) {
                                        v19 = 0x7fffffff;
                                        goto L_b37;
                                    }
                                }
                            }
                            v10 = *(uint32_u *)a3;
                            local_70 = v6;
                            local_78 = v9;
                            v11 = (struct s_144f63330_0 *)&g_14abbd5d4;
                            goto L_b39;
                        }
                        v10 = *(uint32_u *)a3;
                    }
                    local_70 = v6;
                    local_78 = v9;
                    v11 = (struct s_144f63330_0 *)&g_14abbd748;
                    goto L_b39;
                L_b37:
                    if (as_f32(v3->f0x100_32 & v19) > 0.05f) {
                        v10 = *(uint32_u *)a3;
                        local_70 = v6;
                        local_78 = v9;
                        v11 = (struct s_144f63330_0 *)&g_14abbd664;
                        goto L_b39;
                    }
                L_b38:
                    v10 = *(uint32_u *)a3;
                    local_70 = v6;
                    local_78 = v9;
                    v11 = (struct s_144f63330_0 *)&g_14abbd604;
                    goto L_b39;
                L_b84:
                    local_70 = v6;
                    local_78 = v9;
                    v11 = (struct s_144f63330_0 *)&g_14abbd6d0;
                    goto L_b39;
                }
            L_1400ccd2a:
                v10 = *(uint32_u *)a3;
                local_70 = v6;
                local_78 = v9;
                v11 = (struct s_144f63330_0 *)&g_14abbd628;
            }
        }
    }
L_b39:
    v4 = (uint32_t)sub_144f63330(v11, v10, a2, a4, local_78, local_70);
    *(uint32_u *)a3 = v4;
    return;
}

void sub_1400ccec0(struct s_1400ccec0_0 *a1, struct s_1400ccec0_1 *a2, struct s_144f64b10_0 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25;
    float v22;
    uint128_t local_88;

    a2->f0x141_8 = a2->f0x141_8 & 0xfd;
    a2->f0x140_8 = a2->f0x140_8 & 0xef;
    v1 = sub_1400cd1f0(a2);
    a2->f0x140_8 = (a2->f0x140_8 & 0x77) | ((uint8_t)v1 << 3);
    a2->f0x144_32 = 0;
    if (a3 != NULL && a1->f0x38c_8 == 0) {
        sub_144daa460(a3, &local_88, a1->f0x178_32);
        v2 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_88);
        v3 = v_fmul32x4(v2, v2);
        v4 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v5 = v_fmuladd32x4(v2, v4, v_fmul32x4(v_shuffle32x4(v2, v2, 1, 0, 4, 4), v_shuffle32x4(v2, v2, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v6 = (uint32_t)v2;
        v7 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v5, v5)));
        v8 = rsqrtps(v7);
        v9 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v5, v5, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v10 = v_shuffle32x4(0, v9, 4, 1, 2, 3);
        v11 = v_select32x4(v10, v4, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v3, v_shuffle32x4(v3, v3, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7), 0, 5, 2, 3));
        v12 = v_select32x4(v10, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5);
        v13 = rcpps(v11);
        v14 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v12);
        v16 = rcpps(v15);
        v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v18 = v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15);
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v17 & ((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v18)));
        v22 = as_f32((uint32_t)v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v11, v14), v_select32x4(v_fcmp_olt32x4(0, v12), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(v_fcmp_olt32x4(v11, v14), v_fadd32x4(v21, v_select32x4(v_fcmp_olt32x4(v12, 0), 0xc0490fdb, 0x40490fdb)), v21)), v_select32x4(v9, 0x40000000, 0x3f800000)));
        v23 = (uint128_t)as_u32(v22 + -0.0001f);
        v24 = (uint128_t)as_u32(v22 + 0.0001f);
        v25 = v_fcmp_ole32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), 0);
        if (__builtin_expect(!!((~(v25 & v_fcmp_ole32x4(0, v_shuffle32x4(v24, v24, 0, 0, 0, 0))) & v_eq32x4(v25, v25)) != 0), 0)) {
            a2->f0x144_f32 = v22;
            a2->f0x140_8 = a2->f0x140_8 | 0x80;
        }
    }
    return;
}

int32_t sub_1400cd1f0(struct s_1400cd1f0_0 *a1)
{
    struct s_1400cd1f0_32 *v1;
    struct s_1400cd1f0_33 *v2;
    uint64_t v3;
    struct s_1400cd1f0_34 *v4;
    uint32_t v5;

    v1 = (struct s_1400cd1f0_32 *)a1->f0x18_64;
    if (v1 != NULL && (v1->f0xe59_8 & 2) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_1400cd1f0_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x1640_64;
        if (v3 != 0) {
            a1->f0x140_8 = (a1->f0x140_8 & 0xef) | (*(uint8_t *)(v3 + 86) << 4);
            return (v3 & 0xffffffffffffff00) | *(uint8_t *)(v3 + 82);
        }
    }
    v4 = (struct s_1400cd1f0_34 *)a1->f0x8_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x234_32;
    if (!((v5 >> 24) & 1)) {
        return (v5 >> 17) & 1;
    }
    v1 = (struct s_1400cd1f0_32 *)(uint64_t)v5;
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

void sub_1400cd260(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 6) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14674be78 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_1400cd280(struct class_146401e50 *a1, void *a2, struct s_14016dfc0_2 *a3, uint32_t a4)
{
    uint32_t v1, v8, v11, v14, v15, v17, v38;
    uint64_t v2, v4, v18, v19, v39;
    void *v3, *v6, *v9, *v16, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v34, *v35;
    uint32_t v5;
    struct s_1400cd280_33 *v7;
    struct s_1400cd280_34 *v10;
    struct s_1400cd280_35 *v12;
    struct s_1400cd280_36 *v13;
    struct s_1400cd280_32 *v36;
    struct s_144f63820_0 *v37;
    uint8_t local_d8[32];
    uint32_t local_b8;
    uint8_t local_b4[12];
    uint64_t local_a8;
    uint8_t local_a0[40];
    uint8_t local_68[8];
    uint8_t local_60[32];

    *(ptr_u *)&local_b4[4] = a2;
    *(uint64_u *)local_68 = 8;
    sub_1400c7e20(a1, ((struct s_14007bbe0_1 *)(local_68)), a4);
    v1 = *(uint32_u *)&local_68[4];
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = (uint64_t)local_d8 + ((uint64_t)v1 << 2) + 120;
    v3 = ((char *)((void *)a1)) + 296;
    v4 = (uint64_t)local_60;
    do {
        v5 = *(uint32_u *)v4;
        v6 = ((char *)(v3)) + ((int64_t)v5 << 3);
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v6))) != 0) goto continue_b3;
        sub_14016dd30(((struct s_14016dd30_0 *)(((uint64_t)(uint32_t)v5 << 5) + 0x14875f2a0)), ((struct s_14016dfc0_0 *)(local_a0)), a3, a3);
        sub_14016dc90(((struct s_140001140_32 *)(*(uint64_u *)&local_b4[4])), &local_a8, ((struct s_14016e410_3 *)(local_a0)));
        sub_140acbf50(v6, &local_a8);
        v7 = (struct s_1400cd280_33 *)local_a8;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
        sub_1400d7820(local_b4, (uint32_t)v5);
        sub_14016e200(v6, *(uint32_u *)local_b4);
        sub_1400cd5f0(&local_b8, (uint32_t)v5);
        sub_14016dc20(v6, local_b8);
        v9 = *(ptr_u *)&local_a0[32];
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            VCALL(v9, 0)(v9, 1);
        }
        v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_a0[24]));
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
        }
        v12 = ((struct s_1400cd280_35 *)(*(ptr_u *)&local_a0[16]));
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v13 = (struct s_1400cd280_36 *)v12->f0x18_64;
            v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 0)(v12, 1);
            }
            if (v13 != NULL) {
                v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                if (v15 == 1) {
                    VCALL(v13, 0)(v13, 1);
                }
            }
        }
        v16 = *(ptr_u *)&local_a0[8];
        v17 = *(uint32_u *)local_a0;
        if (v17 != 0) {
            v18 = ((uint64_t)v17 << 4) + ((uint64_t)v17 << 6);
            v19 = 0;
            do {
                v20 = ((char *)(v16)) + v19;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v20)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v20)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v20)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v20)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v20)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v20)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v20)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v20)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v20)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v20)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v20)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v20)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v20)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v20)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = ((char *)(v20)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v19 = v19 + 80;
            } while (v18 != v19);
            v16 = *(ptr_u *)&local_a0[8];
        }
        *(uint32_u *)&local_a0[4] = 0;
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
    continue_b3:
        v36 = (struct s_1400cd280_32 *)a1->f0x28_64;
        v37 = (struct s_144f63820_0 *)v36->f0x28_64;
        v38 = v36->f0xc_32;
        sub_144f63820(v37);
        v39 = sub_1450283f0(v6, v37, v38);
        v4 = v4 + 4;
    } while (v4 != v2);
    return v39;
}

void sub_1400cd5f0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 7) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14674be58 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_1400cd610(struct class_146401e50 *a1, struct s_1400cd610_1 *a2, struct s_1400cd610_2 *a3, struct s_1400cdc90_2 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1, v20;
    uint32_t v2, v21;
    struct s_144e40a00_0 *v3;
    void *v4, *v9, *v12, *v14;
    uint128_t v5, v6, v7;
    uint64_t v8, v10, v11, v13, v15, v17, v19;
    struct s_1400cd610_32 *v16, *v18;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d8[12];
    uint8_t local_c8[16];
    uint8_t local_b8[48];

    v1 = a7;
    v2 = a6;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = (struct s_144e40a00_0 *)a3->f0x8_64;
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v4 = (void *)a2->f0x0_64;
            local_108 = (uint64_t)a4;
            VTCALL(v4, 6)(a2, local_c8, 0);
            sub_14069e2c0(((struct s_14001cf40_32 *)(local_c8)), local_d8);
            v5 = *(uint32_u *)local_d8;
            v6 = *(uint32_u *)&local_d8[4];
            v7 = *(uint32_u *)&local_d8[8];
            VCALL(a2, 17)(a2, local_b8);
            a4 = (struct s_1400cdc90_2 *)local_108;
            local_e8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_b8[16], v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_b8)));
        } else {
            sub_144e40a00(v3, &local_e8);
        }
        *(uint128_t *)(((char *)((void *)a3)) + 272) = local_e8;
    }
    sub_1400d5be0(a1, a2, a3);
    sub_1400cd9b0(a1, a2, ((struct s_1400c8630_1 *)(a3)), v2, v1);
    v8 = a1->f0x188_64;
    v9 = ((char *)((void *)a1)) + 188;
    local_108 = (uint64_t)v9;
    sub_1400d43e0(a1, a2, a3, v8, ((uint64_t)(a4)), ((uint64_t)(((char *)((void *)a1)) + 172)), v2, 0);
    v10 = a5;
    sub_1400d1530(a1, a2, a3, a1->f0x198_64, v10, ((uint64_t)(v9)), v2, 0);
    v11 = a1->f0x188_64;
    v12 = ((char *)((void *)a4)) + 288;
    local_100 = (uint64_t)v12;
    sub_1400d43e0(a1, a2, a3, v11 + 432, ((uint64_t)(v12)), ((uint64_t)(((char *)((void *)a1)) + 180)), v2, 1);
    v13 = a1->f0x198_64;
    v14 = ((char *)((void *)a1)) + 204;
    v15 = v10 + 208;
    local_f8 = (uint64_t)v14;
    local_f0 = v15;
    sub_1400d1530(a1, a2, a3, v13 + 176, v15, ((uint64_t)(v14)), v2, 1);
    v16 = (struct s_1400cd610_32 *)a1->f0x188_64;
    v17 = sub_1400cdc90(a1, ((struct s_1400c8630_1 *)(a3)), a4, 0);
    v18 = (struct s_1400cd610_32 *)a1->f0x188_64;
    v16->f0x1a4_8 = (v16->f0x1a4_8 & 0xbf) | ((uint8_t)v17 << 6);
    v19 = sub_1400cdc90(a1, ((struct s_1400c8630_1 *)(a3)), ((struct s_1400cdc90_2 *)(v12)), 1);
    v20 = a7;
    v21 = a6;
    v18->f0x354_8 = (v18->f0x354_8 & 0xbf) | ((uint8_t)v19 << 6);
    sub_1400cdf90(a1, a2, ((struct s_1400c8630_1 *)(a3)), ((struct s_1400c7e20_32 *)(a1->f0x188_64)), ((uint64_t)(a4)), a1->f0xb0_8, 0, v21, v20);
    sub_1400cdaa0(a1, ((struct s_1400cdaa0_1 *)(a3)), ((struct s_1400c7c90_32 *)(a1->f0x198_64)), ((struct s_143406530_2 *)(a5)), local_108, 0, v21, v20);
    sub_1400cdf90(a1, a2, ((struct s_1400c8630_1 *)(a3)), ((struct s_1400c7e20_32 *)(a1->f0x188_64 + 432)), local_100, a1->f0xb8_8, 1, v21, v20);
    sub_1400cdaa0(a1, ((struct s_1400cdaa0_1 *)(a3)), ((struct s_1400c7c90_32 *)(a1->f0x198_64 + 176)), ((struct s_143406530_2 *)(local_f0)), local_f8, 1, v21, v20);
    return;
}

void sub_1400cd9b0(struct class_146401e50 *a1, void *a2, struct s_1400cd9b0_2 *a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1;
    uint8_t local_28;
    uint8_t local_20[12];

    if (__builtin_expect(!!(a1->f0x60_8 != 2), 1)) {
        return;
    }
    if ((a1->f0xa8_8 & 1) == 0) {
        if (__builtin_expect(!!(!(a1->f0x278_f32 > 0.0f)), 1)) {
            return;
        }
    }
    *(ptr_u *)local_20 = a2;
    *(uint32_u *)&local_20[8] = 0;
    if (__builtin_expect(!!(a4 != 1), 0)) {
        if (a4 != 2) {
            return;
        }
        if (a5 == 0) {
            sub_1400e6e50(a1, a3, ((struct s_1400d08e0_0 *)(local_20)), 1, 0);
            sub_1400e2e90(a1, a3);
            return;
        }
        if (a3->f0xec_f32 > 0.0f) {
            sub_1456a5640(a1, a3);
        }
        sub_1400e2e90(a1, a3);
        local_28 = 1;
        v1 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    } else {
        sub_1400e2e90(a1, a3);
        local_28 = 1;
        v1 = 0;
    }
    sub_1400e6e50(a1, a3, ((struct s_1400d08e0_0 *)(local_20)), v1, local_28);
    return;
}

void sub_1400cdaa0(struct class_146401e50 *a1, struct s_1400cdaa0_1 *a2, struct s_1400cdaa0_2 *a3, struct s_143406530_2 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    struct s_1400cdaa0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;
    uint8_t v6;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_78;
    uint8_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1400cdaa0_32 *)a5;
    if (__builtin_expect(!!((v1->f0xc_8 & 1) != 0 || a3->f0x90_f32 > 0.0f), 0)) {
        v2 = a7;
        v3 = a6;
        if (v2 == 1) {
            if (__builtin_expect(!!(a1->f0x380_32 == 0 && (a2->f0x140_8 & 8) != 0), 0)) {
                sub_143406a00(a1, ((struct s_1400c8630_1 *)(a2)), a4, a3, ((uint64_t)(v1)), v3, 0, 0);
            }
            sub_143406530(a1, ((struct s_1400c8630_1 *)(a2)), a4, ((struct s_1402af490_44 *)(a3)), v3);
            local_80 = v3;
            local_88 = (uint64_t)v1;
            local_70 = 1;
            local_78 = 0;
            sub_143406a00(a1, ((struct s_1400c8630_1 *)(a2)), a4, a3, local_88, local_80, local_78, local_70);
        } else if (v2 == 2) {
            if (a8 == 0) {
                sub_143406a00(a1, ((struct s_1400c8630_1 *)(a2)), a4, a3, ((uint64_t)(v1)), v3, 1, 0);
                sub_143406530(a1, ((struct s_1400c8630_1 *)(a2)), a4, ((struct s_1402af490_44 *)(a3)), v3);
            } else {
                if (a2->f0xec_f32 > 0.0f) {
                    sub_143406440(a1, ((struct s_1400c8b50_1 *)(a2)), a3, ((struct s_140005a50_0 *)(v1)), v3);
                }
                sub_143406530(a1, ((struct s_1400c8630_1 *)(a2)), a4, ((struct s_1402af490_44 *)(a3)), v3);
                local_80 = v3;
                local_88 = (uint64_t)v1;
                local_70 = 1;
                local_78 = 1;
                sub_143406a00(a1, ((struct s_1400c8630_1 *)(a2)), a4, a3, local_88, local_80, local_78, local_70);
            }
        }
    }
    v4 = ((char *)((void *)a3)) + 64;
    v5 = a2->f0xec_32;
    v6 = (a1->f0x91_8 & 4) >> 2;
    local_58 = *(uint128_t *)v4;
    local_68 = *(uint128_t *)(((char *)((void *)a4)) + 192);
    sub_144f63830(&local_48, &local_68, &local_58, v5, v6);
    *(uint128_t *)v4 = local_48;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = *(uint128_t *)(((char *)((void *)a4)) + 176);
    return;
}

int32_t sub_1400cdc90(struct class_146401e50 *a1, struct s_1400cdc90_1 *a2, struct s_1400cdc90_2 *a3, uint32_t a4)
{
    uint64_t rbp;
    uint8_t v1;
    uint8_t v2, v3, v4, v7, v17;
    struct s_1400cdc90_32 *v5;
    uint32_t v6, v12, v15;
    float v8, v20, v21, v22;
    void *v9, *v10;
    struct s_1400cdc90_33 *v11;
    uint32_t v13;
    struct s_1400cdc90_34 *v14;
    struct s_1400cdc90_35 *v16;
    bool v18;
    uint128_t v19;
    uint8_t local_f8[65];
    uint8_t local_a8[65];

    v1 = a1->f0x90_8;
    if ((v1 & 0x20) == 0) {
        v2 = a2->f0x14d_8;
        v3 = v2;
        if ((v1 & 0x40) == 0 || (v2 & 0x10) != 0) {
            a2->f0x14d_8 = v2 | 0x20;
        } else {
            if (v1 < 0) {
                a2->f0x14d_8 = v3 & 0xdf;
                return 0;
            }
            v4 = a2->f0x14c_8;
            a2->f0x14d_8 = (v2 & 0xcf) | ((v4 >> 2) & 0x20);
            if ((int8_t)v4 >= 0) {
                return 0;
            }
        }
        if (a2->f0xe0_8 == 3) {
            if ((a1->f0x91_8 & 1) != 0) {
                return 0;
            }
            return (rbp & 0xffffffffffffff00) | (uint8_t)((a3->f0x110_8 & 0x40) == 0);
        }
        v5 = (struct s_1400cdc90_32 *)a2->f0x20_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = v5->f0x10_32;
            if (__builtin_expect(!!(((uint8_t)v6 & 0x20) == 0 || v5->f0x898_64 == 0), 1)) {
                v7 = (v5->f0x8e8_64 != 0) & (uint8_t)(v6 >> 11);
            } else {
                v7 = 0;
            }
        } else {
            v7 = 1;
        }
        v8 = a2->f0xf4_f32;
        v9 = (void *)a1->f0x188_64;
        sub_144f65360(((struct s_144f65360_0 *)(local_f8)));
        v10 = ((char *)((void *)a1)) + 672;
        v11 = (struct s_1400cdc90_33 *)sub_144f63b60(v10, a4, 0);
        if (v11 != NULL && v11->f0x20_32 == 4 && v11->f0x1e_16 != 0) {
            sub_1400cb830(a1, v11, ((struct s_1400cb830_2 *)(local_f8)), a2, v7, 1, 0);
        }
        v12 = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)&local_f8[64] & 1) == 0) {
            return v12;
        }
        v13 = *(uint32_u *)local_f8;
        if (v13 >= 0) {
            v14 = (struct s_1400cdc90_34 *)sub_14540d1f0(*(uint32_u *)(v11->f0x0_64 + ((int64_t)v13 << 6) + 32));
            if (v14 != NULL && v14->f0x30_8 == 3) {
                if ((uint8_t)sub_1400e2e50(((struct s_140073f60_0 *)(v14->f0x20_64)), v14->f0x9c_32) != 0) {
                    return 0;
                }
            }
        }
        if ((a2->f0x120_8 & 0x20) != 0) {
            return v12;
        }
        v15 = 1 - a4;
        sub_144f65360(((struct s_144f65360_0 *)(local_a8)));
        v16 = (struct s_1400cdc90_35 *)sub_144f63b60(v10, v15, 0);
        if (v16 != NULL && v16->f0x20_32 == 4 && v16->f0x1e_16 != 0) {
            sub_1400cb830(a1, v16, ((struct s_1400cb830_2 *)(local_a8)), a2, v7, 1, 0);
        }
        if ((*(uint8_t *)&local_a8[64] & 1) == 0) {
            return 0;
        }
        v17 = *(uint8_t *)(((char *)(v9)) + (uint64_t)a4 * 432 + 420) & 0x40;
        if (__builtin_expect(!!(v17 >> 6 == (uint8_t)((*(uint32_u *)(((char *)(v9)) + (uint64_t)v15 * 432 + 420) >> 6) & 1)), 0)) {
            v18 = !(*(float_u *)&local_f8[24] >= *(float_u *)&local_a8[24]);
        } else {
            v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.001f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
            v20 = *(float_u *)&local_f8[24];
            v21 = *(float_u *)&local_a8[24];
            if (v17 != 0) {
                if (!(v20 >= v21)) {
                    return v12;
                }
                v22 = v21 + as_f32((uint32_t)v19);
            } else {
                if (v20 >= v21) {
                    return 0;
                }
                v22 = v21 - as_f32((uint32_t)v19);
            }
            v18 = !(v20 >= v22);
        }
        return (rbp & 0xffffffffffffff00) | (uint8_t)v18;
    }
    v3 = a2->f0x14d_8;
    a2->f0x14d_8 = v3 & 0xdf;
    return 0;
}

void sub_1400cdf90(struct class_146401e50 *a1, struct s_1400cdf90_1 *a2, struct s_1400cdf90_2 *a3, struct s_1400cdf90_3 *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v3, v9;
    struct s_1400cdf90_32 *v2;
    float v4, v5, v6, v7, v10;
    uint128_t v8, v11;
    void *v12;
    uint8_t v13;
    uint8_t local_98[8];
    uint8_t local_90[4];
    uint8_t local_88;
    uint128_t local_78;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a7;
    v2 = (struct s_1400cdf90_32 *)a5;
    if (__builtin_expect(!!((a6 & 1) == 0), 1)) {
        if (!(a4->f0x174_f32 > 0.0f)) goto L_b6;
    }
    v3 = a8;
    if (__builtin_expect(!!(v3 != 1), 0)) {
        if (v3 == 2) {
            if (a9 == 0) {
                sub_1400cf990(a1, a3, v2, a4, v1, 1, 0);
                sub_1400dbe70(a1, a3, v2, a4, v1);
            } else {
                if (a3->f0xec_f32 > 0.0f) {
                    sub_1400cedf0(a1, a3, v2->f0x110_8, a4, v1);
                }
                sub_1400dbe70(a1, a3, v2, a4, v1);
                *(uint32_u *)local_98 = v1;
                local_88 = 1;
                *(uint8_t *)local_90 = 1;
                sub_1400cf990(a1, a3, v2, a4, *(uint64_u *)local_98, *(uint32_u *)local_90, local_88);
            }
        }
    } else {
        if (__builtin_expect(!!(a1->f0x380_32 == 0 && (a3->f0x140_8 & 8) != 0), 0)) {
            sub_1400cf990(a1, a3, v2, a4, v1, 0, 0);
        }
        sub_1400ce3c0(a1, a3, v2, a4, v1);
        sub_1400ce2c0(((void *)(a1->f0x188_64)), a2, a3->f0x140_8, a3->f0x141_8, ((uint64_t)(a4)), v1);
        *(uint32_u *)local_98 = v1;
        local_88 = 1;
        *(uint8_t *)local_90 = 0;
        sub_1400cf990(a1, a3, v2, a4, *(uint64_u *)local_98, *(uint32_u *)local_90, local_88);
    }
L_b6:
    if ((a1->f0x90_8 & 0x10) != 0) {
        if (__builtin_expect(!!((a3->f0x140_8 & 0x48) == 64 && (a3->f0x141_8 & 4) == 0), 0)) {
            if ((uint8_t)sub_1400ca280(a3) == 0) {
                VCALL(a2, 12)(a2, &local_78, *(uint32_u *)(g_146401594 + ((uint64_t)v1 << 2)));
                sub_1400e24b0(a2, ((struct s_1400e24b0_1 *)(v2)), ((struct s_1400e24b0_2 *)(&local_78)));
            }
        }
    }
    v4 = a3->f0xec_f32;
    v6 = v4 * 1.3333334f;
    v5 = a1->f0x368_f32;
    if ((a3->f0x141_8 & 8) != 0) {
        v7 = v5 + v6;
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32));
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v8)), v8, u128(0x3f8000003f800000, 0x3f8000003f800000));
    } else {
        v10 = v5 - v6;
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < -1.0f), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32));
        v9 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), 0xbf800000, v11);
    }
    a1->f0x368_32 = v9;
    v12 = ((char *)((void *)a4)) + 192;
    v13 = (a1->f0x91_8 & 4) >> 2;
    local_48 = *(uint128_t *)v12;
    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 256);
    sub_144f63830(&local_78, &local_58, &local_48, v4, v13);
    *(uint128_t *)v12 = local_78;
    *(uint128_t *)(((char *)((void *)a4)) + 176) = *(uint128_t *)(((char *)((void *)v2)) + 240);
    a4->f0x1a4_8 = (a4->f0x1a4_8 & 0x7f) | ((v2->f0x110_8 << 3) & 0x80);
    return;
}

void sub_1400ce2c0(void *a1, struct s_1400e7500_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    v1 = a6;
    v2 = a5 + 368;
    v3 = *(uint32_u *)v2;
    v4 = ((uint8_t)(a3 << 4) >> 7) & a4;
    *(uint32_u *)v2 = v4;
    if (((v3 == 2) | (v3 == v4)) == 0) {
        sub_1400e7500(a1, a2, v1); return;
    }
    return;
}

void sub_1400ce300(struct s_1400ce300_0 *a1, struct s_1400ce300_1 *a2)
{
    uint16_t v1;
    void *v2, *v4, *v7, *v9, *v11;
    uint64_t v3, v5;
    uint32_t v6, v8;
    uint128_t v10;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x20_32 != 4) {
        return;
    }
    v1 = a1->f0x1e_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint32_t)v1 << 6;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v5 = 0;
    v6 = 0x7f7fffff;
    do {
        v7 = ((char *)(v2)) + v5;
        v8 = *(uint32_u *)(((char *)(v7)) + 32);
        v9 = ((char *)(v4)) + ((uint32_t)(uint16_t)v8 << 4);
        if (*(uint16_u *)(((char *)(v9)) + 8) == (uint16_t)(v8 >> 16) && *(uint64_u *)v9 != 0 && -0.174f > *(float_u *)(((char *)(v7)) + 56)) {
            v6 = as_u32(f32_min_x86(as_f32(v6), *(float_u *)(((char *)(v7)) + 8)));
        }
        v5 = v5 + 64;
    } while (v3 != v5);
    if (as_f32(v6) != 3.4028235e38f) {
        v10 = v6;
        v11 = ((char *)((void *)a2)) + 304;
        *(uint128_t *)v11 = v_shuffle32x4(*(uint128_t *)v11, v_shuffle32x4(v10, v10, 0, 0, 0, 0), 0, 1, 6, 3);
        a2->f0x140_8 = a2->f0x140_8 | 2;
    }
    return;
}

void sub_1400ce3c0(struct class_146401e50 *a1, struct s_1400ce3c0_1 *a2, struct s_1400ce820_1 *a3, struct s_1400ce3c0_3 *a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v13, v33, v36, v43;
    struct s_1400ce3c0_32 *v2;
    struct class_146401e50 *v5;
    uint8_t v6, v45, v46;
    uint32_t v7, v9;
    void *v8, *v11, *v39, *v42;
    struct s_1400ce3c0_33 *v10;
    struct s_1400ce3c0_34 *v12;
    uint64_t v14, v16;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v38,
        v40, v41;
    struct s_1400ce3c0_35 *v34, *v35;
    float v37;
    struct s_1400ce3c0_36 *v44;
    uint64_t local_168;
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_e8[48];
    uint8_t local_a8[64];

    v1 = a5;
    v2 = (struct s_1400ce3c0_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) {
            v4 = 0;
            goto L_b5;
        }
        if ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0) {
            v4 = 0;
            goto L_b5;
        }
        v5 = (struct class_146401e50 *)(uint64_t)v3;
    } else {
        v5 = a1;
    }
    v4 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if (a2->f0x0_64 != 0) {
        v6 = a2->f0xe1_8;
        if ((v6 & 2) != 0) {
            if (__builtin_expect(!!((v6 & 8) != 0), 0)) {
                v4 = 0;
            } else {
                v4 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((v6 & 0x10) == 0);
            }
        }
    }
L_b5:
    local_15c = v4;
    sub_144f65360(((struct s_144f65360_0 *)(local_138)));
    v7 = a4->f0x170_32;
    v8 = ((char *)((void *)a1)) + 672;
    local_168 = (uint64_t)v8;
    v9 = v7 != 2 ? v7 : 0;
    v10 = (struct s_1400ce3c0_33 *)sub_144f63b60(v8, v1, 0);
    v11 = ((char *)((void *)a3)) + ((uint64_t)(uint32_t)v9 << 4);
    v12 = ((struct s_14001bfc0_32 *)(*(ptr_u *)(((char *)(v11)) + 8)));
    v13 = *(uint32_u *)(((char *)(v11)) + 16);
    v14 = (int64_t)v9 * 48 + (uint64_t)a4;
    if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)))) {
        v15 = 0;
    } else {
        v16 = VCALL(v12, 30)(v12, v13, 0);
        VCALL(v12, 33)(v12, (uint32_t)v16, local_e8);
        v15 = *(uint128_t *)&local_e8[16];
    }
    VCALL(v12, 17)(v12, local_e8);
    v17 = *(uint128_t *)&local_e8[16];
    v18 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v17, v_shuffle32x4(v17, *(uint128_u *)&local_e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15);
    VCALL(v12, 17)(v12, local_a8);
    v19 = *(uint128_t *)&local_a8[48];
    v20 = (uint32_t)v18;
    v21 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_a8, v19)));
    v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v23 = v_shuffle32x4(v21, v19, 0, 1, 2, 7);
    v24 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v23));
    v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
    v26 = *(uint128_t *)v14;
    v27 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v19), 0, 1, 2, 7);
    local_148 = v_sub16x8(v26, v27);
    v28 = v_shuffle32x4(v_fsub32x4(v26, v27), local_148, 0, 1, 2, 7);
    if (v10 != NULL) {
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
        v31 = v_fmul32x4(v30, v30);
        v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if (__builtin_expect(!!((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3de38e3a3de38e3a, 0x3de38e3a3de38e3a), v_shuffle32x4(v32, v32, 0, 0, 0, 0))) != 0 && v10->f0x20_32 == 4 && v10->f0x1e_16 != 0), 1)) {
            sub_1400cb830(a1, v10, ((struct s_1400cb830_2 *)(local_138)), a2, (uint8_t)local_15c, 1, (a4->f0x1a4_8 & 0x40) >> 6);
            v33 = *(uint32_u *)local_138;
            if (v33 == -1) goto L_b34;
            v34 = (struct s_1400ce3c0_35 *)sub_14540d1f0(*(uint32_u *)(v10->f0x0_64 + ((uint64_t)v33 << 6) + 32));
            if (__builtin_expect(!!(v34 != NULL), 0)) {
                v35 = ((uint32_t)28 >> (v34->f0x30_32 & 0x1f)) & 1 ? v34 : NULL;
            } else {
                v35 = NULL;
            }
            sub_1400ce820(a2, a3, ((struct s_1400ce820_2 *)(v35)));
        }
    }
    if (*(uint32_u *)local_138 != -1) {
        a4->f0x1a4_8 = a4->f0x1a4_8 | 2;
        v36 = a5;
        if (a1->f0x380_32 != 0) {
            if ((*(uint8_t *)(((char *)((void *)a1)) + ((uint64_t)v36 << 3) + 176) & 1) == 0) goto L_1400ce69c;
            v37 = a4->f0x174_f32;
            if (v37 != 0.0f) goto L_1400ce69c;
        }
        v38 = *(uint32_u *)&local_138[24];
        v39 = ((char *)((void *)a4)) + 176;
        v40 = *(uint128_t *)v39;
        local_158 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        *(uint128_t *)v39 = v_shuffle32x4(v40, local_158, 0, 1, 6, 3);
    L_1400ce69c:
        if (__builtin_expect(!!((a2->f0x140_8 & 8) != 0), 0)) {
            sub_1400e58e0(a1, a2, a3, ((struct s_1400e0280_47 *)(local_138)), v36);
            a4->f0x1a4_8 = a4->f0x1a4_8 & 0xef;
        } else {
            sub_1400cefc0(a2, a3, a4, local_138);
        }
        v41 = *(uint128_u *)&local_138[48];
        v42 = (void *)local_168;
        *(uint128_t *)(((char *)((void *)a4)) + 160) = v_shuffle32x4(v41, v41, 2, 3, 0, 1);
        v43 = v36;
        goto L_b23;
    }
L_b34:
    if (__builtin_expect(!!(a1->f0x380_32 != 0), 1)) {
        a4->f0x1a4_8 = a4->f0x1a4_8 & 0xed;
        v43 = a5;
        v42 = (void *)local_168;
    } else {
        a4->f0x1a4_8 = (a4->f0x1a4_8 & 0xed) | ((a2->f0x14d_8 >> 1) & 2);
        v43 = a5;
        v42 = (void *)local_168;
    }
L_b23:
    v44 = (struct s_1400ce3c0_36 *)sub_144f63b60(v42, v43, 0);
    if (__builtin_expect(!!(v44 == NULL || v44->f0x20_32 != 4), 0)) {
        return;
    }
    v45 = a4->f0x1a4_8;
    if (__builtin_expect(!!((v45 & 0xa) == 0), 0)) {
        v46 = (v44->f0x1e_16 == 0) << 2;
    } else {
        v46 = 0;
    }
    a4->f0x1a4_8 = (v45 & 0xfb) | v46;
    return;
}

void sub_1400ce820(void *a1, struct s_1400ce820_1 *a2, struct s_1400ce820_2 *a3)
{
    uint8_t v1, v2, v3, v8, v9, v14;
    void *v4, *v18;
    uint32_t v5;
    struct s_1400ce820_33 *v6;
    struct s_1400ce820_32 *v7;
    struct s_144e40a00_0 *v10;
    uint128_t v11, v12, v13, v15, v16, v17;
    uint64_t v19;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    v1 = *(uint8_t *)(((char *)(a1)) + 224) != 3;
    v2 = a2->f0x110_8 | 1;
    v3 = (v2 & 0xfd) | ((a3->f0x30_8 == 4) << 1);
    a2->f0x110_8 = v2;
    a2->f0x110_8 = (v3 & 0xef) | ((a3->f0x30_8 == 3) << 4);
    a2->f0x110_8 = v3;
    v4 = ((char *)(a1)) + 321;
    *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xef) | (((a3->f0x30_8 == 3) & v1) << 4);
    v5 = a3->f0x9c_32;
    if (__builtin_expect(!!(a3->f0x30_8 == 3), 0)) {
        v6 = (struct s_1400ce820_33 *)sub_1450f21c0(v5);
        if (v6 != NULL) {
            if ((((uint8_t)sub_144ead4e0(v6->f0x8_64, ((void *)(v6->f0x28_64))) ^ 1) | v1) != 1) {
                return;
            }
        }
    }
    v7 = (struct s_1400ce820_32 *)sub_144dd1230(v5);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 0;
    } else {
        v9 = v7->f0x10_8;
        if (__builtin_expect(!!((v9 & 1) != 0), 0)) {
            v8 = 4;
        } else {
            v8 = (v9 << 1) & 4;
        }
    }
    a2->f0x110_8 = a2->f0x110_8 | v8;
    v10 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
    if (v10 != NULL) {
        sub_144e40a00(v10, &local_48);
        v11 = local_48;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0001f) {
            v14 = 4;
        } else {
            sub_144fe4920(v10, &local_58);
            v15 = local_58;
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v14 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.0001f) << 2;
        }
        a2->f0x110_8 = a2->f0x110_8 | v14;
    }
    v18 = (void *)a3->f0x20_64;
    if (v18 != NULL) {
        v19 = sub_140c416c0(v18);
        a2->f0x110_8 = (a2->f0x110_8 & 0xf7) | ((uint8_t)v19 << 3);
    }
    return;
}

void sub_1400cea00(struct s_1400cea00_0 *a1, struct s_1400cea00_1 *a2)
{
    void *v1, *v41;
    uint64_t v2, v6, v9, v13, v37, v40, v42;
    uint128_t v3, v8, v12, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v28, v29, v30, v31,
        v32, v33, v34, v43, v44, v45, v46;
    struct s_1400cea00_34 *v4;
    uint32_t v5, v10, v39;
    struct s_1400cea00_36 *v7, *v11;
    float v20, v26, v27, v35, v36, v47;
    struct s_1400cea00_38 *v38;
    uint32_t local_13c;
    uint8_t local_138[28];
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];

    local_13c = 0xffffffff;
    if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(a2->f0x18_64)), 0x1e00df18, &local_13c) == 0) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 16;
    v2 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 4);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_138))->ctor_2(a2, (uint8_t)v2, 0);
    *(ptr_u *)local_138 = (void *)&g_14669fee0;
    v3 = sub_140bda800(*(uint32_u *)(a2->f0x20_64 + 28));
    ((int32_t (*)(FD_ANYARGS))sub_145281cc0)(v1, a1->f0x168_32, local_d8, 0);
    v4 = ((struct s_1400cea00_34 *)(*(ptr_u *)(*(uint64_u *)&local_138[8] + 0x3b30)));
    v5 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_138))) << 2));
    v6 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v4->f0x10_64 + 128))), v5);
    v7 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_138[8]));
    if ((uint32_t)v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
        v8 = 0;
    } else {
        v9 = VCALL(v7, 30)(v7, (uint32_t)v6);
        VCALL(v7, 33)(v7, (uint32_t)v9, local_118);
        v7 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_138[8]));
        v8 = *(uint128_t *)&local_118[16];
    }
    v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_138[24] << 2)));
    v11 = v10 != -1 ? v7 : NULL;
    if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
        v12 = 0;
    } else {
        v13 = VCALL(v11, 30)(v11, v10);
        VCALL(v11, 33)(v11, (uint32_t)v13, local_118);
        v12 = *(uint128_t *)&local_118[16];
    }
    sub_144db6f00(((struct class_146696f80 *)(v1)), local_118, local_13c);
    v14 = *(uint128_t *)&local_d8[32];
    v15 = *(uint128_t *)local_118;
    v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v15, v8), v14), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = 1.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v21 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) * v20);
    v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v21);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    v28 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v15, v12), v14), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) * v20);
    v31 = v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v21);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    a1->f0x350_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26)) * as_f32((uint32_t)v3);
    v35 = as_f32(rsqrtss((uint32_t)v34));
    v36 = f32_fma(f32_fma(-0.5f, v35 * v35 * as_f32((uint32_t)v34), 0.5f), v35, v35);
    a1->f0x354_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v34)), 0, 32) & insert128(v34, as_u32(v36 * as_f32((uint32_t)v34)), 0, 32))) * as_f32((uint32_t)v3);
    v37 = VCALL(a2, 30)(a2, 0, insert128(v34, as_u32(v36), 0, 32), insert128(0x3f800000, as_u32(v20), 0, 32));
    sub_144e1ecd0(((struct class_146699e40 *)(a2->f0x18_64)), &local_e8, (uint32_t)v37);
    v38 = ((struct s_1400cea00_38 *)(*(ptr_u *)(*(uint64_u *)&local_138[8] + 0x3b30)));
    v39 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_138, 1))(local_138, &local_e8)   << 2));
    v40 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v38->f0x10_64 + 128))), v39);
    v41 = *(ptr_u *)&local_138[8];
    v42 = VCALL(v41, 30)(v41, (uint32_t)v40);
    sub_144e1ecd0(((struct class_146699e40 *)(a2->f0x18_64)), &local_f8, (uint32_t)v42);
    v43 = v_fsub32x4(local_e8, local_f8);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = as_f32(rsqrtss((uint32_t)v46));
    a1->f0x360_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v46)), 0, 32) & insert128(v46, as_u32(f32_fma(f32_fma(-0.5f, v47 * v47 * as_f32((uint32_t)v46), 0.5f), v47, v47) * as_f32((uint32_t)v46)), 0, 32))) * as_f32((uint32_t)v3);
    return;
}

void sub_1400cedf0(struct class_146401e50 *a1, struct s_1400cedf0_1 *a2, uint8_t a3, struct s_1400dd220_2 *a4, uint32_t a5)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    void *v10;
    uint64_t v11, v12;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a5;
    v2 = sub_144f63fd0(a1->f0x94_32);
    v3 = v_shuffle32x4(v2, v2, -1, -1, 4, -1);
    v4 = sub_1400d04b0(a1->f0x98_32, a2);
    v5 = insert128(v4, as_u32(as_f32((uint32_t)v4) - a2->f0xe8_f32), 0, 32);
    v6 = v_shuffle32x4(v5, v5, -1, -1, 4, -1);
    ((void (*)(FD_ANYARGS))sub_1400d01e0)(a2, a3,   &v7);
    v8 = (uint32_t)v7;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    if (__builtin_expect(!!((a1->f0x91_8 & 4) != 0), 0)) {
        sub_144f64050(((char *)((void *)a1)) + 672, v1);
    }
    v10 = ((char *)((void *)a1)) + 672;
    local_88 = v9;
    local_98 = v3;
    local_a8 = v6;
    sub_1400d2070(a1, ((struct s_1400c8b50_1 *)(a2)), a4, ((struct s_1400cb5a0_34 *)(sub_144f63b60(v10, v1, 0))), ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), ((uint64_t)(&local_88)));
    local_88 = v9;
    local_98 = v3;
    local_a8 = v6;
    ((void (*)(FD_ANYARGS))sub_1400d2070)(a1, a2, ((char *)((void *)a4)) + 48, sub_144f63b60(v10, v1, 1), &local_a8, &local_98, &local_88,   &v11);
    if (__builtin_expect(!!((a2->f0x141_8 & 4) != 0), 0)) {
        v12 = (v11 & 0xffffffffffffff00) | 1;
    } else {
        v12 = sub_1400ca280(a2);
    }
    local_b8 = v9;
    local_d8 = v3;
    local_c8 = v6;
    sub_1400dd220(a1, a2, a4, &local_d8, ((uint64_t)(&local_c8)), ((uint64_t)(&local_b8)), v1, (uint8_t)v12);
    return;
}

void sub_1400cefc0(void *a1, struct s_1400cefc0_1 *a2, struct s_1400cefc0_2 *a3, void *a4)
{
    uint64_t rax;
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v24, v27, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v41, v42, v44, v45, v46, v47, v48, v49, v50;
    void *v2, *v16, *v43;
    uint64_t v13, v22, v28;
    uint8_t v14, v17, v18, v19, v21, v23;
    bool v15;
    uint32_t v20, v26;
    struct s_1400cefc0_32 *v25;
    float v40;
    uint8_t local_138[80];
    uint8_t local_e8[48];
    uint8_t local_a8[64];

    *(uint128_t *)local_138 = *(uint128_t *)(((char *)(a4)) + 32);
    v1 = *(uint128_t *)local_138;
    if (__builtin_expect(!!(0.0f > *(float_u *)&local_138[8]), 0)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)local_138 = v1;
    }
    v2 = ((char *)(a1)) + 288;
    v3 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v7 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
    v8 = rsqrtps(v7);
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
    v10 = v_fmul32x4(v5, v5);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v10), v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v12 = v_select32x4(v5, v_fmuladd32x4(v_fneg32x4(v11), v9, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v11, v9));
    if ((*(uint8_t *)v2 & 0x20) != 0 && (*(uint8_t *)(((char *)(a1)) + 320) & 0x40) != 0) {
        v13 = 0;
    } else if ((*(uint8_t *)(((char *)(a1)) + 240) & 1) != 0 && (a2->f0x110_8 & 2) == 0) {
        v13 = 0;
    } else {
        v14 = *(uint8_t *)(((char *)(a1)) + 332);
        if ((((v14 >> 2) | ~v14) & 1) != 0) {
            v15 = as_f32((uint32_t)v12) >= 0.6632251f;
            if (__builtin_expect(!!((uint8_t)((a3->f0x1a4_8 & 0x10) == 0 ? (uint32_t)v15 : (uint32_t)(as_f32((uint32_t)v12) >= 0.55850536f)) == 0), 1)) {
                v16 = ((char *)((void *)a3)) + 420;
                goto L_b5;
            }
            v16 = ((char *)((void *)a3)) + 420;
            a2->f0x110_8 = a2->f0x110_8 | 0x20;
            v17 = *(uint8_t *)v16 | 0x10;
            goto L_b13;
        }
        v13 = (rax & 0xffffffffffffff00) | ((v14 & 8) >> 3);
    }
    v18 = (a3->f0x1a4_8 & 0x10) >> 4;
    if (__builtin_expect(!!((!(as_f32((uint32_t)v12) >= 0.6632251f) | v18) == 0), 0)) {
        if ((uint8_t)v13 == 0) {
            v16 = ((char *)((void *)a3)) + 420;
            goto L_b6;
        }
        v16 = ((char *)((void *)a3)) + 420;
        a2->f0x110_8 = a2->f0x110_8 | 0x20;
        v17 = *(uint8_t *)v16 | 0x10;
        goto L_b13;
    }
    if (__builtin_expect(!!((uint8_t)v13 == 0), 1)) {
        v16 = ((char *)((void *)a3)) + 420;
    } else {
        v19 = as_f32((uint32_t)v12) >= 0.55850536f;
        if (__builtin_expect(!!((v19 & v18) != 0), 1)) {
            v16 = ((char *)((void *)a3)) + 420;
            a2->f0x110_8 = a2->f0x110_8 | 0x20;
            v17 = *(uint8_t *)v16 | 0x10;
            goto L_b13;
        }
        v16 = ((char *)((void *)a3)) + 420;
    L_b5:
        if ((a2->f0x110_8 & 2) != 0) {
            v17 = *(uint8_t *)v16 | 0x10;
            a2->f0x110_8 = a2->f0x110_8 | 0x20;
            goto L_b13;
        }
    }
L_b6:
    v20 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    v21 = ~(uint8_t)v20;
    if ((v21 & 7) == 0) {
        v17 = *(uint8_t *)v16 & 0xef;
    } else {
        ((void (*)(FD_ANYARGS))sub_144f63b80)(local_138, 0,   &v22);
        *(uint128_t *)(((char *)((void *)a2)) + 256) = *(uint128_t *)local_138;
        v23 = *(uint8_t *)(((char *)(a1)) + 332);
        if ((v23 & 0xc) != 0) {
            a2->f0x110_8 = a2->f0x110_8 | 0x20;
        } else if ((v23 & 1) == 0) {
            a2->f0x110_8 = a2->f0x110_8 | 0x20;
        } else if (0.085f > a2->f0x44_f32) {
            a2->f0x110_8 = a2->f0x110_8 | 0x20;
        }
        if (__builtin_expect(!!((*(uint8_t *)v2 & 1) != 0), 0)) {
            a2->f0x110_8 = a2->f0x110_8 & 0xdf;
            v17 = *(uint8_t *)v16 & 0xef;
        } else {
            v17 = *(uint8_t *)v16 & 0xef;
        }
    }
L_b13:
    *(uint8_t *)v16 = v17;
    v24 = *(uint128_t *)(((char *)(a4)) + 16);
    v25 = (struct s_1400cefc0_32 *)a2->f0x8_64;
    v26 = a2->f0x10_32;
    if (v26 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v25->f0x8_64)))) {
        v27 = 0;
    } else {
        v28 = VCALL(v25, 30)(v25, v26);
        VCALL(v25, 33)(v25, (uint32_t)v28, local_e8);
        v27 = *(uint128_t *)&local_e8[16];
    }
    VCALL(v25, 17)(v25, local_e8);
    v29 = *(uint128_t *)&local_e8[16];
    v30 = v_fmul32x4(v27, v_fadd32x4(v_shuffle32x4(v29, v_shuffle32x4(v29, *(uint128_u *)&local_e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    VCALL(v25, 17)(v25, local_a8);
    v31 = *(uint128_t *)&local_a8[48];
    v32 = (uint32_t)v30;
    v33 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_a8, v31)));
    *(uint128_t *)&local_138[64] = 0;
    v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v35 = v_shuffle32x4(v33, v31, 0, 1, 2, 7);
    v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34), v35));
    v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
    v38 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v31), 0, 1, 2, 7), *(uint128_u *)&local_138[64], 0, 1, 6, 3);
    *(uint128_t *)&local_138[48] = v_sub16x8(v24, v38);
    v39 = v_shuffle32x4(v_fsub32x4(v24, v38), *(uint128_u *)&local_138[48], 0, 1, 2, 7);
    v40 = a2->f0x108_f32;
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v42 = *(uint128_t *)(((char *)((void *)a2)) + 256);
    v43 = ((char *)((void *)a2)) + 240;
    v44 = *(uint128_t *)v43;
    v45 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v39), v42), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    *(uint128_t *)&local_138[32] = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v47 = v_shuffle32x4(v44, *(uint128_u *)&local_138[32], 0, 1, 6, 3);
    *(uint128_t *)v43 = v47;
    if (v40 != 0.0f) {
        v48 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
        v49 = rcpps(v48);
        v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v_shuffle32x4(v47, v47, 2, 2, 6, 6));
    } else {
        v50 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
    }
    *(uint128_t *)&local_138[16] = v50;
    *(uint128_t *)v43 = v_shuffle32x4(v47, *(uint128_u *)&local_138[16], 0, 1, 6, 3);
    return;
}

void sub_1400cf4b0(struct class_146401e50 *a1, struct s_1400cf4b0_1 *a2)
{
    void *v1, *v7, *v9, *v13, *v18, *v20, *v29;
    uint8_t v2, v6;
    struct s_1400cf4b0_33 *v3;
    uint32_t v4;
    struct s_1400cf4b0_34 *v5;
    struct s_1400cf4b0_35 *v8;
    int32_t v10;
    uint128_t v11, v12, v14, v15, v16, v19, v21, v22, v23, v25, v26, v27, v28, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    struct s_1400cf4b0_36 *v17;
    struct s_1400cf4b0_37 *v24;
    uint32_t local_134;
    uint8_t local_130[8];
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)(a2->f0x3b30_64 + 16);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3b60 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(a1->f0x2f8_64 + 156);
    v5 = (struct s_1400cf4b0_34 *)sub_1450f21c0(v4);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
    } else if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) != 0) {
        v6 = 1;
    } else {
        v6 = (int32_t)(v5->f0x4ac_32 << 28) > 805306368;
    }
    if ((uint8_t)sub_144eb1320(v4) != 0) {
        return;
    }
    if ((v6 | (uint8_t)sub_144e71070(v4)) != 0) {
        return;
    }
    v7 = ((char *)((void *)a2)) + 16;
    sub_1400cf970(&local_134, 0);
    v8 = (struct s_1400cf4b0_35 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v3->f0x20_64)), local_134);
    if (v8 != NULL) {
        v9 = (void *)a1->f0x188_64;
        if ((*(uint8_t *)(((char *)(v9)) + 420) & 2) == 0) {
            v10 = 0;
            v11 = 0;
        } else {
            sub_144e3ba40(v8->f0x8_64, local_130);
            sub_1402a2b00(((struct class_146696f80 *)(v7)), local_d8, a1->f0x170_32);
            v12 = *(uint128_t *)(((char *)(v9)) + 176);
            v13 = ((char *)(v9)) + 192;
            v14 = *(uint128_t *)v13;
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_e8 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v12);
            local_a8 = u128(0x3f800000, 0x0);
            local_98 = v14;
            sub_140bb07b0(((struct s_14001b020_1 *)(local_128)), ((struct s_140014c20_0 *)(&local_e8)), &local_98, local_d8, ((uint64_t)(&local_a8)));
            v16 = *(uint32_u *)&local_128[8];
            local_f8 = *(uint128_t *)v13;
            local_108 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            sub_1400df830(local_130, &local_108, &local_f8);
            v10 = 1;
            v11 = *(uint128_t *)v13;
        }
    } else {
        v10 = 0;
        v11 = 0;
    }
    sub_1400cf970(&local_134, 1);
    v17 = (struct s_1400cf4b0_36 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v3->f0x20_64)), local_134);
    if (v17 != NULL) {
        v18 = (void *)a1->f0x188_64;
        if ((*(uint8_t *)(((char *)(v18)) + 852) & 2) != 0) {
            sub_144e3ba40(v17->f0x8_64, local_130);
            sub_1402a2b00(((struct class_146696f80 *)(v7)), local_d8, a1->f0x174_32);
            v19 = *(uint128_t *)(((char *)(v18)) + 608);
            v20 = ((char *)(v18)) + 624;
            v21 = *(uint128_t *)v20;
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_e8 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v19);
            local_c8 = u128(0x3f800000, 0x0);
            local_b8 = v21;
            sub_140bb07b0(((struct s_14001b020_1 *)(local_128)), ((struct s_140014c20_0 *)(&local_e8)), &local_b8, local_d8, ((uint64_t)(&local_c8)));
            v23 = *(uint32_u *)&local_128[8];
            local_f8 = *(uint128_t *)v20;
            local_108 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            sub_1400df830(local_130, &local_108, &local_f8);
            v10 = v10 + 1;
            v11 = v_fadd32x4(v11, *(uint128_u *)v20);
        }
    }
    v24 = (struct s_1400cf4b0_37 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v3->f0x20_64)), 0xecdd5687);
    if (((v10 != 0) & (v24 != NULL)) == 1) {
        v25 = (uint128_t)as_u32((float)v10);
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = rcpps(v26);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v11);
        if (v10 == 2) {
            v29 = (void *)a1->f0x188_64;
            v30 = *(uint128_t *)(((char *)(v29)) + 176);
            v31 = *(uint128_t *)(((char *)(v29)) + 608);
            *(uint128_t *)&local_128[16] = v_sub16x8(v30, v31);
            v32 = v_shuffle32x4(v_fsub32x4(v30, v31), *(uint128_u *)&local_128[16], 0, 1, 2, 7);
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
            v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v41 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
            v42 = v_fmuladd32x4(v41, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v40, 0x3f800000));
            v43 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v42, v42, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 2, 4, 7), v41));
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = rsqrtps(v46);
            v48 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v46), v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47)), 0x3f800000);
            v49 = v_fcmp_olt32x4(v28, v48);
            v28 = v_select32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v48, v28);
        }
        sub_144e3ba40(v24->f0x8_64, local_128);
        local_78 = v28;
        local_88 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        sub_1400df830(local_128, &local_88, &local_78);
    }
    return;
}

void sub_1400cf970(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2 == 0 ? (uint32_t)0xd7228c31 : 0xa126aee1;
    return;
}

void sub_1400cf990(struct class_146401e50 *a1, struct s_1400cf990_1 *a2, struct s_1400cf990_2 *a3, struct s_1400cf990_3 *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v5, v7, v22, v30, v31, v63;
    uint128_t v2, v3, v4, v6, v10, v11, v13, v25, v26, v27, v28, v41, v43, v44, v45, v46, v48, v49, v50,
        v51, v52, v53, v57, v59, v60, v61, v62, v67, v68, v69, v70;
    float v8;
    bool v9;
    uint32_t v12, v14, v23, v24, v40, v56, v66;
    uint64_t v15, v42, v58, v64, v65, v76;
    v256_t v16, v17, v18, v19, v20, v21;
    struct s_1400cf990_34 *v29, *v34;
    struct s_1400d85f0_2 *v32;
    struct s_1400cf990_39 *v33;
    void *v35, *v38, *v47, *v54, *v74;
    struct s_1400cf990_36 *v36;
    struct s_144f64110_3 *v37;
    struct s_1400cf990_37 *v39;
    struct s_1400cf990_38 *v55;
    struct s_1400cf990_33 *v71;
    int32_t v72, v73;
    struct s_144f64110_3 *v75;
    uint64_t local_f28;
    uint64_t local_f20;
    uint128_t local_f18;
    uint8_t local_f08[32];
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint8_t local_e58[12];
    uint8_t local_e48[64];
    uint8_t local_e08[1296];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = a6;
    v2 = sub_144f63fd0(a1->f0x94_32);
    v3 = sub_1400d04b0(a1->f0x98_32, a2);
    v4 = insert128(v3, as_u32(as_f32((uint32_t)v3) - a2->f0xe8_f32), 0, 32);
    v5 = a3->f0x110_8;
    local_f20 = (uint64_t)a3;
    ((void (*)(FD_ANYARGS))sub_1400d01e0)(a2, v5,   &v6);
    v7 = a4->f0x1a4_8 & 0x20;
    local_f28 = (uint64_t)a4;
    v8 = *(float_u *)(g_146170758 + ((uint64_t)(v7 == 0) << 2));
    v9 = v1 != 0;
    if (!(v9)) {
        v10 = (uint128_t)as_u32(v8 + v8);
    } else {
        v10 = (uint128_t)as_u32(v8);
    }
    v11 = insert128(0x3727c5ac, (uint32_t)-(int32_t)(1e-5f < a2->f0xf4_f32), 0, 32);
    *(uint32_u *)&local_458[368] = 0;
    v12 = ~v11 & v10;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e08)));
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8f8, local_e08, 1296);
        v13 = __clobbered_xmm0;
    } else {
        v14 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v14 != 0) {
            v15 = (uint64_t)v14 << 2;
            if (v14 >= 257) {
                *(uint32_u *)&local_8f8[32] = v14;
            }
            memcpy(local_8d0, &local_e08[40], v15);
            *(uint32_u *)&local_8f8[36] = v14;
        }
        v16 = *(v256_u *)&local_e08[1096];
        v17 = *(v256_u *)&local_e08[1128];
        v18 = *(v256_u *)&local_e08[1064];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_e08[1141];
        *(v256_u *)&local_8d0[1088] = v17;
        *(v256_u *)&local_8d0[1056] = v16;
        v19 = *(v256_u *)&local_e08[1184];
        v20 = *(v256_u *)&local_e08[1216];
        *(v256_u *)&local_8d0[1024] = v18;
        *(v256_u *)local_458 = v19;
        *(v256_u *)&local_458[32] = v20;
        v21 = *(v256_u *)&local_e08[1264];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_e08[1248];
        *(v256_u *)&local_458[80] = v21;
        v13 = trunc128_256(v18);
    }
    v22 = a7;
    v23 = ((uint64_t)a3 & 0xffffffffffffff00) | v22;
    v24 = a5;
    v25 = v_shuffle32x4(v13, v2, -1, -1, 4, -1);
    v26 = v_shuffle32x4(v13, v4, -1, -1, 4, -1);
    v27 = (uint32_t)v6;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    *(ptr_u *)local_8f8 = local_458;
    sub_1400d0240(a1, ((struct s_1400d0240_1 *)(local_8f8)), ((struct s_1400c8b50_1 *)(a2)));
    if (__builtin_expect(!!(v9), 0)) {
        if (__builtin_expect(!!((a2->f0xf0_8 & 1) != 0), 0)) {
            v29 = (struct s_1400cf990_34 *)local_f28;
            v30 = v29->f0x1a4_8 & 0xf7;
            v31 = v23;
        } else {
            if (__builtin_expect(!!(v22 == 0), 0)) {
                v32 = NULL;
            } else {
                v32 = (struct s_1400d85f0_2 *)sub_144f653e0(((char *)((void *)a1)) + 672, v24, 0);
            }
            if ((uint8_t)sub_1400d85f0(a1, ((struct s_1400d85f0_1 *)(local_f20 + 8)), v32, ((struct s_1400c8b50_1 *)(a2))) == 0) {
                v33 = (struct s_1400cf990_39 *)local_f28;
                v30 = v33->f0x1a4_8 | 8;
                v26 = v_shuffle32x4(v26, 0, 0, 1, 6, 3);
                v31 = v23;
            } else {
                v34 = (struct s_1400cf990_34 *)local_f28;
                v30 = v34->f0x1a4_8 & 0xf7;
                v31 = v23;
            }
        }
        v35 = ((char *)((void *)a1)) + 672;
        *(uint8_t *)(local_f28 + 420) = v30;
        sub_144f64050(v35, v24);
        v36 = (struct s_1400cf990_36 *)local_f20;
        local_ee8 = v25;
        *(uint128_t *)local_f08 = v28;
        local_f18 = v26;
        v37 = (struct s_144f64110_3 *)sub_144f63b60(v35, v24, 0);
        *(ptr_u *)&local_f08[24] = ((char *)((void *)v36)) + 8;
        v38 = (void *)local_f28;
        sub_144f64110(a2, ((struct s_1400d08e0_0 *)(((char *)((void *)v36)) + 8)), v38, v37, ((uint64_t)(local_8f8)), ((uint64_t)(&local_ee8)), ((uint64_t)(&local_f18)), ((uint64_t)(local_f08)), v12, v31);
        *(uint128_t *)local_f08 = v28;
        local_ee8 = v25;
        local_f18 = v26;
        sub_144f64110(a2, ((struct s_1400d08e0_0 *)(((char *)((void *)v36)) + 24)), ((char *)(v38)) + 48, ((struct s_1400cb5a0_34 *)(sub_144f63b60(v35, v24, 1))), ((uint64_t)(local_8f8)), ((uint64_t)(&local_ee8)), ((uint64_t)(&local_f18)), ((uint64_t)(local_f08)), v12, v31);
        local_ea8 = v28;
        local_eb8 = v26;
        local_ec8 = v25;
        v39 = (struct s_1400cf990_37 *)v36->f0x8_64;
        v40 = v36->f0x10_32;
        if (v40 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v39->f0x8_64)))) {
            v41 = 0;
        } else {
            v42 = VCALL(v39, 30)(v39, v40);
            VCALL(v39, 33)(v39, (uint32_t)v42, local_e08);
            v41 = *(uint128_t *)&local_e08[16];
        }
        VCALL(v39, 17)(v39, local_e08);
        v43 = *(uint128_t *)&local_e08[16];
        v44 = v_fmul32x4(v41, v_fadd32x4(v_shuffle32x4(v43, v_shuffle32x4(v43, *(uint128_u *)&local_e08[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        VCALL(v39, 17)(v39, local_e48);
        v45 = *(uint128_t *)&local_e48[48];
        v46 = (uint32_t)v44;
        v47 = *(ptr_u *)&local_f08[24];
        v48 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v49 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), *(uint128_u *)&local_e48[32], v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), *(uint128_u *)&local_e48[16], v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)local_e48, v45)));
        v50 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48, v48);
        v51 = v_shuffle32x4(v49, v45, 0, 1, 2, 7);
        v52 = v_fround_rtz32x4(v_fmul32x4(v50, v51));
        v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
        local_ed8 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v45), 0, 1, 2, 7);
        v54 = *(ptr_u *)v47;
        VCALL(v54, 3)(v54, local_e58, 0, v45);
        v55 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_e58));
        v56 = *(uint32_u *)&local_e58[8];
        if (v56 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v55->f0x8_64)))) {
            v57 = 0;
        } else {
            v58 = VCALL(v55, 30)(v55, v56);
            VCALL(v55, 33)(v55, (uint32_t)v58, local_e08);
            v57 = *(uint128_t *)&local_e08[16];
        }
        VCALL(v55, 17)(v55, local_e08);
        v59 = *(uint128_t *)&local_e08[16];
        v60 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v59, v_shuffle32x4(v59, *(uint128_u *)&local_e08[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57);
        VCALL(v55, 17)(v55, local_e48);
        v61 = *(uint128_t *)&local_e48[48];
        v62 = (uint32_t)v60;
        v63 = a7;
        v64 = local_f20;
        v65 = local_f28;
        v66 = a5;
        v67 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), *(uint128_u *)&local_e48[32], v_fmuladd32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), *(uint128_u *)&local_e48[16], v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)local_e48, v61)));
        v68 = v_shuffle32x4(v67, v61, 0, 1, 2, 7);
        v69 = v_fround_rtz32x4(v_fmul32x4(v50, v68));
        v70 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
        local_e68 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v69, u128(0xc2000000c2000000, 0xc2000000c2000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v61), 0, 1, 2, 7);
        sub_1400dddc0(a1, a2, v64, v65, ((uint64_t)(local_8f8)), ((uint64_t)(&local_e68)), ((uint64_t)(&local_ed8)), ((uint64_t)(&local_ec8)), ((uint64_t)(&local_eb8)), ((uint64_t)(&local_ea8)), v12, v66, v63);
    } else {
        v71 = (struct s_1400cf990_33 *)local_f28;
        v71->f0x1a4_8 = v71->f0x1a4_8 & 0xf7;
        v72 = v71->f0x170_32;
        v73 = v72 != 2 ? v72 : 0;
        v74 = ((char *)((void *)a1)) + 672;
        sub_144f64050(v74, v24);
        local_e88 = v26;
        local_e78 = v28;
        local_e98 = v25;
        v75 = (struct s_144f64110_3 *)sub_144f63b60(v74, v24, 0);
        sub_144f64110(a2, ((struct s_1400d08e0_0 *)(local_f20 + ((uint64_t)(uint32_t)v73 << 4) + 8)), ((char *)((void *)v71)) + (int64_t)v73 * 48, v75, ((uint64_t)(local_8f8)), ((uint64_t)(&local_e98)), ((uint64_t)(&local_e88)), ((uint64_t)(&local_e78)), v12, v22);
    }
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v76 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v76 && v76 != 0), 1)) {
        sub_144d9c130(v76);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

void sub_1400d01e0(struct s_1400d01e0_0 *a1, uint64_t a2)
{
    int8_t v1;

    if ((a1->f0x140_8 & 8) != 0) {
        return;
    }
    v1 = a1->f0x14c_8;
    if (v1 < 0) {
        return;
    }
    if ((a1->f0xf0_8 & 1) != 0 || (v1 & 1) != 0) {
        return;
    }
    return;
}

void sub_1400d0240(struct s_1400d0240_0 *a1, struct s_1400d0240_1 *a2, struct s_1400d0240_2 *a3)
{
    uint64_t local_28;
    uint64_t local_20;

    sub_1400d02c0(((struct class_1462e6510 *)(a1->f0x2f8_64)), ((struct s_140095710_0 *)(a2)), ((struct s_140047d40_32 *)(a3)));
    a2->f0x488_32 = a3->f0x78_32;
    a2->f0x470_64 = a3->f0x70_64;
    a2->f0x478_64 = 0x800000;
    local_20 = 0;
    sub_1400d02b0(a1, &local_20);
    local_28 = (uint64_t)a1;
    sub_1451ae490(((struct s_140095710_0 *)(a2)), &local_28);
    return;
}

void *sub_1400d02b0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143406d40;
    return a1;
}

void sub_1400d02c0(struct class_1462e6510 *a1, struct s_1400d0320_0 *a2, struct s_1400d02c0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    sub_144f64030(a2, ((struct s_1400016d0_33 *)(a1)), 224);
    v1 = a3->f0x44_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a3->f0x48_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            sub_1400d0320(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v2)) + v4))), 224);
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return;
}

void sub_1400d0320(struct s_1400d0320_0 *a1, struct s_1400d0320_1 *a2, uint32_t a3)
{
    int8_t v1;
    struct s_1400d0320_32 *v2;
    int32_t v3, v4, v5, v11, v14, v15;
    void *v6, *v8, *v10, *v13;
    bool v7;
    uint64_t v9, v12;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = a1->f0x624_32;
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v6 = (void *)a1->f0x628_64;
    v7 = v3 == 0;
    if (!v7) {
        v8 = v6;
        v9 = (uint64_t)v3 << 3;
        do {
            if (*(uint32_u *)v8 == v5) {
                v10 = ((char *)(v8)) + 4;
                v11 = *(uint32_u *)v10;
                *(uint32_u *)v10 = ((v11 | a3) & 0x200) | (a3 & v11 & 0xfffffdff);
                return;
            }
            v8 = ((char *)(v8)) + 8;
            v9 = v9 - 8;
        } while (v9 != 0);
    }
    if (__builtin_expect(!!(v3 != a1->f0x620_32), 0)) {
        v12 = v3;
        v13 = v6;
    } else {
        v14 = (v3 << 1) + v7;
        if (v14 < 7) {
            v15 = v3;
            v13 = ((char *)((void *)a1)) + 1584;
        } else {
            v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 3);
            v15 = a1->f0x624_32;
            v6 = (void *)a1->f0x628_64;
        }
        if (__builtin_expect(!!(v15 != 0), 0)) {
            memcpy(v13, v6, (uint64_t)v15 << 3);
            v6 = (void *)a1->f0x628_64;
        }
        if (__builtin_expect(!!(((v6 == NULL) | ((uint64_t)a1 + 1584 == (uint64_t)v6)) == 0), 0)) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x628_64 = (uint64_t)v13;
        a1->f0x620_32 = v14;
        v12 = a1->f0x624_32;
    }
    a1->f0x624_32 = (uint32_t)v12 + 1;
    *(uint32_u *)(((char *)(v13)) + (v12 << 3)) = v5;
    *(uint32_u *)(((char *)(v13)) + (v12 << 3) + 4) = a3;
    return;
}

uint128_t sub_1400d04b0(uint128_t a1, struct s_1400d04b0_1 *a2)
{
    float v1, v4, v9;
    uint8_t v2, v3;
    uint128_t v5, v6, v7, v8, v10;

    v1 = *(float_u *)&g_14abbd7b8;
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_une32x4(a1, 0x7f7fffff) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v1), a1)) & 1) != 0), 0)) {
        v1 = as_f32((uint32_t)a1);
    }
    v2 = a2->f0x140_8;
    v3 = a2->f0x14c_8;
    v4 = f32_min_x86(-0.37f, f32_min_x86(-0.18f, f32_min_x86(0.0f, f32_min_x86(*(float_u *)&g_14abbd7c4, f32_min_x86(*(float_u *)&g_14abbd7c0, v1)))));
    v5 = insert128(0xbebd70a4, as_u32(v4), 0, 32);
    v6 = insert128(0xbf19999a, (uint32_t)-(int32_t)(-0.6f < v4), 0, 32);
    if ((v3 & 1) != 0) {
        v7 = 0xbf19999a;
    } else {
        v7 = v5;
    }
    v8 = v_select32x4(v6, v7, v5);
    if ((v2 & 8) != 0) {
        v8 = insert128(0xbf051eb8, as_u32(f32_min_x86(-0.52f, as_f32((uint32_t)v8))), 0, 32);
    }
    if ((a2->f0x141_8 & 4) == 0) {
        if ((uint8_t)sub_1400ca280(a2) == 0) goto L_b9;
    }
    if (as_f32((uint32_t)v8) > -0.52f) {
        v8 = 0xbf051eb8;
    }
L_b9:
    if ((a2->f0xf0_8 & 1) != 0) {
        v8 = insert128(0xbf19999a, as_u32(f32_min_x86(-0.6f, as_f32((uint32_t)v8))), 0, 32);
    }
    if (__builtin_expect(!!(((((v2 & 0x48) != 64) | v3) & 1) == 0), 0)) {
        v9 = a2->f0x148_f32 * 1.2732395f;
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9) + 1.0f), 0, 32));
        v8 = insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8)), 0, 32);
    }
    return v8;
}

int32_t sub_1400d0610(struct s_1400d0610_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v3, v6, v9;
    void *v4, *v14, *v16, *v20;
    v256_t v5, v7, v8, v10, v12;
    uint128_t v11;
    uint32_t v13, v17, v18, v19, v21, v24;
    struct s_1400d0610_37 *v15;
    struct class_14651d140 *v22;
    uint8_t v23;
    struct s_1400d0610_35 *v25;
    struct s_1400d0610_36 *v26;
    struct s_1400d0610_38 *v27;
    uint8_t local_678[40];
    uint8_t local_648[1559];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    if ((a1->f0x475_8 & 0x40) == 0) {
        a1->f0x480_64 = a1->f0x480_64 | 0x400000000000;
    }
    if (a2 == 0) {
        sub_144f997f0(a1);
        sub_144f67ed0(((struct s_140095710_0 *)(local_648)), a1);
        if (a1->f0x610_32 == 1) {
            __chkstk();
            *(uint16_u *)&local_678[38] = 0;
            *(uint64_u *)&local_678[8] = 0;
            *(uint64_u *)&local_678[13] = 0;
            *(uint64_u *)&local_678[24] = 0;
            *(uint64_u *)&local_678[29] = 0;
            v1 = a1->f0x664_32;
            v2 = (uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0;
            __chkstk();
            v3 = (uint64_t)local_678 - v2;
            *(uint16_u *)&local_678[32] = 0;
            *(uint64_u *)&local_678[8] = v3;
            *(uint16_u *)&local_678[18] = v1;
            *(uint8_t *)&local_678[20] = 0;
            *(uint16_u *)&local_678[16] = v1;
            if (v1 != 0) {
                v4 = ((char *)((void *)a1)) + 1640;
                v5 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v6 = (uint32_t)((uint64_t)v1 + 3) & 0xfffffffc;
                v7 = zext256_64((uint64_t)v1 - 1);
                v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v9 = 0;
                do {
                    v10 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8), v_eq32x8(v5, v5));
                    __unknown("unlifted vpmaskmovd mem=read",   v4,   v9,   ((uint128_t)v_truncsats32to16x4(extract128_256(v10, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v10)),   &v11);
                    v12 = v_zext32to64x4(v11);
                    __unknown("unlifted vpmaskmovq mem=rw",   v3,   v9,   trunc128_256(v10),   trunc128_256(v12),   extract128_256(v10, 128),   extract128_256(v12, 128));
                    v9 = v9 + 4;
                } while (v6 != v9);
            }
            *(ptr_u *)&local_648[16] = local_678;
            *(uint32_u *)local_678 = 1;
            *(uint32_u *)&local_648[8] = 0;
        }
        if ((a1->f0x869_8 & 8) != 0) {
            v13 = *(uint32_u *)&local_648[1552];
            if (v13 != 0) {
                if (*(uint8_t *)&local_648[1558] != 1) {
                    v14 = *(ptr_u *)local_648;
                    if (*(uint8_t *)(((char *)(v14)) + 30) == 3) {
                        *(uint8_t *)(((char *)(v14)) + 358) = 1;
                    }
                } else {
                    v15 = (struct s_1400d0610_37 *)sub_144febb80(local_648);
                    v16 = (void *)v15->f0xc0_64;
                    v17 = v15->f0xc8_32;
                    v18 = 0;
                    v19 = v13;
                    do {
                        v20 = ((char *)(v16)) + v18;
                        if (*(uint8_t *)(((char *)(v20)) + 30) == 3) {
                            *(uint8_t *)(((char *)(v20)) + 358) = 1;
                        }
                        v18 = v18 + v17;
                        v19 = v19 - 1;
                    } while (v19 != 0);
                }
            }
        }
        v21 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_145258bf0(((struct s_140095710_0 *)(local_648))) != 0);
        sub_144f67c80(((struct s_140095710_0 *)(local_648)));
    } else {
        v22 = (struct class_14651d140 *)sub_144f67d00(a1);
        if (v22 != NULL) {
            if (*(uint8_t *)(a1->f0x0_64 + 30) == 5) {
                *(uint8_t *)(((char *)(sub_144febb80(a1))) + 234) = 0;
            }
            if (__builtin_expect(!!((uint32_t)sub_1453346f0(((struct s_1453346f0_0 *)(*(uint64_u *)&g_147ed0450)), ((struct class_14638d530 *)(v22))) != -1), 0)) {
                return (rbx & 0xffffffffffffff00) | 1;
            }
            ((struct class_14651d140 *)(v22))->ctor();
        }
        if (__builtin_expect(!!(*(uint8_t *)(a1->f0x0_64 + 30) == 5), 1)) {
            v23 = *(uint8_t *)(((char *)(sub_14010a570(a1))) + 232);
            v24 = 0;
            for (;;) {
                if (v23 == v24) {
                    return 0;
                }
                v25 = (struct s_1400d0610_35 *)sub_144febb80(a1);
                v26 = ((struct s_14003aff0_32 *)(*(ptr_u *)(v25->f0xc0_64 + v25->f0xc8_32 * v24 + 16)));
                if (v26 != NULL) {
                    v26->f0x20_32 = 2;
                }
                v24 = v24 + 1;
            }
        }
        v27 = (struct s_1400d0610_38 *)a1->f0x618_64;
        if (v27 != NULL) {
            v27->f0x20_32 = 2;
        }
        v21 = 0;
    }
    return v21;
}

void sub_1400d08e0(struct s_1400d08e0_0 *a1, void *a2, void *a3, uint8_t a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v3, v4, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    struct s_1400d08e0_32 *v5, *v25;
    uint32_t v6, v26;
    uint64_t v8, v28;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint8_t local_e8[64];

    v1 = as_f32(a5);
    v2 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 2, 7);
    if (!(v1 > 0.0f)) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_1400d08e0_32 *)a1->f0x0_64;
        v6 = a1->f0x8_32;
        if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
            v7 = 0;
        } else {
            v8 = VCALL(v5, 30)(v5, v6);
            VCALL(v5, 33)(v5, (uint32_t)v8, local_128);
            v7 = *(uint128_t *)&local_128[16];
        }
        VCALL(v5, 17)(v5, local_128);
        v9 = *(uint128_t *)&local_128[16];
        v10 = v_fmul32x4(v7, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v9, v_shuffle32x4(v9, *(uint128_u *)&local_128[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        VCALL(v5, 17)(v5, local_e8);
        v11 = *(uint128_t *)&local_e8[48];
        v12 = (uint32_t)v10;
        v13 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_e8, v11)));
        v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v15 = v_shuffle32x4(v13, v11, 0, 1, 2, 7);
        v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v15));
        v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
        v18 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
        v19 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v11), 0, 1, 2, 7);
        v20 = *(uint128_t *)(((char *)(a2)) + 16);
        local_138 = v_sub16x8(v19, v20);
        v21 = v_shuffle32x4(v_fsub32x4(v19, v20), local_138, 0, 1, 2, 7);
        v22 = rcpps(v18);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
        v3 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21), v24);
        v4 = v_fmul32x4(v_fsub32x4(v3, *(uint128_u *)(((char *)(a2)) + 32)), v24);
    }
    v25 = (struct s_1400d08e0_32 *)a1->f0x0_64;
    v26 = a1->f0x8_32;
    if (v26 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v25->f0x8_64)))) {
        v27 = 0;
    } else {
        v28 = VCALL(v25, 30)(v25, v26);
        VCALL(v25, 33)(v25, (uint32_t)v28, local_128);
        v27 = *(uint128_t *)&local_128[16];
    }
    VCALL(v25, 17)(v25, local_128);
    v29 = *(uint128_t *)&local_128[16];
    v30 = v_fmul32x4(v27, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v29, v_shuffle32x4(v29, *(uint128_u *)&local_128[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    VCALL(v25, 17)(v25, local_e8);
    v31 = *(uint128_t *)&local_e8[48];
    v32 = (uint32_t)v30;
    v33 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_e8, v31)));
    v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v35 = v_shuffle32x4(v33, v31, 0, 1, 2, 7);
    v36 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34);
    v37 = v_fround_rtz32x4(v_fmul32x4(v36, v35));
    v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v31), 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a2)) + 32) = v3;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v39 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v41), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v2), 0x3f800000);
        v44 = v_shuffle32x4(v_fmul32x4(v3, v43), 0, 0, 1, 2, 7);
        v45 = v_shuffle32x4(v_fmul32x4(v4, v43), 0, 0, 1, 2, 7);
        v46 = *(uint128_t *)a2;
        v47 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        local_148 = v46;
        v49 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) * v1);
        v50 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v46), local_148, 0, 1, 2, 7);
        v51 = v_fround_rtz32x4(v_fmul32x4(v36, v50));
        v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
        v53 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v50), 0, 1, 2, 7);
        local_158 = v53;
        v54 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) * (v1 * v1 * 0.5f));
        v55 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v53), local_158, 0, 1, 2, 7);
        v56 = v_fround_rtz32x4(v_fmul32x4(v36, v55));
        v57 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v55), 0, 1, 2, 7);
    }
    return;
}

void sub_1400d0d50(struct s_1400d0d50_0 *a1, struct s_1400d0d50_1 *a2)
{
    struct s_1400d0d50_32 *v1, *v34;
    uint8_t v2, v5, v32, v36;
    float v3, v9, v12;
    struct s_1400d0d50_33 *v4;
    int32_t v6, v14, v31, v37;
    struct s_1400d0d50_34 *v7;
    uint128_t v8, v22, v23, v24, v27, v28;
    struct s_1400d0d50_35 *v10;
    void *v11, *v13, *v25, *v30, *v33;
    uint64_t v15, v29, v35;
    v256_t v16, v17, v18, v19, v20, v21;
    struct s_1400d0d50_38 *v26;
    uint128_t local_e78;
    uint128_t local_e68;
    uint8_t local_e50[37];
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[1264];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_1400d0d50_32 *)a2->f0x8_64;
    v2 = 1;
    if (v1 != NULL) {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v1)) + 1600)), local_8f8);
        v3 = *(float_u *)&local_8f8[8];
        if (v3 != -1000000.0f) {
            v2 = -1000000.0f == *(float_u *)(a2->f0x8_64 + 1608);
        }
    }
    v4 = (struct s_1400d0d50_33 *)a2->f0x20_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = v4->f0x10_32;
        if (((uint8_t)v6 & 0x20) != 0) {
            if ((int8_t)v4->f0x38_8 < 0) {
                v5 = 0;
            } else {
                v5 = !((v6 >> 21) & 1);
            }
        } else {
            v5 = 0;
        }
    }
    if (__builtin_expect(!!((v2 | v5) == 1), 0)) {
        v7 = (struct s_1400d0d50_34 *)a1->f0x2f8_64;
        v8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        v9 = v7->f0x78_f32;
        a2->f0x14d_8 = a2->f0x14d_8 & 0xfb;
        v10 = (struct s_1400d0d50_35 *)sub_144e63d60(((struct class_1463e5de0 *)(*(uint64_u *)(a1->f0x2f8_64 + 32))), ((struct class_14653e240 *)(a2->f0x8_64)));
        v11 = ((char *)((void *)a2)) + 176;
        v12 = v9 - v10->f0x28_f32;
        *(uint128_t *)v11 = v8;
        local_e68 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
        *(uint128_t *)v11 = v_shuffle32x4(v8, local_e68, 0, 1, 6, 3);
        v13 = ((char *)((void *)a2)) + 192;
        *(uint64_u *)v13 = 0;
        *(uint64_u *)(((char *)(v13)) + 8) = 0x3f800000;
        if (__builtin_expect(!!((a2->f0x14c_8 & 1) != 0), 0)) {
            sub_1400e7bc0(*(uint32_u *)(a1->f0x2f8_64 + 156), a2);
        } else if ((a1->f0x91_8 & 4) != 0) {
            *(uint32_u *)&local_458[368] = 0;
            *(uint128_u *)&local_458[376] = 0;
            *(ptr_u *)&local_458[392] = local_2c8;
            *(uint32_u *)&local_458[384] = 6;
            *(uint64_u *)&local_2c8[48] = 128;
            *(uint32_u *)&local_2c8[568] = 0;
            sub_1451ae520(((struct s_14010a590_0 *)(local_de8)));
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3), 0)) {
                memcpy(local_8f8, local_de8, 1264);
            } else {
                v14 = *(uint32_u *)&local_de8[36];
                *(v256_u *)local_8f8 = *(v256_u *)local_de8;
                *(uint64_u *)&local_8f8[32] = 256;
                if (v14 != 0) {
                    v15 = (uint64_t)v14 << 2;
                    if (v14 >= 257) {
                        *(uint32_u *)&local_8f8[32] = v14;
                    }
                    memcpy(local_8d0, &local_de8[40], v15);
                    *(uint32_u *)&local_8f8[36] = v14;
                }
                v16 = *(v256_u *)&local_de8[1064];
                v17 = *(v256_u *)&local_de8[1141];
                v18 = *(v256_u *)&local_de8[1128];
                *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_de8[1096];
                v19 = *(v256_u *)&local_de8[1184];
                *(v256_u *)&local_8d0[1101] = v17;
                *(v256_u *)&local_8d0[1088] = v18;
                *(v256_u *)&local_8d0[1024] = v16;
                v20 = *(v256_u *)&local_de8[1216];
                *(v256_u *)local_458 = v19;
                v21 = *(v256_u *)&local_de8[1232];
                *(v256_u *)&local_458[32] = v20;
                *(v256_u *)&local_458[48] = v21;
            }
            *(v256_u *)&local_de8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_de8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_de8[32] = 0xffffffff00000000;
            *(ptr_u *)local_e50 = local_de8;
            *(ptr_u *)local_8f8 = local_458;
            *(uint16_u *)&local_de8[40] = 0xffff;
            *(uint128_u *)&local_e50[8] = 0;
            *(uint64_u *)&local_e50[24] = 0x1ffffffff;
            *(uint32_u *)&local_e50[32] = 0;
            *(uint8_t *)&local_e50[36] = 0;
            sub_1400d0240(a1, ((struct s_1400d0240_1 *)(local_8f8)), ((struct s_1400c8b50_1 *)(a2)));
            *(uint8_t *)&local_8d0[1099] = *(uint8_t *)&local_8d0[1099] | 0x40;
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v8);
            v24 = v_shuffle32x4(v_shuffle32x4(v23, (uint128_t)as_u32(v12 + -1.0f), 0, 1, 4, 3), v23, 0, 1, 2, 4);
            v25 = (void *)sub_144febb80(local_8f8);
            local_e28 = v24;
            local_e18 = v23;
            sub_1451ae4b0(v25, &local_e18, &local_e28);
            *(ptr_u *)&local_458[376] = local_e50;
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), local_de8, 1, 0);
            *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_e50;
            if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f64560)(local_8f8, 0, 1)   != 0), 0)) {
                v26 = ((struct s_140014c20_0 *)(*(ptr_u *)local_e50));
                if (v26 != NULL) {
                    v27 = v26->f0x8_32;
                    a2->f0x14d_8 = a2->f0x14d_8 | 4;
                    v28 = *(uint128_t *)v11;
                    local_e78 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                    *(uint128_t *)v11 = v_shuffle32x4(v28, local_e78, 0, 1, 6, 3);
                    *(uint64_u *)v13 = 0;
                    *(uint64_u *)(((char *)(v13)) + 8) = 0x3f800000;
                    sub_144f63b80(v13, 0);
                }
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_e50)));
            *(uint64_u *)&local_2c8[48] = 128;
            *(uint32_u *)&local_458[388] = 0;
            v29 = *(uint64_u *)&local_458[392];
            if (__builtin_expect(!!((uint64_t)local_2c8 != v29 && v29 != 0), 1)) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)&local_458[384] = 6;
            *(uint64_u *)&local_458[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
        }
    } else {
        sub_1400d12d0(((struct s_1400d12d0_0 *)(a1)), a2, ((void *)(a2->f0x8_64)), ((void *)(a2->f0x10_64)));
    }
    v30 = ((char *)((void *)a1)) + 512;
    v32 = (a1->f0x91_8 & 4) >> 2;
    v31 = a2->f0xec_32;
    local_df8 = *(uint128_t *)v30;
    v33 = ((char *)((void *)a2)) + 192;
    local_e08 = *(uint128_t *)v33;
    sub_144f63830(local_8f8, &local_e08, &local_df8, v31, v32);
    *(uint128_t *)v33 = *(uint128_t *)v30;
    *(uint128_t *)v30 = *(uint128_t *)local_8f8;
    v34 = (struct s_1400d0d50_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v34 == NULL), 0)) {
        v35 = 0;
        v36 = 0;
    } else {
        v35 = v34->f0x680_64;
        v37 = v34->f0x238_32;
        v36 = (uint8_t)(v37 >> 21) & 4;
    }
    a2->f0xd8_64 = v35;
    a2->f0x141_8 = (a2->f0x141_8 & 0xeb) | v36;
    return;
}

void sub_1400d12d0(struct s_1400d12d0_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v6, *v19;
    uint128_t v2, v3, v4, v7, v10, v12, v14, v16, v18;
    uint64_t v5, v17;
    struct s_1400d12d0_32 *v8;
    uint32_t v9;
    float v11, v13, v15;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((char *)(a2)) + 333;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)(a3)) + 1600)), &local_78);
    v2 = local_78;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)(((char *)(a2)) + 176) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    v6 = ((char *)(a3)) + 1632;
    local_98 = *(uint128_t *)v6;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a2)) + 224) == 1), 0)) {
        if (a4 == NULL || (*(int8_t *)(((char *)(a2)) + 320) >= 0 && a1->f0x38c_8 != 1)) {
            *(uint128_t *)local_a8 = *(uint128_t *)(((char *)(a3)) + 1696);
        } else {
            sub_144f632d0(((struct s_14002fb50_0 *)(((char *)(a4)) + 7536)), local_a8);
            v7 = atan2f((uint128_t)*(uint32_u *)local_a8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_a8[4]);
            v8 = (struct s_1400d12d0_32 *)sub_144ecfea0(a4);
            local_88 = *(uint128_t *)v8;
            v9 = v8->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v9, 1,   &v10);
            v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v7);
            v12 = insert128(v10, as_u32(v11), 0, 32);
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v14 = fmodf(v13 + v11, 6.2831855f);
            v15 = as_f32((uint32_t)v14) - v13;
            v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
            *(uint128_t *)local_a8 = *(uint128_t *)(((char *)(a3)) + 1696);
            if (!(2.9670596f > as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v11), v12, v16), v16) & 0x7fffffff))) {
                v17 = (uint64_t)&local_98;
                v18 = *(uint128_t *)v17;
                v19 = ((char *)(a2)) + 192;
                *(uint128_t *)v19 = v18;
                sub_144f63b80(v19, 0); return;
            }
        }
        v17 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_a8)) & 7) != 0 ? (uint64_t)local_a8 : (uint64_t)&local_98;
        v18 = *(uint128_t *)v17;
        v19 = ((char *)(a2)) + 192;
        *(uint128_t *)v19 = v18;
        sub_144f63b80(v19, 0); return;
    }
    v18 = *(uint128_t *)v6;
    v19 = ((char *)(a2)) + 192;
    *(uint128_t *)v19 = v18;
    sub_144f63b80(v19, 0); return;
}

void sub_1400d1530(struct class_146401e50 *a1, void *a2, struct s_1400d1530_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v15, v16, v33, v52, v110, v114;
    struct s_1400d1530_32 *v2;
    uint8_t v3, v6, v7, v143;
    void *v4, *v5, *v12, *v18, *v104, *v111, *v128;
    struct s_1400d1530_36 *v8;
    uint64_t v9, v11, v14, v24, v28, v36, v106, v108, v112, v115, v118;
    struct s_1400d1530_35 *v10;
    struct s_1400d1530_33 *v13;
    struct s_1400d1530_39 *v17;
    float v19, v21, v23, v26, v132;
    uint128_t v20, v22, v25, v27, v29, v30, v31, v32, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v105, v117, v119, v120, v121, v122, v123, v124, v125, v126, v127, v129, v130, v131, v133,
        v134, v135, v136, v137, v138, v140, v142;
    struct class_146401e50 *v107;
    struct s_1400d1530_42 *v109;
    struct s_1400d1530_44 *v113;
    struct s_1400d1530_46 *v116;
    bool v139;
    struct s_1400d1530_47 *v141;
    uint8_t local_215;
    uint32_t local_214;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[176];
    uint8_t local_148[64];
    uint8_t local_108[16];

    v1 = a8;
    v2 = (struct s_1400d1530_32 *)a5;
    local_200 = (uint64_t)a1;
    v3 = a1->f0x60_8;
    local_208 = a4;
    local_210 = (uint64_t)a2;
    v4 = ((char *)((void *)v2)) + 8;
    v5 = ((char *)((void *)v2)) + 80;
    local_215 = v3;
    local_214 = v1 + 2;
    *(ptr_u *)&local_1f8[72] = ((char *)(a2)) + 16;
    *(uint64_u *)&local_1f8[96] = 0x8000000080000000;
    *(uint64_u *)&local_1f8[104] = 0x8000000080000000;
    *(uint128_t *)&local_1f8[80] = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = 1;
    do {
        v7 = v6 & 1;
        if (v7 == 0) {
            v8 = (struct s_1400d1530_36 *)local_210;
            v9 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v8->f0x3b30_64)), local_214);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_1f8))->ctor_2(v8, (uint8_t)v9, a8);
            *(ptr_u *)local_1f8 = (void *)&g_14669bc60;
            v10 = ((struct s_1400d1530_35 *)(*(ptr_u *)(*(uint64_u *)&local_1f8[8] + 0x3b30)));
            v11 = (int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_1f8)));
            v12 = (void *)&g_14669f8d0;
        } else {
            v13 = (struct s_1400d1530_33 *)local_210;
            v14 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v13->f0x3b30_64)), local_214);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_1f8))->ctor_2(v13, (uint8_t)v14, a8);
            *(ptr_u *)local_1f8 = (void *)&g_14669bc60;
            v10 = ((struct s_1400d1530_35 *)(*(ptr_u *)(*(uint64_u *)&local_1f8[8] + 0x3b30)));
            v11 = (int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_1f8)));
            v12 = (void *)g_14669f8d8;
        }
        v15 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v10->f0x10_64 + 128))), *(uint32_u *)(((char *)(v12)) + (v11 << 2)));
        v16 = v2->f0x4_32;
        v17 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1f8[8]));
        v2->f0x4_32 = v16 + 1;
        v18 = ((char *)(v4)) + ((uint64_t)v16 << 4);
        *(ptr_u *)v18 = v17;
        *(uint32_u *)(((char *)(v18)) + 8) = v15;
        if (__builtin_expect(!!((a3->f0xe1_8 & 0x40) == 0), 0)) {
            if (a3->f0x8_64 != 0 && (local_215 == 2 || (a3->f0x140_8 & 8) == 0)) {
                sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_1f8[72])), local_1f8, *(uint32_u *)(local_200 + 376));
                v19 = a3->f0xe4_f32;
                v20 = *(uint128_t *)local_1f8;
                v21 = *(float_u *)(*(uint64_u *)(a3->f0x8_64 + 2344) + 40);
                if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v17->f0x8_64)))) {
                    v22 = 0;
                    v23 = v19;
                } else {
                    v24 = VCALL(v17, 30)(v17, v15);
                    VCALL(v17, 33)(v17, (uint32_t)v24, local_1f8);
                    v22 = *(uint128_t *)&local_1f8[16];
                    v23 = a3->f0xe4_f32;
                }
                v25 = v_shuffle64x2(v20, v20, 1, 2);
                v26 = f32_fma(v23, as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2)), -f32_fma(as_f32((uint32_t)v25), v19, -v21));
                goto L_b14;
            }
        }
        if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v17->f0x8_64)))) {
            v27 = 0;
        } else {
            v28 = VCALL(v17, 30)(v17, v15);
            VCALL(v17, 33)(v17, (uint32_t)v28, local_1f8);
            v27 = *(uint128_t *)&local_1f8[16];
        }
        VCALL(v17, 17)(v17, local_1f8);
        v29 = *(uint128_t *)&local_1f8[16];
        v30 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v29, v_shuffle32x4(v29, *(uint128_u *)&local_1f8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27);
        VCALL(v17, 17)(v17, local_148, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = (uint32_t)v30;
        v25 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
        v32 = v_fmuladd32x4(v25, *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_t *)local_148, *(uint128_u *)&local_148[48])));
        v26 = as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2)) - a3->f0xb8_f32;
    L_b14:
        v33 = v2->f0x2c_32;
        v2->f0x2c_32 = v33 + 1;
        *(float_u *)(((char *)((void *)v2)) + ((uint64_t)v33 << 2) + 48) = v26;
        if (__builtin_expect(!!(v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v17->f0x8_64)))), 0)) {
            v34 = u128(0x3f80000000000000, 0x0);
            v35 = 0;
        } else {
            v36 = VCALL(v17, 30)(v17, v15, v25);
            VCALL(v17, 33)(v17, (uint32_t)v36, local_1f8);
            v34 = *(uint128_t *)local_1f8;
            v35 = *(uint128_t *)&local_1f8[16];
        }
        v37 = v_fadd32x4(v34, v34);
        v38 = v_shuffle32x4(v34, v34, 3, 3, 7, 7);
        v39 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v40 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
        v41 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
        v42 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
        v43 = v_fmuladd32x4(v40, v37, v_fmul32x4(v41, v38));
        v44 = v_fmuladd32x4(v_fneg32x4(v38), v42, v_fmul32x4(v39, v37));
        v45 = v_fmuladd32x4(v_fneg32x4(v42), v40, v_fneg32x4(v_fmuladd32x4(v39, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v46 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
        v47 = v_shuffle32x4(v44, v_shuffle32x4(v45, v43, 0, 5, 2, 3), 4, 5, 2, 3);
        VCALL(v17, 17)(v17, local_1f8, v46, v44);
        v48 = *(uint128_t *)&local_1f8[16];
        v49 = *(uint128_t *)&local_1f8[32];
        v50 = *(uint128_t *)local_1f8;
        v51 = *(uint128_t *)&local_1f8[48];
        v52 = v2->f0x44_32;
        v2->f0x44_32 = v52 + 1;
        v53 = v_fmul32x4(v35, v_fadd32x4(v_shuffle32x4(v48, v_shuffle32x4(v49, v48, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v54 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = rsqrtps(v56);
        v58 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v56);
        v59 = rcpps(v58);
        v60 = v_select32x4(v_fcmp_oeq32x4(v58, v58 ^ *(uint128_u *)&local_1f8[96]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59));
        v61 = v_fmul32x4(v47, v60);
        v62 = v_fmul32x4(v_shuffle32x4(v43, v_shuffle32x4(v44, v45, 0, 5, 2, 3), 4, 5, 2, 3), v60);
        v63 = v_fmul32x4(v_shuffle32x4(v45, v46, 4, 5, 2, 3), v60);
        v64 = (uint32_t)v61;
        v65 = v_fmuladd32x4(v49, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v50)));
        v66 = (uint32_t)v62;
        v67 = (uint32_t)v63;
        v68 = v_fmuladd32x4(v49, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v50)));
        v69 = (uint32_t)v53;
        v70 = v_fmuladd32x4(v49, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v50)));
        v71 = v_fmuladd32x4(v49, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmuladd32x4(v50, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v51)));
        v72 = v_fadd32x4(v58, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v73 = v_shuffle32x4(v68, v72, 0, 1, 2, 4);
        v74 = v_shuffle32x4(v70, v72, 0, 1, 2, 6);
        v75 = v_shuffle32x4(v68, v68, 1, 1, 5, 5);
        v76 = v_shuffle32x4(v74, v_shuffle32x4(v65, v68, 0, 5, 2, 3), 4, 5, 2, 3);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 6), v_shuffle32x4(v76, v76, 1, 2, 4, 5));
        v78 = v_shuffle32x4(v_shuffle32x4(v65, v73, 4, 5, 2, 3), v70, 0, 5, 2, 3);
        v79 = v_shuffle32x4(v78, v78, 1, 2, 4, 4);
        v80 = v_fadd32x4(v77, v_shuffle32x4(v76, v76, 0, 1, 6, 4));
        v81 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v76, v77), v80, 0, 1, 2, 7));
        v82 = rsqrtps(v81);
        v83 = v_shuffle32x4(v_shuffle32x4(v73, v70, 4, 5, 2, 3), v65, 2, 0, 5, 4);
        v84 = v_fadd32x4(v83, v79);
        v85 = v_fsub32x4(v83, v79);
        v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v87 = v_shuffle32x4(v84, v85, 4, 1, 2, 3);
        v88 = v_shuffle32x4(v84, v85, 0, 5, 2, 3);
        v89 = (uint32_t)v86;
        v90 = (uint32_t)v65;
        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        v92 = v_shuffle32x4(v70, v70, 2, 2, 6, 6);
        v93 = v_shuffle32x4(v71, v51, 0, 1, 2, 7);
        v94 = *(uint128_t *)&local_1f8[80];
        v95 = v_fmuladd32x4(v74, v74, v_fmuladd32x4(v73, v73, v_fmul32x4(v65, v65)));
        v96 = rsqrtps(v95);
        v97 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v94), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v94, v94);
        v98 = v_fround_rtz32x4(v_fmul32x4(v93, v97));
        v99 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
        v100 = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), v93), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v51), 0, 1, 2, 7);
        v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v100, v100, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v102 = v_fmuladd32x4(v_shuffle64x2(v101, v101, 1, 3), 0x4200000042000000, v100);
        v103 = (uint32_t)v_fcmp_olt32x4(0, v80);
        v104 = ((char *)(v5)) + (uint64_t)v52 * 48;
        *(uint128_t *)v104 = v_select32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v86, v86, 3, 3, 7, 7), v_shuffle32x4(v85, v81, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v91, v92) & v_fcmp_olt32x4(v75, v92), v_fmul32x4(v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v84, v85, 1, 0, 6, 6), v81, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v91, v75), v_fmul32x4(v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v88, v88, 1, 2), v81, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v87, v87, 0, 2, 5, 4), v81, 4, 1, 2, 3)))));
        v105 = v_fround_rtz32x4(v_fmul32x4(v97, v102));
        v106 = v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
        *(uint128_t *)(((char *)(v104)) + 16) = v_shuffle32x4(v_shuffle32x4(v102, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v102), 4, 5, 2, 3), ((uint128_t)v106 << 64) | v106, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v104)) + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v95);
        v6 = 0;
    } while (v7 != 0);
    v107 = (struct class_146401e50 *)local_200;
    if ((int32_t)v107->f0x380_32 >= (int32_t)a7) {
        v108 = a8;
        if ((*(uint8_t *)(((char *)((void *)v107)) + (v108 << 4) + 200) & 4) == 0) goto L_b26;
    } else {
        v108 = a8;
    }
    sub_1434071d0(((void *)(v107->f0x198_64)), ((struct s_1400d1530_33 *)(local_210)), a8);
    if ((*(uint8_t *)(((char *)((void *)v107)) + (v108 << 4) + 200) & 4) != 0 || v107->f0x380_32 == 0) {
        sub_144f64050(((char *)((void *)v107)) + 672, local_214);
    }
L_b26:
    v109 = (struct s_1400d1530_42 *)local_210;
    v110 = local_214;
    v111 = ((char *)((void *)v2)) + 192;
    *(uint128_t *)v111 = *(uint128_t *)(((char *)((void *)a3)) + 192);
    v112 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v109->f0x3b30_64)), v110);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(v109, (uint8_t)v112, a8);
    *(ptr_u *)local_108 = (void *)&g_14669bc60;
    v113 = ((struct s_1400d1530_44 *)(*(ptr_u *)(*(uint64_u *)&local_108[8] + 0x3b30)));
    v114 = *(uint32_u *)(g_14669f8d8 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_108))) << 2));
    v115 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v113->f0x10_64 + 128))), v114);
    v116 = ((struct s_1400d1530_46 *)(*(ptr_u *)&local_108[8]));
    if ((uint32_t)v115 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v116->f0x8_64)))) {
        v117 = 0;
    } else {
        v118 = VCALL(v116, 30)(v116, (uint32_t)v115);
        VCALL(v116, 33)(v116, (uint32_t)v118, local_1f8);
        v117 = *(uint128_t *)&local_1f8[16];
    }
    VCALL(v116, 17)(v116, local_1f8);
    v119 = *(uint128_t *)&local_1f8[16];
    v120 = v_fmul32x4(v117, v_fadd32x4(v_shuffle32x4(v119, v_shuffle32x4(v119, *(uint128_u *)&local_1f8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    VCALL(v116, 17)(v116, local_148, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v121 = *(uint128_t *)&local_148[48];
    v122 = (uint32_t)v120;
    v123 = v_fmuladd32x4(v_shuffle32x4(v120, v120, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v120, v120, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), *(uint128_u *)local_148, v121)));
    v124 = v_shuffle32x4(v123, v121, 0, 1, 2, 7);
    v125 = v_fround_rtz32x4(v_fmul32x4(v97, v124));
    v126 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v125));
    v127 = v_shuffle32x4(v_shuffle32x4(v123, v_fmuladd32x4(v125, u128(0xc2000000c2000000, 0xc2000000c2000000), v124), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v121), 0, 1, 2, 7);
    v128 = ((char *)((void *)v2)) + 176;
    *(uint128_t *)v128 = v127;
    *(uint128_t *)&local_1f8[160] = 0;
    v129 = v_shuffle32x4(v127, *(uint128_u *)&local_1f8[160], 0, 1, 6, 3);
    *(uint128_t *)v128 = v129;
    v130 = *(uint128_t *)(((char *)((void *)a3)) + 176);
    *(uint128_t *)&local_1f8[144] = v_sub16x8(v130, v129);
    v131 = v_shuffle32x4(v_fsub32x4(v130, v129), *(uint128_u *)&local_1f8[144], 0, 1, 2, 7);
    v132 = v2->f0xc8_f32;
    v133 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v131, v131, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v134 = *(uint128_t *)v111;
    v135 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v133, v133, 1, 3), 0x4200000042000000, v131), v134), 0, 0, 1, 2, 7);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    *(uint128_t *)&local_1f8[128] = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
    v137 = v_shuffle32x4(v129, *(uint128_u *)&local_1f8[128], 0, 1, 6, 3);
    v138 = v_fdiv32x4(v137, v134);
    v139 = f32_unordered(v132, 0.0f);
    *(uint128_t *)v128 = v137;
    v140 = v_shuffle32x4(v138, v138, 2, 2, 6, 6);
    if (f32_lessgreater(v132, 0.0f)) {
        v141 = (struct s_1400d1530_47 *)local_208;
    } else {
        v141 = (struct s_1400d1530_47 *)local_208;
        if (!v139) {
            v142 = a3->f0xb8_32;
            v140 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
        }
    }
    *(uint128_t *)&local_1f8[112] = v140;
    *(uint128_t *)v128 = v_shuffle32x4(v137, *(uint128_u *)&local_1f8[112], 0, 1, 6, 3);
    if ((a3->f0x14d_8 & 4) != 0) {
        if ((*(uint8_t *)(a6 + 12) & 1) != 0) {
            v143 = 1;
        } else {
            v143 = v141->f0x90_f32 > 0.0f;
        }
    } else {
        v143 = 0;
    }
    v141->f0xa8_8 = (v141->f0xa8_8 & 0xfe) | v143;
    return;
}

void sub_1400d2070(struct class_146401e50 *a1, struct s_1400d0240_2 *a2, void *a3, struct s_1400d2070_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v19;
    void *v2, *v3, *v27, *v34, *v39;
    struct s_1400d2070_32 *v4, *v33, *v35;
    uint64_t v5, v6, v7, v20, v28, v32, v40;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v29, v30, v36, v37, v38;
    v256_t v21, v22, v23, v24, v25, v26;
    uint16_t v31;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[40];
    uint8_t local_df0[1256];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    v1 = a4->f0x20_32;
    if (__builtin_expect(!!(v1 > 3 || v1 == 1), 0)) {
        return;
    }
    v2 = (void *)a6;
    v3 = (void *)a5;
    sub_144e71130(a4->f0x18_32);
    a4->f0x1e_16 = 0;
    a4->f0x20_32 = 0;
    v4 = (struct s_1400d2070_32 *)a4->f0x0_64;
    if (v4 != NULL) {
        memset(v4, 0, (uint32_t)a4->f0x1c_16 << 6);
        if (a4->f0x1c_16 != 0) {
            v5 = 0;
            v6 = 42;
            do {
                v5 = v5 + 1;
                v7 = a4->f0x0_64 + v6;
                *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                *(uint8_t *)v7 = 0;
                *(uint16_u *)(v7 - 2) = 0xffff;
                v6 = v6 + 64;
            } while (v5 < a4->f0x1c_16);
        }
    }
    v8 = *(uint128_t *)a3;
    v9 = v_fadd32x4(v8, *(uint128_u *)v2);
    local_e38 = v8;
    v10 = v_shuffle32x4(v9, local_e38, 0, 1, 2, 7);
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v13 = v_fround_rtz32x4(v_fmul32x4(v12, v10));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    v15 = v_fadd32x4(v8, *(uint128_u *)v3);
    local_e48 = v8;
    v16 = v_shuffle32x4(v15, local_e48, 0, 1, 2, 7);
    *(uint32_u *)&local_468[368] = 0;
    v17 = v_fround_rtz32x4(v_fmul32x4(v16, v12));
    v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e18)));
    if (*(uint8_t *)(*(uint64_u *)local_e18 + 30) != 3) {
        memcpy(local_908, local_e18, 1296);
    } else {
        v19 = *(uint32_u *)&local_e18[36];
        *(v256_u *)local_908 = *(v256_u *)local_e18;
        *(uint64_u *)&local_908[32] = 256;
        if (v19 != 0) {
            v20 = (uint64_t)v19 << 2;
            if (v19 >= 257) {
                *(uint32_u *)&local_908[32] = v19;
            }
            memcpy(local_8e0, local_df0, v20);
            *(uint32_u *)&local_908[36] = v19;
        }
        v21 = *(v256_u *)&local_df0[1056];
        v22 = *(v256_u *)&local_df0[1088];
        v23 = *(v256_u *)&local_df0[1024];
        *(v256_u *)&local_8e0[1101] = *(v256_u *)&local_df0[1101];
        *(v256_u *)&local_8e0[1088] = v22;
        *(v256_u *)&local_8e0[1056] = v21;
        v24 = *(v256_u *)&local_df0[1144];
        v25 = *(v256_u *)&local_df0[1176];
        *(v256_u *)&local_8e0[1024] = v23;
        *(v256_u *)local_468 = v24;
        *(v256_u *)&local_468[32] = v25;
        v26 = *(v256_u *)&local_df0[1224];
        *(v256_u *)&local_468[64] = *(v256_u *)&local_df0[1208];
        *(v256_u *)&local_468[80] = v26;
    }
    *(ptr_u *)local_908 = local_468;
    sub_1400d0240(a1, ((struct s_1400d0240_1 *)(local_908)), a2);
    *(ptr_u *)&local_468[376] = a4;
    if (a4->f0x20_32 == 3) {
        sub_144e710b0(a4);
    }
    v27 = (void *)a7;
    v28 = a4->f0x0_64;
    v29 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v10), 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    if (__builtin_expect(!!(v28 == 0), 0)) {
        sub_144ec6720();
        v31 = a4->f0x1c_16;
        v32 = (uint32_t)v31 << 6;
        v33 = (struct s_1400d2070_32 *)sub_144f97130(v32);
        if (__builtin_expect(!!(v31 != 0 && v33 != NULL), 1)) {
            v34 = ((char *)((void *)v33)) + v32;
            v35 = v33;
            do {
                *(v256_u *)(((char *)((void *)v35)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v35 = v256(0, 0, 0, 0);
                v35->f0x20_64 = 0xffffffff00000000;
                v35->f0x28_16 = 0xffff;
                v35 = ((struct s_1400d2070_32 *)(((char *)((void *)v35)) + 64));
            } while (v35 != v34);
        }
        a4->f0x0_64 = (uint64_t)v33;
        sub_144ec6670();
        a4->f0x24_8 = 1;
        v28 = a4->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_908)), ((void *)(v28)), a4->f0x1c_16, 0);
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(ptr_u *)(*(uint64_u *)local_908 + 16) = a4;
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v38 = *(uint32_u *)v27;
    v39 = (void *)sub_144febb80(local_908);
    *(uint128_t *)local_e18 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v29);
    local_e28 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    *(uint128_t *)&local_e18[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v30);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v39, local_e18, &local_e28, 0);
    sub_144f64560(((struct s_140095710_0 *)(local_908)), 0);
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v40 = *(uint64_u *)&local_468[392];
    if (__builtin_expect(!!((uint64_t)local_2d8 != v40 && v40 != 0), 0)) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_908)));
    return;
}

void sub_1400d2560(struct s_1400d2560_0 *a1, struct s_1400d2560_1 *a2, struct s_1400d2c80_1 *a3, struct s_1400d2560_3 *a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24, v25,
        v26, v27, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v47, v48,
        v54, v55, v56, v57, v64, v65, v66, v67, v73, v74, v75, v76, v82, v83, v84, v85;
    uint64_t v2, v23, v43, v49, v51, v52, v53, v58, v61, v62, v63, v68, v70, v71, v72, v77, v79, v80,
        v81, v86;
    void *v3, *v31, *v44;
    uint32_t v4, v50, v60, v69, v78;
    uint8_t v5;
    float v21, v28;
    struct s_1400d2560_32 *v59;
    uint8_t local_10c[4];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0) {
        v1 = 0;
    } else {
        v2 = VCALL(a2, 30)(a2, 0);
        VCALL(a2, 33)(a2, (uint32_t)v2, local_e8);
        v1 = *(uint128_t *)&local_e8[16];
    }
    v3 = ((char *)((void *)a1)) + 528;
    *(uint128_t *)v3 = v1;
    if ((a1->f0xa8_8 & 1) == 0) {
        if (__builtin_expect(!!(!(a1->f0x278_f32 > 0.0f)), 0)) {
            a1->f0x284_32 = 0;
            return;
        }
    }
    v4 = a7;
    v5 = a6;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (v4 != 1) {
            sub_1400e2df0(a1, a3, local_f8, ((struct s_1400044d0_16 *)(local_108)), ((uint64_t)(local_10c)));
        } else {
            sub_1400e3200(a1, a3, ((struct s_1400e3200_2 *)(a4)), local_f8, ((uint64_t)(local_108)), ((uint64_t)(local_10c)));
        }
    } else {
        sub_1400d3c10(a1, a3, ((struct s_1400d3c10_2 *)(a4)), local_f8, ((uint64_t)(local_108)), ((uint64_t)(local_10c)));
    }
    ((void (*)(FD_ANYARGS))sub_1400d2fc0)(a1, a2, a3, a4, local_f8, local_108, local_10c, v4, v5,   &v6);
    if (__builtin_expect(!!((a1->f0x91_8 & 2) != 0), 0)) {
        if (1.0f > a1->f0x370_f32) {
            v7 = *(uint128_t *)(((char *)((void *)a1)) + 608);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
                VCALL(a2, 17)(a2, local_e8);
                v8 = *(uint128_t *)&local_e8[16];
                v9 = *(uint128_t *)&local_e8[32];
                v10 = *(uint128_t *)&local_e8[48];
                v11 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v9, v8, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7);
                v12 = (uint32_t)v11;
                v13 = v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_e8, v10)));
                v14 = v_shuffle32x4(v13, v10, 0, 1, 2, 7);
                v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v16 = v_fround_rtz32x4(v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15)));
                v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
                v18 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10), 0, 1, 2, 7);
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
                v21 = as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2));
                v6 = insert128(v6, as_u32(f32_fma(as_f32((uint32_t)v6) - v21, a1->f0x370_f32, v21)), 0, 32);
            }
        }
    }
    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0) {
        v22 = 0;
    } else {
        v23 = VCALL(a2, 30)(a2, 0);
        VCALL(a2, 33)(a2, (uint32_t)v23, local_e8);
        v22 = *(uint128_t *)&local_e8[16];
    }
    VCALL(a2, 17)(a2, local_e8);
    v24 = *(uint128_t *)&local_e8[16];
    v25 = v_fmul32x4(v22, v_fadd32x4(v_shuffle32x4(v24, v_shuffle32x4(v24, *(uint128_u *)&local_e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    VCALL(a2, 17)(a2, local_a8);
    v26 = (uint32_t)v25;
    v27 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_t *)local_a8, *(uint128_u *)&local_a8[48])));
    sub_1400d32e0(a1, a3, sub_1400d2c40(((struct s_1400d2c80_0 *)(a1)), a3, v_shuffle64x2(v27, v27, 1, 2), v6), ((char *)((void *)a1)) + 644, ((uint64_t)(((char *)((void *)a1)) + 648)));
    v28 = a1->f0x278_f32 * a1->f0x284_f32;
    if (!(as_f32(as_u32(v28) & 0x7fffffff) > 1e-6f)) {
        return;
    }
    v29 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), u128(0x3f800000, 0x0));
    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(((char *)((void *)a1)) + 576) = v29;
    v31 = (void *)a2->f0x20_64;
    v32 = *(uint128_t *)v31;
    v33 = *(uint128_t *)(((char *)(v31)) + 32);
    v34 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
    v35 = *(uint128_t *)(((char *)(v31)) + 16);
    v36 = v_shuffle32x4(v32, v33, 0, 4, 1, 5);
    v37 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
    v38 = v_shuffle32x4(v36, v37, 2, 6, 3, 7);
    v39 = (uint32_t)v29;
    v40 = v_fmul32x4(v_shuffle32x4(v36, v37, 0, 4, 1, 5), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
    v41 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v32, v33, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v40));
    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0) {
        v42 = 0;
    } else {
        v43 = VCALL(a2, 30)(a2, 0, v40, v38);
        VCALL(a2, 33)(a2, (uint32_t)v43, local_e8);
        v42 = *(uint128_t *)&local_e8[16];
    }
    *(uint128_t *)v3 = v_fadd32x4(v42, v41);
    v44 = ((char *)((void *)a3)) + 144;
    v45 = *(uint128_t *)v44;
    v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v47 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45), v41);
    v48 = v_fround_rtz32x4(v_fmul32x4(v47, v34));
    v49 = v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
    *(uint128_t *)v44 = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v48, u128(0xc2000000c2000000, 0xc2000000c2000000), v47), 4, 5, 2, 3), ((uint128_t)v49 << 64) | v49, 0, 1, 2, 4);
    v50 = a4->f0x54_32;
    if (v50 != 0) {
        v51 = ((uint64_t)v50 << 4) + ((uint64_t)v50 << 5);
        v52 = 0;
        do {
            v53 = (uint64_t)a4 + v52 + 112;
            v54 = *(uint128_t *)v53;
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v56 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54), v41);
            v57 = v_fround_rtz32x4(v_fmul32x4(v56, v34));
            v58 = v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
            *(uint128_t *)v53 = v_shuffle32x4(v_shuffle32x4(v56, v_fmuladd32x4(v57, u128(0xc2000000c2000000, 0xc2000000c2000000), v56), 4, 5, 2, 3), ((uint128_t)v58 << 64) | v58, 0, 1, 2, 4);
            v52 = v52 + 48;
        } while (v51 != v52);
    }
    v59 = (struct s_1400d2560_32 *)a5;
    v60 = a4->f0x174_32;
    if (v60 != 0) {
        v61 = ((uint64_t)v60 << 4) + ((uint64_t)v60 << 5);
        v62 = 0;
        do {
            v63 = (uint64_t)a4 + v62 + 400;
            v64 = *(uint128_t *)v63;
            v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v66 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v65, v65, 1, 3), 0x4200000042000000, v64), v41);
            v67 = v_fround_rtz32x4(v_fmul32x4(v66, v34));
            v68 = v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
            *(uint128_t *)v63 = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v67, u128(0xc2000000c2000000, 0xc2000000c2000000), v66), 4, 5, 2, 3), ((uint128_t)v68 << 64) | v68, 0, 1, 2, 4);
            v62 = v62 + 48;
        } while (v61 != v62);
    }
    v69 = v59->f0x44_32;
    if (v69 != 0) {
        v70 = ((uint64_t)v69 << 4) + ((uint64_t)v69 << 5);
        v71 = 0;
        do {
            v72 = (uint64_t)v59 + v71 + 96;
            v73 = *(uint128_t *)v72;
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v75 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v73), v41);
            v76 = v_fround_rtz32x4(v_fmul32x4(v75, v34));
            v77 = v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
            *(uint128_t *)v72 = v_shuffle32x4(v_shuffle32x4(v75, v_fmuladd32x4(v76, u128(0xc2000000c2000000, 0xc2000000c2000000), v75), 4, 5, 2, 3), ((uint128_t)v77 << 64) | v77, 0, 1, 2, 4);
            v71 = v71 + 48;
        } while (v70 != v71);
    }
    v78 = v59->f0x114_32;
    if (v78 == 0) {
        return;
    }
    v79 = ((uint64_t)v78 << 4) + ((uint64_t)v78 << 5);
    v80 = 0;
    for (;;) {
        v81 = (uint64_t)v59 + v80 + 304;
        v82 = *(uint128_t *)v81;
        v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v84 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v83, v83, 1, 3), 0x4200000042000000, v82), v41);
        v85 = v_fround_rtz32x4(v_fmul32x4(v84, v34));
        v86 = v_truncsats32to16x4(v_ftosi_rtz32x4(v85));
        *(uint128_t *)v81 = v_shuffle32x4(v_shuffle32x4(v84, v_fmuladd32x4(v85, u128(0xc2000000c2000000, 0xc2000000c2000000), v84), 4, 5, 2, 3), ((uint128_t)v86 << 64) | v86, 0, 1, 2, 4);
        v80 = v80 + 48;
        if (v79 == v80) {
            return;
        }
    }
}

float sub_1400d2c40(struct s_1400d2c80_0 *a1, struct s_1400d2c80_1 *a2, float a3, float a4)
{
    float v1, v3;
    uint128_t v2, v4;

    v1 = a4 - a3;
    ((void (*)(FD_ANYARGS))sub_1400d2c80)(a1, a2,   &v2);
    v3 = f32_max_x86(v1, as_f32((uint32_t)v2));
    ((void (*)(FD_ANYARGS))sub_1400d2e10)(a1, a2,   &v4);
    return f32_min_x86(v3, as_f32((uint32_t)v4));
}

void sub_1400d2c80(struct s_1400d2c80_0 *a1, struct s_1400d2c80_1 *a2)
{
    float v1, v3;
    bool v2;
    uint8_t v4, v5, v7;
    int8_t v6;

    v1 = a1->f0x98_f32;
    v2 = f32_unordered(v1, 3.4028235e38f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 3.4028235e38f) || v2), 0)) {
        v3 = v1;
        return;
    }
    v4 = a2->f0x140_8;
    if (__builtin_expect(!!((v4 & 4) != 0), 0)) {
        v3 = -0.37f;
    } else if ((v4 & 1) != 0) {
        v3 = -0.37f;
    } else {
        v5 = a2->f0x14c_8;
        if (__builtin_expect(!!(((((v5 & 0xc) != 0) | ~v5) & 1) == 0), 0)) {
            if ((v5 & 0x10) == 0) {
                return;
            }
            if (a1->f0x380_32 != 2) {
                return;
            }
        }
        v6 = a2->f0x120_8;
        if ((v6 & 0x20) != 0) {
            v7 = v4 & 8;
            if ((v7 | ((v6 & 0x90) ^ 0x10)) == 0) {
                v3 = as_f32(a1->f0x9c_32);
            } else if (v7 != 0) {
                if ((a2->f0x14d_8 & 2) != 0) {
                    v3 = *(float_u *)&g_14abbd7c4;
                } else if ((a2->f0x141_8 & 1) != 0) {
                    v3 = *(float_u *)&g_14abbd7b8;
                } else {
                    v3 = *(float_u *)&g_14abbd7c0;
                }
            } else if ((a2->f0x141_8 & 4) != 0) {
                v3 = -0.52f;
            } else if ((uint8_t)sub_1400ca280(a2) != 0) {
                v3 = -0.52f;
            } else if (((v6 < 0) & ((v6 & 6) != 2)) != 0) {
                v3 = -0.37f;
            } else {
                v3 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f == a1->f0x274_f32) & 0xbe3851ec));
            }
        } else {
            v3 = -0.37f;
        }
    }
    return;
}

void sub_1400d2e10(struct s_1400d2e10_0 *a1, struct s_1400d2e10_1 *a2)
{
    float v1, v3;
    bool v2;
    uint8_t v4, v5, v6, v7;

    v1 = a1->f0x94_f32;
    v2 = f32_unordered(v1, -3.4028235e38f);
    if (__builtin_expect(!!(f32_lessgreater(v1, -3.4028235e38f) || v2), 1)) {
        v3 = v1;
        return;
    }
    v4 = a2->f0x140_8;
    if (__builtin_expect(!!((v4 & 4) != 0), 1)) {
        v3 = 0.37f;
    } else if ((v4 & 1) != 0) {
        v3 = 0.37f;
    } else {
        v5 = a2->f0x14c_8;
        if (__builtin_expect(!!(((((v5 & 0xc) != 0) | ~v5) & 1) == 0), 1)) {
            if ((v5 & 0x10) == 0) {
                return;
            }
            if (a1->f0x380_32 != 2) {
                return;
            }
        }
        v6 = a2->f0x120_8;
        if ((v6 & 1) != 0) {
            v3 = *(float_u *)&g_14abbd7c8;
        } else if ((v6 & 0x20) != 0) {
            v7 = v4 & 8;
            if ((v7 | ((v6 & 0x90) ^ 0x10)) == 0) {
                v3 = as_f32(a1->f0x9c_32);
            } else if (v7 != 0) {
                if ((a2->f0x141_8 & 1) != 0) {
                    v3 = *(float_u *)&g_14abbd7b4;
                } else {
                    v3 = *(float_u *)&g_14abbd7bc;
                }
            } else if ((uint8_t)sub_1400ca280(a2) != 0) {
                if ((a2->f0x14d_8 & 0x20) == 0) {
                    v3 = 0.27f;
                    return;
                }
                if (a2->f0xe0_8 != 3) {
                    v3 = 0.0f;
                } else if ((a1->f0x91_8 & 1) != 0) {
                    v3 = 0.27f;
                } else {
                    v3 = 0.0f;
                }
            } else if ((a2->f0x141_8 & 4) != 0) {
                v3 = 0.0f;
            } else {
                v3 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f == a1->f0x274_f32) & 0x3e3851ec));
            }
        } else if ((uint8_t)sub_1400ca280(a2) != 0) {
            if ((a2->f0x14d_8 & 0x20) == 0) {
                v3 = 0.37f;
            } else if (a2->f0xe0_8 != 3) {
                v3 = 0.0f;
            } else if ((a1->f0x91_8 & 1) != 0) {
                v3 = 0.37f;
            } else {
                v3 = 0.0f;
            }
        } else {
            v3 = 0.37f;
        }
    }
    return;
}

void sub_1400d2fc0(struct s_1400d2fc0_0 *a1, struct s_1400d36d0_1 *a2, struct s_1400d2fc0_2 *a3, struct s_1400d2fc0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v3, v7, v10;
    struct s_1400d2fc0_35 *v2;
    uint128_t v4, v8, v20;
    uint64_t v5, v11, v12;
    struct s_1400d2fc0_33 *v6;
    struct s_1400d2fc0_32 *v9;
    struct s_1400d2fc0_34 *v13;
    bool v14;
    uint8_t v15, v16, v18, v23;
    void *v17;
    float v19, v21, v22, v24;
    uint8_t local_88[32];

    v1 = a8;
    if (__builtin_expect(!!((int8_t)a4->f0x110_8 < 0), 0)) {
        v2 = (struct s_1400d2fc0_35 *)a4->f0x18_64;
        v3 = a4->f0x20_32;
        if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
            v4 = 0;
        } else {
            v5 = VCALL(v2, 30)(v2, v3);
            VCALL(v2, 33)(v2, (uint32_t)v5, local_88);
            v4 = *(uint128_t *)&local_88[16];
        }
        v7 = a4->f0x10_32;
        v6 = (struct s_1400d2fc0_33 *)a4->f0x8_64;
        v8 = 0;
    } else {
        v9 = (struct s_1400d2fc0_32 *)a4->f0x138_64;
        v10 = a4->f0x140_32;
        if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)))) {
            v4 = 0;
        } else {
            v11 = VCALL(v9, 30)(v9, v10);
            VCALL(v9, 33)(v9, (uint32_t)v11, local_88);
            v4 = *(uint128_t *)&local_88[16];
        }
        v6 = (struct s_1400d2fc0_33 *)a4->f0x128_64;
        v7 = a4->f0x130_32;
        v8 = 0;
    }
    if (v7 != (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v12 = VCALL(v6, 30)(v6, v7);
        VCALL(v6, 33)(v6, (uint32_t)v12, local_88);
        v8 = *(uint128_t *)&local_88[16];
    }
    v13 = (struct s_1400d2fc0_34 *)a5;
    v14 = v1 == 2;
    if (!v14) {
        if (__builtin_expect(!!((a1->f0xa8_8 & 2) != 0), 1)) {
            v15 = a3->f0x140_8;
            if ((v15 & 8) == 0 && (a3->f0x141_8 & 4) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_1400ca280(a3) == 0), 0)) {
                    v16 = a3->f0x14d_8;
                    if ((v16 & 1) == 0 && (as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)) > as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) || (a3->f0x14c_8 & 0x40) == 0)) {
                        v17 = (void *)a1->f0x188_64;
                        if ((*(uint8_t *)(((char *)(v17)) + 420) & 0x20) == 0 && (*(uint8_t *)(((char *)(v17)) + 852) & 0x20) == 0 && ((v15 & 0x40) == 0 || (a3->f0xe1_8 & 0x20) != 0)) {
                            if ((a3->f0x120_8 & 0x20) == 0 && (a3->f0xf0_8 & 1) != 0) {
                                v18 = a3->f0xe0_8;
                                if (v18 != 3) {
                                    if (((v18 == 1) | ((v16 & 8) >> 3)) == 0) goto L_1400d3234;
                                }
                            }
                            v19 = v13->f0x8_f32;
                            v20 = (uint128_t)as_u32(v19 + a3->f0xd0_f32);
                            goto L_b20;
                        }
                    }
                }
            }
        L_1400d3234:
            v20 = (uint128_t)as_u32(v13->f0x8_f32 + *(float_u *)a7);
            goto L_b21;
        }
    }
    v19 = v13->f0x8_f32;
    v20 = (uint128_t)as_u32(v19 + a3->f0xd0_f32);
    if (!v14) {
    L_b20:
        if ((a3->f0xe1_8 & 0x40) != 0) {
            v21 = a1->f0x350_f32;
            v22 = *(float_u *)(a6 + 8);
            if (v19 > v22 - v21) {
                v20 = insert128(v20, as_u32(as_f32((uint32_t)v20) - v22 + (v21 + v19)), 0, 32);
            }
        }
    }
L_b21:
    v23 = a9;
    v24 = f32_min_x86(a4->f0xf8_f32, a4->f0x218_f32);
    if (__builtin_expect(!!((a3->f0x14c_8 & 0x40) != 0), 0)) {
        v20 = sub_1400df6c0(a1, a2, v24, v20);
    }
    sub_1400d36d0(a1, a2, a3, v20, v24, v1, v23);
    return;
}

void sub_1400d32e0(struct s_1400d32e0_0 *a1, struct s_1400d32e0_1 *a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1;
    float v2, v3, v4;
    uint8_t v5, v8, v10;
    struct s_1400d32e0_33 *v6;
    struct s_144f63330_0 *v7, *v12, *v13, *v15, *v16, *v18, *v19, *v22, *v23;
    int32_t v9;
    bool v11, v14, v17, v21;
    uint128_t v20;

    v1 = (void *)a5;
    v2 = a2->f0xec_f32;
    v3 = *(float_u *)a4;
    if ((a1->f0x91_8 & 4) == 0) {
        v4 = a1->f0xa0_f32;
        v5 = a1->f0x388_8;
        if (v5 == 1 && (a2->f0x14d_8 & 8) == 0 && (int8_t)a2->f0x14c_8 >= 0 && (a2->f0x140_8 & 4) == 0) {
            v4 = v4 * 0.7f;
        }
        v6 = (struct s_1400d32e0_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x2f8_64 + 156));
        if (__builtin_expect(!!(a1->f0x38b_8 != 0), 0)) {
            v7 = (struct s_144f63330_0 *)&g_14abbd5a4;
        } else {
            v8 = a2->f0x140_8;
            if (__builtin_expect(!!((v8 & 2) != 0), 0)) {
                v7 = (struct s_144f63330_0 *)&g_14abbd5b0;
            } else {
                if (__builtin_expect(!!(v5 != 0), 0)) {
                    if ((int8_t)a2->f0x14c_8 < 0) {
                        if ((v8 & 1) != 0 || (int32_t)a1->f0x374_32 >= 1) {
                            a1->f0x374_32 = *(uint32_u *)&g_14abbd810;
                            v7 = (struct s_144f63330_0 *)&g_14abbd598;
                            goto L_b17;
                        }
                    } else {
                        v9 = a1->f0x374_32;
                        if (v9 >= 1) {
                            a1->f0x374_32 = v9 - f32_to_i32_trunc(v2 * 1000.0f);
                            v7 = (struct s_144f63330_0 *)&g_14abbd598;
                            goto L_b17;
                        }
                    }
                }
                if (__builtin_expect(!!((a2->f0xf0_8 & 2) != 0), 0)) {
                    v7 = (struct s_144f63330_0 *)&g_14abbd58c;
                } else {
                    v10 = a2->f0x120_8;
                    if (__builtin_expect(!!((v10 & 1) != 0), 0)) {
                        v7 = (struct s_144f63330_0 *)&g_14abbd5bc;
                    } else if ((v8 & 8) != 0) {
                        if (__builtin_expect(!!((a2->f0x14d_8 & 2) != 0), 1)) {
                            v7 = (struct s_144f63330_0 *)&g_14abbd688;
                        } else if ((v10 & 0x20) == 0) {
                            v11 = (v10 & 8) == 0;
                            v12 = (struct s_144f63330_0 *)&g_14abbd694;
                            v13 = (struct s_144f63330_0 *)&g_14abbd670;
                            v7 = v11 ? v13 : v12;
                        } else if ((v10 & 8) != 0) {
                            v7 = (struct s_144f63330_0 *)&g_14abbd6a0;
                        } else {
                            v7 = (struct s_144f63330_0 *)((v8 & 0x10) == 0 ? (uint64_t)&g_14abbd67c : (a1->f0x380_32 == 2 ? (uint64_t)&g_14abbd67c : (uint64_t)&g_14abbd6ac));
                        }
                    } else if ((uint8_t)sub_1400ca280(a2) != 0) {
                        v14 = (v10 & 0x20) == 0;
                        v15 = (struct s_144f63330_0 *)&g_14abbd718;
                        v16 = (struct s_144f63330_0 *)&g_14abbd70c;
                        v7 = v14 ? v16 : v15;
                    } else if ((a2->f0x141_8 & 4) != 0) {
                        v17 = (v10 & 0x20) == 0;
                        v18 = (struct s_144f63330_0 *)&g_14abbd6e8;
                        v19 = (struct s_144f63330_0 *)&g_14abbd6dc;
                        v7 = v17 ? v19 : v18;
                    } else {
                        if (v6 != NULL) {
                            ((__regs_t (*)(FD_ANYARGS))sub_1400d3680)(v6->f0x8_64,   &v20);
                            if (__builtin_expect(!!(as_f32((uint32_t)v20) > 0.1f), 1)) {
                                v21 = (v10 & 0x20) == 0;
                                v22 = (struct s_144f63330_0 *)&g_14abbd580;
                                v23 = (struct s_144f63330_0 *)&g_14abbd574;
                                v7 = v21 ? v23 : v22;
                                goto L_b17;
                            }
                        }
                        if ((v10 & 0x20) != 0) {
                            v4 = v4 * f32_fma(a1->f0x274_f32, 0.08000004f, 1.0f);
                            v7 = (v10 & 8) == 0 ? (struct s_144f63330_0 *)&g_14abbd550 : (struct s_144f63330_0 *)&g_14abbd568;
                        } else if ((v10 & 8) != 0) {
                            v7 = (struct s_144f63330_0 *)&g_14abbd55c;
                        } else if (a2->f0xf4_f32 > *(float_u *)&g_14abbd808 || as_f32(a2->f0xfc_32 & 0x7fffffff) > *(float_u *)&g_14abbd80c) {
                            v7 = (struct s_144f63330_0 *)&g_14abbd544;
                        } else {
                            v7 = a1->f0x38e_8 != 0 ? (struct s_144f63330_0 *)&g_14abbd544 : (struct s_144f63330_0 *)&g_14abbd538;
                        }
                    }
                }
            }
        }
    L_b17:
        a3 = sub_144f63330(v7, v3, a3, v1, v2, v4);
    }
    *(uint32_u *)a4 = a3;
    a2->f0x100_32 = (uint128_t)(uint32_t)-(int32_t)(v2 != 0.0f) & insert128(a3, as_u32((as_f32((uint32_t)a3) - v3) / v2), 0, 32);
    return;
}

__regs_t sub_1400d3680(uint64_t a1)
{
    struct s_1400d3680_32 *rax;
    uint64_t v1;
    uint128_t v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        rax = (struct s_1400d3680_32 *)sub_144dd1230(*(uint32_u *)(v1 + 156));
        if (rax == NULL) {
            v2 = 0;
        } else {
            v2 = (uint128_t)(uint32_t)-(int32_t)(0.0f != rax->f0x44_f32) & 0x3f800000;
        }
    }
    return __regs(  (uint64_t)rax,   v2);
}

void sub_1400d36d0(struct s_1400d36d0_0 *a1, struct s_1400d36d0_1 *a2, struct s_1400d36d0_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    float v1, v4, v24, v26, v27, v42, v43;
    uint8_t v2;
    uint128_t v3, v10, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v29, v31, v32, v33, v34,
        v35, v36, v38, v39, v40, v41;
    bool v5, v25;
    uint32_t v6, v7, v9, v28;
    int16_t v8;
    uint64_t v11, v18, v30, v37;
    uint8_t local_118[48];
    uint8_t local_d8[64];

    v1 = a1->f0x9c_f32;
    v2 = a7;
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 != 0.0f), (uint128_t)as_u32(v1 + as_f32((uint32_t)a4)), a4);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = a1->f0xa4_f32;
        v5 = f32_unordered(v4, 0.0f);
        if (f32_lessgreater(v4, 0.0f) || v5) {
            v6 = a6;
            v7 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 136);
            *(ptr_u *)local_118 = a2;
            *(uint32_u *)&local_118[8] = v7;
            v8 = (uint16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_118)));
            a3->f0x140_8 = (a3->f0x140_8 & 0xfe) | (v8 > -1);
            if (((v6 != 0) | (v8 < 0)) == 0) {
                v9 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 136);
                if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
                    v10 = 0;
                } else {
                    v11 = VCALL(a2, 30)(a2, v9);
                    VCALL(a2, 33)(a2, (uint32_t)v11, local_118);
                    v10 = *(uint128_t *)&local_118[16];
                }
                VCALL(a2, 17)(a2, local_118);
                v12 = *(uint128_t *)&local_118[16];
                v13 = v_fmul32x4(v10, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v12, v_shuffle32x4(v12, *(uint128_u *)&local_118[32], 3, 0, 7, 4), 3, 3, 6, 4)));
                VCALL(a2, 17)(a2, local_d8);
                v14 = (uint32_t)v13;
                v15 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
                v16 = v_fmuladd32x4(v15, *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_t *)local_d8, *(uint128_u *)&local_d8[48])));
                if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0) {
                    v17 = 0;
                } else {
                    v18 = VCALL(a2, 30)(a2, 0, v15);
                    VCALL(a2, 33)(a2, (uint32_t)v18, local_118);
                    v17 = *(uint128_t *)&local_118[16];
                }
                VCALL(a2, 17)(a2, local_118);
                v19 = *(uint128_t *)&local_118[16];
                v20 = v_fmul32x4(v17, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v19, v_shuffle32x4(v19, *(uint128_u *)&local_118[32], 3, 0, 7, 4), 3, 3, 6, 4)));
                VCALL(a2, 17)(a2, local_d8);
                v21 = (uint32_t)v20;
                v22 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_t *)local_d8, *(uint128_u *)&local_d8[48]))), v16);
                v23 = v_shuffle64x2(v22, v22, 1, 2);
                v3 = insert128(v23, as_u32(as_f32((uint32_t)v23) + a1->f0xa4_f32), 0, 32);
            }
        } else {
            a3->f0x140_8 = a3->f0x140_8 & 0xfe;
        }
    }
    v24 = as_f32(a5);
    v25 = f32_unordered(as_f32((uint32_t)v3), as_f32((uint32_t)a4));
    if (f32_lessgreater(as_f32((uint32_t)v3), as_f32((uint32_t)a4)) || v25) {
        v3 = sub_1400df6c0(a1, a2, v24, v3);
        v26 = as_f32((uint32_t)v3) - as_f32((uint32_t)a4);
    } else {
        v26 = 0.0f;
    }
    a1->f0x280_f32 = v26;
    if (__builtin_expect(!!(((v2 ^ 1) | ((a3->f0x140_8 & 2) == 0)) != 0), 1)) {
        return;
    }
    v27 = *(float_u *)(g_14abbd840 + ((uint64_t)a1->f0x388_8 << 2));
    v28 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 136);
    if (v28 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v29 = 0;
    } else {
        v30 = VCALL(a2, 30)(a2, v28);
        VCALL(a2, 33)(a2, (uint32_t)v30, local_118);
        v29 = *(uint128_t *)&local_118[16];
    }
    VCALL(a2, 17)(a2, local_118);
    v31 = *(uint128_t *)&local_118[16];
    v32 = v_fmul32x4(v29, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v31, v_shuffle32x4(v31, *(uint128_u *)&local_118[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    VCALL(a2, 17)(a2, local_d8);
    v33 = (uint32_t)v32;
    v34 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
    v35 = v_fmuladd32x4(v34, *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_t *)local_d8, *(uint128_u *)&local_d8[48])));
    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0) {
        v36 = 0;
    } else {
        v37 = VCALL(a2, 30)(a2, 0, v34);
        VCALL(a2, 33)(a2, (uint32_t)v37, local_118);
        v36 = *(uint128_t *)&local_118[16];
    }
    VCALL(a2, 17)(a2, local_118);
    v38 = *(uint128_t *)&local_118[16];
    v39 = v_fmul32x4(v36, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v38, v_shuffle32x4(v38, *(uint128_u *)&local_118[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    VCALL(a2, 17)(a2, local_d8);
    v40 = (uint32_t)v39;
    v41 = v_fadd32x4(v35, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6)), *(uint128_u *)&local_d8[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_t *)local_d8, *(uint128_u *)&local_d8[48])))));
    v42 = f32_max_x86(a3->f0x138_f32 - (v27 + as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2))), f32_fma(a3->f0xe4_f32, *(float_u *)&g_14abbd824, v24 + a1->f0x350_f32));
    v43 = f32_min_x86(as_f32((uint32_t)v3), v42);
    a3->f0x140_8 = (a3->f0x140_8 & 0xfb) | ((!f32_lessgreater(v43, v42) & !f32_unordered(v43, v42)) << 2);
    return;
}

void sub_1400d3c10(struct s_1400d3c10_0 *a1, struct s_1400d3c10_1 *a2, struct s_1400d3c10_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    float v1;
    void *v2, *v3, *v54, *v64;
    bool v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v20, v21, v22, v23, v25, v27, v28,
        v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v51, v52, v53, v55, v56, v61, v62, v63, v65, v66;
    struct s_1400d3c10_32 *v16;
    int32_t v17, v26, v49, v58, v59;
    uint64_t v19, v32, v60;
    struct s_1400d3c10_33 *v24;
    uint8_t v50, v57;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_c8[64];

    v1 = a1->f0x36c_f32;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if (__builtin_expect(!!(v1 != 0.0f), 0)) {
        v4 = f32_unordered(v1, 1.0f);
        if (f32_lessgreater(v1, 1.0f) || v4) {
            v5 = *(uint128_t *)(((char *)((void *)a3)) + 240);
            v6 = *(uint128_t *)(((char *)((void *)a3)) + 528);
            local_118 = v_sub16x8(v6, v5);
            v7 = v_shuffle32x4(v_fsub32x4(v6, v5), local_118, 0, 1, 2, 7);
            local_128 = v5;
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7), v5);
            v10 = v_shuffle32x4(v9, local_128, 0, 1, 2, 7);
            v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
            v13 = v_fround_rtz32x4(v_fmul32x4(v12, v10));
            v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v15, v10), 0, 1, 2, 7);
            v16 = (struct s_1400d3c10_32 *)a3->f0x128_64;
            v17 = a3->f0x130_32;
            if (v17 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
                v18 = 0;
            } else {
                v19 = VCALL(v16, 30)(v16, v17, v15, v9);
                VCALL(v16, 33)(v16, (uint32_t)v19, local_108);
                v18 = *(uint128_t *)&local_108[16];
            }
            VCALL(v16, 17)(v16, local_108);
            v20 = *(uint128_t *)&local_108[16];
            v21 = v_fmul32x4(v18, v_fadd32x4(v_shuffle32x4(v20, v_shuffle32x4(v20, *(uint128_u *)&local_108[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v16, 17)(v16, local_c8);
            v22 = *(uint128_t *)&local_c8[48];
            v23 = (uint32_t)v21;
            v24 = (struct s_1400d3c10_33 *)a3->f0x8_64;
            v25 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_c8, v22)));
            v26 = a3->f0x10_32;
            v27 = v_shuffle32x4(v25, v22, 0, 1, 2, 7);
            v28 = v_fround_rtz32x4(v_fmul32x4(v27, v12));
            v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
            v30 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v28, u128(0xc2000000c2000000, 0xc2000000c2000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v22), 0, 1, 2, 7);
            if (v26 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v24->f0x8_64)))) {
                v31 = 0;
            } else {
                v32 = VCALL(v24, 30)(v24, v26, v28, v22);
                VCALL(v24, 33)(v24, (uint32_t)v32, local_108);
                v31 = *(uint128_t *)&local_108[16];
            }
            VCALL(v24, 17)(v24, local_108);
            v33 = *(uint128_t *)&local_108[16];
            v34 = v_fmul32x4(v31, v_fadd32x4(v_shuffle32x4(v33, v_shuffle32x4(v33, *(uint128_u *)&local_108[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v24, 17)(v24, local_c8);
            v35 = *(uint128_t *)&local_c8[48];
            v36 = (uint32_t)v34;
            v37 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)local_c8, v35)));
            v38 = v_shuffle32x4(v37, v35, 0, 1, 2, 7);
            v39 = v_fround_rtz32x4(v_fmul32x4(v38, v12));
            v40 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
            v41 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v39, u128(0xc2000000c2000000, 0xc2000000c2000000), v38), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v35), 0, 1, 2, 7);
            v42 = a1->f0x36c_32;
            local_138 = v_sub16x8(v30, v41);
            v43 = v_shuffle32x4(v_fsub32x4(v30, v41), local_138, 0, 1, 2, 7);
            local_148 = v41;
            v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v45 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43), v41), local_148, 0, 1, 2, 7);
            v46 = *(uint128_t *)v3;
            local_158 = v_shuffle32x4(v45, v45, 2, 2, 6, 6);
            *(uint128_t *)v3 = v_shuffle32x4(v46, local_158, 0, 1, 6, 3);
            v47 = a2->f0xd0_32;
            v48 = a1->f0x350_32;
            v49 = a1->f0x354_32;
            v50 = a2->f0x120_8;
            v51 = sub_1400d4180(v48, v49, v47, v50, a3->f0x40_32, a3->f0x44_32, a1->f0xb0_8);
            v52 = sub_1400d4180(v48, v49, v47, v50, a3->f0x160_32, a3->f0x164_32, a1->f0xb8_8);
            v53 = insert128(v52, as_u32(f32_fma(as_f32((uint32_t)v52) - as_f32((uint32_t)v51), a1->f0x36c_f32, as_f32((uint32_t)v51))), 0, 32);
            *(uint32_u *)v2 = v53;
            return;
        }
        v54 = ((char *)((void *)a3)) + 528;
        *(uint128_t *)a4 = *(uint128_t *)v54;
        v55 = a3->f0x198_32;
        v56 = *(uint128_t *)v3;
        *(uint128_t *)v3 = *(uint128_t *)v54;
        local_168 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        *(uint128_t *)v3 = v_shuffle32x4(v56, local_168, 0, 1, 6, 3);
        v58 = a3->f0x164_32;
        v57 = a1->f0xb8_8;
        v59 = a3->f0x160_32;
        v60 = ((uint64_t)a4 & 0xffffffffffffff00) | a2->f0x120_8;
        v61 = a1->f0x350_32;
        v62 = a1->f0x354_32;
        v63 = a2->f0xd0_32;
    } else {
        v64 = ((char *)((void *)a3)) + 240;
        *(uint128_t *)a4 = *(uint128_t *)v64;
        v65 = a3->f0x78_32;
        v66 = *(uint128_t *)v3;
        *(uint128_t *)v3 = *(uint128_t *)v64;
        local_178 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        *(uint128_t *)v3 = v_shuffle32x4(v66, local_178, 0, 1, 6, 3);
        v57 = a1->f0xb0_8;
        v58 = a3->f0x44_32;
        v59 = a3->f0x40_32;
        v60 = ((uint64_t)a4 & 0xffffffffffffff00) | a2->f0x120_8;
        v61 = a1->f0x350_32;
        v62 = a1->f0x354_32;
        v63 = a2->f0xd0_32;
    }
    v53 = sub_1400d4180(v61, v62, v63, v60, v59, v58, v57);
    *(uint32_u *)v2 = v53;
    return;
}

float sub_1400d4180(uint128_t a1, float a2, float a3, uint8_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    float v1, v2, v3;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = a3 - v2 + f32_max_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < v2), (uint128_t)as_u32(v2 - v1 + a2), a1)), as_f32((uint32_t)sub_1400d4220(a4, v2, a7)));
    return v3;
}

uint128_t sub_1400d4220(uint8_t a1, uint128_t a2, uint8_t a3)
{
    if (((a1 & 0x20) | (a3 & 8)) != 0) {
        return sub_1400d4240(a2);
    }
    return a2;
}

float sub_1400d4240(float a1)
{
    return a1 * 0.25f;
}

void sub_1400d4250(void *a1, struct s_1400d4250_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v3;
    void *v13;
    uint8_t local_c8[48];
    uint8_t local_88[64];

    sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v1 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 132);
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v2 = 0;
    } else {
        v3 = VCALL(a2, 30)(a2, v1);
        VCALL(a2, 33)(a2, (uint32_t)v3, local_c8);
        v2 = *(uint128_t *)&local_c8[16];
    }
    VCALL(a2, 17)(a2, local_c8);
    v4 = *(uint128_t *)&local_c8[16];
    v5 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v4, v_shuffle32x4(v4, *(uint128_u *)&local_c8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v2);
    VCALL(a2, 17)(a2, local_88);
    v6 = *(uint128_t *)&local_88[48];
    v7 = (uint32_t)v5;
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)local_88, v6)));
    v10 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
    v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v10));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = ((char *)(a1)) + 416;
    *(uint128_t *)v13 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a1)) + 432) = *(uint128_t *)v13;
    *(uint128_t *)(((char *)(a1)) + 448) = 0;
    return;
}

void sub_1400d43e0(struct class_146401e50 *a1, void *a2, struct s_1400d43e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint8_t v1, v164;
    uint32_t v2, v6, v14, v16, v18, v21, v44, v63, v123, v124, v125, v126, v127, v130, v134, v169, v172,
        v178, v181;
    struct s_1400d43e0_32 *v3;
    void *v4, *v5, *v11, *v22, *v115, *v128, *v131, *v148, *v150;
    struct s_1400d43e0_35 *v7;
    uint64_t v8, v10, v13, v20, v28, v32, v42, v47, v117, v120, v122, v132, v135, v138, v170, v173, v176,
        v179, v182, v185, v186, v189;
    struct s_1400d43e0_37 *v9;
    struct s_1400d43e0_33 *v12;
    struct s_1400d43e0_34 *v15, *v17;
    struct s_1400d43e0_38 *v19;
    bool v23, v159;
    float v24, v27, v30, v38, v41, v43, v155;
    uint128_t v25, v26, v29, v31, v33, v34, v35, v36, v37, v39, v40, v45, v46, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v116, v137, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v149, v151, v152, v153, v154, v156, v157, v158, v160, v161, v162, v175, v184, v191;
    int32_t v118;
    struct class_146401e50 *v119;
    struct s_1400d43e0_41 *v121;
    struct s_1400d43e0_45 *v129;
    struct s_1400d43e0_47 *v133;
    struct s_1400d43e0_49 *v136;
    struct s_1400d43e0_51 *v163;
    struct s_1400d43e0_52 *v165;
    struct s_1400d43e0_53 *v166;
    struct s_1400d43e0_69 *v167;
    struct s_1400d43e0_54 *v168;
    struct s_1400d43e0_56 *v171;
    struct s_1400d43e0_58 *v174;
    struct s_1400d43e0_59 *v177;
    struct s_1400d43e0_61 *v180;
    struct s_1400d43e0_63 *v183;
    struct s_1400d43e0_66 *v187;
    struct s_1400d43e0_67 *v188;
    struct s_1400d43e0_68 *v190;
    uint8_t local_219;
    uint64_t local_218;
    uint32_t local_20c;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[176];
    uint8_t local_148[64];
    uint8_t local_108[16];

    local_200 = (uint64_t)a1;
    v1 = a1->f0x60_8;
    v2 = a8;
    v3 = (struct s_1400d43e0_32 *)a5;
    *(uint64_u *)&local_1f8[72] = a4;
    local_208 = (uint64_t)a2;
    local_218 = (uint64_t)a3;
    local_219 = v1;
    v4 = ((char *)((void *)v3)) + 8;
    v5 = ((char *)((void *)v3)) + 96;
    local_20c = v2 + 4;
    *(uint64_u *)&local_1f8[80] = v2 + 2;
    *(ptr_u *)&local_1f8[88] = ((char *)(a2)) + 16;
    *(uint64_u *)&local_1f8[96] = 0x8000000080000000;
    *(uint64_u *)&local_1f8[104] = 0x8000000080000000;
    v6 = 0;
    do {
        if (__builtin_expect(!!(v6 == 0), 1)) {
            v7 = (struct s_1400d43e0_35 *)local_208;
            v8 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v7->f0x3b30_64)), local_20c);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_1f8))->ctor_2(v7, (uint8_t)v8, a8);
            *(ptr_u *)local_1f8 = (void *)&g_14669fee0;
            v9 = ((struct s_1400d43e0_37 *)(*(ptr_u *)(*(uint64_u *)&local_1f8[8] + 0x3b30)));
            v10 = (int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_1f8)));
            v11 = (void *)g_14669fed0;
        } else {
            if (v6 == 1) {
                v12 = (struct s_1400d43e0_33 *)local_208;
                v13 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v12->f0x3b30_64)), local_20c);
                v14 = a8;
                ((struct class_146698b00 *)((struct class_146698b00 *)local_1f8))->ctor_2(v12, (uint8_t)v13, v14);
                *(ptr_u *)local_1f8 = (void *)&g_14669fee0;
                v15 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1f8[8]));
                v16 = ((uint32_t (*)(FD_ANYARGS))VCALL(v15, 4))(v15, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_1f8[24] << 2)), (uint32_t)v13, v14);
                v17 = v16 != -1 ? v15 : NULL;
                v18 = v16;
                a3 = (struct s_1400d43e0_2 *)local_218;
                goto L_b7;
            }
            v19 = (struct s_1400d43e0_38 *)local_208;
            v20 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v19->f0x3b30_64)), local_20c);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_1f8))->ctor_2(v19, (uint8_t)v20, a8);
            *(ptr_u *)local_1f8 = (void *)&g_14669fee0;
            v9 = ((struct s_1400d43e0_37 *)(*(ptr_u *)(*(uint64_u *)&local_1f8[8] + 0x3b30)));
            v10 = (int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_1f8)));
            v11 = (void *)&g_14669fec8;
        }
        v18 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v9->f0x10_64 + 128))), *(uint32_u *)(((char *)(v11)) + (v10 << 2)));
        v17 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1f8[8]));
    L_b7:
        v21 = v3->f0x4_32;
        v3->f0x4_32 = v21 + 1;
        v22 = ((char *)(v4)) + ((uint64_t)v21 << 4);
        *(ptr_u *)v22 = v17;
        *(uint32_u *)(((char *)(v22)) + 8) = v18;
        v23 = v6 != 2;
        if (__builtin_expect(!!(v23), 0)) {
            if ((a3->f0xe1_8 & 0x40) == 0 && a3->f0x8_64 != 0) {
                if (local_219 == 2 || (a3->f0x140_8 & 8) == 0) {
                    sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_1f8[88])), local_1f8, *(uint32_u *)(local_200 + (*(uint64_u *)&local_1f8[80] << 2) + 360));
                    v25 = *(uint128_t *)local_1f8;
                    v24 = a3->f0xe4_f32;
                    if (__builtin_expect(!!(v18 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v17->f0x8_64)))), 0)) {
                        v26 = 0;
                        v27 = v24;
                    } else {
                        v28 = VCALL(v17, 30)(v17, v18);
                        VCALL(v17, 33)(v17, (uint32_t)v28, local_1f8);
                        v26 = *(uint128_t *)&local_1f8[16];
                        v27 = a3->f0xe4_f32;
                    }
                    v29 = v_shuffle64x2(v26, v26, 1, 2);
                    v30 = f32_fma(v27, as_f32((uint32_t)v29), -(v24 * as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2))));
                    goto L_b21;
                }
            }
            if (__builtin_expect(!!(v18 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v17->f0x8_64)))), 0)) {
                v31 = 0;
            } else {
                v32 = VCALL(v17, 30)(v17, v18);
                VCALL(v17, 33)(v17, (uint32_t)v32, local_1f8);
                v31 = *(uint128_t *)&local_1f8[16];
            }
            VCALL(v17, 17)(v17, local_1f8);
            v33 = *(uint128_t *)&local_1f8[16];
            v34 = v_fmul32x4(v31, v_fadd32x4(v_shuffle32x4(v33, v_shuffle32x4(v33, *(uint128_u *)&local_1f8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v17, 17)(v17, local_148, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v35 = (uint32_t)v34;
            v29 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
            v36 = v_fmuladd32x4(v29, *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_t *)local_148, *(uint128_u *)&local_148[48])));
            v37 = v_shuffle64x2(v36, v36, 1, 2);
            v30 = as_f32((uint32_t)v37) - a3->f0xb8_f32;
        } else {
            sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_1f8[88])), local_1f8, *(uint32_u *)(local_200 + (*(uint64_u *)&local_1f8[80] << 2) + 360));
            v39 = *(uint128_t *)local_1f8;
            v38 = a3->f0xe4_f32;
            if (v18 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v17->f0x8_64)))) {
                v40 = 0;
                v41 = v38;
            } else {
                v42 = VCALL(v17, 30)(v17, v18);
                VCALL(v17, 33)(v17, (uint32_t)v42, local_1f8);
                v40 = *(uint128_t *)&local_1f8[16];
                v41 = a3->f0xe4_f32;
            }
            v43 = f32_fma(v41, as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2)), -(v38 * as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2))));
            v30 = f32_max_x86(v43, 0.0f);
            v29 = (uint128_t)as_u32(v43);
        }
    L_b21:
        v44 = v3->f0x3c_32;
        v3->f0x3c_32 = v44 + 1;
        *(float_u *)(((char *)((void *)v3)) + ((uint64_t)v44 << 2) + 64) = v30;
        if (__builtin_expect(!!(v18 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v17->f0x8_64)))), 0)) {
            v45 = u128(0x3f80000000000000, 0x0);
            v46 = 0;
        } else {
            v47 = VCALL(v17, 30)(v17, v18, v29);
            VCALL(v17, 33)(v17, (uint32_t)v47, local_1f8);
            v45 = *(uint128_t *)local_1f8;
            v46 = *(uint128_t *)&local_1f8[16];
        }
        v48 = v_fadd32x4(v45, v45);
        v49 = v_shuffle32x4(v45, v45, 3, 3, 7, 7);
        v50 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        v51 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
        v52 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
        v53 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
        v54 = v_fmuladd32x4(v51, v48, v_fmul32x4(v52, v49));
        v55 = v_fmuladd32x4(v_fneg32x4(v49), v53, v_fmul32x4(v50, v48));
        v56 = v_fmuladd32x4(v_fneg32x4(v53), v51, v_fneg32x4(v_fmuladd32x4(v50, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v57 = v_shuffle32x4(v54, v55, 0, 5, 2, 3);
        v58 = v_shuffle32x4(v55, v_shuffle32x4(v56, v54, 0, 5, 2, 3), 4, 5, 2, 3);
        VCALL(v17, 17)(v17, local_1f8, v57, v55);
        v59 = *(uint128_t *)&local_1f8[16];
        v60 = *(uint128_t *)&local_1f8[32];
        v61 = *(uint128_t *)local_1f8;
        v62 = *(uint128_t *)&local_1f8[48];
        v63 = v3->f0x54_32;
        v3->f0x54_32 = v63 + 1;
        v64 = v_fmul32x4(v46, v_fadd32x4(v_shuffle32x4(v59, v_shuffle32x4(v60, v59, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v65 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = rsqrtps(v67);
        v69 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67);
        v70 = rcpps(v69);
        v71 = v_select32x4(v_fcmp_oeq32x4(v69, v69 ^ *(uint128_u *)&local_1f8[96]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70));
        v72 = v_fmul32x4(v58, v71);
        v73 = v_fmul32x4(v_shuffle32x4(v54, v_shuffle32x4(v55, v56, 0, 5, 2, 3), 4, 5, 2, 3), v71);
        v74 = v_fmul32x4(v_shuffle32x4(v56, v57, 4, 5, 2, 3), v71);
        v75 = (uint32_t)v72;
        v76 = v_fmuladd32x4(v60, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v75, v75, 0, 0, 0, 0))));
        v77 = (uint32_t)v73;
        v78 = (uint32_t)v74;
        v79 = v_fmuladd32x4(v60, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
        v80 = (uint32_t)v64;
        v81 = v_fmuladd32x4(v60, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
        v82 = v_fmuladd32x4(v60, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v62)));
        v83 = v_fadd32x4(v69, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v84 = v_shuffle32x4(v79, v83, 0, 1, 2, 4);
        v85 = v_shuffle32x4(v81, v83, 0, 1, 2, 6);
        v86 = v_shuffle32x4(v79, v79, 1, 1, 5, 5);
        v87 = v_shuffle32x4(v85, v_shuffle32x4(v76, v79, 0, 5, 2, 3), 4, 5, 2, 3);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 6), v_shuffle32x4(v87, v87, 1, 2, 4, 5));
        v89 = v_fadd32x4(v88, v_shuffle32x4(v87, v87, 0, 1, 6, 4));
        v90 = v_shuffle32x4(v_shuffle32x4(v76, v84, 4, 5, 2, 3), v81, 0, 5, 2, 3);
        v91 = v_shuffle32x4(v90, v90, 1, 2, 4, 4);
        v92 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v87, v88), v89, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v93 = rsqrtps(v92);
        v94 = v_shuffle32x4(v_shuffle32x4(v84, v81, 4, 5, 2, 3), v76, 2, 0, 5, 4);
        v95 = v_fadd32x4(v94, v91);
        v96 = v_fsub32x4(v94, v91);
        v97 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v98 = v_shuffle32x4(v95, v96, 4, 1, 2, 3);
        v99 = v_shuffle32x4(v95, v96, 0, 5, 2, 3);
        v100 = (uint32_t)v97;
        v101 = (uint32_t)v76;
        v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
        v103 = v_shuffle32x4(v81, v81, 2, 2, 6, 6);
        v104 = v_shuffle32x4(v82, v62, 0, 1, 2, 7);
        v105 = v_fmuladd32x4(v85, v85, v_fmuladd32x4(v84, v84, v_fmul32x4(v76, v76)));
        v106 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v107 = rsqrtps(v105);
        v108 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v106), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v106, v106);
        v109 = v_fround_rtz32x4(v_fmul32x4(v104, v108));
        v110 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v109));
        v111 = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v_fneg32x4(v109), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v62), 0, 1, 2, 7);
        v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v113 = v_fmuladd32x4(v_shuffle64x2(v112, v112, 1, 3), 0x4200000042000000, v111);
        v114 = (uint32_t)v_fcmp_olt32x4(0, v89);
        v115 = ((char *)(v5)) + (uint64_t)v63 * 48;
        *(uint128_t *)v115 = v_select32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v97, v97, 3, 3, 7, 7), v_shuffle32x4(v96, v92, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v102, v103) & v_fcmp_olt32x4(v86, v103), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v95, v96, 1, 0, 6, 6), v92, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v102, v86), v_fmul32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v99, v99, 1, 2), v92, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v98, v98, 0, 2, 5, 4), v92, 4, 1, 2, 3), v_shuffle32x4(v100, v100, 0, 0, 0, 0)))));
        v116 = v_fround_rtz32x4(v_fmul32x4(v108, v113));
        v117 = v_truncsats32to16x4(v_ftosi_rtz32x4(v116));
        *(uint128_t *)(((char *)(v115)) + 16) = v_shuffle32x4(v_shuffle32x4(v113, v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), v113), 4, 5, 2, 3), ((uint128_t)v117 << 64) | v117, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v115)) + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v105) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v105);
        v6 = v6 + 1;
    } while (v23);
    v118 = a7;
    v119 = (struct class_146401e50 *)local_200;
    if ((int32_t)v119->f0x380_32 >= v118) {
        v120 = a8;
        v121 = ((struct s_1400d43e0_41 *)(*(ptr_u *)&local_1f8[72]));
        if ((*(uint8_t *)(((char *)((void *)v119)) + (v120 << 3) + 176) & 2) == 0) goto L_b40;
        v122 = v120;
    } else {
        v120 = a8;
        v122 = v120;
        v121 = ((struct s_1400d43e0_41 *)(*(ptr_u *)&local_1f8[72]));
    }
    sub_1400e7500(((void *)(v119->f0x188_64)), ((struct class_146696f80 *)(local_208)), (uint32_t)v120);
    if ((*(uint8_t *)(((char *)((void *)v119)) + (v122 << 3) + 176) & 2) != 0 || v119->f0x380_32 == 0) {
        sub_144f64050(((char *)((void *)v119)) + 672, (uint32_t)v120);
    }
    if (v118 == 2) {
        v123 = 2;
        v121->f0x170_32 = v123;
    } else if ((*(uint8_t *)(local_218 + 320) & 8) == 0) {
        v124 = 0;
        v121->f0x170_32 = v124;
    } else if ((*(uint8_t *)(local_218 + 288) & 0x20) == 0) {
        v125 = 0;
        v121->f0x170_32 = v125;
    } else if ((*(uint8_t *)(local_218 + 321) & 1) != 0) {
        v126 = 1;
        v121->f0x170_32 = v126;
    } else {
        v127 = 0;
        v121->f0x170_32 = v127;
    }
L_b40:
    v128 = (void *)local_218;
    v3->f0x110_8 = v3->f0x110_8 & 0xe0;
    v129 = (struct s_1400d43e0_45 *)local_208;
    v130 = local_20c;
    v131 = ((char *)((void *)v3)) + 256;
    *(uint128_t *)v131 = *(uint128_t *)(((char *)(v128)) + 192);
    v132 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v129->f0x3b30_64)), v130);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(v129, (uint8_t)v132, (uint32_t)v120);
    *(ptr_u *)local_108 = (void *)&g_14669fee0;
    v133 = ((struct s_1400d43e0_47 *)(*(ptr_u *)(*(uint64_u *)&local_108[8] + 0x3b30)));
    v134 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_108))) << 2));
    v135 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v133->f0x10_64 + 128))), v134);
    v136 = ((struct s_1400d43e0_49 *)(*(ptr_u *)&local_108[8]));
    if (__builtin_expect(!!((uint32_t)v135 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v136->f0x8_64)))), 1)) {
        v137 = 0;
    } else {
        v138 = VCALL(v136, 30)(v136, (uint32_t)v135);
        VCALL(v136, 33)(v136, (uint32_t)v138, local_1f8);
        v137 = *(uint128_t *)&local_1f8[16];
    }
    VCALL(v136, 17)(v136, local_1f8);
    v139 = *(uint128_t *)&local_1f8[16];
    v140 = v_fmul32x4(v137, v_fadd32x4(v_shuffle32x4(v139, v_shuffle32x4(v139, *(uint128_u *)&local_1f8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    VCALL(v136, 17)(v136, local_148, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v141 = *(uint128_t *)&local_148[48];
    v142 = (uint32_t)v140;
    v143 = v_fmuladd32x4(v_shuffle32x4(v140, v140, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v140, v140, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), *(uint128_u *)local_148, v141)));
    v144 = v_shuffle32x4(v143, v141, 0, 1, 2, 7);
    v145 = v_fround_rtz32x4(v_fmul32x4(v108, v144));
    v146 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v145));
    v147 = v_shuffle32x4(v_shuffle32x4(v143, v_fmuladd32x4(v145, u128(0xc2000000c2000000, 0xc2000000c2000000), v144), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v141), 0, 1, 2, 7);
    v148 = ((char *)((void *)v3)) + 240;
    *(uint128_t *)v148 = v147;
    *(uint128_t *)&local_1f8[160] = 0;
    v149 = v_shuffle32x4(v147, *(uint128_u *)&local_1f8[160], 0, 1, 6, 3);
    v150 = (void *)local_218;
    *(uint128_t *)v148 = v149;
    v151 = *(uint128_t *)(((char *)(v150)) + 176);
    *(uint128_t *)&local_1f8[144] = v_sub16x8(v151, v149);
    v152 = v_shuffle32x4(v_fsub32x4(v151, v149), *(uint128_u *)&local_1f8[144], 0, 1, 2, 7);
    v153 = *(uint128_t *)v131;
    v154 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v152, v152, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v155 = v3->f0x108_f32;
    v156 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v154, v154, 1, 3), 0x4200000042000000, v152), v153), 0, 0, 1, 2, 7);
    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
    *(uint128_t *)&local_1f8[128] = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
    v158 = v_shuffle32x4(v149, *(uint128_u *)&local_1f8[128], 0, 1, 6, 3);
    v159 = f32_unordered(v155, 0.0f);
    v160 = v_fdiv32x4(v158, v153);
    *(uint128_t *)v148 = v158;
    v161 = v_shuffle32x4(v160, v160, 2, 2, 6, 6);
    if (__builtin_expect(!!(!f32_lessgreater(v155, 0.0f) && !v159), 0)) {
        v162 = *(uint32_u *)(local_218 + 184);
        v161 = v_shuffle32x4(v162, v162, 0, 0, 0, 0);
    }
    *(uint128_t *)&local_1f8[112] = v161;
    v163 = (struct s_1400d43e0_51 *)local_218;
    *(uint128_t *)v148 = v_shuffle32x4(v158, *(uint128_u *)&local_1f8[112], 0, 1, 6, 3);
    if ((v163->f0x140_8 & 8) != 0) {
        v164 = 0;
    } else {
        v165 = (struct s_1400d43e0_52 *)v163->f0x8_64;
        if (v165 == NULL || (v165->f0x236_8 & 4) == 0) {
            v166 = (struct s_1400d43e0_53 *)local_218;
            if ((v166->f0x141_8 & 4) != 0) {
                v164 = 0;
            } else if ((uint8_t)sub_1400ca280(v166) != 0) {
                v164 = 0;
            } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v153, 0)) & 7) != 0) {
                v167 = (struct s_1400d43e0_69 *)local_218;
                v164 = (~v167->f0x120_8 << 5) & 0x20;
            } else {
                v164 = 0;
            }
        } else {
            v164 = 0;
        }
    }
    v168 = (struct s_1400d43e0_54 *)local_208;
    v169 = local_20c;
    v3->f0x110_8 = (v3->f0x110_8 & 0xdf) | v164;
    v170 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v168->f0x3b30_64)), v169);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_148))->ctor_2(v168, (uint8_t)v170, (uint32_t)v120);
    *(ptr_u *)local_148 = (void *)&g_14669fee0;
    v171 = ((struct s_1400d43e0_56 *)(*(ptr_u *)(*(uint64_u *)&local_148[8] + 0x3b30)));
    v172 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_148))) << 2));
    v173 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v171->f0x10_64 + 128))), v172);
    v174 = ((struct s_1400d43e0_49 *)(*(ptr_u *)&local_148[8]));
    if ((uint32_t)v173 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v174->f0x8_64)))) {
        v175 = 0;
    } else {
        v176 = VCALL(v174, 30)(v174, (uint32_t)v173, v155, v141);
        VCALL(v174, 33)(v174, (uint32_t)v176, local_1f8);
        v175 = *(uint128_t *)&local_1f8[16];
    }
    v177 = (struct s_1400d43e0_59 *)local_208;
    v178 = 1 - (uint32_t)v120;
    v179 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v177->f0x3b30_64)), 5 - (uint32_t)v120);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(v177, (uint8_t)v179, v178);
    *(ptr_u *)local_108 = (void *)&g_14669fee0;
    v180 = ((struct s_1400d43e0_61 *)(*(ptr_u *)(*(uint64_u *)&local_108[8] + 0x3b30)));
    v181 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_108))) << 2));
    v182 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v180->f0x10_64 + 128))), v181);
    v183 = ((struct s_1400d43e0_49 *)(*(ptr_u *)&local_108[8]));
    if ((uint32_t)v182 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v183->f0x8_64)))) {
        v184 = 0;
    } else {
        v185 = VCALL(v183, 30)(v183, (uint32_t)v182);
        VCALL(v183, 33)(v183, (uint32_t)v185, local_1f8);
        v184 = *(uint128_t *)&local_1f8[16];
    }
    v3->f0x110_8 = (v3->f0x110_8 & 0xbf) | (((uint8_t)(v_fcmp_olt32x4(v184, v175) >> 32) & 1) << 6);
    if ((*(uint8_t *)(local_218 + 333) & 4) != 0) {
        if ((*(uint8_t *)(a6 + 4) & 1) != 0) {
            v186 = 2;
        } else {
            v186 = (uint8_t)((v121->f0x174_f32 > 0.0f) << 1);
        }
    } else {
        v186 = 0;
    }
    v187 = (struct s_1400d43e0_66 *)local_218;
    v121->f0x1a4_8 = ((uint8_t)(v186 << 1) | (v121->f0x1a4_8 & 0xe9) | (uint8_t)v186) ^ 4;
    v188 = (struct s_1400d43e0_67 *)v187->f0x8_64;
    if (!(v188 == NULL)) {
        v121->f0xa0_64 = v188->f0x680_16;
        v189 = v188->f0x688_64;
    } else {
        v121->f0xa0_64 = 0;
        v189 = 0xffffffff00000000;
    }
    v190 = (struct s_1400d43e0_68 *)local_218;
    v121->f0xa8_64 = v189;
    if ((v190->f0x140_8 & 8) == 0) {
        v191 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v191 = *(uint128_t *)(((char *)((void *)v121)) + 352);
    }
    *(uint128_t *)(((char *)((void *)v121)) + 352) = v191;
    return;
}

struct class_146698de0 *class_146698de0::ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146699e40 *)((struct class_146699e40 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_146698de0_vtbl *)((void *)&g_146698de0));
    return this;
}

void sub_1400d5340(struct s_1400d5340_0 *a1, void *a2)
{
    struct s_1400d5340_32 *v1;
    uint64_t v2, v10, v17, v18, v19, v24, v25, v26, v35, v42, v52, v62, v63, v67, v71, v72, v73, v76,
        v77, v78, v81, v92, v94, v95, v98, v99;
    struct s_1400d5340_34 *v3;
    struct s_1400d5340_35 *v4;
    struct s_1400d5340_36 *v5;
    struct s_1400d5340_37 *v6;
    void *v7, *v13, *v43, *v60, *v61, *v82, *v101, *v102;
    struct s_1400d5340_38 *v8;
    struct s_144d9e2f0_0 *v9;
    uint32_t v11, v23, v46, v48, v51, v53, v55, v83, v87, v89, v96, v107, v109;
    bool v12, v44, v86;
    uint8_t v14, v15, v16, v20, v21, v22, v27, v28, v29, v30, v31, v32, v33, v36, v39, v40, v41, v45,
        v49, v50, v64, v66, v69, v70, v75, v80, v84, v85, v88, v90, v91, v93, v103, v104, v105;
    struct s_1400d5340_41 *v34;
    struct s_1400d5340_43 *v37;
    struct s_1400d5340_42 *v38;
    struct s_1400d5340_44 *v47;
    uint128_t v54, v56, v57, v58, v59, v97;
    struct s_1400d5340_45 *v65;
    float v68, v100;
    struct s_1400d5340_47 *v74;
    struct s_140079270_0 *v79;
    struct s_1400d5340_51 *v106;
    struct s_1400d5340_52 *v108;
    uint64_t local_c8;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;

    v1 = (struct s_1400d5340_32 *)a1->f0x28_64;
    local_b0 = (uint64_t)a1;
    local_c8 = (uint64_t)a2;
    v2 = sub_144f62f00(((void *)(*(uint64_u *)(v1->f0x38_64 + 152))));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1400d5340_34 *)local_c8;
    v4 = (struct s_1400d5340_35 *)local_b0;
    v5 = (struct s_1400d5340_36 *)v4->f0x2f8_64;
    v6 = (struct s_1400d5340_37 *)v3->f0x30_64;
    v7 = (void *)v3->f0x28_64;
    v8 = (struct s_1400d5340_38 *)v3->f0x18_64;
    local_98 = v3->f0x10_64;
    local_a0 = ((uint64_t)(sub_144f12500(v5->f0x9c_32)));
    v9 = (struct s_144d9e2f0_0 *)sub_145146ef0(((void *)(v2)), 0x66492d96, 0, 1);
    local_b8 = sub_145146ef0(((void *)(v2)), 0xeebc9b6e, 0, 1);
    v10 = sub_145146ef0(((void *)(v2)), 0x7f4d1753, 0, 1);
    v11 = v4->f0x60_8;
    local_a8 = v10;
    local_bc = v11;
    v12 = v9 == NULL;
    if (v12) {
        if (v7 != NULL) {
            v10 = (v10 & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(((char *)(v7)) + 28) & 0x10) != 0 || (*(uint8_t *)(((char *)(v7)) + 168) & 0x10) != 0) goto L_b9;
        }
        if (v6 == NULL) {
            v10 = 0;
        } else {
            v10 = (v10 & 0xffffffffffffff00) | ((v6->f0x5a9_8 & 0x10) >> 4);
        }
    L_b9:
        v13 = (void *)local_c8;
        v14 = (v4->f0x90_8 & 0xfe) | (uint8_t)v10;
        v4->f0x90_8 = v14;
        v15 = (v14 & 0xfd) | ((!((v6->f0x5a8_32 >> 13) & 1) & (((*(uint8_t *)(((char *)(v13)) + 288) & 0x20) == 0) | (*(int8_t *)(((char *)(v13)) + 332) > -1))) << 1);
        v4->f0x90_8 = v15;
        v16 = v15;
        v17 = (v10 & 0xffffffffffffff00) | (uint8_t)((v6->f0x5a9_8 & 0x40) == 0);
    } else {
        v18 = sub_1431a7b80(v9);
        v4->f0x90_8 = (v4->f0x90_8 & 0xfe) | (uint8_t)v18;
        v19 = sub_1431a7bb0(v9);
        v4->f0x90_8 = (v4->f0x90_8 & 0xfd) | ((uint8_t)v19 << 1);
        v17 = sub_1431a7be0(v9);
        v16 = v4->f0x90_8;
    }
    v20 = v4->f0x91_8;
    v4->f0x90_8 = ((uint8_t)v17 << 2) | (v16 & 3) | 0x58;
    v21 = (v20 & 0xfc) | 2;
    v22 = v21;
    v4->f0x91_8 = v21;
    if (v12) {
        v23 = 0;
    } else {
        sub_1431a7c10(v9, &local_8c);
        v23 = local_8c;
        v22 = v4->f0x91_8;
        v2 = (uint64_t)&local_8c;
    }
    v4->f0x88_32 = v23;
    if ((v22 & 4) != 0) {
        v24 = sub_144f62f00(((void *)(*(uint64_u *)(*(uint64_u *)(v4->f0x28_64 + 56) + 152))));
        if (v24 != 0) {
            v25 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b10 << 1) * 3;
            v26 = v24 + v25;
            v27 = *(uint8_t *)(v26 + 24);
            if (v27 != 30) {
                v28 = v27;
            } else {
                v29 = *(uint8_t *)(v26 + 25);
                if (v29 != 30) {
                    v28 = v29;
                } else {
                    v30 = *(uint8_t *)(v26 + 26);
                    if (v30 != 30) {
                        v28 = v30;
                    } else {
                        v31 = *(uint8_t *)(v26 + 27);
                        if (v31 != 30) {
                            v28 = v31;
                        } else {
                            v32 = *(uint8_t *)(v26 + 28);
                            if (v32 != 30) {
                                v28 = v32;
                            } else {
                                v33 = *(uint8_t *)(v26 + 29);
                                if (v33 == 30) goto L_b32;
                                v28 = v33;
                            }
                        }
                    }
                }
            }
            v34 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(v24 + ((uint64_t)v28 << 3) + 160)));
            if (v34 != NULL) {
                if ((uint8_t)sub_144f80ef0(v34->f0x28_32) == 0) {
                    v2 = v24;
                } else {
                    v35 = sub_144db7870(((void *)(v24)));
                    v36 = *(uint8_t *)(v35 + *(uint8_t *)&g_14abc3b50 + 192);
                    if (v36 == 255) {
                        v37 = NULL;
                    } else {
                        v38 = ((struct s_1400d5340_42 *)(*(ptr_u *)(v35 + ((uint64_t)v36 << 3) + 16)));
                        if (v38 == NULL) {
                            v37 = NULL;
                        } else {
                            v37 = (struct s_1400d5340_43 *)v38->f0x80_64;
                        }
                    }
                    if (v4->f0x392_8 != 0) {
                        v39 = 4;
                        v22 = (v22 & 0xfb) | v39;
                        v2 = v24;
                    } else if (v37 == NULL) {
                        v40 = 0;
                        v22 = (v22 & 0xfb) | v40;
                        v2 = v24;
                    } else {
                        v41 = (v37->f0x572_8 & 1) << 2;
                        v22 = (v22 & 0xfb) | v41;
                        v2 = v24;
                    }
                }
            }
        }
    }
L_b32:
    v4->f0x91_8 = (v4->f0x38a_8 << 2) | v22;
    if (__builtin_expect(!!(!v12), 1)) {
        if ((uint8_t)sub_145464d60(*(uint32_u *)(v4->f0x2f8_64 + 156)) == 0) {
            v42 = sub_1431a7c50(v9);
            v4->f0xa8_8 = (v4->f0xa8_8 & 0xfe) | (uint8_t)v42;
            v43 = ((char *)((void *)v4)) + 168;
            goto L_b54;
        }
    }
    v44 = v8 == NULL;
    if (__builtin_expect(!!(v44), 1)) {
        if ((int8_t)v6->f0x5a8_8 < 0) {
            v45 = 0;
            goto L_b52;
        }
        v46 = *(uint32_u *)(v4->f0x2f8_64 + 156);
        v47 = (struct s_1400d5340_44 *)sub_144dd11b0(v46);
        if ((uint8_t)(uint64_t)v47 == 0) {
            v2 = v46;
            goto L_b49;
        }
        v2 = v46;
    } else {
        if ((v8->f0xe63_8 & 1) != 0) {
            v45 = 0;
            goto L_b52;
        }
        if ((int8_t)v6->f0x5a8_8 < 0) {
            v45 = 0;
            goto L_b52;
        }
        v47 = (struct s_1400d5340_44 *)v8->f0xe58_64;
        if (((uint64_t)v47 >> 8) & 1) {
            if (!(((uint64_t)v47 >> 27) & 1)) goto L_b49;
            v45 = 0;
            goto L_b52;
        }
        v48 = *(uint32_u *)(v4->f0x2f8_64 + 156);
        v47 = (struct s_1400d5340_44 *)sub_144dd11b0(v48);
        if ((uint8_t)(uint64_t)v47 == 0) {
            v2 = v48;
            goto L_b49;
        }
        if ((v8->f0xe40_8 & 0x20) != 0) {
            v2 = v48;
            goto L_b49;
        }
        v2 = v48;
    }
    v47 = (struct s_1400d5340_44 *)sub_144de6230((uint32_t)v2);
    if (v47 != NULL && !v44) {
        v49 = v47->f0x30_8 - 5;
        v47 = (struct s_1400d5340_44 *)(((uint64_t)v47 & 0xffffffffffffff00) | v49);
        if (v49 >= 253 && (v8->f0xe5b_8 & 8) != 0 && (v8->f0xe67_8 & 0x20) == 0) {
            v45 = 0;
            goto L_b52;
        }
    }
L_b49:
    v45 = 1;
L_b52:
    v50 = (v4->f0xa8_8 & 0xfe) | v45;
    v4->f0xa8_8 = v50;
    if (v12) {
        v4->f0xa8_8 = ((v50 & 0xfd) | ((uint8_t)(v6->f0x5a8_32 >> 10) & 2)) ^ 2;
        v4->f0x94_64 = 0x7f7fffffff7fffff;
        v51 = v4->f0xa4_32;
        goto L_b64;
    }
    v43 = ((char *)((void *)v4)) + 168;
L_b54:
    v52 = sub_1431a7c80(v9);
    *(uint8_t *)v43 = (*(uint8_t *)v43 & 0xfd) | ((uint8_t)v52 << 1);
    if ((uint8_t)sub_1431a7d60(v9) == 0) {
        v53 = 0xff7fffff;
    } else {
        ((void (*)(FD_ANYARGS))sub_1431a7d90)(v9,   &v54);
        v53 = v54;
    }
    v4->f0x94_32 = v53;
    if ((uint8_t)sub_1431a7dd0(v9) == 0) {
        v55 = 0x7f7fffff;
    } else {
        ((void (*)(FD_ANYARGS))sub_1431a7e00)(v9,   &v56);
        v55 = v56;
    }
    v4->f0x98_32 = v55;
    if ((uint8_t)sub_1431a7cb0(v9) == 0) {
        ((void (*)(FD_ANYARGS))sub_1431a7d20)(v9,   &v57);
        v51 = v57;
    } else {
        ((void (*)(FD_ANYARGS))sub_1431a7ce0)(v9,   &v58);
        v4->f0x9c_32 = v58;
        ((void (*)(FD_ANYARGS))sub_1431a7d20)(v9,   &v59);
        v51 = v59;
    }
L_b64:
    v4->f0xa4_32 = v51;
    v60 = ((char *)((void *)v4)) + 172;
    v61 = ((char *)((void *)v4)) + 188;
    v62 = 0;
    v63 = __clobbered_r8;
    v64 = 1;
    for (;;) {
        if (!v12) {
            if ((uint8_t)sub_1431a7e40(v9, (uint32_t)v62) == 0) {
                v65 = ((struct s_1400554e0_0 *)(((char *)(v60)) + (v62 << 3)));
                v65->f0x4_8 = v65->f0x4_8 & 0xfc;
                goto L_b76;
            }
        }
        v65 = ((struct s_1400554e0_0 *)(((char *)(v60)) + (v62 << 3)));
        v66 = v65->f0x4_8;
        if ((v66 & 1) == 0) {
            v67 = v62 * 432;
            v68 = *(float_u *)(*(uint64_u *)(local_b0 + 392) + v67 + 372);
            v69 = (!f32_lessgreater(v68, 0.0f) & !f32_unordered(v68, 0.0f)) << 1;
        } else {
            v69 = 0;
        }
        v70 = (v66 & 0xfc) | v69 | 1;
        v71 = (v63 & 0xffffffffffffff00) | v70;
        v65->f0x4_8 = v70;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            if (local_b8 == 0) {
                v72 = (v71 & 0xffffffffffffff00) | ((uint8_t)v71 & 0xfb);
            } else if ((uint8_t)sub_1431a7b50(((struct s_1400525e0_35 *)(local_b8))) == 0) {
                v73 = (v63 & 0xffffffffffffff00) | v65->f0x4_8;
                v72 = (v73 & 0xffffffffffffff00) | ((uint8_t)v73 & 0xfb);
            } else {
                if ((v64 & 1) == 0) {
                    v74 = (struct s_1400d5340_47 *)sub_1431a73b0(((struct s_1400525e0_35 *)(local_b8)));
                } else {
                    v74 = (struct s_1400d5340_47 *)sub_1431a77a0(((struct s_1400525e0_35 *)(local_b8)));
                }
                v75 = v65->f0x4_8;
                if ((uint8_t)(uint64_t)v74 == 0) {
                    v76 = (v63 & 0xffffffffffffff00) | v75;
                    v72 = (v76 & 0xffffffffffffff00) | ((uint8_t)v76 & 0xfb);
                } else {
                    v72 = (v63 & 0xffffffffffffff00) | (v75 | 4);
                }
            }
            v77 = local_a0;
            v65->f0x4_8 = v72;
            if (v77 != 0) {
                if ((*(uint8_t *)(local_a0 + 532) & 2) != 0) {
                    v78 = (v2 & 0xffffffffffffff00) | 1;
                    goto L_b93;
                }
            }
            v79 = (struct s_140079270_0 *)local_98;
            v80 = (uint8_t)v72 & 8;
            if (((v80 == 0) | (v79 == NULL)) == 0) {
                v78 = (uint32_t)sub_144eea730(v79, 1, 0);
            } else {
                v78 = (uint32_t)((v72 & 0xffffffffffffff00) | (v80 >> 3));
            }
        L_b93:
            if (local_a8 == 0) {
                v81 = 0;
            } else if ((v64 & 1) == 0) {
                v81 = sub_1431a73b0(((struct s_1400525e0_35 *)(local_a8)));
            } else {
                v81 = sub_1431a77a0(((struct s_1400525e0_35 *)(local_a8)));
            }
            v82 = (void *)local_c8;
            v83 = local_bc;
            v84 = *(uint8_t *)(((char *)(v82)) + 288);
            v85 = *(uint8_t *)(((char *)(v82)) + 332);
            v86 = (v84 & 0x20) == 0;
            if (v83 == 2) {
                v87 = ~(uint32_t)v84 & 1;
            } else if (v83 != 1) {
                v87 = 0;
            } else {
                v87 = (*(uint8_t *)(*(uint64_u *)(local_b0 + 392) + v62 * 432 + 420) & 0x20) == 0;
            }
            v88 = (uint8_t)v78 | (uint8_t)v81 | (v86 & (v85 >> 6));
            v2 = (v78 & 0xffffffffffffff00) | v88;
            v89 = local_bc;
            v65->f0x4_8 = (v65->f0x4_8 & 0xf7) | ((uint8_t)(v88 | v87) << 3);
            v65->f0x0_32 = 0xff7fffff;
            if (v89 != 2) {
                v90 = 0;
                v91 = 0;
                v92 = 0;
                goto L_b104;
            }
            v93 = *(uint8_t *)(local_c8 + 288) & 1;
            goto L_b112;
        }
    L_b76:
        v94 = sub_1431a7f00(v9, (uint32_t)v62);
        v65->f0x4_8 = ((uint8_t)v94 << 2) | (v65->f0x4_8 & 0xfb);
        v95 = sub_1431a7f40(v9, (uint32_t)v62);
        v65->f0x4_8 = (v65->f0x4_8 & 0xf7) | ((uint8_t)v95 << 3);
        if ((uint8_t)sub_1431a7f80(v9, (uint32_t)v62) == 0) {
            v96 = 0xff7fffff;
        } else {
            ((void (*)(FD_ANYARGS))sub_1431a7fc0)(v9, (uint32_t)v62,   &v97);
            v96 = v97;
        }
        v65->f0x0_32 = v96;
        v93 = (uint8_t)sub_1431a7e80(v9, (uint32_t)v62);
    L_b112:
        if (v93 == 0) {
            v90 = 0;
            v91 = 0;
            v92 = 0;
        } else {
            v98 = v62 << 4;
            if ((*(uint8_t *)(((char *)(v61)) + v98 + 12) & 1) == 0) {
                v99 = *(uint64_u *)(local_b0 + 408);
                v100 = *(float_u *)(v99 + v62 * 176 + 144);
                v91 = (!f32_lessgreater(v100, 0.0f) & !f32_unordered(v100, 0.0f)) << 2;
                v92 = (v99 & 0xffffffffffffff00) | 1;
                v90 = 1;
            } else {
                v91 = 0;
                v92 = (v98 & 0xffffffffffffff00) | 1;
                v90 = 1;
            }
        }
    L_b104:
        v101 = ((char *)(v61)) + (v62 << 4);
        v102 = ((char *)(v101)) + 12;
        v103 = v90 | v91 | (*(uint8_t *)v102 & 0xfa);
        v104 = ((uint8_t)v92 ^ 1) | v12;
        v63 = ((uint64_t)(uint32_t)v92 & 0xffffffffffffff00) | v104;
        *(uint8_t *)v102 = v103;
        if (v104 != 0) {
            v105 = v103;
        } else {
            v92 = sub_1431a7ec0(v9, (uint32_t)v62);
            v105 = *(uint8_t *)v102;
        }
        v106 = (struct s_1400d5340_51 *)local_c8;
        *(uint8_t *)v102 = (v105 & 0xfd) | ((uint8_t)v92 << 1);
        if ((v106->f0x120_8 & 1) != 0) {
            v107 = 0x3f333333;
        } else {
            v107 = 0x3ebd70a4;
        }
        v108 = (struct s_1400d5340_52 *)local_c8;
        *(uint32_u *)v101 = v107;
        if ((v108->f0x120_8 & 1) != 0) {
            v109 = 0x3f333333;
        } else {
            v109 = 0x3ebd70a4;
        }
        *(uint32_u *)(((char *)(v101)) + 4) = v109;
        *(uint32_u *)(((char *)(v101)) + 8) = 0x3d75c28f;
        if ((v64 & 1) != 0) {
            v62 = 1;
            v64 = 0;
        } else {
            break;
        }
    }
    return;
}

void sub_1400d5be0(struct class_146401e50 *a1, struct s_1400d5be0_1 *a2, struct s_1400d5be0_2 *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v72, v73, v85, v86, v87, v88, v89, v90, v91,
        v92, v95, v98, v100, v102, v103, v104, v105, v106;
    uint64_t v3, v69, v74, v77, v80, v93, v96, v101;
    void *v70, *v78, *v79, *v84, *v94;
    struct s_1400d5be0_34 *v75;
    uint32_t v76;
    struct s_144e1ecf0_0 *v81;
    float v82, v97, v99;
    uint8_t v83, v110;
    struct s_1400d5be0_36 *v107;
    struct s_1400d5be0_37 *v108;
    struct s_1400d5be0_38 *v109;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[12];
    uint8_t local_118[64];

    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0), 0)) {
        v1 = u128(0x3f80000000000000, 0x0);
        v2 = 0;
    } else {
        v3 = VCALL(a2, 30)(a2, 0);
        VCALL(a2, 33)(a2, (uint32_t)v3, local_1a8);
        v1 = *(uint128_t *)local_1a8;
        v2 = *(uint128_t *)&local_1a8[16];
    }
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v4, v_fmul32x4(v8, v5));
    v11 = v_fmuladd32x4(v_fneg32x4(v5), v9, v_fmul32x4(v6, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v13 = v_shuffle32x4(v10, v11, 0, 5, 2, 3);
    v14 = v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    VCALL(a2, 17)(a2, local_1a8, v13, v11);
    v15 = *(uint128_t *)&local_1a8[16];
    v16 = *(uint128_t *)&local_1a8[32];
    v17 = *(uint128_t *)local_1a8;
    v18 = *(uint128_t *)&local_1a8[48];
    v19 = v_fmul32x4(v2, v_fadd32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v15, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v20 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22);
    v25 = rcpps(v24);
    v26 = v_select32x4(v_fcmp_oeq32x4(v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25));
    v27 = v_fmul32x4(v14, v26);
    v28 = v_fmul32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v26);
    v29 = v_fmul32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v26);
    v30 = (uint32_t)v27;
    v31 = v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
    v32 = (uint32_t)v28;
    v33 = (uint32_t)v29;
    v34 = v_fmuladd32x4(v16, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v17)));
    v35 = (uint32_t)v19;
    v36 = v_fmuladd32x4(v16, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v17)));
    v37 = v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v18)));
    v38 = v_fadd32x4(v24, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v39 = v_shuffle32x4(v34, v38, 0, 1, 2, 4);
    v40 = v_shuffle32x4(v36, v38, 0, 1, 2, 6);
    v41 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
    v42 = v_shuffle32x4(v40, v_shuffle32x4(v31, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    v43 = v_shuffle32x4(v_shuffle32x4(v31, v39, 4, 5, 2, 3), v36, 0, 5, 2, 3);
    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 6), v_shuffle32x4(v42, v42, 1, 2, 4, 5));
    v45 = v_shuffle32x4(v43, v43, 1, 2, 4, 4);
    v46 = v_fadd32x4(v44, v_shuffle32x4(v42, v42, 0, 1, 6, 4));
    v47 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v42, v44), v46, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = rsqrtps(v47);
    v49 = v_shuffle32x4(v_shuffle32x4(v39, v36, 4, 5, 2, 3), v31, 2, 0, 5, 4);
    v50 = v_fadd32x4(v49, v45);
    v51 = v_fsub32x4(v49, v45);
    v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v53 = v_shuffle32x4(v50, v51, 4, 1, 2, 3);
    v54 = (uint32_t)v52;
    v55 = v_shuffle32x4(v50, v51, 0, 5, 2, 3);
    v56 = (uint32_t)v31;
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
    v59 = (uint32_t)v_fcmp_olt32x4(0, v46);
    v60 = v_shuffle32x4(v37, v18, 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a3)) + 128) = v_select32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v_shuffle32x4(v51, v47, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v57, v58) & v_fcmp_olt32x4(v41, v58), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v50, v51, 1, 0, 6, 6), v47, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v57, v41), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v55, v55, 1, 2), v47, 0, 5, 2, 3), v_shuffle32x4(v52, v52, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 2, 5, 4), v47, 4, 1, 2, 3), v_shuffle32x4(v54, v54, 0, 0, 0, 0)))));
    v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v62 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61, v61);
    v63 = v_fround_rtz32x4(v_fmul32x4(v60, v62));
    v64 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
    v65 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v67 = v_fmuladd32x4(v_shuffle64x2(v66, v66, 1, 3), 0x4200000042000000, v65);
    v68 = v_fround_rtz32x4(v_fmul32x4(v67, v62));
    v69 = v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
    v70 = ((char *)((void *)a3)) + 144;
    *(uint128_t *)v70 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), ((uint128_t)v69 << 64) | v69, 0, 1, 2, 4);
    v71 = v_fmuladd32x4(v40, v40, v_fmuladd32x4(v39, v39, v_fmul32x4(v31, v31)));
    v72 = rsqrtps(v71);
    v73 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72);
    *(uint128_t *)(((char *)((void *)a3)) + 160) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & v_fmul32x4(v73, v71);
    a3->f0xe4_32 = (uint32_t)sub_140bda800(*(uint32_u *)(a2->f0x20_64 + 28));
    v74 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 4);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1a8))->ctor_2(a2, (uint8_t)v74, 0);
    *(ptr_u *)local_1a8 = (void *)&g_14669fee0;
    v75 = ((struct s_1400d5be0_34 *)(*(ptr_u *)(*(uint64_u *)&local_1a8[8] + 0x3b30)));
    v76 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_1a8))) << 2));
    v77 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v75->f0x10_64 + 128))), v76);
    v78 = *(ptr_u *)&local_1a8[8];
    v79 = *(ptr_u *)v78;
    v80 = VTCALL(v79, 30)(v78, (uint32_t)v77, v79, v73);
    v81 = (struct s_144e1ecf0_0 *)a2->f0x18_64;
    sub_144e1ecd0(v81, local_118, (uint32_t)v80);
    v82 = *(float_u *)&local_118[8];
    sub_144e1ecd0(v81, local_128, a1->f0x168_32);
    a3->f0xe8_f32 = f32_max_x86(*(float_u *)&local_128[8] - v82 + a1->f0x350_f32, 0.0f);
    v83 = a1->f0x60_8;
    if (v83 == 2) {
        v84 = ((char *)((void *)a3)) + 176;
        v85 = *(uint128_t *)v84;
        v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_1a8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v86, v86, 1, 3), v85);
        v87 = *(uint128_t *)v70;
        v88 = *(uint128_t *)local_1a8;
        v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_138 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v89, v89, 1, 3), v87);
        v90 = *(uint128_t *)(((char *)((void *)a3)) + 192);
        local_148 = v88;
        local_168 = u128(0x3f800000, 0x0);
        local_158 = v90;
        sub_1400e2b50(((struct s_140014c20_0 *)(&local_148)), &local_158, ((struct s_140005030_32 *)(&local_138)), &local_168, ((uint64_t)(local_1a8)));
        v91 = *(uint128_t *)local_1a8;
        v92 = v_fround_rtz32x4(v_fmul32x4(v91, v62));
        v93 = v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
        *(uint128_t *)v84 = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v92, u128(0xc2000000c2000000, 0xc2000000c2000000), v91), 4, 5, 2, 3), ((uint128_t)v93 << 64) | v93, 0, 1, 2, 4);
    }
    if (__builtin_expect(!!((a3->f0xe1_8 & 0x40) == 0), 0)) {
        if (a3->f0x8_64 != 0 && (v83 == 2 || (a3->f0x140_8 & 8) == 0)) {
            v94 = ((char *)((void *)a2)) + 16;
            if (__builtin_expect(!!((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0), 0)) {
                v95 = 0;
            } else {
                v96 = VCALL(a2, 30)(a2, 0);
                VCALL(a2, 33)(a2, (uint32_t)v96, local_1a8);
                v95 = *(uint128_t *)&local_1a8[16];
            }
            v97 = a3->f0xe4_f32;
            sub_144db6f00(((struct class_146696f80 *)(v94)), local_1a8, a1->f0x178_32);
            v98 = v_shuffle64x2(v95, v95, 1, 2);
            v99 = f32_fma(v97, as_f32((uint32_t)v98), -(*(float_u *)&local_1a8[8] * a3->f0xe4_f32)) + *(float_u *)(*(uint64_u *)(a3->f0x8_64 + 2344) + 40);
            goto L_b11;
        }
    }
    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0) {
        v100 = 0;
    } else {
        v101 = VCALL(a2, 30)(a2, 0);
        VCALL(a2, 33)(a2, (uint32_t)v101, local_1a8);
        v100 = *(uint128_t *)&local_1a8[16];
    }
    VCALL(a2, 17)(a2, local_1a8);
    v102 = *(uint128_t *)&local_1a8[16];
    v103 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v102, v_shuffle32x4(v102, *(uint128_u *)&local_1a8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v100);
    VCALL(a2, 17)(a2, local_118);
    v104 = (uint32_t)v103;
    v105 = v_fmuladd32x4(v_shuffle32x4(v103, v103, 2, 2, 6, 6), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v103, v103, 1, 1, 5, 5), *(uint128_u *)&local_118[16], v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), *(uint128_t *)local_118, *(uint128_u *)&local_118[48])));
    v106 = v_shuffle64x2(v105, v105, 1, 2);
    v99 = as_f32((uint32_t)v106) - a3->f0xb8_f32;
L_b11:
    a3->f0xd0_32 = as_u32(v99);
    if ((a3->f0xf0_8 & 8) == 0) {
        return;
    }
    v107 = (struct s_1400d5be0_36 *)sub_1450f21c0(*(uint32_u *)(a1->f0x2f8_64 + 156));
    if (v107 == NULL) {
        return;
    }
    if ((v107->f0x16_8 & 1) != 0) {
        v108 = (struct s_1400d5be0_37 *)a3->f0x8_64;
        if (v108 != NULL) {
            v109 = (struct s_1400d5be0_38 *)v108->f0x860_64;
            v110 = (v109->f0x156_8 == 2) << 5;
            a3->f0x14c_8 = a3->f0x14c_8 | v110;
            return;
        }
    }
    v110 = 0;
    a3->f0x14c_8 = a3->f0x14c_8 | v110;
    return;
}

void sub_1400d6490(struct class_146401e50 *a1, struct s_1400d6490_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v26, *v35, *v44;
    struct s_1400d6490_32 *v2;
    float v3, v9, v32, v33, v64, v65, v66, v68, v69, v71, v73, v75, v76, v77, v78, v79, v80, v81, v84,
        v86, v87, v88, v89, v90, v91, v94, v96;
    uint8_t v4, v5, v6, v7, v11, v12, v14, v15, v16, v17, v19, v22, v23, v24, v27, v28, v30, v36, v37,
        v38, v39, v40, v41, v42, v45, v46, v47, v48, v49, v50, v51, v67, v70, v72, v74;
    struct s_1400d6490_33 *v8, *v92;
    struct s_1400d6490_34 *v10;
    uint128_t v13, v18, v31, v58, v59, v60, v61, v62, v63;
    bool v20, v21, v57, v85;
    uint64_t v25, v29, v43, v53, v56;
    struct s_1400d6490_37 *v34;
    struct s_144d9e2f0_0 *v52, *v55;
    struct s_1400d6490_36 *v54;
    int8_t v82;
    uint32_t v83, v93, v95;
    struct s_1400d6490_38 *v97;
    uint8_t local_cc;
    uint8_t local_cb;
    uint8_t local_ca;
    uint8_t local_c9;
    uint8_t local_c8;
    uint8_t local_c7;
    uint8_t local_c6;
    uint8_t local_c5;
    uint8_t local_c4;
    uint8_t local_c3;
    uint8_t local_c2;
    uint8_t local_c1;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;

    v1 = (void *)a5;
    v2 = (struct s_1400d6490_32 *)a1->f0x28_64;
    v3 = a2->f0xec_f32;
    v4 = a2->f0x141_8 & 2;
    local_ac = a3;
    local_a8 = (uint64_t)a4;
    local_a0 = (uint64_t)v2;
    v5 = *(uint8_t *)(v2->f0x58_64 + 32);
    local_c7 = v5;
    if (__builtin_expect(!!(v4 == 0 || a1->f0x388_8 != 0 || (a2->f0xf0_8 & 1) != 0), 1)) {
        a1->f0x274_f32 = f32_max_x86(f32_fma(v3, -5.0f, a1->f0x274_f32), 0.0f);
    } else {
        a1->f0x274_32 = 0x3f800000;
    }
    v6 = a2->f0xe1_8;
    v7 = a2->f0xe0_8;
    local_b8 = (uint64_t)a2;
    v8 = (struct s_1400d6490_33 *)a1->f0x188_64;
    v9 = a1->f0x8c_f32;
    v10 = (struct s_1400d6490_34 *)a1->f0x198_64;
    local_c0 = (uint64_t)v10;
    v11 = v6 & 2;
    v12 = v11 >> 1;
    v13 = *(uint32_u *)(g_14617a8a0 + ((uint64_t)((v7 == 1) | v12) << 2));
    v14 = a1->f0xb0_8;
    v15 = v8->f0x354_8;
    local_c2 = v14;
    v16 = a1->f0xb8_8;
    local_c9 = v15;
    local_c1 = v16;
    v17 = v8->f0x1a4_8;
    v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), insert128(0x3f800000, as_u32(1.0f / v9), 0, 32), v13);
    local_c8 = v17;
    v19 = a1->f0xc8_8;
    v20 = (v17 & 2) == 0;
    v21 = (v15 & 2) == 0;
    local_ca = v19;
    v22 = a1->f0xd8_8;
    local_c5 = v22;
    v23 = v10->f0xa8_8;
    local_c6 = v23;
    v24 = v10->f0x158_8;
    local_c4 = v24;
    v25 = sub_1455be7b0(v1, 1);
    v26 = ((char *)(v1)) + 208;
    local_cb = v25;
    v27 = (uint8_t)sub_1455be7b0(v26, 1);
    local_c3 = v27;
    v28 = (uint8_t)sub_1455be7b0(v1, 0);
    local_cc = v28;
    v29 = sub_1455be7b0(v26, 0);
    if (((a3 == 0) & v12 & (v21 | v20)) != 1 || (v6 & 1) == 0) {
        v30 = v5;
    } else {
        v30 = v5;
        if ((a1->f0xa8_8 & 1) == 0) {
            v18 = *(uint32_u *)&g_14abbd84c;
        }
    }
    if (__builtin_expect(!!((a1->f0x91_8 & 4) != 0), 0)) {
        v31 = 0x447a0000;
        v32 = 1000.0f;
    } else if ((uint8_t)sub_145146220(((struct s_1400c9040_32 *)(a1->f0x2f8_64)), 0) == 0) {
        v31 = 0x447a0000;
        v32 = 1000.0f;
    } else {
        v32 = as_f32((uint32_t)v18) * v3;
        v31 = insert128(v18, as_u32(v32), 0, 32);
        if (v11 != 0) {
            v33 = v32 * *(float_u *)&g_14abbd818;
            v34 = (struct s_1400d6490_37 *)a2->f0x0_64;
            if (__builtin_expect(!!(v34 == NULL || (v34->f0x10_8 & 6) == 0), 0)) {
                v32 = v33;
            } else {
                v31 = insert128(v18, as_u32(v32 * *(float_u *)&g_14abbd820), 0, 32);
                v32 = v33 * *(float_u *)&g_14abbd81c;
            }
        }
    }
    v35 = (void *)sub_144f62f00(((void *)(*(uint64_u *)(v2->f0x38_64 + 152))));
    if (v35 == NULL) {
        v36 = v17;
        v37 = 0;
        v38 = v15;
        v39 = v28;
        v40 = v25;
        v41 = v19;
        v42 = v23;
    } else {
        v42 = v23;
        v43 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3;
        v44 = ((char *)(v35)) + v43;
        v45 = *(uint8_t *)(((char *)(v44)) + 24);
        if (v45 != 30) {
            v46 = v45;
        } else {
            v47 = *(uint8_t *)(((char *)(v44)) + 25);
            if (v47 != 30) {
                v46 = v47;
            } else {
                v48 = *(uint8_t *)(((char *)(v44)) + 26);
                if (v48 != 30) {
                    v46 = v48;
                } else {
                    v49 = *(uint8_t *)(((char *)(v44)) + 27);
                    if (v49 != 30) {
                        v46 = v49;
                    } else {
                        v50 = *(uint8_t *)(((char *)(v44)) + 28);
                        if (v50 != 30) {
                            v46 = v50;
                        } else {
                            v51 = *(uint8_t *)(((char *)(v44)) + 29);
                            if (v51 == 30) {
                                v52 = (struct s_144d9e2f0_0 *)sub_145146ef0(v35, 0xd56454b0, 0, 1);
                                v36 = v17;
                                v38 = v15;
                                v41 = v19;
                                v40 = v25;
                                v39 = v28;
                                if (v52 == NULL) {
                                    v37 = 0;
                                    goto L_b34;
                                }
                                v53 = sub_14171b0b0(v52);
                                v37 = (uint8_t)v53 ^ 1;
                                v36 = v17;
                                v38 = v15;
                                v39 = v28;
                                v40 = v25;
                                v41 = v19;
                                goto L_b34;
                            }
                            v46 = v51;
                        }
                    }
                }
            }
        }
        v54 = ((struct s_1400cb1a0_34 *)(*(ptr_u *)(((char *)(v35)) + ((uint64_t)v46 << 3) + 160)));
        v55 = (struct s_144d9e2f0_0 *)sub_145146ef0(v35, 0xd56454b0, 0, 1);
        if (v55 == NULL) {
            if (v54 == NULL) {
                v37 = 0;
                v36 = v17;
                v38 = v15;
                v39 = v28;
                v40 = v25;
                v41 = v19;
            } else {
                v37 = v54->f0x5a8_8 >> 3;
                v36 = v17;
                v38 = v15;
                v39 = v28;
                v40 = v25;
                v41 = v19;
            }
        } else {
            v56 = sub_14171b0b0(v55);
            v37 = (uint8_t)v56 ^ 1;
            v36 = v17;
            v38 = v15;
            v39 = v28;
            v40 = v25;
            v41 = v19;
        }
    }
L_b34:
    v57 = v30 != 0;
    if (__builtin_expect(!!(v57 || (v36 & 2) == 0 || (v14 & 1) == 0 || (v37 & 1) != 0), 1)) {
        v58 = (uint128_t)as_u32(f32_max_x86(v8->f0x174_f32 - as_f32((uint32_t)v31), 0.0f));
    } else {
        v58 = insert128(v31, as_u32(f32_min_x86(as_f32((uint32_t)v31) + v8->f0x174_f32, 1.0f)), 0, 32);
    }
    v8->f0x174_32 = v58;
    if (__builtin_expect(!!(v57 || (v38 & 2) == 0 || (v16 & 1) == 0 || (v37 & 1) != 0), 0)) {
        v59 = (uint128_t)as_u32(f32_max_x86(v8->f0x324_f32 - as_f32((uint32_t)v31), 0.0f));
    } else {
        v59 = insert128(v31, as_u32(f32_min_x86(as_f32((uint32_t)v31) + v8->f0x324_f32, 1.0f)), 0, 32);
    }
    v8->f0x324_32 = v59;
    v60 = (uint32_t)v31;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = v_shuffle32x4((uint128_t)v8->f0x178_32, (uint128_t)v8->f0x328_32, 0, 4, 2, 3);
    if ((a2->f0x120_8 & 1) == 0) {
        v63 = v_fmin_x86_32x4(v_fadd32x4(v62, v61), v_shuffle32x4(v58, v59, 0, 4, 2, 3));
    } else {
        v63 = v_fmax_x86_32x4(v_fsub32x4(v62, v61), 0);
    }
    v8->f0x178_32 = v63;
    v64 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3));
    v8->f0x328_f32 = v64;
    v65 = v8->f0x17c_f32;
    if ((v8->f0x1a5_8 & 1) != 0 || !(v8->f0x18c_f32 >= 0.0f)) {
        v66 = f32_min_x86(as_f32((uint32_t)v31) + v65, as_f32((uint32_t)v63));
    } else {
        v66 = f32_max_x86(v65 - as_f32((uint32_t)v31), 0.0f);
    }
    v8->f0x17c_f32 = v66;
    v67 = v39 | v40;
    v68 = v8->f0x32c_f32;
    if ((v8->f0x355_8 & 1) != 0 || !(v8->f0x33c_f32 >= 0.0f)) {
        v69 = f32_min_x86(as_f32((uint32_t)v31) + v68, v64);
    } else {
        v69 = f32_max_x86(v68 - as_f32((uint32_t)v31), 0.0f);
    }
    v8->f0x32c_f32 = v69;
    v70 = (v42 ^ 1) | v30;
    if (__builtin_expect(!!(((~(v41 & v67) | v70) & 1) != 0 || (v37 & 1) != 0), 1)) {
        v71 = f32_max_x86(v10->f0x90_f32 - as_f32((uint32_t)v31), 0.0f);
    } else {
        v71 = f32_min_x86(as_f32((uint32_t)v31) + v10->f0x90_f32, 1.0f);
    }
    v72 = (uint8_t)v29 | v27;
    v10->f0x90_f32 = v71;
    if (((v70 | (~v40 | ((v41 & 2) == 0))) & 1) != 0 || (v37 & 1) != 0) {
        v73 = f32_max_x86(v10->f0x94_f32 - as_f32((uint32_t)v31), 0.0f);
    } else {
        v73 = f32_min_x86(as_f32((uint32_t)v31) + v10->f0x94_f32, v71);
    }
    v10->f0x94_f32 = v73;
    v74 = (v24 ^ 1) | v30;
    if (((~(v22 & v72) | v74) & 1) != 0 || (v37 & 1) != 0) {
        v75 = f32_max_x86(v10->f0x140_f32 - as_f32((uint32_t)v31), 0.0f);
    } else {
        v75 = f32_min_x86(as_f32((uint32_t)v31) + v10->f0x140_f32, 1.0f);
    }
    v10->f0x140_f32 = v75;
    if (__builtin_expect(!!(((v74 | (~v27 | ((v22 & 2) == 0))) & 1) != 0 || (v37 & 1) != 0), 1)) {
        v76 = f32_max_x86(v10->f0x144_f32 - as_f32((uint32_t)v31), 0.0f);
    } else {
        v76 = f32_min_x86(as_f32((uint32_t)v31) + v10->f0x144_f32, v75);
    }
    v10->f0x144_f32 = v76;
    if (__builtin_expect(!!(v57 || ((((v36 | v38) & 2) == 0) & ((a2->f0x14c_8 & 4) >> 2)) != 0 || (a1->f0xa8_8 & 1) == 0 || (v37 & 1) != 0), 0)) {
        v77 = f32_max_x86(a1->f0x278_f32 - v32, 0.0f);
    } else {
        v77 = f32_min_x86(v32 + a1->f0x278_f32, 1.0f);
    }
    a1->f0x278_f32 = v77;
    if (__builtin_expect(!!(a1->f0x60_8 != 2 || (a2->f0x120_8 & 1) == 0), 1)) {
        v78 = a1->f0x27c_f32;
        if (!(v78 > v77)) {
            v79 = f32_min_x86(v32 + v78, v77);
        } else {
            v79 = f32_max_x86(v78 - v32, v77);
        }
    } else {
        v79 = f32_max_x86(a1->f0x27c_f32 - v32, 0.0f);
    }
    a1->f0x27c_f32 = v79;
    v80 = v3 * 3.0f;
    v81 = a1->f0x36c_f32;
    v82 = *(uint8_t *)(((char *)(a4)) + 272);
    if (__builtin_expect(!!(v82 > -1 || *(int8_t *)(((char *)(a4)) + 560) > -1), 1)) {
        if (v82 < 0) {
            if (v81 == -1.0f) {
                v83 = 0;
                goto L_b101;
            }
            v84 = v81 - v80;
        } else {
            v85 = f32_unordered(v81, -1.0f);
            if (!f32_lessgreater(v81, -1.0f) && !v85) {
                v83 = 0x3f800000;
                goto L_b101;
            }
            v84 = v81 + v80;
        }
        v86 = 1.0f;
        v83 = (uint32_t)~(int32_t)-(int32_t)(v84 < 0.0f) & as_u32(f32_min_x86(v86, v84));
    } else {
        if (!f32_lessgreater(v81, -1.0f)) {
            if (!f32_unordered(v81, -1.0f)) {
                v83 = 0x3f000000;
                goto L_b101;
            }
        }
        if (!(0.5f > v81)) {
            v87 = v81 - v80;
            v83 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v87 < 0.5f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v87)), 0, 32));
        } else {
            v88 = 0.5f;
            v89 = v81 + v80;
            v83 = (uint32_t)~(int32_t)-(int32_t)(v89 < 0.0f) & as_u32(f32_min_x86(v88, v89));
        }
    }
L_b101:
    a1->f0x36c_32 = v83;
    if (!(a1->f0x393_8 != 1)) {
        a1->f0x393_8 = 0;
        v90 = 0.0f;
    } else {
        v90 = f32_min_x86(v80 + a1->f0x370_f32, 1.0f);
    }
    a1->f0x370_f32 = v90;
    v91 = v3 * 5.0f;
    v92 = (struct s_1400d6490_33 *)a1->f0x188_64;
    if ((a1->f0xb0_8 & 8) != 0) {
        v93 = 0x3f800000;
    } else {
        v94 = v92->f0x19c_f32 - v91;
        v93 = (uint32_t)~(int32_t)-(int32_t)(v94 < 0.0f) & as_u32(f32_min_x86(1.0f, v94));
    }
    v92->f0x19c_32 = v93;
    if ((a1->f0xb8_8 & 8) != 0) {
        v95 = 0x3f800000;
    } else {
        v96 = v92->f0x34c_f32 - v91;
        v95 = (uint32_t)~(int32_t)-(int32_t)(v96 < 0.0f) & as_u32(f32_min_x86(1.0f, v96));
    }
    v92->f0x34c_32 = v95;
    if ((v_fcmp_olt32x4(0, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v8->f0x174_32, (uint128_t)v8->f0x324_32, 0, 4, 2, 3), (uint128_t)v10->f0x90_32, 0, 1, 4, 3), (uint128_t)v10->f0x140_32, 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || v30 == 0) {
        a1->f0x389_8 = 0;
        return;
    }
    if (!(a1->f0x278_f32 > 0.0f)) {
        sub_1434051d0(((struct s_1400c82f0_0 *)(a1)));
        v97 = (struct s_1400d6490_38 *)a2->f0x30_64;
        if (v97 != NULL) {
            v97->f0x5a8_8 = v97->f0x5a8_8 & 0xe3;
        }
        *(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 88) + 33) = 1;
    }
    a1->f0x389_8 = 0;
    return;
}

void sub_1400d6dc0(struct class_146401e50 *a1, struct s_144f64ca0_0 *a2, uint32_t a3)
{
    uint128_t v1, v3, v5, v9, v11, v13, v15, v19, v21, v23, v25, v28, v30, v34, v36, v39, v40, v44, v46,
        v49, v51, v54, v55, v58, v61, v66, v68, v72, v74, v76, v79, v81, v84, v86, v88, v90;
    uint64_t v2, v4, v6, v10, v12, v14, v16, v20, v22, v24, v26, v27, v29, v31, v35, v37, v38, v41, v42,
        v45, v47, v50, v52, v53, v56, v57, v59, v60, v62, v63, v64, v67, v69, v73, v75, v77, v80, v82,
        v85, v87, v89, v91, v92;
    void *v7, *v17, *v32, *v48, *v70, *v83;
    struct s_1400d6dc0_32 *v8, *v18, *v33, *v43, *v71, *v78;
    float v65;
    uint128_t local_e8;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_bc[4];
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[4];
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 != 1) {
            sub_1400d7840(&local_84, 0);
            v2 = local_84;
            local_e8 = v1;
            sub_144ff9810(a2, v2 | 0x2deefadd00000000, &local_e8, 2);
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 544);
            sub_1400d7820(&local_88, 6);
            v4 = local_88;
            local_e8 = v3;
            sub_144f64ca0(a2, v4 | 0x2deefadd00000000, &local_e8, 2);
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 560);
            sub_1400d7820(&local_8c, 7);
            v6 = local_8c;
            local_e8 = v5;
            sub_144f64ca0(a2, v6 | 0x2deefadd00000000, &local_e8, 2);
            v7 = (void *)a1->f0x188_64;
            v8 = (struct s_1400d6dc0_32 *)a1->f0x198_64;
            v9 = *(uint128_t *)(((char *)(v7)) + 208);
            sub_1400d7840(&local_c8, 1);
            v10 = local_c8;
            local_e8 = v9;
            sub_144ff9810(a2, v10 | 0x2deefadd00000000, &local_e8, 2);
            v11 = *(uint128_t *)(((char *)((void *)v8)) + 80);
            sub_1400d7840(&local_cc, 3);
            v12 = local_cc;
            local_e8 = v11;
            sub_144ff9810(a2, v12 | 0x2deefadd00000000, &local_e8, 2);
            v13 = *(uint128_t *)(((char *)((void *)v8)) + 96);
            sub_1400d7840(&local_90, 5);
            v14 = local_90;
            local_e8 = v13;
            sub_144ff9810(a2, v14 | 0x2deefadd00000000, &local_e8, 2);
            v15 = *(uint128_t *)(((char *)(v7)) + 224);
            sub_1400d7820(&local_94, 0);
            v16 = local_94;
            local_e8 = v15;
            sub_144f64ca0(a2, v16 | 0x2deefadd00000000, &local_e8, 2);
            v17 = (void *)a1->f0x188_64;
            v18 = (struct s_1400d6dc0_32 *)a1->f0x198_64;
            v19 = *(uint128_t *)(((char *)(v17)) + 640);
            sub_1400d7840(&local_c8, 2);
            v20 = local_c8;
            local_e8 = v19;
            sub_144ff9810(a2, v20 | 0x2deefadd00000000, &local_e8, 2);
            v21 = *(uint128_t *)(((char *)((void *)v18)) + 256);
            sub_1400d7840(&local_cc, 4);
            v22 = local_cc;
            local_e8 = v21;
            sub_144ff9810(a2, v22 | 0x2deefadd00000000, &local_e8, 2);
            v23 = *(uint128_t *)(((char *)((void *)v18)) + 272);
            sub_1400d7840(&local_90, 6);
            v24 = local_90;
            local_e8 = v23;
            sub_144ff9810(a2, v24 | 0x2deefadd00000000, &local_e8, 2);
            v25 = *(uint128_t *)(((char *)(v17)) + 656);
            sub_1400d7820(&local_94, 1);
            v26 = local_94;
            local_e8 = v25;
            sub_144f64ca0(a2, v26 | 0x2deefadd00000000, &local_e8, 2);
            return;
        }
        sub_1400d7840(&local_78, 0);
        v27 = local_78;
        local_e8 = v1;
        sub_144ff9810(a2, v27 | 0x2deefadd00000000, &local_e8, 2);
        v28 = *(uint128_t *)(((char *)((void *)a1)) + 544);
        sub_1400d7820(&local_7c, 6);
        v29 = local_7c;
        local_e8 = v28;
        sub_144f64ca0(a2, v29 | 0x2deefadd00000000, &local_e8, 2);
        v30 = *(uint128_t *)(((char *)((void *)a1)) + 560);
        sub_1400d7820(&local_80, 7);
        v31 = local_80;
        local_e8 = v30;
        sub_144f64ca0(a2, v31 | 0x2deefadd00000000, &local_e8, 2);
        v32 = (void *)a1->f0x188_64;
        v33 = (struct s_1400d6dc0_32 *)a1->f0x198_64;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v32)) + 420) & 0x20) == 0), 0)) {
            v34 = *(uint128_t *)(((char *)(v32)) + 208);
            sub_1400d7840(&local_b4, 1);
            v35 = local_b4;
            local_e8 = v34;
            sub_144ff9810(a2, v35 | 0x2deefadd00000000, &local_e8, 2);
            v36 = *(uint128_t *)(((char *)(v32)) + 240);
            sub_1400d7820(&local_b8, 2);
            v37 = local_b8;
            local_e8 = v36;
            sub_144f64ca0(a2, v37 | 0x2deefadd00000000, &local_e8, 2);
            v38 = (uint64_t)local_bc;
            v39 = *(uint128_t *)(((char *)(v32)) + 224);
        } else {
            v40 = *(uint128_t *)(((char *)(v32)) + 256);
            sub_1400d7820(&local_ac, 4);
            v41 = local_ac;
            local_e8 = v40;
            sub_144f64ca0(a2, v41 | 0x2deefadd00000000, &local_e8, 2);
            v38 = (uint64_t)local_b0;
            v39 = *(uint128_t *)(((char *)(v32)) + 224);
        }
        sub_1400d7820(((void *)(v38)), 0);
        v42 = *(uint32_u *)v38;
        local_e8 = v39;
        sub_144f64ca0(a2, v42 | 0x2deefadd00000000, &local_e8, 2);
        v43 = (struct s_1400d6dc0_32 *)a1->f0x198_64;
        if (__builtin_expect(!!(v43->f0x90_f32 > 0.0f), 0)) {
            v44 = *(uint128_t *)(((char *)((void *)v33)) + 80);
            sub_1400d7840(&local_c0, 3);
            v45 = local_c0;
            local_e8 = v44;
            sub_144ff9810(a2, v45 | 0x2deefadd00000000, &local_e8, 2);
            v46 = *(uint128_t *)(((char *)((void *)v33)) + 96);
            sub_1400d7840(&local_c4, 5);
            v47 = local_c4;
            local_e8 = v46;
            sub_144ff9810(a2, v47 | 0x2deefadd00000000, &local_e8, 2);
            v43 = (struct s_1400d6dc0_32 *)a1->f0x198_64;
        }
        v48 = (void *)a1->f0x188_64;
        if ((*(uint8_t *)(((char *)(v48)) + 852) & 0x20) == 0) {
            v49 = *(uint128_t *)(((char *)(v48)) + 640);
            sub_1400d7840(&local_b4, 2);
            v50 = local_b4;
            local_e8 = v49;
            sub_144ff9810(a2, v50 | 0x2deefadd00000000, &local_e8, 2);
            v51 = *(uint128_t *)(((char *)(v48)) + 672);
            sub_1400d7820(&local_b8, 3);
            v52 = local_b8;
            local_e8 = v51;
            sub_144f64ca0(a2, v52 | 0x2deefadd00000000, &local_e8, 2);
            v53 = (uint64_t)local_bc;
            v54 = *(uint128_t *)(((char *)(v48)) + 656);
        } else {
            v55 = *(uint128_t *)(((char *)(v48)) + 688);
            sub_1400d7820(&local_ac, 5);
            v56 = local_ac;
            local_e8 = v55;
            sub_144f64ca0(a2, v56 | 0x2deefadd00000000, &local_e8, 2);
            v53 = (uint64_t)local_b0;
            v54 = *(uint128_t *)(((char *)(v48)) + 656);
        }
        sub_1400d7820(((void *)(v53)), 1);
        v57 = *(uint32_u *)v53;
        local_e8 = v54;
        sub_144f64ca0(a2, v57 | 0x2deefadd00000000, &local_e8, 2);
        if (!(*(float_u *)(a1->f0x198_64 + 320) > 0.0f)) {
            return;
        }
        v58 = *(uint128_t *)(((char *)((void *)v43)) + 256);
        sub_1400d7840(&local_c0, 4);
        v59 = local_c0;
        local_e8 = v58;
        sub_144ff9810(a2, v59 | 0x2deefadd00000000, &local_e8, 2);
        v60 = (uint64_t)&local_c4;
        v61 = *(uint128_t *)(((char *)((void *)v43)) + 272);
        v62 = (uint64_t)&local_e8;
        v63 = 0x2deefadd00000000;
    } else {
        sub_1400d7840(&local_6c, 0);
        v64 = local_6c;
        local_e8 = v1;
        sub_144ff9810(a2, v64 | 0x2deefadd00000000, &local_e8, 2);
        v65 = a1->f0x28c_f32 + -1.1920929e-7f;
        if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v65) ^ u128(0x8000000080000000, 0x8000000080000000))), v65))), 0)) {
            v66 = *(uint128_t *)(((char *)((void *)a1)) + 544);
            sub_1400d7820(&local_70, 6);
            v67 = local_70;
            local_e8 = v66;
            sub_144f64ca0(a2, v67 | 0x2deefadd00000000, &local_e8, 2);
            v68 = *(uint128_t *)(((char *)((void *)a1)) + 560);
            sub_1400d7820(&local_74, 7);
            v69 = local_74;
            local_e8 = v68;
            sub_144f64ca0(a2, v69 | 0x2deefadd00000000, &local_e8, 2);
        }
        v70 = (void *)a1->f0x188_64;
        v71 = (struct s_1400d6dc0_32 *)a1->f0x198_64;
        v72 = *(uint128_t *)(((char *)(v70)) + 208);
        sub_1400d7840(&local_98, 1);
        v73 = local_98;
        local_e8 = v72;
        sub_144ff9810(a2, v73 | 0x2deefadd00000000, &local_e8, 2);
        v74 = *(uint128_t *)(((char *)(v70)) + 224);
        sub_1400d7820(&local_9c, 0);
        v75 = local_9c;
        local_e8 = v74;
        sub_144f64ca0(a2, v75 | 0x2deefadd00000000, &local_e8, 2);
        v76 = *(uint128_t *)(((char *)(v70)) + 240);
        sub_1400d7820(&local_a0, 2);
        v77 = local_a0;
        local_e8 = v76;
        sub_144f64ca0(a2, v77 | 0x2deefadd00000000, &local_e8, 2);
        v78 = (struct s_1400d6dc0_32 *)a1->f0x198_64;
        if (__builtin_expect(!!(v78->f0x90_f32 > 0.0f), 0)) {
            v79 = *(uint128_t *)(((char *)((void *)v71)) + 80);
            sub_1400d7840(&local_a4, 3);
            v80 = local_a4;
            local_e8 = v79;
            sub_144ff9810(a2, v80 | 0x2deefadd00000000, &local_e8, 2);
            v81 = *(uint128_t *)(((char *)((void *)v71)) + 96);
            sub_1400d7840(&local_a8, 5);
            v82 = local_a8;
            local_e8 = v81;
            sub_144ff9810(a2, v82 | 0x2deefadd00000000, &local_e8, 2);
            v78 = (struct s_1400d6dc0_32 *)a1->f0x198_64;
        }
        v83 = (void *)a1->f0x188_64;
        v84 = *(uint128_t *)(((char *)(v83)) + 640);
        sub_1400d7840(&local_98, 2);
        v85 = local_98;
        local_e8 = v84;
        sub_144ff9810(a2, v85 | 0x2deefadd00000000, &local_e8, 2);
        v86 = *(uint128_t *)(((char *)(v83)) + 656);
        sub_1400d7820(&local_9c, 1);
        v87 = local_9c;
        local_e8 = v86;
        sub_144f64ca0(a2, v87 | 0x2deefadd00000000, &local_e8, 2);
        v88 = *(uint128_t *)(((char *)(v83)) + 672);
        sub_1400d7820(&local_a0, 3);
        v89 = local_a0;
        local_e8 = v88;
        sub_144f64ca0(a2, v89 | 0x2deefadd00000000, &local_e8, 2);
        if (__builtin_expect(!!(!(*(float_u *)(a1->f0x198_64 + 320) > 0.0f)), 1)) {
            return;
        }
        v90 = *(uint128_t *)(((char *)((void *)v78)) + 256);
        sub_1400d7840(&local_a4, 4);
        v91 = local_a4;
        local_e8 = v90;
        sub_144ff9810(a2, v91 | 0x2deefadd00000000, &local_e8, 2);
        v60 = (uint64_t)&local_a8;
        v61 = *(uint128_t *)(((char *)((void *)v78)) + 272);
        v62 = (uint64_t)&local_e8;
        v63 = 0x2deefadd00000000;
    }
    sub_1400d7840(((void *)(v60)), 6);
    v92 = *(uint32_u *)v60;
    *(uint128_t *)v62 = v61;
    sub_144ff9810(a2, v92 | v63, &local_e8, 2);
    return;
}

void sub_1400d7820(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 7) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14674be38 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_1400d7840(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 6) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14674be1c + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

int8_t sub_1400d7860(struct s_1400d7860_0 *a1, struct s_1400d7860_1 *a2, void *a3, struct s_1400d7860_3 *a4)
{
    struct s_1400d7860_32 *v1;
    uint64_t v2, v5, v8, v11, v24, v34, v46, v48, v49, v53, v89, v95, v101;
    struct s_140066b50_0 *v3;
    struct s_1400d7860_33 *v4, *v12, *v22, *v94;
    void *v6, *v16, *v41, *v120;
    uint8_t v7, v9, v10, v13, v14, v15, v17, v20, v21, v25, v27, v28, v29, v33, v36, v38, v39, v40, v42,
        v44, v45, v92, v93, v96, v97, v98, v100, v107, v133;
    struct s_144e2d5a0_0 *v18;
    uint128_t v19, v52, v54, v55, v56, v59, v60, v61, v62, v63, v64, v65, v66, v67, v70, v72, v76, v77,
        v78, v79, v80, v84, v88, v90, v103, v104, v105, v106, v108, v109, v112, v113, v114, v116, v118,
        v121, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132;
    uint32_t v23, v35, v43, v58, v74, v85, v91, v111;
    bool v26, v32, v102, v122;
    struct s_1400d7860_34 *v30;
    struct s_1400d7860_35 *v31, *v50;
    struct s_1400d7860_36 *v37;
    struct s_1400d7860_40 *v47;
    struct s_1400d7860_37 *v51;
    struct s_1400d7860_42 *v57;
    float v68, v69, v71, v73, v81, v82, v83, v87, v99, v115, v117, v119;
    struct s_1400d7860_41 *v75;
    struct s_1400d7860_38 *v86;
    struct s_1400d7860_39 *v110;
    uint8_t local_178[16];
    uint32_t local_15c;
    uint8_t local_158[16];
    uint8_t local_148[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1400d7860_32 *)a1->f0x2f8_64;
    *(ptr_u *)&local_158[8] = a3;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v2 = __clobbered_rcx;
        v3 = NULL;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
    }
    v4 = (struct s_1400d7860_33 *)a2->f0x10_64;
    if (v4 == NULL) {
        v5 = (v2 & 0xffffffffffffff00) | (a2->f0x120_8 & 0xf7);
        v6 = ((char *)((void *)a2)) + 288;
        v7 = 0;
    } else {
        v8 = sub_144db68c0(v4->f0x1708_32);
        v9 = a2->f0x120_8;
        if ((uint8_t)v8 != 0) {
            v10 = 8;
        } else {
            v10 = 0;
        }
        a2->f0x120_8 = (v9 & 0xf7) | v10;
        v11 = sub_1450a1410(v4);
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | a2->f0x120_8;
        if ((uint8_t)v11 != 0) {
            v7 = 16;
            v6 = ((char *)((void *)a2)) + 288;
        } else {
            v6 = ((char *)((void *)a2)) + 288;
            v7 = 0;
        }
    }
    v12 = (struct s_1400d7860_33 *)a2->f0x10_64;
    v13 = ((uint8_t)v5 & 0xef) | v7;
    a2->f0x120_8 = v13;
    if (v12 == NULL) {
        v14 = v13 & 0x7f;
        *(uint8_t *)v6 = v14;
        v15 = a2->f0x14c_8;
        v16 = ((char *)((void *)a2)) + 332;
        v17 = 0;
    } else {
        v18 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v12);
        v19 = sub_144e2d5a0(v18, ((struct s_1400016d0_33 *)(v12->f0x8_64 & 0xfffffffffffffff0)), local_148, 0, 0);
        v20 = *(uint8_t *)v6;
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v19), 0.0f) || f32_unordered(as_f32((uint32_t)v19), 0.0f)), 0)) {
            v21 = 0;
        } else {
            v21 = 128;
        }
        v22 = (struct s_1400d7860_33 *)a2->f0x10_64;
        a2->f0x120_8 = (v20 & 0x7f) | v21;
        if (v22 == NULL) {
            v15 = a2->f0x14c_8;
            v16 = ((char *)((void *)a2)) + 332;
            v17 = 0;
        } else {
            v23 = v22->f0x14_32;
            v24 = sub_144f14c70(v23, 1);
            v15 = a2->f0x14c_8;
            if ((uint8_t)v24 != 0) {
                v17 = 64;
                v16 = ((char *)((void *)a2)) + 332;
            } else {
                v16 = ((char *)((void *)a2)) + 332;
                v17 = 0;
            }
        }
    }
    v25 = (v15 & 0xbf) | v17;
    *(uint8_t *)v16 = v25;
    v26 = v3 == NULL;
    if (v26) {
        v27 = v25;
    } else {
        sub_14013fb30(v3, local_148, 0x739c90e9);
        v28 = *(uint8_t *)v16;
        v27 = v28;
        v17 = *(uint32_u *)local_148 != 0x3577d01e ? (uint32_t)(v28 & 0x40) : 64;
    }
    v29 = v27 & 0xbf;
    a2->f0x14c_8 = v29 | v17;
    v30 = (struct s_1400d7860_34 *)a2->f0x0_64;
    if (__builtin_expect(!!(v30 != NULL && (v30->f0x10_32 >> 10) & 1), 0)) {
        v17 = 64;
    }
    a2->f0x14c_8 = v17 | v29;
    v31 = (struct s_1400d7860_35 *)a2->f0x8_64;
    v32 = v31 == NULL;
    if (v32) {
        v33 = *(uint8_t *)v6;
        v34 = 0;
    } else {
        v35 = v31->f0x234_32;
        v33 = *(uint8_t *)v6;
        if (__builtin_expect(!!(((uint8_t)v35 & 0x10) != 0), 0)) {
            v34 = ((uint64_t)v35 & 0xffffffffffffff00) | 2;
        } else {
            v34 = 0;
        }
    }
    v36 = v33 & 0xfd;
    a2->f0x120_8 = v36 | (uint8_t)v34;
    v37 = (struct s_1400d7860_36 *)a2->f0x18_64;
    if (__builtin_expect(!!(v37 != NULL), 0)) {
        if (((uint8_t)v37->f0xe40_64 & 0x10) != 0) {
            v34 = (v34 & 0xffffffffffffff00) | 2;
        }
    }
    v38 = (uint8_t)v34 | v36;
    *(uint8_t *)v6 = v38;
    if (__builtin_expect(!!(v32), 1)) {
        v39 = v38 & 0xfb;
        *(uint8_t *)v6 = v39;
        v40 = a2->f0x140_8;
        v41 = ((char *)((void *)a2)) + 320;
        v42 = 0;
    } else {
        v43 = v31->f0x224_32;
        if ((int8_t)v43 < 0) {
            v44 = 4;
        } else {
            v44 = 0;
        }
        v45 = (v38 & 0xfb) | v44;
        *(uint8_t *)v6 = v45;
        if ((v31->f0x236_8 & 2) != 0) {
            v46 = sub_144ecd460(v31->f0x8_64);
            if (v46 == 0) {
                v40 = a2->f0x140_8;
                v41 = ((char *)((void *)a2)) + 320;
                v42 = 0;
            } else {
                v47 = (struct s_1400d7860_40 *)sub_144ecd460(v31->f0x8_64);
                v40 = a2->f0x140_8;
                if (v47->f0x30_8 != 4) {
                    v41 = ((char *)((void *)a2)) + 320;
                    v42 = 0;
                } else {
                    v42 = 32;
                    v41 = ((char *)((void *)a2)) + 320;
                }
            }
        } else {
            v40 = a2->f0x140_8;
            v41 = ((char *)((void *)a2)) + 320;
            v42 = 0;
        }
    }
    *(uint8_t *)v41 = (v40 & 0xdf) | v42;
    local_15c = 0;
    if (v26) {
        v48 = 0;
    } else {
        v49 = sub_140066b50(v3, 0xc39bd620);
        if (__builtin_expect(!!((uint8_t)v49 != 0), 0)) {
            v48 = (v49 & 0xffffffffffffff00) | 1;
        } else {
            v48 = sub_14027f120(v3, 0x637526b3, &local_15c);
        }
    }
    a2->f0x120_8 = (a2->f0x120_8 & 0xfe) | (uint8_t)v48;
    sub_1400d8360(*(uint32_u *)(a1->f0x2f8_64 + 156), a2);
    *(uint128_t *)(((char *)((void *)a2)) + 272) = 0;
    v50 = (struct s_1400d7860_35 *)a2->f0x8_64;
    if (v50 == NULL) {
        *(uint128_t *)local_178 = 0;
    } else {
        sub_144e40a00(v50, local_178);
    }
    v51 = (struct s_1400d7860_37 *)a2->f0x38_64;
    if (__builtin_expect(!!(v51 != NULL), 0)) {
        if ((*(uint8_t *)v41 & 0x20) != 0) {
            sub_145326580(*(uint64_u *)(a2->f0x8_64 + 8), local_158);
            v52 = *(uint128_t *)(((char *)((void *)a2)) + 176);
            v53 = *(uint64_u *)local_158;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v54);
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_e8 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v52);
            sub_14551dd20(v53, local_148, &local_e8, (uint32_t)(uint16_t)v54 | 0x10000);
            v56 = *(uint128_t *)local_148;
            v57 = (struct s_1400d7860_42 *)sub_144ecfea0(((void *)(a2->f0x10_64)));
            v58 = v57->f0x10_32;
            local_f8 = *(uint128_t *)v57;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v58, 1,   &v59);
            *(uint32_u *)local_158 = v59;
            sub_144e40a00(((struct class_14653e240 *)(a2->f0x8_64)), local_148);
            v60 = *(uint128_t *)local_148;
            v61 = v_fmul32x4(v60, v60);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) > 1.1920929e-7f) {
                sub_1400df4f0(*(uint64_u *)(a2->f0x10_64 + 8), local_158);
            }
            v62 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v64) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v65 = rsqrtps(v64);
                v66 = v_fmul32x4(v65, v56);
                v67 = atan2f(v_fmuladd32x4(v_fneg32x4(v56), v65, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v66, v66, 1, 1, 3, 3));
                v68 = *(float_u *)local_158 - as_f32((uint32_t)v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v67)), v67, insert128(v67, as_u32(as_f32((uint32_t)v67) + 6.2831855f), 0, 32)), insert128(v67, as_u32(as_f32((uint32_t)v67) + -6.2831855f), 0, 32)));
                v69 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v68), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v70 = fmodf(v69 + v68, 6.2831855f);
                v71 = as_f32((uint32_t)v70) - v69;
                v72 = v_select32x4(insert128(v70, (uint32_t)-(int32_t)(v71 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v70, as_u32(v71), 0, 32));
                v73 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v68 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v68 + 3.1415927f), (uint128_t)as_u32(v68), v72), v72) & 0x7fffffff);
                a2->f0x141_8 = (a2->f0x141_8 & 0xfe) | (uint8_t)(as_f32((uint32_t)v_shuffle64x2(v66, v66, 1, 2)) > 0.0f ? (uint32_t)!(v73 >= 1.5707964f) : (uint32_t)(v73 > 1.5707964f));
            }
        } else {
            v74 = v51->f0x9c_32;
            v75 = (struct s_1400d7860_41 *)sub_1450bb780(v74);
            if (__builtin_expect(!!(v75 == NULL), 1)) {
                v56 = 0;
            } else if ((uint8_t)sub_14501ce00(v74) == 0) {
                sub_144e40a00(v75, local_148);
                v56 = *(uint128_t *)local_148;
            } else {
                v76 = *(uint128_t *)(((char *)((void *)a2)) + 176);
                v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_c8 = v_fmuladd32x4(v_shuffle64x2(v77, v77, 1, 3), 0x4200000042000000, v76);
                sub_1400e2180(v75->f0x8_64, local_148, &local_c8);
                v56 = *(uint128_t *)local_148;
            }
        }
    } else {
        v56 = 0;
    }
    v78 = v_fsub32x4(*(uint128_t *)local_178, v56);
    *(uint128_t *)local_178 = v78;
    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
    v82 = as_f32(rsqrtss(as_u32(v81)));
    v83 = f32_fma(f32_fma(v82 * v82 * v81, -0.5f, 0.5f), v82, v82);
    v84 = insert128(0xbf000000, as_u32(v83), 0, 32);
    a2->f0xf4_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v81), 0, 32) & insert128(0xbf000000, as_u32(v83 * v81), 0, 32);
    v86 = (struct s_1400d7860_38 *)a4->f0x0_64;
    v85 = a4->f0x8_32;
    v87 = a2->f0xec_f32;
    if (__builtin_expect(!!(v85 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v86->f0x8_64)))), 0)) {
        v88 = 0;
    } else {
        v89 = VCALL(v86, 30)(v86, v85, 1.1754944e-38f, v84);
        VCALL(v86, 33)(v86, (uint32_t)v89, local_148);
        v88 = *(uint128_t *)&local_148[16];
    }
    v90 = v_shuffle64x2(v88, v88, 1, 2);
    a2->f0xfc_32 = (uint128_t)(uint32_t)-(int32_t)(v87 != 0.0f) & insert128(v90, as_u32((as_f32((uint32_t)v90) - a1->f0x270_f32) / v87), 0, 32);
    a1->f0x270_32 = v90;
    v91 = *(uint32_u *)(a1->f0x2f8_64 + 156);
    if ((uint8_t)sub_144da28f0(v91) != 0) {
        v92 = (uint8_t)sub_1400d8440(v91);
    } else {
        v92 = 0;
    }
    if (a1->f0x388_8 == 0) {
        if ((uint8_t)sub_144e72530(v91) == 0) {
            v93 = 0;
            goto L_b41;
        }
    }
    v94 = (struct s_1400d7860_33 *)a2->f0x10_64;
    if (v94 == NULL) {
        v93 = 0;
    } else {
        v95 = sub_144eea730(v94, 1, 0);
        v93 = ((uint8_t)v95 ^ 1) << 5;
    }
L_b41:
    v96 = *(uint8_t *)v6;
    v97 = v96 & 0xdf;
    *(uint8_t *)v6 = v97 | v93;
    v98 = *(uint8_t *)v16;
    if ((a1->f0x290_8 & 2) != 0) {
        if ((v98 & 0x40) != 0) {
            v99 = *(float_u *)&g_14abbd7ec;
        } else if ((v96 & 8) != 0) {
            v99 = *(float_u *)&g_14abbd7f4;
        } else if (v92 != 0) {
            v99 = *(float_u *)&g_14abbd7fc;
        } else if (a1->f0x60_8 == 2) {
            v99 = *(float_u *)&g_14abbd804;
        } else {
            v99 = *(float_u *)&g_14abbd7e4;
        }
    } else if ((v98 & 0x40) != 0) {
        v99 = *(float_u *)&g_14abbd7e8;
    } else if ((v96 & 8) != 0) {
        v99 = *(float_u *)&g_14abbd7f0;
    } else if (v92 != 0) {
        v99 = *(float_u *)&g_14abbd7f8;
    } else if (a1->f0x60_8 == 2) {
        v99 = *(float_u *)&g_14abbd800;
    } else {
        v99 = *(float_u *)&g_14abbd7e0;
    }
    v100 = !(a2->f0xf4_f32 > v99) ? (uint32_t)v93 : 32;
    a2->f0x120_8 = v97 | v100;
    a1->f0x290_8 = (a1->f0x290_8 & 0xfd) | (v100 >> 4);
    v101 = a2->f0x10_64;
    v102 = (a2->f0x120_8 & 0x20) == 0;
    if (((v101 == 0) | v102) == 0) {
        v103 = *(uint128_t *)local_178;
        v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v106) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v107 = v102;
        } else {
            v108 = rsqrtps(v106);
            v109 = v_fmul32x4(v108, v103);
            v110 = (struct s_1400d7860_39 *)sub_145033e90(((void *)(v101)));
            local_108 = *(uint128_t *)v110;
            v111 = v110->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v111, 1,   &v112);
            v113 = atan2f(v_fmuladd32x4(v_fneg32x4(v108), v103, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v109, v109, 1, 1, 3, 3));
            v114 = v_select32x4(insert128(v113, (uint32_t)-(int32_t)(as_f32((uint32_t)v113) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v113) + 3.1415927f), v113, insert128(v113, as_u32(as_f32((uint32_t)v113) + 6.2831855f), 0, 32)), insert128(v113, as_u32(as_f32((uint32_t)v113) + -6.2831855f), 0, 32));
            v115 = as_f32((uint32_t)v114) - as_f32((uint32_t)v112);
            v116 = insert128(v114, as_u32(v115), 0, 32);
            v117 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v115), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v118 = fmodf(v117 + v115, 6.2831855f);
            v119 = as_f32((uint32_t)v118) - v117;
            v120 = *(ptr_u *)&local_158[8];
            v121 = v_select32x4(insert128(v118, (uint32_t)-(int32_t)(v119 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v118, as_u32(v119), 0, 32));
            v122 = as_f32((uint32_t)(v_select32x4(insert128(v114, (uint32_t)-(int32_t)(v115 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v115 + 3.1415927f), v116, v121), v121) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 2.3561945f;
            VCALL(v120, 60)(v120, &local_d8, u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v123 = *(uint32_u *)local_178;
            v124 = *(uint32_u *)&local_178[4];
            v125 = *(uint32_u *)&local_178[8];
            VCALL(v120, 17)(v120, local_148);
            v126 = *(uint128_t *)&local_148[16];
            v127 = *(uint128_t *)local_148;
            v128 = *(uint128_t *)&local_148[32];
            v129 = v_shuffle32x4(v127, v128, 0, 4, 1, 5);
            v130 = v_shuffle32x4(v126, 0, 0, 4, 1, 5);
            v131 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v127, v128, 2, 6, 3, 7), v_shuffle32x4(v126, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_shuffle32x4(v129, v130, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v129, v130, 0, 4, 1, 5), v_shuffle32x4(v123, v123, 0, 0, 0, 0)))), local_d8), 0, 0, 1, 2, 7);
            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v133 = (((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) & v122) << 6;
            *(uint8_t *)v6 = (*(uint8_t *)v6 & 0xbf) | v133;
            v107 = v133;
        }
    } else {
        v107 = v102;
    }
    return v107;
}

void sub_1400d8360(uint32_t a1, void *a2)
{
    struct s_1400d8360_32 *v1;
    void *v2, *v4, *v11;
    uint8_t v3, v5, v7, v8, v9, v10;
    int8_t v6;

    v1 = (struct s_1400d8360_32 *)sub_1450bd950(a1);
    v2 = ((char *)(a2)) + 333;
    v3 = *(uint8_t *)v2 & 0xfc;
    *(uint8_t *)v2 = v3;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v4 = ((char *)(a2)) + 332;
        v5 = *(uint8_t *)v4;
        v6 = (uint8_t)(v1->f0x10_32 >> 1);
        v7 = (v5 & 0x7f) | (v6 & 0x80);
        *(uint8_t *)v4 = v7;
        if (v6 <= -1) {
            v8 = v1->f0x14_32;
            v9 = (v8 & 2) == 0 ? (uint32_t)((v8 >> 1) & 2) : 2;
            v10 = v3 | v9;
            *(uint8_t *)v2 = v10;
            *(uint8_t *)v2 = (uint8_t)(v1->f0x2b3_8 != 2 ? 0 : (uint32_t)((v9 >> 1) ^ 1)) | v10;
            if (v1->f0x2d5_8 == 1) {
                *(uint8_t *)v4 = (v7 & 0xbf) | (uint8_t)(v1->f0x2b3_8 != 2 ? (uint32_t)(v5 & 0x40) : 64);
            }
        }
    } else {
        v11 = ((char *)(a2)) + 332;
        *(uint8_t *)v11 = *(uint8_t *)v11 & 0x7f;
    }
    return;
}

int8_t sub_1400d8440(uint32_t a1)
{
    struct s_1400d8440_32 *v1;
    bool v2;
    uint8_t v3;

    v1 = (struct s_1400d8440_32 *)sub_145069eb0(a1);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        if (v1->f0xd7_8 == 0) {
            v3 = (uint8_t)sub_1456a5620(((struct s_140003340_1 *)(v1->f0xb0_64)));
        } else {
            v3 = 0;
        }
    } else {
        v3 = __clobbered_rcx;
    }
    return v2 & v3;
}

void *class_146698b60::vf60(void *a2)
{
    uint64_t v1, v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(this->f0x3b30_64 + 16) + 128))), 0x8133de19);
    if (__builtin_expect(!!((uint32_t)v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(this->f0x8_64)))), 0)) {
        v2 = u128(0x3f80000000000000, 0x0);
    } else {
        v3 = this->vt->vf30(this, (uint32_t)v1);
        this->vt->vf33(this, (uint32_t)v3, &local_58);
        v2 = local_58;
    }
    v4 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, 0x3f80000000000000, v_fmul32x4(v4, 0x3f800000));
    v7 = v_fadd32x4(v6, v6);
    v8 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v2, v2, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    this->vt->vf62(this, &local_68);
    v9 = local_68;
    v10 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_shuffle32x4(v9, v9, 1, 2, 4, 7)));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), 0x3f80000000000000);
    return a2;
}

int32_t sub_1400d85f0(struct class_146401e50 *a1, struct s_1400d85f0_1 *a2, struct s_1400d85f0_2 *a3, struct s_1400d0240_2 *a4)
{
    uint64_t rax;
    struct s_1400d85f0_32 *v1, *v11, *v25;
    struct s_1400d85f0_33 *v2;
    uint32_t v3, v12, v26, v44;
    uint128_t v4, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v27, v28,
        v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40;
    uint64_t v5, v20, v33, v42, v43;
    void *v41;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint8_t local_948[12];
    uint8_t local_938[64];
    uint8_t local_8f8[1584];
    uint8_t local_2c8[572];

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = (struct s_1400d85f0_32 *)a2->f0x0_64;
        VCALL(v1, 3)(v1, local_948, 0);
        v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_948));
        v3 = *(uint32_u *)&local_948[8];
        if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
            v4 = 0;
        } else {
            v5 = VCALL(v2, 30)(v2, v3);
            VCALL(v2, 33)(v2, (uint32_t)v5, local_8f8);
            v4 = *(uint128_t *)&local_8f8[16];
        }
        VCALL(v2, 17)(v2, local_8f8);
        v6 = *(uint128_t *)&local_8f8[16];
        v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v6, *(uint128_u *)&local_8f8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4);
        VCALL(v2, 17)(v2, local_938);
        v8 = *(uint128_t *)&local_938[48];
        v9 = (uint32_t)v7;
        v10 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
        v11 = (struct s_1400d85f0_32 *)a2->f0x0_64;
        v12 = a2->f0x8_32;
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_fmuladd32x4(v10, *(uint128_u *)&local_938[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_938[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_938, v8)));
        v15 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
        v16 = v_shuffle32x4(v14, v8, 0, 1, 2, 7);
        v17 = v_fround_rtz32x4(v_fmul32x4(v15, v16));
        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
            v19 = 0;
        } else {
            v20 = VCALL(v11, 30)(v11, v12, v10, v8);
            VCALL(v11, 33)(v11, (uint32_t)v20, local_8f8);
            v19 = *(uint128_t *)&local_8f8[16];
        }
        VCALL(v11, 17)(v11, local_8f8);
        v21 = *(uint128_t *)&local_8f8[16];
        v22 = v_fmul32x4(v19, v_fadd32x4(v_shuffle32x4(v21, v_shuffle32x4(v21, *(uint128_u *)&local_8f8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        VCALL(v11, 17)(v11, local_938);
        v23 = *(uint128_t *)&local_938[48];
        v24 = (uint32_t)v22;
        v26 = a2->f0x8_32;
        v25 = (struct s_1400d85f0_32 *)a2->f0x0_64;
        v27 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), *(uint128_u *)&local_938[32], v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)&local_938[16], v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)local_938, v23)));
        v28 = v_shuffle32x4(v27, v23, 0, 1, 2, 7);
        v29 = v_fround_rtz32x4(v_fmul32x4(v15, v28));
        v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v29, u128(0xc2000000c2000000, 0xc2000000c2000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v23), 0, 1, 2, 7);
        if (__builtin_expect(!!(v26 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v25->f0x8_64)))), 0)) {
            v32 = 0;
        } else {
            v33 = VCALL(v25, 30)(v25, v26, v29, v23);
            VCALL(v25, 33)(v25, (uint32_t)v33, local_8f8);
            v32 = *(uint128_t *)&local_8f8[16];
        }
        VCALL(v25, 17)(v25, local_8f8);
        v34 = *(uint128_t *)&local_8f8[16];
        v35 = v_fmul32x4(v32, v_fadd32x4(v_shuffle32x4(v34, v_shuffle32x4(v34, *(uint128_u *)&local_8f8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        VCALL(v25, 17)(v25, local_938);
        v36 = (uint32_t)v35;
        v37 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), *(uint128_u *)&local_938[32], v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), *(uint128_u *)&local_938[16], v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_t *)local_938, *(uint128_u *)&local_938[48])));
        local_978 = v_shuffle32x4(v37, v37, 2, 2, 6, 6);
        v38 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v8), 0, 1, 2, 7), local_978, 0, 1, 6, 3);
        *(uint32_u *)&local_8f8[1552] = 0;
        *(uint128_u *)&local_8f8[1560] = 0;
        *(ptr_u *)&local_8f8[1576] = local_2c8;
        *(uint32_u *)&local_8f8[1568] = 6;
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_2c8[568] = 0;
        sub_1409893b0(((struct s_140095710_0 *)(local_8f8)));
        sub_1400d0240(a1, ((struct s_1400d0240_1 *)(local_8f8)), a4);
        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v41 = (void *)sub_144febb80(local_8f8);
        local_968 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v31);
        local_958 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v38);
        sub_1451ae4b0(v41, &local_958, &local_968);
        v42 = sub_144f64560(((struct s_140095710_0 *)(local_8f8)), 0);
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_8f8[1572] = 0;
        v43 = *(uint64_u *)&local_8f8[1576];
        if (__builtin_expect(!!((uint64_t)local_2c8 != v43 && v43 != 0), 0)) {
            sub_144d9c130(v43);
        }
        *(uint32_u *)&local_8f8[1568] = 6;
        *(uint64_u *)&local_8f8[1576] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
        v44 = v42;
    } else if (a3->f0x20_32 != 4) {
        v44 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v44 = (rax & 0xffffffffffffff00) | (uint8_t)(a3->f0x1e_16 == 0);
    }
    return v44;
}

void sub_1400d8a70(struct s_1400d8a70_0 *a1, uint32_t a2, struct s_1400d8a70_2 *a3, struct s_1400d8a70_3 *a4)
{
    uint64_t rax;
    struct s_1400d8a70_32 *v1;
    uint32_t v2, v4, v34, v57, v77, v100;
    struct s_1400d8a70_33 *v3;
    uint64_t v5, v7, v8, v10, v11, v14, v16, v17, v19, v21, v36, v59, v79, v102, v126, v129;
    uint128_t v6, v9, v13, v15, v18, v20, v22, v29, v31, v32, v35, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v50, v52, v53, v54, v55, v58, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v74, v75, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v93, v95, v96, v97, v98, v101, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v119, v125, v127, v128, v130, v131;
    uint8_t v12, v27, v30, v117, v121, v124, v132, v133, v134;
    bool v23, v73;
    float v24, v25, v26, v120, v122, v123;
    struct s_1400d8a70_39 *v28;
    struct s_1400d8a70_35 *v33, *v76;
    void *v49, *v51, *v92, *v94;
    struct s_1400d8a70_36 *v56, *v99;
    struct s_1400d8a70_34 *v116;
    struct s_1400d8a70_38 *v118;
    uint8_t local_228[16];
    uint8_t local_218[48];
    uint8_t local_1d8[16];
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
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = (struct s_1400d8a70_32 *)a4->f0x8_64;
    v2 = a4->f0x10_32;
    v3 = (struct s_1400d8a70_33 *)a4->f0x128_64;
    a1->f0x384_32 = a2;
    v4 = a4->f0x130_32;
    if (a2 != 5) {
        if (a2 > 12) {
            a4->f0x110_8 = a4->f0x110_8 & 0x7f;
            a4->f0x230_8 = a4->f0x230_8 & 0x7f;
            return;
        }
        v5 = a2;
        rax = *(int32_u *)(g_1467578f8 + (v5 << 2)) + (uint64_t)g_1467578f8;
        switch (v5) {
        case 0:
            if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))), 1)) {
                v6 = 0;
            } else {
                v7 = VCALL(v1, 30)(v1, v2);
                VCALL(v1, 33)(v1, (uint32_t)v7, local_218);
                v6 = *(uint128_t *)&local_218[16];
            }
            v8 = sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)));
            if (v4 == (uint32_t)v8) {
                v9 = 0;
            } else {
                v10 = VCALL(v3, 30)(v3, v4);
                VCALL(v3, 33)(v3, (uint32_t)v10, local_218,   &v8);
                v9 = *(uint128_t *)&local_218[16];
            }
            v11 = v_fcmp_olt32x4(v6, v9);
            v12 = (uint8_t)(v11 >> 32);
            goto L_b14;
        case 1:
            if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))), 1)) {
                v13 = 0;
            } else {
                v14 = VCALL(v1, 30)(v1, v2);
                VCALL(v1, 33)(v1, (uint32_t)v14, local_218);
                v13 = *(uint128_t *)&local_218[16];
            }
            v8 = sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)));
            if (__builtin_expect(!!(v4 == (uint32_t)v8), 1)) {
                v15 = 0;
            } else {
                v16 = VCALL(v3, 30)(v3, v4);
                VCALL(v3, 33)(v3, (uint32_t)v16, local_218,   &v8);
                v15 = *(uint128_t *)&local_218[16];
            }
            v17 = v_fcmp_olt32x4(v15, v13);
            v12 = (uint8_t)(v17 >> 32);
            goto L_b14;
        case 2:
            if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))), 1)) {
                v18 = 0;
            } else {
                v19 = VCALL(v1, 30)(v1, v2);
                VCALL(v1, 33)(v1, (uint32_t)v19, local_218);
                v18 = *(uint128_t *)&local_218[16];
            }
            v8 = sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)));
            if (v4 == (uint32_t)v8) {
                v20 = 0;
            } else {
                v21 = VCALL(v3, 30)(v3, v4);
                VCALL(v3, 33)(v3, (uint32_t)v21, local_218,   &v8);
                v20 = *(uint128_t *)&local_218[16];
            }
            v22 = v_fcmp_olt32x4(v20, v18);
            v12 = (uint8_t)(v22 >> 64);
            goto L_b14;
        case 3:
            break;
        case 4:
            v23 = !(a4->f0xf8_f32 > a4->f0x218_f32);
            goto L_b2;
        case 5:
            a4->f0x110_8 = a4->f0x110_8 & 0x7f;
            a4->f0x230_8 = a4->f0x230_8 & 0x7f;
            return;
        case 6:
            v24 = a4->f0x40_f32;
            v25 = a4->f0x160_f32;
            v26 = a1->f0x350_f32 * 1.2f;
            if (__builtin_expect(!!(v26 >= v24 && v26 >= v25), 0)) {
                v27 = a4->f0x110_8;
                if (a4->f0x218_f32 > a4->f0xf8_f32) {
                    a4->f0x230_8 = a4->f0x230_8 & 0x7f;
                    a4->f0x110_8 = v27 | 0x80;
                    return;
                }
                a4->f0x230_8 = a4->f0x230_8 | 0x80;
                a4->f0x110_8 = v27 & 0x7f;
                return;
            }
            if (__builtin_expect(!!(v26 >= v24), 1)) {
                a4->f0x110_8 = a4->f0x110_8 | 0x80;
                a4->f0x230_8 = a4->f0x230_8 & 0x7f;
                return;
            }
            if (v26 >= v25) {
                a4->f0x110_8 = a4->f0x110_8 & 0x7f;
                a4->f0x230_8 = a4->f0x230_8 | 0x80;
                return;
            }
            break;
        case 7:
            v28 = (struct s_1400d8a70_39 *)sub_144fa1050(*(uint32_u *)(a1->f0x2f8_64 + 156));
            if (v28 == NULL) {
                return;
            }
            ((void (*)(FD_ANYARGS))sub_1451ce040)(v28->f0x8_64,   &v29);
            v30 = a4->f0x110_8;
            if (!(as_f32((uint32_t)v29) > 0.0f)) {
                a4->f0x110_8 = v30 & 0x7f;
                a4->f0x230_8 = a4->f0x230_8 | 0x80;
                return;
            }
            a4->f0x110_8 = v30 | 0x80;
            a4->f0x230_8 = a4->f0x230_8 & 0x7f;
            return;
        case 8:
            a4->f0x110_8 = a4->f0x110_8 | 0x80;
            a4->f0x230_8 = a4->f0x230_8 | 0x80;
            return;
        case 9:
            v31 = *(uint128_t *)(((char *)((void *)a4)) + 240);
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_228 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
            v33 = (struct s_1400d8a70_35 *)a4->f0x28_64;
            v34 = a4->f0x30_32;
            if (__builtin_expect(!!(v34 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v33->f0x8_64)))), 1)) {
                v35 = 0;
            } else {
                v36 = VCALL(v33, 30)(v33, v34);
                VCALL(v33, 33)(v33, (uint32_t)v36, local_218);
                v35 = *(uint128_t *)&local_218[16];
            }
            VCALL(v33, 17)(v33, local_218);
            v37 = *(uint128_t *)&local_218[16];
            v38 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v37, v_shuffle32x4(v37, *(uint128_u *)&local_218[32], 3, 0, 7, 4), 3, 3, 6, 4)), v35);
            VCALL(v33, 17)(v33, local_c8);
            v39 = *(uint128_t *)&local_c8[48];
            v40 = (uint32_t)v38;
            v41 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)local_c8, v39)));
            v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v43 = v_shuffle32x4(v41, v39, 0, 1, 2, 7);
            v44 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42);
            v45 = v_fround_rtz32x4(v_fmul32x4(v44, v43));
            v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
            v47 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v39), 0, 1, 2, 7);
            v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_d8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v48, v48, 1, 3), v47);
            v49 = ((char *)((void *)a3)) + 176;
            v50 = *(uint128_t *)v49;
            v51 = ((char *)((void *)a3)) + 192;
            v52 = *(uint128_t *)v51;
            v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_e8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v50);
            local_1a8 = u128(0x3f800000, 0x0);
            local_198 = v52;
            sub_1400e2b50(((struct s_140014c20_0 *)(&local_e8)), &local_198, ((struct s_140005030_32 *)(&local_d8)), &local_1a8, ((uint64_t)(local_228)));
            v54 = *(uint128_t *)(((char *)((void *)a4)) + 528);
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_1d8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v55, v55, 1, 3), v54);
            v56 = (struct s_1400d8a70_36 *)a4->f0x148_64;
            v57 = a4->f0x150_32;
            if (v57 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v56->f0x8_64)))) {
                v58 = 0;
            } else {
                v59 = VCALL(v56, 30)(v56, v57, &local_d8, &local_1a8);
                VCALL(v56, 33)(v56, (uint32_t)v59, local_218);
                v58 = *(uint128_t *)&local_218[16];
            }
            VCALL(v56, 17)(v56, local_218);
            v60 = *(uint128_t *)&local_218[16];
            v61 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v60, v_shuffle32x4(v60, *(uint128_u *)&local_218[32], 3, 0, 7, 4), 3, 3, 6, 4)), v58);
            VCALL(v56, 17)(v56, local_c8);
            v62 = *(uint128_t *)&local_c8[48];
            v63 = (uint32_t)v61;
            v64 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)local_c8, v62)));
            v65 = v_shuffle32x4(v64, v62, 0, 1, 2, 7);
            v66 = v_fround_rtz32x4(v_fmul32x4(v44, v65));
            v67 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
            v68 = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v66, u128(0xc2000000c2000000, 0xc2000000c2000000), v65), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v62), 0, 1, 2, 7);
            v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_f8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v69, v69, 1, 3), v68);
            v70 = *(uint128_t *)v49;
            v71 = *(uint128_t *)v51;
            v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_108 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v72, v72, 1, 3), v70);
            local_1c8 = u128(0x3f800000, 0x0);
            local_1b8 = v71;
            sub_1400e2b50(((struct s_140014c20_0 *)(&local_108)), &local_1b8, ((struct s_140005030_32 *)(&local_f8)), &local_1c8, ((uint64_t)(local_1d8)));
            v73 = !(*(float_u *)&local_228[8] > *(float_u *)&local_1d8[8]);
            goto L_b25;
        case 10:
            v74 = *(uint128_t *)(((char *)((void *)a4)) + 240);
            v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_228 = v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v74);
            v76 = (struct s_1400d8a70_35 *)a4->f0x28_64;
            v77 = a4->f0x30_32;
            if (v77 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v76->f0x8_64)))) {
                v78 = 0;
            } else {
                v79 = VCALL(v76, 30)(v76, v77);
                VCALL(v76, 33)(v76, (uint32_t)v79, local_218);
                v78 = *(uint128_t *)&local_218[16];
            }
            VCALL(v76, 17)(v76, local_218);
            v80 = *(uint128_t *)&local_218[16];
            v81 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v80, v_shuffle32x4(v80, *(uint128_u *)&local_218[32], 3, 0, 7, 4), 3, 3, 6, 4)), v78);
            VCALL(v76, 17)(v76, local_c8);
            v82 = *(uint128_t *)&local_c8[48];
            v83 = (uint32_t)v81;
            v84 = v_fmuladd32x4(v_shuffle32x4(v81, v81, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)local_c8, v82)));
            v85 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v86 = v_shuffle32x4(v84, v82, 0, 1, 2, 7);
            v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v85, v85);
            v88 = v_fround_rtz32x4(v_fmul32x4(v87, v86));
            v89 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
            v90 = v_shuffle32x4(v_shuffle32x4(v84, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v86), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v82), 0, 1, 2, 7);
            v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_118 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v91, v91, 1, 3), v90);
            v92 = ((char *)((void *)a3)) + 176;
            v93 = *(uint128_t *)v92;
            v94 = ((char *)((void *)a3)) + 192;
            v95 = *(uint128_t *)v94;
            v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_128 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v96, v96, 1, 3), v93);
            local_168 = u128(0x3f800000, 0x0);
            local_158 = v95;
            sub_1400e2b50(((struct s_140014c20_0 *)(&local_128)), &local_158, ((struct s_140005030_32 *)(&local_118)), &local_168, ((uint64_t)(local_228)));
            v97 = *(uint128_t *)(((char *)((void *)a4)) + 528);
            v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_1d8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v98, v98, 1, 3), v97);
            v99 = (struct s_1400d8a70_36 *)a4->f0x148_64;
            v100 = a4->f0x150_32;
            if (v100 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v99->f0x8_64)))) {
                v101 = 0;
            } else {
                v102 = VCALL(v99, 30)(v99, v100, &local_118, &local_168);
                VCALL(v99, 33)(v99, (uint32_t)v102, local_218);
                v101 = *(uint128_t *)&local_218[16];
            }
            VCALL(v99, 17)(v99, local_218);
            v103 = *(uint128_t *)&local_218[16];
            v104 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v103, v_shuffle32x4(v103, *(uint128_u *)&local_218[32], 3, 0, 7, 4), 3, 3, 6, 4)), v101);
            VCALL(v99, 17)(v99, local_c8);
            v105 = *(uint128_t *)&local_c8[48];
            v106 = (uint32_t)v104;
            v107 = v_fmuladd32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)local_c8, v105)));
            v108 = v_shuffle32x4(v107, v105, 0, 1, 2, 7);
            v109 = v_fround_rtz32x4(v_fmul32x4(v87, v108));
            v110 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v109));
            v111 = v_shuffle32x4(v_shuffle32x4(v107, v_fmuladd32x4(v109, u128(0xc2000000c2000000, 0xc2000000c2000000), v108), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v105), 0, 1, 2, 7);
            v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_138 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v112, v112, 1, 3), v111);
            v113 = *(uint128_t *)v92;
            v114 = *(uint128_t *)v94;
            v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v113, v113, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_148 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v115, v115, 1, 3), v113);
            local_188 = u128(0x3f800000, 0x0);
            local_178 = v114;
            sub_1400e2b50(((struct s_140014c20_0 *)(&local_148)), &local_178, ((struct s_140005030_32 *)(&local_138)), &local_188, ((uint64_t)(local_1d8)));
            v73 = !(*(float_u *)&local_1d8[8] > *(float_u *)&local_228[8]);
            goto L_b25;
        case 11:
            v116 = (struct s_1400d8a70_34 *)a1->f0x188_64;
            v117 = a4->f0x110_8;
            if ((v116->f0x1a4_8 & 0x20) == 0) {
                a4->f0x110_8 = v117 & 0x7f;
                a4->f0x230_8 = a4->f0x230_8 | 0x80;
                return;
            }
            a4->f0x110_8 = v117 | 0x80;
            a4->f0x230_8 = a4->f0x230_8 & 0x7f;
            return;
        case 12:
            v118 = (struct s_1400d8a70_38 *)sub_144fa1050(*(uint32_u *)(a1->f0x2f8_64 + 156));
            if (v118 == NULL) {
                v119 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_1451ce040)(v118->f0x8_64,   &v119);
            }
            v120 = a3->f0xf4_f32;
            if (as_f32((uint32_t)v119) > 0.0f || 0.001f > v120) {
                if (0.0f >= as_f32((uint32_t)v119) || 0.001f > v120) goto L_1400d9034;
                v121 = 0;
            } else {
                v122 = as_f32((uint32_t)v119 & 0x7fffffff);
                if (0.0f >= as_f32((uint32_t)v119)) {
                    if (1.0f > v122) goto L_1400d9034;
                    a4->f0x110_8 = a4->f0x110_8 | 0x80;
                    a4->f0x230_8 = a4->f0x230_8 & 0x7f;
                    return;
                }
                v121 = !(1.0f > v122);
            }
            v123 = as_f32((uint32_t)(insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)v119)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            if (!(1.0f > v123) || v121 != 0) {
                if (1.0f > v123) {
                    a4->f0x110_8 = a4->f0x110_8 | 0x80;
                    a4->f0x230_8 = a4->f0x230_8 & 0x7f;
                    return;
                }
                a4->f0x110_8 = a4->f0x110_8 & 0x7f;
                a4->f0x230_8 = a4->f0x230_8 | 0x80;
                return;
            }
        L_1400d9034:
            v124 = a4->f0x110_8;
            if (__builtin_expect(!!(a4->f0x218_f32 > a4->f0xf8_f32), 1)) {
                a4->f0x110_8 = v124 | 0x80;
                a4->f0x230_8 = a4->f0x230_8 & 0x7f;
                return;
            }
            a4->f0x110_8 = v124 & 0x7f;
            a4->f0x230_8 = a4->f0x230_8 | 0x80;
            return;
        default:
            __unreachable();
        }
        if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))), 1)) {
            v125 = 0;
        } else {
            v126 = VCALL(v1, 30)(v1, v2);
            VCALL(v1, 33)(v1, (uint32_t)v126, local_218);
            v125 = *(uint128_t *)&local_218[16];
        }
        v8 = sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)));
        if (v4 == (uint32_t)v8) {
            v127 = 0;
            v128 = v_fcmp_olt32x4(v125, v127);
            v12 = (uint8_t)(v128 >> 64);
        } else {
            v129 = VCALL(v3, 30)(v3, v4);
            VCALL(v3, 33)(v3, (uint32_t)v129, local_218,   &v8);
            v130 = *(uint128_t *)&local_218[16];
            v131 = v_fcmp_olt32x4(v125, v130);
            v12 = (uint8_t)(v131 >> 64);
        }
    L_b14:
        v132 = a4->f0x110_8;
        if ((v12 & 1) == 0) {
            a4->f0x110_8 = v132 & 0x7f;
            a4->f0x230_8 = a4->f0x230_8 | 0x80;
            return;
        }
        a4->f0x110_8 = v132 | 0x80;
        a4->f0x230_8 = a4->f0x230_8 & 0x7f;
        return;
    }
    v23 = !(a4->f0x218_f32 > a4->f0xf8_f32);
L_b2:
    v133 = a4->f0x110_8;
    if (__builtin_expect(!!(v23), 0)) {
        a4->f0x110_8 = v133 & 0x7f;
        a4->f0x230_8 = a4->f0x230_8 | 0x80;
        return;
    }
    a4->f0x110_8 = v133 | 0x80;
    a4->f0x230_8 = a4->f0x230_8 & 0x7f;
    return;
L_b25:
    v134 = (v73 << 7) | (a4->f0x230_8 & 0x7f);
    a4->f0x110_8 = (!v73 << 7) | (a4->f0x110_8 & 0x7f);
    a4->f0x230_8 = v134;
    return;
}

void sub_1400d9710(struct s_1400d9710_0 *a1, void *a2, struct s_1400d9710_2 *a3, struct s_1400d9710_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v17, v31, v33, v155, v323, v327, v338, v373;
    uint8_t v2, v3, v4, v9, v18, v263;
    float v6, v11, v12, v13, v175, v237, v238, v262, v267, v268;
    uint128_t v7, v10, v16, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v32, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v146, v147, v148, v149, v150, v151, v154, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v176, v177, v178, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230,
        v231, v232, v233, v234, v235, v236, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248,
        v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v264, v265, v266,
        v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284,
        v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300,
        v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316,
        v317, v318, v319, v320, v321, v326, v328, v329, v330, v331, v332, v333, v336, v337, v339, v340,
        v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356,
        v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372,
        v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389,
        v390, v391, v392, v393;
    struct s_1400d9710_33 *v8;
    struct s_1400d9710_34 *v14, *v22, *v145, *v324;
    uint32_t v15, v23, v152, v179, v325, v335;
    void *v34, *v322;
    struct s_144e05fa0_0 *v153;
    struct s_1400d9710_35 *v334;
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint128_t local_218;
    uint8_t local_208[208];
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a6 + 4;
    if ((*(uint8_t *)v1 & 1) == 0) {
        if (!(a4->f0x174_f32 > 0.0f)) {
            a4->f0x184_64 = 0;
            return;
        }
    }
    v2 = a3->f0x140_8;
    v3 = a3->f0x120_8 & 0x20;
    v4 = v3;
    v5 = v3 == 0;
    v6 = *(float_u *)(g_146170728 + (v5 << 2)) * a3->f0xec_f32;
    if ((int32_t)a1->f0x378_32 < 1) {
        v7 = (uint128_t)as_u32(v6);
    } else {
        v7 = (uint128_t)as_u32(v6 * 0.2f);
    }
    v8 = (struct s_1400d9710_33 *)a5;
    *(ptr_u *)local_238 = a2;
    if (v2 > 63 && ((v2 & 8) | v3) == 0) {
        v9 = a3->f0x14c_8;
        v4 = v9;
        if ((v9 & 4) == 0 && (v9 & 1) == 0) {
            *(uint32_u *)local_228 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            goto L_b7;
        }
    }
    if ((v8->f0x110_8 & 0x20) == 0) {
        *(uint32_u *)local_228 = 0;
        v10 = 0;
        goto L_b10;
    }
    v4 = a3->f0x14c_8;
    *(uint32_u *)local_228 = 0;
L_b7:
    if ((v4 & 2) == 0) {
        v10 = 0x3f800000;
    } else {
        v10 = 0;
    }
L_b10:
    if (__builtin_expect(!!((a1->f0x91_8 & 4) != 0), 0)) {
        v11 = as_f32((uint32_t)v10);
    } else {
        v12 = a4->f0x180_f32;
        v13 = as_f32((uint32_t)v10) - v12;
        if (!(as_f32((uint32_t)v7) > as_f32((uint32_t)(insert128(v10, as_u32(v13), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            v11 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7)) + v12;
        } else {
            v11 = as_f32((uint32_t)v10);
        }
    }
    a4->f0x180_f32 = v11;
    v14 = (struct s_1400d9710_34 *)v8->f0x8_64;
    v15 = v8->f0x10_32;
    if (__builtin_expect(!!(v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))), 0)) {
        v16 = u128(0x3f80000000000000, 0x0);
    } else {
        v17 = VCALL(v14, 30)(v14, v15, g_146170728, v5);
        VCALL(v14, 33)(v14, (uint32_t)v17, local_208);
        v16 = *(uint128_t *)local_208;
    }
    VCALL(v14, 17)(v14, local_208);
    v18 = v8->f0x110_8 & 0x20;
    local_218 = u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!(v18 == 0), 0)) {
        sub_1408c8980(((struct class_146696f80 *)(v8->f0x8_64)), v8->f0x10_32, local_208);
        v19 = *(uint128_t *)local_208;
        v20 = *(uint32_u *)&local_208[12];
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = (struct s_1400d9710_34 *)v8->f0x8_64;
        v23 = v8->f0x10_32;
        v24 = v_fadd32x4(v19, v19);
        v25 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v29 = v_fmuladd32x4(v_fneg32x4(v21), v28, v_fmul32x4(v25, v24));
        v30 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v31 = sub_144e05fa0(((struct class_146699e40 *)(v22->f0x8_64)));
        *(uint128_t *)local_228 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v21));
        if (v23 == (uint32_t)v31) {
            v32 = u128(0x3f80000000000000, 0x0);
        } else {
            v33 = VCALL(v22, 30)(v22, v23, v21, v25);
            VCALL(v22, 33)(v22, (uint32_t)v33, local_208);
            v32 = *(uint128_t *)local_208;
        }
        v34 = *(ptr_u *)local_238;
        VCALL(v22, 17)(v22, local_208);
        v35 = *(uint128_t *)local_208;
        v36 = *(uint128_t *)&local_208[16];
        v37 = *(uint128_t *)&local_208[32];
        v38 = *(uint32_u *)local_208;
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = *(uint32_u *)&local_208[20];
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = *(uint32_u *)&local_208[40];
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_shuffle32x4(v37, v_shuffle32x4(v35, v36, 0, 5, 2, 3), 4, 5, 2, 3);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 6), v_shuffle32x4(v44, v44, 1, 2, 4, 5));
        v46 = v_fadd32x4(v45, v_shuffle32x4(v44, v44, 0, 1, 6, 4));
        v47 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v44, v45), v46, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v48 = rsqrtps(v47);
        v49 = v_shuffle32x4(v_shuffle32x4(v36, v37, 4, 5, 2, 3), v35, 2, 0, 5, 4);
        v50 = v_shuffle32x4(v_shuffle32x4(v35, v36, 4, 5, 2, 3), v37, 0, 5, 2, 3);
        v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 4);
        v52 = v_fadd32x4(v49, v51);
        v53 = v_fsub32x4(v49, v51);
        v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v55 = local_218;
        v56 = v_shuffle32x4(v52, v53, 4, 1, 2, 3);
        v57 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
        v58 = (uint32_t)v54;
        v59 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
        v60 = (uint32_t)v_fcmp_olt32x4(0, v46);
        v61 = v_select32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_shuffle32x4(v53, v47, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v43) & v_fcmp_olt32x4(v41, v43), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v52, v53, 1, 0, 6, 6), v47, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v41), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v57, v57, 1, 2), v47, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 2, 5, 4), v47, 4, 1, 2, 3)))));
        v62 = v32 ^ v55;
        v63 = v_shuffle32x4(v62, v32, 0, 5, 2, 7);
        v64 = (uint32_t)v61;
        v65 = v_shuffle32x4(v62, v32, 4, 1, 2, 7);
        v66 = v_shuffle32x4(v29, v29, 1, 1, 5, 5);
        v67 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v65, v65, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle64x2(v32, v62, 1, 2), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 3, 2, 5, 4), v_fmul32x4(v32, v_shuffle32x4(v61, v61, 3, 3, 7, 7)))));
        v68 = v_fadd32x4(v67, v67);
        v69 = v_shuffle32x4(v67, v67, 3, 3, 7, 7);
        v70 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
        v71 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
        v72 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        v73 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
        v74 = v_fmuladd32x4(v71, v68, v_fmul32x4(v72, v69));
        v75 = v_fmuladd32x4(v_fneg32x4(v69), v73, v_fmul32x4(v70, v68));
        v76 = v_fmuladd32x4(v_fneg32x4(v73), v71, v_fneg32x4(v_fmuladd32x4(v70, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v77 = v_shuffle32x4(v76, v_shuffle32x4(v74, v75, 0, 5, 2, 3), 4, 5, 2, 3);
        v78 = *(uint128_t *)local_228;
        v79 = v_shuffle32x4(v75, v_shuffle32x4(v76, v74, 0, 5, 2, 3), 4, 5, 2, 3);
        v80 = (uint32_t)v30;
        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        v82 = v_shuffle32x4(v74, v_shuffle32x4(v75, v76, 0, 5, 2, 3), 4, 5, 2, 3);
        v83 = (uint32_t)v29;
        v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
        v85 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
        v86 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
        *(uint128_t *)&local_208[64] = v81;
        *(uint128_t *)&local_208[80] = v84;
        v87 = v_shuffle32x4(v78, v78, 1, 1, 5, 5);
        v88 = (uint32_t)v78;
        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
        v90 = v_shuffle32x4(v78, v78, 2, 2, 6, 6);
        v91 = v_fmuladd32x4(v89, v77, v_fmuladd32x4(v84, v82, v_fmul32x4(v79, v81)));
        *(uint128_t *)local_138 = v91;
        v92 = v_fmuladd32x4(v86, v77, v_fmuladd32x4(v90, v82, v_fmul32x4(v85, v79)));
        v93 = v_fmuladd32x4(v66, v77, v_fmuladd32x4(v59, v82, v_fmul32x4(v87, v79)));
        *(uint128_t *)&local_138[16] = v93;
        *(uint128_t *)&local_138[32] = v92;
        v94 = v_shuffle32x4(v_fmul32x4(v91, v55 ^ *(uint128_u *)(a1->f0x2f8_64 + 96)), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = (uint128_t)as_u32(v11 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))));
        v97 = v_fmul32x4(v55 ^ v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fadd32x4(v91, *(uint128_u *)(((char *)((void *)a4)) + 192)));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v97)) & 7) != 0), 0)) {
            v98 = v_fadd32x4(v97, v91);
            v99 = *(uint128_t *)&local_138[32];
            *(uint128_t *)local_228 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
            *(uint128_t *)&local_208[32] = v99;
            v100 = *(uint128_t *)&local_208[32];
            v101 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7)), v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_shuffle32x4(v98, v98, 2, 0, 5, 7)));
            v102 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
            v105 = rsqrtps(v104);
            v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v100);
            v107 = v_shuffle32x4(v106, v106, 2, 0, 5, 7);
            *(uint128_t *)&local_208[32] = v106;
            v108 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
            v109 = v_fmuladd32x4(v_fneg32x4(v108), v_shuffle32x4(v101, v101, 2, 0, 5, 7), v_fmul32x4(v107, v_shuffle32x4(v101, v101, 1, 2, 4, 7)));
            v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            v113 = rsqrtps(v112);
            v114 = *(uint128_t *)local_228;
            v115 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v109);
            *(uint128_t *)local_208 = v115;
            local_f8 = v114;
            *(uint128_t *)&local_208[16] = v_fmuladd32x4(v_fneg32x4(v107), v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7), v108));
            sub_141530bf0(&local_f8, ((struct s_140118050_0 *)(local_138)), ((struct s_140118050_0 *)(local_208)), local_138);
            v91 = *(uint128_t *)local_138;
            v93 = *(uint128_t *)&local_138[16];
            v92 = *(uint128_t *)&local_138[32];
        }
        v116 = v_fmul32x4(v91, *(uint128_u *)&local_208[64]);
        a4->f0x184_64 = 0;
        v117 = v_fmuladd32x4(v92, v85, v_fmuladd32x4(v93, v87, v116));
        v118 = v_fmuladd32x4(v92, v86, v_fmuladd32x4(v93, v66, v_fmul32x4(v91, v89)));
        v119 = v_shuffle32x4(v118, v118, 2, 2, 6, 6);
        v120 = v_fmuladd32x4(v92, v90, v_fmuladd32x4(v93, v59, v_fmul32x4(v91, *(uint128_u *)&local_208[80])));
        v121 = v_shuffle32x4(v118, v_shuffle32x4(v117, v120, 0, 5, 2, 3), 4, 5, 2, 3);
        v122 = v_shuffle32x4(v_shuffle32x4(v117, v120, 4, 5, 2, 3), v118, 0, 5, 2, 3);
        v123 = v_shuffle32x4(v122, v122, 1, 2, 4, 4);
        v124 = v_fadd32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 6), v_shuffle32x4(v121, v121, 1, 2, 4, 5));
        v125 = v_fadd32x4(v124, v_shuffle32x4(v121, v121, 0, 1, 6, 4));
        v126 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v121, v124), v125, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v127 = (uint32_t)v_fcmp_olt32x4(0, v125);
        v128 = rsqrtps(v126);
        v129 = v_shuffle32x4(v_shuffle32x4(v120, v118, 4, 5, 2, 3), v117, 2, 0, 5, 4);
        v130 = v_fadd32x4(v129, v123);
        v131 = v_fsub32x4(v129, v123);
        v132 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v133 = v_shuffle32x4(v130, v131, 4, 1, 2, 3);
        v134 = v_shuffle32x4(v130, v131, 0, 5, 2, 3);
        v135 = (uint32_t)v132;
        v136 = (uint32_t)v117;
        v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
        v138 = v_shuffle32x4(v120, v120, 1, 1, 5, 5);
        v139 = v_fcmp_olt32x4(v137, v119) & v_fcmp_olt32x4(v138, v119);
        v140 = v_select32x4(v139, v_fmul32x4(v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v130, v131, 1, 0, 6, 6), v126, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v137, v138), v_fmul32x4(v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v134, v134, 1, 2), v126, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v133, v133, 0, 2, 5, 4), v126, 4, 1, 2, 3))));
        v141 = v_select32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v132, v132, 3, 3, 7, 7), v_shuffle32x4(v131, v126, 0, 1, 2, 7)), v140);
        v142 = local_218;
    } else {
        v143 = *(uint128_t *)&local_208[16];
        v144 = *(uint128_t *)&local_208[32];
        v145 = (struct s_1400d9710_34 *)v8->f0x8_64;
        v146 = *(uint32_u *)local_208;
        v147 = v_shuffle32x4(v146, v146, 0, 0, 0, 0);
        v148 = *(uint32_u *)&local_208[20];
        v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
        v150 = *(uint32_u *)&local_208[40];
        v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
        v152 = v8->f0x10_32;
        v153 = (struct s_144e05fa0_0 *)v145->f0x8_64;
        *(uint128_t *)&local_208[80] = *(uint128_t *)local_208;
        *(uint128_t *)&local_208[64] = v143;
        *(uint128_t *)&local_208[176] = v144;
        if (__builtin_expect(!!(v152 == (uint32_t)sub_144e05fa0(v153)), 0)) {
            v154 = u128(0x3f80000000000000, 0x0);
        } else {
            v155 = VCALL(v145, 30)(v145, v152, v143);
            VCALL(v145, 33)(v145, (uint32_t)v155, local_208);
            v154 = *(uint128_t *)local_208;
            v145 = (struct s_1400d9710_34 *)v8->f0x8_64;
        }
        v156 = v_fadd32x4(v154, v154);
        v157 = v_shuffle32x4(v154, v154, 3, 3, 7, 7);
        v158 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
        v159 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
        v160 = v_shuffle32x4(v156, v156, 1, 2, 4, 7);
        v161 = v_shuffle32x4(v156, v156, 2, 0, 5, 7);
        v162 = v_fmuladd32x4(v159, v156, v_fmul32x4(v160, v157));
        v163 = v_fmuladd32x4(v_fneg32x4(v157), v161, v_fmul32x4(v158, v156));
        v164 = v_fmuladd32x4(v_fneg32x4(v161), v159, v_fneg32x4(v_fmuladd32x4(v158, v160, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v165 = v_shuffle32x4(v163, v_shuffle32x4(v164, v162, 0, 5, 2, 3), 4, 5, 2, 3);
        VCALL(v145, 17)(v145, local_208, v157, v163);
        v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
        v169 = rsqrtps(v168);
        v170 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v168) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v168);
        v171 = rcpps(v170);
        v172 = v_fmul32x4(v_shuffle32x4(v164, v_shuffle32x4(v162, v163, 0, 5, 2, 3), 4, 5, 2, 3), v_select32x4(v_fcmp_oeq32x4(v170, v170 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v170, v171, u128(0xbf800000bf800000, 0xbf800000bf800000))), v171, v171)));
        v173 = (uint32_t)v172;
        v174 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v172, v172, 2, 2, 6, 6), *(uint128_u *)&local_208[32], v_fmuladd32x4(v_shuffle32x4(v172, v172, 1, 1, 5, 5), *(uint128_u *)&local_208[16], v_fmul32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), *(uint128_u *)local_208))), v_fadd32x4(v170, u128(0xbf800000bf800000, 0xbf800000bf800000)), 0, 1, 2, 6);
        if ((a3->f0x120_8 & 0x20) == 0) {
            v175 = a4->f0xc8_f32;
            v176 = (uint128_t)as_u32(v175 + -0.001f);
            v177 = (uint128_t)as_u32(v175 + 0.001f);
            v178 = v_fcmp_ole32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            if ((~(v178 & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v177, v177, 0, 0, 0, 0))) & v_eq32x4(v178, v178)) == 0) {
                v179 = 0;
                v142 = u128(0x8000000080000000, 0x8000000080000000);
                goto L_b19;
            }
        }
        v180 = *(uint128_t *)(((char *)((void *)a4)) + 192);
        *(uint128_t *)&local_208[128] = v149;
        *(uint128_t *)&local_208[144] = v147;
        *(uint128_t *)&local_208[112] = v151;
        v181 = v_shuffle32x4(v_fmul32x4(v174, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
        v183 = v_shuffle32x4(v_fmul32x4(v180, v174), 0, 0, 1, 2, 7);
        v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
        v185 = v_fneg32x4(v174);
        v186 = v_fmuladd32x4(v185, v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7)), u128(0x3f800000, 0x0));
        v187 = v_fmuladd32x4(v185, v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7)), v180);
        v188 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
        v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
        v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
        v191 = rsqrtps(v190);
        v192 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
        v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
        v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
        v195 = v_fmul32x4(v186, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191));
        v196 = rsqrtps(v194);
        v197 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v196, v196), v194), u128(0x3f0000003f000000, 0x3f0000003f000000)), v196, v196), v187);
        v198 = v_shuffle32x4(v_fmul32x4(v197, v195), 0, 0, 1, 2, 7);
        v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
        v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v200, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v201 = u128(0x3f80000000000000, 0x0);
            v142 = local_218;
        } else {
            *(uint128_t *)&local_208[160] = v16;
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v200, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v142 = local_218;
                *(uint128_t *)&local_208[96] = v174;
                v202 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                v203 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
            } else {
                v142 = local_218;
                v204 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v195, v195, 2, 0, 5, 7)), v_shuffle32x4(v197, v197, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v197, v197, 2, 0, 5, 7), v_shuffle32x4(v195, v195, 1, 2, 4, 7))), v174), 0, 0, 1, 2, 7);
                v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                v206 = v_fmin_x86_32x4(v_fmax_x86_32x4(v200, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint128_t *)&local_208[96] = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7))), v174, v142 ^ v174);
                v207 = v206 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v208 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v207);
                v209 = rsqrtps(v208);
                v210 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v208) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v209, v209), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209), v208);
                v211 = v_fmul32x4(v206, v206);
                v212 = v_fmuladd32x4(v_fmul32x4(v211, v211), v_fmuladd32x4(v207, v_fmuladd32x4(v207, v_fmuladd32x4(v207, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v207, v_fmuladd32x4(v207, v_fmuladd32x4(v207, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v213 = v_select32x4(v206, v_fmuladd32x4(v_fneg32x4(v212), v210, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v210, v212));
                v195 = v_fmul32x4(v213, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v202 = v_fadd32x4(v195, (v142 & v195) | u128(0x3f0000003f000000, 0x3f0000003f000000));
                v203 = v_fmul32x4(v213, u128(0x3f0000003f000000, 0x3f0000003f000000));
            }
            v214 = v_ftosi_rtz32x4(v202);
            v215 = v_sitof32x4(v214);
            v216 = v_fmuladd32x4(v215, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v215, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v203));
            v217 = v_fmul32x4(v216, v216);
            v218 = v_fmuladd32x4(v217, v_fmuladd32x4(v217, v_fmuladd32x4(v217, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v219 = v214 & u128(0x100000001, 0x100000001);
            v220 = v_fmuladd32x4(v_fmul32x4(v216, v217), v_fmuladd32x4(v217, v_fmuladd32x4(v217, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v216);
            v221 = v_select32x4(v_eq32x4(v219, 0), v220, v218);
            v222 = v_select32x4(v_sub32x4(0, v219), v220, v218);
            v201 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v214 & u128(0x200000002, 0x200000002), 0), v221, v142 ^ v221), *(uint128_u *)&local_208[96]), v_select32x4(v_eq32x4(v_sub32x4(v214, v_eq32x4(v195, v195)) & u128(0x200000002, 0x200000002), 0), v222, v142 ^ v222), 0, 1, 2, 7);
            v16 = *(uint128_t *)&local_208[160];
        }
        v223 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
        v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
        v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
        v226 = rsqrtps(v225);
        v227 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v201, v201, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v228 = v227 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v229 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v228);
        v230 = rsqrtps(v229);
        v231 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v229) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v230, v230), v229), u128(0x3f0000003f000000, 0x3f0000003f000000)), v230, v230), v229);
        v232 = v_fmul32x4(v227, v227);
        v233 = v_fmuladd32x4(v_fmul32x4(v232, v232), v_fmuladd32x4(v228, v_fmuladd32x4(v228, v_fmuladd32x4(v228, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v228, v_fmuladd32x4(v228, v_fmuladd32x4(v228, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v234 = v_select32x4(v227, v_fmuladd32x4(v_fneg32x4(v233), v231, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v233, v231));
        v235 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v225) & v_fmul32x4(v201, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v226, v226), v225), u128(0x3f0000003f000000, 0x3f0000003f000000)), v226, v226)), v174), 0, 0, 1, 2, 7);
        v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v179 = v_fmuladd32x4(v_fneg32x4(v234), u128(0x4000000040000000, 0x4000000040000000), u128(0x8000000080000000, 0x8000000080000000));
            v151 = *(uint128_t *)&local_208[112];
            v147 = *(uint128_t *)&local_208[144];
            v149 = *(uint128_t *)&local_208[128];
        } else {
            v179 = v_fadd32x4(v234, v234);
            v151 = *(uint128_t *)&local_208[112];
            v147 = *(uint128_t *)&local_208[144];
            v149 = *(uint128_t *)&local_208[128];
        }
    L_b19:
        if ((*(uint8_t *)v1 & 4) == 0) {
            a4->f0x188_32 = v179;
        }
        if ((a1->f0x91_8 & 4) != 0) {
            v237 = a4->f0x188_f32;
        } else {
            v238 = a4->f0x184_f32;
            v237 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7)))), a4->f0x188_f32 - v238, v238);
        }
        a4->f0x184_f32 = v237;
        if (__builtin_expect(!!(!(v11 > 0.0f)), 0)) {
            v239 = *(uint128_t *)&local_208[80];
            v240 = *(uint128_t *)&local_208[64];
            v241 = *(uint128_t *)&local_208[176];
            v242 = v_shuffle32x4(v241, v_shuffle32x4(v239, v240, 0, 5, 2, 3), 4, 5, 2, 3);
            v243 = v_shuffle32x4(v_shuffle32x4(v239, v240, 4, 5, 2, 3), v241, 0, 5, 2, 3);
            v244 = v_shuffle32x4(v_shuffle32x4(v240, v241, 4, 5, 2, 3), v239, 2, 0, 5, 4);
            v245 = v_shuffle32x4(v243, v243, 1, 2, 4, 4);
            v246 = v_fadd32x4(v_shuffle32x4(v242, v242, 2, 0, 5, 6), v_shuffle32x4(v242, v242, 1, 2, 4, 5));
            v247 = v_fadd32x4(v246, v_shuffle32x4(v242, v242, 0, 1, 6, 4));
            v248 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v242, v246), v247, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v249 = rsqrtps(v248);
            v250 = v_fadd32x4(v244, v245);
            v251 = v_fsub32x4(v244, v245);
            v252 = v_shuffle32x4(v250, v251, 0, 5, 2, 3);
            v253 = v_shuffle32x4(v250, v251, 4, 1, 2, 3);
            v254 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v249, v249), v248), u128(0x3f0000003f000000, 0x3f0000003f000000)), v249, v249));
            v255 = (uint32_t)v254;
            v256 = (uint32_t)v_fcmp_olt32x4(0, v247);
            v257 = v_select32x4(v_shuffle32x4(v256, v256, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v254, v254, 3, 3, 7, 7), v_shuffle32x4(v251, v248, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v147, v151) & v_fcmp_olt32x4(v149, v151), v_fmul32x4(v_shuffle32x4(v254, v254, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v250, v251, 1, 0, 6, 6), v248, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v147, v149), v_fmul32x4(v_shuffle32x4(v254, v254, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v252, v252, 1, 2), v248, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v255, v255, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v253, v253, 0, 2, 5, 4), v248, 4, 1, 2, 3)))));
            v258 = v16 ^ v142;
            v259 = v_shuffle32x4(v258, v16, 0, 5, 2, 7);
            v260 = (uint32_t)v257;
            v139 = v_fmuladd32x4(v_shuffle32x4(v260, v260, 0, 0, 0, 0), v_shuffle32x4(v259, v259, 3, 2, 5, 4), v_fmul32x4(v16, v_shuffle32x4(v257, v257, 3, 3, 7, 7)));
            v140 = v_shuffle32x4(v257, v257, 1, 1, 5, 5);
            v261 = v_shuffle32x4(v258, v16, 4, 1, 2, 7);
            v34 = *(ptr_u *)local_238;
            v141 = v_fmuladd32x4(v_shuffle32x4(v257, v257, 2, 2, 6, 6), v_shuffle32x4(v261, v261, 1, 0, 7, 6), v_fmuladd32x4(v140, v_shuffle64x2(v16, v258, 1, 2), v139));
        } else {
            v262 = v237 - a3->f0x144_f32;
            v263 = a3->f0x14c_8;
            v264 = v_shuffle32x4((uint128_t)as_u32(v262), (uint128_t)as_u32(v262), 0, 0, 0, 0);
            if (((((v263 & 0xc) != 0) | ~v263) & 1) == 0) {
                v265 = a3->f0x148_32;
                v266 = v_shuffle32x4(v265, v265, 0, 0, 0, 0);
                v264 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v264, 0), v266, v142 ^ v266), v264);
                v34 = *(ptr_u *)local_238;
            } else if (*(uint8_t *)local_228 != 0) {
                v34 = *(ptr_u *)local_238;
                if ((a3->f0xe1_8 & 0x20) != 0) {
                    v267 = a1->f0x350_f32;
                    v268 = f32_fma(v267, -1.2f, v8->f0x40_f32) / (v267 * 1.3f);
                    v269 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(0xbf99999a, (uint32_t)-(int32_t)(v268 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v268), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v268), 0, 32))) * v262);
                    v264 = v_shuffle32x4(v269, v269, 0, 0, 0, 0);
                }
            } else {
                v34 = *(ptr_u *)local_238;
            }
            v270 = v_fmul32x4(v264, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0));
            v271 = v_fmul32x4(v270, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v272 = (v142 & v271) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v273 = v_ftosi_rtz32x4(v_fadd32x4(v271, v272));
            v274 = v_sitof32x4(v273);
            v275 = v_fmuladd32x4(v274, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v274, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v270, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v276 = v_fmul32x4(v275, v275);
            v277 = v_fmuladd32x4(v_fmul32x4(v276, v275), v_fmuladd32x4(v276, v_fmuladd32x4(v276, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v275);
            v278 = v273 & u128(0x100000001, 0x100000001);
            v279 = v_fmuladd32x4(v276, v_fmuladd32x4(v276, v_fmuladd32x4(v276, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v280 = v_select32x4(v_eq32x4(v278, 0), v277, v279);
            v281 = v_select32x4(v_sub32x4(0, v278), v277, v279);
            v282 = v_fmul32x4(v_select32x4(v_eq32x4(v273 & u128(0x200000002, 0x200000002), 0), v280, v142 ^ v280), v174);
            v283 = *(uint128_t *)&v8->f0x60_32;
            v284 = v_select32x4(v_eq32x4(v_sub32x4(v273, v_eq32x4(v272, v272)) & u128(0x200000002, 0x200000002), 0), v281, v142 ^ v281);
            v285 = (uint32_t)v282;
            v139 = v142 ^ v283;
            v286 = v_shuffle32x4(v139, v283, 0, 5, 2, 7);
            v287 = v_shuffle32x4(v139, v283, 4, 1, 2, 7);
            v140 = v_fmuladd32x4(v_shuffle32x4(v282, v282, 1, 1, 5, 5), v_shuffle64x2(v283, v139, 1, 2), v_fmuladd32x4(v_shuffle32x4(v285, v285, 0, 0, 0, 0), v_shuffle32x4(v286, v286, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v284, v284, 3, 3, 7, 7), v283)));
            v141 = v_fmuladd32x4(v_shuffle32x4(v282, v282, 2, 2, 6, 6), v_shuffle32x4(v287, v287, 1, 0, 7, 6), v140);
        }
    }
    VCALL(v34, 17)(v34, local_208, v140, v139);
    v288 = *(uint128_t *)local_208;
    v289 = *(uint128_t *)&local_208[16];
    v290 = *(uint128_t *)&local_208[32];
    v291 = *(uint32_u *)local_208;
    v292 = v_shuffle32x4(v291, v291, 0, 0, 0, 0);
    v293 = *(uint32_u *)&local_208[20];
    v294 = v_shuffle32x4(v293, v293, 0, 0, 0, 0);
    v295 = *(uint32_u *)&local_208[40];
    v296 = v_shuffle32x4(v295, v295, 0, 0, 0, 0);
    v297 = v_shuffle32x4(v290, v_shuffle32x4(v288, v289, 0, 5, 2, 3), 4, 5, 2, 3);
    v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 2, 0, 5, 6), v_shuffle32x4(v297, v297, 1, 2, 4, 5));
    v299 = v_fadd32x4(v298, v_shuffle32x4(v297, v297, 0, 1, 6, 4));
    v300 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v297, v298), v299, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v301 = rsqrtps(v300);
    v302 = v_shuffle32x4(v_shuffle32x4(v289, v290, 4, 5, 2, 3), v288, 2, 0, 5, 4);
    v303 = v_shuffle32x4(v_shuffle32x4(v288, v289, 4, 5, 2, 3), v290, 0, 5, 2, 3);
    v304 = v_shuffle32x4(v303, v303, 1, 2, 4, 4);
    v305 = v_fadd32x4(v302, v304);
    v306 = v_fsub32x4(v302, v304);
    v307 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v301, v301), v300), u128(0x3f0000003f000000, 0x3f0000003f000000)), v301, v301), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v308 = v_shuffle32x4(v305, v306, 4, 1, 2, 3);
    v309 = v_shuffle32x4(v305, v306, 0, 5, 2, 3);
    v310 = (uint32_t)v307;
    v311 = (uint32_t)v_fcmp_olt32x4(0, v299);
    v312 = v_select32x4(v_shuffle32x4(v311, v311, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v307, v307, 3, 3, 7, 7), v_shuffle32x4(v306, v300, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v292, v296) & v_fcmp_olt32x4(v294, v296), v_fmul32x4(v_shuffle32x4(v307, v307, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v305, v306, 1, 0, 6, 6), v300, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v292, v294), v_fmul32x4(v_shuffle32x4(v307, v307, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v309, v309, 1, 2), v300, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v310, v310, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v308, v308, 0, 2, 5, 4), v300, 4, 1, 2, 3)))));
    v313 = v141 ^ v142;
    v314 = v_shuffle32x4(v313, v141, 0, 5, 2, 7);
    v315 = (uint32_t)v312;
    v316 = v_shuffle32x4(v315, v315, 0, 0, 0, 0);
    v317 = v_shuffle64x2(v141, v313, 1, 2);
    v318 = v_shuffle32x4(v313, v141, 4, 1, 2, 7);
    v319 = v_shuffle32x4(v314, v314, 3, 2, 5, 4);
    v320 = v_fneg32x4(v_shuffle32x4(v318, v318, 1, 0, 7, 6));
    v321 = v_fmuladd32x4(v320, v_shuffle32x4(v312, v312, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v317, v_shuffle32x4(v312, v312, 1, 1, 5, 5), v_fmuladd32x4(v319, v316, v_fneg32x4(v_fmul32x4(v141, v_shuffle32x4(v312, v312, 3, 3, 7, 7)))))));
    v322 = ((char *)((void *)a4)) + 224;
    *(uint128_t *)v322 = v321;
    local_108 = v321;
    ((void (*)(FD_ANYARGS))sub_1400db0b0)(&local_108,   &v323);
    if (__builtin_expect(!!((uint8_t)v323 == 0), 0)) {
        v324 = (struct s_1400d9710_34 *)v8->f0x8_64;
        v325 = v8->f0x10_32;
        if (__builtin_expect(!!(v325 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v324->f0x8_64)))), 1)) {
            v326 = u128(0x3f80000000000000, 0x0);
        } else {
            v327 = VCALL(v324, 30)(v324, v325, __noarg, v316);
            VCALL(v324, 33)(v324, (uint32_t)v327, local_208);
            v326 = *(uint128_t *)local_208;
        }
        *(uint128_t *)v322 = v326;
        *(uint64_u *)(((char *)((void *)a4)) + 288) = 0;
        *(uint64_u *)(((char *)((void *)a4)) + 296) = 0x3f80000000000000;
    } else {
        v328 = v8->f0x6c_32;
        v329 = v8->f0x60_32;
        v330 = v8->f0x64_32;
        v331 = v_shuffle32x4(v330, v330, 0, 0, 0, 0);
        v332 = v8->f0x68_32;
        v333 = v_shuffle32x4(v332, v332, 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)a4)) + 288) = v_fmuladd32x4(v320, v333, v_fneg32x4(v_fmuladd32x4(v317, v331, v_fmuladd32x4(v319, v_shuffle32x4(v329, v329, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v141, v_shuffle32x4(v328, v328, 0, 0, 0, 0)))))));
        v334 = (struct s_1400d9710_35 *)v8->f0x18_64;
        v335 = v8->f0x20_32;
        if (v335 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v334->f0x8_64)))) {
            v336 = u128(0x3f80000000000000, 0x0);
            v337 = 0;
        } else {
            v338 = VCALL(v334, 30)(v334, v335, v331, v333);
            VCALL(v334, 34)(v334, (uint32_t)v338, local_208);
            v336 = *(uint128_t *)local_208;
            v337 = *(uint128_t *)&local_208[16];
        }
        v339 = v_fadd32x4(v336, v336);
        v340 = v_shuffle32x4(v336, v336, 3, 3, 7, 7);
        v341 = v_shuffle32x4(v336, v336, 1, 2, 4, 7);
        v342 = v_shuffle32x4(v336, v336, 2, 0, 5, 7);
        *(uint128_t *)local_238 = v337;
        *(uint128_t *)&v8->f0x60_32 = v141;
        v343 = v_shuffle32x4(v339, v339, 1, 2, 4, 7);
        v344 = v_shuffle32x4(v339, v339, 2, 0, 5, 7);
        v345 = v_fmuladd32x4(v_fneg32x4(v340), v344, v_fmul32x4(v341, v339));
        v346 = v_fmuladd32x4(v342, v339, v_fmul32x4(v343, v340));
        v347 = v_fmuladd32x4(v_fneg32x4(v344), v342, v_fneg32x4(v_fmuladd32x4(v341, v343, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v348 = v_shuffle32x4(v345, v345, 1, 2, 4, 4);
        v349 = v_shuffle32x4(v347, v346, 0, 5, 2, 3);
        v350 = v_fadd32x4(v_shuffle32x4(v347, v347, 2, 0, 5, 6), v_shuffle32x4(v347, v347, 1, 2, 4, 5));
        v351 = v_fadd32x4(v350, v_shuffle32x4(v347, v347, 0, 1, 6, 4));
        v352 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v347, v350), v351, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v353 = rsqrtps(v352);
        v354 = v_shuffle32x4(v346, v349, 2, 0, 5, 4);
        v355 = v_shuffle32x4(v345, v349, 4, 5, 2, 3);
        v356 = v_fadd32x4(v348, v354);
        v357 = v_fsub32x4(v354, v348);
        v358 = v_shuffle32x4(v356, v357, 4, 1, 2, 3);
        v359 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v353, v353), v352), u128(0x3f0000003f000000, 0x3f0000003f000000)), v353, v353), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v360 = v_shuffle32x4(v347, v347, 1, 1, 5, 5);
        v361 = (uint32_t)v359;
        v362 = v_shuffle32x4(v356, v357, 0, 5, 2, 3);
        v363 = (uint32_t)v347;
        v364 = v_shuffle32x4(v363, v363, 0, 0, 0, 0);
        v365 = v_shuffle32x4(v347, v347, 2, 2, 6, 6);
        v366 = *(uint128_t *)(((char *)((void *)v8)) + 128);
        v367 = *(uint128_t *)local_238;
        v368 = (uint32_t)v_fcmp_olt32x4(0, v351);
        v369 = v_select32x4(v_shuffle32x4(v368, v368, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v359, v359, 3, 3, 7, 7), v_shuffle32x4(v357, v352, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v364, v365) & v_fcmp_olt32x4(v360, v365), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v356, v357, 1, 0, 6, 6), v352, 0, 1, 6, 3), v_shuffle32x4(v359, v359, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v364, v360), v_fmul32x4(v_shuffle32x4(v359, v359, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v362, v362, 1, 2), v352, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v361, v361, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v358, v358, 0, 2, 5, 4), v352, 4, 1, 2, 3)))));
        v370 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v371 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v370), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v370, v370);
        v372 = v_fround_rtz32x4(v_fmul32x4(v371, v367));
        v373 = v_truncsats32to16x4(v_ftosi_rtz32x4(v372));
        v374 = v_shuffle32x4(v_shuffle32x4(v367, v_fmuladd32x4(v_fneg32x4(v372), u128(0x4200000042000000, 0x4200000042000000), v367), 4, 5, 2, 3), ((uint128_t)v373 << 64) | v373, 0, 1, 2, 4);
        v375 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v374, v374, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v376 = v_fmul32x4(v366, v_fmuladd32x4(v_shuffle64x2(v375, v375, 1, 3), 0x4200000042000000, v374));
        v377 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
        v378 = v_fneg32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7));
        v379 = v_fmuladd32x4(v378, v_shuffle32x4(v376, v376, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v376, v376, 2, 0, 5, 7), v377));
        v380 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        v381 = v_fadd32x4(v379, v379);
        v382 = v369 ^ local_218;
        *(uint128_t *)&local_208[192] = v380;
        v383 = v_shuffle32x4(v141, v141, 3, 3, 7, 7);
        v384 = (uint32_t)v141;
        v385 = v_shuffle32x4(v382, v369, 0, 5, 2, 7);
        v386 = v_shuffle32x4(v346, v_shuffle32x4(v345, v347, 0, 5, 2, 3), 4, 5, 2, 3);
        v387 = v_shuffle32x4(v347, v_shuffle32x4(v346, v345, 0, 5, 2, 3), 4, 5, 2, 3);
        v388 = v_fmuladd32x4(v387, v387, v_fmuladd32x4(v355, v355, v_fmul32x4(v386, v386)));
        v389 = v_shuffle32x4(v382, v369, 4, 1, 2, 7);
        v390 = rsqrtps(v388);
        v391 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v383, v381, v_fadd32x4(v380, v376)), v_fmuladd32x4(v378, v_shuffle32x4(v381, v381, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v381, v381, 2, 0, 5, 7), v377))), *(uint128_u *)&local_208[192], 0, 1, 2, 7);
        v392 = v_fround_rtz32x4(v_fmul32x4(v371, v391));
        v393 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v392));
        *(uint128_t *)(((char *)((void *)v8)) + 160) = v_shuffle32x4(v_shuffle32x4(v391, v_fmuladd32x4(v_fneg32x4(v392), u128(0x4200000042000000, 0x4200000042000000), v391), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v393, v393, 0, 0, 0, 0), v391), 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)v8)) + 144) = v_fmuladd32x4(v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_shuffle32x4(v389, v389, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_shuffle64x2(v369, v382, 1, 2), v_fmuladd32x4(v_shuffle32x4(v384, v384, 0, 0, 0, 0), v_shuffle32x4(v385, v385, 3, 2, 5, 4), v_fmul32x4(v369, v383))));
        *(uint128_t *)(((char *)((void *)v8)) + 176) = v_fmul32x4(v366, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v388) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v390, v390), v388), u128(0x3f0000003f000000, 0x3f0000003f000000)), v390, v390), v388));
    }
    *(uint64_u *)(((char *)((void *)a4)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)a4)) + 248) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a4)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)a4)) + 312) = 0x3f80000000000000;
    return;
}

void sub_1400db0b0(void *a1)
{
    uint128_t v1, v2, v3, v4;
    float v5;

    v1 = *(uint128_t *)a1;
    if ((~v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = v_fmul32x4(v1, v1);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v4) + -1.0f;
        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v5), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v5) > 0.0001f)) {
            return;
        }
    }
    return;
}

void sub_1400db110(struct s_1400db110_0 *a1, uint32_t a2)
{
    uint32_t v1, v13, v16, v17, v31, v34, v35, v38, v41, v42, v45, v48, v49, v53, v56, v59, v62, v63,
        v68, v71, v72, v76, v79, v80, v84, v87, v88, v92, v95, v96, v100, v103, v104, v107, v109, v112,
        v113, v116, v119, v120;
    struct s_1400db110_39 *v2, *v4, *v6, *v8, *v10, *v15;
    struct s_144e510e0_0 *v3;
    struct s_144e510e0_0 *v5;
    struct s_144e510e0_0 *v7;
    struct s_144e510e0_0 *v9;
    struct s_144e510e0_0 *v11;
    struct s_1400db110_38 *v12;
    uint64_t v14, v18, v32, v36, v39, v43, v46, v50, v52, v60, v65, v69, v74, v77, v82, v85, v90, v93,
        v98, v101, v106, v110, v114, v117, v121;
    struct s_1400db110_42 *v19, *v21, *v23, *v25, *v28, *v33;
    struct s_144e510e0_0 *v20;
    struct s_144e510e0_0 *v22;
    struct s_144e510e0_0 *v24;
    struct s_144e510e0_0 *v26;
    void *v27, *v40, *v47, *v55, *v58, *v61, *v64, *v67, *v70, *v73, *v78, *v81, *v86, *v89, *v94, *v97,
        *v102, *v105, *v111, *v118;
    struct s_144e510e0_0 *v29;
    struct s_1400db110_41 *v30;
    struct s_1400db110_43 *v37;
    struct s_1400db110_44 *v44;
    struct s_1400db110_46 *v51;
    uint8_t v54;
    struct s_1400db110_33 *v57;
    struct s_1400db110_32 *v66;
    struct s_1400db110_34 *v75;
    struct s_1400db110_35 *v83;
    struct s_1400db110_36 *v91;
    struct s_1400db110_37 *v99;
    struct s_1400db110_40 *v108;
    struct s_1400db110_45 *v115;
    struct s_1400db110_47 *v122;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = a1->f0x50_32;
    if (v1 == a2) {
        return;
    }
    if (a2 == 0) {
        sub_14132e060(a1);
        sub_14132e060(((struct s_1400db110_0 *)(((char *)((void *)a1)) + 16)));
        sub_14132e060(((struct s_1400db110_0 *)(((char *)((void *)a1)) + 32)));
        sub_14132e060(((struct s_1400db110_0 *)(((char *)((void *)a1)) + 48)));
        sub_14132e0e0(a1);
        sub_14132e120(a1);
    } else {
        if (a2 == 1) {
            if (__builtin_expect(!!(v1 == 2), 0)) {
                v2 = (struct s_1400db110_39 *)a1->f0x8_64;
                v3 = (struct s_144e510e0_0 *)v2->f0x8_64;
                if (v3 != NULL) {
                    sub_144e510e0(v3);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
                    v2 = (struct s_1400db110_39 *)a1->f0x8_64;
                }
                v2->f0x8_64 = 0;
                v4 = (struct s_1400db110_39 *)a1->f0x8_64;
                v5 = (struct s_144e510e0_0 *)v4->f0x10_64;
                if (v5 != NULL) {
                    sub_144e510e0(v5);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
                    v4 = (struct s_1400db110_39 *)a1->f0x8_64;
                }
                v4->f0x10_64 = 0;
                v6 = (struct s_1400db110_39 *)a1->f0x8_64;
                v7 = (struct s_144e510e0_0 *)v6->f0x18_64;
                if (v7 != NULL) {
                    sub_144e510e0(v7);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 40);
                    v6 = (struct s_1400db110_39 *)a1->f0x8_64;
                }
                v6->f0x18_64 = 0;
                v8 = (struct s_1400db110_39 *)a1->f0x8_64;
                v9 = (struct s_144e510e0_0 *)v8->f0x20_64;
                if (v9 != NULL) {
                    sub_144e510e0(v9);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 40);
                    v8 = (struct s_1400db110_39 *)a1->f0x8_64;
                }
                v8->f0x20_64 = 0;
                v10 = (struct s_1400db110_39 *)a1->f0x8_64;
                v11 = (struct s_144e510e0_0 *)v10->f0x28_64;
                if (v11 != NULL) {
                    sub_144e510e0(v11);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 40);
                    v10 = (struct s_1400db110_39 *)a1->f0x8_64;
                }
                v10->f0x28_64 = 0;
                sub_145edc510(a1);
            } else {
                v12 = (struct s_1400db110_38 *)sub_144f97130(40);
                if (__builtin_expect(!!(v12 != NULL), 0)) {
                    v12->f0x10_64 = 0;
                    *(uint128_u *)v12 = 0;
                    v12->f0x18_64 = 0x10ffffffff;
                    v12->f0x20_32 = 0;
                    v12->f0x24_8 = 0;
                }
                v13 = a1->f0x4_32;
                if (v13 != a1->f0x0_32) {
                    v14 = v13;
                    v15 = (struct s_1400db110_39 *)a1->f0x8_64;
                } else {
                    v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                    v15 = (struct s_1400db110_39 *)sub_144d9c140(8, (uint64_t)v16 << 3);
                    v17 = a1->f0x4_32;
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        memcpy(v15, ((void *)(a1->f0x8_64)), (uint64_t)v17 << 3);
                    }
                    v18 = a1->f0x8_64;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    a1->f0x8_64 = (uint64_t)v15;
                    a1->f0x0_32 = v16;
                    v14 = a1->f0x4_32;
                }
                a1->f0x4_32 = v14 + 1;
                *(ptr_u *)(((char *)((void *)v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
            }
            if (__builtin_expect(!!(a1->f0x50_32 == 2), 0)) {
                v19 = (struct s_1400db110_42 *)a1->f0x18_64;
                v20 = (struct s_144e510e0_0 *)v19->f0x8_64;
                if (v20 != NULL) {
                    sub_144e510e0(v20);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 40);
                    v19 = (struct s_1400db110_42 *)a1->f0x18_64;
                }
                v19->f0x8_64 = 0;
                v21 = (struct s_1400db110_42 *)a1->f0x18_64;
                v22 = (struct s_144e510e0_0 *)v21->f0x10_64;
                if (v22 != NULL) {
                    sub_144e510e0(v22);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 40);
                    v21 = (struct s_1400db110_42 *)a1->f0x18_64;
                }
                v21->f0x10_64 = 0;
                v23 = (struct s_1400db110_42 *)a1->f0x18_64;
                v24 = (struct s_144e510e0_0 *)v23->f0x18_64;
                if (v24 != NULL) {
                    sub_144e510e0(v24);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 40);
                    v23 = (struct s_1400db110_42 *)a1->f0x18_64;
                }
                v23->f0x18_64 = 0;
                v25 = (struct s_1400db110_42 *)a1->f0x18_64;
                v26 = (struct s_144e510e0_0 *)v25->f0x20_64;
                if (v26 != NULL) {
                    sub_144e510e0(v26);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 40);
                    v25 = (struct s_1400db110_42 *)a1->f0x18_64;
                }
                v25->f0x20_64 = 0;
                v27 = ((char *)((void *)a1)) + 16;
                v28 = (struct s_1400db110_42 *)a1->f0x18_64;
                v29 = (struct s_144e510e0_0 *)v28->f0x28_64;
                if (v29 != NULL) {
                    sub_144e510e0(v29);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 40);
                    v28 = (struct s_1400db110_42 *)a1->f0x18_64;
                }
                v28->f0x28_64 = 0;
                sub_145edc510(((struct s_1400db110_0 *)(v27)));
            } else {
                v30 = (struct s_1400db110_41 *)sub_144f97130(40);
                if (v30 != NULL) {
                    v30->f0x10_64 = 0;
                    *(uint128_u *)v30 = 0;
                    v30->f0x18_64 = 0x10ffffffff;
                    v30->f0x20_32 = 0;
                    v30->f0x24_8 = 0;
                }
                v31 = a1->f0x14_32;
                if (v31 != a1->f0x10_32) {
                    v32 = v31;
                    v33 = (struct s_1400db110_42 *)a1->f0x18_64;
                } else {
                    v34 = (v31 > 1 ? v31 >> 1 : 1) + v31;
                    v33 = (struct s_1400db110_42 *)sub_144d9c140(8, (uint64_t)v34 << 3);
                    v35 = a1->f0x14_32;
                    if (__builtin_expect(!!(v35 != 0), 0)) {
                        memcpy(v33, ((void *)(a1->f0x18_64)), (uint64_t)v35 << 3);
                    }
                    v36 = a1->f0x18_64;
                    if (__builtin_expect(!!(v36 != 0), 0)) {
                        sub_144d9c130(v36);
                    }
                    a1->f0x18_64 = (uint64_t)v33;
                    a1->f0x10_32 = v34;
                    v32 = a1->f0x14_32;
                }
                a1->f0x14_32 = v32 + 1;
                *(ptr_u *)(((char *)((void *)v33)) + ((uint64_t)(uint32_t)v32 << 3)) = v30;
            }
            if (a1->f0x50_32 == 0) {
                v37 = (struct s_1400db110_43 *)sub_144f97130(40);
                if (v37 != NULL) {
                    v37->f0x10_64 = 0;
                    *(uint128_u *)v37 = 0;
                    v37->f0x18_64 = 0x10ffffffff;
                    v37->f0x20_32 = 0;
                    v37->f0x24_8 = 0;
                }
                v38 = a1->f0x24_32;
                if (__builtin_expect(!!(v38 != a1->f0x20_32), 0)) {
                    v39 = v38;
                    v40 = (void *)a1->f0x28_64;
                } else {
                    v41 = (v38 > 1 ? v38 >> 1 : 1) + v38;
                    v40 = (void *)sub_144d9c140(8, (uint64_t)v41 << 3);
                    v42 = a1->f0x24_32;
                    if (__builtin_expect(!!(v42 != 0), 0)) {
                        memcpy(v40, ((void *)(a1->f0x28_64)), (uint64_t)v42 << 3);
                    }
                    v43 = a1->f0x28_64;
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                    }
                    a1->f0x28_64 = (uint64_t)v40;
                    a1->f0x20_32 = v41;
                    v39 = a1->f0x24_32;
                }
                a1->f0x24_32 = v39 + 1;
                *(ptr_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 3)) = v37;
                if (a1->f0x50_32 == 0) {
                    v44 = (struct s_1400db110_44 *)sub_144f97130(40);
                    if (v44 != NULL) {
                        v44->f0x10_64 = 0;
                        *(uint128_u *)v44 = 0;
                        v44->f0x18_64 = 0x10ffffffff;
                        v44->f0x20_32 = 0;
                        v44->f0x24_8 = 0;
                    }
                    v45 = a1->f0x34_32;
                    if (v45 != a1->f0x30_32) {
                        v46 = v45;
                        v47 = (void *)a1->f0x38_64;
                    } else {
                        v48 = (v45 > 1 ? v45 >> 1 : 1) + v45;
                        v47 = (void *)sub_144d9c140(8, (uint64_t)v48 << 3);
                        v49 = a1->f0x34_32;
                        if (v49 != 0) {
                            memcpy(v47, ((void *)(a1->f0x38_64)), (uint64_t)v49 << 3);
                        }
                        v50 = a1->f0x38_64;
                        if (v50 != 0) {
                            sub_144d9c130(v50);
                        }
                        a1->f0x38_64 = (uint64_t)v47;
                        a1->f0x30_32 = v48;
                        v46 = a1->f0x34_32;
                    }
                    a1->f0x34_32 = v46 + 1;
                    *(ptr_u *)(((char *)(v47)) + ((uint64_t)(uint32_t)v46 << 3)) = v44;
                }
            }
            sub_14132e0e0(a1);
            if (a1->f0x50_32 != 0) {
                a1->f0x50_32 = a2;
                return;
            }
            v51 = (struct s_1400db110_46 *)sub_144f97130(40);
            if (v51 == NULL) {
                a1->f0x48_64 = (uint64_t)v51;
                a1->f0x50_32 = a2;
                return;
            }
            v51->f0x10_64 = 0;
            *(uint128_u *)v51 = 0;
            v51->f0x18_64 = 0x10ffffffff;
        } else {
            if (a2 != 2) {
                a1->f0x50_32 = a2;
                return;
            }
            local_5c = a2;
            local_68 = (uint64_t)a1;
            v52 = 0;
            v53 = v1;
            v54 = 1;
            for (;;) {
                v55 = ((char *)((void *)a1)) + (v52 << 4);
                if (v53 != 1) {
                    sub_14132e060(((struct s_1400db110_0 *)(v55)));
                    v56 = 6;
                    do {
                        v57 = (struct s_1400db110_33 *)sub_144f97130(40);
                        if (v57 != NULL) {
                            *(uint128_u *)v57 = 0;
                            v57->f0x10_64 = 0;
                            v57->f0x18_64 = 0x10ffffffff;
                            v57->f0x20_32 = 0;
                            v57->f0x24_8 = 0;
                        }
                        v58 = ((char *)(v55)) + 4;
                        v59 = *(uint32_u *)v58;
                        if (v59 != *(uint32_u *)v55) {
                            v60 = v59;
                            v61 = *(ptr_u *)(((char *)(v55)) + 8);
                        } else {
                            v62 = (v59 < 2 ? 1 : v59 >> 1) + v59;
                            v61 = (void *)sub_144d9c140(8, (uint64_t)v62 << 3);
                            v63 = *(uint32_u *)v58;
                            if (__builtin_expect(!!(v63 != 0), 0)) {
                                memcpy(v61, ((void *)(*(uint64_u *)(((char *)(v55)) + 8))), (uint64_t)v63 << 3);
                            }
                            v64 = ((char *)(v55)) + 8;
                            v65 = *(uint64_u *)v64;
                            if (__builtin_expect(!!(v65 != 0), 0)) {
                                sub_144d9c130(v65);
                            }
                            *(ptr_u *)v64 = v61;
                            *(uint32_u *)v55 = v62;
                            v60 = *(uint32_u *)v58;
                        }
                        *(uint32_u *)v58 = v60 + 1;
                        *(ptr_u *)(((char *)(v61)) + ((uint64_t)(uint32_t)v60 << 3)) = v57;
                        v56 = v56 - 1;
                    } while (v56 != 0);
                } else {
                    v66 = (struct s_1400db110_32 *)sub_144f97130(40);
                    if (__builtin_expect(!!(v66 != NULL), 0)) {
                        *(uint128_u *)v66 = 0;
                        v66->f0x10_64 = 0;
                        v66->f0x18_64 = 0x10ffffffff;
                        v66->f0x20_32 = 0;
                        v66->f0x24_8 = 0;
                    }
                    v67 = ((char *)(v55)) + 4;
                    v68 = *(uint32_u *)v67;
                    if (v68 != *(uint32_u *)v55) {
                        v69 = v68;
                        v70 = *(ptr_u *)(((char *)(v55)) + 8);
                    } else {
                        v71 = (v68 < 2 ? 1 : v68 >> 1) + v68;
                        v70 = (void *)sub_144d9c140(8, (uint64_t)v71 << 3);
                        v72 = *(uint32_u *)v67;
                        if (__builtin_expect(!!(v72 != 0), 0)) {
                            memcpy(v70, ((void *)(*(uint64_u *)(((char *)(v55)) + 8))), (uint64_t)v72 << 3);
                        }
                        v73 = ((char *)(v55)) + 8;
                        v74 = *(uint64_u *)v73;
                        if (__builtin_expect(!!(v74 != 0), 0)) {
                            sub_144d9c130(v74);
                        }
                        *(ptr_u *)v73 = v70;
                        *(uint32_u *)v55 = v71;
                        v69 = *(uint32_u *)v67;
                    }
                    *(uint32_u *)v67 = v69 + 1;
                    *(ptr_u *)(((char *)(v70)) + ((uint64_t)(uint32_t)v69 << 3)) = v66;
                    v75 = (struct s_1400db110_34 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(40, __noarg);
                    if (v75 != NULL) {
                        *(uint128_u *)v75 = 0;
                        v75->f0x10_64 = 0;
                        v75->f0x18_64 = 0x10ffffffff;
                        v75->f0x20_32 = 0;
                        v75->f0x24_8 = 0;
                    }
                    v76 = *(uint32_u *)v67;
                    if (v76 != *(uint32_u *)v55) {
                        v77 = v76;
                        v78 = *(ptr_u *)(((char *)(v55)) + 8);
                    } else {
                        v79 = (v76 < 2 ? 1 : v76 >> 1) + v76;
                        v78 = (void *)sub_144d9c140(8, (uint64_t)v79 << 3);
                        v80 = *(uint32_u *)v67;
                        if (__builtin_expect(!!(v80 != 0), 0)) {
                            memcpy(v78, ((void *)(*(uint64_u *)(((char *)(v55)) + 8))), (uint64_t)v80 << 3);
                        }
                        v81 = ((char *)(v55)) + 8;
                        v82 = *(uint64_u *)v81;
                        if (__builtin_expect(!!(v82 != 0), 0)) {
                            sub_144d9c130(v82);
                        }
                        *(ptr_u *)v81 = v78;
                        *(uint32_u *)v55 = v79;
                        v77 = *(uint32_u *)v67;
                    }
                    *(uint32_u *)v67 = v77 + 1;
                    *(ptr_u *)(((char *)(v78)) + ((uint64_t)(uint32_t)v77 << 3)) = v75;
                    v83 = (struct s_1400db110_35 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(40, __noarg);
                    if (v83 != NULL) {
                        *(uint128_u *)v83 = 0;
                        v83->f0x10_64 = 0;
                        v83->f0x18_64 = 0x10ffffffff;
                        v83->f0x20_32 = 0;
                        v83->f0x24_8 = 0;
                    }
                    v84 = *(uint32_u *)v67;
                    if (v84 != *(uint32_u *)v55) {
                        v85 = v84;
                        v86 = *(ptr_u *)(((char *)(v55)) + 8);
                    } else {
                        v87 = (v84 < 2 ? 1 : v84 >> 1) + v84;
                        v86 = (void *)sub_144d9c140(8, (uint64_t)v87 << 3);
                        v88 = *(uint32_u *)v67;
                        if (__builtin_expect(!!(v88 != 0), 0)) {
                            memcpy(v86, ((void *)(*(uint64_u *)(((char *)(v55)) + 8))), (uint64_t)v88 << 3);
                        }
                        v89 = ((char *)(v55)) + 8;
                        v90 = *(uint64_u *)v89;
                        if (__builtin_expect(!!(v90 != 0), 0)) {
                            sub_144d9c130(v90);
                        }
                        *(ptr_u *)v89 = v86;
                        *(uint32_u *)v55 = v87;
                        v85 = *(uint32_u *)v67;
                    }
                    *(uint32_u *)v67 = v85 + 1;
                    *(ptr_u *)(((char *)(v86)) + ((uint64_t)(uint32_t)v85 << 3)) = v83;
                    v91 = (struct s_1400db110_36 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(40, __noarg);
                    if (v91 != NULL) {
                        *(uint128_u *)v91 = 0;
                        v91->f0x10_64 = 0;
                        v91->f0x18_64 = 0x10ffffffff;
                        v91->f0x20_32 = 0;
                        v91->f0x24_8 = 0;
                    }
                    v92 = *(uint32_u *)v67;
                    if (v92 != *(uint32_u *)v55) {
                        v93 = v92;
                        v94 = *(ptr_u *)(((char *)(v55)) + 8);
                    } else {
                        v95 = (v92 < 2 ? 1 : v92 >> 1) + v92;
                        v94 = (void *)sub_144d9c140(8, (uint64_t)v95 << 3);
                        v96 = *(uint32_u *)v67;
                        if (__builtin_expect(!!(v96 != 0), 0)) {
                            memcpy(v94, ((void *)(*(uint64_u *)(((char *)(v55)) + 8))), (uint64_t)v96 << 3);
                        }
                        v97 = ((char *)(v55)) + 8;
                        v98 = *(uint64_u *)v97;
                        if (__builtin_expect(!!(v98 != 0), 0)) {
                            sub_144d9c130(v98);
                        }
                        *(ptr_u *)v97 = v94;
                        *(uint32_u *)v55 = v95;
                        v93 = *(uint32_u *)v67;
                    }
                    *(uint32_u *)v67 = v93 + 1;
                    *(ptr_u *)(((char *)(v94)) + ((uint64_t)(uint32_t)v93 << 3)) = v91;
                    v99 = (struct s_1400db110_37 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(40, __noarg);
                    if (v99 != NULL) {
                        *(uint128_u *)v99 = 0;
                        v99->f0x10_64 = 0;
                        v99->f0x18_64 = 0x10ffffffff;
                        v99->f0x20_32 = 0;
                        v99->f0x24_8 = 0;
                    }
                    v100 = *(uint32_u *)v67;
                    if (v100 != *(uint32_u *)v55) {
                        v101 = v100;
                        v102 = *(ptr_u *)(((char *)(v55)) + 8);
                    } else {
                        v103 = (v100 < 2 ? 1 : v100 >> 1) + v100;
                        v102 = (void *)sub_144d9c140(8, (uint64_t)v103 << 3);
                        v104 = *(uint32_u *)v67;
                        if (__builtin_expect(!!(v104 != 0), 0)) {
                            memcpy(v102, ((void *)(*(uint64_u *)(((char *)(v55)) + 8))), (uint64_t)v104 << 3);
                        }
                        v105 = ((char *)(v55)) + 8;
                        v106 = *(uint64_u *)v105;
                        if (__builtin_expect(!!(v106 != 0), 0)) {
                            sub_144d9c130(v106);
                        }
                        *(ptr_u *)v105 = v102;
                        *(uint32_u *)v55 = v103;
                        v101 = *(uint32_u *)v67;
                    }
                    *(uint32_u *)v67 = v101 + 1;
                    *(ptr_u *)(((char *)(v102)) + ((uint64_t)(uint32_t)v101 << 3)) = v99;
                }
                v107 = a1->f0x50_32;
                if ((v54 & 1) != 0) {
                    v52 = 1;
                    v53 = v107;
                    v54 = 0;
                } else {
                    break;
                }
            }
            if (v107 == 0) {
                v108 = (struct s_1400db110_40 *)sub_144f97130(40);
                if (v108 != NULL) {
                    v108->f0x10_64 = 0;
                    *(uint128_u *)v108 = 0;
                    v108->f0x18_64 = 0x10ffffffff;
                    v108->f0x20_32 = 0;
                    v108->f0x24_8 = 0;
                }
                v109 = a1->f0x24_32;
                if (v109 != a1->f0x20_32) {
                    v110 = v109;
                    v111 = (void *)a1->f0x28_64;
                } else {
                    v112 = (v109 > 1 ? v109 >> 1 : 1) + v109;
                    v111 = (void *)sub_144d9c140(8, (uint64_t)v112 << 3);
                    v113 = a1->f0x24_32;
                    if (__builtin_expect(!!(v113 != 0), 0)) {
                        memcpy(v111, ((void *)(a1->f0x28_64)), (uint64_t)v113 << 3);
                    }
                    v114 = a1->f0x28_64;
                    if (__builtin_expect(!!(v114 != 0), 0)) {
                        sub_144d9c130(v114);
                    }
                    a1->f0x28_64 = (uint64_t)v111;
                    a1->f0x20_32 = v112;
                    v110 = a1->f0x24_32;
                }
                a1->f0x24_32 = v110 + 1;
                *(ptr_u *)(((char *)(v111)) + ((uint64_t)(uint32_t)v110 << 3)) = v108;
                if (a1->f0x50_32 == 0) {
                    v115 = (struct s_1400db110_45 *)sub_144f97130(40);
                    if (v115 != NULL) {
                        v115->f0x10_64 = 0;
                        *(uint128_u *)v115 = 0;
                        v115->f0x18_64 = 0x10ffffffff;
                        v115->f0x20_32 = 0;
                        v115->f0x24_8 = 0;
                    }
                    v116 = a1->f0x34_32;
                    if (v116 != a1->f0x30_32) {
                        v117 = v116;
                        v118 = (void *)a1->f0x38_64;
                    } else {
                        v119 = (v116 > 1 ? v116 >> 1 : 1) + v116;
                        v118 = (void *)sub_144d9c140(8, (uint64_t)v119 << 3);
                        v120 = a1->f0x34_32;
                        if (__builtin_expect(!!(v120 != 0), 0)) {
                            memcpy(v118, ((void *)(a1->f0x38_64)), (uint64_t)v120 << 3);
                        }
                        v121 = a1->f0x38_64;
                        if (v121 != 0) {
                            sub_144d9c130(v121);
                        }
                        a1->f0x38_64 = (uint64_t)v118;
                        a1->f0x30_32 = v119;
                        v117 = a1->f0x34_32;
                    }
                    a1->f0x34_32 = v117 + 1;
                    *(ptr_u *)(((char *)(v118)) + ((uint64_t)(uint32_t)v117 << 3)) = v115;
                }
            }
            v122 = (struct s_1400db110_47 *)sub_144f97130(40);
            if (v122 != NULL) {
                v122->f0x10_64 = 0;
                *(uint128_u *)v122 = 0;
                v122->f0x18_64 = 0x10ffffffff;
                v122->f0x20_32 = 0;
                v122->f0x24_8 = 0;
            }
            a1->f0x40_64 = (uint64_t)v122;
            if (__builtin_expect(!!(a1->f0x50_32 != 0), 0)) {
                a1->f0x50_32 = a2;
                return;
            }
            v51 = (struct s_1400db110_46 *)sub_144f97130(40);
            if (v51 == NULL) {
                a1->f0x48_64 = (uint64_t)v51;
                a1->f0x50_32 = a2;
                return;
            }
            v51->f0x10_64 = 0;
            *(uint128_u *)v51 = 0;
            v51->f0x18_64 = 0x10ffffffff;
        }
        v51->f0x20_32 = 0;
        v51->f0x24_8 = 0;
        a1->f0x48_64 = (uint64_t)v51;
    }
    a1->f0x50_32 = a2;
    return;
}

struct class_14669a4c0 *class_14669a4c0::ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_14669a2a0 *)((struct class_14669a2a0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14669a4c0_vtbl *)((void *)&g_14669a4c0));
    return this;
}

struct class_14669a2a0 *class_14669a2a0::ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_14669a080 *)((struct class_14669a080 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14669a2a0_vtbl *)((void *)&g_14669a2a0));
    return this;
}

struct class_14669a080 *class_14669a080::ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146699020 *)((struct class_146699020 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14669a080_vtbl *)((void *)&g_14669a080));
    return this;
}

struct class_146699020 *class_146699020::ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146699e40 *)((struct class_146699e40 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_146699020_vtbl *)((void *)&g_146699020));
    return this;
}

struct s_1400dbe70_16 *sub_1400dbe70(struct class_146401e50 *a1, struct s_1400dbe70_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1400dbe70_32 *v1;
    uint16_t v2;
    uint64_t v3, v6, v7, v8, v9, v10, v12, v18, v31, v48, v54, v59, v63;
    uint8_t v4, v15, v21, v24, v26, v29, v30, v37, v38, v47, v51, v57, v61, v68;
    int32_t v5, v16, v27, v34, v35;
    void *v11, *v19, *v42;
    struct s_1400dbe70_34 *v13;
    struct s_1400dbe70_35 *v14;
    struct s_1400dbe70_37 *v17;
    struct s_1400dbe70_38 *v20;
    struct s_1400dbe70_40 *v22, *v62;
    struct s_1400dbe70_44 *v23;
    struct s_1400dbe70_45 *v25;
    bool v28;
    v256_t v32, v33;
    struct s_1400dbe70_41 *v36;
    float v39;
    uint128_t v40, v41, v43, v58, v60;
    uint32_t v44, v49, v52, v55, v64;
    struct s_1456a5900_3 *v45;
    struct s_1456a5900_2 *v46;
    struct s_1400e7dc0_2 *v50;
    struct s_1400e0280_2 *v53;
    struct s_143406f40_2 *v56;
    struct s_1400dbe70_42 *v65;
    struct s_1400dbe70_43 *v66;
    struct s_1400dbe70_16 *v67;
    uint8_t local_1d8[80];
    uint8_t local_188[80];
    uint8_t local_138[28];
    uint8_t local_e8[128];
    uint8_t local_68[40];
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
    v1 = (struct s_1400dbe70_32 *)a2->f0x20_64;
    *(ptr_u *)&local_68[16] = a4;
    *(ptr_u *)&local_68[24] = a3;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 0x20) != 0 && v1->f0x898_64 != 0) {
            *(uint32_u *)&local_68[36] = 0;
            goto L_b6;
        }
        if ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0) {
            *(uint32_u *)&local_68[36] = 0;
            goto L_b6;
        }
    }
    v3 = a2->f0x0_64;
    *(uint32_u *)&local_68[36] = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v3 != 0) {
        v4 = a2->f0xe1_8;
        if (__builtin_expect(!!((v4 & 2) != 0), 1)) {
            if (__builtin_expect(!!((v4 & 8) != 0), 1)) {
                *(uint32_u *)&local_68[36] = 0;
            } else {
                *(uint32_u *)&local_68[36] = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((v4 & 0x10) == 0);
            }
        }
    }
L_b6:
    v5 = *(uint32_u *)(*(uint64_u *)&local_68[24] + 4);
    v6 = ((int64_t)v5 << 4) + ((int64_t)v5 << 6);
    __chkstk();
    v7 = (uint64_t)local_1d8 - v6;
    *(uint64_u *)&local_68[8] = v7;
    *(uint32_u *)local_68 = v5;
    *(uint64_u *)&local_e8[120] = v7;
    if (v5 == 0) {
        *(uint32_u *)&local_68[4] = 0;
    } else {
        v8 = v7;
        v9 = ((uint64_t)(uint32_t)v5 << 4) + ((uint64_t)(uint32_t)v5 << 6);
        do {
            v10 = v7 - 32;
            sub_144f65360(((struct s_144f65360_0 *)(v8)));
            v8 = v8 + 80;
            v9 = v9 - 80;
        } while (v9 != 0);
        *(uint32_u *)&local_68[4] = v5;
        if (__builtin_expect(!!(v5 >= 1), 0)) {
            v11 = ((char *)((void *)a1)) + 672;
            v12 = 0;
            v13 = ((struct s_1400cb830_2 *)(*(ptr_u *)&local_e8[120]));
            do {
                v14 = (struct s_1400dbe70_35 *)sub_144f63b60(v11, a5, (uint32_t)v12);
                if (v14 == NULL || v14->f0x20_32 != 4 || v14->f0x1e_16 == 0) goto continue_b18;
                *(uint8_t *)(v7 - 16) = (*(uint8_t *)(*(uint64_u *)&local_68[16] + 420) & 0x40) >> 6;
                v15 = *(uint32_u *)&local_68[36];
                *(uint8_t *)(v7 - 24) = 1;
                *(uint8_t *)v10 = v15;
                sub_1400cb830(a1, v14, v13, a2, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                v16 = v13->f0x0_32;
                if (v16 < 0) goto continue_b18;
                v17 = (struct s_1400dbe70_37 *)sub_14540d1f0(*(uint32_u *)(v14->f0x0_64 + ((int64_t)v16 << 6) + 32));
                if (__builtin_expect(!!(v17 == NULL || !(((uint32_t)28 >> (v17->f0x30_32 & 0x1f)) & 1)), 1)) {
                    v17 = NULL;
                }
                sub_1400ce820(a2, ((struct s_1400cdf90_32 *)(*(uint64_u *)&local_68[24])), ((struct s_1400ce820_2 *)(v17)));
            continue_b18:
                v12 = v12 + 1;
                v13 = ((struct s_1400cb830_2 *)(((char *)((void *)v13)) + 80));
            } while ((uint32_t)v5 != v12);
        }
    }
    v18 = v7 - 32;
    sub_144f65360(((struct s_144f65360_0 *)(local_1d8)));
    v19 = ((char *)((void *)a1)) + 672;
    v20 = (struct s_1400dbe70_38 *)sub_144f653e0(v19, a5, 1);
    if (v20 != NULL && v20->f0x20_32 == 4 && v20->f0x1e_16 != 0) {
        *(uint8_t *)(v7 - 16) = (*(uint8_t *)(*(uint64_u *)&local_68[16] + 420) & 0x40) >> 6;
        v21 = *(uint32_u *)&local_68[36];
        *(uint8_t *)(v7 - 24) = 0;
        *(uint8_t *)v18 = v21;
        sub_1400cb830(a1, v20, ((struct s_1400cb830_2 *)(local_1d8)), a2, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    }
    sub_144f65360(((struct s_144f65360_0 *)(local_188)));
    sub_144f65360(((struct s_144f65360_0 *)(local_138)));
    sub_144f65360(((struct s_144f65360_0 *)(local_e8)));
    v22 = ((struct s_1400dbe70_40 *)(*(ptr_u *)&local_e8[120]));
    if ((a2->f0x141_8 & 4) == 0) {
        if ((uint8_t)sub_1400ca280(a2) == 0) goto L_b25;
    }
    v23 = (struct s_1400dbe70_44 *)sub_144f653e0(v19, a5, 2);
    if (v23 != NULL && v23->f0x20_32 == 4 && v23->f0x1e_16 != 0) {
        v24 = *(uint32_u *)&local_68[36];
        *(uint8_t *)(v7 - 16) = 0;
        *(uint8_t *)(v7 - 24) = 1;
        *(uint8_t *)v18 = v24;
        sub_1400cb830(a1, v23, ((struct s_1400cb830_2 *)(local_138)), a2, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    }
    v25 = (struct s_1400dbe70_45 *)sub_144f653e0(v19, a5, 3);
    if (v25 != NULL && v25->f0x20_32 == 4 && v25->f0x1e_16 != 0) {
        v26 = *(uint32_u *)&local_68[36];
        *(uint8_t *)(v7 - 16) = 0;
        *(uint8_t *)(v7 - 24) = 1;
        *(uint8_t *)v18 = v26;
        ((void (*)(FD_ANYARGS))sub_1400cb830)(a1, v25, local_e8, a2, __unset(stack_28), __unset(stack_30), __unset(stack_38),   &v25);
    }
    v27 = *(uint32_u *)local_e8;
    v28 = *(int32_u *)local_138 > -1;
    v29 = v27 > -1;
    v30 = v29;
    if ((v28 & v29) != 1) {
        if (!v28) {
            if (v27 < 0) goto L_b25;
        }
    } else {
        v30 = *(float_u *)&local_e8[24] > *(float_u *)&local_138[24];
    }
    v31 = v30 != 0 ? (uint64_t)local_e8 : (uint64_t)local_138;
    v32 = *(v256_u *)v31;
    v33 = *(v256_u *)(v31 + 32);
    *(v256_u *)&local_188[48] = *(v256_u *)(v31 + 48);
    *(v256_u *)&local_188[32] = v33;
    *(v256_u *)local_188 = v32;
L_b25:
    v34 = v22->f0x0_32;
    v35 = v22->f0x50_32;
    if (v34 < 0) {
        v36 = ((struct s_1400dbe70_41 *)(*(ptr_u *)&local_68[16]));
        if (v35 <= -1) {
            v37 = v36->f0x1a4_8 & 0xed;
            v36->f0x1a4_8 = v37;
            v38 = v37;
            goto L_b37;
        }
    } else {
        v36 = ((struct s_1400dbe70_41 *)(*(ptr_u *)&local_68[16]));
        if (v35 >= 0) {
            v36->f0x1a4_8 = v36->f0x1a4_8 | 2;
            if (a1->f0x380_32 != 0) {
                if ((*(uint8_t *)(((char *)((void *)a1)) + ((uint64_t)a5 << 3) + 176) & 1) == 0) goto L_b31;
                v39 = v36->f0x174_f32;
                if (v39 != 0.0f) goto L_b31;
            }
            v40 = v22->f0x68_32;
            v41 = v22->f0x18_32;
            v42 = ((char *)((void *)v36)) + 176;
            v43 = *(uint128_t *)v42;
            *(uint128_t *)&local_e8[96] = v_fmax_x86_32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 0, 0, 0, 0));
            *(uint128_t *)v42 = v_shuffle32x4(v43, *(uint128_u *)&local_e8[96], 0, 1, 6, 3);
        L_b31:
            if ((a2->f0x140_8 & 8) != 0) {
                v44 = a5;
                v45 = (struct s_1456a5900_3 *)sub_144f63b60(v19, v44, 0);
                v46 = ((struct s_1456a5900_2 *)(*(ptr_u *)&local_68[24]));
                *(uint32_u *)(v7 - 8) = v44;
                *(ptr_u *)(v7 - 16) = local_68;
                sub_1456a5900(a1, a2, v46, v45, __unset(stack_28), __unset(stack_30));
                v47 = v36->f0x1a4_8 & 0xef;
                v36->f0x1a4_8 = v47;
                v38 = v47;
                v36->f0xa0_64 = v22->f0x38_64;
                v48 = v22->f0x30_64;
            } else if ((uint8_t)sub_1400ca280(a2) != 0) {
                v49 = a5;
                v50 = ((struct s_1400e7dc0_2 *)(*(ptr_u *)&local_68[24]));
                *(ptr_u *)(v7 - 16) = local_188;
                *(uint32_u *)(v7 - 8) = v49;
                sub_1400e7dc0(a1, a2, v50, ((struct s_1400e7dc0_3 *)(local_68)), __unset(stack_28), __unset(stack_30));
                v51 = v36->f0x1a4_8 & 0xef;
                v36->f0x1a4_8 = v51;
                v38 = v51;
                v36->f0xa0_64 = v22->f0x38_64;
                v48 = v22->f0x30_64;
            } else {
                if ((a2->f0x141_8 & 4) == 0) {
                    v52 = a5;
                    v53 = ((struct s_1400e0280_2 *)(*(ptr_u *)&local_68[24]));
                    *(ptr_u *)(v7 - 24) = local_1d8;
                    *(ptr_u *)v18 = local_68;
                    *(uint32_u *)(v7 - 16) = v52;
                    sub_1400e0280(a1, a2, v53, v36, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                    v38 = v36->f0x1a4_8;
                    v36->f0xa0_64 = v22->f0x38_64;
                    v54 = v22->f0x30_64;
                    v36->f0xa8_64 = v54;
                    goto L_b37;
                }
                v55 = a5;
                v56 = ((struct s_140203c40_32 *)(*(ptr_u *)&local_68[24]));
                *(ptr_u *)(v7 - 16) = local_188;
                *(uint32_u *)(v7 - 8) = v55;
                sub_143406f40(a1, a2, v56, ((struct s_143406f40_3 *)(local_68)), __unset(stack_28), __unset(stack_30));
                v57 = v36->f0x1a4_8 & 0xef;
                v36->f0x1a4_8 = v57;
                v38 = v57;
                v36->f0xa0_64 = v22->f0x38_64;
                v48 = v22->f0x30_64;
            }
            v36->f0xa8_64 = v48;
            goto L_b37;
        }
    }
    v36->f0x1a4_8 = v36->f0x1a4_8 | 2;
    v58 = *(uint32_u *)((v34 == -1 ? (uint64_t)v22 + 96 : (uint64_t)v22 + 16) + 8);
    v59 = *(uint64_u *)&local_68[24] + 240;
    v60 = *(uint128_t *)v59;
    *(uint128_t *)&local_e8[80] = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    *(uint128_t *)v59 = v_shuffle32x4(v60, *(uint128_u *)&local_e8[80], 0, 1, 6, 3);
    v61 = v36->f0x1a4_8 & 0xef;
    v36->f0x1a4_8 = v61;
    v62 = v34 > -1 ? v22 : ((struct s_1400dbe70_40 *)(((char *)((void *)v22)) + 80));
    v36->f0xa0_64 = v62->f0x38_64;
    v63 = v62->f0x30_64;
    v38 = v61;
    v36->f0xa8_64 = v63;
L_b37:
    v64 = a5;
    v65 = (struct s_1400dbe70_42 *)sub_144f63b60(v19, v64, 0);
    v66 = (struct s_1400dbe70_43 *)sub_144f63b60(v19, v64, 1);
    v67 = (struct s_1400dbe70_16 *)sub_144f653e0(v19, v64, 0);
    if ((v38 & 2) != 0) {
        v68 = 0;
        v36->f0x1a4_8 = (v38 & 0xfb) | v68;
        return v67;
    }
    if (v65 != NULL && v65->f0x1e_16 != 0) {
        v68 = 0;
        v36->f0x1a4_8 = (v38 & 0xfb) | v68;
        return v67;
    }
    if (v66 == NULL) {
        if ((v38 & 8) != 0) {
            v68 = 0;
            v36->f0x1a4_8 = (v38 & 0xfb) | v68;
            return v67;
        }
    } else if ((v38 & 8) != 0 || v66->f0x1e_16 != 0) {
        v68 = 0;
        v36->f0x1a4_8 = (v38 & 0xfb) | v68;
        return v67;
    }
    if (v67 == NULL) {
        v68 = 4;
        v36->f0x1a4_8 = (v38 & 0xfb) | v68;
        return v67;
    }
    v68 = (v67->f0x1e_16 == 0) << 2;
    v36->f0x1a4_8 = (v38 & 0xfb) | v68;
    return v67;
}

void sub_1400dc5f0(struct class_146401e50 *a1, void *a2, struct s_1400dc5f0_2 *a3, uint64_t a4, uint64_t a5)
{
    void *rbp;
    struct s_1400dc5f0_32 *v1, *v56;
    v256_t v2;
    uint32_t v3, v33, v35, v38, v61, v65, v70;
    void *v4, *v6, *v7, *v9, *v24, *v31, *v32, *v34, *v36, *v37, *v39, *v41, *v57, *v58, *v59, *v60, *v62,
        *v63, *v64, *v66, *v67, *v68, *v69, *v71;
    uint64_t v5, v25, v27, v28, v29, v30, v40, v55;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    uint8_t v26;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = (struct s_1400dc5f0_32 *)a1->f0x308_64;
    local_f8 = (uint64_t)a2;
    if (v1 == NULL) {
        v1 = (struct s_1400dc5f0_32 *)sub_144f97130(1328);
        if (v1 != NULL) {
            memset(v1, 0, 1328);
            sub_1400c88d0(v1);
            sub_144f62e00(((struct s_144f62e00_0 *)(((char *)((void *)v1)) + 336)));
            sub_144f62e00(((struct s_144f62e00_0 *)(((char *)((void *)v1)) + 624)));
            sub_144f62d80(((struct s_144f62d80_0 *)(((char *)((void *)v1)) + 912)));
            sub_144f62d80(((struct s_144f62d80_0 *)(((char *)((void *)v1)) + 1120)));
        }
        a1->f0x308_64 = (uint64_t)v1;
    }
    v2 = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)v1)) + 32) = *(v256_u *)(((char *)((void *)a3)) + 32);
    *(v256_u *)v1 = v2;
    if ((void *)v1 != a3) {
        v1->f0x44_32 = 0;
        v3 = a3->f0x44_32;
        if (v3 != 0) {
            v5 = (uint64_t)v3 << 3;
            v4 = (void *)a3->f0x48_64;
            if (__builtin_expect(!!(v1->f0x40_32 < v3), 0)) {
                v6 = (void *)v1->f0x48_64;
                rbp = ((char *)((void *)v1)) + 80;
                local_f0 = (uint64_t)v4;
                if (((v6 == NULL) | (rbp == v6)) == 0) {
                    sub_144d9c130(((uint64_t)(v6)));
                }
                v1->f0x48_64 = (uint64_t)rbp;
                v1->f0x40_32 = 4;
                if (v3 < 5) {
                    v7 = rbp;
                    v4 = (void *)local_f0;
                    v1->f0x40_32 = v3;
                } else {
                    v7 = (void *)sub_144d9c140(8, v5);
                    v1->f0x48_64 = (uint64_t)v7;
                    if (v7 == NULL) {
                        v1->f0x48_64 = (uint64_t)rbp;
                        v7 = rbp;
                    }
                    v4 = (void *)local_f0;
                    v1->f0x40_32 = v3;
                }
            } else {
                v7 = (void *)v1->f0x48_64;
            }
            memcpy(v7, v4, v5);
            v1->f0x44_32 = v3;
        }
    }
    v1->f0x78_32 = a3->f0x78_32;
    v1->f0x70_64 = a3->f0x70_64;
    memcpy(((char *)((void *)v1)) + 128, ((char *)((void *)a3)) + 128, 206);
    if (__builtin_expect(!!(a1->f0x38f_8 == 1), 0)) {
        if ((a1->f0xa8_8 & 1) == 0) {
            if (__builtin_expect(!!(!(a1->f0x278_f32 > 0.0f)), 1)) {
                v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                *(uint128_t *)(((char *)((void *)a1)) + 608) = v8;
                goto L_b7;
            }
        }
        v9 = (void *)local_f8;
        v10 = *(uint128_t *)(((char *)((void *)a3)) + 144);
        VCALL(v9, 17)(v9, local_c8);
        v11 = *(uint128_t *)&local_c8[48];
        local_d8 = v_sub16x8(v10, v11);
        v12 = v_shuffle32x4(v_fsub32x4(v10, v11), local_d8, 0, 1, 2, 7);
        v13 = *(uint128_t *)&local_c8[16];
        v14 = *(uint128_t *)&local_c8[32];
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v12);
        v17 = *(uint128_t *)local_c8;
        v18 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
        v19 = v_fadd32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v13, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v_shuffle32x4(v17, v14, 0, 4, 1, 5);
        v21 = (uint32_t)v16;
        v22 = rcpps(v19);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v17, v14, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v20, v18, 2, 6, 3, 7), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v18, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v22, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)));
        *(uint128_t *)(((char *)((void *)a1)) + 608) = v23;
    }
L_b7:
    v24 = (void *)a5;
    v25 = 0;
    v26 = 1;
    for (;;) {
        v28 = (v25 << 5) + (v25 << 8);
        v27 = a1->f0x308_64;
        v29 = a4 + v28;
        v30 = v27 + v28;
        v31 = (void *)(v30 + 336);
        if (v27 + 336 != a4) {
            v32 = (void *)(v30 + 340);
            *(uint32_u *)v32 = 0;
            v33 = *(uint32_u *)(v29 + 4);
            if (v33 != 0) {
                if (__builtin_expect(!!(*(uint32_u *)v31 < v33), 0)) {
                    *(uint32_u *)v31 = v33;
                }
                memcpy(((void *)(v30 + 344)), ((void *)(v29 + 8)), (uint64_t)v33 << 4);
                *(uint32_u *)v32 = v33;
            }
            v34 = (void *)(v30 + 396);
            *(uint32_u *)v34 = 0;
            v35 = *(uint32_u *)(v29 + 60);
            if (v35 != 0) {
                v36 = (void *)(v30 + 392);
                if (__builtin_expect(!!(*(uint32_u *)v36 < v35), 0)) {
                    *(uint32_u *)v36 = v35;
                }
                memcpy(((void *)(v30 + 400)), ((void *)(v29 + 64)), (uint64_t)v35 << 2);
                *(uint32_u *)v34 = v35;
            }
            v37 = (void *)(v30 + 420);
            *(uint32_u *)v37 = 0;
            v38 = *(uint32_u *)(v29 + 84);
            if (v38 != 0) {
                v39 = (void *)(v30 + 416);
                if (__builtin_expect(!!(*(uint32_u *)v39 < v38), 0)) {
                    *(uint32_u *)v39 = v38;
                }
                memcpy(((void *)(v30 + 432)), ((void *)(v29 + 96)), ((uint64_t)v38 << 4) + ((uint64_t)v38 << 5));
                *(uint32_u *)v37 = v38;
            }
        }
        *(uint8_t *)(v30 + 608) = *(uint8_t *)(v29 + 272);
        *(v256_u *)(v30 + 576) = *(v256_u *)(v29 + 240);
        if (__builtin_expect(!!(a1->f0x38f_8 == 1), 0)) {
            if ((*(uint8_t *)(((char *)((void *)a1)) + (v25 << 3) + 176) & 1) == 0) {
                v40 = a1->f0x188_64 + v25 * 432;
                if (!(*(float_u *)(v40 + 372) > 0.0f)) {
                    *(uint64_u *)(v40 + 336) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)((void *)(v40 + 336))) + 8) = 0x7f7fffff7f7fffff;
                    goto L_b19;
                }
            }
            v41 = (void *)local_f8;
            v42 = *(uint128_t *)(v29 + 112);
            VCALL(v41, 17)(v41, local_c8);
            v43 = *(uint128_t *)&local_c8[48];
            local_e8 = v_sub16x8(v42, v43);
            v44 = v_shuffle32x4(v_fsub32x4(v42, v43), local_e8, 0, 1, 2, 7);
            v45 = *(uint128_t *)&local_c8[16];
            v46 = *(uint128_t *)&local_c8[32];
            v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v48 = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v44);
            v49 = *(uint128_t *)local_c8;
            v50 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
            v51 = v_fadd32x4(v_shuffle32x4(v45, v_shuffle32x4(v46, v45, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v52 = v_shuffle32x4(v49, v46, 0, 4, 1, 5);
            v53 = (uint32_t)v48;
            v54 = rcpps(v51);
            *(uint128_t *)(a1->f0x188_64 + v25 * 432 + 336) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v49, v46, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v50, 2, 6, 3, 7), v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v52, v50, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v54, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v54, v_fneg32x4(v54)));
        }
    L_b19:
        v55 = v25 * 208;
        v56 = (struct s_1400dc5f0_32 *)a1->f0x308_64;
        v57 = ((char *)((void *)v56)) + v55;
        v58 = ((char *)(v57)) + 912;
        v59 = ((char *)(v24)) + v55;
        if ((uint64_t)v56 + 912 != (uint64_t)v24) {
            v60 = ((char *)(v57)) + 916;
            *(uint32_u *)v60 = 0;
            v61 = *(uint32_u *)(((char *)(v59)) + 4);
            if (v61 != 0) {
                if (*(uint32_u *)v58 < v61) {
                    *(uint32_u *)v58 = v61;
                }
                v62 = ((char *)(v59)) + 8;
                v63 = ((char *)(v57)) + 920;
                if (v61 != 2) {
                    memcpy(v63, v62, (uint64_t)v61 << 4);
                } else {
                    *(v256_u *)v63 = *(v256_u *)v62;
                }
                *(uint32_u *)v60 = v61;
            }
            v64 = ((char *)(v57)) + 956;
            *(uint32_u *)v64 = 0;
            v65 = *(uint32_u *)(((char *)(v59)) + 44);
            if (v65 != 0) {
                v66 = ((char *)(v57)) + 952;
                if (*(uint32_u *)v66 < v65) {
                    *(uint32_u *)v66 = v65;
                }
                v67 = ((char *)(v59)) + 48;
                v68 = ((char *)(v57)) + 960;
                if (v65 != 2) {
                    memcpy(v68, v67, (uint64_t)v65 << 2);
                } else {
                    *(uint64_u *)v68 = *(uint64_u *)v67;
                }
                *(uint32_u *)v64 = v65;
            }
            v69 = ((char *)(v57)) + 980;
            *(uint32_u *)v69 = 0;
            v70 = *(uint32_u *)(((char *)(v59)) + 68);
            if (v70 != 0) {
                v71 = ((char *)(v57)) + 976;
                if (__builtin_expect(!!(*(uint32_u *)v71 < v70), 0)) {
                    *(uint32_u *)v71 = v70;
                }
                memcpy(((char *)(v57)) + 992, ((char *)(v59)) + 80, ((uint64_t)v70 << 4) + ((uint64_t)v70 << 5));
                *(uint32_u *)v69 = v70;
            }
        }
        *(v256_u *)(((char *)(v57)) + 1088) = *(v256_u *)(((char *)(v59)) + 176);
        if ((v26 & 1) == 0) {
            return;
        }
        v25 = 1;
        v26 = 0;
    }
}

void sub_1400dcca0(struct s_1400dcca0_0 *a1, void *a2)
{
    void *v1;
    float v2;
    uint8_t local_70[16];
    uint8_t local_58[32];

    VCALL(a2, 12)(a2, local_70, 0xaa328800);
    v1 = *(ptr_u *)local_70;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        VCALL(a2, 17)(a2, local_58);
        v2 = f32_fma(0.0368f, *(float_u *)&local_58[28], 0.0368f);
    } else {
        sub_141342d00(v1, *(uint64_u *)&local_70[8], local_58);
        v2 = *(float_u *)local_58;
    }
    a1->f0x364_32 = as_u32(v2);
    return;
}

void sub_1400dcd20(struct class_146401e50 *a1, struct s_1400dcd20_1 *a2)
{
    struct s_1400dcd20_32 *v1;
    uint32_t v2, v22;
    struct s_1400dcd20_33 *v3, *v38, *v40;
    uint64_t v4, v5, v6, v23, v34, v35, v37, v41;
    struct s_1400dcd20_34 *v7;
    float v8, v9, v11;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v30, v31, v32;
    v256_t v24, v25, v26, v27, v28, v29;
    void *v33, *v39;
    uint16_t v36;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_1400dcd20_32 *)a1->f0x2e0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x20_32;
    if (__builtin_expect(!!(v2 > 3 || v2 == 1), 0)) {
        return;
    }
    sub_144e71130(v1->f0x18_32);
    v1->f0x1e_16 = 0;
    v1->f0x20_32 = 0;
    v3 = (struct s_1400dcd20_33 *)v1->f0x0_64;
    if (v3 != NULL) {
        memset(v3, 0, (uint32_t)v1->f0x1c_16 << 6);
        if (v1->f0x1c_16 != 0) {
            v4 = 0;
            v5 = 42;
            do {
                v4 = v4 + 1;
                v6 = v1->f0x0_64 + v5;
                *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                *(uint8_t *)v6 = 0;
                *(uint16_u *)(v6 - 2) = 0xffff;
                v5 = v5 + 64;
            } while (v4 < v1->f0x1c_16);
        }
    }
    v7 = (struct s_1400dcd20_34 *)a2->f0x30_64;
    v8 = as_f32((uint32_t)sub_1400e2fa0(((struct s_1400776a0_33 *)(v7->f0xd0_64)), v7->f0x5f0_32, 0));
    v9 = v8 + *(float_u *)&g_14abbd834;
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 416);
    v11 = v8 + *(float_u *)&g_14abbd838;
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_e08 = v10;
    v13 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v10), local_e08, 0, 1, 2, 7);
    local_e18 = v10;
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
    v15 = v_fround_rtz32x4(v_fmul32x4(v14, v13));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v10), local_e18, 0, 1, 2, 7);
    *(uint32_u *)&local_438[368] = 0;
    v18 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    v19 = v_fround_rtz32x4(v_fmul32x4(v17, v14));
    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    v21 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v17), 0, 1, 2, 7);
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v22 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v22 != 0) {
            v23 = (uint64_t)v22 << 2;
            if (v22 >= 257) {
                *(uint32_u *)&local_8d8[32] = v22;
            }
            memcpy(local_8b0, local_dc0, v23);
            *(uint32_u *)&local_8d8[36] = v22;
        }
        v24 = *(v256_u *)&local_dc0[1056];
        v25 = *(v256_u *)&local_dc0[1088];
        v26 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v25;
        *(v256_u *)&local_8b0[1056] = v24;
        v27 = *(v256_u *)&local_dc0[1144];
        v28 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v26;
        *(v256_u *)local_438 = v27;
        *(v256_u *)&local_438[32] = v28;
        v29 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v29;
    }
    *(ptr_u *)local_8d8 = local_438;
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v32 = *(uint32_u *)&g_14abbd83c;
    v33 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_de8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v18);
    local_df8 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v21);
    sub_1453159b0(v33, local_de8, &local_df8);
    if ((a2->f0x14c_8 & 1) != 0) {
        *(uint8_t *)&local_8b0[1124] = 8;
        v34 = 4;
    } else {
        v34 = 132;
    }
    *(uint64_u *)&local_8b0[1096] = v34;
    sub_1400d02c0(((struct class_1462e6510 *)(a1->f0x2f8_64)), ((struct s_140095710_0 *)(local_8d8)), ((struct s_140047d40_32 *)(a2)));
    *(ptr_u *)&local_438[376] = v1;
    if (v1->f0x20_32 == 3) {
        sub_144e710b0(v1);
    }
    v35 = v1->f0x0_64;
    if (__builtin_expect(!!(v35 == 0), 0)) {
        sub_144ec6720();
        v36 = v1->f0x1c_16;
        v37 = (uint32_t)v36 << 6;
        v38 = (struct s_1400dcd20_33 *)sub_144f97130(v37);
        if (v36 != 0 && v38 != NULL) {
            v39 = ((char *)((void *)v38)) + v37;
            v40 = v38;
            do {
                *(v256_u *)(((char *)((void *)v40)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v40 = v256(0, 0, 0, 0);
                v40->f0x20_64 = 0xffffffff00000000;
                v40->f0x28_16 = 0xffff;
                v40 = ((struct s_1400d2070_32 *)(((char *)((void *)v40)) + 64));
            } while (v40 != v39);
        }
        v1->f0x0_64 = (uint64_t)v38;
        sub_144ec6670();
        v1->f0x24_8 = 1;
        v35 = v1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v35)), v1->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = v1;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v41 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v41 && v41 != 0), 0)) {
        sub_144d9c130(v41);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

__regs_t sub_1400dd220(struct class_146401e50 *a1, void *a2, struct s_1400dd220_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint8_t v1;
    uint64_t v2, v5, v6, v7, v10, v25, v79, v98;
    uint32_t v3, v9, v13, v28, v37, v58;
    void *v4, *v23, *v29, *v32, *v56, *v59, *v62, *v78, *v81, *v97;
    struct s_1400dd220_32 *v8;
    uint128_t v11, v12, v21, v22, v31, v33, v34, v35, v36, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v80,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96;
    v256_t v14, v15, v16, v17, v18, v19, v38, v39, v40, v41, v42, v43;
    struct s_1400d0240_2 *v20;
    struct s_1400dd220_35 *v24;
    uint16_t v26, v57;
    struct s_1400dd220_37 *v27, *v30, *v60;
    struct s_1400d0240_2 *v44;
    uint64_t local_ea0;
    uint64_t local_e98;
    uint64_t local_e90;
    uint8_t local_e88[112];
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1133];
    uint8_t local_958[400];
    uint8_t local_7c8[572];
    uint8_t local_588[40];
    uint8_t local_560[1256];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a8;
    v2 = (r13 & 0xffffffffffffff00) | v1;
    v3 = a7;
    v4 = ((char *)((void *)a1)) + 672;
    local_e90 = (uint64_t)a2;
    v5 = 0;
    v6 = (uint64_t)a4;
    for (;;) {
        v7 = (uint32_t)v5;
        v8 = (struct s_1400dd220_32 *)sub_144f653e0(v4, v3, (uint32_t)v5);
        if (v8 == NULL) goto continue_b6;
        v9 = v8->f0x20_32;
        if (v9 > 3 || v9 == 1) goto continue_b6;
        v10 = *(int32_u *)(g_14675793c + (v7 << 2)) + (uint64_t)g_14675793c;
        switch (v7) {
        case 0:
            v11 = *(uint128_t *)a3;
            v12 = *(uint128_t *)(((char *)((void *)a3)) + 96);
            a3->f0x1a4_8 = a3->f0x1a4_8 & 0xf7;
            local_ea0 = (uint64_t)v8;
            *(uint32_u *)&local_958[368] = 0;
            *(uint128_u *)&local_958[376] = 0;
            *(ptr_u *)&local_958[392] = local_7c8;
            *(uint32_u *)&local_958[384] = 6;
            *(uint64_u *)&local_7c8[48] = 128;
            *(uint32_u *)&local_7c8[568] = 0;
            sub_1451ae520(((struct s_14010a590_0 *)(local_588)));
            if (*(uint8_t *)(*(uint64_u *)local_588 + 30) != 3) {
                memcpy(local_df8, local_588, 1264);
            } else {
                v13 = *(uint32_u *)&local_588[36];
                *(v256_u *)local_df8 = *(v256_u *)local_588;
                *(uint64_u *)&local_df8[32] = 256;
                if (v13 != 0) {
                    if (v13 >= 257) {
                        *(uint32_u *)&local_df8[32] = v13;
                    }
                    local_e98 = v13;
                    memcpy(local_dd0, local_560, (uint64_t)v13 << 2);
                    *(uint32_u *)&local_df8[36] = local_e98;
                }
                v14 = *(v256_u *)&local_560[1024];
                v15 = *(v256_u *)&local_560[1101];
                v16 = *(v256_u *)&local_560[1088];
                *(v256_u *)&local_dd0[1056] = *(v256_u *)&local_560[1056];
                v17 = *(v256_u *)&local_560[1192];
                *(v256_u *)&local_dd0[1101] = v15;
                *(v256_u *)&local_dd0[1088] = v16;
                *(v256_u *)&local_dd0[1024] = v14;
                v18 = *(v256_u *)&local_560[1176];
                *(v256_u *)&local_958[48] = v17;
                v19 = *(v256_u *)&local_560[1144];
                *(v256_u *)&local_958[32] = v18;
                *(v256_u *)local_958 = v19;
            }
            v20 = (struct s_1400d0240_2 *)local_e90;
            *(ptr_u *)local_df8 = local_958;
            sub_1400d0240(a1, ((struct s_1400d0240_1 *)(local_df8)), v20);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v23 = (void *)sub_144febb80(local_df8);
            local_e18 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v11);
            local_e08 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v12);
            sub_1451ae4b0(v23, &local_e08, &local_e18);
            v24 = (struct s_1400dd220_35 *)local_ea0;
            *(ptr_u *)&local_958[376] = v24;
            if (v24->f0x20_32 == 3) {
                sub_144e710b0(v24);
                v24 = (struct s_1400dd220_35 *)local_ea0;
            }
            v25 = v24->f0x0_64;
            if (v25 != 0) goto L_b33;
            sub_144ec6720();
            v26 = *(uint16_u *)(local_ea0 + 28);
            local_e98 = v26;
            v27 = (struct s_1400dd220_37 *)sub_144f97130((uint32_t)v26 << 6);
            v28 = local_e98;
            if (v28 != 0 && v27 != NULL) {
                v29 = ((char *)((void *)v27)) + (v28 << 6);
                v30 = v27;
                do {
                    *(v256_u *)(((char *)((void *)v30)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v30 = v256(0, 0, 0, 0);
                    v30->f0x20_64 = 0xffffffff00000000;
                    v30->f0x28_16 = 0xffff;
                    v30 = ((struct s_1400dd220_37 *)(((char *)((void *)v30)) + 64));
                } while (v30 != v29);
            }
            break;
        case 1:
            v31 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            local_ea0 = (uint64_t)v8;
            v32 = (void *)a5;
            v33 = v_fadd32x4(v31, *(uint128_u *)a4);
            *(uint128_t *)&local_e88[32] = v31;
            v34 = v_shuffle32x4(v33, *(uint128_u *)&local_e88[32], 0, 1, 2, 7);
            v35 = v_fadd32x4(v31, *(uint128_u *)v32);
            *(uint128_t *)&local_e88[16] = v31;
            v36 = v_shuffle32x4(v35, *(uint128_u *)&local_e88[16], 0, 1, 2, 7);
            *(uint32_u *)&local_958[368] = 0;
            *(uint128_u *)&local_958[376] = 0;
            *(ptr_u *)&local_958[392] = local_7c8;
            *(uint32_u *)&local_958[384] = 6;
            *(uint64_u *)&local_7c8[48] = 128;
            *(uint32_u *)&local_7c8[568] = 0;
            sub_144f63ee0(((struct s_14010a590_0 *)(local_588)));
            if (*(uint8_t *)(*(uint64_u *)local_588 + 30) != 3) {
                memcpy(local_df8, local_588, 1296);
            } else {
                v37 = *(uint32_u *)&local_588[36];
                *(v256_u *)local_df8 = *(v256_u *)local_588;
                *(uint64_u *)&local_df8[32] = 256;
                if (v37 != 0) {
                    if (v37 >= 257) {
                        *(uint32_u *)&local_df8[32] = v37;
                    }
                    local_e98 = v37;
                    memcpy(local_dd0, local_560, (uint64_t)v37 << 2);
                    *(uint32_u *)&local_df8[36] = local_e98;
                }
                v38 = *(v256_u *)&local_560[1056];
                v39 = *(v256_u *)&local_560[1088];
                v40 = *(v256_u *)&local_560[1024];
                *(v256_u *)&local_dd0[1101] = *(v256_u *)&local_560[1101];
                *(v256_u *)&local_dd0[1088] = v39;
                *(v256_u *)&local_dd0[1056] = v38;
                v41 = *(v256_u *)&local_560[1224];
                v42 = *(v256_u *)&local_560[1208];
                *(v256_u *)&local_dd0[1024] = v40;
                *(v256_u *)&local_958[80] = v41;
                *(v256_u *)&local_958[64] = v42;
                v43 = *(v256_u *)&local_560[1144];
                *(v256_u *)&local_958[32] = *(v256_u *)&local_560[1176];
                *(v256_u *)local_958 = v43;
            }
            v44 = (struct s_1400d0240_2 *)local_e90;
            *(ptr_u *)local_df8 = local_958;
            v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v46 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45);
            v47 = v_fround_rtz32x4(v_fmul32x4(v46, v34));
            v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
            v49 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v34), 0, 1, 2, 7);
            v50 = v_fround_rtz32x4(v_fmul32x4(v36, v46));
            v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
            v52 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v36), 0, 1, 2, 7);
            sub_1400d0240(a1, ((struct s_1400d0240_1 *)(local_df8)), v44);
            v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v55 = *(uint32_u *)a6;
            v56 = (void *)sub_144febb80(local_df8);
            *(uint128_t *)local_588 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v54, v54, 1, 3), v49);
            *(uint128_t *)local_e88 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
            *(uint128_t *)&local_588[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v52);
            sub_1453159b0(v56, local_588, local_e88);
            v24 = (struct s_1400dd220_35 *)local_ea0;
            *(ptr_u *)&local_958[376] = v24;
            if (v24->f0x20_32 == 3) {
                sub_144e710b0(v24);
                v24 = (struct s_1400dd220_35 *)local_ea0;
            }
            v25 = v24->f0x0_64;
            if (v25 != 0) goto L_b33;
            sub_144ec6720();
            v57 = *(uint16_u *)(local_ea0 + 28);
            local_e98 = v57;
            v27 = (struct s_1400dd220_37 *)sub_144f97130((uint32_t)v57 << 6);
            v58 = local_e98;
            if (v58 != 0 && v27 != NULL) {
                v59 = ((char *)((void *)v27)) + (v58 << 6);
                v60 = v27;
                do {
                    *(v256_u *)(((char *)((void *)v60)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v60 = v256(0, 0, 0, 0);
                    v60->f0x20_64 = 0xffffffff00000000;
                    v60->f0x28_16 = 0xffff;
                    v60 = ((struct s_1400dd220_37 *)(((char *)((void *)v60)) + 64));
                } while (v60 != v59);
            }
            break;
        case 2:
            if (v1 == 0) goto continue_b6;
            v61 = *(uint128_t *)(((char *)((void *)a3)) + 128);
            v62 = (void *)a5;
            v63 = v_fadd32x4(v61, *(uint128_u *)a4);
            v64 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(uint128_t *)&local_e88[64] = v61;
            v65 = v_shuffle32x4(v63, *(uint128_u *)&local_e88[64], 0, 1, 2, 7);
            v66 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v64, v64);
            v67 = v_fround_rtz32x4(v_fmul32x4(v66, v65));
            v68 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
            v69 = v_shuffle32x4(v_shuffle32x4(v65, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v65), 0, 1, 2, 7);
            v70 = v_fadd32x4(v61, *(uint128_u *)v62);
            *(uint128_t *)&local_e88[48] = v61;
            v71 = v_shuffle32x4(v70, *(uint128_u *)&local_e88[48], 0, 1, 2, 7);
            *(uint32_u *)&local_958[368] = 0;
            local_ea0 = (uint64_t)v8;
            v72 = v_fround_rtz32x4(v_fmul32x4(v71, v66));
            v73 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
            v74 = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), v71), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v71), 0, 1, 2, 7);
            *(uint128_u *)&local_958[376] = 0;
            *(ptr_u *)&local_958[392] = local_7c8;
            *(uint32_u *)&local_958[384] = 6;
            *(uint64_u *)&local_7c8[48] = 128;
            *(uint32_u *)&local_7c8[568] = 0;
            sub_1415c8a40(((struct s_14129fec0_0 *)(local_df8)));
            sub_1400d0240(a1, ((struct s_1400d0240_1 *)(local_df8)), ((struct s_1400c8b50_1 *)(local_e90)));
            v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v77 = *(uint32_u *)a6;
            v78 = (void *)sub_144febb80(local_df8);
            *(uint128_t *)local_588 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v76, v76, 1, 3), v69);
            *(uint128_t *)local_e88 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
            *(uint128_t *)&local_588[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v75, v75, 1, 3), v74);
            sub_1453159b0(v78, local_588, local_e88);
            sub_144f65410(((struct s_140095710_0 *)(local_df8)), ((struct s_1400cb5a0_34 *)(local_ea0)));
            sub_144f64560(((struct s_140095710_0 *)(local_df8)), 0);
            *(uint64_u *)&local_7c8[48] = 128;
            *(uint32_u *)&local_958[388] = 0;
            v79 = *(uint64_u *)&local_958[392];
            goto L_b34;
        case 3:
            if (v1 == 0) {
                return __regs(  (uint64_t)v8,   xmm0);
            }
            v80 = *(uint128_t *)(((char *)((void *)a3)) + 144);
            v81 = (void *)a5;
            v82 = v_fadd32x4(v80, *(uint128_u *)a4);
            v83 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(uint128_t *)&local_e88[96] = v80;
            v84 = v_shuffle32x4(v82, *(uint128_u *)&local_e88[96], 0, 1, 2, 7);
            v85 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v83, v83);
            v86 = v_fround_rtz32x4(v_fmul32x4(v85, v84));
            v87 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
            v88 = v_shuffle32x4(v_shuffle32x4(v84, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v84), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v84), 0, 1, 2, 7);
            v89 = v_fadd32x4(v80, *(uint128_u *)v81);
            *(uint128_t *)&local_e88[80] = v80;
            v90 = v_shuffle32x4(v89, *(uint128_u *)&local_e88[80], 0, 1, 2, 7);
            *(uint32_u *)&local_958[368] = 0;
            v91 = v_fround_rtz32x4(v_fmul32x4(v90, v85));
            v92 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v91));
            v93 = v_shuffle32x4(v_shuffle32x4(v90, v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), v90), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v90), 0, 1, 2, 7);
            *(uint128_u *)&local_958[376] = 0;
            *(ptr_u *)&local_958[392] = local_7c8;
            *(uint32_u *)&local_958[384] = 6;
            *(uint64_u *)&local_7c8[48] = 128;
            *(uint32_u *)&local_7c8[568] = 0;
            sub_1415c8a40(((struct s_14129fec0_0 *)(local_df8)));
            sub_1400d0240(a1, ((struct s_1400d0240_1 *)(local_df8)), ((struct s_1400c8b50_1 *)(local_e90)));
            v94 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v96 = *(uint32_u *)a6;
            v97 = (void *)sub_144febb80(local_df8);
            *(uint128_t *)local_588 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v95, v95, 1, 3), v88);
            *(uint128_t *)local_e88 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
            *(uint128_t *)&local_588[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v94, v94, 1, 3), v93);
            sub_1453159b0(v97, local_588, local_e88);
            sub_144f65410(((struct s_140095710_0 *)(local_df8)), v8);
            sub_144f64560(((struct s_140095710_0 *)(local_df8)), 0);
            *(uint64_u *)&local_7c8[48] = 128;
            *(uint32_u *)&local_958[388] = 0;
            v98 = *(uint64_u *)&local_958[392];
            if (__builtin_expect(!!((uint64_t)local_7c8 != v98 && v98 != 0), 1)) {
                sub_144d9c130(v98);
            }
            *(uint32_u *)&local_958[384] = 6;
            *(uint64_u *)&local_958[392] = 0;
            ((void (*)(FD_ANYARGS))sub_144f67c80)(local_df8,   &xmm0,   &v8);
            return __regs(  (uint64_t)v8,   xmm0);
        default:
            __indirect_jump(__undef64(),   v8,   v10,   v3,   a4,   v3,   g_14675793c,   a1,   v6,   r10,   r11,   v5,   v2,   a3,   v4);
        }
        *(ptr_u *)local_ea0 = v27;
        sub_144ec6670();
        v24 = (struct s_1400dd220_35 *)local_ea0;
        v24->f0x24_8 = 1;
        v25 = v24->f0x0_64;
    L_b33:
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_df8)), ((void *)(v25)), v24->f0x1c_16, 0);
        *(uint64_u *)(*(uint64_u *)local_df8 + 16) = local_ea0;
        sub_144f64560(((struct s_140095710_0 *)(local_df8)), 0);
        *(uint64_u *)&local_7c8[48] = 128;
        *(uint32_u *)&local_958[388] = 0;
        v79 = *(uint64_u *)&local_958[392];
    L_b34:
        if (__builtin_expect(!!((uint64_t)local_7c8 != v79 && v79 != 0), 1)) {
            sub_144d9c130(v79);
        }
        *(uint32_u *)&local_958[384] = 6;
        *(uint64_u *)&local_958[392] = 0;
        ((void (*)(FD_ANYARGS))sub_144f67c80)(local_df8,   &v8,   &xmm0);
        v6 = __clobbered_r9;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    continue_b6:
        if ((uint32_t)v5 == 3) break;
        v5 = (uint32_t)v5 + 1;
    }
    return __regs(  (uint64_t)v8,   xmm0);
}

__regs_t sub_1400dddc0(struct class_146401e50 *a1, struct s_1400dddc0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint8_t a13)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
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
    uint32_t v1;
    uint64_t v2, v10, v15, v16, v17, v18, v20, v35, v38, v42, v71, v93, v135, v152, v154;
    v256_t v3, v4, v5, v6, v7, v8;
    float v9;
    void *v11, *v12, *v24, *v33, *v40, *v43, *v49, *v54, *v69, *v78, *v95, *v109, *v119, *v137, *v151;
    uint128_t v13, v14, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v44, v45, v46, v47, v48,
        v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66, v67, v68, v73, v74,
        v75, v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v114, v115, v116, v117, v118,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v136, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v153;
    struct s_1400dddc0_33 *v19;
    struct s_144f65500_0 *v34;
    int64_t v36;
    uint16_t v37;
    struct s_1400dddc0_35 *v39, *v41;
    struct s_1400d0610_0 *v63;
    struct class_146401e50 *v70;
    struct s_1400dddc0_36 *v72;
    struct class_146401e50 *v110;
    uint8_t v111;
    struct s_1400dddc0_38 *v112;
    struct s_1400dddc0_39 *v113;
    struct s_1400d0610_0 *v120;
    uint64_t local_f60;
    uint8_t local_f58[32];
    uint8_t local_f38[24];
    uint32_t local_f20;
    uint32_t local_f1c;
    uint128_t local_f18;
    uint8_t local_f08[112];
    uint8_t local_e98[80];
    uint8_t local_e48[40];
    uint8_t local_e20[1224];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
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
    local_f60 = a4;
    *(uint64_u *)&local_f58[24] = a3;
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_e48)));
    if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
        memcpy(local_958, local_e48, 1264);
    } else {
        v1 = *(uint32_u *)&local_e48[36];
        *(v256_u *)local_958 = *(v256_u *)local_e48;
        *(uint64_u *)&local_958[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_958[32] = v1;
            }
            memcpy(local_930, local_e20, v2);
            *(uint32_u *)&local_958[36] = v1;
        }
        v3 = *(v256_u *)&local_e20[1024];
        v4 = *(v256_u *)&local_e20[1101];
        v5 = *(v256_u *)&local_e20[1088];
        *(v256_u *)&local_930[1056] = *(v256_u *)&local_e20[1056];
        v6 = *(v256_u *)&local_e20[1144];
        *(v256_u *)&local_930[1101] = v4;
        *(v256_u *)&local_930[1088] = v5;
        *(v256_u *)&local_930[1024] = v3;
        v7 = *(v256_u *)&local_e20[1176];
        *(v256_u *)local_4b8 = v6;
        v8 = *(v256_u *)&local_e20[1192];
        *(v256_u *)&local_4b8[32] = v7;
        *(v256_u *)&local_4b8[48] = v8;
    }
    v9 = as_f32(a11);
    v10 = a12;
    v11 = (void *)a10;
    *(ptr_u *)local_958 = local_4b8;
    sub_1400d0240(a1, ((struct s_1400d0240_1 *)(local_958)), ((struct s_1400c8b50_1 *)(a2)));
    *(ptr_u *)&local_f58[16] = a1;
    v12 = ((char *)((void *)a1)) + 672;
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    v15 = 0;
    v16 = v10;
    for (;;) {
        v17 = (uint32_t)v10;
        v18 = (uint32_t)v15;
        v19 = (struct s_1400dddc0_33 *)sub_144f653e0(v12, (uint32_t)v10, (uint32_t)v15);
        v20 = *(int32_u *)(g_14675792c + (v18 << 2)) + (uint64_t)g_14675792c;
        switch (v18) {
        case 0:
            v21 = *(uint128_t *)a6;
            v22 = *(uint128_t *)a7;
            *(uint128_t *)&local_f08[32] = v_sub16x8(v21, v22);
            v23 = v_shuffle32x4(v_fsub32x4(v21, v22), *(uint128_u *)&local_f08[32], 0, 1, 2, 7);
            v24 = (void *)local_f60;
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = *(uint128_t *)v24;
            *(uint128_t *)&local_f08[16] = v26;
            v27 = v_shuffle32x4(v_fadd32x4((uint128_t)(uint64_t)v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v23), v26), *(uint128_u *)&local_f08[16], 0, 1, 2, 7);
            v28 = v_fround_rtz32x4(v_fmul32x4(v14, v27));
            v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
            v30 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v27), 0, 1, 2, 7);
            *(uint128_t *)(((char *)(v24)) + 96) = v30;
            v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v33 = (void *)sub_144febb80(local_958);
            local_f18 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v26);
            *(uint128_t *)local_f08 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v30);
            sub_1451ae4b0(v33, local_f08, &local_f18);
            *(ptr_u *)&local_4b8[376] = v19;
            if (__builtin_expect(!!(v19 == NULL), 1)) {
                v34 = ((struct class_146208640 *)(*(ptr_u *)local_958));
                v35 = 0;
                v36 = 0;
            } else {
                if (v19->f0x20_32 == 3) {
                    sub_144e710b0(v19);
                }
                v35 = v19->f0x0_64;
                if (v35 == 0) {
                    sub_144ec6720();
                    v37 = v19->f0x1c_16;
                    v38 = (uint32_t)v37 << 6;
                    v39 = (struct s_1400dddc0_35 *)sub_144f97130(v38);
                    if (__builtin_expect(!!(v37 != 0 && v39 != NULL), 1)) {
                        v40 = ((char *)((void *)v39)) + v38;
                        v41 = v39;
                        do {
                            *(v256_u *)(((char *)((void *)v41)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v41 = v256(0, 0, 0, 0);
                            v41->f0x20_64 = 0xffffffff00000000;
                            v41->f0x28_16 = 0xffff;
                            v41 = ((struct s_1400d2070_32 *)(((char *)((void *)v41)) + 64));
                        } while (v41 != v40);
                    }
                    v19->f0x0_64 = (uint64_t)v39;
                    sub_144ec6670();
                    v19->f0x24_8 = 1;
                    v35 = v19->f0x0_64;
                    v16 = v17;
                    v10 = v17;
                }
                v34 = ((struct class_146208640 *)(*(ptr_u *)local_958));
                v36 = v19->f0x1c_16;
            }
            sub_144f65500(v34, ((void *)(v35)), v36, 0);
            *(ptr_u *)(*(uint64_u *)local_958 + 16) = v19;
            v42 = (uint64_t)local_958;
            break;
        case 1:
            *(uint128_t *)local_e98 = *(uint128_t *)(((char *)((void *)a2)) + 176);
            v43 = (void *)local_f60;
            sub_1400deab0(local_f58, v43, local_e98);
            v44 = *(uint128_t *)local_f58;
            v45 = *(uint128_t *)(((char *)(v43)) + 112);
            *(uint128_t *)&local_f08[96] = v_sub16x8(v45, v44);
            v46 = v_shuffle32x4(v_fsub32x4(v45, v44), *(uint128_u *)&local_f08[96], 0, 1, 2, 7);
            v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v48 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v47, v47, 1, 3), v46);
            if (__builtin_expect(!!(v9 >= as_f32((uint32_t)v48 & 0x7fffffff)), 0)) {
                v48 = v_shuffle32x4(v48, 0, 4, 1, 2, 3);
            }
            if (v9 >= as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3) & 0x7fffffff)) {
                v48 = v_shuffle32x4(v48, 0, 0, 5, 2, 3);
            }
            *(uint128_t *)&local_f08[80] = v45;
            v49 = (void *)a8;
            v50 = v_shuffle32x4(v_fsub32x4(v45, v48), *(uint128_u *)&local_f08[80], 0, 1, 2, 7);
            v51 = v_fround_rtz32x4(v_fmul32x4(v14, v50));
            v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
            v53 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v50), 0, 1, 2, 7);
            *(uint128_t *)(local_f60 + 112) = v53;
            v54 = (void *)a9;
            v55 = v_fadd32x4(v53, *(uint128_u *)v49);
            *(uint128_t *)&local_f08[64] = v53;
            v56 = v_shuffle32x4(v55, *(uint128_u *)&local_f08[64], 0, 1, 2, 7);
            v57 = v_fround_rtz32x4(v_fmul32x4(v56, v14));
            v58 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
            v59 = v_fadd32x4(v53, *(uint128_u *)v54);
            *(uint128_t *)&local_f08[48] = v53;
            v60 = v_shuffle32x4(v59, *(uint128_u *)&local_f08[48], 0, 1, 2, 7);
            v61 = *(uint32_u *)v11;
            v62 = v_shuffle32x4(v_shuffle32x4(v56, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v56), 0, 1, 2, 7);
            v63 = (struct s_1400d0610_0 *)a5;
            v64 = v_fround_rtz32x4(v_fmul32x4(v60, v14));
            v65 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
            v66 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v60), 0, 1, 2, 7);
            v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v69 = (void *)sub_144febb80(v63);
            *(uint128_t *)local_e48 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v68, v68, 1, 3), v62);
            *(uint128_t *)local_f38 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
            *(uint128_t *)&local_e48[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v67, v67, 1, 3), v66);
            sub_1453159b0(v69, local_e48, local_f38);
            sub_144f65410(v63, v19);
            sub_144f64560(v63, a13);
            v10 = v17;
            v16 = v17;
            goto continue_b24;
        case 2:
            if (__builtin_expect(!!((a2->f0x141_8 & 4) == 0), 0)) {
                if ((uint8_t)sub_1400ca280(a2) == 0) goto continue_b24;
            }
            v70 = ((struct class_146401e50 *)(*(ptr_u *)&local_f58[16]));
            *(uint128_t *)local_f58 = 0;
            v71 = ((uint64_t)(sub_144fa1050(*(uint32_u *)(v70->f0x2f8_64 + 156))));
            v72 = ((struct s_1400dddc0_36 *)(*(ptr_u *)&local_f58[24]));
            *(uint64_u *)&local_f38[16] = v71;
            sub_1401a1510(((void *)(v72->f0x8_64)), v72->f0x10_32, ((uint64_t)(&local_f1c)));
            if ((uint8_t)sub_1400e3ef0(*(uint64_u *)(*(uint64_u *)&local_f38[16] + 8), local_f1c, local_f58) == 0) {
                v16 = (uint64_t)&local_f1c;
                goto continue_b24;
            }
            v73 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v74 = a2->f0x8c_32;
            v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
            v76 = *(uint128_t *)(((char *)((void *)a2)) + 160);
            v77 = *(uint128_t *)(((char *)((void *)a2)) + 144);
            v78 = (void *)a8;
            v79 = v_fadd32x4(v73, v73);
            v80 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
            v81 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
            v82 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
            v83 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
            v84 = v_fmuladd32x4(v81, v79, v_fmul32x4(v82, v75));
            v85 = v_fmuladd32x4(v_fneg32x4(v75), v83, v_fmul32x4(v80, v79));
            v86 = v_fmuladd32x4(v_fneg32x4(v83), v81, v_fneg32x4(v_fmuladd32x4(v80, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v88 = *(uint32_u *)local_f58;
            v89 = *(uint32_u *)&local_f58[4];
            v90 = *(uint32_u *)&local_f58[8];
            v91 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v86, v_shuffle32x4(v84, v85, 0, 5, 2, 3), 4, 5, 2, 3), v76), v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v84, v_shuffle32x4(v85, v86, 0, 5, 2, 3), 4, 5, 2, 3), v76), v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v85, v_shuffle32x4(v86, v84, 0, 5, 2, 3), 4, 5, 2, 3), v76), v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v87, v87, 1, 3), v77))));
            v92 = v_fround_rtz32x4(v_fmul32x4(v91, v14));
            v93 = v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
            v94 = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), v91), 4, 5, 2, 3), ((uint128_t)v93 << 64) | v93, 0, 1, 2, 4);
            *(uint128_t *)(local_f60 + 128) = v94;
            v95 = (void *)a9;
            v96 = v_fadd32x4(v94, *(uint128_u *)v78);
            *(uint128_t *)&local_e98[32] = v94;
            v97 = v_shuffle32x4(v96, *(uint128_u *)&local_e98[32], 0, 1, 2, 7);
            v98 = v_fround_rtz32x4(v_fmul32x4(v97, v14));
            v99 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
            v100 = v_fadd32x4(v94, *(uint128_u *)v95);
            *(uint128_t *)&local_e98[16] = v94;
            v101 = v_shuffle32x4(v100, *(uint128_u *)&local_e98[16], 0, 1, 2, 7);
            v102 = *(uint32_u *)v11;
            v103 = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v97), 0, 1, 2, 7);
            v42 = a5;
            v104 = v_fround_rtz32x4(v_fmul32x4(v101, v14));
            v105 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
            v106 = v_shuffle32x4(v_shuffle32x4(v101, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v101), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v101), 0, 1, 2, 7);
            v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v109 = (void *)sub_144febb80(((void *)(v42)));
            *(uint128_t *)local_e48 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v108, v108, 1, 3), v103);
            *(uint128_t *)&local_e48[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v107, v107, 1, 3), v106);
            v9 = as_f32(a11);
            *(uint128_t *)local_f38 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
            sub_1453159b0(v109, local_e48, local_f38);
            sub_144f65410(((struct s_140095710_0 *)(v42)), v19);
            v16 = (uint64_t)&local_f1c;
            v11 = (void *)a10;
            break;
        case 3:
            if ((a2->f0x141_8 & 4) == 0) {
                if ((uint8_t)sub_1400ca280(a2) == 0) goto break_b28;
            }
            v110 = ((struct class_146401e50 *)(*(ptr_u *)&local_f58[16]));
            v111 = a13;
            *(uint128_t *)local_f58 = 0;
            v112 = (struct s_1400dddc0_38 *)sub_144fa1050(*(uint32_u *)(v110->f0x2f8_64 + 156));
            v113 = ((struct s_1400dddc0_39 *)(*(ptr_u *)&local_f58[24]));
            sub_1401a1510(((void *)(v113->f0x18_64)), v113->f0x20_32, ((uint64_t)(&local_f20)));
            if ((uint8_t)sub_1400e3ef0(v112->f0x8_64, local_f20, local_f58) == 0) goto break_b28;
            v114 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v115 = a2->f0x8c_32;
            v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
            v117 = *(uint128_t *)(((char *)((void *)a2)) + 160);
            v118 = *(uint128_t *)(((char *)((void *)a2)) + 144);
            v119 = (void *)a8;
            v120 = (struct s_1400d0610_0 *)a5;
            v121 = v_fadd32x4(v114, v114);
            v122 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
            v123 = v_shuffle32x4(v114, v114, 2, 0, 5, 7);
            v124 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
            v125 = v_shuffle32x4(v121, v121, 2, 0, 5, 7);
            v126 = v_fmuladd32x4(v123, v121, v_fmul32x4(v124, v116));
            v127 = v_fmuladd32x4(v_fneg32x4(v116), v125, v_fmul32x4(v122, v121));
            v128 = v_fmuladd32x4(v_fneg32x4(v125), v123, v_fneg32x4(v_fmuladd32x4(v122, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v129 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v130 = *(uint32_u *)local_f58;
            v131 = *(uint32_u *)&local_f58[4];
            v132 = *(uint32_u *)&local_f58[8];
            v133 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v128, v_shuffle32x4(v126, v127, 0, 5, 2, 3), 4, 5, 2, 3), v117), v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v126, v_shuffle32x4(v127, v128, 0, 5, 2, 3), 4, 5, 2, 3), v117), v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v127, v_shuffle32x4(v128, v126, 0, 5, 2, 3), 4, 5, 2, 3), v117), v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v129, v129, 1, 3), v118))));
            v134 = v_fround_rtz32x4(v_fmul32x4(v14, v133));
            v135 = v_truncsats32to16x4(v_ftosi_rtz32x4(v134));
            v136 = v_shuffle32x4(v_shuffle32x4(v133, v_fmuladd32x4(v_fneg32x4(v134), u128(0x4200000042000000, 0x4200000042000000), v133), 4, 5, 2, 3), ((uint128_t)v135 << 64) | v135, 0, 1, 2, 4);
            *(uint128_t *)(local_f60 + 144) = v136;
            v137 = (void *)a9;
            v138 = v_fadd32x4(v136, *(uint128_u *)v119);
            *(uint128_t *)&local_e98[64] = v136;
            v139 = v_shuffle32x4(v138, *(uint128_u *)&local_e98[64], 0, 1, 2, 7);
            v140 = v_fround_rtz32x4(v_fmul32x4(v14, v139));
            v141 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v140));
            v142 = v_fadd32x4(v136, *(uint128_u *)v137);
            *(uint128_t *)&local_e98[48] = v136;
            v143 = v_shuffle32x4(v142, *(uint128_u *)&local_e98[48], 0, 1, 2, 7);
            v144 = v_shuffle32x4(v_shuffle32x4(v139, v_fmuladd32x4(v_fneg32x4(v140), u128(0x4200000042000000, 0x4200000042000000), v139), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v139), 0, 1, 2, 7);
            v145 = v_fround_rtz32x4(v_fmul32x4(v14, v143));
            v146 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v145));
            v147 = v_shuffle32x4(v_shuffle32x4(v143, v_fmuladd32x4(v_fneg32x4(v145), u128(0x4200000042000000, 0x4200000042000000), v143), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v143), 0, 1, 2, 7);
            v148 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v147, v147, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v149 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v144, v144, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v150 = *(uint32_u *)v11;
            v151 = (void *)sub_144febb80(v120);
            *(uint128_t *)local_e48 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v149, v149, 1, 3), v144);
            *(uint128_t *)local_f38 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
            *(uint128_t *)&local_e48[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v148, v148, 1, 3), v147);
            sub_1453159b0(v151, local_e48, local_f38);
            sub_144f65410(v120, v19);
            sub_144f64560(v120, v111);
            goto break_b28;
        default:
            __indirect_jump(__undef64(),   v20,   v17,   v12,   g_14675792c,   v16,   v15,   v10,   v19,   a2,   v11);
        }
        sub_144f64560(((struct s_140095710_0 *)(v42)), a13);
    continue_b24:
        if ((uint32_t)v15 == 3) break;
        v15 = (uint32_t)v15 + 1;
    }
break_b28:
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v152 = *(uint64_u *)&local_4b8[392];
    if (__builtin_expect(!!((uint64_t)local_328 != v152 && v152 != 0), 1)) {
        sub_144d9c130(v152);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    ((void (*)(FD_ANYARGS))sub_144f67c80)(local_958,   &v153,   &v154);
    return __regs(  v154,   v153);
}

void sub_1400deab0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fsub32x4(v1, v2), v_sub16x8(v1, v2), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = *(uint128_t *)(((char *)(a2)) + 48);
    v6 = v_shuffle32x4(v_fsub32x4(v5, v2), v_sub16x8(v5, v2), 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), 0x3f800000));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v3)), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
        v19 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v22 = *(uint128_t *)a1;
    v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v24 = v_shuffle32x4(v_fmuladd32x4(v19, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v22), v22, 0, 1, 2, 7);
    v25 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
    v26 = v_fround_rtz32x4(v_fmul32x4(v25, v24));
    v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
    v28 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v24), 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmuladd32x4(v13, 0, v28), v28, 0, 1, 2, 7);
    v30 = v_fround_rtz32x4(v_fmul32x4(v29, v25));
    v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v29), 0, 1, 2, 7);
    return;
}

int8_t sub_1400decc0(struct s_1400decc0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1400decf0(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144f62bf0(((void *)(a1->f0x10_64)));
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}

int8_t sub_1400decf0(struct s_1400decf0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1400df470(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144f62bf0(((void *)(a1->f0x10_64)));
        v1 = (int32_t)v2 < 2;
    }
    return v1;
}

void sub_1400ded20(struct class_146401e50 *a1, struct s_1400ded20_1 *a2, struct s_1400ded20_2 *a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v27, v41;
    struct s_1400ded20_32 *v2;
    void *v3, *v52, *v61;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v49, v50, v51;
    uint64_t v7, v42, v53, v56, v59, v63;
    float v23, v29, v30;
    uint8_t v28;
    v256_t v43, v44, v45, v46, v47, v48;
    struct s_1400ded20_33 *v54;
    struct s_144f65500_0 *v55;
    int64_t v57;
    uint16_t v58;
    struct s_1400ded20_36 *v60, *v62;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint8_t local_e08[1296];
    uint8_t local_8f8[1173];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = *(uint32_u *)&g_14abbd83c;
    v2 = (struct s_1400ded20_32 *)a3->f0x0_64;
    v3 = ((char *)((void *)a1)) + 416;
    v4 = a3->f0x8_32;
    v5 = -(int32_t)(1e-5f < a2->f0xf4_f32);
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v6 = 0;
    } else {
        v7 = VCALL(v2, 30)(v2, v4);
        VCALL(v2, 33)(v2, (uint32_t)v7, local_8f8);
        v6 = *(uint128_t *)&local_8f8[16];
    }
    VCALL(v2, 17)(v2, local_8f8);
    v8 = *(uint128_t *)&local_8f8[16];
    v9 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v8, *(uint128_u *)&local_8f8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6);
    VCALL(v2, 17)(v2, local_e08);
    v10 = *(uint128_t *)&local_e08[48];
    v11 = (uint32_t)v9;
    v12 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)&local_e08[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)&local_e08[16], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_e08, v10)));
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    v15 = v_shuffle32x4(v12, v10, 0, 1, 2, 7);
    v16 = v_fround_rtz32x4(v_fmul32x4(v14, v15));
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    v18 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10), 0, 1, 2, 7);
    v19 = *(uint128_t *)v3;
    local_e38 = v_sub16x8(v19, v18);
    v20 = v_shuffle32x4(v_fsub32x4(v19, v18), local_e38, 0, 1, 2, 7);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
    v23 = as_f32(~v5 & v1);
    if (v23 >= as_f32((uint32_t)v22 & 0x7fffffff)) {
        v22 = v_shuffle32x4(v22, 0, 4, 1, 2, 3);
    }
    if (__builtin_expect(!!(v23 >= as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3) & 0x7fffffff)), 0)) {
        v22 = v_shuffle32x4(v22, 0, 0, 5, 2, 3);
    }
    local_e48 = v19;
    v24 = v_shuffle32x4(v_fsub32x4(v19, v22), local_e48, 0, 1, 2, 7);
    v25 = v_fround_rtz32x4(v_fmul32x4(v24, v14));
    v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    *(uint128_t *)v3 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v24), 0, 1, 2, 7);
    if ((uint8_t)a4 != 0) {
        v27 = a2->f0xec_32;
        v28 = (a2->f0x120_8 & 0x20) >> 5;
        local_e28 = *(uint128_t *)(((char *)((void *)a2)) + 272);
        sub_1400d08e0(a3, v3, &local_e28, v28, v27);
    }
    v29 = a1->f0x278_f32 * a1->f0x284_f32;
    v30 = v29 + *(float_u *)&g_14abbd834;
    v31 = (uint128_t)as_u32(v29 + *(float_u *)&g_14abbd838);
    sub_1400df3f0(((struct s_1400cb5a0_34 *)(a1->f0x2e0_64)));
    v32 = *(uint128_t *)v3;
    local_e58 = v32;
    v33 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v32), local_e58, 0, 1, 2, 7);
    local_e68 = v32;
    v34 = v_fround_rtz32x4(v_fmul32x4(v33, v14));
    v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    v36 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v33), 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v32), local_e68, 0, 1, 2, 7);
    *(uint32_u *)&local_458[368] = 0;
    v38 = v_fround_rtz32x4(v_fmul32x4(v37, v14));
    v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
    v40 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v37), 0, 1, 2, 7);
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e08)));
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8f8, local_e08, 1296);
    } else {
        v41 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v41 != 0) {
            v42 = (uint64_t)v41 << 2;
            if (v41 >= 257) {
                *(uint32_u *)&local_8f8[32] = v41;
            }
            memcpy(&local_8f8[40], &local_e08[40], v42);
            *(uint32_u *)&local_8f8[36] = v41;
        }
        v43 = *(v256_u *)&local_e08[1096];
        v44 = *(v256_u *)&local_e08[1128];
        v45 = *(v256_u *)&local_e08[1064];
        *(v256_u *)&local_8f8[1141] = *(v256_u *)&local_e08[1141];
        *(v256_u *)&local_8f8[1128] = v44;
        *(v256_u *)&local_8f8[1096] = v43;
        v46 = *(v256_u *)&local_e08[1184];
        v47 = *(v256_u *)&local_e08[1216];
        *(v256_u *)&local_8f8[1064] = v45;
        *(v256_u *)local_458 = v46;
        *(v256_u *)&local_458[32] = v47;
        v48 = *(v256_u *)&local_e08[1264];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_e08[1248];
        *(v256_u *)&local_458[80] = v48;
    }
    *(ptr_u *)local_8f8 = local_458;
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v51 = *(uint32_u *)&g_14abbd83c;
    v52 = (void *)sub_144febb80(local_8f8);
    *(uint128_t *)local_e08 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v36);
    local_e18 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    *(uint128_t *)&local_e08[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v40);
    sub_1453159b0(v52, local_e08, &local_e18);
    if (__builtin_expect(!!((a2->f0x14c_8 & 1) != 0), 0)) {
        *(uint8_t *)&local_8f8[1164] = 8;
        v53 = 4;
    } else {
        v53 = 132;
    }
    *(uint64_u *)&local_8f8[1136] = v53;
    sub_1400d02c0(((struct class_1462e6510 *)(a1->f0x2f8_64)), ((struct s_140095710_0 *)(local_8f8)), ((struct s_140047d40_32 *)(a2)));
    v54 = (struct s_1400ded20_33 *)a1->f0x2e0_64;
    *(ptr_u *)&local_458[376] = v54;
    if (__builtin_expect(!!(v54 == NULL), 0)) {
        v55 = ((struct class_146208640 *)(*(ptr_u *)local_8f8));
        v56 = 0;
        v57 = 0;
    } else {
        if (__builtin_expect(!!(v54->f0x20_32 == 3), 0)) {
            sub_144e710b0(v54);
        }
        v56 = v54->f0x0_64;
        if (__builtin_expect(!!(v56 == 0), 0)) {
            sub_144ec6720();
            v58 = v54->f0x1c_16;
            v59 = (uint32_t)v58 << 6;
            v60 = (struct s_1400ded20_36 *)sub_144f97130(v59);
            if (v58 != 0 && v60 != NULL) {
                v61 = ((char *)((void *)v60)) + v59;
                v62 = v60;
                do {
                    *(v256_u *)(((char *)((void *)v62)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v62 = v256(0, 0, 0, 0);
                    v62->f0x20_64 = 0xffffffff00000000;
                    v62->f0x28_16 = 0xffff;
                    v62 = ((struct s_1400d2070_32 *)(((char *)((void *)v62)) + 64));
                } while (v62 != v61);
            }
            v54->f0x0_64 = (uint64_t)v60;
            sub_144ec6670();
            v54->f0x24_8 = 1;
            v56 = v54->f0x0_64;
        }
        v55 = ((struct class_146208640 *)(*(ptr_u *)local_8f8));
        v57 = v54->f0x1c_16;
    }
    sub_144f65500(v55, ((void *)(v56)), v57, 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = v54;
    sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), (uint8_t)a4);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v63 = *(uint64_u *)&local_458[392];
    if ((uint64_t)local_2c8 != v63 && v63 != 0) {
        sub_144d9c130(v63);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

void sub_1400df3f0(struct s_1400df3f0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    if (a1 == NULL) {
        return;
    }
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x1c_16);
        }
    }
    return;
}

int8_t sub_1400df470(struct s_1400df470_0 *a1)
{
    struct s_1400df470_32 *v1;

    if ((uint8_t)sub_144f62d50(((struct class_146696f80 *)(a1->f0x8_64))) == 0) {
        return 0;
    }
    if (sub_1400df4e0(((struct class_146696f80 *)(a1->f0x8_64))) != 0) {
        if (sub_1400df4d0(((struct class_146696f80 *)(a1->f0x8_64))) != 0) {
            if (sub_144e62f00(((void *)(a1->f0x10_64))) != 0) {
                v1 = (struct s_1400df470_32 *)sub_144e62f00(((void *)(a1->f0x10_64)));
                return v1->f0x10_32 != 0;
            }
        }
    }
    return 0;
}

uint64_t sub_1400df4d0(struct s_144efb860_0 *a1)
{
    return sub_144efb7e0(a1, 2);
}

uint64_t sub_1400df4e0(struct s_144efb860_0 *a1)
{
    return sub_144efb7e0(a1, 4);
}

int8_t sub_1400df4f0(uint64_t a1, void *a2)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_28;

    v1 = (struct s_144e40a00_0 *)sub_144e63d10(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        sub_144e40a00(v1, &local_28);
        v2 = local_28;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v6 = rsqrtps(v5);
            v7 = v_fmul32x4(v6, v2);
            v8 = atan2f(v_fmuladd32x4(v_fneg32x4(v6), v2, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v7, v7, 1, 1, 3, 3));
            *(uint32_u *)a2 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + 3.1415927f), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32)), insert128(v8, as_u32(as_f32((uint32_t)v8) + -6.2831855f), 0, 32));
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1400df5b0(void *a1, uint32_t a2, int32_t a3, struct s_1400cbee0_3 *a4, uint64_t a5)
{
    if (__builtin_expect(!!(a3 < -475113684), 0)) {
        if (a3 > -1350230036) {
            if (__builtin_expect(!!(a3 == -1350230035), 0)) {
                return 6;
            }
            if (__builtin_expect(!!(a3 == -1251041670), 0)) {
                return sub_1400cbee0(*(uint8_t *)(((char *)(a1)) + 420), *(uint8_t *)(((char *)(a1)) + 852), a2, a4, a5);
            }
            if (a3 == -873404938) {
                return 10;
            }
        } else {
            if (a3 == -1931350513) {
                return 9;
            }
            if (a3 == -1731387351) {
                return 11;
            }
        }
    } else if (a3 < 1245429219) {
        if (a3 == -475113684) {
            return 2;
        }
        if (a3 == -446173676) {
            return 5;
        }
        if (a3 == 982170254) {
            return 4;
        }
    } else if (a3 > 2038914824) {
        if (a3 == 2038914825) {
            return 7;
        }
        if (a3 == 2103483564) {
            return 0;
        }
    } else {
        if (a3 == 1245429219) {
            return 3;
        }
        if (a3 == 1897830715) {
            return 8;
        }
    }
    return 1;
}

float sub_1400df6c0(struct s_1400df6c0_0 *a1, struct s_1400df6c0_1 *a2, float a3, float a4)
{
    uint64_t v1, v4, v6;
    struct s_1400df6c0_33 *v2;
    uint32_t v3;
    void *v5;
    struct s_144e1ecf0_0 *v7;
    float v8, v10, v11;
    struct s_1400df6c0_35 *v9;
    uint8_t local_a8[12];
    uint8_t local_98[16];
    uint8_t local_78[12];

    v1 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 4);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_98))->ctor_2(a2, (uint8_t)v1, 0);
    *(ptr_u *)local_98 = (void *)&g_14669fee0;
    v2 = ((struct s_1400df6c0_33 *)(*(ptr_u *)(*(uint64_u *)&local_98[8] + 0x3b30)));
    v3 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_98))) << 2));
    v4 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v2->f0x10_64 + 128))), v3);
    v5 = *(ptr_u *)&local_98[8];
    v6 = VCALL(v5, 30)(v5, (uint32_t)v4);
    v7 = (struct s_144e1ecf0_0 *)a2->f0x18_64;
    sub_144e1ecd0(v7, local_78, (uint32_t)v6);
    v8 = *(float_u *)&local_78[8];
    sub_144e1ecd0(v7, local_a8, a1->f0x168_32);
    v9 = (struct s_1400df6c0_35 *)a1->f0x2f8_64;
    v10 = f32_max_x86(*(float_u *)&local_a8[8] - v8 + a1->f0x350_f32, 0.0f);
    v11 = v10 + *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v9->f0x20_64)), v9->f0x9c_32) + 40);
    sub_14540f230(a2, 0, local_98);
    return f32_min_x86(f32_max_x86(a4 - a3, 0.0f), v11 + *(float_u *)&local_98[8]) + a3;
}

void sub_1400df830(void *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v56, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151;
    struct s_1400df830_32 *v30;
    struct s_1400df830_33 *v54;
    uint32_t v55;
    uint64_t v57, v100;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 24);
    VCALL(v1, 37)(v1, local_108);
    v2 = *(uint128_t *)&local_108[32];
    v3 = *(uint128_t *)&local_108[16];
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    local_168 = u128(0x8000000080000000, 0x8000000080000000);
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2), u128(0x3f800000, 0x0));
    v11 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v12), v5, v_fmul32x4(v4, v11));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v17 = v_fmuladd32x4(u128(0x3f800000, 0x0), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v11));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v21 = rsqrtps(v20);
            v22 = v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v20, v_fmul32x4(v21, v21)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
        } else {
            v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v5, v_fmul32x4(v4, 0x3f800000));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), 0x3f800000);
        }
        v28 = local_168;
    } else {
        v29 = rsqrtps(v16);
        v22 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v16, v_fmul32x4(v29, v29)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29));
        v28 = u128(0x8000000080000000, 0x8000000080000000);
    }
    v30 = ((struct s_1400df830_32 *)(*(ptr_u *)a1));
    v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7)), v11, v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v12));
    v32 = v_shuffle32x4(v10, v_shuffle32x4(v22, v31, 0, 5, 2, 3), 4, 5, 2, 3);
    v33 = v_shuffle32x4(v_shuffle32x4(v22, v31, 4, 5, 2, 3), v10, 0, 5, 2, 3);
    v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 4);
    v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
    v36 = v_fadd32x4(v35, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
    v37 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v32, v35), v36, 0, 1, 2, 7));
    v38 = rsqrtps(v37);
    v39 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
    v40 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
    v41 = v_shuffle32x4(v_shuffle32x4(v31, v10, 4, 5, 2, 3), v22, 2, 0, 5, 4);
    v42 = (uint32_t)v22;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_fadd32x4(v41, v34);
    v45 = v_fsub32x4(v41, v34);
    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v47 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
    v48 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
    v49 = (uint32_t)v46;
    v50 = (uint32_t)v_fcmp_olt32x4(0, v36);
    v51 = *(uint128_t *)&local_108[48];
    v52 = v_select32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v37, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v40) & v_fcmp_olt32x4(v43, v40), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v37, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v43, v39), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v37, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v37, 4, 1, 2, 3)))));
    v53 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v3, v_shuffle32x4(v2, v3, 3, 0, 7, 4), 3, 3, 4, 6));
    v54 = (struct s_1400df830_33 *)sub_1400e0260(((struct s_14002cd70_41 *)(v30)));
    v55 = v54->f0x40_32;
    local_138 = *(uint128_t *)(((char *)((void *)v54)) + 16);
    sub_140658fc0(&local_138, v55, local_108);
    v56 = *(uint128_t *)local_108;
    v57 = sub_1400e0260(((struct s_14002cd70_41 *)(v30)));
    v58 = v_shuffle32x4(v52, v52, 3, 3, 7, 7);
    v59 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
    v60 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
    local_148 = *(uint128_t *)(v57 + 32);
    v61 = v_fadd32x4(v52, v52);
    v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    v63 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
    v64 = v_fmuladd32x4(v60, v61, v_fmul32x4(v62, v58));
    v65 = v_fmuladd32x4(v_fneg32x4(v58), v63, v_fmul32x4(v59, v61));
    v66 = v_fmuladd32x4(v_fneg32x4(v63), v60, v_fneg32x4(v_fmuladd32x4(v59, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v67 = *(uint128_t *)a3;
    v68 = v_fmul32x4(v_shuffle32x4(v65, v_shuffle32x4(v66, v64, 0, 5, 2, 3), 4, 5, 2, 3), v53);
    v69 = v_fmul32x4(v_shuffle32x4(v64, v_shuffle32x4(v65, v66, 0, 5, 2, 3), 4, 5, 2, 3), v53);
    v70 = v_fmul32x4(v_shuffle32x4(v66, v_shuffle32x4(v64, v65, 0, 5, 2, 3), 4, 5, 2, 3), v53);
    v71 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
    v72 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
    v73 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
    v74 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
    v75 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
    v76 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
    v77 = v_fmuladd32x4(v_fneg32x4(v74), v73, v_fmul32x4(v71, v72));
    v78 = v_fmuladd32x4(v_fneg32x4(v76), v72, v_fmul32x4(v74, v75));
    v79 = v_fmuladd32x4(v_fneg32x4(v71), v75, v_fmul32x4(v76, v73));
    v80 = v_shuffle32x4(v_fmul32x4(v70, v77), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = rcpps(v82);
    v84 = v_shuffle32x4(v79, 0, 0, 4, 1, 5);
    v85 = v_shuffle32x4(v78, v77, 0, 4, 1, 5);
    v86 = v_fcmp_une32x4(v82, v28 ^ v82) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83);
    v87 = v_fmul32x4(v_shuffle32x4(v85, v84, 0, 4, 1, 5), v86);
    v88 = v_fmul32x4(v_shuffle32x4(v85, v84, 2, 6, 3, 7), v86);
    local_158 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v78, v77, 2, 6, 3, 7), v_shuffle32x4(v79, 0, 2, 6, 3, 7), 0, 4, 1, 5), v86);
    v89 = *(uint128_t *)a2;
    if (f32_lessgreater(as_f32((uint32_t)v89), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v89), 3.4028235e38f)) {
        v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v92 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v90, v90, 1, 3), v56);
        v93 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v91, v91, 1, 3), v51);
        v94 = (uint32_t)v92;
        v95 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v70, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmuladd32x4(v68, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v93))), v89, 0, 1, 6, 3), v93);
        v96 = (uint32_t)v95;
        v97 = v_fmuladd32x4(v_shuffle32x4(v95, v95, 2, 2, 6, 6), local_158, v_fmuladd32x4(v88, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v87)));
        v98 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v99 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v98, v98), v97));
        v100 = v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
        local_118 = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), ((uint128_t)v100 << 64) | v100, 0, 1, 2, 4);
        sub_1454060d0(v30, &local_118);
    }
    v101 = v_shuffle32x4(0, local_148, 4, 5, 6, 3);
    v102 = local_168;
    v103 = v_fmul32x4(v101, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v104 = v_ftosi_rtz32x4(v_fadd32x4(v103, (v102 & v103) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v105 = v_sitof32x4(v104);
    v106 = v104 & u128(0x100000001, 0x100000001);
    v107 = v_fmuladd32x4(v105, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v105, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v101));
    v108 = v_fmul32x4(v107, v107);
    v109 = v_fmuladd32x4(v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v108, v107), v107);
    v110 = v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v111 = v_select32x4(v_eq32x4(v106, 0), v109, v110);
    v112 = v_select32x4(v_eq32x4(v104 & u128(0x200000002, 0x200000002), 0), v111, v111 ^ v102);
    v113 = v_select32x4(v_sub32x4(0, v106), v109, v110);
    v114 = v_select32x4(v_eq32x4(v_sub32x4(v104, v_eq32x4(v109, v109)) & u128(0x200000002, 0x200000002), 0), v113, v102 ^ v113);
    v115 = (uint32_t)v112;
    v116 = (uint32_t)v114;
    v117 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
    v118 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v102 ^ v112, v114, 2, 6, 3, 7), 0, 0, 1, 2, 7), v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v114, v112, 2, 6, 3, 7), v_shuffle32x4(v112, v114, 1, 1, 5, 4)), v_shuffle32x4(v115, v115, 0, 0, 0, 0)));
    v119 = (uint32_t)v118;
    v120 = local_158;
    v121 = (uint32_t)v67;
    v122 = v_fmuladd32x4(v_shuffle32x4(v118, v118, 2, 2, 6, 6), v70, v_fmuladd32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5), v69, v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v68)));
    v123 = v_fmuladd32x4(v120, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v87, v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
    v124 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
    v125 = v_fmuladd32x4(v_fneg32x4(v124), v_shuffle32x4(v122, v122, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 1, 2, 4, 7), v117));
    v126 = v_fmuladd32x4(v_fneg32x4(v117), v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7), v124));
    v127 = (uint32_t)v126;
    v128 = v_fmuladd32x4(v120, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v87)));
    v129 = (uint32_t)v125;
    v130 = (uint32_t)v123;
    v131 = v_fmuladd32x4(v120, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v87)));
    v132 = v_shuffle32x4(v131, v131, 2, 2, 6, 6);
    v133 = rcpps(v132);
    v134 = v_fmuladd32x4(v_fmuladd32x4(v132, v133, u128(0xbf800000bf800000, 0xbf800000bf800000)), v133, v_fneg32x4(v133));
    v135 = (uint32_t)v128;
    v136 = v_fmuladd32x4(v_fneg32x4(v131), v131, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v137 = rsqrtps(v136);
    v138 = v132 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v139 = v_fcmp_ugt32x4(v_fadd32x4(v138, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v138));
    v140 = v_select32x4(v139, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v136) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137), v136), v123, 1, 3), v_shuffle64x2(v123, v131, 1, 2), 2, 0, 6, 4), v_fmul32x4(v134, v_shuffle32x4(v130, v130, 0, 0, 0, 0)));
    v141 = v_select32x4(v139, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v128, v131, 1, 3), v131, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v134));
    v142 = rcpps(v140);
    v143 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v140, v142, u128(0xbf800000bf800000, 0xbf800000bf800000))), v142, v142), v141);
    v144 = rcpps(v143);
    v145 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v143 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v146 = v_select32x4(v145, v_fmuladd32x4(v_fmuladd32x4(v143, v144, u128(0xbf800000bf800000, 0xbf800000bf800000)), v144, v_fneg32x4(v144)), v143);
    v147 = v_fmul32x4(v146, v146);
    v148 = v_fmul32x4(v147, v147);
    v149 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v148, v148), v146), v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v147, v146), v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v145 & ((v102 & v143) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v146)));
    v150 = v102 ^ v140;
    v151 = v_select32x4(v_fcmp_oeq32x4(v140, v150), v_select32x4(v_fcmp_olt32x4(0, v141), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v140, v150), v_fadd32x4(v149, v_select32x4(v_fcmp_olt32x4(v141, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v149));
    local_128 = v_shuffle32x4(v_select32x4(v139, v151, (uint128_t)(uint64_t)v_fmul32x4(v132, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v151, 4, 1, 2, 3);
    sub_145358920(((struct s_1400df830_32 *)(*(uint64_u *)a1)), &local_128);
    return;
}

uint64_t sub_1400e0260(struct s_1400e0270_0 *a1)
{
    return ((uint64_t)(sub_1400e0270(a1)));
}

void *sub_1400e0270(struct s_1400e0270_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x40_64;
}

void sub_1400e0280(struct class_146401e50 *a1, struct s_1400e0280_1 *a2, struct s_1400e0280_2 *a3, struct s_1400e0280_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1400e0280_32 *v1, *v114, *v161, *v233;
    uint32_t v2, v20, v40, v48, v83, v109, v112, v115, v158, v159, v162, v208, v235, v282, v324, v334;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v23, v24, v25, v26,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v42, v43, v44, v45, v46, v47, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v68, v82, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v113,
        v116, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v149,
        v150, v151, v153, v154, v156, v157, v163, v164, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v178, v179, v180, v182, v183, v184, v185, v186, v187, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v209, v210, v212, v213,
        v214, v215, v217, v218, v219, v220, v221, v222, v224, v225, v226, v227, v228, v229, v230, v231,
        v232, v234, v236, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250,
        v251, v252, v253, v254, v255, v257, v258, v259, v261, v263, v264, v265, v266, v267, v268, v269,
        v270, v271, v272, v273, v275, v276, v277, v278, v279, v283, v284, v286, v287, v288, v289, v290,
        v291, v292, v293, v294, v295, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307,
        v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323,
        v336, v337, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v351, v353, v354,
        v356, v357, v358, v359, v360, v361, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373,
        v374, v375, v376, v377, v378, v379;
    uint64_t v4, v22, v69, v75, v117, v160, v165, v211, v237, v280, v285, v332, v335, v338;
    struct s_1400e0280_33 *v5;
    struct s_1400e0280_36 *v19, *v207;
    struct s_1400e0280_37 *v27;
    struct s_1400e0280_38 *v28, *v110;
    float v39, v66, v67, v93, v108, v152, v181, v223, v256, v274, v296, v355;
    uint8_t v41, v49, v70, v71, v72, v73, v74, v77, v78, v79, v80, v148, v206, v325, v326, v327, v328,
        v329, v330, v331;
    bool v64;
    void *v76, *v81, *v155, *v177, *v189, *v216, *v262, *v350, *v352, *v362, *v363;
    struct s_1400e3ce0_0 *v94;
    struct s_1400e3ce0_0 *v111;
    struct s_1400e0280_47 *v188;
    struct s_1400e0280_51 *v260;
    struct s_1400e0280_53 *v281;
    struct s_1400e0280_40 *v333;
    uint8_t local_43c[4];
    uint8_t local_438[32];
    uint8_t local_418[720];
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1400e0280_32 *)a3->f0x8_64;
    v2 = a3->f0x10_32;
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v3 = 0;
    } else {
        v4 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 33)(v1, (uint32_t)v4, local_418);
        v3 = *(uint128_t *)&local_418[16];
    }
    v5 = (struct s_1400e0280_33 *)a6;
    VCALL(v1, 17)(v1, local_418);
    v6 = *(uint128_t *)&local_418[16];
    v7 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v6, v_shuffle32x4(v6, *(uint128_u *)&local_418[32], 3, 0, 7, 4), 3, 3, 6, 4)), v3);
    VCALL(v1, 17)(v1, local_148);
    v8 = *(uint128_t *)&local_148[48];
    v9 = (uint32_t)v7;
    v10 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_148, v8)));
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_shuffle32x4(v10, v8, 0, 1, 2, 7);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v14 = v_fround_rtz32x4(v_fmul32x4(v13, v12));
    v15 = *(uint32_u *)(*(uint64_u *)(a5 + 8) + 24);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    *(uint128_t *)&local_418[704] = v16;
    v18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v8), 0, 1, 2, 7), *(uint128_u *)&local_418[704], 0, 1, 6, 3);
    v19 = (struct s_1400e0280_36 *)a3->f0x18_64;
    v20 = a3->f0x20_32;
    if (v20 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v19->f0x8_64)))) {
        v21 = 0;
    } else {
        v22 = VCALL(v19, 30)(v19, v20, v16, v8);
        VCALL(v19, 33)(v19, (uint32_t)v22, local_418);
        v21 = *(uint128_t *)&local_418[16];
    }
    VCALL(v19, 17)(v19, local_418);
    v23 = *(uint128_t *)&local_418[16];
    v24 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v23, v_shuffle32x4(v23, *(uint128_u *)&local_418[32], 3, 0, 7, 4), 3, 3, 6, 4)), v21);
    VCALL(v19, 17)(v19, local_148);
    v25 = *(uint128_t *)&local_148[48];
    v26 = (uint32_t)v24;
    v27 = (struct s_1400e0280_37 *)a5;
    v28 = (struct s_1400e0280_38 *)v27->f0x8_64;
    v29 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)local_148, v25)));
    v30 = v_shuffle32x4(v29, v25, 0, 1, 2, 7);
    v31 = v_fround_rtz32x4(v_fmul32x4(v13, v30));
    v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    v33 = v28->f0x68_32;
    *(uint128_t *)&local_418[688] = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v34 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v31, u128(0xc2000000c2000000, 0xc2000000c2000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v25), 0, 1, 2, 7), *(uint128_u *)&local_418[688], 0, 1, 6, 3);
    *(uint128_t *)local_438 = 0;
    *(uint128_t *)&local_418[672] = v_sub16x8(v34, v18);
    v35 = v_shuffle32x4(v_fsub32x4(v34, v18), *(uint128_u *)&local_418[672], 0, 1, 2, 7);
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
    if (v5->f0x0_32 == -1) {
        v38 = 0;
        v39 = 0.0f;
    } else {
        v40 = movemask32x4(v_fcmp_oeq32x4(v37, 0));
        v41 = ~(uint8_t)v40;
        if (__builtin_expect(!!((v41 & 7) == 0), 0)) {
            v38 = 0;
            v27 = (struct s_1400e0280_37 *)(((uint64_t)v40 & 0xffffffffffffff00) | v41);
            v39 = 0.0f;
        } else {
            v42 = v5->f0x18_32;
            v43 = *(uint128_t *)(((char *)((void *)a4)) + 112);
            *(uint128_t *)&local_418[656] = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = v_shuffle32x4(v43, *(uint128_u *)&local_418[656], 0, 1, 6, 3);
            *(uint128_t *)&local_418[640] = v_sub16x8(v44, v18);
            v45 = v_shuffle32x4(v_fsub32x4(v44, v18), *(uint128_u *)&local_418[640], 0, 1, 2, 7);
            v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v47 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45);
            v48 = movemask32x4(v_fcmp_oeq32x4(v47, 0));
            v49 = ~(uint8_t)v48;
            v27 = (struct s_1400e0280_37 *)(((uint64_t)v48 & 0xffffffffffffff00) | v49);
            if (__builtin_expect(!!((v49 & 7) == 0), 0)) {
                v38 = 0;
                v39 = 0.0f;
            } else {
                v50 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7)), v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v_shuffle32x4(v37, v37, 1, 2, 4, 7)));
                if (0.0f > as_f32((uint32_t)v_shuffle64x2(v50, v50, 1, 2))) {
                    v50 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = rsqrtps(v53);
                v38 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v53), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50), u128(0x3f800000, 0x0));
                *(uint128_t *)local_438 = v38;
                v55 = v_shuffle32x4(v_fmul32x4(v38, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v58 = v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v59 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v58);
                v60 = rsqrtps(v59);
                v61 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59);
                v62 = v_fmul32x4(v57, v57);
                v63 = v_fmuladd32x4(v_fmul32x4(v62, v62), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v39 = as_f32((uint32_t)v_select32x4(v57, v_fmuladd32x4(v_fneg32x4(v63), v61, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v63, v61)));
            }
        }
    }
    v64 = ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v38, 0)) & 7) == 7;
    if (v64) {
        v65 = v_fmul32x4(v37, v37);
        v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
        v67 = as_f32(rsqrtss(as_u32(v66)));
        v68 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v66), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v67 * v67 * v66, -0.5f, 0.5f), v67, v67) * v66), 0, 32);
        if (as_f32((uint32_t)v68) > 0.0f) {
            v39 = as_f32((uint32_t)as_u128(atan2f(v_shuffle64x2(v37, v37, 1, 2), v68)) & 0x7fffffff);
            v27 = (struct s_1400e0280_37 *)__clobbered_rax;
        }
    }
    if ((a2->f0x120_8 & 0x20) != 0 && (a2->f0x140_8 & 0x40) != 0) {
        v69 = 0;
    } else if ((a2->f0xf0_8 & 1) != 0 && (a3->f0x110_8 & 2) == 0) {
        v69 = 0;
    } else {
        v70 = a2->f0x14c_8;
        if (__builtin_expect(!!((((v70 >> 2) | ~v70) & 1) != 0), 0)) {
            v71 = a4->f0x1a4_8;
            v72 = v71;
            v73 = v71 & 0x10;
            v74 = v73 == 0;
            if (__builtin_expect(!!(((v39 >= 0.6632251f) & v74) != 0), 1)) {
                v75 = ((uint64_t)v27 & 0xffffffffffffff00) | v74;
                v76 = ((char *)((void *)a4)) + 420;
                *(uint32_u *)local_43c = (v75 & 0xffffffffffffff00) | 1;
                goto L_b53;
            }
            v77 = v39 >= 0.55850536f;
            v78 = v73 >> 4;
            v76 = ((char *)((void *)a4)) + 420;
            goto L_b134;
        }
        v69 = ((uint64_t)v27 & 0xffffffffffffff00) | ((v70 & 8) >> 3);
    }
    v79 = a4->f0x1a4_8;
    v72 = v79;
    v78 = (v79 & 0x10) >> 4;
    if ((!(v39 >= 0.6632251f) | v78) == 0) {
        if ((uint8_t)v69 == 0) {
            v76 = ((char *)((void *)a4)) + 420;
            goto L_b17;
        }
        v76 = ((char *)((void *)a4)) + 420;
        *(uint32_u *)local_43c = (v69 & 0xffffffffffffff00) | 1;
        goto L_b53;
    }
    if ((uint8_t)v69 != 0) {
        v77 = v39 >= 0.55850536f;
        v76 = ((char *)((void *)a4)) + 420;
    L_b134:
        if ((v77 & v78) == 0) {
            if ((a3->f0x110_8 & 2) == 0) goto L_b17;
            v80 = 0;
            goto L_b60;
        }
        *(uint32_u *)local_43c = 0;
    L_b53:
        if ((a2->f0x141_8 & 4) != 0) {
            v81 = (void *)&g_14abbd854;
        } else {
            v81 = ((char *)((void *)&g_14abbd850)) + ((uint64_t)(uint8_t)sub_1400ca280(a2) << 2);
        }
        v82 = *(uint128_t *)(((char *)((void *)v28)) + 32);
        v83 = a7;
        *(uint128_t *)&local_418[64] = v82;
        v84 = v_shuffle32x4(v_fmul32x4(v82, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        *(uint64_u *)&local_418[80] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_418[88] = 0x7fffffff7fffffff;
        v86 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v87 = v86 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v88 = v_fmul32x4(v86, v86);
        v89 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v87);
        v90 = v_fmuladd32x4(v_fmul32x4(v88, v88), v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v91 = rsqrtps(v89);
        v92 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v89);
        v93 = as_f32((uint32_t)v_select32x4(v86, v_fmuladd32x4(v_fneg32x4(v90), v92, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v92, v90)));
        *(uint32_u *)&local_438[28] = *(uint32_u *)v81;
        if (__builtin_expect(!!((uint8_t)(*(uint8_t *)local_43c != 0 ? (uint32_t)(v93 >= 0.6632251f) : (uint32_t)(v93 >= 0.55850536f)) == 1), 0)) {
            *(uint32_u *)local_43c = v28->f0x18_32;
            v94 = (struct s_1400e3ce0_0 *)sub_144f63b60(((char *)((void *)a1)) + 672, v83, 0);
            local_f8 = *(uint128_t *)&local_418[64];
            sub_1400e3ce0(v94, v28, *(uint32_u *)&local_438[28], *(uint32_u *)local_43c, ((uint64_t)(&local_f8)));
            v28 = ((struct s_1400cb830_2 *)(*(ptr_u *)(a5 + 8)));
            v95 = v28->f0x18_32;
            *(uint128_t *)&local_418[544] = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
            v72 = *(uint8_t *)v76;
            v18 = v_shuffle32x4(v18, *(uint128_u *)&local_418[544], 0, 1, 6, 3);
        }
        v96 = *(uint128_t *)(((char *)((void *)v28)) + 112);
        v97 = v_shuffle32x4(v_fmul32x4(v96, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v100 = v99 & *(uint128_u *)&local_418[80];
        v101 = v_fmul32x4(v99, v99);
        v102 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v100);
        v103 = v_fmuladd32x4(v_fmul32x4(v101, v101), v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v104 = rsqrtps(v102);
        v105 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104);
        v106 = v_fmul32x4(v105, v102);
        v107 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v102) & v106;
        v108 = as_f32((uint32_t)v_select32x4(v99, v_fmuladd32x4(v_fneg32x4(v103), v107, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v103, v107)));
        if ((uint8_t)((v72 & 0x10) == 0 ? (uint32_t)(v108 >= 0.6632251f) : (uint32_t)(v108 >= 0.55850536f)) == 1) {
            v109 = v28->f0x68_32;
            a1 = ((struct class_146401e50 *)(((char *)((void *)a1)) + 672));
            v110 = ((struct s_1400cb830_2 *)(((char *)((void *)v28)) + 80));
            v111 = (struct s_1400e3ce0_0 *)sub_144f63b60(a1, a7, 1);
            local_108 = v96;
            v112 = *(uint32_u *)&local_438[28];
            sub_1400e3ce0(v111, v110, v112, v109, ((uint64_t)(&local_108)));
            v28 = ((struct s_1400cb830_2 *)(*(ptr_u *)(a5 + 8)));
            v113 = v28->f0x68_32;
            *(uint128_t *)&local_418[528] = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
            v106 = v112;
            v105 = v109;
            v34 = v_shuffle32x4(v34, *(uint128_u *)&local_418[528], 0, 1, 6, 3);
        }
        v80 = 1;
        if (!v64 && (v28->f0x0_32 == -1 || v28->f0x50_32 == -1)) {
            v114 = (struct s_1400e0280_32 *)a3->f0x8_64;
            v115 = a3->f0x10_32;
            if (v115 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v114->f0x8_64)))) {
                v116 = u128(0x3f80000000000000, 0x0);
            } else {
                v117 = VCALL(v114, 30)(v114, v115, v106, v105);
                VCALL(v114, 33)(v114, (uint32_t)v117, local_418);
                v116 = *(uint128_t *)local_418;
                v114 = (struct s_1400e0280_32 *)a3->f0x8_64;
            }
            v118 = v_fadd32x4(v116, v116);
            v119 = v_shuffle32x4(v116, v116, 3, 3, 7, 7);
            v120 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
            v121 = v_shuffle32x4(v116, v116, 2, 0, 5, 7);
            v122 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
            v123 = v_shuffle32x4(v118, v118, 2, 0, 5, 7);
            v124 = v_fmuladd32x4(v121, v118, v_fmul32x4(v122, v119));
            v125 = v_fmuladd32x4(v_fneg32x4(v119), v123, v_fmul32x4(v120, v118));
            v126 = v_fmuladd32x4(v_fneg32x4(v123), v121, v_fneg32x4(v_fmuladd32x4(v120, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v127 = v_shuffle32x4(v125, v_shuffle32x4(v126, v124, 0, 5, 2, 3), 4, 5, 2, 3);
            VCALL(v114, 17)(v114, local_418, v119, v125);
            v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
            v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v131 = rsqrtps(v130);
            v132 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v130) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v130);
            v133 = rcpps(v132);
            v134 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v132, v133, u128(0xbf800000bf800000, 0xbf800000bf800000))), v133, v133)), v_shuffle32x4(v126, v_shuffle32x4(v124, v125, 0, 5, 2, 3), 4, 5, 2, 3));
            v135 = (uint32_t)v134;
            v136 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v134, v134, 2, 2, 6, 6), *(uint128_u *)&local_418[32], v_fmuladd32x4(v_shuffle32x4(v134, v134, 1, 1, 5, 5), *(uint128_u *)&local_418[16], v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), *(uint128_u *)local_418))), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v132), 0, 1, 2, 6);
            *(uint128_t *)&local_418[512] = v_sub16x8(v34, v18);
            v137 = v_shuffle32x4(v_fsub32x4(v34, v18), *(uint128_u *)&local_418[512], 0, 1, 2, 7);
            v138 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v137, v137, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v139 = v_fmuladd32x4(v_shuffle64x2(v138, v138, 1, 3), 0x4200000042000000, v137);
            v140 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v139, v139, 2, 0, 5, 7)), v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7), v_shuffle32x4(v139, v139, 1, 2, 4, 7)));
            v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
            v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v144 = rsqrtps(v143);
            v145 = v_fmul32x4(v140, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144));
            *(uint128_t *)local_438 = v145;
            v146 = v_shuffle32x4(v_fmul32x4(v145, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7)))) {
                *(uint128_t *)local_438 = v145 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        }
    L_b60:
        v148 = a3->f0x110_8 & 0x10;
        if (v148 != 0) {
            v149 = *(uint128_t *)(((char *)((void *)a3)) + 240);
            *(uint128_t *)&local_418[496] = v_fmax_x86_32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v34, v34, 2, 2, 6, 6));
            v150 = v_shuffle32x4(v149, *(uint128_u *)&local_418[496], 0, 1, 6, 3);
        } else if ((a2->f0x120_8 & 0x20) != 0 || (*(uint8_t *)(*(uint64_u *)(a5 + 8) + 62) & 8) != 0) {
            v151 = *(uint128_t *)(((char *)((void *)a3)) + 240);
            *(uint128_t *)&local_418[480] = v_fmax_x86_32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v34, v34, 2, 2, 6, 6));
            v150 = v_shuffle32x4(v151, *(uint128_u *)&local_418[480], 0, 1, 6, 3);
        } else {
            v152 = a2->f0xb8_f32;
            if (as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2)) - v152) & 0x7fffffff) > as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) - v152) & 0x7fffffff)) {
                v153 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
            } else {
                v153 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
            }
            v154 = *(uint128_t *)(((char *)((void *)a3)) + 240);
            *(uint128_t *)&local_418[464] = v153;
            v150 = v_shuffle32x4(v154, *(uint128_u *)&local_418[464], 0, 1, 6, 3);
        }
        v155 = ((char *)((void *)a3)) + 240;
        *(uint128_t *)v155 = v150;
        v156 = *(uint128_t *)local_438;
        v157 = v_fcmp_oeq32x4(v156, 0);
        if ((~(uint8_t)movemask32x4(v157) & 7) == 0) {
            v158 = 0;
        } else {
            v159 = (uint32_t)(v_fcmp_une32x4(v18, v150) >> 64) & 1;
            if (__builtin_expect(!!(v80 != 0), 0)) {
                v160 = *(uint64_u *)(a5 + 8) + v159 * 80;
                if (*(float_u *)(v160 + 40) > as_f32((uint32_t)v_shuffle64x2(v156, v156, 1, 2))) {
                    *(uint128_t *)local_438 = *(uint128_t *)(v160 + 32);
                }
            }
            *(uint128_t *)(((char *)((void *)a3)) + 256) = *(uint128_t *)local_438;
            v158 = v159;
        }
        if ((a2->f0x120_8 & 0x20) == 0) {
            if (__builtin_expect(!!(((a2->f0x14d_8 & 8) | v148) == 0), 0)) {
                if (__builtin_expect(!!(v158 == 0), 0)) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_438)) & 7) != 0) {
                        sub_144f63b80(local_438, 0);
                        *(uint128_t *)(((char *)((void *)a3)) + 256) = *(uint128_t *)local_438;
                    }
                    v161 = (struct s_1400e0280_32 *)a3->f0x8_64;
                    v162 = a3->f0x10_32;
                    v163 = *(uint128_t *)(*(uint64_u *)(a5 + 8) + 16);
                    if (v162 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v161->f0x8_64)))) {
                        v164 = 0;
                    } else {
                        v165 = VCALL(v161, 30)(v161, v162);
                        VCALL(v161, 33)(v161, (uint32_t)v165, local_418);
                        v164 = *(uint128_t *)&local_418[16];
                    }
                    VCALL(v161, 17)(v161, local_418);
                    v166 = *(uint128_t *)&local_418[16];
                    v167 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v166, v_shuffle32x4(v166, *(uint128_u *)&local_418[32], 3, 0, 7, 4), 3, 3, 6, 4)), v164);
                    VCALL(v161, 17)(v161, local_148);
                    v168 = *(uint128_t *)&local_148[48];
                    v169 = (uint32_t)v167;
                    v170 = v_fmuladd32x4(v_shuffle32x4(v167, v167, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v167, v167, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), *(uint128_u *)local_148, v168)));
                    v171 = v_shuffle32x4(v170, v168, 0, 1, 2, 7);
                    v172 = v_fround_rtz32x4(v_fmul32x4(v13, v171));
                    *(uint128_t *)&local_418[160] = 0;
                    v173 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v172));
                    v174 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v170, v_fmuladd32x4(v172, u128(0xc2000000c2000000, 0xc2000000c2000000), v171), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v168), 0, 1, 2, 7), *(uint128_u *)&local_418[160], 0, 1, 6, 3);
                    *(uint128_t *)&local_418[144] = v_sub16x8(v163, v174);
                    v175 = v_shuffle32x4(v_fsub32x4(v163, v174), *(uint128_u *)&local_418[144], 0, 1, 2, 7);
                    v176 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v175, v175, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v177 = ((char *)((void *)a3)) + 256;
                    v178 = *(uint128_t *)v177;
                    v179 = *(uint128_t *)v155;
                    v180 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v176, v176, 1, 3), 0x4200000042000000, v175), v178), 0, 0, 1, 2, 7);
                    v181 = a3->f0x108_f32;
                    v182 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                    *(uint128_t *)&local_418[128] = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                    v183 = v_shuffle32x4(v179, *(uint128_u *)&local_418[128], 0, 1, 6, 3);
                    *(uint128_t *)v155 = v183;
                    if (v181 != 0.0f) {
                        v184 = v_shuffle32x4(v178, v178, 2, 2, 6, 6);
                        v185 = rcpps(v184);
                        v186 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v185, v184, u128(0xbf800000bf800000, 0xbf800000bf800000))), v185, v185), v_shuffle32x4(v183, v183, 2, 2, 6, 6));
                    } else {
                        v186 = v_shuffle32x4(v163, v163, 2, 2, 6, 6);
                    }
                    *(uint128_t *)&local_418[112] = v186;
                    v187 = v_shuffle32x4(v183, *(uint128_u *)&local_418[112], 0, 1, 6, 3);
                    *(uint128_t *)v155 = v187;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v37, 0)) & 7) == 0) {
                        v188 = ((struct s_1400e0280_47 *)(*(ptr_u *)(a5 + 8)));
                        v189 = v177;
                    } else {
                        v190 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                        v191 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                        v192 = v_shuffle32x4(v_fmul32x4(v37, v178), 0, 0, 1, 2, 7);
                        v193 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                        v194 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                        v195 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                        v188 = ((struct s_1400e0280_47 *)(*(ptr_u *)(a5 + 8)));
                        v196 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7)));
                        v197 = rsqrtps(v196);
                        v198 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v197, v197), v196), u128(0x3f0000003f000000, 0x3f0000003f000000)), v197, v197), v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v199 = v198 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v200 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v199);
                        v201 = rsqrtps(v200);
                        v202 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v200) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v201, v201), v200), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201), v200);
                        v203 = v_fmul32x4(v198, v198);
                        v204 = v_fmuladd32x4(v_fmul32x4(v203, v203), v_fmuladd32x4(v199, v_fmuladd32x4(v199, v_fmuladd32x4(v199, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v199, v_fmuladd32x4(v199, v_fmuladd32x4(v199, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        if (as_f32((uint32_t)v_select32x4(v198, v_fmuladd32x4(v_fneg32x4(v204), v202, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v204, v202))) >= 1.6580628f) {
                            v189 = !(as_f32((uint32_t)v_shuffle64x2(v187, v187, 1, 2)) > v188->f0x18_f32) ? v177 : (void *)&g_146723390;
                        } else {
                            v189 = v177;
                        }
                    }
                    v205 = v188->f0x18_32;
                    *(uint128_t *)&local_418[96] = v_fmin_x86_32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_shuffle32x4(v187, v187, 2, 2, 6, 6));
                    *(uint128_t *)v155 = v_shuffle32x4(v187, *(uint128_u *)&local_418[96], 0, 1, 6, 3);
                    *(uint128_t *)v177 = *(uint128_t *)v189;
                    a3->f0x110_8 = a3->f0x110_8 | 0x20;
                    v206 = *(uint8_t *)v76 | 0x10;
                    *(uint8_t *)v76 = v206;
                    return;
                }
                v207 = (struct s_1400e0280_36 *)a3->f0x18_64;
                v208 = a3->f0x20_32;
                v209 = *(uint128_t *)(*(uint64_u *)(a5 + 8) + 96);
                if (v208 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v207->f0x8_64)))) {
                    v210 = 0;
                } else {
                    v211 = VCALL(v207, 30)(v207, v208, v157);
                    VCALL(v207, 33)(v207, (uint32_t)v211, local_418);
                    v210 = *(uint128_t *)&local_418[16];
                }
                VCALL(v207, 17)(v207, local_418);
                v212 = *(uint128_t *)&local_418[16];
                v213 = v_fmul32x4(v210, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v212, v_shuffle32x4(v212, *(uint128_u *)&local_418[32], 3, 0, 7, 4), 3, 3, 6, 4)));
                VCALL(v207, 17)(v207, local_148);
                v214 = *(uint128_t *)&local_148[48];
                v215 = (uint32_t)v213;
                v216 = ((char *)((void *)a3)) + 256;
                v217 = v_fmuladd32x4(v_shuffle32x4(v213, v213, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v213, v213, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v215, v215, 0, 0, 0, 0), *(uint128_u *)local_148, v214)));
                *(uint128_t *)&local_418[384] = 0;
                v218 = v_shuffle32x4(v217, v214, 0, 1, 2, 7);
                v219 = v_fround_rtz32x4(v_fmul32x4(v13, v218));
                v220 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v219));
                v221 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v217, v_fmuladd32x4(v219, u128(0xc2000000c2000000, 0xc2000000c2000000), v218), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v220, v220, 0, 0, 0, 0), v214), 0, 1, 2, 7), *(uint128_u *)&local_418[384], 0, 1, 6, 3);
                v222 = *(uint128_t *)v216;
                v223 = a3->f0x108_f32;
                *(uint128_t *)&local_418[368] = v_sub16x8(v209, v221);
                v224 = v_shuffle32x4(v_fsub32x4(v209, v221), *(uint128_u *)&local_418[368], 0, 1, 2, 7);
                v225 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v224, v224, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v226 = *(uint128_t *)v155;
                v227 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v225, v225, 1, 3), 0x4200000042000000, v224), v222), 0, 0, 1, 2, 7);
                v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                *(uint128_t *)&local_418[352] = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                v229 = v_shuffle32x4(v226, *(uint128_u *)&local_418[352], 0, 1, 6, 3);
                *(uint128_t *)v155 = v229;
                if (v223 != 0.0f) {
                    v230 = v_shuffle32x4(v222, v222, 2, 2, 6, 6);
                    v231 = rcpps(v230);
                    v232 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v231, v230, u128(0xbf800000bf800000, 0xbf800000bf800000))), v231, v231), v_shuffle32x4(v229, v229, 2, 2, 6, 6));
                } else {
                    v232 = v_shuffle32x4(v209, v209, 2, 2, 6, 6);
                }
                *(uint128_t *)&local_418[336] = v232;
                *(uint128_t *)v155 = v_shuffle32x4(v229, *(uint128_u *)&local_418[336], 0, 1, 6, 3);
                sub_144f63b80(v216, 0);
                v233 = (struct s_1400e0280_32 *)a3->f0x8_64;
                v234 = *(uint128_t *)v216;
                v235 = a3->f0x10_32;
                if (v235 == (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e05fa0)(v233->f0x8_64, 0)) {
                    v236 = 0;
                } else {
                    v237 = VCALL(v233, 30)(v233, v235);
                    VCALL(v233, 33)(v233, (uint32_t)v237, local_418);
                    v236 = *(uint128_t *)&local_418[16];
                }
                VCALL(v233, 17)(v233, local_418);
                v238 = *(uint128_t *)&local_418[16];
                v239 = v_fmul32x4(v236, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v238, v_shuffle32x4(v238, *(uint128_u *)&local_418[32], 3, 0, 7, 4), 3, 3, 6, 4)));
                VCALL(v233, 17)(v233, local_148);
                v240 = *(uint128_t *)&local_148[48];
                v241 = (uint32_t)v239;
                v242 = v_fmuladd32x4(v_shuffle32x4(v239, v239, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v239, v239, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v241, v241, 0, 0, 0, 0), *(uint128_u *)local_148, v240)));
                v243 = v_shuffle32x4(v242, v240, 0, 1, 2, 7);
                v244 = v_fround_rtz32x4(v_fmul32x4(v13, v243));
                v245 = *(uint128_t *)v155;
                v246 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v244));
                v247 = v_shuffle32x4(v_shuffle32x4(v242, v_fmuladd32x4(v244, u128(0xc2000000c2000000, 0xc2000000c2000000), v243), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v246, v246, 0, 0, 0, 0), v240), 0, 1, 2, 7);
                v248 = a3->f0xf8_32;
                *(uint128_t *)&local_418[320] = v_shuffle32x4(v248, v248, 0, 0, 0, 0);
                v249 = v_shuffle32x4(v209, *(uint128_u *)&local_418[320], 0, 1, 6, 3);
                *(uint128_t *)&local_418[304] = 0;
                v250 = v_shuffle32x4(v247, *(uint128_u *)&local_418[304], 0, 1, 6, 3);
                *(uint128_t *)&local_418[288] = v_sub16x8(v249, v250);
                v251 = v_shuffle32x4(v_fsub32x4(v249, v250), *(uint128_u *)&local_418[288], 0, 1, 2, 7);
                v252 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v251, v251, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v253 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v252, v252, 1, 3), 0x4200000042000000, v251), v234), 0, 0, 1, 2, 7);
                v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
                *(uint128_t *)&local_418[272] = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                v255 = v_shuffle32x4(v245, *(uint128_u *)&local_418[272], 0, 1, 6, 3);
                v256 = as_f32((uint32_t)v_shuffle64x2(v234, v234, 1, 2));
                *(uint128_t *)v155 = v255;
                if (v256 != 0.0f) {
                    v257 = v_shuffle32x4(v234, v234, 2, 2, 6, 6);
                    v258 = rcpps(v257);
                    v259 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v258, v257, u128(0xbf800000bf800000, 0xbf800000bf800000))), v258, v258), v_shuffle32x4(v255, v255, 2, 2, 6, 6));
                } else {
                    v259 = v_shuffle32x4(v249, v249, 2, 2, 6, 6);
                }
                v260 = (struct s_1400e0280_51 *)a5;
                *(uint128_t *)&local_418[256] = v259;
                v261 = v_shuffle32x4(v255, *(uint128_u *)&local_418[256], 0, 1, 6, 3);
                *(uint128_t *)v155 = v261;
                v262 = (void *)v260->f0x8_64;
                v263 = *(uint128_t *)(((char *)(v262)) + 16);
                *(uint128_t *)&local_418[240] = 0;
                v264 = v_shuffle32x4(v247, *(uint128_u *)&local_418[240], 0, 1, 6, 3);
                v265 = *(uint128_t *)(((char *)(v262)) + 32);
                v266 = *(uint128_t *)local_438;
                v267 = v_fcmp_olt32x4(v266, v265);
                v268 = v_select32x4(v_shuffle32x4(v267, v267, 2, 2, 6, 6), v265, v266);
                *(uint128_t *)&local_418[224] = v_sub16x8(v263, v264);
                v269 = v_shuffle32x4(v_fsub32x4(v263, v264), *(uint128_u *)&local_418[224], 0, 1, 2, 7);
                v270 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v269, v269, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v271 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v270, v270, 1, 3), 0x4200000042000000, v269), v268), 0, 0, 1, 2, 7);
                v272 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
                *(uint128_t *)&local_418[208] = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                v273 = v_shuffle32x4(v261, *(uint128_u *)&local_418[208], 0, 1, 6, 3);
                v274 = as_f32((uint32_t)v_shuffle64x2(v268, v268, 1, 2));
                if (v274 != 0.0f) {
                    v275 = v_shuffle32x4(v268, v268, 2, 2, 6, 6);
                    v276 = rcpps(v275);
                    v277 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v276, v275, u128(0xbf800000bf800000, 0xbf800000bf800000))), v276, v276), v_shuffle32x4(v273, v273, 2, 2, 6, 6));
                } else {
                    v277 = v_shuffle32x4(v263, v263, 2, 2, 6, 6);
                }
                *(uint128_t *)&local_418[192] = v277;
                v278 = v_shuffle32x4(v273, *(uint128_u *)&local_418[192], 0, 1, 6, 3);
                *(uint128_t *)&local_418[176] = v_fmax_x86_32x4(v_shuffle32x4(v278, v278, 2, 2, 6, 6), v_shuffle32x4(v261, v261, 2, 2, 2, 2));
                v279 = v_shuffle32x4(v261, *(uint128_u *)&local_418[176], 0, 1, 6, 3);
                *(uint128_t *)v155 = v279;
                a3->f0x110_8 = a3->f0x110_8 | 0x20;
                v206 = *(uint8_t *)v76 | 0x10;
                *(uint8_t *)v76 = v206;
                return;
            }
        }
        v280 = (uint64_t)&a3->f0x8_64 + (v158 << 4);
        v281 = ((struct s_14001bfc0_32 *)(*(ptr_u *)v280));
        v282 = *(uint32_u *)(v280 + 8);
        v283 = *(uint128_t *)(*(uint64_u *)(a5 + 8) + v158 * 80 + 16);
        if (v282 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v281->f0x8_64)))) {
            v284 = 0;
        } else {
            v285 = VCALL(v281, 30)(v281, v282, v157);
            VCALL(v281, 33)(v281, (uint32_t)v285, local_418);
            v284 = *(uint128_t *)&local_418[16];
        }
        VCALL(v281, 17)(v281, local_418);
        v286 = *(uint128_t *)&local_418[16];
        v287 = v_fmul32x4(v284, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v286, v_shuffle32x4(v286, *(uint128_u *)&local_418[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        VCALL(v281, 17)(v281, local_148);
        v288 = *(uint128_t *)&local_148[48];
        v289 = (uint32_t)v287;
        v290 = v_fmuladd32x4(v_shuffle32x4(v287, v287, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v287, v287, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v289, v289, 0, 0, 0, 0), *(uint128_u *)local_148, v288)));
        *(uint128_t *)&local_418[448] = 0;
        v291 = v_shuffle32x4(v290, v288, 0, 1, 2, 7);
        v292 = v_fround_rtz32x4(v_fmul32x4(v13, v291));
        v293 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v292));
        v294 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v290, v_fmuladd32x4(v292, u128(0xc2000000c2000000, 0xc2000000c2000000), v291), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v293, v293, 0, 0, 0, 0), v288), 0, 1, 2, 7), *(uint128_u *)&local_418[448], 0, 1, 6, 3);
        *(uint128_t *)&local_418[432] = v_sub16x8(v283, v294);
        v295 = v_shuffle32x4(v_fsub32x4(v283, v294), *(uint128_u *)&local_418[432], 0, 1, 2, 7);
        v296 = a3->f0x108_f32;
        v297 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v295, v295, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v298 = *(uint128_t *)(((char *)((void *)a3)) + 256);
        v299 = *(uint128_t *)v155;
        v300 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v297, v297, 1, 3), 0x4200000042000000, v295), v298), 0, 0, 1, 2, 7);
        v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
        *(uint128_t *)&local_418[416] = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
        v302 = v_shuffle32x4(v299, *(uint128_u *)&local_418[416], 0, 1, 6, 3);
        *(uint128_t *)v155 = v302;
        if (v296 != 0.0f) {
            v303 = v_shuffle32x4(v298, v298, 2, 2, 6, 6);
            v304 = rcpps(v303);
            v305 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v304, v303, u128(0xbf800000bf800000, 0xbf800000bf800000))), v304, v304), v_shuffle32x4(v302, v302, 2, 2, 6, 6));
        } else {
            v305 = v_shuffle32x4(v283, v283, 2, 2, 6, 6);
        }
        *(uint128_t *)&local_418[400] = v305;
        v306 = v_shuffle32x4(v302, *(uint128_u *)&local_418[400], 0, 1, 6, 3);
        *(uint128_t *)v155 = v306;
        a3->f0x110_8 = a3->f0x110_8 | 0x20;
        v206 = *(uint8_t *)v76 | 0x10;
        *(uint8_t *)v76 = v206;
        return;
    }
    v76 = ((char *)((void *)a4)) + 420;
L_b17:
    if (__builtin_expect(!!(v64), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v37, 0)) & 7) != 0) {
            v307 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v308 = v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7));
            v309 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
            v310 = rsqrtps(v309);
            v37 = v_fcmp_olt32x4(0, v309) & v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v310, v310), v309), u128(0x3f0000003f000000, 0x3f0000003f000000)), v310, v310));
            v311 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v312 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
            v313 = v_fmuladd32x4(v312, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v311, 0x3f800000));
            v314 = v_shuffle32x4(v_fmul32x4(v313, v313), 0, 0, 1, 2, 7);
            v315 = v_fadd32x4(v_shuffle32x4(v314, v314, 0, 2, 4, 6), v_shuffle32x4(v314, v314, 1, 3, 5, 7));
            v316 = v_fadd32x4(v_shuffle32x4(v315, v315, 0, 2, 4, 6), v_shuffle32x4(v315, v315, 1, 3, 5, 7));
            v317 = rsqrtps(v316);
            v318 = v_fcmp_olt32x4(0, v316) & v_fmul32x4(v313, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v317, v317), v316), u128(0x3f0000003f000000, 0x3f0000003f000000)), v317, v317));
            v319 = v_fmuladd32x4(v_fneg32x4(v311), v_shuffle32x4(v318, v318, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v318, v318, 1, 2, 4, 7), v312));
            v320 = v_shuffle32x4(v_fmul32x4(v319, v319), 0, 0, 1, 2, 7);
            v321 = v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7));
            v322 = v_fadd32x4(v_shuffle32x4(v321, v321, 0, 2, 4, 6), v_shuffle32x4(v321, v321, 1, 3, 5, 7));
            v323 = rsqrtps(v322);
            v38 = v_fcmp_olt32x4(0, v322) & v_fmul32x4(v319, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v323, v323), v322), u128(0x3f0000003f000000, 0x3f0000003f000000)), v323, v323));
            *(uint128_t *)local_438 = v38;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v38, 0)) & 7) == 0) {
        v324 = 0;
    } else {
        sub_144f63b80(local_438, 0);
        *(uint128_t *)(((char *)((void *)a3)) + 256) = *(uint128_t *)local_438;
        v325 = a2->f0x14c_8;
        v326 = a3->f0x110_8;
        v327 = v326;
        if ((v325 & 0xc) != 0) {
            v328 = v326 | 0x20;
            a3->f0x110_8 = v328;
            v327 = v328;
        } else if ((v325 & 1) == 0) {
            v329 = v326 | 0x20;
            a3->f0x110_8 = v329;
            v327 = v329;
        } else if (0.085f > a3->f0x44_f32) {
            v330 = v326 | 0x20;
            a3->f0x110_8 = v330;
            v327 = v330;
        }
        if ((v327 & 0x10) != 0) {
            v331 = v327 | 0x20;
            a3->f0x110_8 = v331;
            v327 = v331;
            v324 = (uint32_t)(v_fcmp_ugt32x4(v34, v18) >> 64) & 1;
        } else {
            v324 = 0;
        }
        if ((a2->f0x120_8 & 1) != 0) {
            a3->f0x110_8 = v327 & 0xdf;
        }
    }
    v332 = (uint64_t)&a3->f0x8_64 + (v324 << 4);
    v333 = ((struct s_14001bfc0_32 *)(*(ptr_u *)v332));
    v334 = *(uint32_u *)(v332 + 8);
    v335 = v324 * 80;
    v336 = *(uint128_t *)(*(uint64_u *)(a5 + 8) + v335 + 16);
    if (v334 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v333->f0x8_64)))) {
        v337 = 0;
    } else {
        v338 = VCALL(v333, 30)(v333, v334);
        VCALL(v333, 33)(v333, (uint32_t)v338, local_418);
        v337 = *(uint128_t *)&local_418[16];
    }
    VCALL(v333, 17)(v333, local_418);
    v339 = *(uint128_t *)&local_418[16];
    v340 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v339, v_shuffle32x4(v339, *(uint128_u *)&local_418[32], 3, 0, 7, 4), 3, 3, 6, 4)), v337);
    VCALL(v333, 17)(v333, local_148);
    v341 = *(uint128_t *)&local_148[48];
    v342 = (uint32_t)v340;
    v343 = v_fmuladd32x4(v_shuffle32x4(v340, v340, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v340, v340, 1, 1, 5, 5), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v342, v342, 0, 0, 0, 0), *(uint128_u *)local_148, v341)));
    v344 = v_shuffle32x4(v343, v341, 0, 1, 2, 7);
    v345 = v_fround_rtz32x4(v_fmul32x4(v13, v344));
    *(uint128_t *)&local_418[624] = 0;
    v346 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v345));
    v347 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v343, v_fmuladd32x4(v345, u128(0xc2000000c2000000, 0xc2000000c2000000), v344), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v346, v346, 0, 0, 0, 0), v341), 0, 1, 2, 7), *(uint128_u *)&local_418[624], 0, 1, 6, 3);
    *(uint128_t *)&local_418[608] = v_sub16x8(v336, v347);
    v348 = v_shuffle32x4(v_fsub32x4(v336, v347), *(uint128_u *)&local_418[608], 0, 1, 2, 7);
    v349 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v348, v348, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v350 = ((char *)((void *)a3)) + 256;
    v351 = *(uint128_t *)v350;
    v352 = ((char *)((void *)a3)) + 240;
    v353 = *(uint128_t *)v352;
    v354 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v349, v349, 1, 3), 0x4200000042000000, v348), v351), 0, 0, 1, 2, 7);
    v355 = a3->f0x108_f32;
    v356 = v_fadd32x4(v_shuffle32x4(v354, v354, 0, 2, 4, 6), v_shuffle32x4(v354, v354, 1, 3, 5, 7));
    *(uint128_t *)&local_418[592] = v_fadd32x4(v_shuffle32x4(v356, v356, 0, 2, 4, 6), v_shuffle32x4(v356, v356, 1, 3, 5, 7));
    v357 = v_shuffle32x4(v353, *(uint128_u *)&local_418[592], 0, 1, 6, 3);
    *(uint128_t *)v352 = v357;
    if (__builtin_expect(!!(v355 != 0.0f), 1)) {
        v358 = v_shuffle32x4(v351, v351, 2, 2, 6, 6);
        v359 = rcpps(v358);
        v360 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v359, v358, u128(0xbf800000bf800000, 0xbf800000bf800000))), v359, v359), v_shuffle32x4(v357, v357, 2, 2, 6, 6));
    } else {
        v360 = v_shuffle32x4(v336, v336, 2, 2, 6, 6);
    }
    *(uint128_t *)&local_418[576] = v360;
    v361 = v_shuffle32x4(v357, *(uint128_u *)&local_418[576], 0, 1, 6, 3);
    *(uint128_t *)v352 = v361;
    if (__builtin_expect(!!((a2->f0x120_8 & 0x20) != 0 || (a2->f0x14d_8 & 8) != 0 || (a3->f0x110_8 & 0x10) != 0), 0)) {
        v206 = *(uint8_t *)v76 & 0xef;
        *(uint8_t *)v76 = v206;
        return;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v37, 0)) & 7) == 0), 0)) {
        v362 = *(ptr_u *)(a5 + 8);
        v363 = v350;
    } else {
        v364 = v_shuffle32x4(v_fmul32x4(v351, v351), 0, 0, 1, 2, 7);
        v365 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v366 = v_shuffle32x4(v_fmul32x4(v37, v351), 0, 0, 1, 2, 7);
        v367 = v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7));
        v368 = v_fadd32x4(v_shuffle32x4(v365, v365, 0, 2, 4, 6), v_shuffle32x4(v365, v365, 1, 3, 5, 7));
        v369 = v_fadd32x4(v_shuffle32x4(v366, v366, 0, 2, 4, 6), v_shuffle32x4(v366, v366, 1, 3, 5, 7));
        v362 = *(ptr_u *)(a5 + 8);
        v370 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v367, v367, 0, 2, 4, 6), v_shuffle32x4(v367, v367, 1, 3, 5, 7)));
        v371 = rsqrtps(v370);
        v372 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v371, v371), v370), u128(0x3f0000003f000000, 0x3f0000003f000000)), v371, v371), v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v373 = v372 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v374 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v373);
        v375 = rsqrtps(v374);
        v376 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v374) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v375, v375), v374), u128(0x3f0000003f000000, 0x3f0000003f000000)), v375, v375), v374);
        v377 = v_fmul32x4(v372, v372);
        v378 = v_fmuladd32x4(v_fmul32x4(v377, v377), v_fmuladd32x4(v373, v_fmuladd32x4(v373, v_fmuladd32x4(v373, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v373, v_fmuladd32x4(v373, v_fmuladd32x4(v373, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4(v372, v_fmuladd32x4(v_fneg32x4(v378), v376, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v378, v376))) >= 1.6580628f), 0)) {
            v363 = !(as_f32((uint32_t)v_shuffle64x2(v361, v361, 1, 2)) > *(float_u *)(((char *)(v362)) + v335 + 24)) ? v350 : (void *)&g_146723390;
        } else {
            v363 = v350;
        }
    }
    v379 = *(uint32_u *)(((char *)(v362)) + v335 + 24);
    *(uint128_t *)&local_418[560] = v_fmin_x86_32x4(v_shuffle32x4(v379, v379, 0, 0, 0, 0), v_shuffle32x4(v361, v361, 2, 2, 6, 6));
    *(uint128_t *)v352 = v_shuffle32x4(v361, *(uint128_u *)&local_418[560], 0, 1, 6, 3);
    *(uint128_t *)v350 = *(uint128_t *)v363;
    v206 = *(uint8_t *)v76 & 0xef;
    *(uint8_t *)v76 = v206;
    return;
}

void sub_1400e2180(uint64_t a1, void *a2, void *a3)
{
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    sub_144e43940(((struct s_14016a100_0 *)(&local_30)), ((struct s_14002cd70_0 *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 56))));
    sub_1400e21d0(a2, local_30, &local_28);
    return;
}

void sub_1400e21d0(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    struct s_14026e850_1 *v2;
    uint128_t v3, v4;
    uint128_t local_38;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        v2 = NULL;
    } else {
        v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)v1));
    }
    if ((uint8_t)sub_140299090(v2) == 0) {
        *(uint128_t *)a1 = 0;
    } else {
        v3 = *(uint128_t *)a3;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
        local_38 = v3;
        sub_14026e850(a1, v2, a2, ((uint64_t)(&local_38)), (uint32_t)(uint16_t)v4 | 0x10000);
    }
    return;
}

void sub_1400e2270(struct s_1400e2270_0 *a1, struct s_1400e2270_1 *a2)
{
    uint128_t v1, v9, v10, v11, v17, v18, v19;
    uint64_t v2, v5, v7;
    struct s_1400e2270_34 *v3;
    uint32_t v4;
    void *v6, *v14;
    struct s_1400746e0_0 *v8;
    float v12, v13, v15, v16, v20, v21, v22;
    uint32_t local_b4;
    uint8_t local_b0[16];
    uint8_t local_98[16];
    uint8_t local_78[64];

    local_b4 = 0xffffffff;
    if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(a2->f0x18_64)), 0x3331f5d7, &local_b4) != 0) {
        v1 = sub_140bda800(*(uint32_u *)(a2->f0x20_64 + 28));
        v2 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 2);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(a2, (uint8_t)v2, 0);
        *(ptr_u *)local_78 = (void *)&g_14669bc60;
        v3 = ((struct s_1400e2270_34 *)(*(ptr_u *)(*(uint64_u *)&local_78[8] + 0x3b30)));
        v4 = *(uint32_u *)(g_14669f8d8 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_78))) << 2));
        v5 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v3->f0x10_64 + 128))), v4);
        v6 = *(ptr_u *)&local_78[8];
        v7 = VCALL(v6, 30)(v6, (uint32_t)v5);
        v8 = (struct s_1400746e0_0 *)a2->f0x18_64;
        sub_144e1ecd0(v8, local_98, (uint32_t)v7);
        sub_144e1ecd0(v8, local_78, local_b4);
        v9 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)local_78);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        a1->f0x358_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32))) * as_f32((uint32_t)v1);
    }
    VCALL(a2, 12)(a2, local_b0, 0x966068b6);
    v14 = *(ptr_u *)local_b0;
    if (v14 == NULL) {
        VCALL(a2, 17)(a2, local_78);
        v15 = f32_fma(0.0368f, *(float_u *)&local_78[28], 0.0368f);
    } else {
        sub_141342d00(v14, *(uint64_u *)&local_b0[8], local_98);
        v16 = *(float_u *)local_98;
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_b0)), *(uint64_u *)&local_b0[8], ((struct s_14029a420_1 *)(local_78)));
        v17 = *(uint128_t *)&local_78[48];
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32)));
        v15 = v22 + v16;
    }
    a1->f0x35c_32 = as_u32(v15);
    return;
}

void sub_1400e24b0(void *a1, struct s_1400e24b0_1 *a2, struct s_1400e24b0_2 *a3)
{
    struct s_1400e24b0_32 *v1, *v4, *v23;
    uint128_t v2, v3, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v24, v25,
        v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v57, v59, v60, v63, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    uint32_t v5, v21, v41, v62;
    uint64_t v10, v28, v43, v64, v83;
    struct s_1400e24b0_33 *v39, *v61;
    void *v56, *v58;
    uint8_t local_268[48];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_158;
    uint128_t local_138;
    uint8_t local_118[32];
    uint8_t local_f8[64];

    v1 = (struct s_1400e24b0_32 *)a3->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    ((struct class_146681060 *)((struct class_146681060 *)local_118))->ctor();
    sub_141342d00(v1, a3->f0x8_64, &local_138);
    v2 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_138);
    local_188 = u128(0x80000000bf800000, 0x8000000080000000);
    *(uint128_t *)&local_118[16] = v2;
    sub_1400e2c60(&local_158, ((uint64_t)(local_118)), &local_188);
    local_198 = u128(0x3f800000, 0x0);
    sub_1400e2c60(&local_178, ((uint64_t)(local_118)), &local_198);
    v3 = local_158;
    v4 = (struct s_1400e24b0_32 *)a3->f0x0_64;
    v5 = a3->f0x10_32;
    sub_14536b740(v4, a3->f0x8_64, ((struct s_14029a420_1 *)(local_268)));
    v6 = *(uint128_t *)local_268;
    v7 = *(uint128_t *)&local_268[16];
    v8 = *(uint128_t *)&local_268[32];
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        v9 = u128(0x3f80000000000000, 0x0);
    } else {
        v10 = VCALL(v4, 30)(v4, v5);
        VCALL(v4, 33)(v4, (uint32_t)v10, local_268);
        v9 = *(uint128_t *)local_268;
    }
    v11 = (uint32_t)v3;
    v12 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v8, v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v7, v_fmul32x4(v6, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    v14 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v15 = v_fneg32x4(v12);
    v16 = v_fmuladd32x4(v15, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
    v17 = v_fadd32x4(v16, v16);
    v18 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v9, v9, 3, 3, 7, 7), v13), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
    VCALL(a1, 17)(a1, local_268, v12, v17);
    v19 = (uint32_t)v18;
    v20 = local_178;
    v21 = a3->f0x10_32;
    v22 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)&local_268[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)&local_268[16], v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_268)));
    v23 = (struct s_1400e24b0_32 *)a3->f0x0_64;
    sub_14536b740(v23, a3->f0x8_64, ((struct s_14029a420_1 *)(local_268)));
    v24 = *(uint128_t *)local_268;
    v25 = *(uint128_t *)&local_268[16];
    v26 = *(uint128_t *)&local_268[32];
    if (v21 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v23->f0x8_64)))) {
        v27 = u128(0x3f80000000000000, 0x0);
    } else {
        v28 = VCALL(v23, 30)(v23, v21);
        VCALL(v23, 33)(v23, (uint32_t)v28, local_268);
        v27 = *(uint128_t *)local_268;
    }
    v29 = (uint32_t)v20;
    v30 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v26, v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v25, v_fmul32x4(v24, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    v31 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v32 = v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7));
    v33 = v_fmuladd32x4(v32, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v31, v_shuffle32x4(v30, v30, 2, 0, 5, 7)));
    v34 = v_fadd32x4(v33, v33);
    v35 = v_fmuladd32x4(v34, v_shuffle32x4(v27, v27, 3, 3, 7, 7), v30);
    v36 = v_fadd32x4(v35, v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)));
    VCALL(a1, 17)(a1, local_268, v34, v35);
    v37 = (uint32_t)v36;
    v38 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
    v39 = (struct s_1400e24b0_33 *)a2->f0x8_64;
    v40 = v_fmuladd32x4(v38, *(uint128_u *)&local_268[32], v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), *(uint128_u *)&local_268[16], v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)local_268)));
    v41 = a2->f0x10_32;
    if (v41 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v39->f0x8_64)))) {
        v42 = 0;
    } else {
        v43 = VCALL(v39, 30)(v39, v41, v38);
        VCALL(v39, 33)(v39, (uint32_t)v43, local_268);
        v42 = *(uint128_t *)&local_268[16];
    }
    VCALL(v39, 17)(v39, local_268);
    v44 = *(uint128_t *)&local_268[16];
    v45 = v_fmul32x4(v42, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v44, v_shuffle32x4(v44, *(uint128_u *)&local_268[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    VCALL(v39, 17)(v39, local_f8);
    v46 = *(uint128_t *)&local_f8[48];
    v47 = (uint32_t)v45;
    v48 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)local_f8, v46)));
    v49 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v50 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49);
    v51 = v_shuffle32x4(v48, v46, 0, 1, 2, 7);
    v52 = v_fround_rtz32x4(v_fmul32x4(v50, v51));
    v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
    v54 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v46), 0, 1, 2, 7);
    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_1a8 = v_fadd32x4(v_fmul32x4(v22, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v55, v55, 1, 3), v54));
    v56 = ((char *)((void *)a2)) + 240;
    v57 = *(uint128_t *)v56;
    v58 = ((char *)((void *)a2)) + 256;
    v59 = *(uint128_t *)v58;
    v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_1b8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v60, v60, 1, 3), v57);
    local_1f8 = u128(0x3f800000, 0x0);
    local_1e8 = v59;
    sub_1400e2b50(((struct s_140014c20_0 *)(&local_1b8)), &local_1e8, ((struct s_140005030_32 *)(&local_1a8)), &local_1f8, ((uint64_t)(&local_228)));
    v61 = (struct s_1400e24b0_33 *)a2->f0x8_64;
    v62 = a2->f0x10_32;
    if (v62 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v61->f0x8_64)))) {
        v63 = 0;
    } else {
        v64 = VCALL(v61, 30)(v61, v62, &local_1a8, &local_1f8);
        VCALL(v61, 33)(v61, (uint32_t)v64, local_268);
        v63 = *(uint128_t *)&local_268[16];
    }
    VCALL(v61, 17)(v61, local_268);
    v65 = *(uint128_t *)&local_268[16];
    v66 = v_fmul32x4(v63, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v65, v_shuffle32x4(v65, *(uint128_u *)&local_268[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    VCALL(v61, 17)(v61, local_f8);
    v67 = *(uint128_t *)&local_f8[48];
    v68 = (uint32_t)v66;
    v69 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)local_f8, v67)));
    v70 = v_shuffle32x4(v69, v67, 0, 1, 2, 7);
    v71 = v_fround_rtz32x4(v_fmul32x4(v50, v70));
    v72 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
    v73 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v67), 0, 1, 2, 7);
    v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_1c8 = v_fadd32x4(v_fmul32x4(u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), v40), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v74, v74, 1, 3), v73));
    v75 = *(uint128_t *)v56;
    v76 = *(uint128_t *)v58;
    v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_1d8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v77, v77, 1, 3), v75);
    local_218 = u128(0x3f800000, 0x0);
    local_208 = v76;
    sub_1400e2b50(((struct s_140014c20_0 *)(&local_1d8)), &local_208, ((struct s_140005030_32 *)(&local_1c8)), &local_218, ((uint64_t)(local_268)));
    v78 = local_228;
    v79 = *(uint128_t *)local_268;
    v80 = v_fcmp_olt32x4(v79, v78);
    v81 = v_select32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), v78, v79);
    v82 = v_fround_rtz32x4(v_fmul32x4(v50, v81));
    v83 = v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
    *(uint128_t *)v56 = v_shuffle32x4(v_shuffle32x4(v81, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), ((uint128_t)v83 << 64) | v83, 0, 1, 2, 4);
    return;
}

struct s_1400e2b50_16 *sub_1400e2b50(struct s_1400e2b50_0 *a1, void *a2, struct s_1400e2b50_2 *a3, void *a4, uint64_t a5)
{
    struct s_1400e2b50_16 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    float v6;

    v1 = (struct s_1400e2b50_16 *)a5;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v6 != 0.0f), 1)) {
        v7 = *(uint128_t *)a3;
        v8 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a1), 0, 0, 1, 2, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v3), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = (uint128_t)as_u32((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) / v6);
        *(uint128_t *)v1 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v2), 0x3f800000), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v7);
    } else {
        v1->f0x0_32 = a3->f0x0_32;
        v1->f0x4_32 = a3->f0x4_32;
        v1->f0x8_32 = a1->f0x8_32;
    }
    return v1;
}

void sub_1400e2c60(void *a1, uint64_t a2, void *a3)
{
    int32_t v1, v2, v3, v4, v5;
    uint128_t v6, v8;
    uint64_t v7, v9;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[168];

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1 - 1;
        if (v2 > 9) {
            return;
        }
        switch ((uint64_t)v2) {
        case 0:
            v3 = *(uint32_u *)(a2 + 8);
            local_168 = *(uint128_t *)a3;
            sub_144df4640(a1, v3, &local_168);
            break;
        case 1:
            v4 = *(uint32_u *)(a2 + 8);
            v5 = *(uint32_u *)(a2 + 12);
            local_158 = *(uint128_t *)a3;
            sub_14180dc40(a1, v4, v5, &local_158);
            break;
        case 2:
            local_e8 = *(uint128_t *)a3;
            sub_144df4430(a1, ((struct s_140025f40_1 *)(a2)), &local_e8);
            break;
        case 3: case 6:
            break;
        case 4:
            ((struct class_146681240 *)((struct class_146681240 *)local_c8))->ctor();
            local_148 = *(uint64_u *)(a2 + 8);
            sub_140090630(((struct s_140090630_0 *)(local_c8)), &local_148);
            v6 = *(uint128_t *)a3;
            v7 = (uint64_t)local_138;
            a2 = (uint64_t)local_c8;
            goto L_b10;
        case 5:
            v6 = *(uint128_t *)a3;
            v7 = (uint64_t)local_128;
            goto L_b10;
        case 7:
            v8 = *(uint128_t *)a3;
            v9 = (uint64_t)local_108;
            goto L_b13;
        case 8:
            ((struct class_146681330 *)((struct class_146681330 *)local_c8))->ctor();
            sub_14436f070(((struct s_1401b3800_1 *)(local_c8)), ((struct s_14390f4a0_0 *)(a2)));
            v8 = *(uint128_t *)a3;
            v9 = (uint64_t)local_f8;
            a2 = (uint64_t)local_c8;
            goto L_b13;
        case 9:
            local_118 = *(uint128_t *)a3;
            sub_140026270(a1, ((struct s_1400044d0_16 *)(a2)), ((struct s_140026270_2 *)(&local_118)));
            break;
        default:
            __unreachable();
        }
    } else {
        local_d8 = *(uint128_t *)a3;
        sub_144e23010(a1, ((void *)(a2)), &local_d8);
    }
    return;
L_b10:
    *(uint128_t *)v7 = v6;
    sub_140025f40(a1, ((struct s_140025f40_1 *)(a2)), ((struct s_140025f40_2 *)(v7)));
    return;
L_b13:
    *(uint128_t *)v9 = v8;
    sub_144e1bd20(a1, ((void *)(a2)), ((void *)(v9)));
    return;
}

void sub_1400e2df0(struct s_1400e2df0_0 *a1, struct s_1400e2df0_1 *a2, void *a3, struct s_1400e2df0_3 *a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t v3;

    v1 = (void *)a5;
    v2 = ((char *)((void *)a2)) + 176;
    *(uint128_t *)a3 = *(uint128_t *)v2;
    *(uint128_t *)a4 = *(uint128_t *)v2;
    v3 = (uint128_t)as_u32(a1->f0x350_f32 + a4->f0x8_f32);
    *(uint128_t *)a4 = v_shuffle32x4(*(uint128_t *)a4, v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0, 1, 6, 3);
    *(uint32_u *)v1 = a2->f0xd0_32;
    return;
}

int8_t sub_1400e2e50(struct s_1400e2e50_0 *a1, uint32_t a2)
{
    struct s_1400e2e50_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1400e2e50_32 *)sub_144e63cf0(((struct class_1463e5de0 *)(a1)), a2);
    if (v1 == NULL || (uint8_t)(v1->f0xc_8 - 1) <= 1 || a1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x1c8_32 - 3;
        v2 = v3 < 2;
    }
    return v2;
}

void sub_1400e2e90(struct class_146401e50 *a1, struct s_1400e2e90_1 *a2)
{
    struct s_1400e2e90_32 *v1;
    void *v2, *v4;
    int32_t v3;
    uint128_t v5;
    uint8_t v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[48];

    v1 = (struct s_1400e2e90_32 *)a1->f0x2e8_64;
    sub_144f65360(((struct s_144f65360_0 *)(local_78)));
    if (v1 != NULL && v1->f0x20_32 == 4 && v1->f0x1e_16 != 0) {
        sub_1400cb830(a1, v1, ((struct s_1400cb830_2 *)(local_78)), a2, 0, 1, 0);
        if (*(uint32_u *)local_78 != -1) {
            *(uint128_t *)(((char *)((void *)a2)) + 176) = *(uint128_t *)&local_78[16];
            v2 = ((char *)((void *)a2)) + 192;
            *(uint128_t *)v2 = *(uint128_t *)&local_78[32];
            v3 = a2->f0xec_32;
            v4 = ((char *)((void *)a1)) + 512;
            v5 = *(uint128_t *)&local_78[32];
            local_a8 = v5;
            local_98 = *(uint128_t *)v4;
            v6 = (a1->f0x91_8 & 4) >> 2;
            sub_144f63830(&local_88, &local_a8, &local_98, v3, v6);
            *(uint128_t *)v4 = local_88;
            *(uint128_t *)v2 = *(uint128_t *)v4;
        }
    }
    return;
}

uint128_t sub_1400e2fa0(struct s_1400e2fa0_0 *a1, uint128_t a2, uint8_t a3)
{
    if (a3 == 0 && a1 != NULL) {
        if (a1->f0x5c_8 == 0) {
            a2 = 0;
        }
    }
    return a2;
}

void sub_1400e2fd0(struct s_140c2a520_0 *a1, void *a2)
{
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    sub_1434050f0(&local_44, *(uint32_u *)a2, 0);
    sub_140c2a520(a1, (uint64_t)local_44 | 0x2deefadd00000000, 2);
    sub_143405160(&local_48, *(uint32_u *)a2, 6);
    sub_145358a00(a1, (uint64_t)local_48 | 0x2deefadd00000000, 2);
    sub_143405160(&local_4c, *(uint32_u *)a2, 7);
    sub_145358a00(a1, (uint64_t)local_4c | 0x2deefadd00000000, 2);
    sub_1434050f0(&local_50, *(uint32_u *)a2, 1);
    sub_140c2a520(a1, (uint64_t)local_50 | 0x2deefadd00000000, 2);
    sub_1434050f0(&local_54, *(uint32_u *)a2, 3);
    sub_140c2a520(a1, (uint64_t)local_54 | 0x2deefadd00000000, 2);
    sub_143405160(&local_58, *(uint32_u *)a2, 0);
    sub_145358a00(a1, (uint64_t)local_58 | 0x2deefadd00000000, 2);
    sub_143405160(&local_5c, *(uint32_u *)a2, 2);
    sub_145358a00(a1, (uint64_t)local_5c | 0x2deefadd00000000, 2);
    sub_143405160(&local_60, *(uint32_u *)a2, 4);
    sub_145358a00(a1, (uint64_t)local_60 | 0x2deefadd00000000, 2);
    sub_1434050f0(&local_50, *(uint32_u *)a2, 2);
    sub_140c2a520(a1, (uint64_t)local_50 | 0x2deefadd00000000, 2);
    sub_1434050f0(&local_54, *(uint32_u *)a2, 4);
    sub_140c2a520(a1, (uint64_t)local_54 | 0x2deefadd00000000, 2);
    sub_143405160(&local_58, *(uint32_u *)a2, 1);
    sub_145358a00(a1, (uint64_t)local_58 | 0x2deefadd00000000, 2);
    sub_143405160(&local_5c, *(uint32_u *)a2, 3);
    sub_145358a00(a1, (uint64_t)local_5c | 0x2deefadd00000000, 2);
    sub_143405160(&local_60, *(uint32_u *)a2, 5);
    sub_145358a00(a1, (uint64_t)local_60 | 0x2deefadd00000000, 2); return;
}

void sub_1400e3200(struct s_1400e3200_0 *a1, struct s_1400e3200_1 *a2, struct s_1400e3200_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    float v1, v78, v79, v107, v108;
    void *v2, *v3, *v39, *v67, *v81, *v96;
    bool v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v27,
        v28, v29, v30, v33, v34, v35, v36, v37, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v80, v82, v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v109, v110, v111, v113, v114;
    uint64_t v22, v26, v38, v41, v84, v112;
    struct s_1400e3200_32 *v23;
    uint32_t v24, v32, v56;
    struct s_1400e3200_33 *v31;
    uint8_t local_3f8[128];
    uint128_t local_378;
    uint8_t local_368[48];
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
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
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
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = a1->f0x36c_f32;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if (v1 != 0.0f) {
        v4 = f32_unordered(v1, 1.0f);
        if (f32_lessgreater(v1, 1.0f) || v4) {
            v5 = *(uint128_t *)(((char *)((void *)a3)) + 240);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_3f8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v5);
            v7 = *(uint128_t *)(((char *)((void *)a3)) + 208);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_188 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v7);
            v9 = *(uint128_t *)(((char *)((void *)a2)) + 176);
            v10 = *(uint128_t *)(((char *)((void *)a2)) + 192);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v11, v11, 1, 3), v9);
            local_198 = v12;
            local_1e8 = u128(0x3f800000, 0x0);
            local_1d8 = v10;
            sub_1400e2b50(((struct s_140014c20_0 *)(&local_198)), &local_1d8, ((struct s_140005030_32 *)(&local_188)), &local_1e8, ((uint64_t)(local_3f8)));
            v13 = *(uint128_t *)(((char *)((void *)a3)) + 528);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_1a8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13);
            v15 = *(uint128_t *)(((char *)((void *)a3)) + 496);
            local_1c8 = v12;
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_1b8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v15);
            local_208 = u128(0x3f800000, 0x0);
            local_1f8 = v10;
            sub_1400e2b50(((struct s_140014c20_0 *)(&local_1c8)), &local_1f8, ((struct s_140005030_32 *)(&local_1b8)), &local_208, ((uint64_t)(&local_1a8)));
            v17 = *(uint128_t *)local_3f8;
            v18 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v_fsub32x4(local_1a8, v17), v17);
            v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
            v21 = v_fround_rtz32x4(v_fmul32x4(v20, v18));
            v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
            *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v22 << 64) | v22, 0, 1, 2, 4);
            v23 = (struct s_1400e3200_32 *)a3->f0x148_64;
            v24 = a3->f0x150_32;
            if (v24 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v23->f0x8_64)))) {
                v25 = 0;
            } else {
                v26 = VCALL(v23, 30)(v23, v24, &local_1b8, &local_208);
                VCALL(v23, 33)(v23, (uint32_t)v26, local_368);
                v25 = *(uint128_t *)&local_368[16];
            }
            VCALL(v23, 17)(v23, local_368);
            v27 = *(uint128_t *)&local_368[16];
            v28 = v_fmul32x4(v25, v_fadd32x4(v_shuffle32x4(v27, v_shuffle32x4(v27, *(uint128_u *)&local_368[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v23, 17)(v23, local_e8);
            v29 = *(uint128_t *)&local_e8[48];
            v30 = (uint32_t)v28;
            v31 = (struct s_1400e3200_33 *)a3->f0x28_64;
            v32 = a3->f0x30_32;
            v33 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)local_e8, v29)));
            v34 = v_shuffle32x4(v33, v29, 0, 1, 2, 7);
            v35 = v_fround_rtz32x4(v_fmul32x4(v34, v20));
            v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
            v37 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v35, u128(0xc2000000c2000000, 0xc2000000c2000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v29), 0, 1, 2, 7);
            v38 = sub_144e05fa0(((struct class_146699e40 *)(v31->f0x8_64)));
            v39 = (void *)a5;
            if (v32 == (uint32_t)v38) {
                v40 = 0;
            } else {
                v41 = VCALL(v31, 30)(v31, v32, v35, v29);
                VCALL(v31, 33)(v31, (uint32_t)v41, local_368);
                v40 = *(uint128_t *)&local_368[16];
            }
            VCALL(v31, 17)(v31, local_368);
            v42 = *(uint128_t *)&local_368[16];
            v43 = v_fmul32x4(v40, v_fadd32x4(v_shuffle32x4(v42, v_shuffle32x4(v42, *(uint128_u *)&local_368[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v31, 17)(v31, local_e8);
            v44 = *(uint128_t *)&local_e8[48];
            v45 = (uint32_t)v43;
            v46 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)local_e8, v44)));
            v47 = v_shuffle32x4(v46, v44, 0, 1, 2, 7);
            v48 = v_fround_rtz32x4(v_fmul32x4(v47, v20));
            v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
            v50 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v48, u128(0xc2000000c2000000, 0xc2000000c2000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v44), 0, 1, 2, 7);
            v51 = a1->f0x36c_32;
            *(uint128_t *)&local_3f8[112] = v_sub16x8(v37, v50);
            v52 = v_shuffle32x4(v_fsub32x4(v37, v50), *(uint128_u *)&local_3f8[112], 0, 1, 2, 7);
            *(uint128_t *)&local_3f8[96] = v50;
            v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v54 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52), v50), *(uint128_u *)&local_3f8[96], 0, 1, 2, 7);
            v55 = *(uint128_t *)v39;
            *(uint128_t *)&local_3f8[80] = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
            *(uint128_t *)v39 = v_shuffle32x4(v55, *(uint128_u *)&local_3f8[80], 0, 1, 6, 3);
            v56 = a1->f0x364_32;
            v57 = a2->f0xd0_32;
            v58 = sub_1400e3c50(v56, v57, a3->f0x48_32);
            v59 = sub_1400e3c50(v56, v57, a3->f0x168_32);
            v60 = insert128(v59, as_u32(f32_fma(as_f32((uint32_t)v59) - as_f32((uint32_t)v58), a1->f0x36c_f32, as_f32((uint32_t)v58))), 0, 32);
            *(uint32_u *)v2 = v60;
            return;
        }
        v61 = a3->f0x218_32;
        v62 = a3->f0xf8_32;
        v63 = *(uint128_t *)(((char *)((void *)a3)) + 240);
        v64 = *(uint128_t *)(((char *)((void *)a3)) + 496);
        v65 = *(uint128_t *)(((char *)((void *)a3)) + 528);
        *(uint128_t *)&local_3f8[64] = v_fmax_x86_32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 0, 0, 0, 0));
        v66 = v_shuffle32x4(v64, *(uint128_u *)&local_3f8[64], 0, 1, 6, 3);
        v67 = ((char *)((void *)a2)) + 192;
        local_138 = *(uint128_t *)v67;
        v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v69 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v68, v68, 1, 3), v65);
        v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_218 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v71, v71, 1, 3), v63);
        local_238 = v69;
        local_228 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v70, v70, 1, 3), v66);
        sub_141606040(&local_218, &local_228, &local_238, &local_138);
        *(uint128_t *)local_368 = v69;
        v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v73 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v72, v72, 1, 3), v64);
        local_148 = v73;
        v74 = *(uint128_t *)(((char *)((void *)a2)) + 176);
        v75 = *(uint128_t *)v67;
        v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_158 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v76, v76, 1, 3), v74);
        local_258 = u128(0x3f800000, 0x0);
        local_248 = v75;
        sub_1400e2b50(((struct s_140014c20_0 *)(&local_158)), &local_248, ((struct s_140005030_32 *)(&local_148)), &local_258, ((uint64_t)(local_368)));
        v77 = local_138;
        *(uint128_t *)local_e8 = v69;
        local_168 = v73;
        local_178 = v69;
        local_278 = u128(0x3f800000, 0x0);
        local_268 = v77;
        sub_1400e2b50(((struct s_140014c20_0 *)(&local_178)), &local_268, ((struct s_140005030_32 *)(&local_168)), &local_278, ((uint64_t)(local_e8)));
        v78 = *(float_u *)&local_e8[8] + -0.1f;
        v79 = *(float_u *)&local_368[8];
        *(float_u *)&local_e8[8] = v78;
        *(uint128_t *)local_3f8 = *(uint128_t *)(v78 > v79 ? (uint64_t)local_e8 : (uint64_t)local_368);
        local_298 = v65;
        local_288 = v63;
        sub_1400e3c60(&local_288, &local_298, ((struct s_1400044d0_16 *)(local_3f8)));
        v80 = *(uint128_t *)local_3f8;
        v81 = (void *)a5;
        v82 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v83 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v82, v82), v80));
        v84 = v_truncsats32to16x4(v_ftosi_rtz32x4(v83));
        v85 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), v80), 4, 5, 2, 3), ((uint128_t)v84 << 64) | v84, 0, 1, 2, 4);
        *(uint128_t *)a4 = v85;
        *(uint128_t *)v81 = v85;
        v86 = a3->f0x1f8_32;
        *(uint128_t *)&local_3f8[48] = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
        *(uint128_t *)v81 = v_shuffle32x4(v85, *(uint128_u *)&local_3f8[48], 0, 1, 6, 3);
        v87 = a1->f0x364_32;
        v88 = a2->f0xd0_32;
        v89 = a3->f0x168_32;
    } else {
        v90 = a3->f0x218_32;
        v91 = a3->f0xf8_32;
        v92 = *(uint128_t *)(((char *)((void *)a3)) + 208);
        v93 = *(uint128_t *)(((char *)((void *)a3)) + 240);
        v94 = *(uint128_t *)(((char *)((void *)a3)) + 528);
        *(uint128_t *)&local_3f8[32] = v_fmax_x86_32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v90, v90, 0, 0, 0, 0));
        v95 = v_shuffle32x4(v92, *(uint128_u *)&local_3f8[32], 0, 1, 6, 3);
        v96 = ((char *)((void *)a2)) + 192;
        v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v95, v95, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_378 = *(uint128_t *)v96;
        v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v100 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v99, v99, 1, 3), v93);
        local_2a8 = v100;
        local_2c8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v98, v98, 1, 3), v94);
        local_2b8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v97, v97, 1, 3), v95);
        sub_141606040(&local_2a8, &local_2b8, &local_2c8, &local_378);
        *(uint128_t *)local_368 = v100;
        v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v102 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v101, v101, 1, 3), v92);
        local_f8 = v102;
        v103 = *(uint128_t *)(((char *)((void *)a2)) + 176);
        v104 = *(uint128_t *)v96;
        v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_108 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v105, v105, 1, 3), v103);
        local_2e8 = u128(0x3f800000, 0x0);
        local_2d8 = v104;
        sub_1400e2b50(((struct s_140014c20_0 *)(&local_108)), &local_2d8, ((struct s_140005030_32 *)(&local_f8)), &local_2e8, ((uint64_t)(local_368)));
        v106 = local_378;
        *(uint128_t *)local_e8 = v100;
        local_118 = v102;
        local_128 = v100;
        local_308 = u128(0x3f800000, 0x0);
        local_2f8 = v106;
        sub_1400e2b50(((struct s_140014c20_0 *)(&local_128)), &local_2f8, ((struct s_140005030_32 *)(&local_118)), &local_308, ((uint64_t)(local_e8)));
        v107 = *(float_u *)&local_e8[8] + -0.1f;
        v108 = *(float_u *)&local_368[8];
        *(float_u *)&local_e8[8] = v107;
        *(uint128_t *)local_3f8 = *(uint128_t *)(v107 > v108 ? (uint64_t)local_e8 : (uint64_t)local_368);
        local_328 = v94;
        local_318 = v93;
        sub_1400e3c60(&local_318, &local_328, ((struct s_1400044d0_16 *)(local_3f8)));
        v109 = *(uint128_t *)local_3f8;
        v110 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v111 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v110), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v110, v110), v109));
        v112 = v_truncsats32to16x4(v_ftosi_rtz32x4(v111));
        v113 = v_shuffle32x4(v_shuffle32x4(v109, v_fmuladd32x4(v_fneg32x4(v111), u128(0x4200000042000000, 0x4200000042000000), v109), 4, 5, 2, 3), ((uint128_t)v112 << 64) | v112, 0, 1, 2, 4);
        *(uint128_t *)a4 = v113;
        *(uint128_t *)v3 = v113;
        v114 = a3->f0xd8_32;
        *(uint128_t *)&local_3f8[16] = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
        *(uint128_t *)v3 = v_shuffle32x4(v113, *(uint128_u *)&local_3f8[16], 0, 1, 6, 3);
        v87 = a1->f0x364_32;
        v88 = a2->f0xd0_32;
        v89 = a3->f0x48_32;
    }
    v60 = sub_1400e3c50(v87, v88, v89);
    *(uint32_u *)v2 = v60;
    return;
}

float sub_1400e3c50(float a1, float a2, float a3)
{
    return a2 - a3 + f32_max_x86(a1, a3);
}

void sub_1400e3c60(void *a1, void *a2, struct s_1400e3c60_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    float v8, v9, v10;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v3, v3, 1, 3), v2);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_shuffle64x2(v4, v4, 1, 2);
    v7 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v1);
    v8 = a3->f0x8_f32;
    v9 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
    v10 = f32_min_x86(as_f32((uint32_t)v6), v9) + *(float_u *)&g_14abbd86c;
    a3->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < v10), insert128(v6, as_u32(v10), 0, 32), insert128(v6, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v6), v9) + *(float_u *)&g_14abbd868, v8)), 0, 32));
    return;
}

void sub_1400e3ce0(struct s_1400e3ce0_0 *a1, struct s_1400e3ce0_1 *a2, float a3, float a4, uint64_t a5)
{
    void *v1, *v6, *v13, *v23;
    uint16_t v2, v11;
    uint128_t v3, v4, v5, v15, v16, v17, v19, v20, v21;
    uint64_t v7, v10, v22;
    float v8, v9, v14, v18;
    uint32_t v12;

    v1 = (void *)a5;
    v2 = a1->f0x1e_16;
    if (v2 != 0) {
        v3 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = (void *)a1->f0x0_64;
        v7 = 0;
        v8 = *(float_u *)&g_14abbd860;
        v9 = as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32)));
        v10 = 0;
        v11 = v2;
        v12 = 0xffffffff;
        for (;;) {
            v13 = ((char *)(v6)) + v7;
            v14 = as_f32(as_u32(*(float_u *)(((char *)(v13)) + 8) - a4) & 0x7fffffff);
            if (v14 > v8) {
                a2->f0x0_32 = v12;
                return;
            }
            v15 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)(v13)) + 48)), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (as_f32((uint32_t)v17) > a3) {
                v18 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v17))), 0, 32))) + v14;
                if (v9 >= v18) {
                    v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v20 = *(uint128_t *)v13;
                    v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v20));
                    v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
                    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v22 << 64) | v22, 0, 1, 2, 4);
                    *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)(a1->f0x0_64 + v7 + 48);
                    a2->f0x30_64 = *(uint64_u *)(a1->f0x0_64 + v7 + 32);
                    v6 = (void *)a1->f0x0_64;
                    v23 = ((char *)(v6)) + v7;
                    a2->f0x38_64 = ((uint64_t)*(uint32_u *)(((char *)(v23)) + 12) << 32) | *(uint32_u *)(((char *)(v23)) + 28);
                    v11 = a1->f0x1e_16;
                    v9 = v18;
                    v8 = *(float_u *)&g_14abbd860;
                    v12 = v10;
                    goto continue_b5;
                }
            }
        continue_b5:
            v10 = v10 + 1;
            if (v10 >= v11) {
                a2->f0x0_32 = v12;
                return;
            }
            v7 = v7 + 64;
        }
    }
    v12 = 0xffffffff;
    a2->f0x0_32 = v12;
    return;
}

int8_t sub_1400e3ef0(uint64_t a1, uint32_t a2, void *a3)
{
    struct class_1462e6510 *v1;
    uint64_t v2, v6;
    uint8_t v3;
    struct s_1400e3ef0_32 *v4;
    struct s_1400e3ef0_33 *v5;
    uint128_t v7;

    v1 = (struct class_1462e6510 *)sub_145310cd0(a1);
    v2 = ((uint64_t)(class_1462e6510__vf36(v1)));
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v3 != 255) {
        v4 = ((struct s_1400e3ef0_32 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
        if (v4 != NULL) {
            v5 = (struct s_1400e3ef0_33 *)v4->f0xb0_64;
            v6 = sub_1401cfec0(((void *)(v4->f0xa8_64)), ((void *)(v5->f0x0_64)), v5->f0x30_32, 0x3d7142ff, a2, ((uint64_t)(a3)));
            if ((uint8_t)v6 != 0) {
                v7 = *(uint128_u *)(((char *)((void *)v1)) + 80);
                *(uint128_t *)a3 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)a3);
                return 1;
            }
        }
    }
    return 0;
}

void sub_1400e3f90(struct s_1400e3f90_0 *a1, void *a2, struct s_1400e3f90_2 *a3, struct s_1400e3f90_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    struct s_1400e3f90_32 *v1;
    void *v2, *v193;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v185, v187, v188, v192, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v246, v247, v248, v249, v250, v251, v252, v253,
        v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269,
        v270, v271, v272, v273, v274, v275, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287,
        v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v304,
        v305, v306, v307;
    uint8_t v4;
    bool v5;
    float v59, v60, v183, v184, v186, v189, v190, v191, v245;
    struct s_1400e3f90_33 *v276;
    uint32_t v277;
    uint64_t v303;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[48];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1400e3f90_32 *)a5;
    v2 = ((char *)((void *)a4)) + 224;
    v3 = *(uint128_t *)v2;
    v4 = a7;
    v5 = !(a1->f0x350_f32 * 1.2f >= v1->f0x40_f32);
    VCALL(a2, 17)(a2, local_1a8);
    v6 = *(uint128_t *)local_1a8;
    v7 = *(uint128_t *)&local_1a8[16];
    v8 = *(uint128_t *)&local_1a8[32];
    v9 = *(uint32_u *)local_1a8;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint32_u *)&local_1a8[20];
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = *(uint32_u *)&local_1a8[40];
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
    v17 = v_fadd32x4(v16, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
    v18 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v16), v17, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
    v21 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
    v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 4);
    v23 = v_fadd32x4(v20, v22);
    v24 = v_fsub32x4(v20, v22);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v26 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
    v27 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
    v28 = (uint32_t)v25;
    v29 = (uint32_t)v_fcmp_olt32x4(0, v17);
    v30 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v18, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v10, v14) & v_fcmp_olt32x4(v12, v14), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v18, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v10, v12), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v18, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v18, 4, 1, 2, 3)))));
    v31 = (uint32_t)v30;
    v32 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v33 = v_shuffle32x4(v32, v3, 0, 5, 2, 7);
    v34 = v_shuffle32x4(v32, v3, 4, 1, 2, 7);
    v35 = *(uint128_t *)(a1->f0x2f8_64 + 64);
    local_238 = v35;
    if (__builtin_expect(!!((v5 | v4) == 0), 0)) {
        v36 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v37 = *(uint128_t *)(((char *)((void *)v1)) + 160);
        v38 = a6;
        v39 = v_fsub32x4(v37, v36);
        v40 = v_sub16x8(v37, v36);
        local_1b8 = v40;
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_218 = v39;
        v42 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v41, v41, 1, 3), v36);
        v43 = v_shuffle32x4(v39, local_1b8, 0, 1, 2, 7);
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v45 = v_shuffle32x4(v42, v38, 0, 1, 4, 3);
        v46 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v43);
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_f8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v37);
        v50 = *(uint128_t *)(((char *)((void *)a4)) + 192);
        local_108 = v45;
        local_148 = u128(0x3f800000, 0x0);
        local_138 = v50;
        sub_1400e2b50(((struct s_140014c20_0 *)(&local_108)), &local_138, ((struct s_140005030_32 *)(&local_f8)), &local_148, ((uint64_t)(local_1a8)));
        v51 = v_fsub32x4(*(uint128_t *)local_1a8, v45);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v56 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v54), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51), 0x3f800000);
        v57 = (uint128_t)as_u32(as_f32(a6) + v1->f0x44_f32);
        local_128 = v56;
        local_168 = v42;
        v58 = v_shuffle32x4(v42, v57, 0, 1, 4, 3);
        v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
        v60 = as_f32(rsqrtss(as_u32(v59)));
        local_158 = v58;
        sub_1400e5570(&local_118, &local_158, &local_128, &local_168, (uint32_t)-(int32_t)(1.1754944e-38f <= v59) & as_u32(v59 * f32_fma(f32_fma(-0.5f, v59 * (v60 * v60), 0.5f), v60, v60)));
        v61 = local_118;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v61)) & 3) != 0), 1)) {
            local_1c8 = v40;
            v62 = v_shuffle32x4(local_218, local_1c8, 0, 1, 2, 7);
            v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v64 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v62);
            v65 = (uint32_t)v61;
            local_208 = v_fmuladd32x4(v56, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v58);
            v66 = local_238;
            v67 = v_fsub32x4(v_fmuladd32x4(v56, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v58), v42);
            local_228 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
            v68 = v_shuffle32x4(v_fmul32x4(v64, v66), 0, 0, 1, 2, 7);
            v69 = v_shuffle32x4(v_fmul32x4(v67, v66), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v72 = v_fneg32x4(v66);
            v73 = v_fmuladd32x4(v72, v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), v64);
            v74 = v_fmuladd32x4(v72, v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), v67);
            v75 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = rsqrtps(v77);
            v79 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v73);
            v80 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
            v81 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
            local_1d8 = v79;
            v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            local_1f8 = v81;
            local_218 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = rsqrtps(v83);
            v85 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
            local_1e8 = v85;
            v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v74);
            v87 = v_shuffle32x4(v_fmul32x4(v86, v79), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v89) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v90 = u128(0x3f80000000000000, 0x0);
            } else {
                v91 = v_fcmp_uge32x4(v_fadd32x4(v89, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd));
                if (__builtin_expect(!!((v91 & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    v92 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                    v93 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                    v94 = local_238;
                } else {
                    v95 = v_fmin_x86_32x4(v_fmax_x86_32x4(v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v96 = local_238;
                    v97 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v85), v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7), v81)), v96), 0, 0, 1, 2, 7);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v100 = v_fmul32x4(v95, v95);
                    v101 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v99);
                    v102 = v_fmuladd32x4(v_fmul32x4(v100, v100), v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v103 = rsqrtps(v101);
                    v104 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v101) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v101);
                    v91 = v_select32x4(v95, v_fmuladd32x4(v_fneg32x4(v102), v104, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v104, v102));
                    v105 = v_fmul32x4(v91, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v92 = v_fadd32x4((v105 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v105);
                    v93 = v_fmul32x4(v91, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v94 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))), v96, local_228);
                }
                v106 = v_ftosi_rtz32x4(v92);
                v107 = v_sitof32x4(v106);
                v108 = v_fmuladd32x4(v107, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v107, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v93));
                v109 = v_fmul32x4(v108, v108);
                v110 = v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v111 = v106 & u128(0x100000001, 0x100000001);
                v112 = v_fmuladd32x4(v_fmul32x4(v108, v109), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v108);
                v113 = v_select32x4(v_eq32x4(v111, 0), v112, v110);
                v114 = v_select32x4(v_sub32x4(0, v111), v112, v110);
                v90 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v106 & u128(0x200000002, 0x200000002), 0), v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000)), v94), v_select32x4(v_eq32x4(v_sub32x4(v106, v_eq32x4(v91, v91)) & u128(0x200000002, 0x200000002), 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            }
            v115 = v_fsub32x4(local_208, v42);
            v116 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v90, v90, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v117 = v116 & local_218;
            v118 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v117);
            v119 = rsqrtps(v118);
            v120 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v118) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v118);
            v121 = v_fmul32x4(v116, v116);
            v122 = v_fmuladd32x4(v_fmul32x4(v121, v121), v_fmuladd32x4(v117, v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v117, v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v123 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = v_select32x4(v116, v_fmuladd32x4(v_fneg32x4(v122), v120, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v120, v122));
            v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            v127 = rsqrtps(v126);
            v128 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v126) & v_fmul32x4(v90, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127)), local_238), 0, 0, 1, 2, 7);
            v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v130 = v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), v125, u128(0x8000000080000000, 0x8000000080000000));
            } else {
                v130 = v_fadd32x4(v125, v125);
            }
            v131 = v_fmul32x4(v115, local_238);
            v132 = local_228;
            v133 = local_218;
            local_208 = v130;
            v134 = v_shuffle32x4(v131, 0, 0, 1, 2, 7);
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v136 = v_fmuladd32x4(v132, v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)), v115);
            v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = rsqrtps(v139);
            v141 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), v136);
            v142 = v_shuffle32x4(v_fmul32x4(v141, local_1d8), 0, 0, 1, 2, 7);
            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v133 & v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v144), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v145 = u128(0x3f80000000000000, 0x0);
            } else {
                if ((v_fcmp_uge32x4(v133 & v_fadd32x4(v144, u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    local_228 = local_238;
                    v146 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                    v147 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                } else {
                    v148 = local_238;
                    v149 = v_fmin_x86_32x4(v_fmax_x86_32x4(v144, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v150 = v133 & v149;
                    v151 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v141, v141, 1, 2, 4, 7)), local_1e8, v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), local_1f8)), v148), 0, 0, 1, 2, 7);
                    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                    v153 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v150);
                    local_228 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7))), v148, v132);
                    v154 = v_fmul32x4(v149, v149);
                    v155 = v_fmuladd32x4(v_fmul32x4(v154, v154), v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v156 = rsqrtps(v153);
                    v157 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v153) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156), v153);
                    v140 = v_select32x4(v149, v_fmuladd32x4(v_fneg32x4(v155), v157, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v155, v157));
                    v158 = v_fmul32x4(v140, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v146 = v_fadd32x4(v158, (v158 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v147 = v_fmul32x4(v140, u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
                v159 = v_ftosi_rtz32x4(v146);
                v160 = v_sitof32x4(v159);
                v161 = v_fmuladd32x4(v160, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v160, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v147));
                v162 = v_fmul32x4(v161, v161);
                v163 = v_fmuladd32x4(v162, v_fmuladd32x4(v162, v_fmuladd32x4(v162, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v164 = v159 & u128(0x100000001, 0x100000001);
                v165 = v_fmuladd32x4(v_fmul32x4(v162, v161), v_fmuladd32x4(v162, v_fmuladd32x4(v162, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v161);
                v166 = v_select32x4(v_eq32x4(v164, 0), v165, v163);
                v167 = v_select32x4(v_sub32x4(0, v164), v165, v163);
                v145 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v159 & u128(0x200000002, 0x200000002), 0), v166, v166 ^ u128(0x8000000080000000, 0x8000000080000000)), local_228), v_select32x4(v_eq32x4(v_sub32x4(v159, v_eq32x4(v140, v140)) & u128(0x200000002, 0x200000002), 0), v167, v167 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            }
            v168 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v145, v145, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v169 = v168 & local_218;
            v170 = v_fmul32x4(v168, v168);
            v171 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v169);
            v172 = v_fmuladd32x4(v_fmul32x4(v170, v170), v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v169, v_fmuladd32x4(v169, v_fmuladd32x4(v169, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v173 = rsqrtps(v171);
            v174 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v171) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v171), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v171);
            v175 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
            v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
            v178 = v_select32x4(v168, v_fmuladd32x4(v_fneg32x4(v172), v174, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v172, v174));
            v179 = rsqrtps(v177);
            v180 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v177) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v177), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), v145), local_238), 0, 0, 1, 2, 7);
            v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
            v182 = local_208;
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v183 = as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v178), u128(0x4000000040000000, 0x4000000040000000), u128(0x8000000080000000, 0x8000000080000000)));
            } else {
                v183 = as_f32((uint32_t)v_fadd32x4(v178, v178));
            }
            v184 = f32_max_x86(as_f32((uint32_t)v182), v183);
            v185 = v_select32x4(insert128(v182, (uint32_t)-(int32_t)(v184 < -0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), (uint128_t)as_u32(f32_min_x86(0.0f, v184)));
        } else {
            v185 = 0xbf000000;
        }
        v186 = f32_min_x86(a4->f0x184_f32, 0.0f);
        v187 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v186 + as_f32((uint32_t)v185) < -0.5f), insert128(0xbf000000, as_u32(f32_min_x86(-0.5f - v186, 0.0f)), 0, 32), v185);
        v35 = local_238;
    } else {
        v187 = 0;
    }
    v188 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 0, 7, 6), v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle64x2(v3, v32, 1, 2), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v3))));
    if ((a1->f0x91_8 & 4) == 0) {
        v189 = a4->f0x18c_f32;
        v190 = *(float_u *)(g_146170730 + ((uint64_t)((a3->f0x120_8 & 0x20) == 0) << 2)) * a3->f0xec_f32;
        v191 = as_f32((uint32_t)v187) - v189;
        if (!(v190 > as_f32(as_u32(v191) & 0x7fffffff))) {
            v192 = v_select32x4(insert128(v187, (uint32_t)-(int32_t)(v191 < 0.0f), 0, 32), (uint128_t)as_u32(v190) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v190));
            v187 = insert128(v192, as_u32(as_f32((uint32_t)v192) + v189), 0, 32);
        }
    }
    a4->f0x18c_32 = v187;
    v193 = *(ptr_u *)a2;
    local_228 = u128(0x100000001, 0x100000001);
    v194 = (uint128_t)as_u32(as_f32((uint32_t)v187) * 0.5f);
    v195 = (uint128_t)as_u32(as_f32((uint32_t)v187) * 0.31830987f);
    v196 = v_shuffle32x4(v195, v195, 0, 0, 0, 0);
    v197 = v_ftosi_rtz32x4(v_fadd32x4(v196, (v196 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v198 = v_sitof32x4(v197);
    v199 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v198, v_fmuladd32x4(v198, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v194, v194, 0, 0, 0, 0)));
    v200 = v_fmul32x4(v199, v199);
    v201 = v_fmuladd32x4(v200, v_fmuladd32x4(v200, v_fmuladd32x4(v200, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v202 = v_fmuladd32x4(v_fmul32x4(v200, v199), v_fmuladd32x4(v200, v_fmuladd32x4(v200, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v199);
    v203 = v197 & u128(0x100000001, 0x100000001);
    v204 = v_select32x4(v_eq32x4(v203, 0), v202, v201);
    v205 = v_select32x4(v_sub32x4(0, v203), v202, v201);
    v206 = v_eq32x4(v197 & u128(0x200000002, 0x200000002), 0);
    v207 = v_select32x4(v_eq32x4(v_sub32x4(v197, v_eq32x4(v206, v206)) & u128(0x200000002, 0x200000002), 0), v205, v205 ^ u128(0x8000000080000000, 0x8000000080000000));
    v208 = v_fmul32x4(v_select32x4(v206, v204, v204 ^ u128(0x8000000080000000, 0x8000000080000000)), v35);
    v209 = v188 ^ u128(0x8000000080000000, 0x8000000080000000);
    v210 = v_shuffle32x4(v209, v188, 0, 5, 2, 7);
    v211 = (uint32_t)v208;
    v212 = v_fmuladd32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_shuffle32x4(v210, v210, 3, 2, 5, 4), v_fmul32x4(v188, v_shuffle32x4(v207, v207, 3, 3, 7, 7)));
    v213 = v_shuffle32x4(v209, v188, 4, 1, 2, 7);
    v214 = v_fmuladd32x4(v_shuffle32x4(v208, v208, 2, 2, 6, 6), v_shuffle32x4(v213, v213, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v208, v208, 1, 1, 5, 5), v_shuffle64x2(v188, v209, 1, 2), v212));
    VTCALL(v193, 17)(a2, local_1a8, v209, v212);
    v215 = *(uint128_t *)local_1a8;
    v216 = *(uint128_t *)&local_1a8[16];
    local_218 = u128(0x8000000080000000, 0x8000000080000000);
    v217 = *(uint128_t *)&local_1a8[32];
    v218 = *(uint32_u *)local_1a8;
    v219 = v_shuffle32x4(v218, v218, 0, 0, 0, 0);
    v220 = *(uint32_u *)&local_1a8[20];
    v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
    v222 = *(uint32_u *)&local_1a8[40];
    v223 = v_shuffle32x4(v222, v222, 0, 0, 0, 0);
    v224 = v_shuffle32x4(v217, v_shuffle32x4(v215, v216, 0, 5, 2, 3), 4, 5, 2, 3);
    v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 1, 2, 4, 5), v_shuffle32x4(v224, v224, 2, 0, 5, 6));
    v226 = v_fadd32x4(v225, v_shuffle32x4(v224, v224, 0, 1, 6, 4));
    v227 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v224, v225), v226, 0, 1, 2, 7));
    v228 = rsqrtps(v227);
    v229 = v_shuffle32x4(v_shuffle32x4(v216, v217, 4, 5, 2, 3), v215, 2, 0, 5, 4);
    v230 = v_shuffle32x4(v_shuffle32x4(v215, v216, 4, 5, 2, 3), v217, 0, 5, 2, 3);
    v231 = v_shuffle32x4(v230, v230, 1, 2, 4, 4);
    v232 = v_fadd32x4(v229, v231);
    v233 = v_fsub32x4(v229, v231);
    v234 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v228, v228), v227), u128(0x3f0000003f000000, 0x3f0000003f000000)), v228, v228), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v235 = v_shuffle32x4(v232, v233, 4, 1, 2, 3);
    v236 = v_shuffle32x4(v232, v233, 0, 5, 2, 3);
    v237 = (uint32_t)v234;
    v238 = (uint32_t)v_fcmp_olt32x4(0, v226);
    v239 = local_218;
    v240 = v_select32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v234, v234, 3, 3, 7, 7), v_shuffle32x4(v233, v227, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v219, v223) & v_fcmp_olt32x4(v221, v223), v_fmul32x4(v_shuffle32x4(v234, v234, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v232, v233, 1, 0, 6, 6), v227, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v219, v221), v_fmul32x4(v_shuffle32x4(v234, v234, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v236, v236, 1, 2), v227, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v235, v235, 0, 2, 5, 4), v227, 4, 1, 2, 3), v_shuffle32x4(v237, v237, 0, 0, 0, 0)))));
    v241 = (uint32_t)v240;
    v242 = v214 ^ v239;
    v243 = v_shuffle32x4(v242, v214, 0, 5, 2, 7);
    v244 = v_shuffle32x4(v242, v214, 4, 1, 2, 7);
    *(uint128_t *)v2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v240, v240, 2, 2, 6, 6)), v_shuffle32x4(v244, v244, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v240, v240, 1, 1, 5, 5), v_shuffle64x2(v214, v242, 1, 2), v_fmuladd32x4(v_shuffle32x4(v241, v241, 0, 0, 0, 0), v_shuffle32x4(v243, v243, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v214, v_shuffle32x4(v240, v240, 3, 3, 7, 7)))))));
    v245 = as_f32((uint32_t)v187) + f32_max_x86(a4->f0x184_f32, 0.0f);
    if (__builtin_expect(!!(!(0.0f > v245)), 0)) {
        return;
    }
    v246 = (uint128_t)as_u32(v245 * 0.5f);
    v247 = v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v245), (uint128_t)as_u32(v245), 0, 0, 0, 0), u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v248 = v_sitof32x4(v247);
    v249 = v_fmuladd32x4(v248, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v248, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v246, v246, 0, 0, 0, 0)));
    v250 = v_fmul32x4(v249, v249);
    v251 = v_fmuladd32x4(v250, v_fmuladd32x4(v250, v_fmuladd32x4(v250, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v252 = v_fmuladd32x4(v_fmul32x4(v250, v249), v_fmuladd32x4(v250, v_fmuladd32x4(v250, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v249);
    v253 = v247 & local_228;
    v254 = local_238;
    v255 = v_select32x4(v_eq32x4(v253, 0), v252, v251);
    v256 = v_select32x4(v_sub32x4(0, v253), v252, v251);
    v257 = v_select32x4(v_eq32x4(v247 & u128(0x200000002, 0x200000002), 0), v255, v255 ^ v239);
    v258 = v_select32x4(v_eq32x4(v_sub32x4(v247, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v256, v256 ^ v239);
    v259 = *(uint128_t *)(((char *)((void *)v1)) + 144);
    v260 = v_fmul32x4(v254, v257);
    v261 = v259 ^ v239;
    v262 = (uint32_t)v260;
    v263 = v_shuffle32x4(v261, v259, 0, 5, 2, 7);
    v264 = v_shuffle32x4(v261, v259, 4, 1, 2, 7);
    v265 = v_shuffle32x4(v260, v260, 2, 2, 6, 6);
    v266 = v_fmuladd32x4(v_fneg32x4(v265), v_shuffle32x4(v264, v264, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v260, v260, 1, 1, 5, 5), v_shuffle64x2(v259, v261, 1, 2), v_fmuladd32x4(v_shuffle32x4(v262, v262, 0, 0, 0, 0), v_shuffle32x4(v263, v263, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v258, v258, 3, 3, 7, 7), v259))))));
    VCALL(a2, 17)(a2, local_1a8, v265, v264);
    v267 = *(uint128_t *)local_1a8;
    v268 = *(uint128_t *)&local_1a8[16];
    v269 = *(uint128_t *)&local_1a8[32];
    v270 = *(uint32_u *)local_1a8;
    v271 = v_shuffle32x4(v270, v270, 0, 0, 0, 0);
    v272 = *(uint32_u *)&local_1a8[20];
    v273 = v_shuffle32x4(v272, v272, 0, 0, 0, 0);
    v274 = *(uint32_u *)&local_1a8[40];
    v275 = v_shuffle32x4(v274, v274, 0, 0, 0, 0);
    v276 = (struct s_1400e3f90_33 *)v1->f0x18_64;
    v277 = v1->f0x20_32;
    v278 = v_shuffle32x4(v269, v_shuffle32x4(v267, v268, 0, 5, 2, 3), 4, 5, 2, 3);
    v279 = v_fadd32x4(v_shuffle32x4(v278, v278, 2, 0, 5, 6), v_shuffle32x4(v278, v278, 1, 2, 4, 5));
    v280 = v_fadd32x4(v279, v_shuffle32x4(v278, v278, 0, 1, 6, 4));
    v281 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v278, v279), v280, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v282 = rsqrtps(v281);
    v283 = v_shuffle32x4(v_shuffle32x4(v268, v269, 4, 5, 2, 3), v267, 2, 0, 5, 4);
    v284 = v_shuffle32x4(v_shuffle32x4(v267, v268, 4, 5, 2, 3), v269, 0, 5, 2, 3);
    v285 = v_shuffle32x4(v284, v284, 1, 2, 4, 4);
    v286 = v_fadd32x4(v283, v285);
    v287 = v_fsub32x4(v283, v285);
    v288 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v282, v282), v281), u128(0x3f0000003f000000, 0x3f0000003f000000)), v282, v282), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v289 = v_shuffle32x4(v286, v287, 4, 1, 2, 3);
    v290 = v_shuffle32x4(v286, v287, 0, 5, 2, 3);
    v291 = (uint32_t)v288;
    v292 = (uint32_t)v_fcmp_olt32x4(0, v280);
    v293 = local_218;
    v294 = v_select32x4(v_shuffle32x4(v292, v292, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v288, v288, 3, 3, 7, 7), v_shuffle32x4(v287, v281, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v271, v275) & v_fcmp_olt32x4(v273, v275), v_fmul32x4(v_shuffle32x4(v288, v288, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v286, v287, 1, 0, 6, 6), v281, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v271, v273), v_fmul32x4(v_shuffle32x4(v288, v288, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v290, v290, 1, 2), v281, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v291, v291, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v289, v289, 0, 2, 5, 4), v281, 4, 1, 2, 3)))));
    v295 = (uint32_t)v294;
    v296 = v_shuffle32x4(v295, v295, 0, 0, 0, 0);
    v297 = v266 ^ v293;
    v298 = v_shuffle32x4(v297, v266, 0, 5, 2, 7);
    v299 = v_shuffle32x4(v297, v266, 4, 1, 2, 7);
    v300 = v_fmuladd32x4(v_shuffle32x4(v294, v294, 1, 1, 5, 5), v_shuffle64x2(v266, v297, 1, 2), v_fmuladd32x4(v296, v_shuffle32x4(v298, v298, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v266, v_shuffle32x4(v294, v294, 3, 3, 7, 7)))));
    v301 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v294, v294, 2, 2, 6, 6)), v_shuffle32x4(v299, v299, 1, 0, 7, 6), v_fneg32x4(v300));
    if (v277 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v276->f0x8_64)))) {
        v302 = u128(0x3f80000000000000, 0x0);
    } else {
        v303 = VCALL(v276, 30)(v276, v277, v300, v296);
        VCALL(v276, 33)(v276, (uint32_t)v303, local_1a8);
        v302 = *(uint128_t *)local_1a8;
    }
    v304 = v301 ^ v293;
    v305 = (uint32_t)v302;
    v306 = v_shuffle32x4(v304, v301, 0, 5, 2, 7);
    v307 = v_shuffle32x4(v304, v301, 4, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a4)) + 240) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v302, v302, 2, 2, 6, 6)), v_shuffle32x4(v307, v307, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v302, v302, 1, 1, 5, 5), v_shuffle64x2(v301, v304, 1, 2), v_fmuladd32x4(v_shuffle32x4(v305, v305, 0, 0, 0, 0), v_shuffle32x4(v306, v306, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v301, v_shuffle32x4(v302, v302, 3, 3, 7, 7)))))));
    *(uint128_t *)(((char *)((void *)a4)) + 304) = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v257), v254, u128(0x8000000080000000, 0x8000000080000000)), v258, 0, 1, 2, 7);
    return;
}

void sub_1400e5570(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v5, v6;
    uint128_t v2, v3, v4, v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = as_f32(a5);
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a4);
    local_48 = v2;
    local_58 = *(uint128_t *)a3;
    v3 = sub_1400e5640(&local_48, &local_58);
    local_78 = v2;
    local_68 = v2;
    v4 = sub_1400e5640(&local_68, &local_78);
    v5 = f32_fma(as_f32((uint32_t)v3), as_f32((uint32_t)v3), -f32_fma(-v1, v1, as_f32((uint32_t)v4)));
    if (__builtin_expect(!!(!(0.0f > v5)), 0)) {
        v6 = f32_sqrt(v5);
        v7 = insert128(v4, as_u32(v6 + as_f32((uint32_t)v3)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v_shuffle32x4(v_shuffle32x4(v7, insert128(v4, as_u32(v6 - as_f32((uint32_t)v3)), 0, 32), 0, 4, -1, -1), v7, 0, 1, 4, 4);
    } else {
        v8 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    }
    *(uint128_t *)a1 = v8;
    return;
}

uint128_t sub_1400e5640(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
}

uint64_t sub_1400e5660(struct class_146401e50 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0xf0_64))) != 0) {
        sub_140acbf60(((char *)((void *)a1)) + 240, 1.0f);
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0xf8_64))) != 0) {
        sub_140acbf60(((char *)((void *)a1)) + 248, 1.0f);
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x100_64))) != 0) {
        sub_140acbf60(((char *)((void *)a1)) + 256, 1.0f);
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x108_64))) != 0) {
        sub_140acbf60(((char *)((void *)a1)) + 264, 1.0f);
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x110_64))) != 0) {
        sub_140acbf60(((char *)((void *)a1)) + 272, 1.0f);
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x118_64))) != 0) {
        sub_140acbf60(((char *)((void *)a1)) + 280, 1.0f);
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x120_64))) != 0) {
        sub_140acbf60(((char *)((void *)a1)) + 288, 1.0f);
    }
    if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x128_64))) != 0), 0)) {
        sub_140acbf60(((char *)((void *)a1)) + 296, 1.0f);
    }
    if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x130_64))) != 0), 0)) {
        sub_140acbf60(((char *)((void *)a1)) + 304, 1.0f);
    }
    if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x138_64))) != 0), 0)) {
        sub_140acbf60(((char *)((void *)a1)) + 312, 1.0f);
    }
    if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x140_64))) != 0), 0)) {
        sub_140acbf60(((char *)((void *)a1)) + 320, 1.0f);
    }
    if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x148_64))) != 0), 0)) {
        sub_140acbf60(((char *)((void *)a1)) + 328, 1.0f);
    }
    if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x150_64))) != 0), 0)) {
        sub_140acbf60(((char *)((void *)a1)) + 336, 1.0f);
    }
    if (__builtin_expect(!!((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x158_64))) != 0), 0)) {
        sub_140acbf60(((char *)((void *)a1)) + 344, 1.0f);
    }
    v1 = sub_145028490(((struct s_14016dc20_32 *)(a1->f0x160_64)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return sub_140acbf60(((char *)((void *)a1)) + 352, 1.0f);
    }
    return v1;
}

void sub_1400e58e0(struct class_146401e50 *a1, struct s_1400e58e0_1 *a2, struct s_1400e58e0_2 *a3, struct s_1400e58e0_3 *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1400e58e0_32 *v2;
    float v3, v20, v21;
    uint8_t v4, v6;
    uint128_t v5, v7, v8, v9, v11, v12, v15, v16, v17, v18, v22, v23, v24, v25;
    uint64_t v10, v19;
    void *v13, *v14;

    v1 = a5;
    *(uint64_u *)(((char *)((void *)a3)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)a3)) + 264) = 0x3f800000;
    v2 = (struct s_1400e58e0_32 *)sub_144fa1050(*(uint32_u *)(a1->f0x2f8_64 + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0.0f;
        v4 = v1 == 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1451ce040)(v2->f0x8_64,   &v5);
        v4 = v1 == 0;
        if (__builtin_expect(!!(v1 == 0 && as_f32((uint32_t)v5) > 0.0f), 0)) {
            v4 = 1;
            v3 = as_f32((uint32_t)v5);
            goto L_b15;
        }
        v3 = as_f32((uint32_t)v5);
    }
    if (v1 != 1 || !(0.0f >= v3)) {
        v6 = a3->f0x110_8;
        if ((v6 & 4) == 0) {
            if ((v6 & 8) == 0 || (a2->f0x140_8 & 0x20) != 0) {
                if ((a2->f0x14d_8 & 8) == 0 && (a1->f0x91_8 & 4) == 0 && a1->f0x60_8 != 2) {
                    if ((a2->f0x140_8 & 0x20) != 0) {
                        v7 = a4->f0x18_32;
                        v8 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a3)) + 240), v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0, 1, 6, 3);
                    } else {
                        v9 = *(uint32_u *)(a1->f0x188_64 + (uint64_t)v1 * 432 + 184);
                        v8 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a3)) + 240), v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0, 1, 6, 3);
                    }
                    *(uint128_t *)(((char *)((void *)a3)) + 240) = v8;
                    if ((a2->f0x141_8 & 1) == 0) {
                        return;
                    }
                    v10 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 176;
                    *(uint8_t *)v10 = *(uint8_t *)v10 | 8;
                    return;
                }
            }
        }
    }
L_b15:
    if ((a2->f0x120_8 & 0x20) == 0) {
        if ((a2->f0x140_8 & 0x20) != 0) {
            v11 = a4->f0x18_32;
            v12 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a3)) + 240), v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0, 1, 6, 3);
        } else if (!(as_f32(as_u32(v3) & 0x7fffffff) > 1.1920929e-7f) && (a3->f0x110_8 & 0xc) == 0 && (a2->f0x14d_8 & 8) == 0 && a1->f0x60_8 != 2) {
            v13 = (void *)a1->f0x188_64;
            if (__builtin_expect(!!((a2->f0x141_8 & 1) != 0), 0)) {
                v14 = ((char *)(v13)) + (uint64_t)v1 * 432;
                if (*(uint32_u *)(((char *)(v14)) + 368) == 1 && *(float_u *)(((char *)(v14)) + 184) > a4->f0x18_f32) {
                    v15 = *(uint128_u *)(((char *)((void *)a4)) + 16);
                    v12 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a3)) + 240), v_shuffle32x4(v15, v15, 2, 2, 2, 2), 0, 1, 6, 3);
                    *(uint128_t *)(((char *)((void *)a3)) + 240) = v12;
                    return;
                }
            }
            v16 = *(uint32_u *)(((char *)(v13)) + (uint64_t)v1 * 432 + 184);
            v12 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a3)) + 240), v_shuffle32x4(v16, v16, 0, 0, 0, 0), 0, 1, 6, 3);
        } else {
            v17 = a4->f0x18_32;
            v12 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a3)) + 240), v_shuffle32x4(v17, v17, 0, 0, 0, 0), 0, 1, 6, 3);
        }
    } else if ((a2->f0x141_8 & 1) != 0) {
        v18 = a4->f0x18_32;
        v12 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a3)) + 240), v_shuffle32x4(v18, v18, 0, 0, 0, 0), 0, 1, 6, 3);
    } else {
        if (v4 != 0) {
            v3 = 3.1415927f - v3;
        }
        v19 = a1->f0x188_64 + (uint64_t)v1 * 432;
        v20 = *(float_u *)(v19 + 184);
        v21 = a2->f0xb8_f32;
        v22 = *(uint128_t *)(v19 + 176);
        if (0.4f > as_f32(as_u32(v3) & 0x7fffffff)) {
            v23 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
            if (v20 > v21 + -0.03f) {
                v24 = a4->f0x18_32;
                v12 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a3)) + 240), v_fmin_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23), 0, 1, 6, 3);
            } else {
                v12 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a3)) + 240), v23, 0, 1, 6, 3);
            }
        } else if (!(v20 > v21 + -0.025f)) {
            v12 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a3)) + 240), v_shuffle32x4(v22, v22, 2, 2, 6, 6), 0, 1, 6, 3);
        } else {
            v25 = a4->f0x18_32;
            v12 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a3)) + 240), v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0, 1, 6, 3);
        }
    }
    *(uint128_t *)(((char *)((void *)a3)) + 240) = v12;
    return;
}

void sub_1400e5cb0(struct class_146401e50 *a1, struct s_1400e5cb0_1 *a2)
{
    uint128_t v1, v4, v5, v6, v8, v9, v10, v12, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v43,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66,
        v67, v68, v69, v70, v72, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v97, v98, v99, v100, v108, v110, v111, v112, v113, v114, v115, v116, v122,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v134, v139, v145, v151, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v163, v164, v165, v166, v168, v169, v170, v171, v172;
    uint64_t v2, v11, v14, v17, v20, v23, v35, v44, v45, v55, v65, v74, v77, v95, v101, v102, v106, v109,
        v120, v123, v137, v140, v143, v146, v149, v152, v162;
    void *v3, *v16, *v33, *v117, *v133;
    struct class_146401e50 *v7;
    uint32_t v13, v19, v38, v40, v42, v73, v105, v119, v136, v142, v148;
    struct class_146401e50 *v15;
    struct s_1402a2b00_0 *v18;
    struct s_1400e5cb0_34 *v21;
    uint8_t v34, v37, v167;
    struct s_1400e5cb0_35 *v36, *v39;
    struct s_1400e5cb0_36 *v41;
    struct s_1400e5cb0_39 *v71;
    struct s_1400e5cb0_41 *v75;
    struct class_146401e50 *v96;
    struct s_1400e5cb0_46 *v103;
    struct s_1400e5cb0_43 *v104;
    struct s_1400e5cb0_45 *v107;
    struct s_1400e5cb0_48 *v118;
    struct s_1400e5cb0_50 *v121;
    struct s_1400e5cb0_52 *v135;
    struct s_1400e5cb0_54 *v138;
    struct s_1400e5cb0_56 *v141;
    struct s_1400e5cb0_58 *v144;
    struct s_1400e5cb0_60 *v147;
    struct s_1400e5cb0_62 *v150;
    uint8_t local_258[80];
    uint8_t local_208[16];
    uint8_t local_1e8[80];
    uint8_t local_198[28];
    uint8_t local_178[112];
    uint8_t local_108[32];

    *(ptr_u *)&local_258[72] = a1;
    if ((uint8_t)sub_14526cbc0(a2) == 0) {
        sub_140026c90(a2); return;
    }
    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0) {
        v1 = 0;
    } else {
        v2 = VCALL(a2, 30)(a2, 0);
        VCALL(a2, 33)(a2, (uint32_t)v2, local_1e8);
        v1 = *(uint128_t *)&local_1e8[16];
    }
    v3 = (void *)a2->f0x0_64;
    *(ptr_u *)&local_178[24] = ((char *)((void *)a2)) + 16;
    VTCALL(v3, 17)(a2, local_1e8);
    v4 = *(uint128_t *)&local_1e8[16];
    v5 = v_fmul32x4(v1, v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v4, *(uint128_u *)&local_1e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    VCALL(a2, 17)(a2, local_258);
    v6 = (uint32_t)v5;
    v7 = ((struct class_146401e50 *)(*(ptr_u *)&local_258[72]));
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v7->f0x270_32 = (uint32_t)(v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_t *)local_258, *(uint128_u *)&local_258[48]))) >> 64);
    v10 = v_fround_rtz32x4(v_fmul32x4(v9, 0));
    v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v10), ((uint128_t)v11 << 64) | v11, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)v7)) + 416) = v12;
    *(uint128_t *)(((char *)((void *)v7)) + 432) = v12;
    *(uint128_t *)(((char *)((void *)v7)) + 448) = 0;
    v7->f0x290_8 = v7->f0x290_8 & 0xfe;
    v7->f0x36c_32 = 0xbf800000;
    v13 = (sub_1400e6ce0(v7, a2) & 0xffffffffffffff00) | 1;
    *(ptr_u *)&local_178[32] = a2;
    v14 = 0;
    do {
        *(uint32_u *)&local_1e8[76] = v13;
        v15 = ((struct class_146401e50 *)(*(ptr_u *)&local_258[72]));
        v16 = (void *)(v14 * 432 + v15->f0x188_64);
        v17 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), (uint32_t)v14 | 4);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_198))->ctor_2(a2, (uint8_t)v17, (uint32_t)v14);
        v18 = ((struct class_146696f80 *)(*(ptr_u *)&local_178[24]));
        *(uint64_u *)&local_178[40] = v14;
        *(ptr_u *)local_198 = (void *)&g_14669fee0;
        sub_142020f00(v15, local_178, v18, (uint32_t)v14);
        if (v15->f0x38a_8 != 0) {
            v15 = ((struct class_146401e50 *)(*(ptr_u *)(*(uint64_u *)&local_198[8] + 0x3b30)));
            v19 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_198))) << 2));
            v20 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v15->f0x10_64 + 128))), v19);
            v21 = ((struct s_1400e5cb0_34 *)(*(ptr_u *)&local_198[8]));
            if ((uint32_t)v20 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v21->f0x8_64)))) {
                v22 = 0;
            } else {
                v23 = VCALL(v21, 30)(v21, (uint32_t)v20);
                VCALL(v21, 33)(v21, (uint32_t)v23, local_1e8);
                v22 = *(uint128_t *)&local_1e8[16];
            }
            VCALL(v21, 17)(v21, local_1e8);
            v24 = *(uint128_t *)&local_1e8[16];
            v25 = v_fmul32x4(v22, v_fadd32x4(v_shuffle32x4(v24, v_shuffle32x4(v24, *(uint128_u *)&local_1e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v21, 17)(v21, local_258);
            v26 = *(uint128_t *)&local_258[48];
            v27 = (uint32_t)v25;
            v28 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)local_258, v26)));
            v29 = v_shuffle32x4(v28, v26, 0, 1, 2, 7);
            v30 = v_fround_rtz32x4(v_fmul32x4(v9, v29));
            v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
            v32 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v30, u128(0xc2000000c2000000, 0xc2000000c2000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v26), 0, 1, 2, 7);
            v33 = ((char *)(v16)) + 176;
            *(uint128_t *)v33 = v32;
            *(uint128_t *)&local_108[16] = *(uint128_t *)local_178;
            *(uint128_t *)v33 = v_shuffle32x4(v32, *(uint128_u *)&local_108[16], 0, 1, 6, 3);
            *(uint64_u *)(((char *)(v16)) + 192) = 0;
            *(uint64_u *)(((char *)(v16)) + 200) = 0x3f800000;
        }
        v34 = 1;
        v35 = 0;
        do {
            v36 = ((struct s_1400e5cb0_35 *)(*(ptr_u *)&local_198[8]));
            v37 = v34 & 1;
            if (v37 == 0) {
                v38 = ((uint32_t (*)(FD_ANYARGS))VCALL(v36, 4))(v36, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_198[24] << 2)));
                v39 = v38 != -1 ? v36 : NULL;
                v40 = v38;
            } else {
                v41 = (struct s_1400e5cb0_36 *)v36->f0x3b30_64;
                v42 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_198, 1))(local_198)   << 2));
                v40 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v41->f0x10_64 + 128))), v42);
                v39 = ((struct s_1400e5cb0_35 *)(*(ptr_u *)&local_198[8]));
            }
            if (v40 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v39->f0x8_64)))) {
                v43 = 0;
            } else {
                v44 = VCALL(v39, 30)(v39, v40);
                VCALL(v39, 33)(v39, (uint32_t)v44, local_1e8);
                v43 = *(uint128_t *)&local_1e8[16];
            }
            v45 = v35 * 48 + (uint64_t)v16;
            VCALL(v39, 17)(v39, local_1e8);
            v46 = *(uint128_t *)&local_1e8[16];
            v47 = v_fmul32x4(v43, v_fadd32x4(v_shuffle32x4(v46, v_shuffle32x4(v46, *(uint128_u *)&local_1e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v39, 17)(v39, local_258);
            v48 = *(uint128_t *)&local_258[48];
            v49 = (uint32_t)v47;
            v50 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)local_258, v48)));
            v51 = v_shuffle32x4(v50, v48, 0, 1, 2, 7);
            v52 = v_fround_rtz32x4(v_fmul32x4(v9, v51));
            v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
            *(uint128_t *)(v45 + 16) = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v52, u128(0xc2000000c2000000, 0xc2000000c2000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v48), 0, 1, 2, 7);
            if (v40 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v39->f0x8_64)))) {
                v54 = 0;
            } else {
                v55 = VCALL(v39, 30)(v39, v40, v52, v48);
                VCALL(v39, 33)(v39, (uint32_t)v55, local_1e8);
                v54 = *(uint128_t *)&local_1e8[16];
            }
            VCALL(v39, 17)(v39, local_1e8);
            v56 = *(uint128_t *)&local_1e8[16];
            v57 = v_fmul32x4(v54, v_fadd32x4(v_shuffle32x4(v56, v_shuffle32x4(v56, *(uint128_u *)&local_1e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v39, 17)(v39, local_258);
            v58 = *(uint128_t *)&local_258[48];
            v59 = (uint32_t)v57;
            v60 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)local_258, v58)));
            v61 = v_shuffle32x4(v60, v58, 0, 1, 2, 7);
            v62 = v_fround_rtz32x4(v_fmul32x4(v9, v61));
            v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
            *(uint128_t *)v45 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v62, u128(0xc2000000c2000000, 0xc2000000c2000000), v61), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v58), 0, 1, 2, 7);
            *(uint128_t *)(v45 + 32) = 0;
            v34 = 0;
            v35 = 1;
        } while (v37 != 0);
        *(uint128_t *)local_108 = v12;
        sub_1400deab0(local_1e8, v16, local_108);
        a2 = ((struct class_146696f80 *)(*(ptr_u *)&local_178[32]));
        *(uint128_t *)(((char *)(v16)) + 112) = *(uint128_t *)local_1e8;
        if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0) {
            v64 = 0;
        } else {
            v65 = VCALL(a2, 30)(a2, 0, local_108);
            VCALL(a2, 33)(a2, (uint32_t)v65, local_1e8);
            v64 = *(uint128_t *)&local_1e8[16];
        }
        VCALL(a2, 17)(a2, local_1e8);
        v66 = *(uint128_t *)&local_1e8[16];
        v67 = v_fmul32x4(v64, v_fadd32x4(v_shuffle32x4(v66, v_shuffle32x4(v66, *(uint128_u *)&local_1e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        VCALL(a2, 17)(a2, local_258);
        v68 = (uint32_t)v67;
        v69 = v_shuffle32x4(v67, v67, 2, 2, 6, 6);
        v70 = *(uint128_t *)&local_258[48];
        v71 = ((struct s_1400e5cb0_39 *)(*(ptr_u *)(*(uint64_u *)&local_198[8] + 0x3b30)));
        v72 = v_fmuladd32x4(v69, *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)local_258, v70)));
        v73 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_198, 1))(local_198, v69)   << 2));
        v74 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v71->f0x10_64 + 128))), v73);
        v75 = ((struct s_1400e5cb0_41 *)(*(ptr_u *)&local_198[8]));
        if ((uint32_t)v74 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v75->f0x8_64)))) {
            v76 = 0;
        } else {
            v77 = VCALL(v75, 30)(v75, (uint32_t)v74);
            VCALL(v75, 33)(v75, (uint32_t)v77, local_1e8);
            v76 = *(uint128_t *)&local_1e8[16];
        }
        v78 = v_shuffle32x4(v72, v70, 0, 1, 2, 7);
        v79 = v_fround_rtz32x4(v_fmul32x4(v9, v78));
        v80 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
        v81 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v79, u128(0xc2000000c2000000, 0xc2000000c2000000), v78), 4, 5, 2, 3), v_add16x8(v70, v_shuffle32x4(v80, v80, 0, 0, 0, 0)), 0, 1, 2, 7);
        VCALL(v75, 17)(v75, local_1e8);
        v82 = *(uint128_t *)&local_1e8[16];
        v83 = v_fmul32x4(v76, v_fadd32x4(v_shuffle32x4(v82, v_shuffle32x4(v82, *(uint128_u *)&local_1e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        VCALL(v75, 17)(v75, local_258);
        v84 = *(uint128_t *)&local_258[48];
        v85 = (uint32_t)v83;
        v86 = v_fmuladd32x4(v_shuffle32x4(v83, v83, 2, 2, 6, 6), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v83, v83, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)local_258, v84)));
        v87 = v_shuffle32x4(v86, v84, 0, 1, 2, 7);
        v88 = v_fround_rtz32x4(v_fmul32x4(v9, v87));
        v89 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
        v90 = v_shuffle32x4(v_shuffle32x4(v86, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v87), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v84), 0, 1, 2, 7);
        *(uint128_t *)&local_178[96] = v_sub16x8(v81, v90);
        v91 = v_shuffle32x4(v_fsub32x4(v81, v90), *(uint128_u *)&local_178[96], 0, 1, 2, 7);
        v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v93 = *(uint128_t *)v16;
        *(uint128_t *)&local_178[80] = v93;
        v94 = v_shuffle32x4(v_fadd32x4((uint128_t)(uint64_t)v_fmuladd32x4(v_shuffle64x2(v92, v92, 1, 3), 0x4200000042000000, v91), v93), *(uint128_u *)&local_178[80], 0, 1, 2, 7);
        v95 = *(uint64_u *)&local_178[40];
        v96 = ((struct class_146401e50 *)(*(ptr_u *)&local_258[72]));
        v97 = v_fround_rtz32x4(v_fmul32x4(v9, v94));
        v98 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
        v99 = v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v94), 4, 5, 2, 3);
        *(uint128_t *)(((char *)(v16)) + 96) = v_shuffle32x4(v99, v_add16x8(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v94), 0, 1, 2, 7);
        v100 = *(uint128_t *)(((char *)(v16)) + 48);
        *(uint128_t *)(((char *)(v16)) + 128) = *(uint128_t *)v16;
        *(uint128_t *)(((char *)(v16)) + 144) = v100;
        v101 = v95 * 176 + v96->f0x198_64;
        v102 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), (uint32_t)v95 | 2);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_208))->ctor_2(a2, (uint8_t)v102, (uint32_t)v95);
        *(ptr_u *)local_208 = (void *)&g_14669bc60;
        if (__builtin_expect(!!(v96->f0x38a_8 == 0), 0)) {
            v103 = (struct s_1400e5cb0_46 *)&g_14669bc60;
        } else {
            v104 = ((struct s_1400e5cb0_43 *)(*(ptr_u *)(*(uint64_u *)&local_208[8] + 0x3b30)));
            v105 = *(uint32_u *)(g_14669f8d8 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_208))) << 2));
            v106 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v104->f0x10_64 + 128))), v105);
            v107 = ((struct s_1400e5cb0_45 *)(*(ptr_u *)&local_208[8]));
            if ((uint32_t)v106 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v107->f0x8_64)))) {
                v108 = 0;
            } else {
                v109 = VCALL(v107, 30)(v107, (uint32_t)v106, v99, v84);
                VCALL(v107, 33)(v107, (uint32_t)v109, local_1e8);
                v108 = *(uint128_t *)&local_1e8[16];
            }
            VCALL(v107, 17)(v107, local_1e8);
            v110 = *(uint128_t *)&local_1e8[16];
            v111 = v_fmul32x4(v108, v_fadd32x4(v_shuffle32x4(v110, v_shuffle32x4(v110, *(uint128_u *)&local_1e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v107, 17)(v107, local_258);
            v84 = *(uint128_t *)&local_258[48];
            v112 = (uint32_t)v111;
            v113 = v_fmuladd32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)local_258, v84)));
            v114 = v_shuffle32x4(v113, v84, 0, 1, 2, 7);
            v99 = v_fround_rtz32x4(v_fmul32x4(v9, v114));
            v115 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
            v116 = v_shuffle32x4(v_shuffle32x4(v113, v_fmuladd32x4(v99, u128(0xc2000000c2000000, 0xc2000000c2000000), v114), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v84), 0, 1, 2, 7);
            v117 = (void *)(v101 + 48);
            *(uint128_t *)v117 = v116;
            v100 = *(uint128_t *)local_178;
            *(uint128_t *)&local_178[64] = v100;
            *(uint128_t *)v117 = v_shuffle32x4(v116, *(uint128_u *)&local_178[64], 0, 1, 6, 3);
            *(uint64_u *)(((char *)(v16)) + 192) = 0;
            *(uint64_u *)(((char *)(v16)) + 200) = 0x3f800000;
            v103 = ((struct s_1400e5cb0_46 *)(*(ptr_u *)local_208));
        }
        v118 = ((struct s_1400e5cb0_48 *)(*(ptr_u *)(*(uint64_u *)&local_208[8] + 0x3b30)));
        v119 = *(uint32_u *)(g_14669f8d8 + ((int64_t)((int32_t (*)(FD_ANYARGS))((fn_t)v103->f0x8_64))(local_208, v100, v99, v84)   << 2));
        v120 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v118->f0x10_64 + 128))), v119);
        v121 = ((struct s_1400e5cb0_50 *)(*(ptr_u *)&local_208[8]));
        if ((uint32_t)v120 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v121->f0x8_64)))) {
            v122 = 0;
        } else {
            v123 = VCALL(v121, 30)(v121, (uint32_t)v120);
            VCALL(v121, 33)(v121, (uint32_t)v123, local_1e8);
            v122 = *(uint128_t *)&local_1e8[16];
        }
        VCALL(v121, 17)(v121, local_1e8);
        v124 = *(uint128_t *)&local_1e8[16];
        v125 = v_fmul32x4(v122, v_fadd32x4(v_shuffle32x4(v124, v_shuffle32x4(v124, *(uint128_u *)&local_1e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        VCALL(v121, 17)(v121, local_258);
        v126 = *(uint128_t *)&local_258[48];
        v127 = (uint32_t)v125;
        v128 = v_fmuladd32x4(v_shuffle32x4(v125, v125, 2, 2, 6, 6), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v125, v125, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_u *)local_258, v126)));
        v129 = v_shuffle32x4(v128, v126, 0, 1, 2, 7);
        v130 = v_fround_rtz32x4(v_fmul32x4(v9, v129));
        v131 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v130));
        v132 = v_shuffle32x4(v_shuffle32x4(v128, v_fmuladd32x4(v130, u128(0xc2000000c2000000, 0xc2000000c2000000), v129), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v126), 0, 1, 2, 7);
        v133 = (void *)(v101 + 48);
        v134 = *(uint128_t *)local_178;
        *(uint128_t *)v133 = v132;
        *(uint128_t *)&local_178[48] = v134;
        *(uint128_t *)v133 = v_shuffle32x4(v132, *(uint128_u *)&local_178[48], 0, 1, 6, 3);
        *(uint64_u *)(v101 + 64) = 0;
        *(uint64_u *)(((char *)((void *)(v101 + 64))) + 8) = 0x3f800000;
        v135 = ((struct s_1400e5cb0_52 *)(*(ptr_u *)(*(uint64_u *)&local_208[8] + 0x3b30)));
        v136 = *(uint32_u *)(g_14669f8d8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_208, 1))(local_208, v134, v130, v126)   << 2));
        v137 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v135->f0x10_64 + 128))), v136);
        v138 = ((struct s_1400e5cb0_54 *)(*(ptr_u *)&local_208[8]));
        if ((uint32_t)v137 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v138->f0x8_64)))) {
            v139 = 0;
        } else {
            v140 = VCALL(v138, 30)(v138, (uint32_t)v137);
            VCALL(v138, 33)(v138, (uint32_t)v140, local_1e8);
            v139 = *(uint128_t *)&local_1e8[16];
        }
        *(uint128_t *)(v101 + 80) = v139;
        *(uint128_t *)(v101 + 112) = 0;
        v141 = ((struct s_1400e5cb0_56 *)(*(ptr_u *)(*(uint64_u *)&local_208[8] + 0x3b30)));
        v142 = *(uint32_u *)(g_14669f8d0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_208, 1))(local_208)   << 2));
        v143 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v141->f0x10_64 + 128))), v142);
        v144 = ((struct s_1400e5cb0_58 *)(*(ptr_u *)&local_208[8]));
        if ((uint32_t)v143 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v144->f0x8_64)))) {
            v145 = 0;
        } else {
            v146 = VCALL(v144, 30)(v144, (uint32_t)v143);
            VCALL(v144, 33)(v144, (uint32_t)v146, local_1e8);
            v145 = *(uint128_t *)&local_1e8[16];
        }
        *(uint128_t *)(v101 + 96) = v145;
        *(uint128_t *)(v101 + 128) = 0;
        v147 = ((struct s_1400e5cb0_60 *)(*(ptr_u *)(*(uint64_u *)&local_208[8] + 0x3b30)));
        v148 = *(uint32_u *)(g_14669f8d8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_208, 1))(local_208)   << 2));
        v149 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v147->f0x10_64 + 128))), v148);
        v150 = ((struct s_1400e5cb0_62 *)(*(ptr_u *)&local_208[8]));
        if ((uint32_t)v149 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v150->f0x8_64)))) {
            v151 = 0;
        } else {
            v152 = VCALL(v150, 30)(v150, (uint32_t)v149);
            VCALL(v150, 33)(v150, (uint32_t)v152, local_1e8);
            v151 = *(uint128_t *)&local_1e8[16];
        }
        VCALL(v150, 17)(v150, local_1e8);
        v153 = *(uint128_t *)&local_1e8[16];
        v154 = v_fmul32x4(v151, v_fadd32x4(v_shuffle32x4(v153, v_shuffle32x4(v153, *(uint128_u *)&local_1e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        VCALL(v150, 17)(v150, local_258);
        v155 = *(uint128_t *)&local_258[48];
        v156 = (uint32_t)v154;
        v157 = v_fmuladd32x4(v_shuffle32x4(v154, v154, 2, 2, 6, 6), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v154, v154, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), *(uint128_u *)local_258, v155)));
        v158 = v_shuffle32x4(v157, v155, 0, 1, 2, 7);
        v159 = v_fround_rtz32x4(v_fmul32x4(v9, v158));
        v160 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v159));
        *(uint128_t *)(v101 + 16) = v_shuffle32x4(v_shuffle32x4(v157, v_fmuladd32x4(v159, u128(0xc2000000c2000000, 0xc2000000c2000000), v158), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v155), 0, 1, 2, 7);
        if ((uint32_t)v149 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v150->f0x8_64)))) {
            v161 = 0;
        } else {
            v162 = VCALL(v150, 30)(v150, (uint32_t)v149, v159, v155);
            VCALL(v150, 33)(v150, (uint32_t)v162, local_1e8);
            v161 = *(uint128_t *)&local_1e8[16];
        }
        VCALL(v150, 17)(v150, local_1e8);
        v163 = *(uint128_t *)&local_1e8[16];
        v164 = v_fmul32x4(v161, v_fadd32x4(v_shuffle32x4(v163, v_shuffle32x4(v163, *(uint128_u *)&local_1e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        VCALL(v150, 17)(v150, local_258);
        v165 = *(uint128_t *)&local_258[48];
        v166 = (uint32_t)v164;
        v167 = *(uint8_t *)&local_1e8[76] & 1;
        v168 = v_fmuladd32x4(v_shuffle32x4(v164, v164, 2, 2, 6, 6), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v164, v164, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), *(uint128_u *)local_258, v165)));
        v169 = v_shuffle32x4(v168, v165, 0, 1, 2, 7);
        v170 = v_fround_rtz32x4(v_fmul32x4(v9, v169));
        v171 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v170));
        v172 = v_add16x8(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v165);
        *(uint128_t *)v101 = v_shuffle32x4(v_shuffle32x4(v168, v_fmuladd32x4(v170, u128(0xc2000000c2000000, 0xc2000000c2000000), v169), 4, 5, 2, 3), v172, 0, 1, 2, 7);
        *(uint128_t *)(v101 + 32) = 0;
        v13 = 0;
        v14 = 1;
    } while (v167 != 0);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, v172, v170, v165)   == 2) {
        sub_1400d4250(((void *)(*(uint64_u *)&local_258[72])), a2);
    }
    return;
}

uint64_t sub_1400e6ce0(void *a1, struct s_1400e6ce0_1 *a2)
{
    uint128_t v1, v3, v4, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v2, v5;
    void *v13;
    uint8_t local_c8[48];
    uint8_t local_88[64];

    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0) {
        v1 = 0;
    } else {
        v2 = VCALL(a2, 30)(a2, 0);
        VCALL(a2, 33)(a2, (uint32_t)v2, local_c8);
        v1 = *(uint128_t *)&local_c8[16];
    }
    VCALL(a2, 17)(a2, local_c8);
    v3 = *(uint128_t *)&local_c8[16];
    v4 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v3, v_shuffle32x4(v3, *(uint128_u *)&local_c8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v1);
    v5 = VCALL(a2, 17)(a2, local_88);
    v6 = *(uint128_t *)&local_88[48];
    v7 = (uint32_t)v4;
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)local_88, v6)));
    v10 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
    v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v10));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = ((char *)(a1)) + 464;
    *(uint128_t *)v13 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a1)) + 480) = *(uint128_t *)v13;
    *(uint128_t *)(((char *)(a1)) + 496) = 0;
    return v5;
}

void sub_1400e6e50(struct class_146401e50 *a1, struct s_1400e6e50_1 *a2, struct s_1400e6e50_2 *a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v3, v5, v28, v41;
    struct s_1400e6e50_32 *v2;
    void *v4, *v52, *v60;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v49, v50, v51;
    uint64_t v7, v42, v55, v58, v62;
    float v23;
    uint8_t v24, v29;
    v256_t v43, v44, v45, v46, v47, v48;
    struct s_1400e6e50_33 *v53;
    struct s_144f65500_0 *v54;
    int64_t v56;
    uint16_t v57;
    struct s_1400e6e50_36 *v59, *v61;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[1296];
    uint8_t local_8e8[1173];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (a4 != 0) {
        v1 = 0x3ca3d70a;
    } else {
        v1 = 0x3d23d70a;
    }
    v2 = (struct s_1400e6e50_32 *)a3->f0x0_64;
    v3 = a3->f0x8_32;
    v4 = ((char *)((void *)a1)) + 464;
    v5 = -(int32_t)(1e-5f < a2->f0xf4_f32);
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v6 = 0;
    } else {
        v7 = VCALL(v2, 30)(v2, v3);
        VCALL(v2, 33)(v2, (uint32_t)v7, local_8e8);
        v6 = *(uint128_t *)&local_8e8[16];
    }
    VCALL(v2, 17)(v2, local_8e8);
    v8 = *(uint128_t *)&local_8e8[16];
    v9 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v8, *(uint128_u *)&local_8e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6);
    VCALL(v2, 17)(v2, local_df8);
    v10 = *(uint128_t *)&local_df8[48];
    v11 = (uint32_t)v9;
    v12 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)&local_df8[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)&local_df8[16], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_df8, v10)));
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    v15 = v_shuffle32x4(v12, v10, 0, 1, 2, 7);
    v16 = v_fround_rtz32x4(v_fmul32x4(v14, v15));
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    v18 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10), 0, 1, 2, 7);
    v19 = *(uint128_t *)v4;
    local_e28 = v_sub16x8(v19, v18);
    v20 = v_shuffle32x4(v_fsub32x4(v19, v18), local_e28, 0, 1, 2, 7);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
    v23 = as_f32(~v5 & v1);
    if (v23 >= as_f32((uint32_t)v22 & 0x7fffffff)) {
        v22 = v_shuffle32x4(v22, 0, 4, 1, 2, 3);
    }
    v24 = a5;
    if (__builtin_expect(!!(v23 >= as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3) & 0x7fffffff)), 0)) {
        v22 = v_shuffle32x4(v22, 0, 0, 5, 2, 3);
    }
    local_e38 = v19;
    v25 = v_shuffle32x4(v_fsub32x4(v19, v22), local_e38, 0, 1, 2, 7);
    v26 = v_fround_rtz32x4(v_fmul32x4(v25, v14));
    v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
    *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v25), 0, 1, 2, 7);
    if (v24 != 0) {
        v28 = a2->f0xec_32;
        v29 = (a2->f0x120_8 & 0x20) >> 5;
        local_e18 = *(uint128_t *)(((char *)((void *)a2)) + 272);
        sub_1400d08e0(a3, v4, &local_e18, v29, v28);
    }
    sub_1400df3f0(((struct s_1400cb5a0_34 *)(a1->f0x2e8_64)));
    v30 = sub_144f63fd0(a1->f0x94_32);
    v31 = sub_1400d04b0(a1->f0x98_32, a2);
    v32 = *(uint128_t *)v4;
    local_e48 = v32;
    v33 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v30, v30, -1, -1, 4, -1), v32), local_e48, 0, 1, 2, 7);
    local_e58 = v32;
    v34 = v_fround_rtz32x4(v_fmul32x4(v33, v14));
    v35 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v31, v31, -1, -1, 4, -1), v32), local_e58, 0, 1, 2, 7);
    *(uint32_u *)&local_448[368] = 0;
    v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    v37 = v_fround_rtz32x4(v_fmul32x4(v35, v14));
    v38 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v33), 0, 1, 2, 7);
    v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
    v40 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v35), 0, 1, 2, 7);
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v41 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v41 != 0) {
            v42 = (uint64_t)v41 << 2;
            if (v41 >= 257) {
                *(uint32_u *)&local_8e8[32] = v41;
            }
            memcpy(&local_8e8[40], &local_df8[40], v42);
            *(uint32_u *)&local_8e8[36] = v41;
        }
        v43 = *(v256_u *)&local_df8[1096];
        v44 = *(v256_u *)&local_df8[1128];
        v45 = *(v256_u *)&local_df8[1064];
        *(v256_u *)&local_8e8[1141] = *(v256_u *)&local_df8[1141];
        *(v256_u *)&local_8e8[1128] = v44;
        *(v256_u *)&local_8e8[1096] = v43;
        v46 = *(v256_u *)&local_df8[1184];
        v47 = *(v256_u *)&local_df8[1216];
        *(v256_u *)&local_8e8[1064] = v45;
        *(v256_u *)local_448 = v46;
        *(v256_u *)&local_448[32] = v47;
        v48 = *(v256_u *)&local_df8[1264];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_df8[1248];
        *(v256_u *)&local_448[80] = v48;
    }
    *(ptr_u *)local_8e8 = local_448;
    sub_1400d0240(a1, ((struct s_1400d0240_1 *)(local_8e8)), ((struct s_1400c8b50_1 *)(a2)));
    *(uint8_t *)&local_8e8[1139] = *(uint8_t *)&local_8e8[1139] | 0x40;
    v49 = (uint128_t)as_u32(a2->f0xe4_f32 * 0.06f);
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v52 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_df8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v38);
    local_e08 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v51, v51, 1, 3), v40);
    sub_1453159b0(v52, local_df8, &local_e08);
    v53 = (struct s_1400e6e50_33 *)a1->f0x2e8_64;
    *(ptr_u *)&local_448[376] = v53;
    if (__builtin_expect(!!(v53 == NULL), 0)) {
        v54 = ((struct class_146208640 *)(*(ptr_u *)local_8e8));
        v55 = 0;
        v56 = 0;
    } else {
        if (v53->f0x20_32 == 3) {
            sub_144e710b0(v53);
        }
        v55 = v53->f0x0_64;
        if (__builtin_expect(!!(v55 == 0), 0)) {
            sub_144ec6720();
            v57 = v53->f0x1c_16;
            v58 = (uint32_t)v57 << 6;
            v59 = (struct s_1400e6e50_36 *)sub_144f97130(v58);
            if (v57 != 0 && v59 != NULL) {
                v60 = ((char *)((void *)v59)) + v58;
                v61 = v59;
                do {
                    *(v256_u *)(((char *)((void *)v61)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v61 = v256(0, 0, 0, 0);
                    v61->f0x20_64 = 0xffffffff00000000;
                    v61->f0x28_16 = 0xffff;
                    v61 = ((struct s_1400d2070_32 *)(((char *)((void *)v61)) + 64));
                } while (v61 != v60);
            }
            v53->f0x0_64 = (uint64_t)v59;
            sub_144ec6670();
            v53->f0x24_8 = 1;
            v55 = v53->f0x0_64;
        }
        v54 = ((struct class_146208640 *)(*(ptr_u *)local_8e8));
        v56 = v53->f0x1c_16;
    }
    sub_144f65500(v54, ((void *)(v55)), v56, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = v53;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), v24);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v62 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v62 && v62 != 0), 1)) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

void sub_1400e7500(void *a1, struct s_1400e7500_1 *a2, uint32_t a3)
{
    void *v1, *v41;
    uint64_t v2, v6, v15, v16, v26, v36, v39, v48, v51;
    uint128_t v3, v4, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v38, v40, v42, v43, v44, v45, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    uint8_t v5, v8;
    struct s_1400e7500_32 *v7, *v10;
    uint32_t v9, v11, v13, v47;
    struct s_1400e7500_33 *v12;
    struct s_1400e7500_35 *v37;
    struct s_1400e7500_37 *v46;
    struct s_1400e7500_39 *v49;
    uint64_t local_1d0;
    uint8_t local_1c8[28];
    uint8_t local_1a8[48];
    uint8_t local_168[112];
    uint128_t local_f8;

    v1 = ((char *)(a1)) + (uint64_t)a3 * 432;
    v2 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), a3 + 4);
    local_1d0 = (uint64_t)a2;
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1c8))->ctor_2(a2, (uint8_t)v2, a3);
    *(ptr_u *)local_1c8 = (void *)&g_14669fee0;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = 1;
    v6 = 0;
    do {
        v7 = ((struct s_1400e7500_32 *)(*(ptr_u *)&local_1c8[8]));
        v8 = v5 & 1;
        if (v8 == 0) {
            v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_1c8[24] << 2)));
            v10 = v9 != -1 ? v7 : NULL;
            v11 = v9;
        } else {
            v12 = (struct s_1400e7500_33 *)v7->f0x3b30_64;
            v13 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_1c8, 1))(local_1c8)   << 2));
            v11 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v12->f0x10_64 + 128))), v13);
            v10 = ((struct s_1400e7500_32 *)(*(ptr_u *)&local_1c8[8]));
        }
        if (__builtin_expect(!!(v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v10->f0x8_64)))), 0)) {
            v14 = 0;
        } else {
            v15 = VCALL(v10, 30)(v10, v11);
            VCALL(v10, 33)(v10, (uint32_t)v15, local_1a8);
            v14 = *(uint128_t *)&local_1a8[16];
        }
        v16 = v6 * 48 + (uint64_t)v1;
        VCALL(v10, 17)(v10, local_1a8);
        v17 = *(uint128_t *)&local_1a8[16];
        v18 = v_fmul32x4(v14, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v17, v_shuffle32x4(v17, *(uint128_u *)&local_1a8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        VCALL(v10, 17)(v10, local_168);
        v19 = *(uint128_t *)&local_168[48];
        v20 = (uint32_t)v18;
        v21 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_168, v19)));
        v22 = v_shuffle32x4(v21, v19, 0, 1, 2, 7);
        v23 = v_fround_rtz32x4(v_fmul32x4(v4, v22));
        v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
        *(uint128_t *)(v16 + 16) = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v19), 0, 1, 2, 7);
        if (__builtin_expect(!!(v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v10->f0x8_64)))), 1)) {
            v25 = 0;
        } else {
            v26 = VCALL(v10, 30)(v10, v11, v23, v19);
            VCALL(v10, 33)(v10, (uint32_t)v26, local_1a8);
            v25 = *(uint128_t *)&local_1a8[16];
        }
        VCALL(v10, 17)(v10, local_1a8);
        v27 = *(uint128_t *)&local_1a8[16];
        v28 = v_fmul32x4(v25, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v27, v_shuffle32x4(v27, *(uint128_u *)&local_1a8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        VCALL(v10, 17)(v10, local_168);
        v29 = *(uint128_t *)&local_168[48];
        v30 = (uint32_t)v28;
        v31 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)local_168, v29)));
        v32 = v_shuffle32x4(v31, v29, 0, 1, 2, 7);
        v33 = v_fround_rtz32x4(v_fmul32x4(v32, v4));
        v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
        *(uint128_t *)v16 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v33, u128(0xc2000000c2000000, 0xc2000000c2000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v29), 0, 1, 2, 7);
        *(uint128_t *)(v16 + 32) = 0;
        v5 = 0;
        v6 = 1;
    } while (v8 != 0);
    v35 = v_fround_rtz32x4(v_fmul32x4(0, v4));
    v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
    local_f8 = v_shuffle32x4(v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v35), ((uint128_t)v36 << 64) | v36, 0, 1, -1, 4);
    sub_1400deab0(local_1a8, v1, &local_f8);
    v37 = (struct s_1400e7500_35 *)local_1d0;
    *(uint128_t *)(((char *)(v1)) + 112) = *(uint128_t *)local_1a8;
    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v37->f0x8_64))) == 0) {
        v38 = 0;
    } else {
        v39 = VCALL(v37, 30)(v37, 0, &local_f8);
        VCALL(v37, 33)(v37, (uint32_t)v39, local_1a8);
        v38 = *(uint128_t *)&local_1a8[16];
    }
    VCALL(v37, 17)(v37, local_1a8);
    v40 = *(uint128_t *)&local_1a8[16];
    v41 = (void *)v37->f0x0_64;
    *(uint128_t *)&local_168[64] = *(uint128_t *)&local_1a8[32];
    VTCALL(v41, 17)(v37, local_168);
    v42 = *(uint128_t *)local_168;
    v43 = *(uint128_t *)&local_168[16];
    v44 = *(uint128_t *)&local_168[32];
    v45 = *(uint128_t *)&local_168[48];
    v46 = ((struct s_1400e7500_37 *)(*(ptr_u *)(*(uint64_u *)&local_1c8[8] + 0x3b30)));
    v47 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_1c8, 1))(local_1c8)   << 2));
    v48 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v46->f0x10_64 + 128))), v47);
    v49 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1c8[8]));
    if ((uint32_t)v48 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v49->f0x8_64)))) {
        v50 = 0;
    } else {
        v51 = VCALL(v49, 30)(v49, (uint32_t)v48);
        VCALL(v49, 33)(v49, (uint32_t)v51, local_1a8);
        v50 = *(uint128_t *)&local_1a8[16];
    }
    v52 = v_fmul32x4(v38, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v40, v_shuffle32x4(*(uint128_t *)&local_168[64], v40, 3, 0, 7, 4), 3, 3, 4, 6)));
    v53 = v_shuffle32x4(v52, v52, 1, 1, 5, 5);
    v54 = (uint32_t)v52;
    v55 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v44, v_fmuladd32x4(v53, v43, v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v42, v45)));
    v56 = v_shuffle32x4(v55, v45, 0, 1, 2, 7);
    v57 = v_fround_rtz32x4(v_fmul32x4(v56, v4));
    v58 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
    v59 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), v_add16x8(v45, v_shuffle32x4(v58, v58, 0, 0, 0, 0)), 0, 1, 2, 7);
    VCALL(v49, 17)(v49, local_1a8, v53);
    v60 = *(uint128_t *)&local_1a8[16];
    v61 = v_fmul32x4(v50, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v60, v_shuffle32x4(v60, *(uint128_u *)&local_1a8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    VCALL(v49, 17)(v49, local_168);
    v62 = *(uint128_t *)&local_168[48];
    v63 = (uint32_t)v61;
    v64 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)local_168, v62)));
    v65 = v_shuffle32x4(v64, v62, 0, 1, 2, 7);
    v66 = v_fround_rtz32x4(v_fmul32x4(v65, v4));
    v67 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
    v68 = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v62), 0, 1, 2, 7);
    *(uint128_t *)&local_168[96] = v_sub16x8(v59, v68);
    v69 = v_shuffle32x4(v_fsub32x4(v59, v68), *(uint128_u *)&local_168[96], 0, 1, 2, 7);
    v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v71 = *(uint128_t *)v1;
    *(uint128_t *)&local_168[80] = v71;
    v72 = v_shuffle32x4(v_fadd32x4((uint128_t)(uint64_t)v_fmuladd32x4(v_shuffle64x2(v70, v70, 1, 3), 0x4200000042000000, v69), v71), *(uint128_u *)&local_168[80], 0, 1, 2, 7);
    v73 = v_fround_rtz32x4(v_fmul32x4(v72, v4));
    v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
    *(uint128_t *)(((char *)(v1)) + 96) = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v72), 0, 1, 2, 7);
    v75 = *(uint128_t *)(((char *)(v1)) + 48);
    *(uint128_t *)(((char *)(v1)) + 128) = *(uint128_t *)v1;
    *(uint128_t *)(((char *)(v1)) + 144) = v75;
    return;
}

void sub_1400e7bc0(uint32_t a1, void *a2)
{
    struct s_1400e7bc0_32 *v1;
    struct s_1400e7bc0_33 *v2;
    int32_t v3, v8;
    void *v4, *v17, *v19, *v28;
    uint64_t v5;
    uint128_t v6, v7, v10, v11, v12, v13, v14, v15, v16, v18, v21, v23, v24, v25, v26;
    struct s_1400e7bc0_34 *v9;
    struct s_144e40a00_0 *v20;
    struct s_144ec2da0_0 *v22;
    uint8_t v27;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1400e7bc0_32 *)sub_144de6230(a1);
    v2 = (struct s_1400e7bc0_33 *)sub_14515d910(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x94_32;
        if (v3 >= 1) {
            v4 = ((char *)(a2)) + 192;
            v5 = 0;
            v6 = 0;
            v7 = *(uint128_t *)v4;
            v8 = 0;
            do {
                v9 = ((struct s_1400e7bc0_34 *)(*(ptr_u *)(v2->f0x98_64 + (v5 << 3))));
                if (v9 == NULL) goto continue_b6;
                if ((uint8_t)sub_144fbcfc0(v9->f0xa0_32, ((struct s_1400016d0_33 *)(v9->f0x110_64)), 0) != 0) {
                    v6 = v_fadd32x4(v6, *(uint128_u *)(((char *)((void *)v9)) + 176));
                    v7 = v_fadd32x4(v7, *(uint128_u *)(((char *)((void *)v9)) + 240));
                    v8 = v8 + 1;
                }
            continue_b6:
                v5 = v5 + 1;
            } while ((uint64_t)v3 != v5);
            if (v8 >= 1) {
                v10 = (uint128_t)as_u32(1.0f / (float)v8);
                v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                v12 = v_fmul32x4(v11, v7);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = rsqrtps(v15);
                v17 = ((char *)(a2)) + 176;
                v18 = *(uint128_t *)v17;
                local_78 = v_fmul32x4(v11, v_shuffle32x4(v6, v6, 2, 2, 6, 6));
                *(uint128_t *)v17 = v_shuffle32x4(v18, local_78, 0, 1, 6, 3);
                *(uint128_t *)v4 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
                v19 = ((char *)(a2)) + 333;
                *(uint8_t *)v19 = *(uint8_t *)v19 | 4;
            }
        }
    }
    v20 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v20 == NULL) {
        return;
    }
    sub_144e40a00(v20, &local_68);
    v21 = local_68;
    v22 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1->f0x9c_32);
    if (v22 == NULL) {
        return;
    }
    v23 = v_fmul32x4(v21, *(uint128_u *)(((char *)((void *)v1)) + 80));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   == 0) {
        v24 = sub_144ec2d60(v22);
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v24)), 0)) {
            v25 = v_shuffle32x4(v23, 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 1;
            v28 = ((char *)(a2)) + 332;
            *(uint8_t *)v28 = (*(uint8_t *)v28 & 0xfd) | v27;
            return;
        }
    }
    v27 = 0;
    v28 = ((char *)(a2)) + 332;
    *(uint8_t *)v28 = (*(uint8_t *)v28 & 0xfd) | v27;
    return;
}

void sub_1400e7dc0(struct class_146401e50 *a1, void *a2, struct s_1400e7dc0_2 *a3, struct s_1400e7dc0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v24, v40, v93;
    struct s_1400e7dc0_32 *v2;
    void *v3, *v15, *v20, *v83, *v87, *v110;
    struct s_1400e7dc0_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v13, v17, v18, v19, v21, v22, v25, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v88, v90, v91, v94, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v108, v109, v111, v112, v113, v114, v115, v116, v117;
    struct s_1400e7dc0_34 *v10;
    uint8_t v11, v14, v89;
    float v12, v107;
    uint64_t v16, v26, v42, v95;
    struct s_1400e7dc0_35 *v23, *v92;
    struct s_1400e7dc0_36 *v39;
    uint8_t local_225;
    uint8_t local_224[188];
    uint8_t local_168[48];
    uint8_t local_128[64];

    v1 = a6;
    v2 = (struct s_1400e7dc0_32 *)a5;
    v3 = ((char *)((void *)a3)) + 256;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f800000;
    v4 = (struct s_1400e7dc0_33 *)a4->f0x8_64;
    v5 = *(uint128_t *)(((char *)((void *)v4)) + 16);
    v6 = v4->f0x18_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v4->f0x68_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (struct s_1400e7dc0_34 *)sub_144fa1050(*(uint32_u *)(a1->f0x2f8_64 + 156));
    if (v10 == NULL) {
        v11 = v1 == 0;
        v12 = 0.0f;
    } else {
        ((void (*)(FD_ANYARGS))sub_1451ce040)(v10->f0x8_64,   &v10,   &v13);
        v11 = v1 == 0;
        if (v1 != 0) {
            v12 = as_f32((uint32_t)v13);
        } else {
            if (as_f32((uint32_t)v13) > 0.0f) {
                local_225 = 1;
                v14 = 1;
                v12 = as_f32((uint32_t)v13);
                goto L_b5;
            }
            v12 = as_f32((uint32_t)v13);
        }
    }
    v14 = 1;
    local_225 = v11;
    if (v1 == 1) {
        if (0.0f >= v12) goto L_b5;
    }
    if ((a3->f0x110_8 & 0xc) == 0 && (*(uint8_t *)(((char *)(a2)) + 240) & 8) == 0) {
        v14 = (a1->f0x91_8 & 4) >> 2;
    }
L_b5:
    v15 = (void *)a1->f0x188_64;
    v16 = (uint64_t)v1 * 432;
    if ((int32_t)v2->f0x0_32 > -1) {
        v17 = v2->f0x18_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    } else {
        v18 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    }
    v19 = *(uint32_u *)(((char *)(v15)) + v16 + 184);
    a3->f0x110_8 = a3->f0x110_8 | 0x20;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        v20 = ((char *)((void *)a3)) + 240;
        v21 = *(uint128_t *)v20;
        *(uint128_t *)&local_224[172] = v_fmax_x86_32x4(v7, v9);
        v22 = v_shuffle32x4(v21, *(uint128_u *)&local_224[172], 0, 1, 6, 3);
        *(uint128_t *)v20 = v22;
        *(uint128_t *)v3 = *(uint128_t *)(a1->f0x188_64 + v16 + 192);
    } else {
        *(uint32_u *)local_224 = 0x3f490fdb;
        *(ptr_u *)&local_224[4] = a4;
        v23 = (struct s_1400e7dc0_35 *)a3->f0x8_64;
        v24 = a3->f0x10_32;
        if (v24 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v23->f0x8_64)))) {
            v25 = 0;
        } else {
            v26 = VCALL(v23, 30)(v23, v24);
            VCALL(v23, 33)(v23, (uint32_t)v26, local_168);
            v25 = *(uint128_t *)&local_168[16];
        }
        VCALL(v23, 17)(v23, local_168);
        v27 = *(uint128_t *)&local_168[16];
        v28 = v_fmul32x4(v25, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v27, v_shuffle32x4(v27, *(uint128_u *)&local_168[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        VCALL(v23, 17)(v23, local_128);
        v29 = *(uint128_t *)&local_128[48];
        v30 = (uint32_t)v28;
        v31 = v_shuffle32x4(v28, v28, 2, 2, 6, 6);
        v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v33 = v_fmuladd32x4(v31, *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)local_128, v29)));
        *(uint128_t *)&local_224[156] = v7;
        v34 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32);
        v35 = v_shuffle32x4(v33, v29, 0, 1, 2, 7);
        v36 = v_fround_rtz32x4(v_fmul32x4(v34, v35));
        v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
        v38 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v29), 0, 1, 2, 7), *(uint128_u *)&local_224[156], 0, 1, 6, 3);
        v39 = (struct s_1400e7dc0_36 *)a3->f0x18_64;
        v40 = a3->f0x20_32;
        if (v40 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v39->f0x8_64)))) {
            v41 = 0;
        } else {
            v42 = VCALL(v39, 30)(v39, v40, v31, v29);
            VCALL(v39, 33)(v39, (uint32_t)v42, local_168);
            v41 = *(uint128_t *)&local_168[16];
        }
        VCALL(v39, 17)(v39, local_168);
        v43 = *(uint128_t *)&local_168[16];
        v44 = v_fmul32x4(v41, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v43, v_shuffle32x4(v43, *(uint128_u *)&local_168[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        VCALL(v39, 17)(v39, local_128);
        v45 = *(uint128_t *)&local_128[48];
        v46 = (uint32_t)v44;
        v47 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)local_128, v45)));
        *(uint128_t *)&local_224[140] = v9;
        v48 = v_shuffle32x4(v47, v45, 0, 1, 2, 7);
        v49 = v_fround_rtz32x4(v_fmul32x4(v34, v48));
        v50 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
        v51 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v49, u128(0xc2000000c2000000, 0xc2000000c2000000), v48), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v45), 0, 1, 2, 7), *(uint128_u *)&local_224[140], 0, 1, 6, 3);
        *(uint128_t *)&local_224[124] = v_sub16x8(v51, v38);
        v52 = v_shuffle32x4(v_fsub32x4(v51, v38), *(uint128_u *)&local_224[124], 0, 1, 2, 7);
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v54 = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v54, 0)) & 7) != 0), 1)) {
            v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = rsqrtps(v57);
            v59 = v_fcmp_olt32x4(0, v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54);
            v60 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
            v61 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
            v62 = v_fmuladd32x4(v61, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v60, 0x3f800000));
            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            v67 = v_fcmp_olt32x4(0, v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
            v68 = v_fmuladd32x4(v_fneg32x4(v60), v_shuffle32x4(v67, v67, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 2, 4, 7), v61));
            v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = rsqrtps(v71);
            v73 = v_fcmp_olt32x4(0, v71) & v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72));
            if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_shuffle32x4(v73, v73, 2, 3, 4, 5))), 0)) {
                v73 = v73 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v74 = v_shuffle32x4(v_fmul32x4(v73, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v77 = v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v78 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v77);
            v79 = rsqrtps(v78);
            v80 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78);
            v81 = v_fmul32x4(v76, v76);
            v82 = v_fmuladd32x4(v_fmul32x4(v81, v81), v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            *(uint32_u *)local_224 = v_select32x4(v76, v_fmuladd32x4(v_fneg32x4(v82), v80, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v82, v80));
        }
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(a2)) + 288) & 0x20) == 0), 0)) {
            v83 = ((char *)((void *)a3)) + 240;
            v84 = *(uint128_t *)v83;
            *(uint128_t *)&local_224[92] = v_fmax_x86_32x4(v7, v9);
            v85 = v_shuffle32x4(v84, *(uint128_u *)&local_224[92], 0, 1, 6, 3);
            a4 = ((struct s_1400e7dc0_3 *)(*(ptr_u *)&local_224[4]));
            *(uint128_t *)v83 = v85;
            if (!(as_f32(as_u32(v12) & 0x7fffffff) > 1.1920929e-7f)) {
                v86 = *(uint128_t *)(a1->f0x188_64 + v16 + 192);
                goto L_b24;
            }
        } else {
            v87 = ((char *)((void *)a3)) + 240;
            v88 = *(uint128_t *)v87;
            *(uint128_t *)&local_224[108] = v_fmax_x86_32x4(v_fmax_x86_32x4(v7, v9), v_fmin_x86_32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
            v85 = v_shuffle32x4(v88, *(uint128_u *)&local_224[108], 0, 1, 6, 3);
            v89 = local_225;
            a4 = ((struct s_1400e7dc0_3 *)(*(ptr_u *)&local_224[4]));
            *(uint128_t *)v87 = v85;
            if (v89 != 0) {
                v12 = 3.1415927f - v12;
            }
            if (__builtin_expect(!!(!(1.0f > as_f32(as_u32(v12) & 0x7fffffff))), 0)) {
                *(uint64_u *)v3 = 0;
                *(uint64_u *)(((char *)(v3)) + 8) = 0x3f800000;
                goto L_b25;
            }
        }
        v86 = *(uint128_t *)(a4->f0x8_64 + (((uint8_t)(v_fcmp_oeq32x4(v85, v5) >> 64) & 1) != 0 ? (uint64_t)0 : 80) + 32);
    L_b24:
        *(uint128_t *)v3 = v86;
    L_b25:
        sub_144f63b80(v3, local_224);
        v22 = *(uint128_t *)(((char *)((void *)a3)) + 240);
    }
    v90 = *(uint128_t *)(a4->f0x8_64 + ((uint32_t)(v_fcmp_une32x4(v22, v5) >> 64) & 1) * 80 + 16);
    *(uint128_t *)&local_224[76] = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
    v91 = v_shuffle32x4(v90, *(uint128_u *)&local_224[76], 0, 1, 6, 3);
    v92 = (struct s_1400e7dc0_35 *)a3->f0x8_64;
    v93 = a3->f0x10_32;
    if (v93 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v92->f0x8_64)))) {
        v94 = 0;
    } else {
        v95 = VCALL(v92, 30)(v92, v93);
        VCALL(v92, 33)(v92, (uint32_t)v95, local_168);
        v94 = *(uint128_t *)&local_168[16];
    }
    VCALL(v92, 17)(v92, local_168);
    v96 = *(uint128_t *)&local_168[16];
    v97 = v_fmul32x4(v94, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v96, v_shuffle32x4(v96, *(uint128_u *)&local_168[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    VCALL(v92, 17)(v92, local_128);
    v98 = *(uint128_t *)&local_128[48];
    v99 = (uint32_t)v97;
    v100 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), *(uint128_u *)local_128, v98)));
    *(uint128_t *)&local_224[60] = 0;
    v101 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v102 = v_shuffle32x4(v100, v98, 0, 1, 2, 7);
    v103 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v101), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v101, v101), v102));
    v104 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v103));
    v105 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v100, v_fmuladd32x4(v_fneg32x4(v103), u128(0x4200000042000000, 0x4200000042000000), v102), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v98), 0, 1, 2, 7), *(uint128_u *)&local_224[60], 0, 1, 6, 3);
    *(uint128_t *)&local_224[44] = v_sub16x8(v91, v105);
    v106 = v_shuffle32x4(v_fsub32x4(v91, v105), *(uint128_u *)&local_224[44], 0, 1, 2, 7);
    v107 = a3->f0x108_f32;
    v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v109 = *(uint128_t *)v3;
    v110 = ((char *)((void *)a3)) + 240;
    v111 = *(uint128_t *)v110;
    v112 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v108, v108, 1, 3), 0x4200000042000000, v106), v109), 0, 0, 1, 2, 7);
    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
    *(uint128_t *)&local_224[28] = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    v114 = v_shuffle32x4(v111, *(uint128_u *)&local_224[28], 0, 1, 6, 3);
    *(uint128_t *)v110 = v114;
    if (__builtin_expect(!!(v107 != 0.0f), 0)) {
        v115 = v_shuffle32x4(v109, v109, 2, 2, 6, 6);
        v116 = rcpps(v115);
        v117 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v116, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116), v_shuffle32x4(v114, v114, 2, 2, 6, 6));
    } else {
        v117 = v_shuffle32x4(v91, v91, 2, 2, 6, 6);
    }
    *(uint128_t *)&local_224[12] = v117;
    *(uint128_t *)v110 = v_shuffle32x4(v114, *(uint128_u *)&local_224[12], 0, 1, 6, 3);
    return;
}
