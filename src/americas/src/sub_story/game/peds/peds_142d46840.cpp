#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/scene/scene_140319fd0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/peds/peds_140518c70.h"
#include "americas/src/sub_story/game/system/system_140518ca0.h"
#include "americas/src/sub_story/game/peds/peds_140518cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140526680.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e00.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140958250.h"
#include "americas/src/sub_story/game/control/control_1409cfde0.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c807d0.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/peds/peds_140e80f50.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/task/ai_140ef48d0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109dfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109e1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/system/system_14146f0e0.h"
#include "americas/src/sub_story/game/network/network_141498e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/task/ai_141734430.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f090.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_1417741c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774260.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5c10.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c840.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c8a0.h"
#include "americas/src/sub_story/game/audio/audio_141cc7a70.h"
#include "americas/src/sub_story/game/peds/peds_141e3b3b0.h"
#include "americas/src/sub_story/game/scene/scene_141fd5f80.h"
#include "americas/src/sub_story/game/peds/peds_141fd6060.h"
#include "americas/src/sub_story/game/peds/peds_141fd6a70.h"
#include "americas/src/sub_story/game/task/ai_1423688e0.h"
#include "americas/src/sub_story/game/audio/audio_14236d460.h"
#include "americas/src/sub_story/game/audio/audio_14246a7a0.h"
#include "americas/src/sub_story/game/text/text_14277f5f0.h"
#include "americas/src/sub_story/game/script/script_14282f180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d040.h"
#include "americas/src/sub_story/game/script/script_142893360.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/task/ai_142cfbb20.h"
#include "americas/src/sub_story/game/task/ai_142d15f00.h"
#include "americas/src/sub_story/game/task/ai_142d15f10.h"
#include "americas/src/sub_story/game/peds/peds_142d46710.h"
#include "americas/src/sub_story/game/renderer/renderer_142d467b0.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/task/ai_142f539a0.h"
#include "americas/src/sub_story/game/task/ai_1436c6f50.h"
#include "americas/src/sub_story/game/peds/peds_14399a740.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/audio/audio_144ef6470.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145454420.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/system/system_1454e1a70.h"
#include "americas/src/sub_story/game/system/system_1454eeef0.h"
#include "americas/src/sub_story/game/animation/animation_14550f150.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3980.h"
#include "americas/src/sub_story/game/streaming/streaming_145727900.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6e40.h"
#include "americas/src/sub_story/game/task/ai_145d27550.h"
#include "americas/src/sub_story/game/network/network_145efc820.h"
#include "americas/src/sub_story/game/network/network_145f03e30.h"

void sub_142d46840(void *a1, struct s_142d46840_1 *a2, uint8_t a3)
{
    int32_t v1, v14;
    bool v2;
    uint32_t v3, v4, v5, v6, v9, v13, v16, v17;
    uint8_t v7, v8, v11, v12;
    uint64_t v10, v15;

    v1 = *(uint32_u *)&g_147c31cc8;
    if (v1 < 1) {
        if ((uint8_t)sub_140ad67e0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38))) == 0) {
            v2 = a3 == 0;
            v3 = 0xb5a37f5c;
            v4 = 0x9e7ad502;
            v5 = v2 ? v3 : v4;
            *(uint32_u *)a1 = v5;
            return;
        }
        v6 = 0;
        v7 = 0;
        v8 = 1;
    } else {
        v9 = *(uint32_u *)&g_147c31cc4;
        v10 = (uint32_t)v1;
        v6 = 0;
        v7 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        for (;;) {
            v14 = v9 + (uint32_t)v10;
            v15 = (int64_t)(int32_t)(v14 - ((v14 > -1 ? (uint32_t)v14 : (uint32_t)(v9 + v10 + 15)) & 0xfffffff0)) * 44;
            if (*(uint8_t *)(g_147c31a28 + v15) != 1) goto continue_b10;
            v16 = *(uint32_u *)(g_147c31a14 + v15);
            if (v16 == 0) {
                v13 = v13 + (v6 == 0);
            } else {
                v6 = v6 + 1;
                if (v16 == 0x96fd72c8) {
                    v12 = 1;
                } else if (v16 != 0x5c1a85cc) {
                    v11 = v11 | (v16 == 0x606de769);
                } else {
                    v7 = 1;
                }
            }
        continue_b10:
            if ((uint32_t)v10 > 1) {
                v10 = (uint32_t)v10 - 1;
            } else {
                break;
            }
        }
        v17 = (v12 & 1) != 0 ? (uint32_t)0x606de769 : 0x96fd72c8;
        v8 = v13 < 2;
        if (__builtin_expect(!!((uint8_t)sub_140ad67e0(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38))) == 0), 0)) {
            if (v6 == 0) {
                v2 = a3 == 0;
                v3 = 0xb5a37f5c;
                v4 = 0x9e7ad502;
                v5 = v2 ? v3 : v4;
                *(uint32_u *)a1 = v5;
                return;
            }
            v2 = a3 == 0;
            if (v2) {
                if (v6 != 1) {
                    v5 = 0;
                    *(uint32_u *)a1 = v5;
                    return;
                }
            } else if (((~(uint8_t)sub_1452e9060(4) | v7) & 1) == 0) {
                v5 = 0x5c1a85cc;
                *(uint32_u *)a1 = v5;
                return;
            }
            if ((((a2 == NULL) | v11) & 1) == 0) {
                if (a2->f0x30_8 == 2) {
                    v5 = v17;
                    *(uint32_u *)a1 = v5;
                    return;
                }
            }
            v3 = 0x3ca91ece;
            v4 = 0x9e7ad502;
            v5 = v2 ? v3 : v4;
            *(uint32_u *)a1 = v5;
            return;
        }
    }
    if (v6 >= *(uint32_u *)&g_14a94aec0) {
        v5 = 0;
        *(uint32_u *)a1 = v5;
        return;
    }
    *(uint32_u *)a1 = 0xb5a37f5c;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (((v6 != 0) & v8) != 0) {
            v5 = 0;
            *(uint32_u *)a1 = v5;
            return;
        }
        return;
    }
    if (v6 != 1) {
        return;
    }
    if ((uint8_t)sub_1452e9060(4) == 0) {
        return;
    }
    v2 = (v7 & 1) == 0;
    v3 = 0x5c1a85cc;
    v4 = 0x9e7ad502;
    v5 = v2 ? v3 : v4;
    *(uint32_u *)a1 = v5;
    return;
}

int8_t sub_142d46a00(struct s_142d46a00_0 *a1, struct s_142d46a00_1 *a2, int32_t a3, void *a4, uint64_t a5)
{
    bool v1;
    uint8_t v2, v11, v16, v25, v29, v34, v38, v47;
    struct s_142d46a00_32 *v3;
    int32_t v4, v5, v10, v13, v14, v22, v28, v31, v32, v36, v37, v40, v45, v48, v50;
    struct s_140fbd490_0 *v6;
    uint64_t v7, v8, v17, v19, v20, v21, v27, v33, v41, v42, v43, v44, v46, v52, v54, v55;
    struct s_142d46a00_34 *v9;
    struct s_142d46a00_35 *v12;
    struct s_142d46a00_36 *v15;
    struct s_140e810f0_0 *v18;
    struct s_142d46a00_39 *v23;
    struct s_140e810f0_0 *v24, *v26;
    struct s_142d46a00_42 *v30;
    struct s_142d46a00_37 *v35;
    struct s_142d46a00_38 *v39;
    struct s_142d46a00_40 *v49;
    struct s_142d46a00_41 *v51;
    struct s_140e810f0_0 *v53;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint32_t local_21c;
    uint8_t local_218[16];
    uint8_t local_208[212];
    uint8_t local_f8[142];

    v1 = a2 == NULL;
    if (!v1) {
        if (a2->f0x30_8 == 2 && a2->f0xfa_8 == 8) {
            if (sub_144eb3750(a2->f0x9c_32) != 0) {
                sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
                sub_1415b4390(((struct s_1415b4390_0 *)(local_208)));
                v2 = a2->f0x30_8;
                v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
                v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_208[44] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_f8[16] = 0x32fcec63;
                v5 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_144eb3750)(a2->f0x9c_32, 0)   + 156);
                v6 = (struct s_140fbd490_0 *)sub_144dd30d0(v5);
                if (v6 != NULL) {
                    if ((uint32_t)sub_140fbd490(v6, ((struct s_1400010f0_32 *)(local_218))) - 75 <= 4) {
                        sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
                        if (*(uint16_u *)&local_208[210] != 0) {
                            v7 = *(uint64_u *)&local_208[200];
                            if (v7 != 0) {
                                sub_144d9c130(v7);
                            }
                        }
                        return 1;
                    }
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
                if (*(uint16_u *)&local_208[210] != 0) {
                    v8 = *(uint64_u *)&local_208[200];
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                }
            }
        }
    }
    v9 = (struct s_142d46a00_34 *)a5;
    if (v9 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
        sub_1415b4390(((struct s_1415b4390_0 *)(local_208)));
        if (v1) {
            v10 = 0x1ffff;
        } else {
            v11 = a2->f0x30_8;
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
            v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_208[44] = v10;
        *(uint32_u *)&local_f8[16] = *(uint32_u *)a4;
        *(uint8_t *)&local_208[1] = 1;
        *(uint32_u *)&local_f8[64] = 100;
        v14 = v9->f0x9c_32;
        v15 = (struct s_142d46a00_36 *)sub_144dd30d0(v14);
        v16 = 1;
        if (v15 != NULL) {
            v17 = ((uint64_t)(sub_1407ba8d0(v14)));
            if (v17 == 0) {
                v18 = (struct s_140e810f0_0 *)sub_140a60af0(v9, 0);
                if (v18 != NULL) {
                    v19 = sub_142aaa4e0(v18, a4, ((struct s_141799f00_1 *)(local_218)));
                    v16 = (uint32_t)v19 - 80 < 0xfffffffb;
                }
            } else {
                v20 = sub_141799f00(v15->f0x8_64, ((struct s_141799f00_1 *)(local_218)), ((void *)(v17 + 2288)));
                v16 = (uint32_t)v20 - 80 < 0xfffffffb;
            }
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
        if (*(uint16_u *)&local_208[210] != 0) {
            v21 = *(uint64_u *)&local_208[200];
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        }
        if (v16 == 0) {
            return 1;
        }
    }
    v22 = a1->f0x9c_32;
    if ((int32_t)sub_145270d90(((struct s_1402d18b0_33 *)(sub_144eb3780(v22))), 0) < 1) {
        v23 = (struct s_142d46a00_39 *)sub_144eb3750(v22);
        if (v23 != NULL) {
            v24 = (struct s_140e810f0_0 *)sub_140a60af0(v23, 0);
            if (v24 != NULL) {
                if (a1->f0xfa_8 != 7) {
                    v25 = 0;
                    v26 = v24;
                } else {
                    v26 = (struct s_140e810f0_0 *)sub_144da28f0(v23->f0x9c_32);
                    if (a3 < 2 || (uint8_t)(uint64_t)v26 == 0) {
                        v25 = 0;
                    } else {
                        sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
                        local_21c = 0x1c697db4;
                        v25 = (uint32_t)sub_142aaa4e0(v24, &local_21c, ((struct s_141799f00_1 *)(local_218))) - 75 < 5;
                        ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_f8,   &v26);
                        if (*(uint16_u *)&local_208[210] != 0) {
                            v27 = *(uint64_u *)&local_208[200];
                            if (v27 != 0) {
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v27,   &v26);
                            }
                        }
                    }
                }
                if (a3 == 3) {
                    if (v25 == 0) {
                        if ((uint8_t)sub_144e52850(v23->f0x9c_32) != 0) goto L_b28;
                        sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
                        sub_1415b4390(((struct s_1415b4390_0 *)(local_208)));
                        if (v1) {
                            v28 = 0x1ffff;
                        } else {
                            v29 = a2->f0x30_8;
                            v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
                            v31 = (uint32_t)(((uint64_t)a2 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                            v28 = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
                        }
                        *(uint32_u *)&local_208[44] = v28;
                        *(uint32_u *)&local_f8[16] = 0x8df15f8f;
                        v32 = (uint32_t)sub_140e80f50(v24, local_218)   - 75;
                        sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
                        if (*(uint16_u *)&local_208[210] != 0) {
                            v33 = *(uint64_u *)&local_208[200];
                            if (v33 != 0) {
                                sub_144d9c130(v33);
                            }
                        }
                        v34 = 1;
                        if (v32 > 4) goto L_b28;
                        return v34;
                    }
                }
                v34 = 1;
                if (v25 != 0) {
                    return v34;
                }
            }
        }
    }
L_b28:
    v35 = (struct s_142d46a00_37 *)sub_144eb3780(a1->f0x9c_32);
    if (__builtin_expect(!!(v35 == NULL), 0)) {
        return 0;
    }
    v36 = (uint32_t)sub_144db6280(v35->f0x8_64);
    if (v36 == 0) {
        return 0;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
    sub_1415b4390(((struct s_1415b4390_0 *)(local_208)));
    if (v1) {
        v37 = 0x1ffff;
    } else {
        v38 = a2->f0x30_8;
        v39 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3))));
        a2 = ((struct s_1401ee7c0_32 *)(((char *)((void *)a2)) - v39->f0x0_64));
        v40 = (uint32_t)((uint64_t)a2 / v39->f0x8_32) & 0x1ffff;
        v37 = (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
    }
    local_238 = (uint64_t)a4;
    *(uint32_u *)&local_208[44] = v37;
    *(uint32_u *)&local_f8[16] = *(uint32_u *)a4;
    v41 = *(uint64_u *)&g_14ab7ef38;
    *(uint32_u *)&local_f8[64] = 100;
    *(uint8_t *)&local_f8[141] = 0;
    v42 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v42;
    v43 = ((uint32_t)v42 & 0x7fffffff) % v36;
    local_228 = (uint64_t)v35 + 64;
    local_230 = v43;
    v44 = -v36;
    v45 = 0;
    v46 = 1;
    v47 = 1;
    for (;;) {
        v48 = ((uint32_t)local_230 + v45) % v36;
        v49 = (struct s_142d46a00_40 *)sub_144db6390(((void *)(local_228)), v48);
        if (v49 == NULL) goto continue_b50;
        v50 = v49->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v50) != 0) goto continue_b50;
        v51 = (struct s_142d46a00_41 *)sub_144dd30d0(v50);
        if (v51 == NULL) goto continue_b50;
        v52 = ((uint64_t)(sub_1407ba8d0(v50)));
        if (v52 == 0) {
            v53 = (struct s_140e810f0_0 *)sub_140a60af0(v49, 0);
            if (v53 == NULL) goto continue_b50;
            v54 = sub_142aaa4e0(v53, ((void *)(local_238)), ((struct s_141799f00_1 *)(local_218)));
        } else {
            v54 = sub_141799f00(v51->f0x8_64, ((struct s_141799f00_1 *)(local_218)), ((void *)(v52 + 2288)));
        }
        if ((uint32_t)v54 - 75 < 5) break;
    continue_b50:
        v47 = (uint32_t)v46 < v36;
        if ((uint32_t)(v44 + v46 + 1) != 1) {
            v45 = v45 + 1;
            v46 = (uint32_t)v46 + 1;
        } else {
            break;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
    if (*(uint16_u *)&local_208[210] != 0) {
        v55 = *(uint64_u *)&local_208[200];
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
    }
    if ((v47 & 1) != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_142d47020(uint32_t a1, int32_t a2, struct s_142d47020_2 *a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v4;

    if ((uint8_t)sub_1452e9060(2) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_147c31f60;
    v2 = *(uint32_u *)&g_14a94b2a8;
    if (v2 + v1 > a1) {
        return 0;
    }
    if (__builtin_expect(!!(((a2 < 0) | (*(uint32_u *)&g_14a94b2b0 > a1)) != 0), 1)) {
        return 0;
    }
    v3 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | 1;
    if (a3 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_144e725b0(a3->f0x9c_32) == 0) {
        return v3;
    }
    if ((uint8_t)sub_140518cb0() == 0) {
        return 0;
    }
    if (v1 == 0) {
        return v3;
    }
    if (a4 != 0) {
        v4 = v2;
    } else {
        v4 = *(uint32_u *)&g_14a94b2ac;
    }
    if (__builtin_expect(!!(v4 + v1 <= a1), 1)) {
        return v3;
    }
    return 0;
}

int32_t sub_142d470c0(struct s_142d470c0_0 *a1, uint32_t a2, int32_t a3, struct s_142d470c0_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1;
    uint32_t v2, v5, v6, v9, v10, v12;
    int32_t v3;
    struct s_142d470c0_34 *v4;
    uint8_t v7;
    struct s_142d470c0_32 *v8;
    struct s_142d470c0_33 *v11;

    v1 = a8;
    v2 = a5;
    v3 = a6;
    v4 = (struct s_142d470c0_34 *)a7;
    if (a1->f0xc_32 == 0) {
        a1->f0xc_32 = a2;
    }
    a1->f0x10_32 = a2;
    if (v4 != NULL) {
        a1->f0x0_64 = v_fadd32x4((uint128_t)a1->f0x0_64, (uint128_t)v4->f0x0_64);
        a1->f0x8_f32 = a1->f0x8_f32 + v4->f0x8_f32;
    }
    if ((int32_t)a1->f0x24_32 > v3) {
        return v3;
    }
    if ((int32_t)a1->f0x20_32 > a3) {
        return v3;
    }
    if (((a1->f0x14_32 != 0) & (v2 == 0)) != 0) {
        return v3;
    }
    a1->f0x24_32 = v3;
    a1->f0x20_32 = a3;
    if (a4 == NULL) {
        v5 = 0x1ffff;
        v6 = v3;
    } else {
        v7 = a4->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        v6 = v9;
    }
    a1->f0x18_32 = v5;
    if (v1 == 0) {
        v10 = 0x1ffff;
    } else {
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = (uint32_t)((v1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        v6 = v12;
    }
    a1->f0x1c_32 = v10;
    a1->f0x14_32 = v2;
    return v6;
}

uint64_t sub_142d471d0(struct s_142d471d0_0 *a1)
{
    struct s_1451dc190_0 *v1;
    int32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    v1 = ((struct s_1403222f0_0 *)(*(ptr_u *)&g_147c31cf8));
    if (sub_1451dc190(v1) != 0) {
        v2 = a1->f0x264_32;
        if (v2 <= *(int32_u *)(((char *)(sub_1451dc190(v1))) + 612)) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)))));
        }
        sub_140d87a10(((struct s_1403222f0_0 *)(sub_1451dc190(v1))), 0);
    }
    sub_140322280(((struct s_140322280_0 *)(&g_147c31cf8)), a1);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)))));
}

void sub_142d47250(struct s_142d47250_0 *a1, struct s_142d47250_1 *a2)
{
    uint8_t v1;
    struct s_142d47250_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32020) == 0) {
        return;
    }
    if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = 0x923dbc2b;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0) != 0) {
        sub_141774140(&g_147c32020, *(uint32_u *)&g_14a94b1b8, *(uint32_u *)&g_14a94aedc);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v4 = *(uint64_u *)&local_1e8[216];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

void sub_142d47340(struct s_142d47340_0 *a1, struct s_142d47340_1 *a2)
{
    uint32_t v1, v3, v10;
    struct s_142d47340_32 *v2;
    struct s_1406b8d70_0 *v4;
    struct s_142d47340_34 *v5;
    int32_t v6;
    uint64_t v7, v11;
    uint8_t v8;
    struct s_142d47340_35 *v9;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e72530(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320f4) == 0) {
        return;
    }
    v2 = (struct s_142d47340_32 *)sub_14109dfe0(a1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_145226d60(v2->f0x9c_32) == 0) {
        return;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_1406b8d70_0 *)sub_144fab120(v3);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fb8930(((struct s_140833560_38 *)(v4))) != 0) {
        return;
    }
    if ((uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(v4))) != 0) {
        if (0.0f >= *(float_u *)(((char *)(sub_1406b8d70(v4))) + 208)) {
            return;
        }
    }
    v5 = (struct s_142d47340_34 *)sub_144da10f0(v3);
    if (v5 != NULL && (v5->f0x3c0_8 & 0x20) != 0) {
        v6 = v5->f0x3b8_32;
        if (v6 >= 1) {
            v7 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v7 << 2) + 850) << 16 == 0x1850000) {
                    return;
                }
                v7 = v7 + 1;
            } while ((uint64_t)v6 != v7);
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    *(uint8_t *)&local_1f8[26] = 1;
    *(uint32_u *)&local_d8[16] = 0x3bd4566;
    v8 = a1->f0x30_8;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_1f8[140] = 1;
    if ((uint8_t)sub_140fbd330(v2, ((struct s_140fbd330_1 *)(local_1f8))) != 0) {
        *(uint32_u *)&g_147c320f4 = *(uint32_u *)&g_14a94b4d4 + *(uint32_u *)&g_14abbef40;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v11 = *(uint64_u *)&local_1f8[216];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return;
}

void sub_142d47510(struct s_142d47510_0 *a1, struct s_142d47510_1 *a2)
{
    uint8_t v1;
    struct s_142d47510_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if (__builtin_expect(!!((uint8_t)sub_144e52850(a1->f0x9c_32) != 0), 0)) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint32_u *)&local_c8[16] = 0xbcc2d6f0;
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        sub_1459d6e40(a1, ((struct s_140060340_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v4 = *(uint64_u *)&local_1e8[216];
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
    }
    return;
}

void sub_142d475e0(struct s_142d475e0_0 *a1, void *a2, uint8_t a3, uint64_t a4)
{
    struct s_142d475e0_32 *v1;
    struct s_142d475e0_33 *v2;
    uint32_t v3, v7, v11;
    void *v4;
    uint8_t v5, v8;
    struct s_142d475e0_34 *v6;
    struct s_142d475e0_35 *v9;
    uint64_t v10, v12, v13;
    uint8_t local_428[228];
    uint8_t local_308[193];
    uint8_t local_238[228];
    uint8_t local_118[193];

    if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9060(46) == 0) {
        return;
    }
    v1 = (struct s_142d475e0_32 *)sub_140a60b10(a1, 0, ((void *)(a3)), a4);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142d475e0_33 *)sub_144ef6280(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = v2->f0x1c_32;
    if (!((v3 >> 25) & 1)) {
        if (((v3 & 0x1000000) | (v2->f0xa8_32 & 0x3000000)) == 0) {
            return;
        }
    }
    v4 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (v4 == NULL) {
        return;
    }
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_238)));
    *(ptr_u *)&local_118[176] = v1;
    *(uint8_t *)&local_118[192] = 0;
    *(uint32_u *)&local_118[16] = 0xbe56ae26;
    *(uint8_t *)&local_238[23] = 1;
    v5 = a1->f0x30_8;
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_238[56] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    ((struct s_1459d6cd0_0 * (*)(FD_ANYARGS))sub_1459d6cd0)(local_428, 0);
    *(ptr_u *)&local_308[176] = v1;
    *(uint8_t *)&local_308[192] = 0;
    *(uint32_u *)&local_308[184] = 500;
    *(uint32_u *)&local_308[16] = 0xfa1c8dfc;
    *(uint8_t *)&local_428[23] = 1;
    v8 = a1->f0x30_8;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = v9->f0x8_32;
    v11 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v10) & 0x1ffff;
    *(uint32_u *)&local_428[56] = (((uint32_t)v8 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    VCALL(v4, 2)(v4, local_238, v9, v10);
    VCALL(v4, 2)(v4, local_428);
    sub_140364880(((struct class_146627d10 *)(((char *)(v4)) + 16)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_308)));
    if (*(uint16_u *)&local_428[226] != 0) {
        v12 = *(uint64_u *)&local_428[216];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
    if (*(uint16_u *)&local_238[226] != 0) {
        v13 = *(uint64_u *)&local_238[216];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    return;
}

void sub_142d477f0(struct s_142d477f0_0 *a1, struct s_142d477f0_1 *a2, struct s_142d477f0_2 *a3)
{
    void *v1;
    uint8_t v2, v5, v12, v15;
    struct s_142d477f0_32 *v3;
    uint32_t v4, v7, v8, v10, v14, v18;
    struct s_142d477f0_33 *v6;
    uint64_t v9, v11, v17, v19, v20;
    struct s_142d477f0_34 *v13;
    struct s_142d477f0_35 *v16;
    uint8_t local_418[228];
    uint8_t local_2f8[193];
    uint8_t local_228[228];
    uint8_t local_108[184];

    v1 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_228)));
    *(ptr_u *)&local_108[176] = a1;
    *(uint32_u *)&local_108[16] = 0x82736496;
    v2 = a2->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_228[56] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v5 = a3->f0x30_8;
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v8 = *(uint32_u *)&g_14a94aea0;
    v9 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)&local_228[60] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    v10 = *(uint32_u *)&g_14a94b174;
    v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v11;
    *(uint32_u *)&local_108[64] = f32_to_i32_trunc((float)(int32_t)(v8 - v10) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v11 & 0x7fff)) + v10;
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_418)));
    *(ptr_u *)&local_2f8[176] = a2;
    *(uint32_u *)&local_2f8[184] = 500;
    *(uint8_t *)&local_2f8[192] = 0;
    *(uint8_t *)&local_418[22] = 1;
    *(uint32_u *)&local_2f8[16] = 0x56ba520c;
    v12 = a1->f0x30_8;
    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
    v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_418[56] = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    v15 = a3->f0x30_8;
    v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
    v17 = v16->f0x8_32;
    v18 = (uint32_t)(((uint64_t)a3 - v16->f0x0_64) / v17) & 0x1ffff;
    *(uint32_u *)&local_418[60] = (((uint32_t)v15 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
    VCALL(v1, 2)(v1, local_228, v16, v17);
    VCALL(v1, 2)(v1, local_418);
    sub_140364880(((struct class_146627d10 *)(((char *)(v1)) + 16)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_2f8)));
    if (*(uint16_u *)&local_418[226] != 0) {
        v19 = *(uint64_u *)&local_418[216];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
    if (*(uint16_u *)&local_228[226] != 0) {
        v20 = *(uint64_u *)&local_228[216];
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    return;
}

int8_t sub_142d47a60(struct s_141774370_0 *a1, struct s_142d47a60_1 *a2)
{
    uint8_t v1, v4;
    struct s_142d47a60_32 *v2;
    uint32_t v3;
    uint64_t v5;
    uint8_t local_1e8[228];
    uint8_t local_c8[173];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fe8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_c8[16] = 0xb7a3e3e3;
    *(uint8_t *)&local_1e8[25] = 1;
    *(uint8_t *)&local_c8[172] = 1;
    v4 = (uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0);
    if (v4 != 0) {
        sub_141774140(&g_147c31fe8, *(uint32_u *)&g_14a94b324, *(uint32_u *)&g_14a94b01c);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v5 = *(uint64_u *)&local_1e8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (v4 != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_142d47b60(struct s_142d47b60_0 *a1, struct s_142d47b60_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_142d47b60_32 *v2;
    uint32_t v3;
    struct s_144ffa120_0 *v4;
    struct s_142d47b60_33 *v5;
    uint64_t v6, v7;
    uint8_t local_1f8[228];
    uint8_t local_d8[121];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    *(uint32_u *)&local_d8[16] = 0x23bc4bc9;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint16_u *)&local_d8[119] = 0;
    *(uint8_t *)&local_1f8[25] = 1;
    v4 = (struct s_144ffa120_0 *)((void * (*)(FD_ANYARGS))sub_144f20050)(a1->f0x9c_32, 0);
    if (v4 != NULL) {
        v5 = (struct s_142d47b60_33 *)sub_144ffa120(v4, a2);
        if (v5 != NULL && (v5->f0x215_8 & 2) != 0 && *(uint32_u *)&g_14abbef40 - v5->f0x1a8_32 >= 3001) {
            *(uint8_t *)&local_1f8[22] = a3;
        }
    }
    v6 = sub_140fbd330(a1, ((struct s_140fbd330_1 *)(local_1f8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v7 = *(uint64_u *)&local_1f8[216];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return v6;
}

int32_t sub_142d47c70(struct s_140fbd330_0 *a1, struct s_142d47c70_1 *a2)
{
    uint8_t v1;
    struct s_142d47c70_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = 0xc567b8a4;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_1e8[25] = 1;
    v4 = sub_140fbd330(a1, ((struct s_140fbd330_1 *)(local_1e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v5 = *(uint64_u *)&local_1e8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return v4;
}

void sub_142d47d20(uint32_t a1, struct s_142d47d20_1 *a2)
{
    struct s_142d47d20_32 *v1;
    uint32_t v2, v4;
    struct s_142d47d20_33 *v3;
    uint64_t v5, v6;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return;
    }
    v3 = (struct s_142d47d20_33 *)sub_144ef6280(a1);
    v4 = v3->f0x1c_32;
    if (!((v4 >> 25) & 1) && ((v4 & 0x1000000) | (v3->f0xa8_32 & 0x3000000)) == 0) {
        return;
    }
    if ((uint8_t)sub_144f47310(a1, 1) == 0) {
        return;
    }
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_144f3aef0)(a1, 1);
    if (v5 == 0) {
        return;
    }
    v6 = sub_1404c2d80(v2, 11);
    if ((uint32_t)sub_1450e52e0(((void *)(v5 + 16)), 95) > (uint32_t)v6) {
        if (((void * (*)(FD_ANYARGS))sub_144dd30d0)(a2->f0x9c_32, 95)   != 0) {
            if ((uint8_t)sub_142d47e30(v1->f0x9c_32, 11, *(uint32_u *)&g_14a94b2c4) != 0) {
                sub_142d47e70(11, ((uint64_t)(&g_14637085c)), ((void *)(&g_146370860)), ((void *)(&g_146370864)), ((uint64_t)(v1)), ((uint64_t)(a2)));
            }
        }
    }
    return;
}

int8_t sub_142d47e30(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_144e52860(a1) != 0) {
        v1 = sub_1404c2d80(a1, a2);
        v2 = sub_144dc06c0((uint32_t)v1);
        if ((uint32_t)v2 > a3) {
            return 1;
        }
    }
    return 0;
}

void sub_142d47e70(uint32_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_142d47e70_32 *v1;
    struct s_142d47e70_33 *v2;
    uint32_t v3, v7, v13, v27, v32, v35;
    struct s_142d47e70_34 *v4;
    uint8_t v5, v10, v16, v25, v29;
    struct s_142d47e70_35 *v6;
    struct s_1406d1370_0 *v8;
    struct s_142d47e70_36 *v9;
    struct s_142d47e70_39 *v11;
    uint64_t v12, v14, v18, v20, v28, v31, v33, v34, v36;
    struct s_144ffa120_0 *v15;
    struct s_142d47e70_37 *v17;
    struct s_142d47e70_38 *v19;
    float v21, v23;
    uint128_t v22;
    bool v24;
    struct s_142d47e70_40 *v26;
    struct s_142d47e70_41 *v30;
    uint8_t local_418[228];
    uint8_t local_2f8[193];
    uint8_t local_228[228];
    uint8_t local_108[173];

    v1 = (struct s_142d47e70_32 *)a6;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_147c31d20 != 0) {
        return;
    }
    v2 = ((struct s_142d47e70_33 *)(*(ptr_u *)&g_147c31d18));
    if (v2 != NULL) {
        v3 = v2->f0x64_32;
        if (v3 == 5) {
            return;
        }
        if (v3 == 4) {
            if ((uint8_t)sub_1451cca70(v2->f0x60_16) != 0) {
                return;
            }
        }
    }
    v4 = (struct s_142d47e70_34 *)a5;
    if ((uint8_t)sub_144e52860(v4->f0x9c_32) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_228)));
    v5 = v4->f0x30_8;
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_228[56] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    v8 = ((struct s_1403667f0_0 *)(*(ptr_u *)&g_14ab739c0));
    *(uint8_t *)&local_108[172] = 1;
    v9 = (struct s_142d47e70_36 *)((void * (*)(FD_ANYARGS))sub_1406d1370)(v8, 0);
    if (v9 != NULL) {
        if (__builtin_expect(!!(*(uint32_u *)a2 != 0), 0)) {
            sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_418)));
            *(ptr_u *)&local_2f8[176] = v1;
            *(uint32_u *)&local_2f8[16] = *(uint32_u *)a2;
            v10 = v4->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = v11->f0x8_32;
            v13 = (uint32_t)(((uint64_t)v4 - v11->f0x0_64) / v12) & 0x1ffff;
            *(uint32_u *)&local_418[56] = (((uint32_t)v10 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
            VCALL(v9, 2)(v9, local_418, v11, v12);
            sub_1403c9020(((struct s_140008d40_0 *)(local_2f8)));
            if (*(uint16_u *)&local_418[226] == 0) {
                a2 = (uint64_t)local_2f8;
            } else {
                v14 = *(uint64_u *)&local_418[216];
                if (v14 == 0) {
                    a2 = (uint64_t)local_2f8;
                } else {
                    sub_144d9c130(v14);
                    a2 = (uint64_t)local_2f8;
                }
            }
        }
        if (*(uint32_u *)a4 != 0 && *(uint32_u *)a3 != 0) {
            v15 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
            v16 = 1;
            if (v15 != NULL) {
                v17 = (struct s_142d47e70_37 *)sub_144ffa120(v15, v4);
                if (v17 != NULL) {
                    v18 = sub_144fd5390(v17->f0x50_32);
                    v16 = (uint8_t)v18 ^ 1;
                }
            }
            v19 = (struct s_142d47e70_38 *)sub_144d9f7c0(v4->f0x9c_32);
            if (v19 == NULL) {
                v20 = 0;
            } else {
                v20 = sub_144f14c70(v19->f0x14_32, 1);
            }
            if (__builtin_expect(!!((v16 | (uint8_t)v20) == 0), 0)) {
                sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_418)));
                *(ptr_u *)&local_2f8[176] = v4;
                *(uint32_u *)&local_2f8[184] = 250;
                *(uint8_t *)&local_2f8[192] = 0;
                if (__builtin_expect(!!((uint8_t)sub_140aff950() == 0), 0)) {
                    v21 = 0.0f;
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_140aff980)(&g_1499fd7f8,   &v22);
                    v21 = as_f32((uint32_t)v22);
                }
                v23 = *(float_u *)&g_14a94b5a4;
                v24 = (uint8_t)sub_145727900((v23 + v21) / (v23 + v23)) != 0;
                *(uint32_u *)&local_2f8[16] = *(uint32_u *)(v24 ? (uint64_t)a3 : (uint64_t)a4);
                v25 = v1->f0x30_8;
                v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
                v27 = (uint32_t)(((uint64_t)v1 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_418[56] = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
                VCALL(v9, 2)(v9, local_418, local_418, v26);
                sub_1403c9020(((struct s_140008d40_0 *)(local_2f8)));
                if (*(uint16_u *)&local_418[226] != 0) {
                    v28 = *(uint64_u *)&local_418[216];
                    if (__builtin_expect(!!(v28 != 0), 0)) {
                        sub_144d9c130(v28);
                    }
                }
                if (!v24) {
                    if ((uint8_t)sub_145727900(*(uint32_u *)&g_14a94b4d8) != 0) {
                        if (((uint64_t)(sub_142d482d0(v4))) == (uint64_t)v1) {
                            sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_418)));
                            *(ptr_u *)&local_2f8[176] = v1;
                            *(uint32_u *)&local_2f8[184] = 250;
                            *(uint8_t *)&local_2f8[192] = 0;
                            v29 = v4->f0x30_8;
                            v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
                            v31 = v30->f0x8_32;
                            v32 = (uint32_t)(((uint64_t)v4 - v30->f0x0_64) / v31) & 0x1ffff;
                            *(uint32_u *)&local_418[56] = (((uint32_t)v29 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
                            *(uint32_u *)&local_2f8[16] = 0x3dceb9d6;
                            VCALL(v9, 2)(v9, local_418, v30, v31);
                            sub_1403c9020(((struct s_140008d40_0 *)(local_2f8)));
                            if (*(uint16_u *)&local_418[226] != 0) {
                                v33 = *(uint64_u *)&local_418[216];
                                if (v33 != 0) {
                                    sub_144d9c130(v33);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v9->f0x80_16 != 0) {
            v34 = sub_140364880(((struct class_146627d10 *)(((char *)((void *)v9)) + 16)));
            v35 = *(uint32_u *)&g_14abbef40;
            if ((uint32_t)v34 == 0) {
                *(uint32_u *)&g_147c31948 = v35;
            } else {
                *(uint32_u *)&g_147c31958 = v35;
                sub_140792ee0(&g_147c31d18, ((struct s_1400016d0_33 *)(v9)));
                sub_140dd3000(v4->f0x9c_32, a1);
            }
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
    if (*(uint16_u *)&local_228[226] != 0) {
        v36 = *(uint64_u *)&local_228[216];
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    return;
}

void *sub_142d482d0(struct s_1402eb370_0 *a1)
{
    struct s_142d482d0_32 *v1;
    void *v2;

    v1 = (struct s_142d482d0_32 *)sub_1402eb370(a1, 0);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x2a48_64;
    }
    return v2;
}

void sub_142d48300(struct s_142d48300_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v20, v21, v25, v31;
    struct s_142d48300_32 *v2;
    struct s_142d48300_33 *v4;
    void *v7, *v8, *v15;
    uint128_t v9, v10, v12;
    float v11;
    uint64_t v13, v14, v16, v17, v24, v26, v27, v30, v32, v33, v34;
    uint8_t v18, v22, v28;
    bool v19;
    struct s_142d48300_34 *v23;
    struct s_142d48300_35 *v29;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[228];
    uint8_t local_118[193];

    v1 = a1->f0x9c_32;
    v2 = (struct s_142d48300_32 *)sub_145226dc0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c3209c) == 0) {
        return;
    }
    if ((uint32_t)sub_144e23940(v1) == 0) {
        return;
    }
    if ((int32_t)sub_1414fd870(v1) < 3) {
        return;
    }
    v3 = v2->f0x664_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    local_258 = *(uint128_t *)(((char *)(v8)) + 112);
    sub_144dc3790(&local_258, local_238);
    local_268 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_268, &local_248);
    v9 = v_fsub32x4(*(uint128_t *)local_238, local_248);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = *(float_u *)&g_14a94b54c;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v11 * v11) {
        return;
    }
    v13 = sub_144dd7510(v1);
    v14 = sub_144dd7510(*(uint32_u *)(((char *)(v8)) + 156));
    if (__builtin_expect(!!(v13 == v14 && v13 != 0 && v14 != 0), 1)) {
        return;
    }
    v15 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (v15 == NULL) {
        return;
    }
    v16 = sub_140051b90(((struct class_1463e5de0 *)(a1->f0x20_64)));
    v17 = sub_1450a0e20(a1, 0);
    v18 = (uint8_t)v17 & (uint8_t)sub_140dbc1b0(a2, 0);
    v19 = (uint8_t)v16 == 0;
    v20 = v19 ? 0x6fba4205 : (v18 == 0 ? (uint32_t)0x6fba4205 : 0xee6e3b31);
    v21 = v18 != 0 ? 0xcfb05035 : (v19 ? (uint32_t)0xcfb05035 : 0x66d3a946);
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_238)));
    *(uint32_u *)&local_238[140] = 1;
    *(uint8_t *)&local_238[25] = 1;
    *(uint8_t *)&local_118[192] = 1;
    *(uint32_u *)&local_118[16] = v20;
    v22 = *(uint8_t *)(((char *)(v8)) + 48);
    v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
    v24 = v23->f0x8_32;
    v25 = (uint32_t)(((uint64_t)v8 - v23->f0x0_64) / v24) & 0x1ffff;
    v26 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)&local_238[56] = (((uint32_t)v22 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
    v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
    *(uint64_u *)&g_146df5b88 = v27;
    *(uint32_u *)&local_118[80] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v27 & 0x7fff) * 0.015258789f) + 750;
    *(ptr_u *)&local_118[176] = a1;
    VCALL(v15, 2)(v15, local_238, v23, v24);
    *(uint32_u *)&local_118[16] = v21;
    v28 = a1->f0x30_8;
    v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
    v30 = v29->f0x8_32;
    v31 = (uint32_t)(((uint64_t)a1 - v29->f0x0_64) / v30) & 0x1ffff;
    v32 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)&local_238[56] = (((uint32_t)v28 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
    v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
    *(uint64_u *)&g_146df5b88 = v33;
    *(uint32_u *)&local_118[80] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v33 & 0x7fff) * 0.015258789f) + 750;
    *(ptr_u *)&local_118[176] = v8;
    VCALL(v15, 2)(v15, local_238, v29, v30);
    if ((uint32_t)sub_140364880(((struct class_146627d10 *)(((char *)(v15)) + 16))) == 2) {
        sub_141774140(&g_147c3209c, *(uint32_u *)&g_14a94b250, *(uint32_u *)&g_14a94af78);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
    if (*(uint16_u *)&local_238[226] != 0) {
        v34 = *(uint64_u *)&local_238[216];
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    return;
}

int32_t sub_142d48690(uint32_t a1)
{
    return sub_140132810(a1);
}

void sub_142d486a0(struct s_1400825f0_0 *a1, struct s_14546b690_1 *a2)
{
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fdc) == 0) {
        return;
    }
    sub_142d486e0(a1, a2); return;
}

void sub_142d486e0(struct s_1400825f0_0 *a1, struct s_14546b690_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    int32_t v3;
    uint128_t v6, v7, v8;
    float v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    if (*(uint32_u *)&g_147c32018 == 0) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = *(uint32_u *)&g_14a94b194;
        v3 = *(uint32_u *)&g_14a94aec4 - v2;
        v4 = v2 + *(uint32_u *)&g_14abbef40;
        v5 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        *(uint32_u *)&g_147c32018 = v4 + f32_to_i32_trunc((float)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff));
    }
    if ((uint8_t)sub_1400825f0(a1) == 0) {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v6 = v_fsub32x4(local_48, local_38);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (*(float_u *)&g_146a1bfb8 > v9) {
            *(float_u *)&g_146a1bfb8 = v9;
            sub_145302dc0(&g_147c31f38, a1);
            sub_14546b690(&g_147c31f40, a2);
        }
    } else {
        sub_141774140(&g_147c31fdc, *(uint32_u *)&g_14a94b3e8, *(uint32_u *)&g_14a94b0c8);
        sub_140a8e7d0();
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98))); return;
}

void sub_142d48830(struct s_142d48830_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1407d1880(a1->f0x9c_32, 1) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) != 0) {
        sub_142d48890(a1); return;
    }
    if ((uint8_t)sub_144e725b0(v1) != 0) {
        sub_142d48ac0(a1); return;
    }
    return;
}

void sub_142d48890(struct s_142d48890_0 *a1)
{
    struct s_142d48890_32 *v1;
    struct s_142d48890_33 *v2;
    struct s_142d48890_34 *v3;
    struct s_144f01450_0 *v4;
    struct s_142d48890_35 *v5;
    uint64_t v6, v14;
    uint32_t v7, v10, v11, v12, v13;
    struct s_142d48890_36 *v8;
    struct s_142d48890_37 *v9;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    v1 = (struct s_142d48890_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142d48890_33 *)v1->f0x10b0_64;
        if (v2 != NULL) {
            v3 = (struct s_142d48890_34 *)sub_1400519f0(((struct s_1400519f0_0 *)(v2->f0xf80_64)));
            if (v3 != NULL) {
                if ((uint8_t)sub_140d383a0(a1, v3, 0, 0) != 0) {
                    return;
                }
                if ((uint8_t)sub_140bc95a0(a1, v3) != 0) {
                    return;
                }
                if ((uint8_t)sub_142cfbb20(a1, v3) != 0) {
                    return;
                }
                v4 = (struct s_144f01450_0 *)sub_144f013e0(v3->f0x9c_32);
                if (v4 != NULL) {
                    sub_140133280(local_1f8, 1, 1);
                    v5 = (struct s_142d48890_35 *)sub_144f01450(v4);
                    if (v5 == NULL) {
                        sub_140133500(*(uint8_t *)local_1f8, *(uint8_t *)&local_1f8[1]);
                    } else if ((uint8_t)sub_140afa4f0(v5) == 0) {
                        sub_140133500(*(uint8_t *)local_1f8, *(uint8_t *)&local_1f8[1]);
                    } else {
                        v6 = ((uint64_t)(sub_144f200a0(v5->f0x68_32)));
                        sub_140133500(*(uint8_t *)local_1f8, *(uint8_t *)&local_1f8[1]);
                        if (v6 == (uint64_t)a1) {
                            return;
                        }
                    }
                }
            }
        }
    }
    v7 = a1->f0x9c_32;
    if ((uint8_t)sub_144e725b0(v7) != 0) {
        if ((uint8_t)sub_144e238f0(v7) != 0) {
            if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
                return;
            }
        }
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31f6c) == 0) {
        return;
    }
    v8 = (struct s_142d48890_36 *)sub_144da6540(a1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_142d48890_37 *)v8->f0x1078_64;
        if (v9 != NULL) {
            v10 = v9->f0x1a0_32;
            v11 = v9->f0x1ac_32;
            sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
            *(uint32_u *)&local_d8[16] = 0x11a91337;
            if (v11 + v10 == 0) goto L_b24;
            if (v9->f0x1b8_32 == 0) {
                v12 = 0xdba7480b;
                *(uint32_u *)&local_d8[16] = v12;
                goto L_b24;
            }
            if (v9->f0x198_32 != 0) {
                v13 = 0xdcede994;
            } else {
                v13 = 0xdba7480b;
            }
            *(uint32_u *)&local_d8[16] = v13;
            goto L_b24;
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    *(uint32_u *)&local_d8[16] = 0x11a91337;
L_b24:
    *(uint8_t *)&local_1f8[25] = 1;
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1f8)), 0) != 0) {
        sub_141774140(&g_147c31f6c, *(uint32_u *)&g_14a94b388, *(uint32_u *)&g_14a94b070);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] == 0) {
        return;
    }
    v14 = *(uint64_u *)&local_1f8[216];
    if (v14 == 0) {
        return;
    }
    sub_144d9c130(v14);
    return;
}

void sub_142d48ac0(struct s_141774370_0 *a1)
{
    uint64_t v1;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32098) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = 0x4ed455c9;
    *(uint8_t *)&local_1e8[25] = 1;
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0) != 0) {
        sub_141774140(&g_147c32098, *(uint32_u *)&g_14a94b1fc, *(uint32_u *)&g_14a94af20);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v1 = *(uint64_u *)&local_1e8[216];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_142d48b60(struct s_141774370_0 *a1, struct s_142d48b60_1 *a2, struct s_142d48b60_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    bool v3;
    struct s_142d48b60_32 *v4;
    struct s_14146f0e0_0 *v5;

    v1 = a3->f0x9c_32;
    v2 = sub_144eb3780(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (uint8_t)sub_144e238f0(a2->f0x9c_32) == 0;
    if (!v3) {
        if ((uint8_t)sub_142d48c80(a1, a2, a3->f0x30_8, v1) != 0) {
            return;
        }
        if ((uint8_t)sub_142d48dd0(a1, a2, a3) != 0) {
            return;
        }
    }
    v4 = (struct s_142d48b60_32 *)sub_14503f360(((struct s_1404e0980_0 *)(v2 + 64)));
    if (__builtin_expect(!!((void *)v4 == a1 || v4 == NULL || (void *)v4 == a2), 0)) {
        if (v3) {
            return;
        }
        sub_142d49230(a1, a2, a3); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fe0120(a2, v4, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0), 1)) {
        v5 = (struct s_14146f0e0_0 *)sub_144f3aef0(v4->f0x9c_32);
        if (v5 != NULL) {
            if ((uint8_t)sub_14146f0e0(v5, a2, *(uint32_u *)&g_14a94b4c4) != 0) {
                sub_142d490a0(a1, a2, a3); return;
            }
        }
    }
    if (!v3) {
        sub_142d49230(a1, a2, a3); return;
    }
    return;
}

int32_t sub_142d48c80(struct s_142d48c80_0 *a1, struct s_142d48c80_1 *a2, uint8_t a3, uint32_t a4)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v9, v11;
    struct s_142d48c80_33 *v5;
    struct s_142d48c80_34 *v6;
    uint64_t v7, v8, v10;
    uint32_t local_2c;

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320e0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd12a0(a3, a4, &local_2c) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)a3 << 3)) + 8) + ((uint64_t)local_2c << 4));
    }
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1.0f) {
        return 0;
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_142d48c80_33 *)sub_144da6540(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_142d48c80_34 *)v5->f0x1078_64;
    if (v6 == NULL) {
        return 0;
    }
    if (v6->f0x194_32 == 0) {
        return 0;
    }
    v7 = sub_144f3aef0(a1->f0x9c_32);
    v8 = sub_144f3aef0(v4);
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = (uint32_t)sub_1450e52e0(((void *)(v8 + 16)), 204);
    }
    if (v7 == 0) {
        v10 = 0;
    } else {
        v10 = sub_1450e52e0(((void *)(v7 + 16)), 204);
    }
    v11 = (uint32_t)v10 > v9 ? (uint32_t)v10 : v9;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        if ((uint32_t)sub_144dc06c0(v11) < 3001) {
            if ((uint8_t)sub_142d49600(a1, a2, 0xb674485a, 0) == 0) {
                return 0;
            }
            sub_141774140(&g_147c320e0, *(uint32_u *)&g_14a94b224, *(uint32_u *)&g_14a94af48);
            return 1;
        }
    }
    return 0;
}

int32_t sub_142d48dd0(struct s_142d48dd0_0 *a1, struct s_142d48dd0_1 *a2, struct s_140083460_0 *a3)
{
    uint32_t v1, v4, v9, v10, v15;
    uint64_t v2, v3, v16, v17;
    struct s_142d48dd0_32 *v5;
    struct s_1400834e0_1 *v6;
    struct s_142d48dd0_33 *v7;
    struct s_142d48dd0_34 *v8;
    struct s_142d48dd0_35 *v11;
    struct s_142d48dd0_36 *v12;
    int8_t v13;
    struct s_142d48dd0_37 *v14;
    uint32_t local_254;
    uint8_t local_250[32];
    uint8_t local_230[33];
    uint8_t local_208[228];
    uint8_t local_e8[20];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320c8) == 0) {
        v1 = 0;
    L_b23:
        return v1;
    }
    if ((uint8_t)sub_140518c70() == 0) {
        return 0;
    }
    if ((uint8_t)sub_140518cb0() == 0) {
        return 0;
    }
    if ((uint8_t)sub_142d493c0(0x71e9dc6e) >= 6) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        if ((float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f >= 0.35f) {
            return 0;
        }
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_142d48dd0_32 *)sub_144dd7540(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1400834e0_1 *)v5->f0x8a8_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142d48dd0_33 *)sub_144dd7540(a1->f0x9c_32);
    if ((((void *)v6 == a3) | (v7 == NULL)) != 0 || v7->f0x8a8_64 == (uint64_t)a3) {
        return 0;
    }
    if ((uint8_t)sub_140083460(a3) == 0) {
        return 0;
    }
    v8 = (struct s_142d48dd0_34 *)sub_144f68b80(v4);
    if (v8 == NULL) {
        return 0;
    }
    sub_140019da0(v8->f0xcc00_32, &local_254);
    v9 = local_254;
    if ((uint8_t)sub_141cc7a70(v8, v9, 1, 1) == 0) {
        return 0;
    }
    v10 = *(uint32_u *)sub_140081740(v8, v9);
    v11 = (struct s_142d48dd0_35 *)sub_1452fb8a0(v10, 0);
    if (v11 != NULL) {
        if (0.0f >= v11->f0xacc0_f32) {
            return 0;
        }
    }
    v12 = (struct s_142d48dd0_36 *)sub_1400834e0(v9, v6, a2, 1);
    if (v12 == NULL || (v12->f0x40_8 & 1) == 0) {
        return 0;
    }
    *(uint64_u *)local_250 = 0;
    *(uint32_u *)&local_250[8] = 23;
    *(uint128_u *)&local_250[12] = 0;
    *(uint32_u *)&local_250[28] = 0x1ffff;
    sub_14037d510(((struct s_1400601e0_33 *)(local_230)));
    *(uint32_u *)&local_230[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint64_u *)&local_230[16] = 0;
    *(uint8_t *)&local_230[32] = *(uint8_t *)&local_230[32] & 0xf8;
    sub_14037d730(((struct s_140086070_2 *)(local_250)), a3, 0);
    if ((uint32_t)sub_14236d460(a1->f0x9c_32, ((struct s_140086070_2 *)(local_250)), v9, 1) != 1) {
        v1 = 0;
    } else {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
        *(uint8_t *)&local_208[23] = 1;
        *(uint32_u *)&local_e8[16] = 0x71e9dc6e;
        v13 = a2->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_208[56] = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        v16 = sub_141774370(a1, ((struct s_140fbd330_1 *)(local_208)), 0);
        v1 = v16;
        if ((uint8_t)v16 != 0) {
            sub_141774140(&g_147c320c8, *(uint32_u *)&g_14a94b1e4, *(uint32_u *)&g_14a94af08);
            sub_142d494b0(0x71e9dc6e);
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        if (*(uint16_u *)&local_208[226] == 0) goto L_b23;
        v17 = *(uint64_u *)&local_208[216];
        if (v17 == 0) goto L_b23;
        sub_144d9c130(v17);
    }
    return v1;
}

void sub_142d490a0(struct s_141774370_0 *a1, struct s_142d490a0_1 *a2, void *a3)
{
    struct s_142d490a0_32 *v1;
    bool v2;
    int8_t v3;
    struct s_142d490a0_33 *v4;
    uint32_t v5, v6, v8;
    uint64_t v7, v9, v10;
    uint8_t local_1f8[228];
    uint8_t local_d8[68];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32024) == 0) {
        return;
    }
    v1 = (struct s_142d490a0_32 *)sub_1407ba8d0(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        if ((uint8_t)sub_1439a7d50(v1->f0xb7c_32, v1->f0xb80_8, ((uint64_t)(a3)), 5, 0) == 0) {
            return;
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v3 = a2->f0x30_8;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v7 = *(uint64_u *)&g_146df5b88;
    v6 = *(uint32_u *)&g_14a94aebc;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v8 = *(uint32_u *)&g_14a94b190;
    *(uint32_u *)&local_d8[16] = 0x8cffca8d;
    v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    *(uint32_u *)&local_d8[64] = f32_to_i32_trunc((float)(int32_t)(v6 - v8) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff)) + v8;
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1f8)), 0) != 0) {
        if (!v2) {
            sub_1439a7d00(v1, ((uint64_t)(a3)), 5);
        }
        sub_141774140(&g_147c32024, *(uint32_u *)&g_14a94b1c8, *(uint32_u *)&g_14a94aeec);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v10 = *(uint64_u *)&local_1f8[216];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return;
}

void sub_142d49230(struct s_142d49230_0 *a1, struct s_142d49230_1 *a2, struct s_142d49230_2 *a3)
{
    uint32_t v1, v2, v8;
    struct s_142d49230_32 *v3;
    struct s_1410a8e10_0 *v4;
    uint64_t v5, v9;
    uint8_t v6;
    struct s_142d49230_35 *v7;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if (((a2 == NULL) | ((uint8_t)sub_140518cb0() ^ 1)) != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e725b0(v1) == 0 || a3->f0xfa_8 != 0) {
        return;
    }
    v2 = a3->f0x9c_32;
    if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a3->f0x20_64)), v2) == 0) {
        return;
    }
    if (sub_144eb3750(v2) != (uint64_t)a2) {
        return;
    }
    v3 = (struct s_142d49230_32 *)sub_140d01e10(a2->f0x9c_32);
    if (v3 == NULL || (int32_t)v3->f0x5f2c_32 > 3) {
        return;
    }
    v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
    if (v4 == NULL) {
        return;
    }
    if ((int32_t)sub_1410a8e10(v4, a1, 0) > 0) {
        return;
    }
    v5 = ((uint64_t)(((char *)(sub_140081740(v3, 0x11ca4541))) + 476));
    if ((*(uint8_t *)v5 & 0x10) != 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    *(uint8_t *)&local_1f8[25] = 1;
    *(uint16_u *)&local_1f8[22] = 257;
    *(uint32_u *)&local_d8[16] = 0x33834107;
    v6 = a2->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    if (__builtin_expect(!!((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1f8)), 0) != 0), 0)) {
        *(uint8_t *)v5 = *(uint8_t *)v5 | 0x10;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v9 = *(uint64_u *)&local_1f8[216];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    return;
}

int32_t sub_142d493c0(uint32_t a1)
{
    struct s_142d493c0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18;
    void *v4, *v12;
    uint128_t v9, v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c32748)));
    v1 = ((struct s_140592410_32 *)(*(ptr_u *)&g_149dc5c28));
    v2 = v1->f0xa0_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748)));
        return v3;
    }
    v4 = (void *)v1->f0xa8_64;
    v5 = v2 - 1;
    v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v5;
        v12 = ((char *)(v4)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != a1) goto continue_142d4945c;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748)));
                    return v3;
                }
                v3 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v4)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748)));
                return v3;
            continue_142d4945c:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748)));
    return v3;
}

void sub_142d494b0(uint32_t a1)
{
    struct s_142d494b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v20, v21;
    void *v7, *v11, *v18;
    uint128_t v8, v12;
    uint64_t v17, v22;
    int8_t v19;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147c32748)));
    v1 = ((struct s_140592410_32 *)(*(ptr_u *)&g_149dc5c28));
    v2 = v1->f0xa0_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v7 = (void *)v1->f0xa8_64;
        v6 = (v5 >> 16) ^ v5;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != a1) goto continue_142d49551;
                    v16 = (v10 << 4) | v15;
                    v17 = v16 != -1 ? (uint64_t)v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 16 : 0;
                    if (v16 == -1) goto break_b11;
                    v18 = (void *)(v17 + 4);
                    v19 = *(uint8_t *)v18;
                    if (v19 == 255) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748))); return;
                    }
                    *(uint8_t *)v18 = v19 + 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748))); return;
                continue_142d49551:
                    v20 = (v14 - 1) & v14;
                    v14 = v20;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b11:
    sub_141e3b3b0(((struct s_1400598b0_0 *)(((char *)((void *)v1)) + 160)), ((struct s_1400155c0_1 *)(local_28)), &local_2c);
    if (*(uint8_t *)&local_28[16] != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748))); return;
    }
    v21 = *(uint32_u *)&local_28[12];
    v22 = (uint64_t)(v21 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v21 & 0xf) << 3);
    *(uint32_u *)(v22 + 16) = a1;
    *(uint8_t *)(v22 + 20) = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32748))); return;
}

int32_t sub_142d49600(struct s_142d49600_0 *a1, struct s_142d49600_1 *a2, uint32_t a3, struct s_142d49600_3 *a4)
{
    struct s_142d49600_32 *v1;
    struct s_142d49600_33 *v2;
    uint32_t v3, v5, v6, v9, v11, v14, v16;
    struct s_142d49600_34 *v4;
    uint8_t v7, v12;
    struct s_142d49600_35 *v8;
    bool v10;
    struct s_142d49600_36 *v13;
    uint64_t v15, v18;
    struct s_1439a7c50_0 *v17;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    v1 = (struct s_142d49600_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL && a4 == NULL) {
        v2 = (struct s_142d49600_33 *)v1->f0x1078_64;
        if (v2 != NULL) {
            v3 = v2->f0x1e8_32;
            if (v3 == 0x1ffff) {
                a4 = NULL;
            } else {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((~v6 & v4->f0x30_32) != 0) {
                    a4 = NULL;
                } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                    a4 = NULL;
                } else {
                    a4 = (struct s_142d49600_3 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
                }
            }
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v7 = a2->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    v10 = a4 == NULL;
    if (v10) {
        v11 = 0x1ffff;
    } else {
        v12 = a4->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)a4 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[60] = v11;
    *(uint32_u *)&local_d8[16] = a3;
    *(uint8_t *)&local_1f8[25] = 1;
    *(uint32_u *)&local_1f8[140] = 1;
    v15 = sub_140fbd330(a1, ((struct s_140fbd330_1 *)(local_1f8)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    if ((uint8_t)v15 == 0) {
        *(uint32_u *)&g_147c31948 = *(uint32_u *)&g_14abbef40;
    } else {
        sub_141774140(&g_147c32068, *(uint32_u *)&g_14a94b27c, *(uint32_u *)&g_14a94af9c);
        sub_141774140(&g_147c32064, *(uint32_u *)&g_14a94b278, *(uint32_u *)&g_14a94af98);
        v16 = *(uint32_u *)&g_14a94b684 + *(uint32_u *)&g_147c32064;
        *(uint8_t *)&g_147c31f52 = 0;
        *(uint32_u *)&g_147c32070 = v16;
        v17 = (struct s_1439a7c50_0 *)sub_1407ba8d0(a1->f0x9c_32);
        if (__builtin_expect(!!(((v17 == NULL) | v10) == 0), 1)) {
            sub_1439a7c50(v17, a4);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v18 = *(uint64_u *)&local_1f8[216];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return v15;
}

void sub_142d49810(struct s_142d49810_0 *a1)
{
    int8_t v1;
    struct s_142d49810_32 *v2;
    uint32_t v3, v4, v6;
    uint64_t v5, v7, v8;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[68];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32024) == 0) {
        return;
    }
    local_1fc = 0x379650ae;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = *(uint64_u *)&g_146df5b88;
    v4 = *(uint32_u *)&g_14a94aebc;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v6 = *(uint32_u *)&g_14a94b190;
    *(uint32_u *)&local_d8[16] = 0x379650ae;
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    *(uint32_u *)&local_d8[64] = f32_to_i32_trunc((float)(int32_t)(v4 - v6) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) + v6;
    if ((uint32_t)sub_142d49950(&local_1fc, ((struct s_1408b1e60_1 *)(local_1f8)), a1->f0x9c_32) != 0) {
        sub_141774140(&g_147c32024, *(uint32_u *)&g_14a94b1c8, *(uint32_u *)&g_14a94aeec);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v8 = *(uint64_u *)&local_1f8[216];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return;
}

int32_t sub_142d49950(void *a1, struct s_14399a740_2 *a2, uint32_t a3)
{
    struct s_142d49950_32 *v1;
    uint32_t v2, v4, v5, v7, v9;
    struct s_142d49950_33 *v3;
    void *v6;
    struct s_140fbd490_0 *v8;

    if ((uint8_t)sub_140518ca0() == 0) {
        return 0;
    }
    v1 = (struct s_142d49950_32 *)sub_145226dc0(a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x660_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = (struct s_140fbd490_0 *)sub_144dd30d0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = (uint32_t)sub_14399a740(v8, a1, a2) - 75;
            if (v9 > 4) {
                v7 = 0;
            } else {
                v7 = *(uint32_u *)(g_1466e58e8 + ((uint64_t)v9 << 2));
            }
        }
    }
    return v7;
}

void sub_142d49a10(void *a1, struct s_140ad67e0_0 *a2, struct s_142d49a10_2 *a3)
{
    uint64_t v1, v2, v5, v12;
    uint32_t v3, v6, v8, v11, v13, v14;
    int32_t v4;
    uint8_t v7, v9, v10;

    v1 = sub_140ad67e0(a2);
    v2 = sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612));
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)v1 != 0) {
            v3 = 0;
            *(uint32_u *)a1 = v3;
            return;
        }
        if ((uint8_t)sub_14277f770(a3, 2) == 0) {
            v3 = 0;
            *(uint32_u *)a1 = v3;
            return;
        }
        v2 = (uint32_t)v2;
    }
    v4 = *(uint32_u *)&g_147c31cc8;
    if (__builtin_expect(!!(v4 >= 1), 1)) {
        v5 = *(uint32_u *)&g_147c31cc4 + 1;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = v4;
        do {
            v12 = (int64_t)(int32_t)((uint32_t)v5 - (((int32_t)v5 > -1 ? (uint32_t)v5 : (uint32_t)(v5 + 15)) & 0xfffffff0)) * 44;
            if (*(uint8_t *)(g_147c31a28 + v12) != 1) goto continue_b10;
            v13 = *(uint32_u *)(g_147c31a14 + v12);
            if (v13 == 0) {
                v7 = 0;
            } else {
                v6 = v6 + 1;
                v7 = 1;
                if (*(uint32_u *)(g_147c31a24 + v12) != 3) goto continue_b10;
                v8 = v8 + 1;
                if (v13 != 0xc4269f0e) {
                    v10 = v10 | (v13 == 0xc3376de7);
                } else {
                    v9 = 1;
                }
            }
        continue_b10:
            v5 = (uint32_t)v5 + 1;
            v11 = v11 - 1;
        } while (v11 != 0);
        v14 = (v9 & 1) != 0 ? (uint32_t)0xc3376de7 : 0xc4269f0e;
        if (__builtin_expect(!!(((uint8_t)v1 & (v6 >= *(uint32_u *)&g_14a94aec0)) != 0), 0)) {
            v3 = 0;
            *(uint32_u *)a1 = v3;
            return;
        }
        if (v8 == 0) {
            v3 = 0x8df15f8f;
            *(uint32_u *)a1 = v3;
            return;
        }
        if ((uint8_t)v1 == 0) {
            if ((uint8_t)v2 == 0) {
                v3 = v8 != 1 ? (uint32_t)0 : 0xe4ae189f;
                *(uint32_u *)a1 = v3;
                return;
            }
        } else if ((v7 & 1) == 0) {
            v3 = 0xe831e744;
            *(uint32_u *)a1 = v3;
            return;
        }
        v3 = (v10 & 1) != 0 ? 0 : v14;
        *(uint32_u *)a1 = v3;
        return;
    }
    if (((uint8_t)v1 & (*(uint32_u *)&g_14a94aec0 == 0)) == 0) {
        v3 = 0x8df15f8f;
        *(uint32_u *)a1 = v3;
        return;
    }
    v3 = 0;
    *(uint32_u *)a1 = v3;
    return;
}

int32_t sub_142d49b80(struct s_142d49b80_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10;
    uint64_t v2;
    struct s_142d49b80_32 *v3;
    struct s_140e64980_2 *v7;
    struct s_142d49b80_33 *v8;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x0_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_140e64980_2 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    return sub_140e64980(*(uint32_u *)&g_14abbef40, 2, v7, a1->f0x8_32, v2, 0);
}

void sub_142d49c50(struct s_142d49c50_0 *a1, struct s_142d49c50_1 *a2)
{
    struct s_1454eeef0_0 *v1;
    struct s_142d49c50_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t local_668[292];
    uint8_t local_538[24];

    v1 = (struct s_1454eeef0_0 *)sub_1402eb370(a1, 0);
    if (v1 == NULL) {
        return;
    }
    if (sub_1454eeef0(v1, 5000, 0) == 0) {
        return;
    }
    v2 = (struct s_142d49c50_32 *)sub_1450f21c0(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) goto L_b7;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_538)), a2);
    if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_538, *(uint32_u *)&local_538[20]) == 0) {
        return;
    }
    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_538)), ((struct s_1404610f0_1 *)(local_668)), 0);
    v3 = *(uint32_u *)&local_668[276];
    if (((*(uint32_u *)&local_668[272] != 0) & (v3 != 0)) == 0) {
        return;
    }
    v4 = sub_140e64ac0(a2->f0xfa_8, v3, *(uint32_u *)&local_668[288]);
    sub_1451f5440(((struct s_1404610f0_1 *)(local_668)));
    if ((uint32_t)v4 < 2) {
        return;
    }
L_b7:
    v5 = sub_1410a9b10(a1);
    sub_14246ab40(((struct class_1466e56c0 *)(local_538)), (uint32_t)v5, a1);
    sub_140365c60(((struct s_14019a870_32 *)(local_538)));
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_538))->dtor();
    return;
}

int32_t sub_142d49d70(void)
{
    if ((uint8_t)sub_140518ca0() == 0) {
        return 0;
    }
    return sub_1452e9060(63);
}

int8_t sub_142d49da0(uint32_t a1)
{
    uint64_t v1, v3, v9, v11, v15, v25;
    uint32_t v2, v4, v5, v8, v19, v21, v22, v23;
    uint32_t v6, v10, v13, v14, v20, v27;
    uint8_t v7, v12, v16, v26;
    struct s_142d49da0_32 *v17;
    struct s_142d49da0_33 *v18;
    void *v24;

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320d8) == 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144da6540(a1)));
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a94b68c;
    v3 = sub_1404c2d80(a1, 68);
    if ((uint32_t)v3 == 0) {
        v4 = v2;
    } else {
        v5 = (uint32_t)sub_144dc06c0((uint32_t)v3);
        v4 = v5 < v2 ? v5 : v2;
    }
    v6 = *(uint32_u *)(v1 + 3480);
    if (__builtin_expect(!!(v6 < 1), 0)) {
        v7 = 0;
    } else {
        v8 = *(uint32_u *)(v1 + 3476);
        v9 = (uint32_t)v6;
        v7 = 0;
        for (;;) {
            v10 = v8 + (uint32_t)v9;
            v11 = sub_144dc06c0(*(uint32_u *)(v1 + ((int64_t)(int32_t)(v10 - ((v10 > -1 ? (uint32_t)v10 : (uint32_t)(v8 + v9 + 15)) & 0xfffffff0)) << 2) + 3408));
            if ((uint32_t)v11 > v4) break;
            if ((int32_t)v9 <= 1) {
                v7 = v6;
                break;
            }
            v9 = (uint32_t)(v9 - 1);
            v7 = v7 + 1;
        }
    }
    v12 = *(uint8_t *)&g_14a94b681;
    if (__builtin_expect(!!(v7 < v12), 1)) {
        return 0;
    }
    v13 = v7;
    v14 = *(uint32_u *)(v1 + 3556);
    v15 = (uint32_t)(v14 - v13);
    if (v14 < v13) {
        return 0;
    }
    if (v7 == 0) {
        v16 = 0;
        v17 = (struct s_142d49da0_32 *)(uint64_t)v7;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = *(uint32_u *)(v1 + 3552) + 1;
        v16 = 0;
        do {
            v20 = v19 + (uint32_t)v15;
            v17 = (struct s_142d49da0_32 *)(uint64_t)(int32_t)(v20 - ((v20 > -1 ? (uint32_t)v20 : (uint32_t)(v19 + v15 + 15)) & 0xfffffff0));
            v21 = *(uint32_u *)(v1 + ((uint64_t)v17 << 2) + 3484);
            if (v21 == 0x1ffff) goto continue_b22;
            v22 = v21 & 0x1ffff;
            v23 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v18->f0x30_32) != 0) {
                v17 = (struct s_142d49da0_32 *)(uint64_t)v22;
                goto continue_b22;
            }
            if ((v23 & 0x7fe0000) != (v21 & 0xfffe0000)) {
                v17 = (struct s_142d49da0_32 *)(uint64_t)v22;
                goto continue_b22;
            }
            v24 = (void *)v18->f0x0_64;
            if (v24 == NULL) {
                v17 = (struct s_142d49da0_32 *)(uint64_t)v22;
                goto continue_b22;
            }
            v17 = (struct s_142d49da0_32 *)sub_1451e6790(*(uint32_u *)(((char *)(v24)) + v22 * v18->f0x8_32 + 156));
            if (v17 != NULL) {
                v25 = sub_1452f70d0(v17->f0x38_32, v17->f0x3c_32, 0, 0);
                v26 = (uint32_t)v25 == 4;
                v16 = v16 + v26;
                v17 = (struct s_142d49da0_32 *)((v25 & 0xffffffffffffff00) | v26);
            }
        continue_b22:
            v27 = (uint32_t)v15 + 1;
            v15 = (uint32_t)v27;
        } while (v27 < v14);
    }
    return v16 >= v12;
}

uint64_t sub_142d49f40(struct s_142d49f40_0 *a1)
{
    struct s_140fbd490_0 *v1;
    uint64_t v2, v13, v14;
    struct s_142d49f40_32 *v3;
    struct s_142d49f40_33 *v4;
    uint8_t v5, v10;
    struct s_142d49f40_34 *v6;
    uint32_t v7, v9, v12;
    struct s_142d49f40_35 *v8;
    struct s_142d49f40_36 *v11;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    v1 = (struct s_140fbd490_0 *)sub_144dd30d0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    if ((uint8_t)sub_1407d1880(*(uint32_u *)(a1->f0x0_64 + 156), 1) == 0) {
        v1 = (struct s_140fbd490_0 *)sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_1407d1e00() == 0) {
        v1 = (struct s_140fbd490_0 *)sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
        return (uint64_t)v1;
    }
    v2 = sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    v3 = (struct s_142d49f40_32 *)a1->f0x0_64;
    if ((uint8_t)v2 == 0) {
        v4 = (struct s_142d49f40_33 *)sub_140a60b10(v3, 1, ((void *)(__noarg)), __noarg);
    } else {
        v4 = (struct s_142d49f40_33 *)sub_140ef4af0(v3, -1.0f, 0);
    }
    if (v4 == NULL) {
        v1 = (struct s_140fbd490_0 *)sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
        return (uint64_t)v1;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    *(uint32_u *)&local_d8[16] = 0x510f49b9;
    v5 = v4->f0x30_8;
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    v8 = (struct s_142d49f40_35 *)a1->f0x8_64;
    if (v8 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = v8->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[60] = v9;
    *(uint32_u *)&local_1f8[140] = 1;
    v13 = sub_144ef6280(*(uint32_u *)(a1->f0x0_64 + 156));
    if ((*(uint8_t *)(v13 + 31) & 2) != 0 || (*(uint8_t *)(v13 + 171) & 2) != 0) {
        if ((uint8_t)sub_142d48690(v4->f0x9c_32) == 0) {
            *(uint32_u *)&local_d8[16] = 0x63495c9a;
        }
    }
    if ((uint32_t)sub_140fbd490(v1, ((struct s_1400010f0_32 *)(local_1f8))) - 75 <= 4) {
        *(uint32_u *)&g_147c31950 = *(uint32_u *)&g_14abbef40;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v14 = *(uint64_u *)&local_1f8[216];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    v1 = (struct s_140fbd490_0 *)sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
    return (uint64_t)v1;
}

void sub_142d4a120(struct s_142d4a120_0 *a1, uint32_t a2)
{
    struct s_1419fd800_0 *v1;
    uint8_t v2;
    struct s_142d4a120_32 *v3;
    uint32_t v4;
    uint64_t v5;
    uint32_t local_1ec;
    uint8_t local_1e8[228];
    uint8_t local_c8[173];

    v1 = (struct s_1419fd800_0 *)sub_144dd30d0(a2);
    if (v1 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        v2 = a1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        *(uint8_t *)&local_c8[172] = 1;
        local_1ec = 0x126e4a1f;
        sub_1419fd800(v1, &local_1ec, ((struct s_1408b1e60_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v5 = *(uint64_u *)&local_1e8[216];
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
    }
    return;
}

int32_t sub_142d4a1e0(struct s_140074070_0 *a1)
{
    void *v1;

    v1 = (void *)sub_140074070(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1450e1330(v1, 4);
}

void sub_142d4a210(struct s_142d4a210_0 *a1, struct s_142d4a210_1 *a2)
{
    uint64_t v1, v19, v22, v23;
    uint32_t v2, v8, v11, v14, v17, v18, v20;
    uint8_t v3, v6, v9, v12, v15;
    struct s_142d4a210_32 *v4;
    void *v5;
    struct s_142d4a210_33 *v7;
    struct s_142d4a210_34 *v10;
    struct s_142d4a210_35 *v13;
    struct s_142d4a210_36 *v16;
    struct s_142d4a210_37 *v21;
    struct s_1452e2b10_0 *v24;
    struct s_1452e2b10_0 *v25;
    uint16_t local_460;
    uint8_t local_458[30];
    uint8_t local_438[228];
    uint8_t local_318[184];
    uint8_t local_248[228];
    uint8_t local_128[188];

    if ((uint8_t)sub_1407d1880(a1->f0x9c_32, 1) == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    v1 = sub_1407d1e00();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
    if ((uint8_t)v1 == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31ff0) == 0) {
        return;
    }
    if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(a1))) == 0) {
        return;
    }
    if ((uint8_t)sub_144f47530(a1->f0x9c_32) != 0) {
        return;
    }
    if ((uint8_t)sub_1417741c0(((struct s_1400016d0_33 *)(a1))) != 0) {
        return;
    }
    if ((int32_t)sub_140baa060(a2) < 3) {
        return;
    }
    if ((uint32_t)sub_142d4a600(((struct s_1400016d0_33 *)(a1)), __noarg, __noarg, __noarg) < 2) {
        return;
    }
    if ((uint8_t)sub_1408b81a0(a2) != 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14a94b548;
    *(ptr_u *)local_458 = a1;
    local_460 = (uint16_t)sub_1450caf90(((struct s_1400016d0_33 *)(a1)), local_458);
    *(uint64_u *)&local_458[16] = 0;
    *(uint32_u *)&local_458[24] = v2;
    v3 = *(uint8_t *)&local_458[29];
    *(uint8_t *)&local_458[28] = 196;
    *(uint8_t *)&local_458[29] = (v3 & 0xf0) | 9;
    v4 = (struct s_142d4a210_32 *)sub_145454420(((struct s_145454420_0 *)(&local_460)));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
        if (v5 != NULL) {
            sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_438)));
            *(ptr_u *)&local_318[176] = a1;
            v6 = v4->f0x30_8;
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
            v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_438[56] = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
            v9 = a2->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_438[60] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
            *(uint8_t *)&local_438[22] = 1;
            *(uint32_u *)&local_438[140] = 1;
            *(uint32_u *)&local_318[16] = 0xd7e41317;
            sub_140fbd4e0(((struct class_1466e56c0 *)(local_438)), a1->f0x9c_32, v4);
            if ((uint8_t)sub_14175f090(((struct s_1400016d0_33 *)(a1))) != 0) {
                *(uint32_u *)&local_318[64] = 250;
            }
            VCALL(v5, 2)(v5, local_438);
            sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_248)));
            *(ptr_u *)&local_128[176] = v4;
            v12 = a1->f0x30_8;
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
            v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_248[56] = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
            v15 = a2->f0x30_8;
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
            v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_248[60] = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
            *(uint8_t *)&local_248[22] = 1;
            *(uint32_u *)&local_248[140] = 1;
            *(uint32_u *)&local_128[184] = 250;
            v18 = v4->f0x9c_32;
            sub_140fbd4e0(((struct class_1466e56c0 *)(local_248)), v18, a2);
            v19 = sub_14526f780(v18);
            if (v19 == 0) {
                v20 = 0xcc551c20;
            } else {
                v21 = (struct s_142d4a210_37 *)sub_145451d80(((void *)(v19)));
                if (v21 == NULL) {
                    v20 = 0xcc551c20;
                } else if ((v21->f0x41_8 & 0x10) != 0) {
                    v20 = 0xb4242155;
                } else {
                    v20 = 0xcc551c20;
                }
            }
            *(uint32_u *)&local_128[16] = v20;
            VCALL(v5, 2)(v5, local_248);
            if ((uint32_t)sub_140364880(((struct class_146627d10 *)(((char *)(v5)) + 16))) != 0) {
                sub_141774140(&g_147c31ff0, *(uint32_u *)&g_14a94b334, *(uint32_u *)&g_14a94b02c);
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_128)));
            if (*(uint16_u *)&local_248[226] != 0) {
                v22 = *(uint64_u *)&local_248[216];
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_318)));
            if (*(uint16_u *)&local_438[226] != 0) {
                v23 = *(uint64_u *)&local_438[216];
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
            }
        }
    }
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_458[16]));
    if (v24 != NULL) {
        sub_1452e2b10(v24, *(uint16_u *)&local_458[8]);
    }
    *(uint64_u *)&local_458[16] = 0;
    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_458));
    if (v25 != NULL) {
        sub_1452e2b10(v25, local_460);
    }
    return;
}

int32_t sub_142d4a600(struct s_1454e1a70_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_142d4a600_32 *v1;
    uint32_t v2;

    v1 = (struct s_142d4a600_32 *)sub_1454e1a70(a1, a2, a3, a4);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c98_32;
    }
    return v2;
}

void sub_142d4a620(struct s_142d4a620_0 *a1, struct s_142d4a620_1 *a2, struct s_142d4a620_2 *a3)
{
    struct s_142d4a620_1 *v1;
    uint8_t v2, v5, v7, v11;
    uint32_t v3, v9, v10, v13;
    uint64_t v4, v6, v14;
    struct s_142d4a620_32 *v8;
    struct s_142d4a620_33 *v12;
    uint8_t local_1f8[16];
    uint8_t local_1e8[212];
    uint8_t local_d8[20];

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return;
    }
    if ((a3->f0xb271_8 & 4) != 0) {
        return;
    }
    v1 = (struct s_142d4a620_1 *)sub_140ef4af0(a1, -1.0f, 0);
    v2 = a3->f0xb271_8;
    if ((v2 & 8) != 0) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
        v3 = 0xecdf6ae9;
        v4 = (uint64_t)a2;
        a2 = v1;
        v1 = (struct s_142d4a620_1 *)v4;
    } else {
        v5 = (v1 == NULL) | ((v2 & 0x10) >> 4);
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
        if (v5 != 0) {
            v3 = 0xecdf6ae9;
            v6 = (uint64_t)a2;
            a2 = v1;
            v1 = (struct s_142d4a620_1 *)v6;
        } else {
            v3 = 0x775991ed;
        }
    }
    *(uint32_u *)&local_d8[16] = v3;
    v7 = v1->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[40] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    if (a2 == NULL) {
        v10 = 0x1ffff;
    } else {
        v11 = a2->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[44] = v10;
    *(uint8_t *)&local_1e8[9] = 1;
    sub_1415b4390(((struct s_1415b4390_0 *)(local_1e8)));
    *(uint32_u *)&local_1e8[124] = 1;
    sub_140fbd4e0(((struct class_1466e56c0 *)(local_1f8)), a1->f0x9c_32, v1);
    if ((uint8_t)sub_142d4a7d0(a1, ((struct s_141799f00_1 *)(local_1f8))) != 0) {
        a3->f0xb271_8 = a3->f0xb271_8 | 4;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1e8[210] != 0) {
        v14 = *(uint64_u *)&local_1e8[200];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return;
}

int8_t sub_142d4a7d0(struct s_142d4a7d0_0 *a1, struct s_142d4a7d0_1 *a2)
{
    struct s_142d4a7d0_32 *v1;
    uint8_t v2;
    uint32_t v3, v7, v8, v9;
    uint64_t v4;
    struct s_140fbd4e0_2 *v5;
    struct s_142d4a7d0_34 *v6;

    if ((uint8_t)sub_140fbd450(a2->f0x60_32, 3) == 0) {
        v1 = (struct s_142d4a7d0_32 *)sub_144dd30d0(a1->f0x9c_32);
    } else {
        v1 = (struct s_142d4a7d0_32 *)sub_14282f180(a1);
    }
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
            return sub_142d467b0(a1, a2);
        }
        v3 = a2->f0x38_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
            v5 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v5 = NULL;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                v5 = (struct s_140fbd4e0_2 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
            }
        }
        sub_140fbd4e0(((struct class_1466e56c0 *)(a2)), a1->f0x9c_32, v5);
        v9 = (uint32_t)sub_141799f00(v1->f0x8_64, a2, &g_147c31868) - 75;
        v2 = v9 < 5;
    }
    return v2;
}

void sub_142d4a8e0(struct s_140fbd330_0 *a1, struct s_142d4a8e0_1 *a2, struct s_142d4a8e0_2 *a3)
{
    uint64_t v1, v5, v6, v14;
    uint8_t v2, v3, v4, v8, v11;
    struct s_142d4a8e0_32 *v7;
    struct s_142d4a8e0_33 *v9;
    uint32_t v10, v13;
    struct s_142d4a8e0_34 *v12;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return;
    }
    if ((a3->f0xb271_8 & 4) != 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31ff4) == 0) {
        return;
    }
    v1 = sub_142d4a1e0(a2);
    v2 = a3->f0xb271_8;
    v3 = v2;
    if ((v2 & 8) != 0) {
        v4 = 0;
    } else {
        v5 = sub_144ef6470(a2);
        v3 = a3->f0xb271_8;
        v4 = (uint8_t)v5 | (uint8_t)v1;
    }
    if (__builtin_expect(!!(((uint8_t)v1 | ((v3 & 0x10) >> 4)) == 0), 0)) {
        v6 = sub_141774260(a2, 0);
    } else {
        v6 = 0;
    }
    if (((uint8_t)v6 | v4) != 1) {
        return;
    }
    v7 = (struct s_142d4a8e0_32 *)sub_140ef4af0(a1, -1.0f, 0);
    if (v7 == NULL) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    *(uint32_u *)&local_e8[16] = v4 != 0 ? (uint32_t)0x978187c4 : 0xc5dc4763;
    v8 = v7->f0x30_8;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = (uint32_t)(((uint64_t)v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_208[56] = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    v11 = a2->f0x30_8;
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
    v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_208[60] = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_208[25] = 1;
    *(uint32_u *)&local_208[140] = 1;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140fbd330)(a1, local_208, __noarg)   != 0) {
        a3->f0xb271_8 = a3->f0xb271_8 | (((v4 ^ 1) << 3) + 8);
        sub_141774140(&g_147c31ff4, *(uint32_u *)&g_14a94b33c, *(uint32_u *)&g_14a94b034);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_208[226] != 0) {
        v14 = *(uint64_u *)&local_208[216];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return;
}

int32_t sub_142d4aac0(struct s_142d4aac0_0 *a1, struct s_142d4aac0_1 *a2)
{
    struct s_142d4aac0_32 *v1;
    struct s_142d4aac0_33 *v2;
    uint64_t v3, v4, v8, v9, v10;
    void *v5;
    uint16_t v6;
    uint8_t v7;
    bool v11;

    v1 = (struct s_142d4aac0_32 *)sub_141460980(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142d4aac0_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e8a1a0(v2, 74, 0) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e8a1a0(v2, 75, 0) != 0), 1)) {
        return 0;
    }
    v3 = sub_144e24670(a2->f0x9c_32);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 1;
    } else {
        v5 = (void *)(v3 + 4288);
        v4 = (uint32_t)sub_140072c40(v5, 0.0f);
    }
    v6 = v2->f0x340_16;
    v7 = a2->f0xfa_8;
    v8 = sub_140319fd0(a1);
    v9 = *(uint64_u *)&g_146df5b88;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    if ((uint8_t)v4 == 0 || v7 == 8 || (uint8_t)v8 == 0) {
        sub_14195f600(v1->f0x14_32, 74, 0);
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if (((uint8_t)~(uint32_t)v6 & 3) != 0) {
            return v4;
        }
    } else {
        if (((uint8_t)v6 & 1) == 0) {
            if (0.33f > (float)(int32_t)((uint32_t)v10 & 0x7fff) * 3.051851e-5f) {
                sub_14195f600(v1->f0x14_32, 75, 0);
                return (v4 & 0xffffffffffffff00) | 1;
            }
        }
        v11 = ((uint8_t)~(uint32_t)v6 & 3) == 0;
        sub_14195f600(v1->f0x14_32, (uint32_t)v11 | 0x4a, 0);
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if (v11) {
            return v4;
        }
        if (((uint32_t)v6 & 2) == 0 || ((uint32_t)v6 & 1) == 0) {
            return v4;
        }
    }
    v2->f0x340_8 = v2->f0x340_8 & 0xfe;
    return (v4 & 0xffffffffffffff00) | 1;
}

void sub_142d4ac60(struct s_142d4ac60_0 *a1, struct s_142d4ac60_1 *a2)
{
    int8_t v1;
    struct s_142d4ac60_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t local_1e8[228];
    uint8_t local_c8[173];

    if ((uint8_t)sub_1452e9060(25) == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32004) == 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e725b0(a1->f0x9c_32) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_c8[16] = 0x4afb75fc;
    *(uint8_t *)&local_1e8[17] = 1;
    *(uint8_t *)&local_c8[172] = 1;
    if ((uint8_t)sub_140fbd330(a1, ((struct s_140fbd330_1 *)(local_1e8))) != 0) {
        sub_141774140(&g_147c32004, *(uint32_u *)&g_14a94b2f0, *(uint32_u *)&g_14a94aff0);
        v4 = sub_144f3aef0(a1->f0x9c_32);
        if (v4 != 0) {
            sub_145478af0(((void *)(v4 + 16)), 237, *(uint32_u *)&g_14abbef40);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v5 = *(uint64_u *)&local_1e8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}

int32_t sub_142d4adb0(struct s_142d4adb0_0 *a1, struct s_142d4adb0_1 *a2)
{
    struct s_142d4adb0_32 *v1;
    uint8_t v2, v5;
    struct s_142d4adb0_33 *v3;
    uint32_t v4, v7;
    struct s_142d4adb0_34 *v6;
    uint64_t v8, v9;
    uint8_t local_1f8[228];
    uint8_t local_d8[173];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147efff1c) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    if (sub_144dd7510(a1->f0x9c_32) != 0) {
        return 0;
    }
    v1 = (struct s_142d4adb0_32 *)sub_140a60b10(a1, 0, ((void *)(__noarg)), __noarg);
    if (v1 == NULL) {
        return 0;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v2 = v1->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d8[16] = 0xa80c10db;
    v5 = a2->f0x30_8;
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[60] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_1f8[25] = 1;
    *(uint32_u *)&local_1f8[140] = 1;
    *(uint8_t *)&local_d8[172] = 1;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140fbd330)(a1, local_1f8, __noarg)   != 0) {
        sub_141774140(&g_147efff1c, *(uint32_u *)&g_14a94b410, *(uint32_u *)&g_14a94b0e4);
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v8 = *(uint64_u *)&local_1f8[216];
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
        return ((uint64_t)local_1f8 & 0xffffffffffffff00) | 1;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v9 = *(uint64_u *)&local_1f8[216];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    return 0;
}

int32_t sub_142d4af60(struct s_140fbd330_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320f0) == 0) {
        v1 = 0;
    } else {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint32_u *)&local_c8[16] = 0xf5580703;
        v2 = sub_140fbd330(a1, ((struct s_140fbd330_1 *)(local_1e8)));
        v1 = v2;
        if ((uint8_t)v2 != 0) {
            sub_141774140(&g_147c320f0, *(uint32_u *)&g_14a94b414, *(uint32_u *)&g_14a94b0e8);
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v3 = *(uint64_u *)&local_1e8[216];
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
    return v1;
}

int32_t sub_142d4b010(struct s_142d4b010_0 *a1, struct s_142d4b010_1 *a2)
{
    int32_t v1, v6, v10, v12, v15, v17, v19, v20, v22, v24, v26, v28, v30, v35, v37;
    uint64_t v2, v31, v32, v36, v38;
    struct s_144ffa120_0 *v3;
    struct s_142d4b010_32 *v4;
    void *v5, *v16;
    uint8_t v7, v8, v33;
    struct s_142d4b010_33 *v9;
    struct s_142d4b010_34 *v11;
    struct s_142d4b010_35 *v13;
    struct s_142d4b010_36 *v14;
    bool v18, v21, v23, v25, v27, v29;
    struct s_142d4b010_38 *v34;
    struct s_1452e2b10_0 *v39;
    struct s_1452e2b10_0 *v40;
    uint32_t local_454;
    uint16_t local_450;
    uint8_t local_448[30];
    uint8_t local_428[228];
    uint8_t local_308[184];
    uint8_t local_238[228];
    uint8_t local_118[193];

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144fb28c0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1407d1880(v1, 1) == 0) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    v2 = sub_1407d1e00();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a1, 0, 0)))) != 4) {
        return 0;
    }
    v3 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142d4b010_32 *)sub_144ffa120(v3, a2);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144fd5390(v4->f0x50_32) == 0) {
        return 0;
    }
    v5 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)&g_14a94b534;
    *(ptr_u *)local_448 = a1;
    local_450 = (uint16_t)sub_1450caf90(a1, local_448);
    *(uint64_u *)&local_448[16] = 0;
    *(uint32_u *)&local_448[24] = v6;
    v7 = *(uint8_t *)&local_448[29];
    *(uint8_t *)&local_448[28] = 196;
    *(uint8_t *)&local_448[29] = (v7 & 0xf0) + 1;
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_428)));
    *(ptr_u *)&local_308[176] = a1;
    v8 = a2->f0x30_8;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_428[56] = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_308[96] = 0xffffffff;
    *(uint8_t *)&local_428[22] = 1;
    *(uint32_u *)&local_428[140] = 1;
    sub_140fbd4e0(((struct class_1466e56c0 *)(local_428)), a1->f0x9c_32, a2);
    if ((uint8_t)sub_14175f090(a1) != 0) {
        *(uint32_u *)&local_308[64] = 250;
    }
    v11 = (struct s_142d4b010_34 *)sub_145454420(((struct s_145454420_0 *)(&local_450)));
    v12 = a2->f0x9c_32;
    v13 = (struct s_142d4b010_35 *)sub_144dd7510(v12);
    v14 = (struct s_142d4b010_36 *)sub_144d9f7c0(v12);
    if (v13 == NULL) {
        if (v14 != NULL) {
            v15 = v14->f0x149c_32;
            v16 = ((char *)((void *)v14)) + 5264;
            if (__builtin_expect(!!(v15 > 2), 0)) {
                if (v15 - 3 > 1) {
                    if ((uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(v16)), ((struct s_1400016d0_33 *)(v14->f0x8_64 & 0xfffffffffffffff0)), local_238, 0, 0)) <= 2) {
                        v17 = v14->f0x149c_32;
                        goto L_b22;
                    }
                }
                v18 = v11 == NULL;
                v19 = 0x637c0f77;
                v20 = 0xd74fb2f2;
                *(uint32_u *)&local_308[16] = v18 ? v20 : v19;
                goto L_b36;
            }
            v17 = v15;
        L_b22:
            if (v17 != 0) {
                if (v17 - 1 <= 3) {
                    v21 = v11 == NULL;
                    v22 = 0x9cc3bf2d;
                    v20 = 0xd74fb2f2;
                    *(uint32_u *)&local_308[16] = v21 ? v20 : v22;
                    goto L_b36;
                }
                if ((uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(v16)), ((struct s_1400016d0_33 *)(v14->f0x8_64 & 0xfffffffffffffff0)), local_238, 0, 0)) != 0) {
                    v23 = v11 == NULL;
                    v24 = 0x9cc3bf2d;
                    v20 = 0xd74fb2f2;
                    *(uint32_u *)&local_308[16] = v23 ? v20 : v24;
                    goto L_b36;
                }
            }
        }
        if ((uint8_t)sub_142d4a1e0(a2) == 0) {
            if ((uint8_t)sub_141774260(a2, 0) == 0) {
                v25 = v11 == NULL;
                v26 = 0x9cc3bf2d;
                v20 = 0xd74fb2f2;
                *(uint32_u *)&local_308[16] = v25 ? v20 : v26;
            } else {
                v27 = v11 == NULL;
                v28 = 0x54316549;
                v20 = 0x96d14de4;
                *(uint32_u *)&local_308[16] = v27 ? v20 : v28;
            }
        } else {
            v29 = v11 == NULL;
            v30 = 0xb27214a8;
            v20 = 0xc67df1f0;
            *(uint32_u *)&local_308[16] = v29 ? v20 : v30;
        }
    } else if ((uint8_t)sub_142d4b540(((struct s_140004850_16 *)(v13->f0x20_64)), v13->f0xfa_8) == 0) {
        *(uint32_u *)&local_308[16] = 0x9cc3bf2d;
        v20 = 0;
    } else if ((uint8_t)sub_142d4b560(v13->f0x9c_32) == 0) {
        *(uint32_u *)&local_308[16] = 0x5d06021b;
        v20 = 0;
    } else {
        v31 = *(uint64_u *)&g_146df5b88;
        v32 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
        *(uint64_u *)&g_146df5b88 = v32;
        if (((uint32_t)v32 & 0x7fff) <= 0x3ffe) {
            if ((uint8_t)sub_140319fd0(a1) != 0) {
                *(uint32_u *)&local_308[16] = 0x6e962da9;
                if (sub_140300db0(a1->f0x9c_32) == 0) {
                    v20 = 0;
                    goto L_b36;
                }
                sub_142f55450(&local_454, *(uint32_u *)(a1->f0x20_64 + 612), a1->f0x9c_32);
                sub_142aaa690(local_454, ((struct class_1466e56c0 *)(local_428)));
                v20 = 0;
                goto L_b36;
            }
        }
        *(uint32_u *)&local_308[16] = 0x55935069;
        v20 = 0;
    }
L_b36:
    VCALL(v5, 2)(v5, local_428);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_238)));
        *(ptr_u *)&local_118[176] = v11;
        *(uint8_t *)&local_118[192] = 0;
        *(uint32_u *)&local_118[16] = v20;
        v33 = a2->f0x30_8;
        v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3))));
        v35 = (uint32_t)(((uint64_t)a2 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[56] = (((uint32_t)v33 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_118[96] = 0xffffffff;
        *(uint32_u *)&local_238[140] = 1;
        sub_140fbd4e0(((struct class_1466e56c0 *)(local_238)), v11->f0x9c_32, a2);
        VCALL(v5, 2)(v5, local_238);
        sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
        if (*(uint16_u *)&local_238[226] != 0) {
            v36 = *(uint64_u *)&local_238[216];
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
        }
    }
    v37 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_140364880(((struct class_146627d10 *)(((char *)(v5)) + 16))) != 0);
    sub_1403c9020(((struct s_140008d40_0 *)(local_308)));
    if (*(uint16_u *)&local_428[226] != 0) {
        v38 = *(uint64_u *)&local_428[216];
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_448[16]));
    if (v39 != NULL) {
        sub_1452e2b10(v39, *(uint16_u *)&local_448[8]);
    }
    *(uint64_u *)&local_448[16] = 0;
    v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_448));
    if (v40 == NULL) {
        return v37;
    }
    sub_1452e2b10(v40, local_450);
    return v37;
}

int8_t sub_142d4b540(struct s_142d4b540_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a2 != 8) {
        v1 = sub_1451bb770(a1->f0x5c_32);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_142d4b560(uint32_t a1)
{
    struct s_144e40a00_0 *v1;
    uint8_t v2;
    uint128_t v3, v5;
    float v4;
    uint128_t local_18;

    v1 = (struct s_144e40a00_0 *)sub_144db7a10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_144e40a00(v1, &local_18);
        v3 = local_18;
        v4 = *(float_u *)&g_14a94b624;
        v5 = v_fmul32x4(v3, v3);
        v2 = !(v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    }
    return v2;
}

void sub_142d4b5b0(struct s_142d4b5b0_0 *a1, struct s_142d4b5b0_1 *a2, struct s_142d4b5b0_2 *a3)
{
    void *v1;
    uint32_t v2, v5, v8, v11, v15;
    uint8_t v3, v6, v9, v12;
    struct s_142d4b5b0_32 *v4;
    struct s_142d4b5b0_33 *v7;
    struct s_142d4b5b0_34 *v10;
    struct s_142d4b5b0_35 *v13;
    uint64_t v14, v16, v17;
    uint8_t local_418[228];
    uint8_t local_2f8[193];
    uint8_t local_228[228];
    uint8_t local_108[193];

    v1 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_418)));
    *(ptr_u *)&local_2f8[176] = a3;
    *(uint32_u *)&local_2f8[16] = 0xcf4f10bd;
    *(uint8_t *)&local_2f8[192] = 0;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_418[56] = v2;
    v6 = a1->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_418[60] = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    VCALL(v1, 2)(v1, local_418, local_418, v7);
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_228)));
        *(ptr_u *)&local_108[176] = a2;
        *(uint32_u *)&local_108[184] = 100;
        *(uint8_t *)&local_108[192] = 0;
        v9 = a3->f0x30_8;
        *(uint32_u *)&local_108[16] = 0x5900edb1;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)a3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_228[56] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        v12 = a1->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = v13->f0x8_32;
        v15 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v14) & 0x1ffff;
        *(uint32_u *)&local_228[60] = (((uint32_t)v12 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        VCALL(v1, 2)(v1, local_228, v13, v14);
        sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
        if (*(uint16_u *)&local_228[226] != 0) {
            v16 = *(uint64_u *)&local_228[216];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        }
    }
    sub_140364880(((struct class_146627d10 *)(((char *)(v1)) + 16)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_2f8)));
    if (*(uint16_u *)&local_418[226] != 0) {
        v17 = *(uint64_u *)&local_418[216];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    return;
}

void sub_142d4b7f0(struct s_142d4b7f0_0 *a1, struct s_142d4b7f0_1 *a2)
{
    struct s_142d4b7f0_32 *v1;
    uint32_t v2;
    struct s_142d4b7f0_33 *v3;
    struct s_142d4b7f0_34 *v4;
    uint64_t v5, v7, v8, v9, v11;
    struct s_142d4b7f0_35 *v6;
    struct s_142d4b7f0_36 *v10;
    struct s_142d4b7f0_37 *v12;
    bool v13;

    v1 = (struct s_142d4b7f0_32 *)sub_141460980(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    v3 = (struct s_142d4b7f0_33 *)sub_144fce000(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142d4b7f0_34 *)sub_144fcdfb0(v3->f0x88_32);
    if (v4 == NULL || v4->f0x2b58_32 != 1) {
        return;
    }
    sub_14195f600(v2, 102, 0);
    v5 = sub_144e23920(a2->f0x9c_32);
    v6 = (struct s_142d4b7f0_35 *)VCALL(v4, 43)(v4);
    if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
        if (((v6 == NULL) | ((uint8_t)sub_142f48e70(a2) ^ 1)) != 0 || (v6->f0x6169_8 & 4) == 0) {
            return;
        }
        sub_14195f600(v1->f0x14_32, 107, 0);
        sub_14195f600(v1->f0x14_32, 108, 0);
        if ((v4->f0xb274_8 & 8) != 0 || v4->f0xb273_8 < 64) {
            return;
        }
        v7 = v1->f0x14_32;
        v8 = 109;
        v9 = 0;
    } else {
        v10 = (struct s_142d4b7f0_36 *)sub_1451e6790(a2->f0x9c_32);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = (struct s_142d4b7f0_37 *)v10->f0x28_64;
            if (v12 == NULL) {
                v11 = 0;
            } else if (v12->f0x30_8 != 3) {
                v11 = 0;
            } else {
                v11 = ((uint64_t)(sub_1402eb370(v12, 1)));
            }
        }
        v13 = (uint64_t)v4 == v11;
        sub_14195f600(v1->f0x14_32, 18, v13);
        sub_14195f600(v1->f0x14_32, 100, v13);
        if ((uint8_t)sub_144ef6160(a2) == 0) {
            return;
        }
        if ((uint8_t)sub_142368960(a1->f0x9c_32, a2, 0) != 0) {
            return;
        }
        v7 = v1->f0x14_32;
        v8 = 101;
        v9 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v13;
    }
    sub_14195f600(v7, v8, v9); return;
}

void sub_142d4b990(struct s_142d4b990_0 *a1, struct s_142d4b990_1 *a2)
{
    void *v1;
    uint8_t v2, v5;
    struct s_142d4b990_32 *v3;
    uint32_t v4, v8;
    struct s_142d4b990_33 *v6;
    uint64_t v7, v9, v10;
    uint8_t local_418[228];
    uint8_t local_2f8[193];
    uint8_t local_228[228];
    uint8_t local_108[193];

    v1 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_228)));
    *(ptr_u *)&local_108[176] = a2;
    *(uint32_u *)&local_108[16] = 0x2d453dc;
    v2 = a1->f0x30_8;
    *(uint8_t *)&local_108[192] = 0;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_228[56] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    ((struct s_1459d6cd0_0 * (*)(FD_ANYARGS))sub_1459d6cd0)(local_418, 0);
    *(ptr_u *)&local_2f8[176] = a1;
    *(uint32_u *)&local_2f8[184] = 100;
    *(uint8_t *)&local_2f8[192] = 0;
    *(uint32_u *)&local_2f8[16] = 0xa5bf2cb8;
    v5 = a2->f0x30_8;
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = v6->f0x8_32;
    v8 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v7) & 0x1ffff;
    *(uint32_u *)&local_418[56] = (((uint32_t)v5 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    VCALL(v1, 2)(v1, local_228, v6, v7);
    VCALL(v1, 2)(v1, local_418);
    sub_140364880(((struct class_146627d10 *)(((char *)(v1)) + 16)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_2f8)));
    if (*(uint16_u *)&local_418[226] != 0) {
        v9 = *(uint64_u *)&local_418[216];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
    if (*(uint16_u *)&local_228[226] != 0) {
        v10 = *(uint64_u *)&local_228[216];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return;
}

void sub_142d4bb30(struct s_142d4bb30_0 *a1, struct s_142d4bb30_1 *a2)
{
    uint32_t v1;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = *(uint32_u *)&g_147c31f78;
    if (v1 != 0) {
        if ((uint8_t)sub_144db7770(v1) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
        return;
    }
    if ((uint8_t)sub_144ef6160(a1) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fb28c0(a1->f0x9c_32) == 0), 0)) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return;
    }
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142d4bbe0;
    *(ptr_u *)local_40 = a1;
    *(ptr_u *)&local_40[8] = a2;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    return;
}

void sub_142d4bbe0(struct s_142d4bbe0_0 *a1)
{
    struct s_140fbd490_0 *v1;
    struct s_142d4bbe0_33 *v2;
    uint32_t v3, v6, v7, v11, v14, v16;
    uint8_t v4;
    struct s_142d4bbe0_34 *v5;
    struct s_142d4bbe0_35 *v8;
    struct s_142d4bbe0_36 *v9;
    struct s_142d4bbe0_37 *v10;
    uint64_t v12, v13, v17, v18;
    int32_t v15;
    uint8_t local_1f8[228];
    uint8_t local_d8[173];

    v1 = (struct s_140fbd490_0 *)sub_144dd30d0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v2 = (struct s_142d4bbe0_33 *)a1->f0x8_64;
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = v2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[56] = v3;
    *(uint8_t *)&local_d8[172] = 1;
    v7 = *(uint32_u *)(a1->f0x0_64 + 156);
    v8 = (struct s_142d4bbe0_35 *)sub_144edb7b0(v7);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_142d4bbe0_36 *)v8->f0x1b80_64;
    }
    v10 = (struct s_142d4bbe0_37 *)sub_144ef6110(v7);
    if (v10 == NULL) {
        v11 = 0xbbcc1e2;
    } else {
        v12 = ((uint64_t)(sub_144f81f90(v10->f0x128_32)));
        if (v9 == NULL) {
            v11 = 0xbbcc1e2;
        } else if (v12 == 0) {
            v11 = 0xbbcc1e2;
        } else if ((v9->f0x18_8 & 1) == 0) {
            v11 = 0xbbcc1e2;
        } else if ((uint8_t)sub_140876e50(((struct s_1400016d0_33 *)(a1->f0x8_64)), v9) == 0) {
            v11 = 0x51e09b6a;
        } else {
            v11 = 0xbbcc1e2;
        }
    }
    *(uint32_u *)&local_d8[16] = v11;
    if ((uint32_t)sub_140fbd490(v1, ((struct s_1400010f0_32 *)(local_1f8))) - 75 <= 4) {
        v13 = *(uint64_u *)&g_146df5b88;
        v14 = *(uint32_u *)&g_14a94b35c;
        v15 = *(uint32_u *)&g_14a94b04c - v14;
        v16 = v14 + *(uint32_u *)&g_14abbef40;
        v17 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        *(uint64_u *)&g_146df5b88 = v17;
        *(uint32_u *)&g_147c31f78 = v16 + f32_to_i32_trunc((float)v15 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v17 & 0x7fff));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v18 = *(uint64_u *)&local_1f8[216];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return;
}

void sub_142d4bd80(struct s_142d4bd80_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v5;
    struct s_142d4bd80_32 *v2;
    uint8_t v3;
    struct s_142d4bd80_33 *v4;
    uint64_t v6;
    uint8_t local_1e8[228];
    uint8_t local_c8[173];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e725b0(v1) != 0) {
        return;
    }
    v2 = (struct s_142d4bd80_32 *)sub_140fbd5d0(a1, 0, a3, a4);
    if (v2 == NULL) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v3 = v2->f0x30_8;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_c8[172] = 1;
    *(uint32_u *)&local_c8[16] = 0x79c50207;
    *(uint32_u *)&local_1e8[140] = 1;
    if ((uint8_t)sub_140fbd330(a1, ((struct s_140fbd330_1 *)(local_1e8))) != 0) {
        sub_141774140(&g_147c31f68, *(uint32_u *)&g_14a94b2b4, *(uint32_u *)&g_14a94afc0);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (__builtin_expect(!!(*(uint16_u *)&local_1e8[226] != 0), 0)) {
        v6 = *(uint64_u *)&local_1e8[216];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}

void sub_142d4be90(struct s_142d4be90_0 *a1, struct s_142d4be90_1 *a2, uint32_t a3)
{
    uint8_t v1, v6;
    struct s_142d4be90_32 *v2;
    uint32_t v3, v8, v9, v13;
    struct s_142d4be90_33 *v4;
    struct s_142d4be90_35 *v5;
    uint64_t v7, v11, v14;
    int32_t v10;
    struct s_142d4be90_34 *v12;
    uint32_t local_21c;
    uint8_t local_218[32];
    uint8_t local_1f8[228];
    uint8_t local_d8[173];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_142d4c0f0(a1, a2, 1) == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31f8c) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
        return;
    }
    if ((uint8_t)sub_1417741c0(a1) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_d8[172] = 1;
    v4 = (struct s_142d4be90_33 *)sub_144f68b80(a2->f0x9c_32);
    if (v4 == NULL || v4->f0x5f0d_8 != 0) {
        if ((uint8_t)a3 == 0) {
            if (*(uint32_u *)&local_d8[16] == 0) {
                v5 = (struct s_142d4be90_35 *)sub_141460980(a1->f0x9c_32);
                if (v5 == NULL) goto L_b16;
                sub_14195f600(v5->f0x14_32, 67, 0);
                goto L_b16;
            }
        } else {
            *(uint32_u *)&local_d8[16] = 0xe395e82;
        }
        v6 = 0;
    } else {
        *(uint32_u *)&local_d8[16] = 0x57eedfa2;
        v6 = 1;
    }
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1f8)), 0) != 0) {
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = *(uint32_u *)&g_14a94b2a0;
        v9 = *(uint32_u *)&g_14abbef40;
        v10 = *(uint32_u *)&g_14a94afbc - v8;
        *(uint32_u *)&g_147c31950 = v9;
        v11 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        *(uint32_u *)&g_147c31f8c = v8 + v9 + f32_to_i32_trunc((float)v10 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v11 & 0x7fff));
        if (v6 != 0) {
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            local_21c = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
            *(ptr_u *)local_218 = &local_21c;
            *(ptr_u *)&local_218[8] = (void *)sub_142d4c210;
            *(ptr_u *)&local_218[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_218[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_218)));
        }
    }
L_b16:
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v14 = *(uint64_u *)&local_1f8[216];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
    return;
}

int8_t sub_142d4c0f0(struct s_142d4c0f0_0 *a1, struct s_142d4c0f0_1 *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_142d4c0f0_32 *v2;
    uint32_t v3;
    bool v4;
    uint8_t v5;
    struct s_144ffa120_0 *v6;
    struct s_142d4c0f0_33 *v7;
    struct s_142d4c0f0_34 *v8;
    struct s_142d4c0f0_1 *v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    if ((uint8_t)sub_1407d1e00() != 0) {
        v1 = sub_1452e9040(*(uint32_u *)&g_147c31f8c);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        v2 = (struct s_142d4c0f0_32 *)sub_144dd7540(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x10_32;
            if (__builtin_expect(!!(((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0), 1)) {
                return 0;
            }
            v4 = !((v3 >> 11) & 1);
            v5 = v2->f0x8e8_64 == 0;
            if ((v3 >> 20) & 1) {
                return 0;
            }
            if ((v4 | v5) == 0) {
                return 0;
            }
        }
        v6 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_142d4c0f0_33 *)sub_144ffa120(v6, a2);
            if (__builtin_expect(!!(v7 == NULL), 1)) {
                return 0;
            }
            if ((v7->f0x215_8 & 2) == 0 || (int32_t)v7->f0x208_32 > 2) {
                return 0;
            }
            v6 = NULL;
        }
        if (__builtin_expect(!!(a3 == 0), 0)) {
            return 1;
        }
        v8 = (struct s_142d4c0f0_34 *)sub_144dd7540(a2->f0x9c_32);
        if (v8 == NULL || (v8->f0x11_8 & 8) == 0) {
            v9 = NULL;
        } else {
            v9 = (struct s_142d4c0f0_1 *)v8->f0x8e8_64;
        }
        v6 = (struct s_144ffa120_0 *)sub_140d76fe0(a1, ((struct s_1400016d0_33 *)(v9 != NULL ? (uint64_t)v9 : (uint64_t)a2)));
        if ((uint8_t)(uint64_t)v6 == 0) {
            return 0;
        }
        return 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
    return 0;
}

void sub_142d4c210(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142d4c210_32 *v2;
    void *v5;
    struct s_142d4c210_33 *v6;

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
            v6 = (struct s_142d4c210_33 *)sub_140d01e10(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x5f0d_8 = 1;
            }
        }
    }
    return;
}

void sub_142d4c280(struct s_142d4c0f0_0 *a1, struct s_142d4c280_1 *a2)
{
    uint8_t v1;
    struct s_142d4c280_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_1e8[228];
    uint8_t local_c8[173];

    if ((uint8_t)sub_142d4c0f0(a1, a2, 0) == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31f8c) == 0) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint32_u *)&local_c8[16] = 0xa7a9144b;
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        *(uint8_t *)&local_c8[172] = 1;
        sub_1459d6e40(a1, ((struct s_140060340_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v4 = *(uint64_u *)&local_1e8[216];
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
    return;
}

int32_t sub_142d4c370(struct s_142d4c370_0 *a1, struct s_142d4c370_1 *a2)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v5, v9;
    int32_t v4;
    uint8_t v6;
    struct s_142d4c370_32 *v7;
    uint8_t local_1e8[228];
    uint8_t local_c8[68];

    if (sub_144dd30d0(a1->f0x9c_32) == 0) {
        v1 = 0;
    } else {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = *(uint32_u *)&g_14a94b170;
        v4 = *(uint32_u *)&g_14a94ae9c - v3;
        v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        *(uint32_u *)&local_c8[64] = f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) + v3;
        *(uint32_u *)&local_c8[16] = 0x311ff97d;
        v6 = a2->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
        v1 = (uint32_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0);
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v9 = *(uint64_u *)&local_1e8[216];
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
    }
    return v1;
}

int32_t sub_142d4c490(struct s_142d4c490_0 *a1, struct s_142d4c490_1 *a2)
{
    uint32_t v1, v3, v6, v9;
    uint64_t v2, v5, v10;
    int32_t v4;
    uint8_t v7;
    struct s_142d4c490_32 *v8;
    uint8_t local_1e8[228];
    uint8_t local_c8[68];

    if (__builtin_expect(!!(sub_144dd30d0(a1->f0x9c_32) == 0), 0)) {
        v1 = 0;
    } else {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = *(uint32_u *)&g_14a94b170;
        v4 = *(uint32_u *)&g_14a94ae9c - v3;
        v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        *(uint32_u *)&local_c8[64] = f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) + v3;
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141c2c840)(a1, a2, (uint8_t)v5)   != 0) {
            v6 = 0x825a9256;
        } else {
            if ((uint8_t)sub_141c2c780(a1, a2) == 0) {
                v1 = 0;
                goto L_b6;
            }
            v6 = 0xc1b0f9e2;
        }
        *(uint32_u *)&local_c8[16] = v6;
        v7 = a2->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        v1 = (uint32_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0);
    L_b6:
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v10 = *(uint64_u *)&local_1e8[216];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
    }
    return v1;
}

int32_t sub_142d4c5e0(struct s_142d4c5e0_0 *a1, struct s_142d4c5e0_1 *a2)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v5, v9;
    int32_t v4;
    uint8_t v6;
    struct s_142d4c5e0_32 *v7;
    uint8_t local_1e8[228];
    uint8_t local_c8[68];

    if (sub_144dd30d0(a1->f0x9c_32) == 0) {
        v1 = 0;
    } else {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = *(uint32_u *)&g_14a94b170;
        v4 = *(uint32_u *)&g_14a94ae9c - v3;
        v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        *(uint32_u *)&local_c8[64] = f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff)) + v3;
        *(uint32_u *)&local_c8[16] = 0xd219b147;
        v6 = a2->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
        v1 = (uint32_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0);
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v9 = *(uint64_u *)&local_1e8[216];
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
    }
    return v1;
}

int8_t sub_142d4c700(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1452e9040(a1) != 0), 0)) {
        v1 = sub_145727900(1.0f);
        v2 = 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
    }
    return 0;
}

void sub_142d4c730(struct s_142d4c730_0 *a1, struct s_142d4c730_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142d4c730_32 *v3;
    uint64_t v5;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9060(60) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_142d4c830(a2) != 0) {
        return;
    }
    if ((uint8_t)sub_142d4c870(v1) == 0) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_c8[16] = 0x6f362690;
        sub_1459d6e40(a1, ((struct s_140060340_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v5 = *(uint64_u *)&local_1e8[216];
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
    }
    return;
}

int8_t sub_142d4c830(struct s_142d4c830_0 *a1)
{
    uint32_t v1;
    bool v2;
    uint8_t v3;
    uint32_t local_1c;

    v1 = a1->f0x9c_32;
    sub_1409cfde0(&local_1c, v1);
    v2 = local_1c == 0x6aa2f27e;
    v3 = ((*(uint8_t *)(sub_144e59150(v1) + 43) & 8) == 0) | v2;
    return v3;
}

int8_t sub_142d4c870(uint32_t a1)
{
    struct s_142d4c870_32 *v1;
    int32_t v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = (struct s_142d4c870_32 *)sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 == NULL || (int8_t)v1->f0x3c1_8 > -1), 0)) {
        return 0;
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)((void *)v1)) + (v3 << 2) + 848);
        if ((v4 & 0xffff0000) == 0xcf0000) {
            v5 = v4;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            v5 = 0xffffffff;
            break;
        }
    }
    return v5 != -1;
}

int32_t sub_142d4c8d0(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144f98300(*(uint32_u *)&g_147c31f80, *(uint32_u *)&g_14abbef40) == 0), 1)) {
        if ((uint8_t)sub_1452e9060(58) != 0) {
            if ((uint8_t)sub_1452e9060(56) != 0) {
                return sub_144da28f0(a1);
            }
        }
    }
    return 0;
}

int8_t sub_142d4c920(struct s_142d4c920_0 *a1, struct s_142d4c920_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144f98300(*(uint32_u *)&g_147c320b8, *(uint32_u *)&g_14abbef40) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_1407d1880(a2->f0x9c_32, 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140518ca0() != 0) {
        if ((uint8_t)sub_1452e9060(58) != 0) {
            if ((uint8_t)sub_141734430(a1->f0x9c_32) == 0) {
                v1 = sub_141734430(a2->f0x9c_32);
                return (uint8_t)v1 ^ 1;
            }
        }
    }
    return 0;
}

int32_t sub_142d4c990(struct s_141774370_0 *a1, struct s_141774370_1 *a2)
{
    uint64_t v1;

    v1 = sub_141774370(a1, a2, 0);
    if ((uint8_t)v1 != 0) {
        sub_141774140(&g_147c31f80, *(uint32_u *)&g_14a94b358, *(uint32_u *)&g_14a94b048);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_142d4c9d0(struct s_140fbd330_0 *a1, struct s_140fbd330_1 *a2)
{
    uint64_t v1;

    v1 = sub_140fbd330(a1, a2);
    if ((uint8_t)v1 != 0) {
        sub_141774140(&g_147c320b8, *(uint32_u *)&g_14a94b288, *(uint32_u *)&g_14a94afa8);
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_142d4ca10(struct s_145302dc0_1 *a1, struct s_14546b690_1 *a2, float a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    int32_t v2;
    struct s_145302dc0_1 *v3;
    struct s_142d4ca10_36 *v4;
    struct s_142d4ca10_33 *v5;
    uint64_t v6;
    struct s_142d4ca10_32 *v7;
    int64_t v8, v10, v14;
    struct s_142d4ca10_35 *v9, *v11;
    void *v12, *v16;
    struct s_142d4ca10_34 *v13, *v15;
    uint32_t v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint8_t local_78[22];

    if (*(uint32_u *)&g_147c31938 != 8) {
        if (*(uint64_u *)&g_147c31940 != (uint64_t)a1) {
            v1 = a5;
            *(uint128_t *)local_78 = 0;
            sub_145302dc0(local_78, a1);
            sub_14546b690(&local_78[8], a2);
            v2 = *(uint32_u *)&g_147c31938;
            *(float_u *)&local_78[16] = a3;
            *(uint8_t *)&local_78[20] = a4;
            *(uint8_t *)&local_78[21] = v1;
            if (v2 == 0) {
                v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
                *(uint32_u *)&g_147c31938 = 1;
                sub_145302dc0(g_147c31878, v3);
                sub_14546b690(&g_147c31880, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_78[8])));
                v4 = (struct s_142d4ca10_36 *)&g_147c31888;
            } else {
                if (v2 < 1) goto L_b23;
                if (v1 == 0) {
                    v5 = (struct s_142d4ca10_33 *)&g_147c31888;
                    v6 = 0;
                    for (;;) {
                        if (v5->f0x5_8 == 0) {
                            if (v5->f0x0_f32 > a3) break;
                        }
                        v6 = v6 + 1;
                        if ((uint32_t)v2 == v6) goto L_b23;
                        v5 = ((struct s_142d4ca10_32 *)(((char *)((void *)v5)) + 24));
                    }
                } else {
                    v7 = (struct s_142d4ca10_32 *)&g_147c31888;
                    v6 = 0;
                    for (;;) {
                        if (v7->f0x5_8 != 1) {
                            v8 = (uint32_t)v6;
                            v9 = ((struct s_140958260_33 *)(((char *)((void *)g_147c31878)) + (uint64_t)(uint32_t)v2 * 24));
                            v10 = (uint32_t)v2;
                            for (;;) {
                                v11 = ((struct s_140958260_33 *)(((char *)((void *)v9)) - 24));
                                v10 = v10 - 1;
                                sub_145302dc0(v9, ((struct s_1400016d0_33 *)(*(uint64_u *)v11)));
                                sub_14546b690(((char *)((void *)v9)) + 8, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v9)) - 16))));
                                v9->f0x14_16 = *(uint16_u *)(((char *)((void *)v9)) - 4);
                                v9->f0x10_32 = *(uint32_u *)(((char *)((void *)v9)) - 8);
                                if (v10 <= v8) {
                                    v12 = (void *)g_147c31878;
                                    goto L_b19;
                                }
                                v9 = v11;
                            }
                        }
                        if (v7->f0x0_f32 > a3) break;
                        v6 = v6 + 1;
                        if ((uint32_t)v2 == v6) goto L_b23;
                        v7 = ((struct s_142d4ca10_32 *)(((char *)((void *)v7)) + 24));
                    }
                }
                v8 = (uint32_t)v6;
                v13 = ((struct s_140958260_33 *)(((char *)((void *)g_147c31878)) + (uint64_t)(uint32_t)v2 * 24));
                v14 = (uint32_t)v2;
                do {
                    v15 = ((struct s_140958260_33 *)(((char *)((void *)v13)) - 24));
                    v14 = v14 - 1;
                    sub_145302dc0(v13, ((struct s_1400016d0_33 *)(*(uint64_u *)v15)));
                    sub_14546b690(((char *)((void *)v13)) + 8, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)v13)) - 16))));
                    v13->f0x14_16 = *(uint16_u *)(((char *)((void *)v13)) - 4);
                    v13->f0x10_32 = *(uint32_u *)(((char *)((void *)v13)) - 8);
                    v13 = v15;
                } while (v14 > v8);
                v12 = (void *)g_147c31878;
            L_b19:
                *(uint32_u *)&g_147c31938 = *(uint32_u *)&g_147c31938 + 1;
                v16 = ((char *)(v12)) + v8 * 24;
                if ((void *)v16 != local_78) {
                    sub_145302dc0(v16, ((struct s_1400016d0_33 *)(*(uint64_u *)local_78)));
                    sub_14546b690(((char *)(v16)) + 8, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_78[8])));
                }
                v4 = ((struct s_140037f30_1 *)(((char *)(v16)) + 16));
            }
            v17 = *(uint32_u *)&local_78[16];
            v4->f0x4_16 = *(uint16_u *)&local_78[20];
            v4->f0x0_32 = v17;
        L_b23:
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_78[8]));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, &local_78[8]);
            }
            *(uint64_u *)&local_78[8] = 0;
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
            if (v19 != NULL) {
                sub_1450cb0e0(v19, local_78);
            }
        }
    }
    if (*(uint32_u *)&g_147c3195c == 0) {
        *(uint32_u *)&g_147c3195c = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_142d4cc60(uint32_t a1, struct s_142d4cc60_1 *a2)
{
    uint32_t v1, v4, v7, v8, v11, v12, v13, v14, v19, v20, v21, v22, v23;
    struct s_142d4cc60_32 *v2;
    struct s_140fbd490_0 *v3;
    uint8_t v5;
    struct s_142d4cc60_33 *v6;
    uint64_t v9, v10, v15, v16, v17, v24;
    float v18;
    uint8_t local_1e8[16];
    uint8_t local_1d8[212];
    uint8_t local_c8[68];

    v1 = *(uint32_u *)&g_147c31f90;
    if (v1 != 0) {
        if ((uint8_t)sub_144db7770(v1) == 0) {
            return;
        }
    }
    v2 = (struct s_142d4cc60_32 *)sub_144f013e0(a1);
    if (v2 != NULL && (v2->f0x5a1_8 & 1) != 0) {
        return;
    }
    v3 = (struct s_140fbd490_0 *)sub_144dd30d0(a1);
    if (v3 == NULL) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    if (a2 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = a2->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1d8[40] = v4;
    v8 = *(uint32_u *)&g_147c31f90;
    if (v8 != 0) {
        v9 = sub_144dc06c0(v8);
        if ((uint32_t)v9 > *(uint32_u *)&g_14a94b46c) {
            *(uint32_u *)&g_147c31960 = 0;
        }
    }
    v10 = *(uint64_u *)&g_146df5b88;
    v11 = *(uint32_u *)&g_147c31960;
    v12 = *(uint32_u *)&g_14a94b474;
    *(uint32_u *)&local_c8[16] = v11 < v12 ? (uint32_t)0x11a91337 : 0xa538d240;
    v13 = *(uint32_u *)&g_14a94ae98;
    v14 = *(uint32_u *)&g_14a94b168;
    v15 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    *(uint64_u *)&g_146df5b88 = v15;
    *(uint32_u *)&local_c8[64] = f32_to_i32_trunc((float)(int32_t)(v13 - v14) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v15 & 0x7fff)) + v14;
    ((void (*)(FD_ANYARGS))sub_1415b4390)(local_1d8, (uint8_t)v14);
    if ((uint32_t)sub_140fbd490(v3, ((struct s_1400010f0_32 *)(local_1e8))) - 75 <= 4) {
        v16 = *(uint64_u *)&g_146df5b88;
        v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        v18 = (float)(int32_t)((uint32_t)v17 & 0x7fff);
        v19 = *(uint32_u *)&g_14abbef40;
        if (v11 >= v12) {
            v20 = *(uint32_u *)&g_14a94b304;
            v21 = v19 + v20 + f32_to_i32_trunc((float)(int32_t)(*(uint32_u *)&g_14a94b004 - v20) * 3.0517578e-5f * v18);
            v22 = 0;
        } else {
            v23 = *(uint32_u *)&g_14a94b308;
            v21 = v19 + v23 + f32_to_i32_trunc((float)(int32_t)(*(uint32_u *)&g_14a94b008 - v23) * 3.0517578e-5f * v18);
            v22 = *(uint32_u *)&g_147c31960 + 1;
        }
        *(uint64_u *)&g_146df5b88 = v17;
        *(uint32_u *)&g_147c31f90 = v21;
        *(uint32_u *)&g_147c31960 = v22;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1d8[210] == 0) {
        return;
    }
    v24 = *(uint64_u *)&local_1d8[200];
    if (v24 == 0) {
        return;
    }
    sub_144d9c130(v24);
    return;
}

void sub_142d4cea0(struct s_142d4cea0_0 *a1, struct s_142d4cea0_1 *a2, struct s_142d4cea0_2 *a3)
{
    void *v1;
    struct s_142d4cea0_33 *v2;
    uint8_t v3, v8, v10, v15;
    struct s_142d4cea0_32 *v4;
    uint32_t v5, v7, v9, v12, v13, v16;
    bool v6;
    struct s_142d4cea0_34 *v11;
    struct s_142d4cea0_35 *v14;
    uint64_t v17, v18;
    uint8_t local_408[228];
    uint8_t local_2e8[193];
    uint8_t local_218[228];
    uint8_t local_f8[184];

    if (__builtin_expect(!!((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320b4) == 0), 1)) {
        return;
    }
    v1 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (v1 == NULL) {
        return;
    }
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_408)));
    *(ptr_u *)&local_2e8[176] = a1;
    if (a2 == NULL) {
        v2 = (struct s_142d4cea0_33 *)0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (struct s_142d4cea0_33 *)(uint64_t)((((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000));
    }
    *(uint32_u *)&local_408[56] = (uint32_t)(uint64_t)v2;
    v6 = a3 == NULL;
    if (v6) {
        v7 = 0x1ffff;
    } else {
        v8 = a3->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v9 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_408[60] = v7;
    *(uint32_u *)&local_2e8[16] = 0xa8a0e935;
    *(uint8_t *)&local_2e8[192] = 1;
    VCALL(v1, 2)(v1, local_408, v2);
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_218)));
        *(ptr_u *)&local_f8[176] = a2;
        v10 = a1->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_218[56] = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        if (v6) {
            v13 = 0x1ffff;
            v14 = (struct s_142d4cea0_35 *)g_14abbe7c0;
        } else {
            v15 = a3->f0x30_8;
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
            v11 = (struct s_142d4cea0_34 *)(uint64_t)v14->f0x8_32;
            v16 = (uint32_t)(((uint64_t)a3 - v14->f0x0_64) / (uint64_t)v11) & 0x1ffff;
            v13 = (((uint32_t)v15 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_218[60] = v13;
        *(uint32_u *)&local_f8[16] = 0xbadad499;
        VCALL(v1, 2)(v1, local_218, v14, v11);
        sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
        if (*(uint16_u *)&local_218[226] != 0) {
            v17 = *(uint64_u *)&local_218[216];
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        }
    }
    if ((uint32_t)sub_140364880(((struct class_146627d10 *)(((char *)(v1)) + 16))) != 0) {
        sub_141774140(&g_147c320b4, *(uint32_u *)&g_14a94b30c, *(uint32_u *)&g_14a94b00c);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_2e8)));
    if (*(uint16_u *)&local_408[226] != 0) {
        v18 = *(uint64_u *)&local_408[216];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return;
}

void sub_142d4d110(struct s_142d4d110_0 *a1)
{
    uint128_t v1, v2, v4, v5;
    float v3;
    void *v6;
    struct s_142d4d110_32 *v7;
    uint32_t v8, v11, v15, v17, v19;
    uint8_t v9, v12;
    struct s_142d4d110_33 *v10;
    struct s_142d4d110_34 *v13;
    uint64_t v14, v16, v20, v21, v22;
    int32_t v18;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[228];
    uint8_t local_2e8[184];
    uint8_t local_218[228];
    uint8_t local_f8[193];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    if (__builtin_expect(!!((uint8_t)sub_142d4d3c0() == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
        return;
    }
    local_438 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
    sub_144dc3790(&local_438, &local_418);
    local_448 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_448, &local_428);
    v1 = v_fsub32x4(local_428, local_418);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = *(float_u *)&g_14a94b570;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = (uint128_t)as_u32(v3 * v3);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
        return;
    }
    v6 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
        return;
    }
    v7 = (struct s_142d4d110_32 *)sub_140ef4af0(a1, -1.0f, 0);
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_408)));
    *(ptr_u *)&local_2e8[176] = a1;
    if (v7 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = v7->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_408[56] = v8;
    *(uint32_u *)&local_2e8[16] = 0xe78a5a43;
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_218)));
    *(ptr_u *)&local_f8[176] = v7;
    *(uint8_t *)&local_f8[192] = 0;
    v12 = a1->f0x30_8;
    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
    v14 = v13->f0x8_32;
    v15 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v14) & 0x1ffff;
    *(uint32_u *)&local_218[56] = (((uint32_t)v12 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_f8[16] = 0x4400a909;
    VCALL(v6, 2)(v6, local_408, v13, v14);
    VCALL(v6, 2)(v6, local_218);
    if ((uint32_t)sub_140364880(((struct class_146627d10 *)(((char *)(v6)) + 16))) != 0) {
        v16 = *(uint64_u *)&g_146df5b88;
        v17 = *(uint32_u *)&g_14a94b344;
        v18 = *(uint32_u *)&g_14a94b038 - v17;
        v19 = v17 + *(uint32_u *)&g_14abbef40;
        v20 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        *(uint64_u *)&g_146df5b88 = v20;
        *(uint32_u *)&g_147c31f7c = v19 + f32_to_i32_trunc((float)v18 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v20 & 0x7fff));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
    if (*(uint16_u *)&local_218[226] != 0) {
        v21 = *(uint64_u *)&local_218[216];
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_2e8)));
    if (*(uint16_u *)&local_408[226] != 0) {
        v22 = *(uint64_u *)&local_408[216];
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
    return;
}

int8_t sub_142d4d3c0(void)
{
    uint64_t rax;
    uint32_t v1;

    v1 = *(uint32_u *)&g_147c31f7c;
    if (v1 != 0) {
        rax = sub_144f982f0(v1);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return *(uint64_u *)&g_149e25f50 == 0;
}

void sub_142d4d3f0(struct s_1459d6e40_0 *a1, struct s_142d4d3f0_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142d4d3f0_32 *v3;
    uint64_t v5;
    uint8_t local_1e8[228];
    uint8_t local_c8[173];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = 0x4a40c1d9;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[56] = v1;
    *(uint8_t *)&local_c8[172] = 1;
    sub_1459d6e40(a1, ((struct s_140060340_1 *)(local_1e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v5 = *(uint64_u *)&local_1e8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}

void sub_142d4d4b0(struct s_142d4d4b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v8, v9, v13, v15, v17;
    struct s_142d4d4b0_32 *v3;
    uint64_t v4, v14, v18, v19;
    struct s_142d4d4b0_33 *v6;
    struct s_141774370_0 *v10;
    uint8_t v11;
    struct s_142d4d4b0_34 *v12;
    int32_t v16;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147c31f74;
    if (v2 != 0) {
        if ((uint8_t)sub_144db7770(v2) == 0) {
            return;
        }
    }
    v3 = (struct s_142d4d4b0_32 *)sub_144fa4e80(a2);
    if (v3 == NULL) {
        v4 = __clobbered_r9;
    } else {
        v5 = v3->f0x2e8_32;
        if (v5 == 0x1ffff) {
            v4 = __clobbered_r9;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            v9 = ~v8 & v6->f0x30_32;
            if (v9 != 0) {
                v4 = v9;
            } else {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000) && v7 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a1) {
                    return;
                }
                v4 = v9;
            }
        }
    }
    sub_140dd3000(v1, 14);
    v10 = (struct s_141774370_0 *)sub_140a60b10(a1, 0, ((void *)(__noarg)), v4);
    if (v10 == NULL) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v11 = a1->f0x30_8;
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
    v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_c8[16] = 0xcc677ce9;
    if ((uint8_t)sub_141774370(v10, ((struct s_140fbd330_1 *)(local_1e8)), 0) != 0) {
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = *(uint32_u *)&g_14a94b2f8;
        v16 = *(uint32_u *)&g_14a94aff8 - v15;
        v17 = v15 + *(uint32_u *)&g_14abbef40;
        v18 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v18;
        *(uint32_u *)&g_147c31f74 = v17 + f32_to_i32_trunc((float)v16 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v18 & 0x7fff));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v19 = *(uint64_u *)&local_1e8[216];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    return;
}

void sub_142d4d670(struct s_142d4d670_0 *a1, struct s_142d4d670_1 *a2)
{
    uint8_t v1, v4;
    struct s_142d4d670_32 *v2;
    uint32_t v3, v6, v8;
    struct s_142d4d670_33 *v5;
    struct s_142d4d670_34 *v7;
    uint64_t v9;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_144e52860(a1->f0x9c_32) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452e9060(57) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_1452e9060(56) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = 0xc7596ebd;
    v1 = a2->f0x30_8;
    v2 = (struct s_142d4d670_32 *)sub_144fc0fb0(v1, a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = v2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[56] = v3;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[60] = (((uint32_t)v1 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    sub_1459d6e40(a1, ((struct s_140060340_1 *)(local_1e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v9 = *(uint64_u *)&local_1e8[216];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    return;
}

int32_t sub_142d4d7b0(struct s_142d4d7b0_0 *a1)
{
    uint32_t v1, v3;
    struct s_142d4d7b0_32 *v2;
    struct s_142d4d7b0_33 *v4;

    if ((uint8_t)sub_1452e9060(51) == 0) {
        return 0;
    }
    if ((uint8_t)sub_142d4c700(*(uint32_u *)&g_147c31f94) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e23920(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ed25e0(v1) != 0) {
        v2 = (struct s_142d4d7b0_32 *)sub_144fc0920(v1);
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return v3;
        }
        v4 = (struct s_142d4d7b0_33 *)sub_140113b30(v2->f0x14_32, ((void *)(v2->f0x18_64)));
        if (v4 == NULL) {
            return v3;
        }
        if ((uint8_t)sub_142d4d830(v4->f0x9c_32) == 0) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_142d4d830(uint32_t a1)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_144e52860(a1) != 0) {
        v1 = sub_1404c2d80(a1, 26);
        if ((uint32_t)v1 != 0) {
            v2 = sub_144dc06c0((uint32_t)v1);
            if ((uint32_t)v2 < *(uint32_u *)&g_14a94b448) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_142d4d870(void *a1, struct s_14399a740_2 *a2, struct s_14109e1d0_1 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    bool v2;
    uint64_t v3, v5, v6, v7;
    int32_t v4;
    struct s_142d4d870_32 *v8;
    struct s_140fbd490_0 *v9;
    uint32_t v10, v11, v12;
    uint8_t local_2068[40];
    uint8_t local_2040[8196];

    __chkstk();
    v1 = (void *)a5;
    v2 = v1 == NULL;
    if (!v2) {
        *(uint64_u *)v1 = 0;
    }
    *(uint32_u *)&local_2040[8192] = 0;
    sub_14109e1d0(((struct s_140f9a040_0 *)(local_2040)), a3, a4);
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = *(uint32_u *)&local_2040[8192];
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    if (v4 < 1) {
        return 0;
    }
    v6 = f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff));
    v7 = 0;
    do {
        v8 = ((struct s_140001440_32 *)(*(ptr_u *)(local_2068 + ((uint64_t)(uint32_t)((int32_t)(v6 + v7) % v4) << 3) + 40)));
        if (v8 == NULL) goto continue_b7;
        v9 = (struct s_140fbd490_0 *)sub_144dd30d0(v8->f0x9c_32);
        if (v9 == NULL) goto continue_b7;
        v10 = (uint32_t)sub_14399a740(v9, a1, a2) - 75;
        if (v10 >= 5) goto continue_b7;
        v11 = *(uint32_u *)(g_1466e58e8 + ((uint64_t)v10 << 2));
        if (v2) {
            return v11;
        }
        *(ptr_u *)v1 = v8;
        return v11;
    continue_b7:
        v12 = (uint32_t)v7 + 1;
        v7 = v12;
    } while ((uint32_t)v4 != v12);
    return 0;
}

void sub_142d4d980(struct s_1459d6e40_0 *a1, struct s_142d4d980_1 *a2)
{
    uint8_t v1;
    struct s_142d4d980_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_c8[16] = 0x738d2aed;
    sub_1459d6e40(a1, ((struct s_140060340_1 *)(local_1e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v4 = *(uint64_u *)&local_1e8[216];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

void sub_142d4da30(struct s_1459d6e40_0 *a1, struct s_142d4da30_1 *a2, struct s_142d4da30_2 *a3)
{
    uint8_t v1, v4;
    struct s_142d4da30_32 *v2;
    uint32_t v3, v6;
    struct s_142d4da30_33 *v5;
    uint64_t v7;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v4 = a3->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[60] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d8[16] = 0xfa6a5035;
    ((void (*)(FD_ANYARGS))sub_1459d6e40)(a1, local_1f8, __noarg);
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v7 = *(uint64_u *)&local_1f8[216];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return;
}

void sub_142d4db30(struct s_142d4db30_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v10, v13, v14, v15, v25, v28, v32, v36;
    struct s_142d4db30_32 *v2;
    struct s_142d4db30_33 *v4;
    void *v6, *v9, *v16, *v21, *v22;
    uint64_t v11, v31, v33, v37;
    struct s_142d4db30_34 *v12;
    uint128_t v17, v18, v19;
    float v20;
    uint8_t v23, v26, v29, v34;
    struct s_142d4db30_36 *v24;
    struct s_142d4db30_37 *v27;
    struct s_142d4db30_38 *v30;
    struct s_142d4db30_35 *v35;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[228];
    uint8_t local_318[184];
    uint8_t local_248[228];
    uint8_t local_128[193];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fb0) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142d4db30_32 *)sub_144f68b80(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x5d50_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = (void *)v4->f0x28_64;
    v7 = v4->f0x30_32;
    v8 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v5 << 2));
    if ((~v8 & v7) != 0) {
        return;
    }
    if ((v8 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v4->f0x8_32;
    v11 = v5 * v10 + (uint64_t)v9;
    if (__builtin_expect(!!((uint8_t)sub_140518ca0() != 0), 0)) {
        v12 = (struct s_142d4db30_34 *)sub_145226dc0(v1);
        if (v12 != NULL) {
            v13 = v12->f0x660_32;
            if (v13 != 0x1ffff) {
                v14 = v13 & 0x1ffff;
                v15 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v14 << 2));
                if ((~v15 & v7) == 0) {
                    if ((v15 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                        v16 = ((char *)(v9)) + v10 * v14;
                        local_448 = *(uint128_t *)(((char *)(v16)) + 112);
                        sub_144dc3790(&local_448, local_438);
                        local_458 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                        sub_144dc3790(&local_458, local_248);
                        v17 = v_fsub32x4(*(uint128_t *)local_438, *(uint128_u *)local_248);
                        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        if ((uint8_t)sub_1408087c0(a1->f0xa0_32, a1->f0xa4_32, *(uint32_u *)(((char *)(v16)) + 160), *(uint32_u *)(((char *)(v16)) + 164), 0) != 0) {
                            v20 = 900.0f;
                        } else {
                            v20 = 225.0f;
                        }
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v20)) {
                            v21 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
                            if (v21 == NULL) {
                                return;
                            }
                            sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_438)));
                            *(ptr_u *)&local_318[176] = a1;
                            v22 = (void *)(v11 + 48);
                            v23 = *(uint8_t *)v22;
                            v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
                            v25 = (uint32_t)((v11 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                            *(uint32_u *)&local_438[56] = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
                            *(uint32_u *)&local_318[16] = 0xf1a2f0cb;
                            ((struct s_1459d6cd0_0 * (*)(FD_ANYARGS))sub_1459d6cd0)(local_248, 0);
                            *(ptr_u *)&local_128[176] = v16;
                            *(uint8_t *)&local_128[192] = 0;
                            v26 = a1->f0x30_8;
                            v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
                            v28 = (uint32_t)(((uint64_t)a1 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                            *(uint32_u *)&local_248[56] = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
                            v29 = *(uint8_t *)v22;
                            v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
                            v31 = v30->f0x8_32;
                            v32 = (uint32_t)((v11 - v30->f0x0_64) / v31) & 0x1ffff;
                            *(uint32_u *)&local_248[60] = (((uint32_t)v29 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
                            *(uint32_u *)&local_128[16] = 0xae976451;
                            VCALL(v21, 2)(v21, local_438, v30, v31);
                            VCALL(v21, 2)(v21, local_248);
                            if ((uint32_t)sub_140364880(((struct class_146627d10 *)(((char *)(v21)) + 16))) != 0) {
                                sub_141774140(&g_147c31fb0, *(uint32_u *)&g_14a94b3b4, *(uint32_u *)&g_14a94b094);
                            }
                            sub_1403c9020(((struct s_140008d40_0 *)(local_128)));
                            if (*(uint16_u *)&local_248[226] == 0) goto L_b17;
                            v33 = *(uint64_u *)&local_248[216];
                            if (v33 == 0) goto L_b17;
                            sub_144d9c130(v33);
                            goto L_b17;
                        }
                    }
                }
            }
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_438)));
    v34 = *(uint8_t *)(v11 + 48);
    v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3))));
    v36 = (uint32_t)((v11 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_438[56] = (((uint32_t)v34 & 0x1f) << 17) | v36 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_318[16] = 0xf1a2f0cb;
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_438)), 0) != 0) {
        sub_141774140(&g_147c31fb0, *(uint32_u *)&g_14a94b3b4, *(uint32_u *)&g_14a94b094);
    }
L_b17:
    sub_1403c9020(((struct s_140008d40_0 *)(local_318)));
    if (*(uint16_u *)&local_438[226] != 0) {
        v37 = *(uint64_u *)&local_438[216];
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    return;
}

void sub_142d4df30(struct s_142d4df30_0 *a1, struct s_142d4df30_1 *a2)
{
    void *v1;
    uint32_t v2, v5, v7, v9, v10, v14;
    uint8_t v3, v12;
    struct s_142d4df30_32 *v4;
    struct s_142d4df30_33 *v6;
    struct s_142d4df30_34 *v8;
    uint64_t v11, v15;
    struct s_142d4df30_35 *v13;
    uint8_t local_218[228];
    uint8_t local_f8[193];

    v1 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_218)));
    *(uint8_t *)&local_f8[192] = 0;
    *(ptr_u *)&local_f8[176] = a1;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_218[56] = v2;
    *(uint32_u *)&local_f8[16] = 0x23803b5f;
    VCALL(v1, 2)(v1, local_218);
    if ((uint8_t)sub_140518c70() != 0) {
        v6 = (struct s_142d4df30_33 *)sub_145226dc0(a1->f0x9c_32);
        if (v6 != NULL) {
            v7 = v6->f0x660_32;
            if (v7 != 0x1ffff) {
                v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) == 0) {
                    if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                        v11 = v8->f0x0_64;
                        if (v11 != 0) {
                            *(uint64_u *)&local_f8[176] = v11 + v9 * v8->f0x8_32;
                            v12 = a1->f0x30_8;
                            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
                            v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                            *(uint32_u *)&local_218[56] = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
                            *(uint32_u *)&local_f8[16] = 0x31fc1789;
                            VCALL(v1, 2)(v1, local_218, local_218, v13);
                        }
                    }
                }
            }
        }
    }
    sub_140364880(((struct class_146627d10 *)(((char *)(v1)) + 16)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
    if (*(uint16_u *)&local_218[226] != 0) {
        v15 = *(uint64_u *)&local_218[216];
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    return;
}

int32_t sub_142d4e100(struct s_142d4e100_0 *a1, struct s_142d4e100_1 *a2)
{
    uint32_t v1, v2, v4, v9, v18;
    struct s_142d4e100_33 *v3;
    struct s_142d4e100_34 *v5;
    struct s_142d4e100_35 *v6;
    struct s_142d4e100_36 *v7;
    struct s_142d4e100_37 *v8;
    struct s_142d4e100_38 *v10;
    bool v11;
    uint16_t v12;
    uint64_t v13, v17, v19, v22, v23;
    struct s_142d4e100_39 *v14;
    struct s_144e2d5a0_0 *v15;
    struct s_142d4e100_40 *v16;
    struct s_142d4e100_41 *v20;
    int32_t v21;
    uint8_t local_2c[4];

    v1 = *(uint32_u *)&g_147c31f88;
    if (v1 == 0) {
        if (a2 == NULL) {
            return 0;
        }
    } else if (((a2 == NULL) | (uint8_t)sub_144f982f0(v1)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_142d4e100_33 *)sub_144da6540(v2);
    if (v3 == NULL || v3->f0x1048_64 == (uint64_t)a2) {
        return 0;
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_142d4e100_34 *)sub_144ef6380(v4);
    if (v5 != NULL && (v5->f0x18_8 & 0x20) != 0) {
        return 0;
    }
    v6 = (struct s_142d4e100_35 *)sub_144da6540(v2);
    if (v6 != NULL) {
        v7 = (struct s_142d4e100_36 *)v6->f0x1068_64;
        if (v7 != NULL && (v7->f0x10_8 & 1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144db7b20(v4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140686420(v4) != 0) {
        v8 = (struct s_142d4e100_37 *)sub_144e23bb0(a2->f0x9c_32);
        if (v8 != NULL && (v8->f0x10_8 & 1) != 0) {
            return 0;
        }
    }
    v9 = a1->f0x9c_32;
    v10 = (struct s_142d4e100_38 *)sub_144dd7540(v9);
    v11 = v10 == NULL;
    if (!v11) {
        v12 = v10->f0x10_32;
        if ((((uint8_t)v12 & 0x20) != 0 && v10->f0x898_64 != 0) || ((v12 >> 11) & 1 && v10->f0x8e8_64 != 0)) {
            v13 = v9;
            goto L_b24;
        }
    }
    v14 = (struct s_142d4e100_39 *)sub_144d9f7c0(v9);
    if (v14 == NULL) {
        v13 = v9;
    } else {
        v15 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v14);
        if (1.501f > as_f32((uint32_t)sub_144e2d5a0(v15, ((struct s_1400016d0_33 *)(v14->f0x8_64 & 0xfffffffffffffff0)), local_2c, 0, 0))) {
            return 0;
        }
        v13 = a1->f0x9c_32;
    }
L_b24:
    v16 = (struct s_142d4e100_40 *)sub_144d9f7c0((uint32_t)v13);
    if (v16 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f14c70(v16->f0x14_32, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fe0120(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0 || (!v11 && (v10->f0x12_8 & 0x10) != 0)) {
        return 0;
    }
    v17 = sub_144ef6280(a1->f0x9c_32);
    if ((*(uint8_t *)(v17 + 103) & 1) != 0 || (*(uint8_t *)(v17 + 243) & 1) != 0) {
        return 0;
    }
    if (sub_145324240(a2) != 0) {
        return 0;
    }
    v18 = a2->f0x9c_32;
    v19 = sub_144ef6280(v18);
    if (v19 != 0) {
        if ((*(uint8_t *)(v19 + 62) & 8) != 0 || (*(uint8_t *)(v19 + 202) & 8) != 0) {
            return 0;
        }
    }
    v20 = (struct s_142d4e100_41 *)sub_144da10f0(v18);
    if ((v20->f0x3c1_8 & 0x40) != 0) {
        v21 = v20->f0x3b8_32;
        if (v21 >= 1) {
            v22 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v20)) + (v22 << 2) + 850) << 16 == 0x18e0000) {
                    return 0;
                }
                v22 = v22 + 1;
            } while ((uint64_t)v21 != v22);
        }
    }
    v23 = sub_144fa1860(v18);
    if ((*(uint8_t *)(v23 + 3673) & 0x40) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(v23 + 3657) & 1) != 0) {
        if ((uint8_t)sub_140ba7ac0(a1, a2) != 0) {
            return 0;
        }
    }
    return (v13 & 0xffffffffffffff00) | 1;
}

void sub_142d4e380(struct s_142d4e380_0 *a1, struct s_141774370_0 *a2)
{
    uint8_t v1;
    struct s_142d4e380_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_144e52860(a1->f0x9c_32) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_c8[16] = 0x7fb15d6a;
    *(uint8_t *)&local_1e8[25] = 1;
    if ((uint8_t)sub_141774370(a2, ((struct s_140fbd330_1 *)(local_1e8)), 0) != 0) {
        sub_140dd3000(a1->f0x9c_32, 7);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v4 = *(uint64_u *)&local_1e8[216];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

int32_t sub_142d4e460(struct s_140082c90_2 *a1, struct s_142d4e460_1 *a2)
{
    uint32_t v1, v9, v11;
    struct s_142d4e460_32 *v2;
    struct s_142d4e460_33 *v3;
    struct s_142d4e460_34 *v4;
    struct s_144f3add0_0 *v5;
    uint8_t v6;
    uint64_t v7, v8, v10;
    uint8_t local_2a[2];

    v1 = a2->f0x9c_32;
    v2 = (struct s_142d4e460_32 *)sub_144fa1860(v1);
    v3 = (struct s_142d4e460_33 *)sub_144da10f0(v1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0xe59_8 & 0x10) != 0), 1)) {
        if (sub_14061ae20(((struct class_146628a10 *)(v3->f0x650_64))) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_141c2c7e0(v1) != 0) {
        if ((uint8_t)sub_145727900(*(uint32_u *)&g_14a94b4e0) != 0) {
            return sub_142d4c5e0(a1, a2);
        }
    }
    if ((uint8_t)sub_141c2c780(a1, a2) == 0) {
        if ((uint8_t)sub_141c2c840(a1, a2) == 0) goto L_b6;
    }
    if (__builtin_expect(!!((uint8_t)sub_145727900(*(uint32_u *)&g_14a94b4e0) != 0), 0)) {
        return sub_142d4c490(a1, a2);
    }
L_b6:
    v4 = (struct s_142d4e460_34 *)sub_144f013e0(a2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if ((v4->f0x5a1_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_142d4c830(a2) != 0) {
        return 0;
    }
    sub_140133280(local_2a, 1, 1);
    v5 = (struct s_144f3add0_0 *)sub_144f01450(v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_144f3ad40(v5);
    }
    v7 = sub_145456240(v4);
    sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
    if (v6 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144efb010(a2->f0x9c_32) == 0) {
        return 0;
    }
    v8 = sub_140082c90(a2, 35, a1);
    if ((uint32_t)v8 == 0) {
        v9 = 0;
    } else {
        v9 = (uint32_t)sub_144dc06c0((uint32_t)v8);
    }
    if (v9 < *(uint32_u *)&g_14a94b434) {
        return 0;
    }
    v10 = sub_140082c90(a2, 25, a1);
    if (v7 != (uint64_t)a1 || (uint32_t)v8 > (uint32_t)v10) {
        return 0;
    }
    v11 = (uint32_t)sub_142d4c370(a1, a2);
    return v11;
}

void sub_142d4e620(struct s_142d4e620_0 *a1, struct s_142d4e620_1 *a2)
{
    int8_t v1;
    struct s_142d4e620_32 *v2;
    uint32_t v3, v4, v6, v9, v10, v11;
    uint64_t v5, v7, v8, v12, v13;
    uint8_t local_1e8[228];
    uint8_t local_c8[68];

    if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144ed25d0(a2->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_142d4d7b0(a2) == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_147c31964 == 0), 0)) {
        if ((uint8_t)sub_145727900(*(uint32_u *)&g_14a94b50c) == 0) {
            *(uint8_t *)&g_147c31964 = 1;
            return;
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = *(uint64_u *)&g_146df5b88;
    v4 = *(uint32_u *)&g_14a94ae94;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v6 = *(uint32_u *)&g_14a94b164;
    *(uint8_t *)&local_1e8[22] = 1;
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    *(uint32_u *)&local_c8[64] = f32_to_i32_trunc((float)(int32_t)(v4 - v6) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) + v6;
    *(uint32_u *)&local_c8[16] = 0x1f58fe7e;
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0) != 0) {
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = *(uint32_u *)&g_14a94b078;
        v10 = *(uint32_u *)&g_14a94b390;
        *(uint8_t *)&g_147c31964 = 0;
        v11 = v10 + *(uint32_u *)&g_14abbef40;
        v12 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        *(uint32_u *)&g_147c31f94 = v11 + f32_to_i32_trunc((float)(int32_t)(v9 - v10) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v12 & 0x7fff));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v13 = *(uint64_u *)&local_1e8[216];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    return;
}

int8_t sub_142d4e7f0(struct s_141774370_0 *a1, struct s_142d4e7f0_1 *a2)
{
    uint8_t v1, v4;
    struct s_142d4e7f0_32 *v2;
    uint32_t v3;
    uint64_t v5;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fbc) == 0) {
        return 0;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = 0x105d9e9e;
    *(uint8_t *)&local_1e8[17] = 1;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v4 = (uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0);
    if (v4 != 0) {
        sub_141774140(&g_147c31fbc, *(uint32_u *)&g_14a94b300, *(uint32_u *)&g_14a94b000);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v5 = *(uint64_u *)&local_1e8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (v4 != 0) {
        return 1;
    }
    return 0;
}

void sub_142d4e8e0(struct s_141774370_0 *a1, struct s_142d4e8e0_1 *a2)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13;
    uint8_t v3;
    struct s_142d4e8e0_32 *v4;
    uint64_t v6, v9, v10, v14, v15;
    int32_t v12;
    uint8_t local_1e8[228];
    uint8_t local_c8[68];

    v1 = *(uint32_u *)&g_147c31fa0;
    if (v1 != 0) {
        if ((uint8_t)sub_144db7770(v1) == 0) {
            return;
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = *(uint32_u *)&g_14a94aeb0;
    *(uint32_u *)&local_1e8[56] = v2;
    v8 = *(uint32_u *)&g_14a94b184;
    *(uint32_u *)&local_c8[16] = 0xd8b4c185;
    v9 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    *(uint32_u *)&local_c8[64] = f32_to_i32_trunc((float)(int32_t)(v7 - v8) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff)) + v8;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141774370)(a1, local_1e8, 0, (uint8_t)v9)   != 0) {
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = *(uint32_u *)&g_14a94b398;
        v12 = *(uint32_u *)&g_14a94b080 - v11;
        v13 = v11 + *(uint32_u *)&g_14abbef40;
        v14 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_146df5b88 = v14;
        *(uint32_u *)&g_147c31fa0 = v13 + f32_to_i32_trunc((float)v12 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v14 & 0x7fff));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] == 0) {
        return;
    }
    v15 = *(uint64_u *)&local_1e8[216];
    if (v15 == 0) {
        return;
    }
    sub_144d9c130(v15);
    return;
}

void sub_142d4ea60(struct s_142d4ea60_0 *a1, struct s_142d4ea60_1 *a2)
{
    uint32_t v1, v3, v5, v6, v9;
    struct s_142d4ea60_32 *v2;
    struct s_142d4ea60_33 *v4;
    uint8_t v7;
    struct s_142d4ea60_34 *v8;
    uint64_t v10;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e72530(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_142d4ea60_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1630_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    if (v5 * v4->f0x8_32 + v4->f0x0_64 != (uint64_t)a1) {
        return;
    }
    if ((uint8_t)sub_145727900(*(uint32_u *)&g_14a94b4e8) != 0) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        v7 = a2->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_c8[16] = 0x325f2b2b;
        sub_1459d6e40(a1, ((struct s_140060340_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v10 = *(uint64_u *)&local_1e8[216];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
    }
    return;
}

void sub_142d4ebb0(struct s_142d4ebb0_0 *a1, struct s_142d4ebb0_1 *a2)
{
    void *v1;
    uint8_t v2, v13;
    struct s_142d4ebb0_32 *v3;
    uint64_t v4, v11, v12, v15, v17, v18;
    uint32_t v5, v7, v9, v10, v16;
    struct s_142d4ebb0_33 *v6;
    struct s_142d4ebb0_34 *v8;
    struct s_142d4ebb0_35 *v14;
    uint8_t local_418[228];
    uint8_t local_2f8[184];
    uint8_t local_228[228];
    uint8_t local_108[193];

    v1 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_228)));
    *(ptr_u *)&local_108[176] = a1;
    v2 = a2->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = v3->f0x8_32;
    v5 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v4) & 0x1ffff;
    *(uint32_u *)&local_228[56] = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_108[16] = 0xe896bc14;
    *(uint8_t *)&local_108[192] = 1;
    VCALL(v1, 2)(v1, local_228, v3, v4);
    v6 = (struct s_142d4ebb0_33 *)sub_145226dc0(a1->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0x660_32;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if (__builtin_expect(!!((~v10 & v8->f0x30_32) == 0), 0)) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = v8->f0x0_64;
                    if (v11 != 0) {
                        v12 = v11 + v9 * v8->f0x8_32;
                        sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_418)));
                        *(uint64_u *)&local_2f8[176] = v12;
                        v13 = a2->f0x30_8;
                        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
                        v15 = v14->f0x8_32;
                        v16 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v15) & 0x1ffff;
                        *(uint32_u *)&local_418[56] = (((uint32_t)v13 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
                        *(uint32_u *)&local_2f8[16] = 0x30af4d6a;
                        VCALL(v1, 2)(v1, local_418, v14, v15);
                        sub_1403c9020(((struct s_140008d40_0 *)(local_2f8)));
                        if (*(uint16_u *)&local_418[226] != 0) {
                            v17 = *(uint64_u *)&local_418[216];
                            if (v17 != 0) {
                                sub_144d9c130(v17);
                            }
                        }
                    }
                }
            }
        }
    }
    sub_140364880(((struct class_146627d10 *)(((char *)(v1)) + 16)));
    sub_141774140(&g_147c31fa4, *(uint32_u *)&g_14a94b3a8, *(uint32_u *)&g_14a94b088);
    sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
    if (*(uint16_u *)&local_228[226] != 0) {
        v18 = *(uint64_u *)&local_228[216];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return;
}

int32_t sub_142d4edc0(struct s_141774370_0 *a1, struct s_142d4edc0_1 *a2, uint8_t a3)
{
    uint64_t v1, v7;
    uint32_t v2, v6;
    struct s_14146f0e0_0 *v3;
    uint8_t v4;
    struct s_142d4edc0_32 *v5;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    v1 = sub_1452e9040(*(uint32_u *)&g_147c31fa4);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = 0xa2427e7f;
    } else {
        v3 = (struct s_14146f0e0_0 *)sub_144f3aef0(a2->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0x69adcdce;
        } else {
            if ((uint8_t)sub_14146f0e0(v3, a1, *(uint32_u *)&g_14a94b124) != 0) {
                sub_142d4ebb0(a1, a2);
                return (uint64_t)(uint32_t)v1;
            }
            v2 = 0x69adcdce;
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    *(uint32_u *)&local_d8[16] = v2;
    v4 = a2->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1f8)), 0);
    sub_141774140(&g_147c31fa4, *(uint32_u *)&g_14a94b3a8, *(uint32_u *)&g_14a94b088);
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v7 = *(uint64_u *)&local_1f8[216];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return (uint64_t)(uint32_t)v1;
}

int8_t sub_142d4eef0(struct s_141774370_0 *a1, struct s_142d4eef0_1 *a2)
{
    uint8_t v1, v4;
    struct s_142d4eef0_32 *v2;
    uint32_t v3;
    uint64_t v5;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fa8) == 0) {
        return 0;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = 0x5045e39d;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v4 = (uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0);
    if (v4 != 0) {
        sub_141774140(&g_147c31fa8, *(uint32_u *)&g_14a94b3ac, *(uint32_u *)&g_14a94b08c);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v5 = *(uint64_u *)&local_1e8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (v4 != 0) {
        return 1;
    }
    return 0;
}

void sub_142d4efe0(struct s_141774370_0 *a1, struct s_142d4efe0_1 *a2)
{
    uint8_t v1;
    struct s_142d4efe0_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fac) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = 0xd790b176;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0) != 0) {
        sub_141774140(&g_147c31fac, *(uint32_u *)&g_14a94b3b0, *(uint32_u *)&g_14a94b090);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v4 = *(uint64_u *)&local_1e8[216];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

void sub_142d4f0c0(struct s_142d4f0c0_0 *a1, struct s_142d4f0c0_1 *a2)
{
    struct s_14146f0e0_0 *v1;
    struct s_142d4f0c0_32 *v2;
    uint32_t v3, v5, v6, v11;
    struct s_142d4f0c0_33 *v4;
    void *v7, *v8;
    int8_t v9;
    struct s_142d4f0c0_34 *v10;
    uint64_t v12;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    v1 = (struct s_14146f0e0_0 *)sub_144f3aef0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14146f0e0(v1, a1, *(uint32_u *)&g_14a94b124) == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fac) == 0) {
        return;
    }
    v2 = (struct s_142d4f0c0_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x660_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = 0xd790b176;
    v9 = a2->f0x30_8;
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
    v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    if ((uint8_t)sub_140fbd330(((struct s_1400016d0_33 *)(v8)), ((struct s_140fbd330_1 *)(local_1e8))) != 0) {
        sub_141774140(&g_147c31fac, *(uint32_u *)&g_14a94b3b0, *(uint32_u *)&g_14a94b090);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v12 = *(uint64_u *)&local_1e8[216];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}

void sub_142d4f240(struct s_141774370_0 *a1, struct s_142d4f240_1 *a2)
{
    uint8_t v1;
    struct s_142d4f240_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fb4) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = 0x98067986;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0) != 0) {
        sub_141774140(&g_147c31fb4, *(uint32_u *)&g_14a94b3b8, *(uint32_u *)&g_14a94b098);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v4 = *(uint64_u *)&local_1e8[216];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

void sub_142d4f320(struct s_142d4f320_0 *a1, struct s_1459d6e40_0 *a2, struct s_142d4f320_2 *a3)
{
    uint8_t v1, v5;
    struct s_142d4f320_32 *v2;
    uint32_t v3, v4, v7;
    struct s_142d4f320_33 *v6;
    uint64_t v8;
    uint8_t local_1f8[228];
    uint8_t local_d8[121];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    if (__builtin_expect(!!((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fb8) == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    if (a3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = a3->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[60] = v4;
    *(uint8_t *)&local_1f8[23] = 1;
    *(uint8_t *)&local_1f8[25] = 1;
    *(uint32_u *)&local_d8[16] = 0x252a6a54;
    *(uint16_u *)&local_d8[118] = 0;
    *(uint8_t *)&local_d8[120] = 0;
    sub_141aa9b10(((struct s_1402246e0_0 *)(local_1f8)), 0xc56ee778);
    *(uint16_u *)&local_1f8[21] = 257;
    sub_1459d6e40(a2, ((struct s_140060340_1 *)(local_1f8)));
    sub_141774140(&g_147c31fb8, *(uint32_u *)&g_14a94b3bc, *(uint32_u *)&g_14a94b09c);
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v8 = *(uint64_u *)&local_1f8[216];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
    return;
}

void sub_142d4f490(struct s_142d4f490_0 *a1, struct s_142d4f490_1 *a2)
{
    uint8_t v1, v7;
    uint32_t v2, v4, v5, v9, v11, v12, v13, v17;
    uint64_t v3, v10, v14, v15, v18;
    struct s_142d4f490_32 *v6;
    struct s_142d4f490_33 *v8;
    float v16;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if (((a1 == NULL) | ((uint8_t)sub_1452e9060(50) ^ 1)) != 0) {
        return;
    }
    if ((uint8_t)sub_142d4d830(a1->f0x9c_32) != 0) {
        return;
    }
    v1 = (uint8_t)sub_1405e3080(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if ((uint8_t)sub_145727900(*(uint32_u *)&g_14a94b510) == 0) {
            return;
        }
    }
    v2 = *(uint32_u *)&g_147c31f94;
    if (v2 != 0) {
        v3 = sub_144dc06c0(v2);
        if ((uint32_t)v3 < *(uint32_u *)&g_14a94b354) {
            return;
        }
    }
    v4 = *(uint32_u *)&g_147c31f9c;
    if (v4 != 0) {
        if ((uint8_t)sub_144db7770(v4) == 0) {
            return;
        }
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_142d4f490_32 *)sub_144dd7540(v5);
    if (v6 != NULL && (v6->f0x54c_8 & 0x10) != 0) {
        return;
    }
    if ((uint8_t)sub_144e52850(v5) == 0) {
        return;
    }
    if ((uint8_t)sub_144ed25d0(a2->f0x9c_32) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    *(uint32_u *)&local_d8[16] = v1 != 0 ? (uint32_t)0xea780640 : 0x1cff0e32;
    v7 = a2->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1f8)), 0) != 0) {
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = *(uint32_u *)&g_14a94b3c4;
        v12 = *(uint32_u *)&g_14abbef40;
        v13 = *(uint32_u *)&g_14a94b390;
        v14 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        v16 = (float)(int32_t)(*(uint32_u *)&g_14a94b0a4 - v11);
        *(uint64_u *)&g_146df5b88 = v15;
        v17 = *(uint32_u *)&g_14a94b078;
        *(uint32_u *)&g_147c31f9c = v11 + v12 + f32_to_i32_trunc(v16 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v14 & 0x7fff));
        *(uint32_u *)&g_147c31f94 = v13 + v12 + f32_to_i32_trunc((float)(int32_t)(v17 - v13) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v15 & 0x7fff));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v18 = *(uint64_u *)&local_1f8[216];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return;
}

void sub_142d4f6e0(struct s_142d4f6e0_0 *a1, struct s_142d4f6e0_1 *a2)
{
    uint8_t v1;
    struct s_142d4f6e0_32 *v2;
    uint32_t v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    uint8_t local_1e8[228];
    uint8_t local_c8[84];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31f98) == 0) {
        return;
    }
    if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144ed25d0(a2->f0x9c_32) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = 0x60ba305e;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)&g_14a94aeb4;
    v5 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v6 = *(uint32_u *)&g_14a94b188;
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = f32_to_i32_trunc((float)(int32_t)(v4 - v6) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) + v6;
    *(uint32_u *)&local_c8[64] = v8;
    *(uint32_u *)&local_c8[80] = v8;
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0) != 0) {
        sub_141774140(&g_147c31f98, *(uint32_u *)&g_14a94b3c0, *(uint32_u *)&g_14a94b0a0);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v9 = *(uint64_u *)&local_1e8[216];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    return;
}

void sub_142d4f850(struct s_142d4f890_0 *a1, struct s_142d4fb80_1 *a2, struct s_142d4fb80_2 *a3)
{
    if ((uint8_t)sub_142d4f890(a1) == 0) {
        sub_142d4fb80(a1, a2, a3); return;
    }
    return;
}

int32_t sub_142d4f890(struct s_142d4f890_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v3, v5, v6, v15, v20;
    struct s_142d4f890_32 *v2;
    struct s_142d4f890_33 *v4;
    void *v7, *v8, *v11;
    uint64_t v9, v16, v17, v21, v22, v23, v24;
    struct s_142d4f890_34 *v10;
    uint8_t v12, v13, v18;
    struct s_142d4f890_36 *v14;
    struct s_142d4f890_35 *v19;
    uint8_t local_208[228];
    uint8_t local_e8[68];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        rbp = 0;
        return rbp;
    }
    v2 = (struct s_142d4f890_32 *)sub_145226dc0(v1);
    if (v2 == NULL) {
        rbp = 0;
        return rbp;
    }
    v3 = v2->f0x660_32;
    if (v3 == 0x1ffff) {
        rbp = 0;
        return rbp;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        rbp = 0;
        return rbp;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        rbp = 0;
        return rbp;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        rbp = 0;
        return rbp;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    if ((uint8_t)sub_142d4c920(a1, ((struct s_140001440_32 *)(v8))) == 0) {
        rbp = 0;
        return rbp;
    }
    v9 = sub_1450a0e20(a1, 0);
    v10 = (struct s_142d4f890_34 *)sub_144f68b80(a1->f0x9c_32);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        if ((uint8_t)sub_1454387e0(v10) == 0) {
            rbp = 0;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((int32_t)v10->f0x5f2c_32 > 2);
        }
        v11 = (void *)sub_145d27550(((struct s_140031a00_38 *)(sub_14550f150(v10, 0))), 1, 0);
        if ((((uint8_t)v9 ^ 1) | (v11 == NULL)) != 0) {
            if ((uint8_t)rbp == 0) goto L_b8;
        } else {
            v12 = (uint8_t)rbp | (((int32_t (*)(FD_ANYARGS))VCALL(v11, 3))(v11)   > 1);
            rbp = (rbp & 0xffffffffffffff00) | v12;
            if (v12 == 0) goto L_b8;
        }
        sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
        *(uint32_u *)&local_e8[16] = 0x5ac2f3f4;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        v13 = a1->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_208[56] = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        *(uint8_t *)&local_208[25] = 1;
        *(uint8_t *)&local_208[19] = 1;
        *(uint32_u *)&local_208[140] = 1;
        v16 = sub_142d4c9d0(((struct s_1400016d0_33 *)(v8)), ((struct s_140fbd330_1 *)(local_208)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        if (*(uint16_u *)&local_208[226] != 0) {
            v17 = *(uint64_u *)&local_208[216];
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        }
        if ((uint8_t)v16 != 0) {
            return rbp;
        }
    }
L_b8:
    if ((uint8_t)v9 != 0) {
        rbp = 0;
        return rbp;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    *(uint32_u *)&local_e8[16] = 0xd9911d71;
    v18 = a1->f0x30_8;
    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
    v20 = (uint32_t)(((uint64_t)a1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    v21 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)&local_208[56] = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    *(uint64_u *)&g_146df5b88 = v22;
    *(uint32_u *)&local_e8[64] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v22 & 0x7fff) * 0.0076293945f) + 250;
    *(uint8_t *)&local_208[25] = 0;
    *(uint8_t *)&local_208[19] = 0;
    v23 = ((int32_t (*)(FD_ANYARGS))sub_142d4c9d0)(v8, local_208, __noarg);
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_208[226] != 0) {
        v24 = *(uint64_u *)&local_208[216];
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if ((uint8_t)v23 != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    rbp = 0;
    return rbp;
}

void sub_142d4fb80(struct s_142d4fb80_0 *a1, struct s_142d4fb80_1 *a2, struct s_142d4fb80_2 *a3)
{
    uint8_t v1, v6;
    struct s_142d4fb80_32 *v2;
    uint32_t v3, v8;
    uint64_t v4, v5, v9, v10;
    struct s_142d4fb80_33 *v7;
    uint8_t local_1f8[228];
    uint8_t local_d8[68];

    if ((uint8_t)sub_142d4c8d0(a1->f0x9c_32) == 0) {
        return;
    }
    if (a3 == NULL) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    *(uint32_u *)&local_d8[64] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.0076293945f) + 250;
    v6 = a3->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[60] = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d8[16] = 0xc7596ebd;
    v9 = ((int32_t (*)(FD_ANYARGS))sub_142d4c990)(a1, local_1f8, __noarg);
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v10 = *(uint64_u *)&local_1f8[216];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if ((uint8_t)v9 != 0) {
        return;
    }
    return;
}

int32_t sub_142d4fce0(struct s_140fbd330_0 *a1, struct s_142d4fce0_1 *a2)
{
    uint8_t v1;
    struct s_142d4fce0_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_c8[16] = 0x1dd1fd4c;
    *(uint8_t *)&local_1e8[16] = 1;
    *(uint8_t *)&local_1e8[18] = 1;
    v4 = sub_140fbd330(a1, ((struct s_140fbd330_1 *)(local_1e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v5 = *(uint64_u *)&local_1e8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return v4;
}

void sub_142d4fda0(struct s_142d4fda0_0 *a1, struct s_142d4fda0_1 *a2)
{
    uint32_t v1, v2, v4, v7, v9, v10, v12, v13;
    uint64_t v3, v5;
    struct s_142d4fda0_33 *v6;
    struct s_142d4fda0_34 *v8;
    void *v11;
    uint32_t local_64;
    uint8_t local_60[32];
    uint8_t local_40[32];

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e725b0(v1) != 0) {
        return;
    }
    sub_1401331f0(&local_64, a1);
    v2 = local_64;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_140c5f790(v2);
    }
    v4 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v4) == 0) {
        if ((uint8_t)sub_144e725b0(v4) == 0) {
            v5 = 0;
        } else {
            v6 = (struct s_142d4fda0_33 *)sub_145226dc0(v4);
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = v6->f0x664_32;
                if (v7 == 0x1ffff) {
                    v5 = 0;
                } else {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v9 = v7 & 0x1ffff;
                    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                    if ((~v10 & v8->f0x30_32) != 0) {
                        v5 = 0;
                    } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                        v5 = 0;
                    } else {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 == NULL) {
                            v5 = 0;
                        } else {
                            v12 = *(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156);
                            v5 = ((uint64_t)(sub_144da6540(v12)));
                        }
                    }
                }
            }
        }
    } else {
        v13 = v4;
        v5 = ((uint64_t)(sub_144da6540(v13)));
    }
    *(ptr_u *)local_60 = a1;
    *(ptr_u *)&local_60[8] = a2;
    *(uint64_u *)&local_60[16] = v5;
    *(ptr_u *)local_40 = local_60;
    *(ptr_u *)&local_40[8] = (void *)sub_142d4fef0;
    *(uint64_u *)&local_60[24] = v3;
    *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

void sub_142d4fef0(struct s_142d4fef0_0 *a1)
{
    void *v1, *v2, *v10, *v11;
    uint32_t v3, v6, v9;
    struct s_145f03e30_0 *v4;
    struct s_142d4fef0_33 *v5;
    uint8_t v7;
    struct s_142d4fef0_34 *v8;
    struct s_14145e570_0 *v12;
    uint64_t v13;
    uint8_t local_1f8[16];
    uint8_t local_1e8[228];
    uint8_t local_c8[100];

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (void *)a1->f0x18_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)v2;
            if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v3 >> 5) << 2) + 0x2e38) >> (v3 & 0x1f)) & 1)) {
                return;
            }
        }
    }
    sub_1406fccd0(((struct s_1406fccd0_0 *)(local_1e8)), ((void *)(a1->f0x0_64)));
    v4 = (struct s_145f03e30_0 *)sub_1406fccb0(((struct s_1400f9050_37 *)(local_1e8)));
    if (v4 != NULL) {
        if ((uint8_t)sub_145f03e30(v4, 6) != 0) {
            sub_1406fcd00(((struct s_1406fccd0_0 *)(local_1e8)));
            return;
        }
    }
    sub_1406fcd00(((struct s_1406fccd0_0 *)(local_1e8)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b98)));
    if ((uint8_t)sub_1407d1880(*(uint32_u *)(a1->f0x0_64 + 156), 1) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
        return;
    }
    if ((uint8_t)sub_1407d1e00() == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v5 = (struct s_142d4fef0_33 *)a1->f0x8_64;
    if (v5 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v5->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[56] = v6;
    *(uint32_u *)&local_c8[16] = 0xa754e880;
    *(uint32_u *)&local_1e8[140] = 1;
    *(uint32_u *)&local_c8[96] = 4;
    if ((uint8_t)sub_140fbd330(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_140fbd330_1 *)(local_1e8))) != 0) {
        *(uint32_u *)&g_147c31950 = *(uint32_u *)&g_14abbef40;
        v10 = (void *)a1->f0x10_64;
        if (v10 != NULL) {
            v11 = (void *)a1->f0x18_64;
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                sub_145efc820(v10, *(uint32_u *)v11);
            }
        }
        sub_1406fccd0(((struct s_1406fccd0_0 *)(local_1f8)), ((void *)(a1->f0x0_64)));
        v12 = (struct s_14145e570_0 *)sub_141458600(((struct s_1400f9050_37 *)(local_1f8)));
        if (v12 != NULL) {
            sub_14145e570(v12, ((void *)(a1->f0x0_64)), 6, 1);
        }
        sub_1406fcd00(((struct s_1406fccd0_0 *)(local_1f8)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v13 = *(uint64_u *)&local_1e8[216];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b98)));
    return;
}

void sub_142d500d0(struct s_141774370_0 *a1, struct s_142d500d0_1 *a2)
{
    struct s_142d500d0_32 *v1;
    struct s_142d500d0_33 *v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_142d500d0_32 *)sub_144f03110(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_142d50660(a1, ((struct s_14003d350_38 *)(a2))); return;
    }
    v2 = (struct s_142d500d0_33 *)sub_14296bb30(v1->f0x8_64);
    if (v2 != NULL) {
        v3 = sub_144f3aef0(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = sub_1450e52e0(((void *)(v3 + 16)), 65);
            v5 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 65);
            if ((uint32_t)v5 < *(uint32_u *)&g_14a94b498) {
                sub_142d507a0(a1, ((struct s_14003d350_38 *)(a2)), ((struct s_1400016d0_33 *)(v2))); return;
            }
        }
    }
    sub_142d50660(a1, ((struct s_14003d350_38 *)(a2))); return;
}

void sub_142d50160(struct s_142d50160_0 *a1, struct s_142d50160_1 *a2)
{
    uint32_t v1, v4, v6, v7, v12, v15, v18, v20, v21, v25, v26, v27, v28, v29, v32;
    struct s_142d50160_32 *v2;
    uint64_t v3, v16, v22, v33;
    struct s_142d50160_33 *v5;
    void *v8;
    uint8_t v9, v10, v13, v23, v30;
    struct s_142d50160_0 *v11;
    struct s_142d50160_34 *v14;
    struct s_142d50160_35 *v17;
    struct s_142d50160_36 *v19;
    struct s_142d50160_38 *v24;
    struct s_142d50160_37 *v31;
    uint8_t local_229;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    local_229 = 0;
    v1 = a1->f0x9c_32;
    v2 = (struct s_142d50160_32 *)sub_144ff0ce0(v1);
    if (v2 == NULL || v2->f0x20_8 == 0) {
        if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fd4) != 0) {
            v3 = sub_1404c2d80(v1, 69);
            v4 = *(uint32_u *)&g_146a1bfa4;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            if ((uint32_t)v3 == 0) {
                                v9 = 0;
                                v10 = 0;
                                v11 = NULL;
                                goto L_b18;
                            }
                            if ((uint64_t)v8 + v6 * v5->f0x8_32 == (uint64_t)a2) {
                                v9 = 0;
                                v10 = 0;
                                v11 = NULL;
                                goto L_b18;
                            }
                            if ((uint32_t)sub_144dc06c0((uint32_t)v3) <= 2999) {
                                v12 = a1->f0x9c_32;
                                local_218 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                                v11 = (struct s_142d50160_0 *)sub_142d50560(&local_218, v12, &local_229);
                                if (v11 != NULL) {
                                    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
                                    v13 = a1->f0x30_8;
                                    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
                                    v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                                    *(uint32_u *)&local_208[56] = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
                                    *(uint32_u *)&local_e8[16] = 0x777601f1;
                                    *(uint8_t *)&local_208[18] = 1;
                                    v9 = (uint8_t)sub_141774370(v11, ((struct s_140fbd330_1 *)(local_208)), 0);
                                    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
                                    if (*(uint16_u *)&local_208[226] != 0) {
                                        v16 = *(uint64_u *)&local_208[216];
                                        if (v16 != 0) {
                                            sub_144d9c130(v16);
                                        }
                                    }
                                    v10 = 0;
                                    goto L_b18;
                                }
                            }
                        }
                    }
                }
            }
        }
        v10 = 0;
    } else {
        v10 = 1;
    }
    v9 = 0;
    v11 = NULL;
L_b18:
    sub_140dd3000(a1->f0x9c_32, 69);
    v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v18 = (uint32_t)(((uint64_t)a2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    *(uint32_u *)&g_146a1bfa4 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        if (v10 == 0) {
            return;
        }
        if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fd0) == 0) {
            return;
        }
        v19 = (struct s_142d50160_36 *)sub_1451e6790(a2->f0x9c_32);
        if (v19 == NULL) {
            return;
        }
        if ((uint8_t)sub_140b7d940(((struct s_14003be70_32 *)(((char *)((void *)v19)) + 56))) == 0) {
            return;
        }
        v20 = (uint32_t)sub_1452f70d0(v19->f0x38_32, v19->f0x3c_32, 0, 0);
        if (v20 > 6) {
            return;
        }
        if (!(((uint32_t)88 >> (v20 & 0x1f)) & 1)) {
            return;
        }
        if (local_229 == 0) {
            v21 = a1->f0x9c_32;
            local_228 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v11 = (struct s_142d50160_0 *)sub_142d50560(&local_228, v21, &local_229);
        }
        v22 = sub_14277f770(a2, 1);
        sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
        *(uint8_t *)&local_208[18] = 1;
        if (v11 == NULL) {
            v23 = a2->f0x30_8;
            v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
            v25 = (uint32_t)(((uint64_t)a2 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            v27 = (((uint32_t)v23 & 0x1f) << 17) | v25;
            v28 = 0xd1d3f046;
            v29 = 0x49c4478c;
            v11 = a1;
        } else {
            v30 = a1->f0x30_8;
            v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
            v32 = (uint32_t)(((uint64_t)a1 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
            v26 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
            v27 = (((uint32_t)v30 & 0x1f) << 17) | v32;
            v28 = 0xd031b1c3;
            v29 = 0x3651ccd7;
        }
        *(uint32_u *)&local_208[56] = v27 | ((v26 << 5) & 0xffc00000);
        *(uint32_u *)&local_e8[16] = (uint8_t)v22 != 0 ? v29 : v28;
        if ((uint8_t)sub_141774370(v11, ((struct s_140fbd330_1 *)(local_208)), 0) != 0) {
            sub_141774140(&g_147c31fd0, *(uint32_u *)&g_14a94b310, *(uint32_u *)&g_14a94b010);
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        if (*(uint16_u *)&local_208[226] != 0) {
            v33 = *(uint64_u *)&local_208[216];
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
        }
    } else {
        sub_141774140(&g_147c31fd0, *(uint32_u *)&g_14a94b310, *(uint32_u *)&g_14a94b010);
        sub_141774140(&g_147c31fd4, *(uint32_u *)&g_14a94b310, *(uint32_u *)&g_14a94b010);
    }
    return;
}

void *sub_142d50560(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v10, v11, v12;
    struct s_142d50560_32 *v2;
    void *v3, *v8;
    uint32_t v4, v6, v7;
    struct s_142d50560_33 *v5;
    uint64_t v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_142d50560_32 *)sub_145226dc0(a2);
    if (v2 == NULL) {
        v3 = NULL;
        *(uint8_t *)a3 = 1;
        return v3;
    }
    v4 = v2->f0x660_32;
    if (v4 == 0x1ffff) {
        v3 = NULL;
        *(uint8_t *)a3 = 1;
        return v3;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if (__builtin_expect(!!((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)), 1)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = v6 * v5->f0x8_32;
            local_68 = v1;
            v3 = ((char *)(v8)) + v9;
            sub_144dc3790(&local_68, &local_48);
            local_78 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_78, &local_58);
            v10 = v_fsub32x4(local_48, local_58);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
                *(uint8_t *)a3 = 1;
                return v3;
            }
        }
    }
    v3 = NULL;
    *(uint8_t *)a3 = 1;
    return v3;
}

void sub_142d50660(struct s_141774370_0 *a1, struct s_142d50660_1 *a2)
{
    uint32_t v1, v4, v6, v8;
    uint8_t v2;
    struct s_142d50660_32 *v3;
    uint64_t v5, v9, v10;
    int32_t v7;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_145727900(*(uint32_u *)&g_14a94b4f8) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147c31fd0;
    if (v1 != 0) {
        if ((uint8_t)sub_144db7770(v1) == 0) {
            return;
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v2 = a2->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_c8[16] = 0xda3678e2;
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0) != 0) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = *(uint32_u *)&g_14a94b310;
        v7 = *(uint32_u *)&g_14a94b010 - v6;
        v8 = v6 + *(uint32_u *)&g_14abbef40;
        v9 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        *(uint32_u *)&g_147c31fd0 = v8 + f32_to_i32_trunc((float)v7 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v10 = *(uint64_u *)&local_1e8[216];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return;
}

void sub_142d507a0(struct s_142d507a0_0 *a1, struct s_142d507a0_1 *a2, struct s_142d507a0_2 *a3)
{
    void *v1;
    uint8_t v2, v5, v10, v13;
    struct s_142d507a0_32 *v3;
    uint32_t v4, v8, v9, v12, v16, v19, v21;
    struct s_142d507a0_33 *v6;
    uint64_t v7, v15, v17, v18, v22, v23;
    struct s_142d507a0_34 *v11;
    struct s_142d507a0_35 *v14;
    int32_t v20;
    uint8_t local_418[228];
    uint8_t local_2f8[193];
    uint8_t local_228[228];
    uint8_t local_108[193];

    if (__builtin_expect(!!(sub_140a60af0(a3, 0) == 0), 1)) {
        return;
    }
    v1 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (v1 == NULL) {
        return;
    }
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_228)));
    *(ptr_u *)&local_108[176] = a3;
    v2 = a1->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_228[56] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v5 = a2->f0x30_8;
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = v6->f0x8_32;
    v8 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v7) & 0x1ffff;
    *(uint32_u *)&local_228[60] = (((uint32_t)v5 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_108[16] = 0x3780e306;
    *(uint8_t *)&local_228[22] = 1;
    *(uint8_t *)&local_108[192] = 0;
    VCALL(v1, 2)(v1, local_228, v6, v7);
    if ((uint8_t)sub_145727900(*(uint32_u *)&g_14a94b4fc) == 0) {
        sub_140364880(((struct class_146627d10 *)(((char *)(v1)) + 16)));
    } else {
        v9 = *(uint32_u *)&g_147c31fd8;
        if (v9 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144db7770(v9) == 0), 1)) {
                sub_140364880(((struct class_146627d10 *)(((char *)(v1)) + 16)));
                goto L_b7;
            }
        }
        sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_418)));
        v10 = a2->f0x30_8;
        *(ptr_u *)&local_2f8[176] = a1;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_418[60] = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        v13 = a3->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = v14->f0x8_32;
        v16 = (uint32_t)(((uint64_t)a3 - v14->f0x0_64) / v15) & 0x1ffff;
        *(uint32_u *)&local_418[56] = (((uint32_t)v13 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_2f8[184] = 250;
        *(uint8_t *)&local_2f8[192] = 0;
        *(uint32_u *)&local_2f8[16] = 0x3aaf3ae3;
        VCALL(v1, 2)(v1, local_418, v14, v15);
        sub_1403c9020(((struct s_140008d40_0 *)(local_2f8)));
        if (*(uint16_u *)&local_418[226] != 0) {
            v17 = *(uint64_u *)&local_418[216];
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        }
        if ((uint32_t)sub_140364880(((struct class_146627d10 *)(((char *)(v1)) + 16))) != 0) {
            v18 = *(uint64_u *)&g_146df5b88;
            v19 = *(uint32_u *)&g_14a94b3e4;
            v20 = *(uint32_u *)&g_14a94b0c4 - v19;
            v21 = v19 + *(uint32_u *)&g_14abbef40;
            v22 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
            *(uint64_u *)&g_146df5b88 = v22;
            *(uint32_u *)&g_147c31fd8 = v21 + f32_to_i32_trunc((float)v20 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v22 & 0x7fff));
        }
    }
L_b7:
    sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
    if (*(uint16_u *)&local_228[226] != 0) {
        v23 = *(uint64_u *)&local_228[216];
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    return;
}

int32_t sub_142d50a60(struct s_142d50a60_0 *a1, struct s_142d50a60_1 *a2)
{
    uint32_t v1, v7, v8, v9;
    struct s_142d50a60_32 *v2;
    struct s_142d50a60_33 *v3;
    struct s_142d50a60_34 *v4;
    uint8_t v5;
    struct s_142d50a60_35 *v6;
    uint64_t v10;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if (((a2 == NULL) | ((uint8_t)sub_141bd5c10() ^ 1)) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452e3590(a1, a2) == 0) {
        return 0;
    }
    v2 = (struct s_142d50a60_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_142d50a60_33 *)v2->f0x1078_64;
        if (v3 != NULL && v3->f0x1a0_32 + v3->f0x1ac_32 != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1454387b0(a1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1454387b0(a2->f0x9c_32) != 0) {
        return 0;
    }
    v4 = (struct s_142d50a60_34 *)sub_144efb210(a1->f0x9c_32);
    if (v4 != NULL) {
        if ((uint8_t)sub_140083270(v4->f0x18c_32) != 0) {
            return 0;
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v5 = a2->f0x30_8;
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    v8 = *(uint32_u *)&g_147c32088;
    *(uint8_t *)&local_1e8[23] = 1;
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452e9040)(v8, 0)   == 0), 0)) {
        if (*(uint8_t *)&g_147c31f50 == 0) {
            *(uint32_u *)&local_c8[16] = 0x3191f130;
            if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0) == 0) {
                v9 = 0;
            } else {
                *(uint8_t *)&g_147c31f50 = 1;
                sub_141774140(&g_147c32088, *(uint32_u *)&g_14a94b238, *(uint32_u *)&g_14a94af5c);
                v9 = 1;
            }
        } else {
            v9 = 0;
        }
    } else {
        *(uint8_t *)&g_147c31f50 = 0;
        *(uint32_u *)&local_c8[16] = 0x7e323b3a;
        if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0) != 0) {
            sub_141774140(&g_147c32088, *(uint32_u *)&g_14a94b238, *(uint32_u *)&g_14a94af5c);
            v9 = 1;
        } else {
            v9 = 0;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] == 0) {
        return v9;
    }
    v10 = *(uint64_u *)&local_1e8[216];
    if (v10 == 0) {
        return v9;
    }
    sub_144d9c130(v10);
    return v9;
}

void sub_142d50c40(struct s_142d50c40_0 *a1, struct s_142d50c40_1 *a2)
{
    uint64_t v1, v6, v7, v8;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_142d50c40_32 *v4;
    uint8_t local_1e8[228];
    uint8_t local_c8[84];

    v1 = sub_144da28f0(a1->f0x9c_32);
    if (a2 != NULL) {
        if ((uint8_t)v1 == 0) {
            if ((uint8_t)sub_142d50d70(((struct s_14003d350_38 *)(a1)), a2) == 0) {
                sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
                goto L_b7;
            }
            return;
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    if (a2 == NULL) {
        v2 = 0x1ffff;
        goto L_b8;
    }
L_b7:
    v3 = a2->f0x30_8;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
L_b8:
    v6 = *(uint64_u *)&g_146df5b88;
    *(uint32_u *)&local_1e8[56] = v2;
    *(uint32_u *)&local_c8[16] = 0xc97a910b;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    *(uint32_u *)&local_c8[80] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.015258789f) + 1000;
    sub_1459d6e40(a1, ((struct s_140060340_1 *)(local_1e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] == 0) {
        return;
    }
    v8 = *(uint64_u *)&local_1e8[216];
    if (v8 == 0) {
        return;
    }
    sub_144d9c130(v8);
    return;
}

int32_t sub_142d50d70(struct s_142d50d70_0 *a1, struct s_142d50d70_1 *a2)
{
    void *v1, *v10;
    uint8_t v2, v6;
    struct s_142d50d70_32 *v3;
    uint64_t v4, v8, v12;
    uint32_t v5, v9, v11;
    struct s_142d50d70_33 *v7;
    uint8_t local_218[228];
    uint8_t local_f8[193];

    if (__builtin_expect(!!((uint8_t)sub_142d50ef0() == 0), 1)) {
        return 0;
    }
    v1 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (v1 != NULL) {
        sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_218)));
        *(uint8_t *)&local_f8[192] = 1;
        *(uint8_t *)&local_218[23] = 1;
        *(uint8_t *)&local_218[25] = 1;
        *(uint32_u *)&local_218[140] = 1;
        *(uint32_u *)&local_f8[64] = 1000;
        *(uint32_u *)&local_f8[184] = 500;
        *(ptr_u *)&local_f8[176] = a1;
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = v3->f0x8_32;
        v5 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v4) & 0x1ffff;
        *(uint32_u *)&local_218[56] = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_f8[16] = 0x43643060;
        VCALL(v1, 2)(v1, local_218, v3, v4);
        *(ptr_u *)&local_f8[176] = a2;
        v6 = a1->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = v7->f0x8_32;
        v9 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v8) & 0x1ffff;
        *(uint32_u *)&local_218[56] = (((uint32_t)v6 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_f8[16] = 0x43f9e6c7;
        VCALL(v1, 2)(v1, local_218, v7, v8);
        v10 = ((char *)(v1)) + 16;
        v11 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_140364880(((struct class_146627d10 *)(v10))) == 2);
        sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
        if (*(uint16_u *)&local_218[226] == 0) {
            return v11;
        }
        v12 = *(uint64_u *)&local_218[216];
        if (v12 == 0) {
            return v11;
        }
        sub_144d9c130(v12);
        return v11;
    }
    return 0;
}

int32_t sub_142d50ef0(void)
{
    if ((uint8_t)sub_140518ca0() == 0) {
        return 0;
    }
    return sub_1452e9060(64);
}

void sub_142d50f20(struct s_142d50f20_0 *a1, struct s_142d50f20_1 *a2)
{
    struct s_1451dc3c0_0 *v1;
    uint64_t v2, v11, v12, v13, v20;
    struct s_140d87a10_0 *v3;
    struct s_142d50f20_32 *v4;
    uint32_t v5, v8, v14, v18;
    struct s_142d50f20_33 *v6;
    struct s_142d50f20_34 *v7;
    struct s_142d50f20_35 *v9;
    struct s_142d50f20_36 *v10;
    struct s_1419fd800_0 *v15;
    uint8_t v16;
    struct s_142d50f20_37 *v17;
    struct s_142d51360_0 *v19;
    uint64_t local_220;
    uint32_t local_214;
    uint64_t local_210;
    uint8_t local_208[228];
    uint8_t local_e8[184];

    v1 = (struct s_1451dc3c0_0 *)sub_145009180(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1451dc3c0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1)));
        v3 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(*(uint64_u *)&g_147c31858)));
        if ((((uint64_t)v3 != v2) | (v2 == 0)) == 0) {
            sub_140d87a10(v3, 0);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1452e9060(45) == 0), 1)) {
        return;
    }
    local_210 = 0;
    local_220 = 0;
    sub_1456c3a20(a1, &local_210, &local_220);
    v4 = (struct s_142d50f20_32 *)local_210;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_142d50f20_33 *)sub_144da6540(v5);
    if (v6 != NULL) {
        v7 = (struct s_142d50f20_34 *)v6->f0x1078_64;
        if (v7 != NULL && v7->f0x18c_32 > 1) {
            return;
        }
    }
    if ((uint8_t)sub_1454387b0(v5) != 0) {
        if ((uint8_t)sub_1408b81a0(v4) == 0) {
            return;
        }
    }
    v8 = v4->f0x9c_32;
    v9 = (struct s_142d50f20_35 *)sub_144fc0590(v8);
    if (v9 != NULL && v9->f0x247_8 != 0) {
        return;
    }
    v10 = (struct s_142d50f20_36 *)sub_144f3aef0(a2->f0x9c_32);
    if (v10 != NULL) {
        sub_1453aaed0(local_208, v8);
        v11 = sub_1453aaea0(((void *)(v10->f0x4a8_64)), v10->f0x4b0_16, 4, *(uint8_t *)local_208);
        v12 = sub_144dc06c0((uint32_t)v11);
        v13 = ((int32_t (*)(FD_ANYARGS))sub_1450e52e0)(((char *)((void *)v10)) + 16, 152, 4);
        v14 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v13, 152, 4);
        if ((v14 < (uint32_t)v12 ? v14 : (uint32_t)v12) < 5000) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_1453aaed0)(local_208, a1->f0x9c_32, 4);
        if (__builtin_expect(!!((uint32_t)sub_1453aaea0(((void *)(v10->f0x4a8_64)), v10->f0x4b0_16, 95, *(uint8_t *)local_208) == 0), 1)) {
            ((void (*)(FD_ANYARGS))sub_1453aaed0)(local_208, a1->f0x9c_32, 95);
            if ((((void *)v4 != a1) | ((uint32_t)sub_1453aaea0(((void *)(v10->f0x4a8_64)), v10->f0x4b0_16, 67, *(uint8_t *)local_208) != 0)) == 0) {
                ((void (*)(FD_ANYARGS))sub_142d511f0)(v4, local_220, 67);
                return;
            }
        }
    }
    v15 = (struct s_1419fd800_0 *)sub_144dd30d0(a1->f0x9c_32);
    if (v15 == NULL) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    v16 = a2->f0x30_8;
    v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
    v18 = (uint32_t)(((uint64_t)a2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_208[56] = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
    v19 = (struct s_142d51360_0 *)local_220;
    *(uint8_t *)&local_208[22] = 1;
    if (v19 == NULL) {
        local_214 = 0xf99b4e36;
        sub_1419fd800(v15, &local_214, ((struct s_1408b1e60_1 *)(local_208)));
    } else {
        sub_142d51360(v19, v4, a2);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_208[226] != 0) {
        v20 = *(uint64_u *)&local_208[216];
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    return;
}

void sub_142d511f0(struct s_142d511f0_0 *a1, struct s_142d511f0_1 *a2)
{
    struct s_142d511f0_32 *v1;
    uint8_t v2;
    struct s_142d511f0_33 *v3;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_141bd5c10() == 0) {
        return;
    }
    if (((a1 == NULL) | (a2 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_1454387b0(a1->f0x9c_32) != 0) {
        return;
    }
    if ((uint8_t)sub_1454387b0(a2->f0x9c_32) != 0) {
        return;
    }
    v1 = (struct s_142d511f0_32 *)sub_144efb210(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_140083270(v1->f0x18c_32) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32048) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v2 = a1->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_c8[16] = 0x32171e78;
    if ((uint8_t)sub_140fbd330(a2, ((struct s_140fbd330_1 *)(local_1e8))) != 0) {
        sub_141774140(&g_147c32048, *(uint32_u *)&g_14a94b23c, *(uint32_u *)&g_14a94af60);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v5 = *(uint64_u *)&local_1e8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}

void sub_142d51360(struct s_142d51360_0 *a1, struct s_142d51360_0 *a2, struct s_142d51360_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v16, v18, v19, v20, v27;
    void *v7;
    bool v8;
    struct s_142d51360_0 *v9, *v10;
    uint8_t v11, v14, v21, v24;
    struct s_142d51360_34 *v12;
    uint32_t v13, v17, v23, v26;
    struct s_142d51360_35 *v15;
    struct s_142d51360_32 *v22;
    struct s_142d51360_33 *v25;
    uint8_t local_428[228];
    uint8_t local_308[184];
    uint8_t local_238[228];
    uint8_t local_118[184];

    if ((uint8_t)sub_142d49d70() == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32054) == 0) {
        return;
    }
    v1 = sub_144f3aef0(a2->f0x9c_32);
    v2 = sub_144f3aef0(a1->f0x9c_32);
    if (__builtin_expect(!!(((v1 == 0) | (v2 == 0)) == 0), 0)) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        if (((uint32_t)v4 & 0x7fff) <= 0x3ffe) {
            v5 = sub_1450e52e0(((void *)(v1 + 16)), 259);
            v6 = sub_1450e52e0(((void *)(v2 + 16)), 259);
            if ((uint32_t)v5 != 0) {
                if ((uint32_t)v6 != 0) {
                    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 3)   <= 0x3a97) {
                        if ((uint32_t)sub_144dc06c0((uint32_t)v6) <= 0x3a97) {
                            v7 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
                            if (v7 != NULL) {
                                v8 = (uint32_t)v5 > (uint32_t)v6;
                                v9 = v8 ? a1 : a2;
                                v10 = v8 ? a2 : a1;
                                sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_428)));
                                *(ptr_u *)&local_308[176] = v10;
                                *(uint32_u *)&local_308[64] = 1500;
                                v11 = v9->f0x30_8;
                                v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                                v13 = (uint32_t)(((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                                *(uint32_u *)&local_428[56] = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                                *(uint32_u *)&local_308[16] = 0x4474963d;
                                ((struct s_1459d6cd0_0 * (*)(FD_ANYARGS))sub_1459d6cd0)(local_238, 0);
                                *(ptr_u *)&local_118[176] = v9;
                                v14 = v10->f0x30_8;
                                v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
                                v16 = v15->f0x8_32;
                                v17 = (uint32_t)(((uint64_t)v10 - v15->f0x0_64) / v16) & 0x1ffff;
                                *(uint32_u *)&local_238[56] = (((uint32_t)v14 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
                                *(uint32_u *)&local_118[16] = 0x6d0af931;
                                VCALL(v7, 2)(v7, local_428, v15, v16);
                                VCALL(v7, 2)(v7, local_238);
                                if ((uint32_t)sub_140364880(((struct class_146627d10 *)(((char *)(v7)) + 16))) != 0) {
                                    sub_141774140(&g_147c32054, *(uint32_u *)&g_14a94b24c, *(uint32_u *)&g_14a94af74);
                                    sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
                                    if (*(uint16_u *)&local_238[226] == 0) goto L_b11;
                                    v18 = *(uint64_u *)&local_238[216];
                                    if (v18 == 0) goto L_b11;
                                    sub_144d9c130(v18);
                                    goto L_b11;
                                }
                                sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
                                if (*(uint16_u *)&local_238[226] != 0) {
                                    v19 = *(uint64_u *)&local_238[216];
                                    if (v19 != 0) {
                                        sub_144d9c130(v19);
                                    }
                                }
                                sub_1403c9020(((struct s_140008d40_0 *)(local_308)));
                                if (*(uint16_u *)&local_428[226] != 0) {
                                    v20 = *(uint64_u *)&local_428[216];
                                    if (v20 != 0) {
                                        sub_144d9c130(v20);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_428)));
    *(uint32_u *)&local_308[16] = 0x57106514;
    *(uint8_t *)&local_428[23] = 1;
    *(uint8_t *)&local_428[25] = 1;
    v21 = a2->f0x30_8;
    v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
    v23 = (uint32_t)(((uint64_t)a2 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_428[56] = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    v24 = a3->f0x30_8;
    v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
    v26 = (uint32_t)(((uint64_t)a3 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_428[60] = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
    if ((uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_428)), 0) != 0) {
        sub_142d46710(a1, a2, *(uint32_u *)&local_308[16]);
        sub_142d51750(a1->f0x9c_32, a2);
        sub_141774140(&g_147c32054, *(uint32_u *)&g_14a94b24c, *(uint32_u *)&g_14a94af74);
    }
L_b11:
    sub_1403c9020(((struct s_140008d40_0 *)(local_308)));
    if (*(uint16_u *)&local_428[226] != 0) {
        v27 = *(uint64_u *)&local_428[216];
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    return;
}

void sub_142d51750(uint32_t a1, struct s_142d51750_1 *a2)
{
    uint32_t v1;
    struct s_142d51750_32 *v2;

    if ((uint8_t)sub_144e725b0(a1) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_144e52860(v1) == 0) {
        return;
    }
    v2 = (struct s_142d51750_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd3562735);
    if (v2 != NULL) {
        if ((uint8_t)sub_144f9fed0(v2) != 0 || v2->f0x70_32 - 2 <= 4) {
            if ((uint8_t)sub_1436c7000() != 0) {
                return;
            }
        }
    }
    sub_140dd3000(a2->f0x9c_32, 29); return;
}

int8_t sub_142d517e0(struct s_141774370_0 *a1, struct s_142d517e0_1 *a2)
{
    uint8_t v1, v4;
    struct s_142d517e0_32 *v2;
    uint32_t v3;
    uint64_t v5;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if ((uint8_t)sub_142d49d70() == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c3203c) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32064) == 0) {
        return 0;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_1e8[23] = 1;
    *(uint8_t *)&local_1e8[25] = 1;
    *(uint32_u *)&local_c8[16] = 0x48e12fce;
    v4 = (uint8_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0);
    if (v4 != 0) {
        sub_141774140(&g_147c3203c, *(uint32_u *)&g_14a94b20c, *(uint32_u *)&g_14a94af30);
        sub_141774140(&g_147c32064, *(uint32_u *)&g_14a94b278, *(uint32_u *)&g_14a94af98);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v5 = *(uint64_u *)&local_1e8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (v4 != 0) {
        return 1;
    }
    return 0;
}
