#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140060170.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140163ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140164030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_14018a490.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bfba0.h"
#include "americas/src/sub_story/game/physics/physics_1401e5870.h"
#include "americas/src/sub_story/game/physics/physics_1401e5b10.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140310ff0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/task/ai_1403ada20.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140424630.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ca0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c53e0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/audio/audio_1407696f0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1409622b0.h"
#include "americas/src/sub_story/game/scene/scene_14097b5d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_1409aec40.h"
#include "americas/src/sub_story/game/task/ai_140a5e2e0.h"
#include "americas/src/sub_story/game/scene/scene_140a85660.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/game/renderer/renderer_140acdf90.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/control/control_140d1e550.h"
#include "americas/src/sub_story/game/task/ai_140fd7210.h"
#include "americas/src/sub_story/game/physics/physics_14102e0c0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/audio/audio_1411daac0.h"
#include "americas/src/sub_story/game/frontend/frontend_14120a260.h"
#include "americas/src/sub_story/game/control/control_141215ad0.h"
#include "americas/src/sub_story/game/stats/stats_1412327f0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/stats/stats_1413cb890.h"
#include "americas/src/sub_story/game/audio/audio_141545c40.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"
#include "americas/src/sub_story/game/renderer/renderer_141818bf0.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141976a20.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbac40.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6fdb0.h"
#include "americas/src/sub_story/game/stats/stats_141f6fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6ffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_142036fd0.h"
#include "americas/src/sub_story/game/peds/peds_1420650b0.h"
#include "americas/src/sub_story/game/audio/audio_142075fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/camera/camera_142654b40.h"
#include "americas/src/sub_story/game/camera/camera_142654b70.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/renderer/renderer_142742210.h"
#include "americas/src/sub_story/game/scene/scene_142c19600.h"
#include "americas/src/sub_story/game/peds/peds_142d3ce30.h"
#include "americas/src/sub_story/game/task/ai_142d5e6e0.h"
#include "americas/src/sub_story/game/camera/camera_142f7c710.h"
#include "americas/src/sub_story/game/camera/camera_142f7c7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437750a0.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/physics/physics_144442b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144dd49d0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144decea0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d10.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_144e98ab0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/script/script_144ed4970.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f29e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d50.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f578c0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/scene/scene_14509de40.h"
#include "americas/src/sub_story/game/scene/scene_14509de70.h"
#include "americas/src/sub_story/game/scene/scene_14509de80.h"
#include "americas/src/sub_story/game/scene/scene_14509df70.h"
#include "americas/src/sub_story/game/stats/stats_14509fcd0.h"
#include "americas/src/sub_story/game/stats/stats_14509fd30.h"
#include "americas/src/sub_story/game/audio/audio_14509fda0.h"
#include "americas/src/sub_story/game/stats/stats_1450a04c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a05f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/audio/audio_14512d960.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/script/script_1451a26b0.h"
#include "americas/src/sub_story/game/physics/physics_1451a2770.h"
#include "americas/src/sub_story/game/peds/peds_1451a2b50.h"
#include "americas/src/sub_story/game/physics/physics_1451ee9b0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"
#include "americas/src/sub_story/game/stats/stats_14523a860.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"
#include "americas/src/sub_story/game/network/network_145269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/system/system_1452e79e0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453bb640.h"
#include "americas/src/sub_story/game/physics/physics_1453c3aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2e90.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"
#include "americas/src/sub_story/game/audio/audio_145462450.h"
#include "americas/src/sub_story/game/peds/peds_14546b950.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/audio/audio_145577b90.h"
#include "americas/src/sub_story/game/peds/peds_14557af40.h"
#include "americas/src/sub_story/game/animation/animation_1455bfcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0720.h"
#include "americas/src/sub_story/game/peds/peds_1455ceaa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456ab4d0.h"
#include "americas/src/sub_story/game/peds/peds_1456ab4f0.h"
#include "americas/src/sub_story/game/peds/peds_1456ab510.h"
#include "americas/src/sub_story/game/peds/peds_1456ab530.h"
#include "americas/src/sub_story/game/peds/peds_1456ab550.h"
#include "americas/src/sub_story/game/peds/peds_1456ab570.h"
#include "americas/src/sub_story/game/vfx/vfx_145e740c0.h"

uint64_t sub_1401dda30(struct s_1401dda30_0 *a1)
{
    uint64_t v1, v4, v5, v8, v13, v14;
    uint32_t v2, v7, v10, v11, v16;
    void *v3, *v12;
    struct s_1401dda30_34 *v6;
    struct s_1401dda30_32 *v9;
    struct s_1401dda30_33 *v15;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = sub_1401de5e0(((struct class_1462e68f0 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0);
    v2 = a1->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x30_64;
        v4 = (uint64_t)v2 << 3;
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            v5 = 0;
            for (;;) {
                v6 = ((struct s_140047cc0_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
                v7 = v6->f0xa4_32 & 0xfffe;
                if (v7 != 0x7ffe) {
                    v1 = v7;
                } else {
                    sub_1401decb0(((struct s_1401decb0_0 *)(&local_40)), ((struct s_14006aa70_0 *)(v6)));
                    sub_14509c0b0(v6, local_40, 1, 1);
                    v1 = sub_1401e0610(((struct s_1401e0610_0 *)(v6)));
                }
                v5 = v5 + 8;
                if (v4 == v5) break;
            }
        } else {
            v8 = 0;
            do {
                v9 = ((struct s_140047cc0_0 *)(*(ptr_u *)(((char *)(v3)) + v8)));
                v10 = v9->f0xa4_32 & 0xfffe;
                if (v10 != 0x7ffe) {
                    v1 = v10;
                } else {
                    sub_1401decb0(((struct s_1401decb0_0 *)(&local_40)), ((struct s_14006aa70_0 *)(v9)));
                    v1 = sub_14509c0b0(v9, local_40, 1, 1);
                }
                v8 = v8 + 8;
            } while (v4 != v8);
        }
    }
    v11 = a1->f0x3c_32;
    if (v11 == 0) {
        return v1;
    }
    v12 = (void *)a1->f0x40_64;
    v13 = (uint64_t)v11 << 3;
    v14 = 0;
    do {
        v15 = ((struct s_140047cc0_0 *)(*(ptr_u *)(((char *)(v12)) + v14)));
        v16 = v15->f0xa4_32 & 0xfffe;
        if (v16 != 0x7ffe) {
            v1 = v16;
        } else {
            sub_1401ddb90(&local_3c, ((struct s_1401ddb90_1 *)(v15)));
            v1 = sub_14509c0b0(v15, local_3c, 1, 1);
        }
        v14 = v14 + 8;
    } while (v13 != v14);
    return v1;
}

uint64_t sub_1401ddb60(void *a1, uint32_t a2)
{
    uint64_t local_8;

    local_8 = (uint64_t)a1;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1401ddbe0)(&local_8, 1, a2 | 8)));
}

void sub_1401ddb90(void *a1, struct s_1401ddb90_1 *a2)
{
    struct s_1401ddb90_32 *v1;

    v1 = (struct s_1401ddb90_32 *)a2->f0x100_64;
    *(uint32_u *)a1 = v1->f0xa0_32;
    sub_14509df70(((uint64_t)(a2)), v1->f0x30_8 != 2);
    if ((a2->f0x10d_8 & 2) != 0) {
        sub_1401e5870(a2); return;
    }
    return;
}

void sub_1401ddbe0(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;
    int64_t v2;

    v1 = a3;
    v2 = (uint32_t)a2;
    sub_14509c360(a1, (uint32_t)a2);
    sub_14509c340(a1, (uint32_t)a2);
    if (__builtin_expect(!!(((uint8_t)a3 & 8) == 0), 0)) {
        return;
    }
    sub_1401ddfc0(a1, (uint32_t)a2, (uint8_t)a3);
    sub_14509c980(a1, v2, a3);
    sub_14509c7a0(a1, v2, a3);
    sub_1401ddef0(a1, (uint32_t)a2, a3);
    sub_14509c540(a1, (uint32_t)a2, a3);
    sub_14509c730(a1, (uint32_t)a2, (uint8_t)a3);
    sub_14509c8e0(a1, (uint32_t)a2, (uint8_t)a3);
    sub_14509c6b0(a1, (uint32_t)a2, (uint8_t)a3);
    sub_14509c5f0(a1, (uint32_t)a2, (uint8_t)a3);
    sub_14509c3a0(a1, v2, v1);
    sub_14509c590(a1, v2, v1);
    sub_14509c350(a1, (uint32_t)a2, (uint8_t)a3); return;
}

int32_t sub_1401ddcc0(struct s_1401ddcc0_0 *a1)
{
    uint64_t rsi;
    void *v1, *v4, *v5;
    uint64_t v2;
    uint32_t v3;

    if ((a1->f0xb1_8 & 0x20) != 0) {
        return 0;
    }
    v1 = (void *)sub_144e3bfa0(a1);
    v2 = sub_144e8f430(v1, *(uint32_u *)&g_14999ea3c);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        return v3;
    }
    v4 = (void *)a1->f0x20_64;
    if (v4 != NULL) {
        v5 = ((char *)(v4)) + 16;
        if (sub_144e8f430(v5, *(uint32_u *)&g_14999ea7c) != 0) {
            return v3;
        }
        if (sub_144e8f430(v5, *(uint32_u *)&g_14999eafc) != 0) {
            return v3;
        }
        if (sub_144e8f430(v5, *(uint32_u *)&g_14999eb7c) != 0) {
            return v3;
        }
    }
    return 0;
}

void sub_1401ddd40(struct s_1401ddd40_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v3, v4;
    struct s_1401ddd40_0 *v2, *v5;
    uint32_t v6, v7, v10, v12, v14;
    bool v8, v11, v16, v20;
    uint64_t v9;
    int64_t v13, v15, v17, v18, v19;
    uint8_t local_51;
    uint8_t local_50[16];

    v1 = a1->f0x97_8 & 8;
    local_51 = a4;
    *(uint32_u *)&local_50[12] = a3;
    *(uint32_u *)&local_50[8] = a2;
    v2 = (struct s_1401ddd40_0 *)a1->f0x80_64;
    if (((v2 == NULL) | (v1 == 0)) == 0) {
        v3 = 1;
        for (;;) {
            if ((v2->f0x97_8 & 8) == 0) {
                a1 = v2;
                v4 = 0;
                break;
            }
            v5 = (struct s_1401ddd40_0 *)v2->f0x80_64;
            if (v5 == NULL) {
                a1 = v2;
                v4 = 0;
                break;
            }
            v2 = v5;
        }
    } else {
        v3 = a6;
        v4 = a5;
    }
    v6 = *(uint32_u *)&g_1477be8e8;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)&g_1477be8e8, v6, v6 + 1);
            v8 = v6 == v7;
            if (v6 != v7) {
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                continue;
            }
            if (a1->f0x110_64 != 0) {
                if (((a1->f0x140_64 == 0) & (local_51 ^ 1)) == 0) {
                    sub_14544cc20(a1, *(uint32_u *)&local_50[8], *(uint32_u *)&local_50[12], local_51, v4, v3);
                }
            }
            sub_1427423d0(); return;
        }
        v9 = v6;
        v10 = atomic_cas32((uint64_t)&g_1477be8e8, v6, v6 + 256);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_1477be8f0 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_1477be8f0;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = *(uint64_u *)&g_1477be8f0;
                } else {
                    v15 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b22;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = *(uint64_u *)&g_1477be8f0;
        do {
            *(uint64_u *)local_50 = v18;
            for (; v18 <= 4294967295; v18 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_1477be8f0, 1, local_50) != 0) goto L_b22;
            }
            v19 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (*(uint64_u *)local_50 != (uint64_t)v18);
    L_b22:
        v6 = v9;
    }
}

int32_t sub_1401ddef0(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t rax;
    uint8_t v1, v5;
    uint64_t v2, v3;
    struct s_1401ddef0_32 *v4;
    uint32_t v6;

    v1 = (a3 & 0xc) != 8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (((a2 < 1) | v1) != 0) {
        return v2;
    }
    v3 = 0;
    do {
        v4 = ((struct s_1401ddef0_32 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3))));
        if (v4 == NULL) goto continue_b5;
        v5 = v4->f0x30_8;
        if (v5 <= 12 && ((uint32_t)5712 >> ((uint32_t)v5 & 0x1f)) & 1) {
            v2 = v5;
            goto continue_b5;
        }
        v2 = sub_1401ddcc0(((struct s_1400016d0_33 *)(v4)));
        if ((uint8_t)v2 == 0) goto continue_b5;
        v6 = v4->f0xb4_32 & 0x3e;
        if (v6 == 14 || (*(uint64_u *)&g_1476d57c0 == (uint64_t)v4 && *(uint8_t *)&g_1476d57c8 != 1)) {
            v2 = v6;
        } else {
            v2 = sub_1411dabf0(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), ((struct s_1400016d0_33 *)(v4)));
        }
    continue_b5:
        v3 = v3 + 1;
    } while ((uint32_t)a2 != v3);
    return v2;
}

void sub_1401ddf90(struct s_1401ddf90_0 *a1, void *a2)
{
    void *v1;

    while (a1 != NULL) {
        v1 = (void *)a1->f0x0_64;
        a1 = (struct s_1401ddf90_0 *)a1->f0x8_64;
        VCALL(v1, 4)(v1, *(uint16_u *)a2);
    }
    return;
}

uint64_t sub_1401ddfc0(void *a1, int32_t a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1401ddfc0_33 *v2;
    uint64_t v3;
    struct s_1401ddfc0_32 *v4;
    uint32_t v5, v6, v7;
    struct s_143cae480_0 *v8;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = (a3 & 8) == 0;
    v2 = (struct s_1401ddfc0_33 *)((rax & 0xffffffffffffff00) | v1);
    if (((a2 < 1) | v1) != 0) {
        return (uint64_t)v2;
    }
    v3 = 0;
    do {
        v4 = ((struct s_1401ddfc0_32 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3))));
        if (v4 == NULL || v4->f0x30_8 != 3) goto continue_b11;
        v5 = v4->f0xa0_32;
        v2 = (struct s_1401ddfc0_33 *)sub_144d9d7a0((uint16_t)v5, v5 >> 16);
        if ((uint8_t)(uint64_t)v2 == 0) goto continue_b11;
        v6 = v4->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v6) == 0) {
            v7 = v6;
        } else {
            local_68 = (uint64_t)v4;
            *(ptr_u *)local_60 = &local_68;
            *(ptr_u *)&local_60[8] = (void *)sub_142654b40;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            v7 = v4->f0x9c_32;
        }
        v8 = (struct s_143cae480_0 *)sub_144e63d10(v7);
        if (v8 != NULL) {
            sub_143cae480(v8);
            v7 = v4->f0x9c_32;
        }
        v2 = (struct s_1401ddfc0_33 *)sub_144e591d0(v7);
        if (v2 != NULL) {
            v2->f0x120_8 = 0;
        }
    continue_b11:
        v3 = v3 + 1;
    } while ((uint32_t)a2 != v3);
    return (uint64_t)v2;
}

int8_t sub_1401de0d0(struct s_1401de0d0_0 *a1)
{
    int64_t v1, v6, v8;
    int32_t v2, v4, v7;
    uint128_t v3;
    uint32_t v5, v13, v14, v15;
    float v9, v10, v11;
    struct s_1401de0d0_33 *v12;
    struct s_1401de0d0_35 *v16;
    void *v17;
    uint32_t local_ac;
    uint8_t local_a8[8];
    uint128_t local_98;
    uint128_t local_88;

    v1 = sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_1499ff060)));
    v2 = *(uint32_u *)&g_147f00d38;
    if (((v2 > 0) & (uint8_t)v1) == 1) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v4 = *(uint32_u *)&g_147f00d34 + 1;
        v5 = v2;
        do {
            local_88 = v3;
            sub_144dc3790(&local_88, local_a8);
            v6 = (int64_t)v4 * 1717986919;
            v7 = v4 - ((uint32_t)((int64_t)v6 >> 33) + (uint32_t)(v6 >> 63)) * 5;
            v8 = (int64_t)v7 << 5;
            v9 = *(float_u *)local_a8 - *(float_u *)(g_147f00c90 + v8);
            v10 = *(float_u *)(g_147f00c94 + v8);
            local_98 = v3;
            sub_144dc3790(&local_98, local_a8);
            v11 = *(float_u *)&local_a8[4] - v10;
            if (*(float_u *)(g_147f00ca4 + v8) > f32_fma(v11, v11, v9 * v9)) {
                v12 = (struct s_1401de0d0_33 *)(uint64_t)(uint32_t)v7;
                return 1;
            }
            v4 = v4 + 1;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if ((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_147f00d40))) != 0) {
        if ((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_147f00e20))) == 0) {
            return 0;
        }
    }
    v12 = (struct s_1401de0d0_33 *)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_1499ff060)));
    if ((uint8_t)(uint64_t)v12 != 0) {
        v12 = (struct s_1401de0d0_33 *)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_147f00e20)));
        if ((uint8_t)(uint64_t)v12 == 0) {
            return 0;
        }
    }
    if (*(uint64_u *)&g_14ab56e38 != 0) {
        v12 = (struct s_1401de0d0_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
        if (v12 != NULL) {
            v13 = v12->f0x98_32;
            if (v13 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v14 = v13;
                } else {
                    sub_1455db994();
                    v14 = v12->f0x98_32;
                }
                local_ac = v14;
                v12 = (struct s_1401de0d0_33 *)sub_14110aa60(&local_ac);
                if ((uint8_t)(uint64_t)v12 != 0) {
                    return 0;
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x30_8 != 4), 0)) {
        return 1;
    }
    v15 = a1->f0x9c_32;
    if ((uint8_t)sub_144f9a620(v15) != 0) {
        v16 = (struct s_1401de0d0_35 *)sub_1450da490(v15);
        if (v16 == NULL || (v16->f0x12_8 & 2) != 0) {
            return 0;
        }
    }
    if ((int8_t)a1->f0x101_8 < 0) {
        return 0;
    }
    v17 = (void *)sub_144e3bfa0(a1);
    v12 = (struct s_1401de0d0_33 *)sub_144e8f430(v17, *(uint32_u *)&g_14999ee54);
    if (v12 == NULL) {
        return 1;
    }
    return 0;
}

int32_t sub_1401de300(struct s_1401de300_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9, v11, v15, v19, v20, v21, v26, v28, v30;
    uint64_t v2, v12, v14, v16, v17, v25;
    struct s_1401de300_32 *v3;
    void *v6, *v7, *v13, *v22, *v23;
    bool v10, v27, v32, v36;
    struct s_1401de300_33 *v18;
    struct s_1401de300_34 *v24;
    uint64_t v29, v31, v33, v34, v35;
    uint64_t local_48;

    if ((a1->f0x30_8 & 2) != 0) {
        return 0;
    }
    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    if (a1->f0x20_32 == 0) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 4) {
        return 0;
    }
    v8 = *(uint32_u *)&g_147f00b58;
    for (;;) {
    continue_b9:
        if (__builtin_expect(!!((v8 & 0x10000ff) == 0), 1)) {
            v9 = atomic_cas32((uint64_t)&g_147f00b58, v8, v8 | 0x1000000);
            v10 = v8 == v9;
            if (v8 != v9) {
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                continue;
            }
            v11 = *(uint32_u *)&g_149e24c9c;
            if (v11 == 0) {
                v12 = (uint64_t)&g_147f00b68;
            } else {
                v13 = *(ptr_u *)&g_149e24ca0;
                v14 = (uint64_t)v11 << 6;
                v12 = 0;
                do {
                    v15 = *(uint32_u *)(((char *)(v13)) + v12);
                    v16 = (uint64_t)v15 & 0x1ffff;
                    if (v16 == 0x1ffff) {
                        v17 = 0;
                    } else {
                        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                        if (v18 == NULL) {
                            v17 = 0;
                        } else {
                            v19 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                            v20 = v18->f0x30_32;
                            v17 = (((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v20) ^ v20)) != 0 ? 0 : v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64;
                        }
                    }
                    if (v17 == (uint64_t)v7) {
                        v21 = (v12 & 0xffffffffffffff00) | 1;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_147f00b58)));
                        return v21;
                    }
                    v12 = v12 + 64;
                } while (v14 != v12);
            }
            if (v11 >= *(uint32_u *)&g_149e24c98) {
                v21 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_147f00b58)));
                return v21;
            }
            v22 = *(ptr_u *)&g_149e24ca0;
            *(uint32_u *)&g_149e24c9c = v11 + 1;
            if (v22 != NULL) {
                v23 = ((char *)(v22)) + ((uint64_t)v11 << 6);
                *(v256_u *)v23 = *(v256_u *)a1;
                *(uint32_u *)(((char *)(v23)) + 32) = a1->f0x20_32;
                *(uint64_u *)(((char *)(v23)) + 52) = a1->f0x34_64;
                *(uint128_u *)(((char *)(v23)) + 36) = *(uint128_u *)(((char *)((void *)a1)) + 36);
            }
            v24 = (struct s_1401de300_34 *)sub_144dd11e0(*(uint32_u *)(((char *)(v7)) + 156));
            v21 = (v12 & 0xffffffffffffff00) | 1;
            if (v24 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_147f00b58)));
                return v21;
            }
            v24->f0x307_8 = v24->f0x307_8 | 0x40;
            sub_140465670(((struct s_14002cd70_36 *)(&g_147f00b58)));
            return v21;
        }
        v25 = v8;
        v26 = atomic_cas32((uint64_t)&g_147f00b58, v8, v8 + 0x10000);
        v27 = v8 == v26;
        if (v8 != v26) {
            v8 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)*(uint64_u *)&g_147f00b68 >> 7) & 0xffffff;
        v29 = *(uint64_u *)&g_147f00b68;
        v30 = v28;
        while (v30 != 0) {
            if (v29 < 4294967296) {
                pause();
                v29 = *(uint64_u *)&g_147f00b68;
            } else {
                v31 = atomic_cas64((uint64_t)&g_147f00b68, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                v32 = v29 == v31;
                v33 = v32 ? v29 : v31;
                if (v29 == v33) {
                    v8 = v25;
                    goto continue_b9;
                }
                v29 = v33;
            }
            v30 = v30 - 1;
        }
        v34 = *(uint64_u *)&g_147f00b68;
        do {
            local_48 = v34;
            for (; v34 <= 4294967295; v34 = local_48) {
                if ((uint8_t)sub_140006180(&g_147f00b68, 1, &local_48) != 0) {
                    v8 = v25;
                    goto continue_b9;
                }
            }
            v35 = atomic_cas64((uint64_t)&g_147f00b68, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (local_48 != (uint64_t)v34);
        v8 = v25;
    }
}

void sub_1401de5d0(struct s_140ace000_0 *a1)
{
    sub_140ace000(a1); return;
}

int32_t sub_1401de5e0(struct s_1401de5e0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v20, v22, v23, v26, v28, v29, v31;
    uint8_t v2;
    struct s_1401de5e0_32 *v3;
    struct s_1401de5e0_33 *v6;
    uint64_t v7, v16, v17, v18, v30, v33;
    void *v19, *v24, *v27;
    uint128_t v21, v25;
    struct s_1401de5e0_34 *v32;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147663cc0)));
        v2 = a1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        if (v4 == 0x1ffff) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
            return v1;
        }
        v5 = (uint32_t)v2 & 0x1f;
        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        if (v6 == NULL) {
            v1 = 0;
        } else {
            v7 = (uint64_t)v4 << 2;
            v8 = *(uint32_u *)(v6->f0x28_64 + v7);
            v9 = *(uint32_u *)(v3->f0x28_64 + v7) << 5;
            if (((v8 >> 17) & 0x3ff) != v9 >> 22 || (v10 = v6->f0x30_32, (v8 & v10) != v10) || v6->f0x0_64 == 0) {
                v1 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                return v1;
            }
            v11 = *(uint32_u *)&g_147661198;
            if (v11 != 0) {
                v12 = v11 - 1;
                v13 = (v5 << 17) | (v9 & 0xffc00000) | v4;
                v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = (v15 >> 16) ^ v15;
                v17 = v16 * 0xff51afd7ed558ccd;
                v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                v19 = *(ptr_u *)&g_1476611a0;
                v20 = (v18 >> 33) ^ v18;
                v21 = (uint8_t)v20 & 0x7f;
                v22 = v20 >> 7;
                for (;;) {
                    v23 = v22 & v12;
                    v24 = ((char *)(v19)) + (uint64_t)v23 * 8464;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = ((char *)(v24)) + 16;
                        v28 = (uint16_t)v26;
                        do {
                            v29 = ctz32(v28);
                            v30 = (uint64_t)v29 * 528;
                            if (*(uint64_u *)(((char *)(v27)) + v30) == v16) {
                                v1 = (v30 & 0xffffffffffffff00) | (uint8_t)((v29 | (v23 << 4)) != -1);
                                goto L_b18;
                            }
                            v31 = (v28 - 1) & v28;
                            v28 = v31;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                    v22 = v23 + 1;
                }
            }
            v1 = 0;
        L_b18:
            if ((a2 | (uint8_t)v1) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                return v1;
            }
            v32 = (struct s_1401de5e0_34 *)a1->f0x20_64;
            if (v32 == NULL) {
                v33 = 0;
            } else {
                v33 = v32->f0x60_64;
            }
            v1 = (uint32_t)sub_14260dd20(v33);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
    }
    return v1;
}

void sub_1401de7d0(struct s_1401de7d0_0 *a1)
{
    uint8_t v1;

    sub_1401de830(((struct class_1462e6510 *)(a1)), 6);
    sub_1401df5a0(((struct s_1401df5a0_0 *)(*(uint64_u *)&g_14a9b3db0)), a1);
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        sub_1401dfa60(((struct s_1401dfa60_0 *)(a1))); return;
    }
    if (__builtin_expect(!!(v1 == 3), 0)) {
        sub_1401dfbb0(((struct s_140001440_32 *)(a1)));
        sub_1404326b0(((struct s_1404326b0_0 *)(*(uint64_u *)&g_14a9b3db0)), ((struct class_1462e6510 *)(a1))); return;
    }
    return;
}

struct s_1401de830_16 *sub_1401de830(struct s_1401de830_0 *a1, uint8_t a2)
{
    struct s_1401de830_16 *v1;

    v1 = (struct s_1401de830_16 *)sub_145269e10(a1->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_1401de830_16 *)sub_1401df4e0(a1);
    }
    v1->f0x10_8 = v1->f0x10_8 | a2;
    return v1;
}

void class_1461f7650::vf84()
{
    if (__builtin_expect(!!((uint8_t)sub_144fe33d0(this->f0x9c_32) != 0), 0)) {
        sub_1401e09a0(((struct s_1400016d0_33 *)(this))); return;
    }
    return;
}

__regs_t sub_1401de890(struct s_1401de890_0 *a1, struct s_1401de890_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t r15;
    uint128_t xmm0;
    struct s_1401de890_32 *rax;
    uint32_t v1, v3, v4, v5, v7, v8, v11, v14, v20, v23, v26, v27, v30, v33;
    uint8_t v2, v6, v10, v32;
    struct s_1401de890_33 *v9, *v13, *v15;
    struct s_141232930_1 *v12;
    uint64_t v16, v24, v29;
    void *v17, *v21, *v25, *v28;
    struct s_1401de890_34 *v18;
    struct s_1401de890_35 *v19;
    struct s_1404e1cd0_0 *v22;
    struct s_1401de890_36 *v31;
    uint8_t local_9d;
    uint8_t local_9c[4];
    uint8_t local_98[32];
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = ~a2->f0xa4_32;
    if ((v1 & 0x7ffe) != 0) {
        rax = (struct s_1401de890_32 *)(uint64_t)v1;
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = a1->f0x3fc_8;
    rax = (struct s_1401de890_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
    v3 = a3 >> 16;
    if (__builtin_expect(!!((v2 & 8) == 0), 0)) {
        if (__builtin_expect(!!((v2 & 0x10) == 0 || a3 > 0xfffbffff), 0)) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v4 = v3 & 1;
        if (v4 == 0) {
            rax = (struct s_1401de890_32 *)(uint64_t)v4;
            return __regs(  (uint64_t)rax,   xmm0);
        }
    }
    if ((uint8_t)sub_144eeb4c0(((struct class_1462e6510 *)(a2))) != 0) {
        v5 = ~a2->f0xcc_32;
        if (__builtin_expect(!!((v5 & 0x3fffff) != 0), 0)) {
            v6 = ((uint8_t)(a3 >> 16) & 1) == 0;
            if (((a3 > 0xfffbffff) | v6) != 0) {
                rax = (struct s_1401de890_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | v6);
                return __regs(  (uint64_t)rax,   xmm0);
            }
        }
    }
    v7 = a2->f0x30_32;
    v8 = (r15 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((uint32_t)28 >> (v7 & 0x1f)) & 1), 1)) {
        rax = (struct s_1401de890_32 *)sub_144e29d40(a2->f0x9c_32);
        if (rax != NULL) {
            if (__builtin_expect(!!((~rax->f0x68_32 & 0xffff00) != 0), 0)) {
                v9 = (struct s_1401de890_33 *)a1->f0x190_64;
                if (v9 == NULL) {
                    return __regs(  (uint64_t)rax,   xmm0);
                }
                return __tailcall(sub_141f6ffa0(((struct s_1401d04d0_53 *)(v9)), ((struct class_1462e6510 *)(a2)), a3, a4));
            }
            v8 = 0;
        }
    } else {
        rax = NULL;
    }
    if (((v3 == 0xfffc) | (((uint8_t)(a3 >> 16) & 3) != 0)) != 0) {
        v10 = ((uint8_t)(a3 >> 16) & 1) == 0;
        if (((a3 > 0xfffbffff) | v10) != 0) {
            rax = (struct s_1401de890_32 *)(((uint64_t)rax & 0xffffffffffffff00) | v10);
            return __regs(  (uint64_t)rax,   xmm0);
        }
        sub_144d9d8d0((uint16_t)v3, &local_74);
        v11 = local_74;
        if (v11 > 255 || (int32_t)a1->f0x134_32 <= (int32_t)v11) {
            rax = (struct s_1401de890_32 *)(uint64_t)v11;
        } else {
            v12 = ((struct s_141232930_1 *)(*(ptr_u *)(a1->f0x138_64 + ((uint64_t)v11 << 3))));
            if (v12 == NULL) {
                rax = (struct s_1401de890_32 *)(uint64_t)v11;
            } else {
                v13 = (struct s_1401de890_33 *)a1->f0x190_64;
                if (v13 != NULL) {
                    return __tailcall(sub_1412327f0(((struct s_140096f50_37 *)(v13)), ((struct class_1462e6510 *)(a2)), v12, a3));
                }
                rax = (struct s_1401de890_32 *)(uint64_t)v11;
            }
        }
    } else {
        *(uint32_u *)local_9c = v8;
        *(ptr_u *)&local_98[24] = rax;
        sub_144d9d8a0((uint16_t)v3, &local_6c);
        v14 = local_6c;
        v15 = (struct s_1401de890_33 *)a1->f0x190_64;
        v16 = v14 > 30 ? 0 : ((int32_t)a1->f0x114_32 <= (int32_t)v14 ? 0 : (uint64_t)v14 * 80 + a1->f0x118_64);
        if (__builtin_expect(!!(v15 == NULL || v16 == 0), 0)) {
            rax = (struct s_1401de890_32 *)(uint64_t)v14;
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v17 = (void *)(v16 + 32);
        v18 = ((struct s_1401de890_34 *)(*(ptr_u *)v17));
        if (v18 == NULL) {
            rax = (struct s_1401de890_32 *)(uint64_t)v14;
            return __regs(  (uint64_t)rax,   xmm0);
        }
        if ((uint8_t)v7 == 9) {
            v19 = (struct s_1401de890_35 *)a2->f0xe0_64;
            if (v19 != NULL && (v19->f0xf1_8 & 0x40) != 0) {
                *(uint128_t *)local_98 = 0;
                class_14646fe50__vf68((struct class_14646fe50 *)a2, local_98);
                v18 = ((struct s_1401de890_34 *)(*(ptr_u *)v17));
                v20 = v15->f0xc4_32;
                v21 = (void *)v15->f0xc8_64;
                local_58 = *(uint128_t *)local_98;
                if ((uint8_t)sub_141f6fdb0(v20, v21, ((struct s_140e43d60_38 *)(v18)), &local_58) != 0) {
                    a2->f0xf8_8 = a2->f0xf8_8 & 0xfe;
                    ((void (*)(FD_ANYARGS))sub_141f6fde0)(a1->f0x190_64, a2, *(uint64_u *)v17, local_98, a3,   &xmm0,   &rax);
                    return __regs(  (uint64_t)rax,   xmm0);
                }
            }
        }
        v22 = (struct s_1404e1cd0_0 *)v18->f0x40_64;
        if (a1->f0x3e8_8 != 1) {
            rax = (struct s_1401de890_32 *)((int8_t (*)(FD_ANYARGS))sub_1404e1ca0)(v22, a2, a3,   &xmm0);
        } else {
            rax = (struct s_1401de890_32 *)((int8_t (*)(FD_ANYARGS))sub_1406c53e0)(v22, a2, a3,   &xmm0);
        }
        if (__builtin_expect(!!(a1->f0x3e8_8 == 1), 1)) {
            v23 = a1->f0x3cc_32;
            if (v23 != a1->f0x3c8_32) {
                v24 = v23;
                v25 = (void *)a1->f0x3d0_64;
            } else {
                local_9d = (uint8_t)(uint64_t)rax;
                v26 = (v23 > 1 ? v23 >> 1 : 1) + v23;
                v25 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (uint64_t)v26 << 3,   &xmm0);
                v27 = a1->f0x3cc_32;
                if (__builtin_expect(!!(v27 == 0), 0)) {
                    v28 = v25;
                } else {
                    ((void * (*)(FD_ANYARGS))memcpy)(v25, a1->f0x3d0_64, (uint64_t)v27 << 3,   &v28);
                    xmm0 = __clobbered_xmm0;
                }
                v29 = a1->f0x3d0_64;
                if (v29 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v29,   &xmm0,   &v28);
                }
                a1->f0x3d0_64 = (uint64_t)v25;
                a1->f0x3c8_32 = v26;
                v24 = a1->f0x3cc_32;
                rax = (struct s_1401de890_32 *)(((uint64_t)v28 & 0xffffffffffffff00) | local_9d);
            }
            a1->f0x3cc_32 = v24 + 1;
            *(ptr_u *)(((char *)(v25)) + ((uint64_t)(uint32_t)v24 << 3)) = a2;
        }
        if ((uint8_t)(uint64_t)rax == 0) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v30 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
        if (__builtin_expect(!!(((uint8_t)v30 & 0x1c) == 0), 0)) {
            v31 = (struct s_1401de890_36 *)a2->f0x20_64;
            v32 = v31->f0x9a_8 & 0x7f;
            rax = (struct s_1401de890_32 *)(((uint64_t)v31 & 0xffffffffffffff00) | v32);
            if (v32 == 6) {
                local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_68, local_98);
                v33 = *(uint32_u *)&local_98[8];
                *(uint32_u *)(v16 + 64) = v33;
                *(uint8_t *)(v16 + 68) = 1;
                a1->f0x3fd_8 = a1->f0x3fd_8 | 0x40;
                xmm0 = v33;
            }
        } else {
            if (*(uint8_t *)local_9c == 0) {
                sub_144d9d8a0((uint16_t)v3, &local_70);
                return __tailcall(sub_142654b70(((struct s_140cf4200_0 *)(*(uint64_u *)&local_98[24])), a1->f0x188_64, local_70));
            }
            rax = (struct s_1401de890_32 *)(uint64_t)v30;
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_1401decb0(struct s_1401decb0_0 *a1, struct s_1401decb0_1 *a2)
{
    struct s_1401decb0_32 *v1, *v4;
    struct s_1401decb0_33 *v2;
    uint16_t v3;
    uint32_t v5, v7, v11;
    struct s_1401decb0_34 *v6;
    struct s_1401decb0_36 *v8;
    uint128_t v9, v13;
    float v10;
    uint64_t v12, v14;
    bool v15;
    uint32_t local_ec;
    uint128_t local_e8;
    uint32_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint32_t local_a8;

    v1 = (struct s_1401decb0_32 *)a2->f0xe8_64;
    if (__builtin_expect(!!(v1->f0x30_8 == 2), 0)) {
        if ((uint8_t)sub_144e29d10(v1->f0x9c_32) == 0) {
            a1->f0x0_32 = v1->f0xa0_32;
        } else {
            local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_c8, local_b8);
            sub_144decea0(a1, local_b8, 0);
        }
    } else {
        a1->f0x0_32 = v1->f0xa0_32;
    }
    v2 = (struct s_1401decb0_33 *)a2->f0xe0_64;
    if (v2 == NULL) {
        return;
    }
    sub_1401def20(a2);
    sub_1401df2a0(a2);
    v3 = a1->f0x2_16;
    if ((uint8_t)sub_144d9d7a0(a1->f0x0_16, v3) == 0) {
        return;
    }
    v4 = (struct s_1401decb0_32 *)a2->f0xe8_64;
    if ((uint8_t)sub_144fbbe40(v4->f0xb4_32, v4->f0xcc_32) != 0) {
        sub_14509de80(a2, v4);
    }
    sub_1401df000(a2);
    if ((v4->f0x36_8 & 2) == 0) {
        if ((v4->f0x31_8 & 0x40) == 0) {
            return;
        }
    }
    if (v3 != 0xfffc) {
        if (((uint32_t)v3 & 3) == 0) {
            sub_144d9d8a0(v3, &local_a8);
            if (__builtin_expect(!!(local_a8 == 0), 1)) {
                a2->f0xf8_8 = a2->f0xf8_8 & 0xfe;
                return;
            }
        }
    }
    if (((uint8_t)v3 & 2) != 0) {
        a2->f0xf8_8 = a2->f0xf8_8 & 0xfe;
    } else {
        v5 = v1->f0xa4_32;
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)(((uint8_t)v5 & 1) == 0 ? (uint64_t)&g_1498e6400 : (uint64_t)&g_1498e6408)));
        if (*(uint8_t *)(*(uint64_u *)(v6->f0x0_64 + ((v5 >> 1) & 0x3fff) * v6->f0x8_32 + 32) + 48) != 2) {
            return;
        }
        v7 = a1->f0x0_32;
        v8 = (struct s_1401decb0_36 *)sub_144f57850(v7);
        sub_144d9d8a0((uint16_t)(v7 >> 16), &local_ec);
        v9 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v10 = v2->f0xc_f32;
        v11 = local_ec;
        v12 = (uint64_t)v11 * 80;
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = 0;
        for (;;) {
            if (v14 >= (uint32_t)sub_14509de40(((struct s_140040120_33 *)(*(uint64_u *)(v8->f0x20_64 + 216))), v11)) break;
            sub_1451a26b0(v8, &local_a8, v11, (uint32_t)v14);
            v15 = (*(uint8_t *)(v8->f0x168_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)(v8->f0x118_64 + v12 + 48) + (v14 << 2)) << 3)) & 4) != 0;
            if (!v15) {
                local_e8 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v9);
                sub_145115600(&local_a8, &local_d8, &local_e8);
                if (v10 > as_f32(local_d8)) {
                    a2->f0xf8_8 = a2->f0xf8_8 & 0xfe;
                    return;
                }
            }
            v14 = v14 + 1;
        }
    }
    return;
}

void sub_1401def20(struct s_1401def20_0 *a1)
{
    struct s_1401def20_33 *v1;
    struct s_1401def20_35 *v2;
    struct s_14557af40_0 *v3;
    uint32_t v4;
    uint32_t local_3c;
    uint8_t local_38[32];

    if ((int8_t)a1->f0xf8_8 < 0) {
        return;
    }
    v1 = ((struct s_140059f30_0 *)(*(ptr_u *)(a1->f0xe0_64 + 72)));
    if (v1 == NULL || v1->f0x30_32 == 0x6d8e8a32) {
        return;
    }
    v2 = (struct s_1401def20_35 *)sub_145162130(*(uint32_u *)(a1->f0xe8_64 + 156));
    if (v2 != NULL) {
        local_3c = 0;
        v3 = (struct s_14557af40_0 *)sub_1453d2e90(v2->f0x3c_32, ((void *)(v2->f0x40_64)), a1, &local_3c);
        if (v3 != NULL) {
            v4 = local_3c;
            *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
            sub_14557af40(v3, v4, local_38);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)&local_38[16], *(uint128_u *)(((char *)((void *)a1)) + 272)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)((void *)a1)) + 256), *(uint128_u *)local_38)) & 7) != 0) {
                a1->f0xf8_8 = a1->f0xf8_8 | 0x80;
            }
        }
    }
    return;
}

void sub_1401df000(struct s_1401df000_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_1401df070(*(uint32_u *)(a1->f0xe8_64 + 188));
    v2 = sub_1401df050(*(uint32_u *)(a1->f0xe0_64 + 276), (uint32_t)v1);
    if ((uint32_t)v2 == -1) {
        v2 = *(uint32_u *)(a1->f0xe8_64 + 188);
    }
    a1->f0xbc_32 = v2;
    return;
}

int32_t sub_1401df050(uint32_t a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = (uint32_t)sub_14509de70(a1, a2);
    return sub_1401df0b0(&local_4);
}

int32_t sub_1401df070(uint32_t a1)
{
    uint32_t v1, v2;

    if (*(uint32_u *)&g_1475289ac <= a1) {
        v1 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)&g_1475289b0 + (uint64_t)a1 * 24 + 8);
        if (v2 == -1) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)(*(uint64_u *)&g_147528990 + (uint64_t)v2 * 48 + 40);
        }
    }
    return v1;
}

int32_t sub_1401df0b0(void *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v21, v23, v25, v27;
    bool v4, v24, v29, v33;
    void *v11, *v15;
    uint128_t v12, v16;
    uint64_t v22;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_38;

    if (__builtin_expect(!!(*(uint32_u *)a1 == 0), 0)) {
        v1 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)&g_1475289f8;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&g_1475289f8, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = *(uint32_u *)&g_1475289b8;
                if (v5 == 0) {
                    v1 = 0xffffffff;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_1475289f8)));
                    return v1;
                }
                v6 = *(uint32_u *)a1;
                v7 = v5 - 1;
                v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = (v9 >> 16) ^ v9;
                v11 = *(ptr_u *)&g_1475289c0;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v7;
                    v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v6) goto continue_1401df238;
                            v20 = (v14 << 4) | v19;
                            if (v20 == -1) {
                                v1 = 0xffffffff;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_1475289f8)));
                                return v1;
                            }
                            v1 = *(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20);
                            sub_140323580(((struct s_14002cd70_36 *)(&g_1475289f8)));
                            return v1;
                        continue_1401df238:
                            v21 = (v18 - 1) & v18;
                            v18 = v21;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        v1 = 0xffffffff;
                        break;
                    }
                    v13 = v14 + 1;
                }
                sub_140323580(((struct s_14002cd70_36 *)(&g_1475289f8)));
                return v1;
            }
            v22 = v2;
            v23 = atomic_cas32((uint64_t)&g_1475289f8, v2, v2 + 256);
            v24 = v2 == v23;
            if (v2 != v23) {
                v2 = v24 ? v22 : (uint64_t)v23;
                continue;
            }
            v25 = ((uint32_t)*(uint64_u *)&g_147528a00 >> 7) & 0xffffff;
            if (v25 != 0) {
                v26 = *(uint64_u *)&g_147528a00;
                v27 = v25;
                for (;;) {
                    if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                        pause();
                        v26 = *(uint64_u *)&g_147528a00;
                    } else {
                        v28 = atomic_cas64((uint64_t)&g_147528a00, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                        v29 = v26 == v28;
                        v30 = v29 ? v26 : v28;
                        if (v26 == v30) goto L_b18;
                        v26 = v30;
                    }
                    if (v27 == 1) break;
                    v27 = v27 - 1;
                }
            }
            v31 = *(uint64_u *)&g_147528a00;
            do {
                local_38 = v31;
                for (; v31 <= 4294967295; v31 = local_38) {
                    if ((uint8_t)sub_140006180(&g_147528a00, 1, &local_38) != 0) goto L_b18;
                }
                v32 = atomic_cas64((uint64_t)&g_147528a00, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v33 = v31 == v32;
                v31 = v33 ? v31 : v32;
            } while (local_38 != (uint64_t)v31);
        L_b18:
            v2 = v22;
        }
    }
    return v1;
}

void sub_1401df2a0(struct s_1401df2a0_0 *a1)
{
    struct s_1401df2a0_33 *v1;
    uint128_t v2, v3, v4, v5, v9, v10, v12, v13, v15;
    struct s_1401df2a0_35 *v6;
    struct s_14557af40_0 *v7;
    uint32_t v8, v18;
    void *v11, *v14;
    uint8_t v16;
    struct s_1401df2a0_38 *v17;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_144fcf720(a1, local_58);
    v1 = (struct s_1401df2a0_33 *)a1->f0xe0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x24_32;
    v4 = v1->f0x28_32;
    v5 = *(uint128_t *)&local_58[48];
    local_98 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)local_58)));
    local_88 = v5;
    sub_1455bfcc0(((struct s_1455bfcc0_0 *)(v1)), local_b8, &local_88, &local_98);
    if (__builtin_expect(!!((int8_t)a1->f0xf8_8 <= -1), 1)) {
        v6 = (struct s_1401df2a0_35 *)sub_145162130(*(uint32_u *)(a1->f0xe8_64 + 156));
        if (v6 != NULL) {
            local_bc = 0;
            v7 = (struct s_14557af40_0 *)sub_1453d2e90(v6->f0x3c_32, ((void *)(v6->f0x40_64)), a1, &local_bc);
            if (v7 != NULL) {
                v8 = local_bc;
                *(uint64_u *)local_78 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_78[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_78[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_78[24] = 0xff7fffffff7fffff;
                sub_14557af40(v7, v8, local_78);
                v9 = *(uint128_t *)&local_78[16];
                *(uint128_t *)local_b8 = v_fmin_x86_32x4(*(uint128_t *)local_78, *(uint128_u *)local_b8);
                *(uint128_t *)&local_b8[16] = v_fmax_x86_32x4(v9, *(uint128_u *)&local_b8[16]);
            }
        }
    }
    v10 = *(uint128_t *)local_b8;
    v11 = ((char *)((void *)a1)) + 256;
    v12 = *(uint128_t *)v11;
    v13 = *(uint128_t *)&local_b8[16];
    v14 = ((char *)((void *)a1)) + 272;
    v15 = *(uint128_t *)v14;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, v13) & v_fcmp_oeq32x4(v12, v10)) & 7) == 0) {
        return;
    }
    *(uint128_t *)v11 = v_shuffle32x4(v10, v12, 0, 1, 2, 7);
    *(uint128_t *)v14 = v_shuffle32x4(v13, v15, 0, 1, 2, 7);
    if (__builtin_expect(!!((a1->f0xa4_32 & 0xfffe) == 0x7ffe), 1)) {
        return;
    }
    if (*(uint8_t *)&g_14909074c != 0) {
        VCALL(a1, 52)(a1); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4241) != 1) {
        v16 = a1->f0x30_8;
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
        v18 = (uint32_t)(((uint64_t)a1 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        local_bc = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
        *(ptr_u *)local_78 = &local_bc;
        *(ptr_u *)&local_78[8] = (void *)sub_1435ca2e0;
        *(ptr_u *)&local_78[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
        return;
    }
    VCALL(a1, 52)(a1); return;
}

void *sub_1401df4e0(struct s_1401df4e0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    int8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint8_t *)((*(uint8_t *)&g_149974abc != 0 ? v2 + (uint64_t)&g_14abbf3b4 : v2 + 0x14abdf3af) + 56);
    if (v4 == 255) {
        return NULL;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return (void *)(v7 + v5 * *(uint64_u *)(v6 + 8));
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return ((void *)(VCALL(v8, 1)(v8, a1, v1, 0)));
}

void sub_1401df5a0(struct s_1401df5a0_0 *a1, struct s_1401df5a0_1 *a2)
{
    uint8_t v1;
    struct s_1401df5a0_33 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7;
    struct s_1401df5a0_34 *v8;
    struct s_1401df5a0_32 *v9;
    void *v10, *v12;
    uint16_t v11;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
        v4 = a1->f0x7e8_64 + ((uint64_t)(uint16_t)v3 << 1);
        if (*(uint16_u *)v4 != 0xffff) {
            return;
        }
        v5 = 2016;
        v6 = 2008;
        v7 = 2040;
    } else if (v1 != 2) {
        if (__builtin_expect(!!(v1 != 3), 0)) {
            return;
        }
        v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = ((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32;
        v4 = a1->f0x818_64 + ((uint64_t)(uint16_t)v3 << 1);
        if (*(uint16_u *)v4 != 0xffff) {
            return;
        }
        v5 = 2064;
        v6 = 2056;
        v7 = 2088;
    } else {
        v9 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = ((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32;
        v4 = a1->f0x848_64 + ((uint64_t)(uint16_t)v3 << 1);
        if (*(uint16_u *)v4 != 0xffff) {
            return;
        }
        v5 = 2112;
        v6 = 2104;
        v7 = 2136;
    }
    v10 = ((char *)((void *)a1)) + v5;
    v11 = *(uint16_u *)v10;
    v12 = *(ptr_u *)(((char *)((void *)a1)) + v6);
    *(uint16_u *)v10 = v11 + 1;
    *(uint16_u *)(((char *)(v12)) + ((uint64_t)v11 << 1)) = v3;
    *(uint16_u *)v4 = v11;
    sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + v7)), v3, 0); return;
}

int32_t sub_1401df6b0(struct class_14646fe50 *a1)
{
    uint128_t local_28;
    uint128_t local_18;

    ((struct class_14646fe50 *)(a1))->vf15(((struct s_140014c20_0 *)(&local_18)));
    local_28 = local_18;
    return sub_1401df6e0(&local_28);
}

int32_t sub_1401df6e0(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_1401df760(&local_18, 4);
}

struct s_140014c20_0 *class_14646fe50::vf15(struct s_140014c20_0 *a2)
{
    void *v1;
    struct s_1401df710_32 *v2;

    *(uint128_u *)a2 = 0;
    v1 = (void *)this->f0xe8_64;
    if (v1 != NULL) {
        v2 = (struct s_1401df710_32 *)this->f0xe0_64;
        if (v2 != NULL) {
            VCALL(v1, 15)(v1);
            a2->f0x8_32 = v2->f0xa0_32;
        }
    }
    return a2;
}

int32_t sub_1401df760(void *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    void *v2;

    v1 = (a2 << 2) + 0xffffffffdeadbeef;
    if ((uint32_t)a2 < 4) {
        v2 = a1;
        v3 = v1;
        v4 = v1;
    } else {
        v5 = v1;
        v3 = v1;
        for (;;) {
            v6 = v1 + *(uint32_u *)(((char *)(a1)) + 8);
            v7 = v3 + *(uint32_u *)(((char *)(a1)) + 4);
            v8 = (uint32_t)a2 - 3;
            v2 = ((char *)(a1)) + 12;
            v9 = v6 + v7;
            v10 = ror32(v6, 28) ^ (v5 + *(uint32_u *)a1 - v6);
            v11 = v10 + v9;
            v12 = ror32(v10, 26) ^ (v7 - v10);
            v13 = v12 + v11;
            v14 = ror32(v12, 24) ^ (v9 - v12);
            v15 = v14 + v13;
            v16 = ror32(v14, 16) ^ (v11 - v14);
            v17 = v16 + v15;
            v18 = ror32(v16, 13) ^ (v13 - v16);
            v3 = v18 + v17;
            v1 = ror32(v18, 28) ^ (v15 - v18);
            if (v8 > 3) {
                a1 = v2;
                v5 = v17;
                a2 = v8;
            } else {
                a2 = v8;
                v4 = v17;
                break;
            }
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 == 1), 1)) {
        v19 = (v1 ^ v3) - ror32(v3, 18);
        v20 = ((v4 + *(uint32_u *)v2) ^ v19) - ror32(v19, 21);
        v21 = (v3 ^ v20) - ror32(v20, 7);
        v22 = (v19 ^ v21) - ror32(v21, 16);
        v23 = (v20 ^ v22) - ror32(v22, 28);
        v24 = (v21 ^ v23) - ror32(v23, 18);
        return (v22 ^ v24) - ror32(v24, 8);
    }
    if (__builtin_expect(!!((uint32_t)a2 != 3), 0)) {
        if (__builtin_expect(!!((uint32_t)a2 != 2), 0)) {
            return v1;
        }
    } else {
        v1 = v1 + *(uint32_u *)(((char *)(v2)) + 8);
    }
    v3 = v3 + *(uint32_u *)(((char *)(v2)) + 4);
    v19 = (v1 ^ v3) - ror32(v3, 18);
    v20 = ((v4 + *(uint32_u *)v2) ^ v19) - ror32(v19, 21);
    v21 = (v3 ^ v20) - ror32(v20, 7);
    v22 = (v19 ^ v21) - ror32(v21, 16);
    v23 = (v20 ^ v22) - ror32(v22, 28);
    v24 = (v21 ^ v23) - ror32(v23, 18);
    return (v22 ^ v24) - ror32(v24, 8);
}

void sub_1401df860(void *a1, struct s_1401df860_1 *a2, uint32_t a3)
{
    struct s_1400746e0_0 *v1;
    struct s_1401df860_32 *v2;
    uint32_t local_28;
    uint32_t local_24;

    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        v1 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
        if (v1 != NULL) {
            local_24 = 0;
            sub_1400746e0(v1, a3, &local_24);
            sub_145577b90(a2, v1, local_24, a1);
            return;
        }
    }
    v2 = (struct s_1401df860_32 *)VCALL(a2, 82)(a2);
    if (v2 == NULL) {
        return;
    }
    local_28 = 0;
    sub_140047dc0(v2, a3, &local_28);
    sub_144f4f860(((void *)(v2->f0x28_64)), ((void *)(v2->f0x38_64)), local_28, a1);
    return;
}

float sub_1401df910(uint128_t a1, float a2, float a3)
{
    float v1, v2;

    v1 = (as_f32((uint32_t)a1) - a2) / f32_max_x86(1e-6f, a3);
    v2 = as_f32((uint32_t)(~insert128(a1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32)));
    return v2 * v2 * v2 * f32_fma(v2, f32_fma(v2, 6.0f, -15.0f), 10.0f);
}

void class_1462e68f0::vf56(uint64_t a2, uint8_t a3)
{
    struct s_1401df970_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11;
    uint64_t v8;
    uint8_t local_48[64];

    v1 = (struct s_1401df970_32 *)this->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL && a3 != 0), 1)) {
        v2 = *(uint128_t *)(((char *)((void *)this)) + 64);
        v3 = *(uint128_t *)(((char *)((void *)this)) + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v5));
        v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
        v9 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
        v10 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 80), 4, 5, 6, 3);
        v11 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 96), 4, 5, 6, 3);
        if (__builtin_expect(!!(v1->f0x10_32 != 0), 0)) {
            *(uint128_t *)local_48 = v2;
            *(uint128_t *)&local_48[16] = v10;
            *(uint128_t *)&local_48[48] = v9;
            *(uint128_t *)&local_48[32] = v11;
            sub_145221f40(v1, local_48, 1, 0.0, 1);
        } else {
            *(uint128_t *)local_48 = v2;
            *(uint128_t *)&local_48[48] = v9;
            *(uint128_t *)&local_48[16] = v10;
            *(uint128_t *)&local_48[32] = v11;
            sub_14506e3e0(v1, local_48);
        }
    }
    return;
}

void sub_1401dfa60(struct s_1401dfa60_0 *a1)
{
    uint32_t v1;
    struct s_1401dfa60_32 *v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1401dfa60_32 *)sub_144db6340(v1);
    if (v2->f0x6fc_16 == 0xffff && (v2->f0x6a0_8 & 4) == 0) {
        v3 = (void *)(((char *)(sub_144db6340(v1))) + 1788);
        v4 = sub_1401dfaf0(v2->f0x8_64);
        sub_1401e0070(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14a9ec940)), ((int64_t)(v3)), (uint32_t)v4, 0);
        if (*(uint16_u *)v3 != 0xffff) {
            sub_1452212a0(v2);
            sub_1401e0220(a1); return;
        }
    }
    return;
}

int32_t sub_1401dfaf0(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2, v5, v7, v8;
    uint8_t v3, v6;
    struct s_1401dfaf0_32 *v4;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(*(uint64_u *)(v1 + 32))), v2);
    v4 = (struct s_1401dfaf0_32 *)sub_144eb34d0(v2);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v5 = v3 | (v4->f0x10_32 & 2);
    }
    v6 = *(uint8_t *)(v1 + 250);
    if (__builtin_expect(!!(v6 != 0), 0)) {
        if (v6 > 14) goto L_b5;
        if (!(((uint32_t)0x718c >> ((uint32_t)v6 & 0x1f)) & 1)) goto L_b5;
    }
    if (v6 > 11) {
        v5 = v5 | 8;
        v7 = (*(uint32_u *)(v1 + 232) & 0x380000) != 0x180000 ? v5 : v5 | 0x20;
        v8 = ((uint32_t)((uint8_t)sub_14511c4e0(v2) ^ 1) << 7) | v7 | 0x40;
        return v8;
    }
    v5 = v5 | 4;
L_b5:
    if ((uint8_t)(v6 - 9) < 3) {
        v5 = v5 | 0x10;
        v7 = (*(uint32_u *)(v1 + 232) & 0x380000) != 0x180000 ? v5 : v5 | 0x20;
        v8 = ((uint32_t)((uint8_t)sub_14511c4e0(v2) ^ 1) << 7) | v7 | 0x40;
        return v8;
    }
    if (v6 > 6 || !(((uint32_t)98 >> ((uint32_t)v6 & 0x1f)) & 1)) {
        v7 = (*(uint32_u *)(v1 + 232) & 0x380000) != 0x180000 ? v5 : v5 | 0x20;
        v8 = ((uint32_t)((uint8_t)sub_14511c4e0(v2) ^ 1) << 7) | v7 | 0x40;
        return v8;
    }
    v5 = v5 | 0x100;
    v7 = (*(uint32_u *)(v1 + 232) & 0x380000) != 0x180000 ? v5 : v5 | 0x20;
    v8 = ((uint32_t)((uint8_t)sub_14511c4e0(v2) ^ 1) << 7) | v7 | 0x40;
    return v8;
}

void sub_1401dfbb0(struct s_1401dfbb0_0 *a1)
{
    uint32_t v1;
    struct s_1401dfbb0_32 *v2;
    int64_t v3;
    uint64_t v4, v6;
    struct s_1401e0070_0 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1401dfbb0_32 *)sub_144e59150(v1);
    if (v2->f0x28_16 != 0xffff || (v2->f0x10_8 & 2) != 0) {
        return;
    }
    v3 = ((int64_t)(((char *)(sub_140bb8540(v1))) + 40));
    v4 = sub_140311030(((struct s_140007210_32 *)(v2)));
    v5 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    v6 = sub_1401dfc30(a1->f0x9c_32);
    sub_1401e0070(v5, v3, (uint32_t)v4, (uint8_t)v6);
    sub_14509fcd0(((struct s_140007210_32 *)(v2))); return;
}

int8_t sub_1401dfc30(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144ecebe0(a1) ^ 1;
    return v1;
}

void sub_1401dfc40(struct s_1401dfc40_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint8_t a6)
{
    uint16_t v1, v4;
    uint32_t v2, v5, v6, v9, v11, v13;
    uint8_t v3;
    bool v7, v10, v15, v19;
    uint64_t v8, v22;
    uint64_t v12, v14, v16, v17, v18;
    void *v20, *v21;
    uint64_t local_80;

    v1 = *(uint16_u *)a2;
    if (v1 == 0xffff) {
        return;
    }
    v2 = a5;
    v3 = (a1->f0x58_32 == 0) & a6;
    if (v3 != 1) {
        v4 = v1;
    } else {
        v5 = a1->f0x0_32;
        for (;;) {
            if ((v5 & 0x10000ff) == 0) {
                v6 = atomic_cas32((uint64_t)a1, v5, v5 | 0x1000000);
                v7 = v5 == v6;
                if (v5 == v6) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = atomic_cas32((uint64_t)a1, v5, v5 + 0x10000);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                v12 = a1->f0x10_64;
                v13 = v11;
                while (v13 != 0) {
                    if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                        pause();
                        v12 = a1->f0x10_64;
                    } else {
                        v14 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                        v15 = v12 == v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b18;
                        v12 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = a1->f0x10_64;
                do {
                    local_80 = v17;
                    for (; v17 <= 4294967295; v17 = local_80) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, &local_80) != 0) goto L_b18;
                    }
                    v18 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (local_80 != (uint64_t)v17);
            L_b18:
                v5 = v8;
            }
        }
        v4 = *(uint16_u *)a2;
    }
    v20 = (void *)a1->f0x20_64;
    v21 = (void *)a1->f0x28_64;
    v22 = v4;
    *(float_u *)(a1->f0x18_64 + v22) = a3;
    *(float_u *)(((char *)(v20)) + v22) = a4;
    *(uint32_u *)(((char *)(v21)) + v22) = v2;
    sub_14268d440(a1, v3); return;
}

int8_t sub_1401dfde0(struct s_1401dfde0_0 *a1, struct s_1401dfde0_1 *a2)
{
    struct s_1401dfde0_32 *v1;
    struct s_1401dfde0_33 *v2;
    struct s_1401dfde0_34 *v3;
    uint64_t v4, v5, v6, v7, v10, v15, v18, v21;
    bool v8, v17, v25, v30, v34;
    uint32_t v9, v14, v16, v19, v20, v24, v26, v28;
    void *v11, *v12, *v22, *v23;
    uint128_t v13;
    uint64_t v27, v29, v31, v32, v33;
    uint64_t local_48;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1401dfde0_32 *)a2->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1401dfde0_33 *)sub_140060170(v1->f0x30_32);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x10_32 == 0) {
        return 0;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e8e208));
    if (v3->f0xc_32 == v3->f0x10_32) {
        return 0;
    }
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 != v7) {
            v4 = v8 ? v4 : v7;
        } else {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            *(v256_u *)v12 = v256(0, 0, 0, 0);
            *(uint16_u *)(((char *)(v12)) + 18) = 1;
            v13 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            *(uint64_u *)v12 = v13;
            *(uint32_u *)(((char *)(v12)) + 8) = (uint32_t)(v13 >> 64);
            *(uint32_u *)(((char *)(v12)) + 20) = v2->f0x10_32;
            *(uint32_u *)(((char *)(v12)) + 24) = 0x42a53815;
            *(uint8_t *)(((char *)(v12)) + 28) = 1;
            *(uint64_u *)(((char *)(v12)) + 12) = 0x1000000000000;
            v14 = *(uint32_u *)&g_149e71418;
            for (;;) {
                v15 = v14;
                if ((v14 & 0x10000ff) == 0) {
                    v16 = atomic_cas32((uint64_t)&g_149e71418, v14, v14 | 0x1000000);
                    v17 = v14 == v16;
                    if (v14 != v16) {
                        v14 = v17 ? v15 : (uint64_t)v16;
                        continue;
                    }
                    sub_140a5e2e0(((struct s_1400016d0_33 *)(a1->f0x100_64)), ((struct s_14011e0a0_0 *)(v12)), 0);
                    v18 = a1->f0x100_64;
                    v19 = *(uint32_u *)&g_14a9f3f8c;
                    if (__builtin_expect(!!(v19 == *(uint32_u *)&g_14a9f3f88), 0)) {
                        v20 = v19 >> 1;
                        ((void (*)(FD_ANYARGS))sub_145e740c0)((v19 > 1 ? v20 : 1) + v19, (uint8_t)v20);
                        v21 = *(uint32_u *)&g_14a9f3f8c;
                    } else {
                        v21 = v19;
                    }
                    v22 = *(ptr_u *)&g_14a9f3f90;
                    *(uint32_u *)&g_14a9f3f8c = v21 + 1;
                    v23 = ((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 5);
                    *(uint64_u *)v23 = v18;
                    *(ptr_u *)(((char *)(v23)) + 8) = a1;
                    *(ptr_u *)(((char *)(v23)) + 16) = a2;
                    *(ptr_u *)(((char *)(v23)) + 24) = v12;
                    ((void * (*)(FD_ANYARGS))sub_140465670)(&g_149e71418, __noarg);
                    return 1;
                }
                v24 = atomic_cas32((uint64_t)&g_149e71418, v14, v14 + 0x10000);
                v25 = v14 == v24;
                if (v14 != v24) {
                    v14 = v25 ? v15 : (uint64_t)v24;
                    continue;
                }
                v26 = ((uint32_t)*(uint64_u *)&g_149e71428 >> 7) & 0xffffff;
                v27 = *(uint64_u *)&g_149e71428;
                v28 = v26;
                while (v28 != 0) {
                    if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                        pause();
                        v27 = *(uint64_u *)&g_149e71428;
                    } else {
                        v29 = atomic_cas64((uint64_t)&g_149e71428, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                        v30 = v27 == v29;
                        v31 = v30 ? v27 : v29;
                        if (v27 == v31) goto L_b28;
                        v27 = v31;
                    }
                    v28 = v28 - 1;
                }
                v32 = *(uint64_u *)&g_149e71428;
                do {
                    local_48 = v32;
                    for (; v32 <= 4294967295; v32 = local_48) {
                        if ((uint8_t)sub_140006180(&g_149e71428, 1, &local_48) != 0) goto L_b28;
                    }
                    v33 = atomic_cas64((uint64_t)&g_149e71428, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                    v34 = v32 == v33;
                    v32 = v34 ? v32 : v33;
                } while (local_48 != (uint64_t)v32);
            L_b28:
                v14 = v15;
            }
        }
    }
    __trap("bp");
}

void sub_1401e0070(struct s_1401e0070_0 *a1, int64_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v11, v19, v20, v21, v22, v26, v28;
    bool v2, v5, v8, v13, v17;
    uint64_t v6, v27;
    int64_t v10, v12, v14, v15, v16;
    int32_t v18;
    void *v23, *v24, *v25;
    uint8_t local_51;
    uint8_t local_50[16];

    if (*(uint16_u *)a2 != 0xffff) {
        return;
    }
    v1 = a1->f0x58_32;
    *(uint32_u *)&local_50[12] = a3;
    v2 = v1 == 0;
    local_51 = v2;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = a1->f0x0_32;
        for (;;) {
            if (__builtin_expect(!!((v3 & 0x10000ff) == 0), 0)) {
                v4 = atomic_cas32((uint64_t)a1, v3, v3 | 0x1000000);
                v5 = v3 == v4;
                if (v3 == v4) break;
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = atomic_cas32((uint64_t)a1, v3, v3 + 0x10000);
                v8 = v3 == v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                if (__builtin_expect(!!(v9 != 0), 1)) {
                    v10 = a1->f0x10_64;
                    v11 = v9;
                    for (;;) {
                        if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                            pause();
                            v10 = a1->f0x10_64;
                        } else {
                            v12 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                            v13 = v10 == v12;
                            v14 = v13 ? v10 : v12;
                            if (v10 == v14) goto L_b27;
                            v10 = v14;
                        }
                        if (v11 == 1) break;
                        v11 = v11 - 1;
                    }
                }
                v15 = a1->f0x10_64;
                do {
                    *(uint64_u *)local_50 = v15;
                    for (; v15 <= 4294967295; v15 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, local_50) != 0) goto L_b27;
                    }
                    v16 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (*(uint64_u *)local_50 != (uint64_t)v15);
            L_b27:
                v3 = v6;
            }
        }
    }
    v18 = a1->f0x50_32;
    if (__builtin_expect(!!(v18 >= (int32_t)a1->f0x48_32), 0)) {
        *(uint16_u *)a2 = 0xffff;
    } else {
        v19 = v18 + 1;
        if (a4 == 0) {
            v20 = a1->f0x4c_32;
            v21 = v20 + ((uint64_t)a1->f0x54_8 << 2);
            if ((uint32_t)v18 != v21) {
                sub_142d3ce30(a1, v21, (uint32_t)v18);
            }
            a1->f0x4c_32 = v20 + 1;
            v22 = v20;
        } else {
            v22 = v18;
        }
        v23 = (void *)a1->f0x30_64;
        v24 = (void *)a1->f0x38_64;
        v25 = (void *)a1->f0x40_64;
        v26 = v22 << 2;
        v27 = ((uint64_t)(sub_1406151a0(((void *)(a2)))));
        v28 = *(uint32_u *)&local_50[12];
        *(uint32_u *)(((char *)(v24)) + v26) = v27;
        *(uint32_u *)(((char *)(v23)) + v26) = (uint32_t)(v27 >> 32);
        *(uint16_u *)a2 = v26;
        a1->f0x50_32 = v19;
        *(uint32_u *)(((char *)(v25)) + v26) = v28;
    }
    sub_14268d440(a1, local_51); return;
}

uint64_t sub_1401e0220(struct s_1401e0220_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1401e0300_0 *v3;
    uint8_t v5;

    v1 = (uint32_t)a1->f0xfa_8 - 1;
    if (__builtin_expect(!!(v1 > 13), 1)) {
        return v1;
    }
    v2 = *(int32_u *)(g_146753dc0 + ((uint64_t)v1 << 2)) + (uint64_t)g_146753dc0;
    switch ((uint64_t)v1) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_1401e2b40)(a1, 192);
        v3 = (struct s_1401e0300_0 *)&g_14a4a9a58;
        break;
    case 1: case 6:
        v3 = (struct s_1401e0300_0 *)&g_14a4ab1e0;
        break;
    case 2: case 3:
        return v2;
    case 4: case 5:
        ((void (*)(FD_ANYARGS))sub_1401e2b40)(a1, 192);
        v4 = sub_1401e0300(((struct s_140005030_32 *)(&g_14a4a8aa8)), a1->f0x9c_32);
        v5 = a1->f0xfa_8 - 5;
        if (v5 > 1) {
            return (v4 & 0xffffffffffffff00) | v5;
        }
        v3 = (struct s_1401e0300_0 *)&g_14a4a9280;
        break;
    case 7:
        v3 = (struct s_1401e0300_0 *)&g_14a4ab9b8;
        break;
    case 8: case 9: case 10:
        v3 = (struct s_1401e0300_0 *)&g_14a4aaa08;
        break;
    case 11: case 12: case 13:
        sub_1401e0300(((struct s_140005030_32 *)(&g_14a4aa230)), a1->f0x9c_32);
        v2 = sub_1451190e0(*(uint32_u *)(a1->f0x20_64 + 92));
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v3 = (struct s_1401e0300_0 *)&g_14a4a82d0;
        break;
    default:
        __unreachable();
    }
    return sub_1401e0300(v3, a1->f0x9c_32);
}

int32_t sub_1401e0300(struct s_1401e0300_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        a1->f0x4_32 = v1 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 8) = a2;
    }
    return v1;
}

void sub_1401e0320(uint32_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v9;
    struct s_1401e0320_32 *v2;
    void *v5, *v8, *v10;
    uint64_t v11;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f662d0(((struct s_1400016d0_33 *)(((char *)(v5)) + v1 * v2->f0x8_32))) != 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd7900)));
    v6 = *(uint32_u *)&g_147bd7954;
    if (__builtin_expect(!!(v6 == *(uint32_u *)&g_147bd7950), 0)) {
        v7 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v9 = *(uint32_u *)&g_147bd7954;
        v10 = *(ptr_u *)&g_147bd7958;
        if (v9 != 0) {
            memcpy(v8, v10, (uint64_t)v9 << 2);
        }
        if (v10 == NULL) {
            v11 = v9;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v11 = *(uint32_u *)&g_147bd7954;
        }
        *(ptr_u *)&g_147bd7958 = v8;
        *(uint32_u *)&g_147bd7950 = v7;
    } else {
        v11 = v6;
        v8 = *(ptr_u *)&g_147bd7958;
    }
    *(uint32_u *)&g_147bd7954 = v11 + 1;
    *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v11 << 2)) = a1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd7900))); return;
}

void sub_1401e0490(struct s_1401e0490_0 *a1, struct s_1401e3170_1 *a2, struct s_1401e3170_1 *a3)
{
    struct s_1401e3170_0 *v1;

    v1 = (struct s_1401e3170_0 *)sub_14509fd30(a1->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_1401e3170_0 *)sub_1401e0520(a1);
    }
    sub_1401e3170(v1, a2, a3); return;
}

void sub_1401e04d0(struct s_1401e04d0_0 *a1)
{
    uint8_t v1;
    uint128_t v2;

    v1 = ((a1->f0x27_8 & 4) >> 2 << 1) + 2;
    a1->f0x26_8 = v1;
    v2 = sub_144dd49d0(sub_144e9dde0(((void *)(a1->f0x0_64)), v1), 1);
    a1->f0x8_f32 = f32_fma(as_f32((uint32_t)v2), -0.5f, a1->f0xc_f32);
    return;
}

void *sub_1401e0520(struct s_1401e0520_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    int8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint8_t *)(g_14abbf404 + v2);
    if (v4 == 255) {
        return NULL;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return (void *)(v7 + v5 * *(uint64_u *)(v6 + 8));
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return ((void *)(VCALL(v8, 1)(v8, a1, v1, 0)));
}

void sub_1401e05c0(struct s_1401e05c0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a1->f0x27_8;
    v2 = (uint64_t)((v1 & 4) != 0) * 3 + 1;
    a1->f0x26_8 = v2;
    a1->f0x27_8 = v1 | 1;
    v3 = sub_144dd49d0(sub_144e9dde0(((void *)(a1->f0x0_64)), v2), 1);
    a1->f0x8_f32 = f32_fma(as_f32((uint32_t)v3), -0.5f, a1->f0xc_f32);
    return;
}

uint64_t sub_1401e0610(struct s_1401e0610_0 *a1)
{
    struct s_1401e0610_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15;
    uint64_t v3;
    uint128_t v5, v9;
    void *v8, *v11;

    v1 = (struct s_1401e0610_32 *)a1->f0xe0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1401e0610_32 *)v1->f0x48_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1401e0610_32 *)sub_140060170(*(uint32_u *)(((char *)((void *)v1)) + 48));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)&g_148570258;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = *(uint64_u *)v1;
    v1 = ((struct s_1401e0610_32 *)(*(ptr_u *)&g_148570260));
    v4 = v2 - 1;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = (uint32_t)v3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)((void *)v1)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) != v3) goto continue_1401e06a8;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return (uint64_t)v1;
                }
                return sub_141818bf0(a1, *(uint32_u *)(((char *)((void *)v1)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24), 0);
            continue_1401e06a8:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return (uint64_t)v1;
}

void sub_1401e0710(struct s_1401e0710_0 *a1)
{
    uint32_t v1, v2, v4, v7, v10, v11, v12, v14, v19, v21, v23, v25;
    bool v3, v22, v27, v31;
    void *v5, *v15;
    uint64_t v6, v8, v13, v16, v20;
    struct s_1401e0710_32 *v9;
    uint8_t v17;
    struct s_1401e0710_33 *v18;
    int64_t v24, v26, v28, v29, v30;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147f00c00;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147f00c00, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147f00c1c;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_147f00c20;
                v6 = 0;
                do {
                    v7 = *(uint32_u *)(((char *)(v5)) + (v6 << 2));
                    v8 = (uint64_t)v7 & 0x1ffff;
                    if (v8 == 0x1ffff) goto continue_1401e0888;
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                    if (v9 == NULL) goto continue_1401e0888;
                    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11) && (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a1) {
                        sub_140465670(((struct s_14002cd70_36 *)(&g_147f00c00))); return;
                    }
                continue_1401e0888:
                    v6 = v6 + 1;
                } while (v4 != v6);
            }
            v12 = *(uint32_u *)&g_147f00c18;
            if (__builtin_expect(!!(v4 == v12), 0)) {
                sub_142f7c710();
                v13 = *(uint32_u *)&g_147f00c1c;
                v14 = *(uint32_u *)&g_147f00c18;
            } else {
                v13 = v4;
                v14 = v12;
            }
            if ((uint32_t)v13 >= v14) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_147f00c00))); return;
            }
            v15 = *(ptr_u *)&g_147f00c20;
            *(uint32_u *)&g_147f00c1c = v13 + 1;
            v16 = (uint32_t)v13;
            if (v15 != NULL) {
                *(uint32_u *)(((char *)(v15)) + (v16 << 2)) = 0x1ffff;
            }
            v17 = a1->f0x30_8;
            v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
            v19 = (uint32_t)(((uint64_t)a1 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            *(uint32_u *)(((char *)(v15)) + (v16 << 2)) = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
            sub_140465670(((struct s_14002cd70_36 *)(&g_147f00c00))); return;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&g_147f00c00, v1, v1 + 0x10000);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_147f00c10 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = *(uint64_u *)&g_147f00c10;
            v25 = v23;
            for (;;) {
                if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                    pause();
                    v24 = *(uint64_u *)&g_147f00c10;
                } else {
                    v26 = atomic_cas64((uint64_t)&g_147f00c10, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b17;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = *(uint64_u *)&g_147f00c10;
        do {
            local_40 = v29;
            for (; v29 <= 4294967295; v29 = local_40) {
                if ((uint8_t)sub_140006180(&g_147f00c10, 1, &local_40) != 0) goto L_b17;
            }
            v30 = atomic_cas64((uint64_t)&g_147f00c10, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (local_40 != (uint64_t)v29);
    L_b17:
        v1 = v20;
    }
}

void sub_1401e0940(struct s_1401e0940_0 *a1)
{
    uint8_t v1;

    sub_14120a260(a1);
    sub_1409aec40(a1, 1);
    if (__builtin_expect(!!((uint16_t)(*(uint32_u *)(a1->f0x40_64 + 32) - 1) <= 1), 0)) {
        if ((a1->f0x64_8 & 8) != 0) {
            v1 = a1->f0x96_8;
            if ((v1 & 4) == 0) {
                a1->f0x96_8 = v1 | 4;
                sub_1401e4ff0(a1); return;
            }
        }
    }
    return;
}

void sub_1401e09a0(struct s_1401e09a0_0 *a1)
{
    uint64_t r8;
    void *v1;
    uint32_t v2, v4;
    struct s_1401e0a60_0 *v3;
    struct s_1401e0b30_0 *v5;
    struct s_1401e2bc0_0 *v6;
    struct s_1401e2c70_0 *v7;
    struct s_1401e0b50_0 *v8;

    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf84(__noarg, r8);
    v1 = (void *)sub_144e258f0(a1);
    VCALL(v1, 136)(v1, 0, 0);
    v2 = a1->f0x9c_32;
    v3 = (struct s_1401e0a60_0 *)sub_144db7a10(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_1401e0a60(v3);
        v4 = a1->f0x9c_32;
    }
    v5 = (struct s_1401e0b30_0 *)sub_144f80af0(v4);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1401e0b30(v5);
        v4 = a1->f0x9c_32;
    }
    v6 = (struct s_1401e2bc0_0 *)sub_14528a760(v4);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1401e0b20(v6);
        v4 = a1->f0x9c_32;
    }
    v7 = (struct s_1401e2c70_0 *)sub_14518cf60(v4);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1401e2c70(v7);
        v4 = a1->f0x9c_32;
    }
    v8 = (struct s_1401e0b50_0 *)sub_144e4f2e0(v4);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_1401e0b50(v8); return;
    }
    return;
}

void sub_1401e0a60(struct s_1401e0a60_0 *a1)
{
    uint32_t v1;
    float v2;
    bool v3;
    uint8_t local_18[16];

    sub_14509fda0(a1);
    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((a1->f0x221_8 & 8) == 0) {
        sub_141215cf0(v1);
    } else {
        sub_1401e0ae0(v1);
    }
    v2 = a1->f0x58c_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v3), 0)) {
        sub_1401e38c0(a1, local_18, v2, 0, 0);
        a1->f0x58c_32 = 0;
    }
    sub_1401e1bb0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0))); return;
}

struct s_1401e0ae0_16 *sub_1401e0ae0(uint32_t a1)
{
    struct s_1401e0ae0_16 *v1;

    v1 = ((struct s_1401e0ae0_16 *)(*(ptr_u *)(((char *)(sub_144e25990(a1))) + 24)));
    v1->f0xf8_64 = 0x10020001c0;
    if ((v1->f0x19_8 & 0x10) == 0) {
        v1->f0x100_64 = 0x1002007f33f40;
    }
    return v1;
}

void sub_1401e0b20(struct s_1401e2bc0_0 *a1)
{
    sub_1401e2bc0(a1); return;
}

void sub_1401e0b30(struct s_1401e0b30_0 *a1)
{
    if ((a1->f0x7e8_8 & 1) != 0) {
        sub_14193a2e0(((struct s_14053e8f0_0 *)(((char *)((void *)a1)) + 1952)), 1, 0); return;
    }
    return;
}

void sub_1401e0b50(struct s_1401e0b50_0 *a1)
{
    sub_1401e5130(((struct class_146545c10 *)(a1)), ((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0))); return;
}

void class_1462e6510::vf84(uint64_t a2, uint64_t a3)
{
    struct s_1401e0b60_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint64_t v9;
    uint32_t v10, v11;
    struct s_1401e0b60_34 *v12;
    struct s_1401e0b60_36 *v13;
    struct s_1453f8460_0 *v14;
    struct s_1401e0b60_32 *v15;
    uint8_t local_5c[4];
    uint8_t local_58[64];

    if (this->f0x38_64 == 0) {
        return;
    }
    this->vt->vf56(this, 2, 1);
    if (sub_144e258f0(((struct s_1400016d0_33 *)(this))) == 0) {
        v1 = (struct s_1401e0b60_33 *)this->f0x38_64;
        if (v1->f0x8_64 != 0 && v1->f0x10_32 == 0) {
            v2 = *(uint128_t *)(((char *)((void *)this)) + 112);
            v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
            v5 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 80), 4, 5, 6, 3);
            v6 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 96), 4, 5, 6, 3);
            *(uint128_t *)local_58 = *(uint128_t *)(((char *)((void *)this)) + 64);
            v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v4));
            v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
            *(uint128_t *)&local_58[48] = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
            *(uint128_t *)&local_58[16] = v5;
            *(uint128_t *)&local_58[32] = v6;
            sub_14506e3e0(v1, local_58);
            v10 = this->f0x34_32;
            if (__builtin_expect(!!((v10 >> 17) & 1), 1)) {
                sub_140a85660(local_58, ((struct s_14002cd70_0 *)(this->f0x38_64)));
                v11 = this->f0x9c_32;
                if ((uint8_t)sub_144dd11b0(v11) != 0) {
                    v12 = (struct s_1401e0b60_34 *)sub_144de6230(v11);
                    if (v12 != NULL && ((uint32_t)28 >> (v12->f0x30_32 & 0x1f)) & 1) {
                        v13 = ((struct s_140007340_32 *)(*(ptr_u *)(((char *)(sub_144de6230(v11))) + 56)));
                        if (v13 != NULL && (v13->f0x18_8 & 1) != 0) {
                            sub_1454355a0(((struct s_14002cd70_0 *)(this->f0x38_64)), 1);
                        }
                    }
                }
            } else if ((v10 >> 19) & 1 && !((v10 >> 18) & 1) && (this->f0x31_8 & 0x43) == 2) {
                *(uint64_u *)local_58 = 0;
                *(uint64_u *)&local_58[8] = 0xffffffff00000000;
                *(uint16_u *)&local_58[16] = 4;
                sub_1402e0b20(local_5c, ((struct s_14002cd70_0 *)(this->f0x38_64)), ((uint64_t)(local_58)));
            } else {
                sub_140a85660(local_58, ((struct s_14002cd70_0 *)(this->f0x38_64)));
            }
            v14 = (struct s_1453f8460_0 *)sub_144dd1230(this->f0x9c_32);
            if (v14 != NULL) {
                sub_1453f8460(v14);
            }
        }
    }
    if (__builtin_expect(!!(this->f0x30_8 == 4), 1)) {
        if ((uint8_t)sub_144f51b50(this->f0x9c_32) == 0) {
            if ((uint8_t)sub_1401e0da0(((struct s_1400016d0_33 *)(this))) != 0) goto L_b5;
        }
    }
    v15 = (struct s_1401e0b60_32 *)sub_144ed8740(this->f0x9c_32);
    if (v15 != NULL) {
        if ((uint8_t)sub_144ffea40(v15->f0x54_32) == 0) {
            sub_145461e90(((struct s_1400016d0_33 *)(this)), 1, 0);
        }
    } else {
        sub_145461e90(((struct s_1400016d0_33 *)(this)), 1, 0);
    }
L_b5:
    if ((this->f0x31_8 & 2) == 0) {
        this->vt->vf41(this, 0, 0, 4);
    }
    return;
}

int32_t sub_1401e0da0(struct s_1401e0da0_0 *a1)
{
    uint64_t rsi;
    void *v1, *v9, *v13, *v14;
    uint32_t v2, v3, v5, v6;
    struct s_1401e0da0_32 *v4;
    uint64_t v7, v8, v10, v15;
    bool v11;
    uint8_t v12;
    uint64_t local_20;

    v1 = (void *)a1->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, &g_149247f10)   != 0) {
        return 0;
    }
    v2 = a1->f0xcc_32;
    if ((~v2 & 0x3fffff) == 0) {
        if (__builtin_expect(!!(a1->f0x30_8 == 4), 0)) {
            if ((uint8_t)sub_1401e0ed0(a1->f0x9c_32, 0) != 0) {
                return 0;
            }
            rsi = 0;
        }
        v3 = (a1->f0xb4_32 >> 1) & 0x1f;
        return (rsi & 0xffffffffffffff00) | ((v3 != 5) & (v3 != 8));
    }
    v4 = (struct s_1401e0da0_32 *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if ((v4->f0x25_8 & 1) == 0) {
        return v5;
    }
    if ((uint8_t)sub_1401e0fb0(v2) == 0) {
        return 0;
    }
    sub_140769af0(&local_20, v2);
    v6 = *(uint32_u *)&g_1477be8b8;
    if (v6 == 0) {
        return 0;
    }
    v7 = local_20;
    if (v7 == 0) {
        return 0;
    }
    v8 = *(uint64_u *)&g_1477be8b0;
    v9 = (void *)(v8 + ((uint64_t)((v6 - 1) & (uint32_t)v7) << 3));
    v10 = *(uint64_u *)v9;
    v11 = v10 == 0;
    v12 = v11;
    if (!v11 && v10 != v7) {
        v13 = (void *)(v8 + ((uint64_t)v6 << 3));
        do {
            v14 = ((char *)(v9)) + 8;
            v9 = (void *)(v14 == v13 ? v8 : (uint64_t)v14);
            v15 = *(uint64_u *)v9;
            v12 = v15 == 0;
        } while (((v15 != 0) & (v15 != v7)) != 0);
    }
    if (v12 == 0) {
        return v5;
    }
    return 0;
}

int32_t sub_1401e0ed0(uint32_t a1, uint32_t a2)
{
    struct s_1401e0ed0_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9;
    uint64_t v6;
    struct s_1401e0ed0_33 *v7;
    void *v10, *v11;

    v1 = (struct s_1401e0ed0_32 *)sub_1450d94f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    L_b11:
        return v2;
    }
    v3 = v1->f0x54_32;
    v4 = v1->f0x58_32;
    if (sub_144f37d50(v3, v4) == 0) {
        return 0;
    }
    v5 = v1->f0x50_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return 0;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return 0;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        return 0;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 != NULL) {
        v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
        if (*(uint8_t *)(((char *)(v11)) + 48) == 2) {
            v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if ((((*(uint8_t *)(*(uint64_u *)(((char *)(v11)) + 32) + 1031) & 2) == 0) | (uint8_t)a2) != 0) goto L_b11;
            if (*(uint32_u *)(sub_144f37d50(v3, v4) + 156) != 0x216993ea) goto L_b11;
        }
    }
    return 0;
}

int8_t sub_1401e0fb0(uint32_t a1)
{
    bool v1;

    v1 = sub_1453bb640(a1) != 0;
    return v1;
}

void class_1462e6510::vf56(uint64_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1401e0fd0_33 *v1;
    struct s_1401e0fd0_34 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v16, v17, v18;
    uint64_t v11, v15, v19, v20, v21, v22, v25, v28, v30, v32, v33, v46, v48, v49, v54, v58, v60, v61,
        v63, v67, v69, v71, v72, v73;
    uint8_t v12, v23, v37, v65;
    uint32_t v24, v26, v51, v64, v68, v77, v78;
    void *v27, *v34, *v45, *v53, *v55, *v62;
    uint16_t v29, v40, v42, v44, v47, v56, v66;
    struct s_1401e0fd0_39 *v31;
    struct s_1401e0fd0_37 *v35, *v59, *v70;
    struct s_1401e0fd0_42 *v36;
    struct s_1401e0fd0_43 *v38;
    struct s_1401e0fd0_44 *v39;
    struct s_1401e0fd0_45 *v41;
    struct s_1401e0fd0_58 *v43;
    struct s_1401e0fd0_46 *v50;
    struct s_1401e0fd0_47 *v52;
    struct s_1401e0fd0_50 *v57;
    struct s_1401e0fd0_54 *v74;
    struct s_1401e0fd0_55 *v75;
    struct s_1401e0fd0_56 *v76;
    struct s_1401e0fd0_57 *v79;
    struct s_142075fe0_0 *v80;
    uint128_t local_f8;
    uint8_t local_e8[96];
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = (struct s_1401e0fd0_33 *)this->f0x38_64;
    if (v1 != NULL) {
        *(uint32_u *)&local_e8[92] = a2;
        if ((uint32_t)a2 == 1) {
            v2 = (struct s_1401e0fd0_34 *)sub_144faf160(this->f0x9c_32);
            if (v2 == NULL) {
                sub_1420650b0(v1);
            } else if (v2->f0xcb_8 != 1) {
                sub_14546b950(((struct s_140ae7ce0_0 *)(v1)), 1, 0);
            } else {
                sub_1420650b0(v1);
            }
        }
        v3 = *(uint128_t *)(((char *)((void *)this)) + 112);
        v4 = *(uint128_t *)(((char *)((void *)this)) + 64);
        v5 = *(uint128_t *)(((char *)((void *)this)) + 80);
        v6 = *(uint128_t *)(((char *)((void *)this)) + 96);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3);
        local_f8 = v8;
        sub_144f29e60(((struct s_1400016d0_33 *)(this)), &local_f8);
        if ((v1->f0x1c_8 & 8) == 0 || (v1->f0x1a_8 & 0x40) != 0) {
            if (a3 != 0) {
                if (v1->f0x10_32 == 0) {
                    *(uint128_t *)local_e8 = v4;
                    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v10 = v_fround_rtz32x4(v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9)));
                    v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
                    *(uint128_t *)&local_e8[48] = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
                    *(uint128_t *)&local_e8[16] = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
                    *(uint128_t *)&local_e8[32] = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
                    sub_14506e3e0(v1, local_e8);
                } else {
                    v12 = v1->f0x1a_8 & 0x60;
                    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v14 = v_fround_rtz32x4(v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13)));
                    v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
                    v16 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
                    v17 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
                    v18 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
                    if (*(uint32_u *)&local_e8[92] != 1) {
                        if (v12 != 32) {
                            *(uint128_t *)local_e8 = v4;
                            *(uint128_t *)&local_e8[48] = v16;
                            *(uint128_t *)&local_e8[16] = v17;
                            *(uint128_t *)&local_e8[32] = v18;
                            sub_145221f40(v1, local_e8, 1, 0.0, 1);
                        } else {
                            *(uint128_t *)local_e8 = v4;
                            *(uint128_t *)&local_e8[48] = v16;
                            *(uint128_t *)&local_e8[16] = v17;
                            *(uint128_t *)&local_e8[32] = v18;
                            v19 = (uint64_t)local_e8;
                            v20 = 1;
                            sub_141bbac40(v1, v19, v20, 0.0);
                        }
                    } else if (v12 != 32) {
                        *(uint128_t *)local_e8 = v4;
                        *(uint128_t *)&local_e8[48] = v16;
                        *(uint128_t *)&local_e8[16] = v17;
                        *(uint128_t *)&local_e8[32] = v18;
                        sub_140375780(v1, ((struct s_140066da0_32 *)(local_e8)));
                    } else {
                        *(uint128_t *)local_e8 = v4;
                        *(uint128_t *)&local_e8[48] = v16;
                        *(uint128_t *)&local_e8[16] = v17;
                        *(uint128_t *)&local_e8[32] = v18;
                        v21 = (uint64_t)local_e8;
                        v22 = 3;
                        sub_141bbac40(v1, v21, v22, 0.0);
                    }
                    v23 = this->f0x30_8;
                    if ((uint8_t)sub_144dd12a0(v23, this->f0x9c_32, local_e8) != 0) {
                        v24 = *(uint32_u *)local_e8;
                        v25 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v23 << 3)) + 16) + ((uint64_t)(v24 >> 5) << 2);
                        v26 = atomic_or32(v25, (uint32_t)1 << ((uint8_t)v24 & 0x1f));
                    }
                    if (v1->f0x155_8 >= 11) {
                        VCALL(v1, 89)(v1);
                    }
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
                v27 = (void *)*(uint64_t __seg_gs *)0x58;
                v28 = *(uint64_u *)v27 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            v29 = *(uint16_u *)v28;
            *(uint64_u *)&local_e8[72] = v28;
            if (v29 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v30 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v30 = *(uint16_u *)v30 + 1;
                v31 = (struct s_1401e0fd0_39 *)v1->f0x38_64;
                if (v31 == NULL) {
                    v32 = 0xffffffff;
                } else {
                    v33 = v31->f0xa8_64;
                    *(ptr_u *)&local_e8[80] = v31;
                    v34 = (void *)*(uint64_t __seg_gs *)0x58;
                    v35 = ((struct s_140064630_40 *)(*(ptr_u *)v34));
                    v36 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v37 = v36->f0x8_8;
                    v32 = 0;
                    v38 = ((struct s_140038110_0 *)(((char *)((void *)v35)) + 4848));
                    for (;;) {
                        if (v37 == 0) {
                            sub_1455db994();
                            v39 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v37 = v39->f0x8_8;
                        }
                        v40 = v35->f0x12ea_16;
                        if (v32 >= v40) break;
                        if (v37 == 0) {
                            sub_1455db994();
                            v41 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v37 = v41->f0x8_8;
                        }
                        if (v38->f0x0_64 == v33) {
                            v38->f0x8_16 = v38->f0x8_16 + 1;
                            goto L_b31;
                        }
                        v32 = v32 + 1;
                        v38 = ((struct s_140038110_0 *)(((char *)((void *)v38)) + 16));
                    }
                    if (v37 == 0) {
                        sub_1455db994();
                        v42 = v35->f0x12ea_16;
                        v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v35->f0x12ea_16 = (uint32_t)v42 + 1;
                        if (v43->f0x8_8 != 0) {
                            v44 = v42;
                        } else {
                            sub_1455db994();
                            v44 = v42;
                        }
                    } else {
                        v35->f0x12ea_16 = v40 + 1;
                        v44 = v40;
                    }
                    v45 = *(ptr_u *)(*(uint64_u *)&local_e8[80] + 168);
                    v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v44 << 4);
                    *(ptr_u *)(v46 + 4848) = v45;
                    *(uint16_u *)(v46 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v45)) + 8)));
                    v32 = v44;
                }
            } else {
                v32 = 0xffffffff;
            }
        L_b31:
            v47 = (uint16_t)sub_1452e79e0(((struct s_14002eb40_47 *)(v1->f0x38_64)));
            if (v47 == 0) {
                v48 = 0;
            } else {
                v49 = (uint32_t)(((uint64_t)v47 << 3) + 15) & 0xfffffff0;
                __chkstk();
                v48 = (uint64_t)&local_f8 - v49;
            }
            sub_1450f0720(((struct s_1450f0720_0 *)(local_e8)), v1);
            v50 = ((struct s_1401e0fd0_46 *)(*(ptr_u *)&local_e8[16]));
            if (v50 == NULL) {
                v51 = 0;
            } else {
                v52 = (struct s_1401e0fd0_47 *)v50->f0xa0_64;
                for (;;) {
                    v53 = (void *)v50->f0x98_64;
                    if (v53 != NULL) break;
                    v50 = (struct s_1401e0fd0_46 *)v50->f0x88_64;
                    if (v50 == NULL) {
                        v53 = NULL;
                        break;
                    }
                }
                v51 = 0;
                while (v52 != v53) {
                    *(uint64_u *)(v48 + ((uint64_t)v51 << 3)) = v52->f0x80_64;
                    v52 = (struct s_1401e0fd0_47 *)v52->f0xa0_64;
                    v51 = v51 + 1;
                }
            }
            sub_140735f40(((struct s_1400554e0_0 *)(local_e8)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint16_u *)*(uint64_u *)&local_e8[72] == 0), 1)) {
                if ((int32_t)v32 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v32 << 4);
                    v55 = (void *)(v54 + 4856);
                    v56 = *(uint16_u *)v55;
                    *(uint16_u *)v55 = v56 - 1;
                    if (v56 == 1) {
                        v57 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v54 + 4848)));
                        v58 = v57->f0x20_64;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                            v59 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v59->f0x1440_8 = 1;
                            v60 = sub_1400063f0();
                            v59->f0x1438_64 = v60;
                        } else {
                            v60 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v60 != v58) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v57)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v61 = *(uint16_u *)v61 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v62 = (void *)*(uint64_t __seg_gs *)0x58;
                    v63 = *(uint64_u *)v62 + 4976;
                    v64 = (uint32_t)*(uint16_u *)v63 - 1;
                    v65 = *(uint8_t *)(*(uint64_u *)(((char *)(v62)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v63 = v64;
                    if (v65 != 0) {
                        v66 = v64;
                    } else {
                        sub_1455db994();
                        v66 = *(uint16_u *)v63;
                    }
                } else {
                    v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v68 = (uint32_t)*(uint16_u *)v67 - 1;
                    *(uint16_u *)v67 = v68;
                    v66 = v68;
                }
                if (v66 == 0) {
                    v69 = *(uint64_u *)&g_14a95ded0;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v70 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v70->f0x1440_8 = 1;
                        v71 = sub_1400063f0();
                        v70->f0x1438_64 = v71;
                    } else {
                        v71 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v71 != v69) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            if (__builtin_expect(!!(v51 != 0), 1)) {
                v72 = (uint64_t)v51 << 3;
                v73 = 0;
                do {
                    v74 = ((struct s_1401e0fd0_54 *)(*(ptr_u *)(v48 + v73)));
                    v75 = (struct s_1401e0fd0_55 *)v74->f0x48_64;
                    if (((v75 == NULL) | ((v74->f0x154_8 & 1) == 0)) != 0 || !(((uint32_t)28 >> (v75->f0x30_32 & 0x1f)) & 1)) goto continue_b86;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v75, 80))(v75, v74)   != 0) {
                        VCALL(v75, 56)(v75, *(uint32_u *)&local_e8[92], 0);
                        VCALL(v75, 103)(v75, v74);
                    }
                continue_b86:
                    v73 = v73 + 8;
                } while (v72 != v73);
            }
        }
        v76 = (struct s_1401e0fd0_56 *)sub_144ed8740(this->f0x9c_32);
        if (v76 != NULL) {
            if (((uint8_t)sub_144ffea40(v76->f0x54_32) != 0 && this->f0x30_8 != 3) || (v76->f0x5c_8 & 8) != 0) {
                sub_140a9ae40(((struct s_1400016d0_33 *)(this)), 0, 0, 0);
            }
        }
        sub_1451040e0(((struct s_1400016d0_33 *)(this)), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a2 = *(uint32_u *)&local_e8[92];
    }
    if ((uint32_t)a2 == 2) {
        return;
    }
    if ((uint32_t)a2 == 1) {
        v77 = this->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v77) != 0) {
            v78 = v77;
        } else if ((uint8_t)sub_144e67180(v77) == 0) {
            v78 = v77;
        } else {
            sub_144f1b5f0(this, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            v78 = this->f0x9c_32;
        }
        v79 = (struct s_1401e0fd0_57 *)sub_144dd1230(v78);
        if (v79 != NULL) {
            sub_1403adcb0(((struct s_1403adcb0_0 *)(((char *)((void *)v79)) + 16)));
            v79->f0x141_8 = 0;
            sub_14523a860(v79);
        }
    }
    v80 = (struct s_142075fe0_0 *)sub_144fbbe70(this->f0x9c_32);
    if (v80 != NULL) {
        sub_142075fe0(v80);
    }
    return;
}

uint64_t class_1461f7650::vf56(uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v12, v17;
    uint8_t v4, v5, v6, v7, v14, v16, v18, v19;
    void *v8, *v9, *v15;
    struct s_1401e1a20_33 *v10;
    int32_t v11;
    struct s_1401e1a20_32 *v13;

    v1 = a3;
    v2 = a2;
    v3 = ((uint64_t)(sub_144f80af0(this->f0x9c_32)));
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(uint8_t *)(v3 + 2024);
        v5 = (v4 & 1) == 0;
        v6 = v5;
        if (__builtin_expect(!!((((uint8_t)(this->f0xfa_8 - 12) < 253) | v5 | ((~v4 & 3) == 0)) == 0), 0)) {
            sub_14193a2e0(((struct s_14053e8f0_0 *)(v3 + 1952)), 0, 0);
        }
        v7 = v4 >> 7;
        ((struct class_1462e6510 *)((struct class_1462e6510 *)this))->vf56(a2, (uint8_t)a3);
        if (a2 != 1) {
            v8 = ((char *)((void *)this)) + 250;
            goto L_b2;
        }
        v9 = (void *)(v3 + 1640);
        *(uint8_t *)v9 = *(uint8_t *)v9 & 0xbf;
        v8 = ((char *)((void *)this)) + 250;
    } else {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)this))->vf56(a2, (uint8_t)a3);
        v6 = 1;
        if (__builtin_expect(!!(a2 != 1), 1)) {
            v8 = ((char *)((void *)this)) + 250;
            v7 = 0;
            goto L_b2;
        }
        v8 = ((char *)((void *)this)) + 250;
        v7 = 0;
    }
    v10 = (struct s_1401e1a20_33 *)sub_14515d910(this->f0x9c_32);
    if (v10 != NULL) {
        v11 = v10->f0x94_32;
        if (v11 >= 1) {
            v12 = 0;
            do {
                sub_145462450(((struct s_14002cd70_0 *)(*(uint64_u *)(v10->f0x98_64 + (v12 << 3)))));
                v12 = v12 + 1;
            } while ((uint64_t)v11 != v12);
        }
    }
L_b2:
    v13 = (struct s_1401e1a20_32 *)sub_144db6340(this->f0x9c_32);
    if (v13->f0x6fc_16 != 0xffff) {
        ((void (*)(FD_ANYARGS))sub_1452212a0)(v13,   &v13);
    }
    v14 = (uint8_t)(*(uint8_t *)v8 - 12) < 253;
    if (__builtin_expect(!!((v6 | v14) != 0), 1)) {
        return ((uint64_t)v13 & 0xffffffffffffff00) | v14;
    }
    v15 = (void *)(v3 + 2024);
    v16 = ~*(uint8_t *)v15;
    if (__builtin_expect(!!((v16 & 3) == 0), 0)) {
        v17 = ((uint64_t)v13 & 0xffffffffffffff00) | v16;
    } else {
        v17 = sub_14193a2e0(((struct s_14053e8f0_0 *)(v3 + 1952)), 1, 0);
        if (v7 != 0) {
            v18 = *(uint8_t *)v15;
            if ((v18 & 1) == 0) {
                v17 = (v17 & 0xffffffffffffff00) | v18;
            } else {
                v19 = v18 | 0x80;
                *(uint8_t *)v15 = v19;
                v17 = (v17 & 0xffffffffffffff00) | v19;
            }
        }
    }
    return v17;
}

void sub_1401e1bb0(struct s_1401e1bb0_0 *a1)
{
    struct s_1401e1bb0_32 *v1;
    struct s_1401e1bb0_34 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v30, v32, v42;
    void *v9, *v13, *v22, *v23;
    uint128_t v10, v14;
    struct s_1401e1bb0_35 *v20;
    uint16_t v21, v27, v28, v36, v37;
    uint64_t v24, v25, v26, v29, v31, v33, v39, v41, v43;
    struct s_1401e1bb0_38 *v34;
    struct s_1401e1bb0_40 *v35;
    struct s_1401e1bb0_42 *v38, *v40;
    uint8_t local_48[6];

    v1 = (struct s_1401e1bb0_32 *)sub_144fe37f0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = v1->f0x30_32;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v4 = v3 - 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_146c50dc0 + 104);
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)v1->f0x38_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v4;
                v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1401e1c62;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) {
                            v2 = NULL;
                            goto break_b12;
                        }
                        v2 = ((struct s_1401e1bb0_34 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                        goto break_b12;
                    continue_1401e1c62:
                        v19 = (v16 - 1) & v16;
                        v16 = v19;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v2 = NULL;
                    break;
                }
                v11 = v12 + 1;
            }
        }
    }
break_b12:
    v20 = (struct s_1401e1bb0_35 *)sub_144e258f0(a1);
    if (((v2 == NULL) | (v20 == NULL)) != 0) {
        return;
    }
    if (v2->f0x8_8 != 1 || v2->f0xa_8 != 1) {
        return;
    }
    v21 = v2->f0x18_16;
    if (v21 == 0) {
        return;
    }
    v22 = (void *)v2->f0x10_64;
    v23 = ((char *)(v22)) + ((uint64_t)v21 << 2);
    do {
        v24 = sub_140879e70(v20, *(uint32_u *)v22);
        v25 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v20->f0x170_64)), (uint16_t)v24) << 2;
        v26 = (int64_t)(int16_t)v24 * 112 + *(uint64_u *)(v20->f0x1a8_64 + 32);
        v27 = *(uint16_u *)(v26 + ((int64_t)*(int32_u *)(g_1466c7130 + v25) << 1) + 26);
        v28 = *(uint16_u *)(v26 + ((int64_t)*(int32_u *)(g_146161460 + v25) << 1) + 26);
        if (v27 >= v28) {
            v29 = v27;
        } else {
            v29 = v27;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))VCALL(v20, 129))(v20, (uint32_t)v29)   != 0xffff) break;
                v30 = (uint32_t)v29 + 1;
                if (v28 == (uint16_t)v30) goto L_b34;
                v29 = v30;
            }
        }
        if ((uint16_t)v29 >= v28) goto L_b34;
        for (;;) {
            v31 = (uint32_t)v29;
            sub_14032bdc0(v20->f0x10_32, ((struct s_1402c5990_0 *)(local_48)), (uint16_t)v29);
            v32 = *(uint32_u *)local_48;
            v33 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v32 << 4);
            if (*(uint16_u *)(v33 + 8) == (uint16_t)(v32 >> 16)) {
                v34 = ((struct s_1401e1bb0_38 *)(*(ptr_u *)v33));
                if (v34 != NULL) {
                    v35 = ((struct s_140039400_35 *)(*(ptr_u *)(v34->f0x8_64 + 32)));
                    if (v35 != NULL) {
                        if (__builtin_expect(!!(v35->f0x10_8 == 6), 1)) {
                            v36 = *(uint16_u *)&local_48[4];
                            if (__builtin_expect(!!(v36 != 0xfffe), 1)) {
                                v37 = (uint16_t)sub_1403dc2f0(v34, v36);
                                if (v37 == 0xffff || v37 >= v35->f0x9a_16) goto L_b31;
                                if (*(uint64_u *)(v35->f0x70_64 + ((uint64_t)v37 << 3)) == 0) goto L_b31;
                            }
                        }
                        v38 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v20->f0x8_64 + 32)));
                        v39 = VCALL(v20, 129)(v20, v31);
                        *(uint64_u *)(v38->f0x88_64 + ((uint32_t)(uint16_t)v39 << 4) + 8) = 0;
                        v40 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v20->f0x8_64 + 32)));
                        v41 = VCALL(v20, 129)(v20, v31);
                        *(uint64_u *)(v40->f0x88_64 + ((uint32_t)(uint16_t)v41 << 4)) = 0;
                    }
                }
            }
            do {
            L_b31:
                v42 = v29 + 1;
                if ((uint16_t)v42 >= v28) goto L_b34;
                v43 = VCALL(v20, 129)(v20, v42);
                v29 = (uint32_t)v29 + 1;
            } while ((uint16_t)v43 == 0xffff);
        }
    L_b34:
        v22 = ((char *)(v22)) + 4;
    } while (v22 != v23);
    return;
}

int8_t class_1461f7650::vf125(uint32_t a2)
{
    struct s_1401e1e90_32 *v1;
    uint8_t v2;

    v1 = (struct s_1401e1e90_32 *)sub_144e25990(this->f0x9c_32);
    if ((v1->f0x10_8 & 1) != 0 || this->f0xfa_8 < 9) {
        v2 = (a2 & 0xfffffffe) == 2;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_1401e1ed0(struct s_1401e1ed0_0 *a1)
{
    struct s_1401e1ed0_32 *v1;
    int32_t v2, v5;
    uint32_t v3, v4;

    v1 = (struct s_1401e1ed0_32 *)sub_144e98ab0(a1->f0x8_64);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x12c_32;
    if (v2 < 1) {
        return;
    }
    v3 = v2;
    v4 = 0;
    do {
        if (__builtin_expect(!!((uint8_t)sub_14048f6d0(v3, ((void *)(v1->f0x130_64)), v4) != 0), 0)) {
            sub_1401e5b10(a1, v4, 1);
            v3 = v1->f0x12c_32;
        }
        v5 = v4 + 1;
        v4 = v5;
    } while ((int32_t)v4 < (int32_t)v3);
    return;
}

void sub_1401e1f40(uint64_t a1, uint64_t a2)
{
    void *v1, *v8, *v17, *v26, *v31, *v34;
    struct s_1401e1f40_32 *v2;
    struct s_1401e1f40_33 *v3;
    struct s_1401e1f40_34 *v4;
    struct s_1400746e0_0 *v5;
    uint32_t v6, v9, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v27, v29, v30, v33,
        v35, v36, v37, v40, v47, v50, v57, v59;
    struct s_1401e1f40_36 *v7;
    uint128_t v14, v18, v28, v32;
    uint64_t v38, v41, v42, v43, v46, v48, v51, v52, v54, v55, v56, v58;
    struct s_1454b6460_0 *v39, *v49;
    int16_t v44, v45;
    struct s_1401e1f40_39 *v53;
    uint8_t local_5a;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_44[4];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_1401e1f40_32 *)sub_144fe37f0(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = (struct s_1401e1f40_33 *)sub_1437750a0(((struct s_1400f3720_47 *)(((char *)((void *)v2)) + 16)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1401e1f40_34 *)sub_144e98af0(a1);
    v5 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    v6 = v2->f0x30_32;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v8 = (void *)v2->f0x38_64;
        v9 = v6 - 1;
        v10 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
        v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v13 = (v12 >> 16) ^ v12;
        v14 = (uint8_t)v13 & 0x7f;
        v15 = v13 >> 7;
        for (;;) {
            v16 = v15 & v9;
            v17 = ((char *)(v8)) + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) != v10) goto continue_1401e201d;
                    v22 = (v16 << 4) | v21;
                    if (v22 == -1) {
                        v7 = NULL;
                        goto break_b12;
                    }
                    v7 = ((struct s_140005d90_32 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3))));
                    goto break_b12;
                continue_1401e201d:
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                v7 = NULL;
                break;
            }
            v15 = v16 + 1;
        }
    }
break_b12:
    v24 = v7->f0x8_32;
    if (v24 == 0) {
        return;
    }
    v25 = v3->f0x20_32;
    v26 = (void *)v7->f0x10_64;
    v27 = v24 - 1;
    v28 = (uint8_t)v25 & 0x7f;
    v29 = v25 >> 7;
    for (;;) {
        v30 = v29 & v27;
        v31 = ((char *)(v26)) + (uint64_t)v30 * 976;
        v32 = *(uint128_t *)v31;
        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v33 != 0) {
            v34 = ((char *)(v31)) + 16;
            v35 = (uint16_t)v33;
            do {
                v36 = ctz32(v35);
                if (*(uint32_u *)(((char *)(v34)) + (uint64_t)v36 * 60) != v25) goto continue_1401e20c6;
                v37 = (v30 << 4) | v36;
                local_58 = v37 != -1 ? (uint64_t)(v36 & 0xf) * 60 + ((uint64_t)v26 + (uint64_t)(v37 >> 4) * 976) + 16 : 0;
                if (v37 == -1) {
                    return;
                }
                if (v3->f0x8_16 == 0) {
                    return;
                }
                local_5a = a2;
                local_50 = (uint64_t)v5;
                v38 = 0;
                v39 = (struct s_1454b6460_0 *)(uint64_t)(uint32_t)a2;
                for (;;) {
                    v40 = *(uint32_u *)(v3->f0x0_64 + (v38 << 2));
                    if (v40 == 0) goto L_b47;
                    if ((uint8_t)sub_1400746e0(v5, v40, local_44) == 0) goto L_b47;
                    if (v4->f0x170_64 == 0) {
                        sub_1409622b0(v4);
                        v5 = (struct s_1400746e0_0 *)local_50;
                    } else {
                        v41 = sub_140879e70(v4, v40);
                        if ((uint16_t)v41 == 0xffff) {
                            sub_1409622b0(v4);
                            v5 = (struct s_1400746e0_0 *)local_50;
                        } else {
                            v42 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v4->f0x170_64)), (uint16_t)v41) << 2;
                            v43 = (int64_t)(int16_t)v41 * 112 + *(uint64_u *)(v4->f0x1a8_64 + 32);
                            v44 = *(uint16_u *)(v43 + ((int64_t)*(int32_u *)(g_1466c7130 + v42) << 1) + 26);
                            v45 = *(uint16_u *)(v43 + ((int64_t)*(int32_u *)(g_146161460 + v42) << 1) + 26);
                            if (v44 >= v45) {
                                v46 = v44;
                            } else {
                                v46 = v44;
                                for (;;) {
                                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v4, 129))(v4, (uint32_t)v46)   != 0xffff) break;
                                    v47 = (uint32_t)v46 + 1;
                                    if (v45 == (uint16_t)v47) {
                                        sub_1409622b0(v4);
                                        v5 = (struct s_1400746e0_0 *)local_50;
                                        goto L_b47;
                                    }
                                    v46 = v47;
                                }
                            }
                            if ((uint16_t)v46 >= v45) {
                                sub_1409622b0(v4);
                                v5 = (struct s_1400746e0_0 *)local_50;
                            } else if ((uint8_t)(uint64_t)v39 == 0) {
                                for (;;) {
                                    v48 = VCALL(v4, 129)(v4, (uint32_t)v46);
                                    v49 = (struct s_1454b6460_0 *)v4->f0x8_64;
                                    if (sub_1455ceaa0(v49, (uint16_t)v48) != 0) {
                                        sub_1454b6460(v49, (uint16_t)v48, 0x1002017ff3fc0);
                                    }
                                    v39 = (struct s_1454b6460_0 *)(((uint64_t)v49 & 0xffffffffffffff00) | local_5a);
                                    do {
                                        v50 = v46 + 1;
                                        if ((uint16_t)v50 >= v45) {
                                            sub_1409622b0(v4);
                                            v5 = (struct s_1400746e0_0 *)local_50;
                                            goto L_b47;
                                        }
                                        v51 = VCALL(v4, 129)(v4, v50);
                                        v46 = (uint32_t)v46 + 1;
                                    } while ((uint16_t)v51 == 0xffff);
                                }
                            } else {
                                for (;;) {
                                    v52 = VCALL(v4, 129)(v4, (uint32_t)v46);
                                    if (__builtin_expect(!!((*(uint8_t *)(local_58 + 20) & 1) == 0), 1)) {
                                        v39 = (struct s_1454b6460_0 *)v4->f0x8_64;
                                        if (sub_1455ceaa0(v39, (uint16_t)v52) != 0) {
                                            v53 = (struct s_1401e1f40_39 *)local_58;
                                            v54 = v53->f0x14_64;
                                            v55 = v53->f0x1c_64;
                                            local_59 = v53->f0x36_8;
                                            v56 = sub_1401e2a10(v54, v55);
                                            sub_1454b6460(v39, (uint16_t)v52, local_59 == 0 ? v56 : (uint64_t)((uint32_t)v56 & 0x3e00000));
                                        }
                                    }
                                    v39 = (struct s_1454b6460_0 *)(((uint64_t)v39 & 0xffffffffffffff00) | local_5a);
                                    do {
                                        v57 = v46 + 1;
                                        if (__builtin_expect(!!((uint16_t)v57 >= v45), 1)) {
                                            sub_1409622b0(v4);
                                            v5 = (struct s_1400746e0_0 *)local_50;
                                            goto L_b47;
                                        }
                                        v58 = VCALL(v4, 129)(v4, v57);
                                        v46 = (uint32_t)v46 + 1;
                                    } while ((uint16_t)v58 == 0xffff);
                                }
                            }
                        }
                    }
                L_b47:
                    v38 = v38 + 1;
                    if (v38 >= v3->f0x8_16) {
                        return;
                    }
                }
            continue_1401e20c6:
                v59 = (v35 - 1) & v35;
                v35 = v59;
            } while (v35 != 0);
        }
        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
        v29 = v30 + 1;
    }
    return;
}

void *sub_1401e2320(struct s_1401e2320_0 *a1, struct s_1401e2490_0 *a2)
{
    struct s_1401e2320_32 *v1;
    struct s_1401e2320_33 *v2;
    uint32_t v3, v5, v8, v9, v14, v21, v22, v23;
    uint64_t v4, v12, v13, v19, v20;
    struct s_1401e2320_34 *v6;
    struct s_1401e2320_35 *v7;
    void *v10, *v11, *v17, *v18;
    struct s_1401e2320_36 *v15;
    uint32_t v16;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return NULL;
    }
    v1 = (struct s_1401e2320_32 *)sub_144e34680(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1401e2320_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = ((struct s_1401e2320_34 *)(*(ptr_u *)(v2->f0x10_64 + (v4 << 3))));
        if (v6 == NULL) goto continue_b10;
        if (v6->f0x96_8 != 1) goto continue_b10;
        if ((uint8_t)sub_1401e2490(a2, v6->f0x7c_32) != 0) {
            v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
            if (v7 == NULL) {
                return NULL;
            }
            v8 = v6->f0x80_32;
            if (v8 == 0) {
                return NULL;
            }
            if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
                v9 = v7->f0x14_32;
                if (v9 == 0) {
                    return NULL;
                }
                v10 = (void *)v7->f0x18_64;
                v11 = *(ptr_u *)&g_14ab83ec0;
                v12 = (uint64_t)v9 << 2;
                v13 = 0;
                do {
                    v14 = *(uint32_u *)(((char *)(v10)) + v13);
                    v15 = ((struct s_140049890_34 *)(((char *)(v11)) + v14));
                    if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) != v8) goto continue_1401e240c;
                    if (v15 == NULL) {
                        return NULL;
                    }
                    return v15->f0x19_8 != 0 ? (void *)v15 : NULL;
                continue_1401e240c:
                    v13 = v13 + 4;
                } while (v12 != v13);
                return NULL;
            }
            v16 = v7->f0x14_32 - 1;
            if (v16 < 0) {
                return NULL;
            }
            v17 = (void *)v7->f0x18_64;
            v18 = *(ptr_u *)&g_14ab83ec0;
            v19 = 0;
            v20 = (uint32_t)v16;
            do {
                v21 = (uint32_t)(v19 + v20) >> 1;
                v22 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2));
                v15 = ((struct s_140049890_34 *)(((char *)(v18)) + v22));
                v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
                if (v23 == v8) {
                    if (v15 == NULL) {
                        return NULL;
                    }
                    return v15->f0x19_8 != 0 ? (void *)v15 : NULL;
                }
                if (v23 > v8) {
                    v20 = v21 - 1;
                } else {
                    v19 = v21 + 1;
                }
            } while ((int32_t)v19 <= (int32_t)v20);
            return NULL;
        }
        v5 = v2->f0xc_32;
    continue_b10:
        v4 = v4 + 1;
    } while (v4 < v5);
    return NULL;
}

int8_t sub_1401e2490(struct s_1401e2490_0 *a1, int32_t a2)
{
    struct s_1401bfba0_0 *v1;
    struct s_1401e2490_32 *v2;
    uint16_t v3, v4, v5;
    uint64_t v6, v8, v11, v15;
    void *v7;
    struct s_1401e2490_35 *v9;
    int16_t v10, v13;
    int64_t v12;
    struct s_1401e2490_34 *v14;
    uint8_t local_50[4];
    uint8_t local_4c[12];

    v1 = (struct s_1401bfba0_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1401e2490_32 *)sub_1401bfba0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x22_16;
    v4 = a1->f0x20_16;
    v5 = v3 - v4;
    if (v3 == v4) {
        return 0;
    }
    v6 = v2->f0x1a0_64;
    v7 = (void *)(((uint32_t)((uint64_t)v4 * 5) << 4) + *(uint64_u *)(a1->f0x10_64 + 32));
    *(uint64_u *)&local_4c[4] = v2->f0x170_64;
    v8 = ((uint32_t)((uint64_t)v5 * 5) << 4) + (uint64_t)v7;
    if (a2 == -1) {
        do {
            v9 = (struct s_1401e2490_35 *)sub_144e25940(((struct s_140007c20_0 *)(*(uint64_u *)&local_4c[4])), v6);
            if ((int32_t)v9->f0x1d4_32 < 0) goto continue_b25;
            v10 = *(uint16_u *)(((char *)(v7)) + 64);
            v11 = sub_144ec90d0(v9, (uint32_t)v10, local_4c);
            if ((uint32_t)v11 != (uint32_t)sub_144ec90d0(v9, 0xffffffff, local_50) || v10 == -1) goto continue_b25;
            v12 = (uint32_t)v10;
            do {
                if ((uint32_t)v12 == -1) {
                    return 1;
                }
                v12 = sub_144da5a50(v9, (uint32_t)v12);
            } while ((uint32_t)v12 != -1);
        continue_b25:
            v7 = ((char *)(v7)) + 80;
        } while ((uint64_t)v7 != v8);
        return 0;
    }
    do {
        v13 = *(uint16_u *)(((char *)(v7)) + 64);
        v14 = (struct s_1401e2490_34 *)sub_144e25940(((struct s_140007c20_0 *)(*(uint64_u *)&local_4c[4])), v6);
        if ((int32_t)v14->f0x1d4_32 <= a2) goto continue_b16;
        v15 = sub_144ec90d0(v14, (uint32_t)v13, local_4c);
        if ((uint32_t)v15 == (uint32_t)sub_144ec90d0(v14, (uint32_t)a2, local_50) && v13 != -1) {
            v12 = (uint32_t)v13;
            do {
                if ((uint32_t)v12 == (uint32_t)a2) {
                    return 1;
                }
                v12 = sub_144da5a50(v14, (uint32_t)v12);
            } while ((uint32_t)v12 != -1);
        }
        v12 = (uint32_t)a2;
        do {
            if ((uint32_t)v12 == (uint32_t)v13) {
                return 1;
            }
            v12 = sub_144da5a50(v14, (uint32_t)v12);
        } while ((uint32_t)v12 != -1);
    continue_b16:
        v7 = ((char *)(v7)) + 80;
    } while ((uint64_t)v7 != v8);
    return 0;
}

void sub_1401e2630(struct s_1401e2630_0 *a1)
{
    void *v1, *v14, *v17, *v20;
    uint64_t v2, v7, v8, v26, v36, v37, v39;
    uint32_t v3, v4, v5, v9, v10, v12, v13, v15, v16, v19, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v40, v42, v44;
    bool v6, v41, v46, v50;
    uint8_t v11;
    uint128_t v18;
    struct s_1401e2630_32 *v38;
    uint64_t v43, v45, v47, v48, v49;
    uint64_t local_50;

    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_144e8f430(((char *)(v1)) + 16, *(uint32_u *)&g_14999ed94) == 0) {
        return;
    }
    if (a1->f0x30_8 == 4) {
        sub_1413cb890(a1);
    }
    v2 = a1->f0xa8_64;
    v3 = a1->f0x9c_32;
    v4 = *(uint32_u *)&g_148ef7d38;
    for (;;) {
        if ((v4 & 0x10000ff) == 0) {
            v5 = atomic_cas32((uint64_t)&g_148ef7d38, v4, v4 | 0x1000000);
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = v9 >> 7;
            v11 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = *(uint32_u *)&g_148ef7d50;
                if (__builtin_expect(!!(v12 == 0), 0)) {
                    v13 = 0;
                } else {
                    v15 = v12 - 1;
                    v14 = *(ptr_u *)&g_148ef7d58;
                    v16 = v10 & v15;
                    for (;;) {
                        v17 = ((char *)(v14)) + (uint64_t)v16 * 272;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v19 != 0) {
                            v20 = ((char *)(v17)) + 16;
                            v21 = (uint16_t)v19;
                            for (;;) {
                                v22 = ctz32(v21);
                                if (*(uint64_u *)(((char *)(v20)) + (v22 << 4)) == v2) {
                                    v23 = v12 << 4;
                                    v24 = v22 | (v16 << 4);
                                    if (v24 == v23) goto break_b42;
                                    v25 = v23 - 1;
                                    v26 = v24;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)((uint32_t)v26 >> 4) * 272 + ((uint32_t)v26 & 0xf)))) goto break_b42;
                                        if (v25 == (uint32_t)v26) goto break_b42;
                                        v26 = (uint32_t)(v26 + 1);
                                    }
                                }
                                v27 = (v21 - 1) & v21;
                                if (v27 == 0) break;
                                v21 = v27;
                            }
                        }
                        v28 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                        if (v28 != 0) break;
                        v16 = (v16 + 1) & v15;
                    }
                    v29 = *(uint32_u *)&g_148ef7d54;
                    if (__builtin_expect(!!(v29 != v12 * 1392 / 100), 1)) {
                        v30 = ctz32(v28);
                        v31 = v12 << 4;
                        v32 = (v16 << 4) | v30;
                        *(uint8_t *)(((char *)(v17)) + v30) = v11;
                        *(uint32_u *)&g_148ef7d54 = v29 + 1;
                        if (v32 == v31) {
                            v33 = v31;
                        } else {
                            v34 = v32;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) {
                                    v33 = v34;
                                    goto L_b41;
                                }
                                v35 = v34 + 1;
                                v34 = v35;
                            } while (v31 != v34);
                            v33 = v31;
                        }
                    L_b41:
                        v36 = ((v33 & 0xf) << 4) + ((uint64_t)v14 + (uint64_t)(v33 >> 4) * 272);
                        *(uint64_u *)(v36 + 16) = v2;
                        *(uint32_u *)(v36 + 24) = v3;
                        break;
                    }
                    v13 = v29;
                }
                sub_142036fd0(v13 << 1);
            }
        break_b42:
            sub_140465670(((struct s_14002cd70_36 *)(&g_148ef7d38)));
            v37 = ((uint64_t)(sub_1455c0720(v2)));
            if (v37 == 0) break;
            v38 = (struct s_1401e2630_32 *)sub_141545c40(*(uint32_u *)v37);
            if (v38 == NULL) break;
            v38->f0xc4a_16 = 257;
            break;
        }
        v39 = v4;
        v40 = atomic_cas32((uint64_t)&g_148ef7d38, v4, v4 + 0x10000);
        v41 = v4 == v40;
        if (v4 != v40) {
            v4 = v41 ? v39 : (uint64_t)v40;
            continue;
        }
        v42 = ((uint32_t)*(uint64_u *)&g_148ef7d48 >> 7) & 0xffffff;
        if (v42 != 0) {
            v43 = *(uint64_u *)&g_148ef7d48;
            v44 = v42;
            for (;;) {
                if (__builtin_expect(!!(v43 < 4294967296), 0)) {
                    pause();
                    v43 = *(uint64_u *)&g_148ef7d48;
                } else {
                    v45 = atomic_cas64((uint64_t)&g_148ef7d48, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                    v46 = v43 == v45;
                    v47 = v46 ? v43 : v45;
                    if (v43 == v47) goto L_b21;
                    v43 = v47;
                }
                if (v44 == 1) break;
                v44 = v44 - 1;
            }
        }
        v48 = *(uint64_u *)&g_148ef7d48;
        do {
            local_50 = v48;
            for (; v48 <= 4294967295; v48 = local_50) {
                if ((uint8_t)sub_140006180(&g_148ef7d48, 1, &local_50) != 0) goto L_b21;
            }
            v49 = atomic_cas64((uint64_t)&g_148ef7d48, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
            v50 = v48 == v49;
            v48 = v50 ? v48 : v49;
        } while (local_50 != (uint64_t)v48);
    L_b21:
        v4 = v39;
    }
    return;
}

void sub_1401e2960(struct s_1401e2960_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    if ((a1->f0x0_8 & 1) == 0) {
        v1 = sub_1401e2a10(a1->f0x0_64, a1->f0x8_64);
        if (a1->f0x30_8 == 0) {
            v2 = 0;
        } else {
            v2 = *(uint64_u *)a2;
        }
        *(uint64_u *)a2 = v2 | v1;
    }
    if ((a1->f0x10_8 & 1) == 0) {
        v3 = sub_1401e2a10(a1->f0x10_64, a1->f0x18_64);
        if (a1->f0x31_8 == 0) {
            v4 = 0;
        } else {
            v4 = *(uint64_u *)a3;
        }
        v5 = v4 | v3;
        *(uint64_u *)a3 = v5;
        if (__builtin_expect(!!(a1->f0x32_8 == 1), 0)) {
            *(uint64_u *)a3 = (uint32_t)v5 & 0x3e00000;
        }
    }
    if (__builtin_expect(!!((a1->f0x20_8 & 1) == 0), 0)) {
        v6 = *(uint64_u *)a3;
        *(uint64_u *)a3 = ~sub_1401e2a10(a1->f0x20_64, a1->f0x28_64) & v6;
        v7 = sub_1401e2a10(a1->f0x20_64, a1->f0x28_64);
        *(uint64_u *)a4 = *(uint64_u *)a4 | v7;
    }
    return;
}

uint64_t sub_1401e2a10(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a2;
        for (;;) {
            v2 = ctz64(a2);
            v3 = (uint64_t)1 << ((uint8_t)v2 & 0x3f);
            v1 = v1 ^ ((uint64_t)1 << (v2 & 0x3f));
            a1 = a1 | sub_1401e2a70(v2);
            if (v3 == a2) break;
            a2 = v1;
        }
    }
    return a1;
}

uint64_t sub_1401e2a70(uint64_t a1)
{
    return *(uint64_u *)(g_14618c6c0 + (a1 << 3));
}

struct class_146208550 *sub_1401e2a80(struct s_1401e2b30_1 *a1)
{
    struct class_146208550 *v1;

    v1 = (struct class_146208550 *)sub_144f97130(448);
    *(v256_u *)&v1->f0x20_64 = v256(0, 0, 0, 0);
    v1->vt = ((struct class_146208550_vtbl *)((void *)&g_146208550));
    v1->f0x8_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint128_t *)(((char *)((void *)v1)) + 16) = 0;
    v1->f0x20_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    memset(((char *)((void *)v1)) + 64, 0, 384);
    ((struct class_146208550 *)(v1))->vf3(a1);
    sub_145290d80(sub_144e3bfa0(a1), v1);
    return v1;
}

void class_146208550::vf3(struct s_1401e2b30_1 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->sub_14512d980(a2->f0x4c_16); return;
}

void sub_1401e2b40(void *a1)
{
    int32_t v1, v3, v4;
    struct s_1401e2b40_32 *v2;
    uint64_t v5;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = *(uint32_u *)&g_147f0ab74;
    if (v4 != 0) {
        v5 = 0;
        do {
            if (*(uint32_u *)(g_147f0ab78 + (v5 << 2)) == v1) {
                return;
            }
            v5 = v5 + 1;
        } while (v4 != v5);
    }
    if (v4 == *(uint32_u *)&g_147f0ab70) {
        return;
    }
    *(uint32_u *)&g_147f0ab74 = v4 + 1;
    *(uint32_u *)(g_147f0ab78 + ((uint64_t)v4 << 2)) = v1;
    return;
}

void sub_1401e2bc0(struct s_1401e2bc0_0 *a1)
{
    void *v1;
    struct s_1401e2bc0_32 *v2;
    struct s_1401e2bc0_33 *v3;
    uint64_t v4, v6;
    struct s_1401e2bc0_34 *v5;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1401e2bc0_32 *)sub_144e25990(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = (struct s_1401e2bc0_33 *)sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x10_32 == 0) {
        return;
    }
    if (a1->f0x14_32 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = ((struct s_1401e2bc0_34 *)(*(ptr_u *)(a1->f0x18_64 + (v4 << 3))));
        if ((v5->f0x8_8 & 2) == 0) goto continue_b7;
        if ((uint8_t)sub_140d1e660(v5->f0x10_16, ((struct s_1400016d0_33 *)(v1))) == 0) {
            v6 = sub_144fb1a90(((struct s_14002cd70_0 *)(v2->f0x18_64)), v5->f0x10_16);
            sub_140b38ae0(((struct s_1400016d0_33 *)(v1)), (uint32_t)v6, 1.0f, 0);
        }
    continue_b7:
        v4 = v4 + 1;
    } while (v4 < a1->f0x14_32);
    return;
}

void sub_1401e2c70(struct s_1401e2c70_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    if (a1->f0x24_32 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = v1 << 3;
        v3 = *(ptr_u *)(a1->f0x28_64 + v2);
        if (v3 != NULL) {
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3)   == 3), 0)) {
                sub_141748520(((struct class_1461f8040 *)(*(uint64_u *)(a1->f0x28_64 + v2))));
            }
        }
        v1 = v1 + 1;
        if (v1 >= a1->f0x24_32) break;
    }
    return;
}

int32_t sub_1401e2cc0(struct s_1401e2cc0_0 *a1, struct s_1401e2cc0_1 *a2, struct s_1401e2cc0_2 *a3, struct s_1401e2cc0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t r13;
    uint64_t rsi;
    uint64_t v1, v23, v24, v26, v27, v32, v34, v41, v53, v67, v72, v75;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v55, v60, v62;
    struct s_1401e2cc0_32 *v4;
    void *v10, *v14, *v25, *v69, *v71;
    uint128_t v11, v15, v30, v31, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v51, v54,
        v56, v61;
    struct s_1401e2cc0_33 *v21;
    int16_t v22;
    uint16_t v28, v29, v35, v70;
    struct s_1401e2cc0_34 *v33;
    struct s_1401e2cc0_36 *v36;
    struct s_1401e2cc0_37 *v50;
    uint8_t v52, v64, v65, v73, v74;
    struct s_1401e2cc0_38 *v57;
    float v58, v59;
    bool v63;
    struct s_1401e2cc0_39 *v66;
    struct s_1401e2cc0_40 *v68;
    uint64_t local_f0;
    uint8_t local_e4[44];

    v1 = VCALL(a3, 21)(a3);
    v2 = a3->f0x9c_32;
    *(uint64_u *)&local_e4[28] = v1;
    *(uint64_u *)&local_e4[20] = ((uint64_u)(sub_144f1bf10(v2)));
    v3 = a4->f0x30_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        local_f0 = 0;
    } else {
        v4 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146dc9e98));
        v5 = v3 - 1;
        local_f0 = 0;
        v6 = v4->f0x68_32;
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)a4->f0x38_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & v5;
            v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1401e2dc9;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        local_f0 = 0;
                        goto break_b10;
                    }
                    local_f0 = *(uint64_u *)(a4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                    goto break_b10;
                continue_1401e2dc9:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b10:
    v21 = (struct s_1401e2cc0_33 *)a2->f0x1a8_64;
    v22 = v21->f0x34_16;
    *(uint64_u *)&local_e4[4] = v22;
    if (v22 < 1) {
        v23 = 0;
    } else {
        v24 = a1->f0x8_64;
        v25 = (void *)a5;
        *(ptr_u *)&local_e4[12] = v21;
        *(uint64_u *)&local_e4[36] = v24;
        v26 = 0;
        v23 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        do {
            v27 = v21->f0x20_64 + v26 * 112;
            v28 = *(uint16_u *)(v27 + 32);
            v29 = *(uint16_u *)(v27 + 26);
            if (__builtin_expect(!!(v28 <= v29), 0)) {
                v30 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v31 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v32 = 0;
            } else {
                v33 = (struct s_1401e2cc0_34 *)(v21->f0x28_64 + ((uint32_t)((uint64_t)v29 * 5) << 4) + 48);
                v34 = (uint64_t)((uint32_t)v29 << 6) | 0x30;
                v31 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v30 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v35 = v28 - (uint32_t)v29;
                do {
                    if (v33->f0x1a_16 == 0xffff) goto continue_b16;
                    v36 = (struct s_1401e2cc0_36 *)v33->f0x0_64;
                    v37 = v36->f0x30_32;
                    v38 = v36->f0x34_32;
                    v39 = v36->f0x38_32;
                    v40 = v36->f0x28_32;
                    v41 = *(uint64_u *)(*(uint64_u *)&local_e4[36] + 120) + v34;
                    v42 = *(uint128_t *)(v41 - 48);
                    v43 = *(uint128_t *)v41;
                    v44 = *(uint128_t *)(v41 - 32);
                    v45 = *(uint128_t *)(v41 - 16);
                    v46 = v36->f0x20_32;
                    v47 = v_fmuladd32x4(v45, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v43)));
                    v48 = v36->f0x24_32;
                    v49 = v_fmuladd32x4(v45, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v43)));
                    v31 = v_fmin_x86_32x4(v31, v_fmin_x86_32x4(v47, v49));
                    v30 = v_fmax_x86_32x4(v30, v_fmax_x86_32x4(v47, v49));
                    if (__builtin_expect(!!((v33->f0x8_32 & 0xc0) == 64), 1)) {
                        v32 = (r13 & 0xffffffffffffff00) | 1;
                        goto L_b18;
                    }
                continue_b16:
                    v33 = ((struct s_1401e2cc0_34 *)(((char *)((void *)v33)) + 80));
                    v34 = v34 + 64;
                    v35 = v35 - 1;
                } while (v35 != 0);
                v32 = 0;
            }
        L_b18:
            v50 = (struct s_1401e2cc0_37 *)a6;
            v51 = v_fsub32x4(v30, v31);
            v52 = 1;
            v53 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            v54 = v_fcmp_ole32x4((uint128_t)v50->f0x0_64, v51);
            v55 = movemask64x2(v_shuffle32x4(v54, v54, 0, 0, 5, 5));
            v56 = v_fsub32x4(v31, *(uint128_u *)v25);
            v57 = (struct s_1401e2cc0_38 *)a7;
            v58 = v57->f0x0_f32;
            v59 = v57->f0x4_f32;
            v60 = ((uint8_t)v55 >> 1) + (v55 & 1) + 1 - !(as_f32((uint32_t)v_shuffle64x2(v51, v51, 1, 2)) >= v50->f0x8_f32);
            if (__builtin_expect(!!(!(as_f32(as_u32(v58) ^ 0x80000000) >= as_f32((uint32_t)v56)) && !(as_f32(as_u32(v59) ^ 0x80000000) >= as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 3, 3)))), 0)) {
                v53 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(as_f32(v57->f0x8_32 ^ 0x80000000) >= as_f32((uint32_t)v_shuffle64x2(v56, v56, 1, 2)));
            }
            v61 = v_fsub32x4(v30, *(uint128_u *)(((char *)(v25)) + 16));
            if (__builtin_expect(!!(as_f32((uint32_t)v61) >= v58 || as_f32((uint32_t)v_shuffle32x4(v61, v61, 1, 1, 3, 3)) >= v59), 1)) {
                rsi = v52;
            } else {
                rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_shuffle64x2(v61, v61, 1, 2)) >= v57->f0x8_f32);
            }
            v62 = *(uint32_u *)(v27 + 8);
            v63 = v60 > 1;
            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(*(uint64_u *)&local_e4[28])), v62, local_e4) == 0) {
                v64 = 0;
                v65 = 0;
            } else {
                v66 = ((struct s_14006bc20_32 *)(*(ptr_u *)&local_e4[20]));
                if (__builtin_expect(!!(v66 == NULL), 1)) {
                    v64 = 0;
                } else {
                    v67 = ((uint64_t)(sub_144ed5cb0(v66->f0x24_32, ((void *)(v66->f0x30_64)), *(uint32_u *)local_e4)));
                    v64 = v67 != 0;
                }
                v68 = (struct s_1401e2cc0_40 *)local_f0;
                if (v68 == NULL) {
                    v65 = 0;
                } else {
                    v69 = (void *)v68->f0x8_64;
                    v70 = v68->f0x10_16;
                    v71 = ((char *)(v69)) + ((uint64_t)v70 << 2);
                    if (v70 != 0) {
                        v72 = (uint32_t)v70 << 2;
                        while (*(uint32_u *)v69 != v62) {
                            if (v72 == 4) {
                                v69 = v71;
                                break;
                            }
                            v69 = ((char *)(v69)) + 4;
                            v72 = v72 - 4;
                        }
                    }
                    v65 = (v69 != v71) | (v62 == 0x1b5fbc3c);
                }
            }
            v73 = (uint8_t)v53 | (uint8_t)rsi;
            a3 = (struct s_1401e2cc0_2 *)((v53 & 0xffffffffffffff00) | v73);
            v21 = ((struct s_1401e2cc0_33 *)(*(ptr_u *)&local_e4[12]));
            v74 = (uint8_t)v32 | v64;
            r13 = (v32 & 0xffffffffffffff00) | v74;
            if ((((v63 & v73) | v74 | v65) & 1) != 0) {
                return (v23 & 0xffffffffffffff00) | ((uint8_t)v23 & 1);
            }
            v26 = v26 + 1;
            v75 = *(uint64_u *)&local_e4[4];
            v23 = (v23 & 0xffffffffffffff00) | (uint8_t)(v26 < v75);
        } while (v26 != v75);
    }
    return (v23 & 0xffffffffffffff00) | ((uint8_t)v23 & 1);
}

void sub_1401e3170(struct s_1401e3170_0 *a1, struct s_1401e3170_1 *a2, struct s_1401e3170_1 *a3)
{
    uint64_t v1, v7, v9, v11, v12, v13, v14, v17, v59, v64;
    struct s_1401e3170_1 *v2;
    uint16_t v3, v4;
    void *v5, *v6, *v18, *v19, *v20, *v22, *v24, *v26, *v29, *v32, *v36, *v53, *v60, *v61, *v62, *v63,
        *v65;
    uint128_t v8, v21, v23, v25, v27, v28, v30, v31, v33, v35, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v70, v71, v72, v73, v74, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v95, v96, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v113;
    struct s_1401e3170_32 *v10;
    bool v15, v112;
    uint32_t v16, v66, v69, v98;
    struct s_1401e3170_33 *v34;
    float v57, v93, v94, v99, v109, v110, v111;
    struct s_1401e3170_34 *v58;
    uint8_t v67, v97;
    struct s_1401e3170_35 *v68;
    struct class_1465a4360 *v75;
    uint128_t local_108;
    uint8_t local_f8[12];

    v1 = a1->f0x8_64;
    sub_140163e40(a1);
    v2 = a2 != NULL ? a2 : a3;
    v3 = v2->f0x38_16;
    if (a1->f0x1a_16 < v3) {
        v4 = a1->f0x18_16;
        v5 = (void *)a1->f0x10_64;
        v6 = (void *)sub_144d9c140(8, (uint32_t)v3 << 3);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v6, v5, (uint32_t)v4 << 3);
        }
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        a1->f0x1a_16 = v3;
        a1->f0x10_64 = (uint64_t)v6;
    }
    a1->f0x18_16 = v3;
    if (__builtin_expect(!!(v2->f0x38_16 == 0), 1)) {
        return;
    }
    v7 = v1 & 0xfffffffffffffff0;
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_108 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v9 = 0;
    do {
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9f78));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 != 0xfffffe) goto continue_1401e3278;
            __trap("bp");
        continue_1401e3278:
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0xffffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (v11 != v14) {
                v11 = v15 ? v11 : v14;
            } else {
                break;
            }
        }
        v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
        v17 = v10->f0x28_64 + v12;
        *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
        v18 = (void *)v10->f0x0_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
        if (v10->f0x18_64 != 0) {
            sub_14004c030(v10, v19);
        }
        sub_142c19600(((struct s_140007b80_0 *)(v19)));
        v20 = (void *)v2->f0x30_64;
        v21 = local_108;
        *(ptr_u *)(a1->f0x10_64 + (v9 << 3)) = v19;
        v22 = ((char *)(v20)) + (v9 << 6);
        v23 = *(uint32_u *)v22;
        v24 = (void *)(v7 + 64);
        v25 = *(uint128_t *)v24;
        v26 = (void *)(v7 + 112);
        v27 = *(uint128_t *)v26;
        v28 = *(uint32_u *)(((char *)(v22)) + 4);
        v29 = (void *)(v7 + 80);
        v30 = *(uint128_t *)v29;
        v31 = *(uint32_u *)(((char *)(v22)) + 8);
        v32 = (void *)(v7 + 96);
        v33 = *(uint128_t *)v32;
        v34 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499a9f78));
        v35 = *(uint128_t *)v22;
        v36 = ((char *)(v22)) + 16;
        v37 = *(uint128_t *)v36;
        v38 = v_fmuladd32x4(v33, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v27)));
        v39 = v_shuffle32x4(v38, v27, 0, 1, 2, 7);
        v40 = v_fround_rtz32x4(v_fmul32x4(v21, v39));
        v41 = *(uint32_u *)(((char *)(v22)) + 24);
        v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
        v43 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v27), 0, 1, 2, 7);
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v45 = *(uint32_u *)(((char *)(v22)) + 20);
        v46 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v43);
        v47 = *(uint32_u *)v36;
        v48 = v_fmuladd32x4(v33, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27)));
        v49 = v_shuffle32x4(v48, v27, 0, 1, 2, 7);
        v50 = v_fround_rtz32x4(v_fmul32x4(v21, v49));
        v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
        v52 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v27), 0, 1, 2, 7);
        v53 = ((char *)(v19)) + 8;
        *(uint32_u *)v53 = ((uint64_t)v19 - v34->f0x0_64) / v34->f0x8_32;
        v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v55 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v54, v54, 1, 3), v52);
        v56 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v55, v46), v46);
        ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_1499a7eb8, __noarg);
        v57 = *(float_u *)&g_149a62fb0;
        sub_145291ec0(((struct s_141dac810_0 *)(&g_1499a7ed8)), ((struct s_145291ec0_1 *)(local_f8)), *(uint32_u *)v53);
        v58 = ((struct s_1401e3170_34 *)(*(ptr_u *)local_f8));
        v59 = *(uint32_u *)&local_f8[8];
        v60 = (void *)v58->f0x8_64;
        v61 = ((char *)(v60)) + (uint64_t)v58->f0x11_8 * 40;
        *(uint32_u *)(*(uint16_u *)(((char *)(v61)) + 26) + (*(uint32_u *)(((char *)(v61)) + 20) * v59 + *(uint64_u *)(((char *)(v61)) + 8))) = v56;
        v62 = ((char *)(v60)) + (uint64_t)v58->f0x12_8 * 40;
        *(uint32_u *)(*(uint16_u *)(((char *)(v62)) + 28) + (*(uint32_u *)(((char *)(v62)) + 20) * v59 + *(uint64_u *)(((char *)(v62)) + 8))) = (uint32_t)(v56 >> 32);
        v63 = ((char *)(v60)) + (uint64_t)v58->f0x13_8 * 40;
        *(uint32_u *)(*(uint16_u *)(((char *)(v63)) + 30) + (*(uint32_u *)(((char *)(v63)) + 20) * v59 + *(uint64_u *)(((char *)(v63)) + 8))) = (uint32_t)(v46 >> 64);
        v64 = v58->f0x14_8;
        v65 = ((char *)(v60)) + v64 * 40;
        *(float_u *)(*(uint16_u *)(((char *)(v65)) + 32) + (*(uint32_u *)(((char *)(v65)) + 20) * v59 + *(uint64_u *)(((char *)(v65)) + 8))) = v57 * v57;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1499a7eb8, v64 * 5);
        if (v7 == 0) {
            v66 = 0x1ffff;
        } else {
            v67 = *(uint8_t *)(v7 + 48);
            v68 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v67 << 3))));
            v69 = (uint32_t)((v7 - v68->f0x0_64) / v68->f0x8_32) & 0x1ffff;
            v66 = (((uint32_t)v67 & 0x1f) << 17) | v69 | ((*(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)(((char *)(v19)) + 12) = v66;
        v70 = *(uint128_t *)(((char *)(v22)) + 32);
        v71 = *(uint128_t *)v24;
        v72 = *(uint128_t *)v29;
        v73 = *(uint128_t *)v32;
        v74 = *(uint128_t *)v26;
        v75 = (struct class_1465a4360 *)sub_144f97130(256);
        if (v75 == NULL) goto continue_b20;
        v76 = v_shuffle32x4(v56, v46, 0, 1, 6, 3);
        v77 = v_fadd32x4(v70, v_shuffle32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v37, v35), v35), v35, 0, 1, 6, 3));
        v78 = (uint32_t)v77;
        v79 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), v73, v_fmuladd32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), v72, v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v71, v74)));
        v80 = v_shuffle32x4(v79, v74, 0, 1, 2, 7);
        v81 = v_fround_rtz32x4(v_fmul32x4(v80, local_108));
        v82 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
        v83 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v81, u128(0xc2000000c2000000, 0xc2000000c2000000), v80), 4, 5, 2, 3), v_add16x8(v74, v_shuffle32x4(v82, v82, 0, 0, 0, 0)), 0, 1, 2, 7);
        v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v85 = v_fsub32x4(v76, v46);
        v86 = v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v83);
        v87 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fsub32x4(v86, v76);
        v90 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v91 = rsqrtps(v90);
        v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v85);
        v93 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v89, v89, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v92, v92, 1, 2)), f32_fma(as_f32((uint32_t)v_shuffle32x4(v89, v89, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v92, v92, 1, 1, 3, 3)), as_f32((uint32_t)v89) * as_f32((uint32_t)v92)));
        v94 = as_f32(as_u32(v93) ^ 0x80000000);
        if (v93 > v94) {
            v95 = v46;
        } else {
            v95 = v55;
        }
        v96 = v_shuffle32x4(v95, v46, 0, 1, 6, 3);
        v97 = *(uint8_t *)(((char *)(v22)) + 53);
        v98 = *(uint32_u *)(((char *)(v22)) + 48);
        v99 = f32_max_x86(v94, v93);
        v100 = v_fsub32x4(v76, v96);
        v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = rsqrtps(v103);
        v105 = v_fcmp_olt32x4(0, v103) & v_fmul32x4(v100, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104));
        v106 = v_fsub32x4(v_shuffle32x4(v55, v46, 0, 1, 6, 3), v46);
        v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v109 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)));
        v110 = as_f32(rsqrtss(as_u32(v109)));
        v111 = f32_fma(f32_fma(v110 * v110 * v109, -0.5f, 0.5f), v110, v110) * v109;
        v112 = 1.1754944e-38f <= v109;
        v113 = v_fmul32x4(v105, 0x3f800000);
        ((struct class_1465a4470 *)((struct class_1465a4470 *)v75))->ctor();
        v75->vt = ((struct class_1465a4360_vtbl *)((void *)&g_1465a4360));
        *(uint128_t *)(((char *)((void *)v75)) + 80) = v105;
        *(uint128_t *)(((char *)((void *)v75)) + 96) = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_shuffle32x4(v113, v113, 2, 0, 5, 7));
        *(uint64_u *)(((char *)((void *)v75)) + 112) = 0;
        *(uint64_u *)(((char *)((void *)v75)) + 120) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)v75)) + 128) = v96;
        *(uint128_t *)(((char *)((void *)v75)) + 144) = v76;
        *(uint128_t *)(((char *)((void *)v75)) + 160) = v86;
        v75->f0xb0_64 = v105;
        *(uint128_t *)(((char *)((void *)v75)) + 192) = v46;
        *(uint128_t *)(((char *)((void *)v75)) + 208) = v55;
        v75->f0xe0_32 = (uint32_t)-(int32_t)v112 & as_u32(v111);
        v75->f0xe4_16 = 0;
        v75->f0xe6_8 = v97;
        v75->f0xe7_8 = 0.05f > v99;
        v75->f0xe8_8 = 0;
        v75->f0xf0_64 = 0;
        v75->f0xf8_32 = v98;
        *(ptr_u *)v19 = v75;
    continue_b20:
        v9 = v9 + 1;
    } while (v9 < v2->f0x38_16);
    return;
}

void sub_1401e38c0(struct s_1401e38c0_0 *a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    void *v1, *v3, *v6;
    struct s_1401e38c0_32 *v2;
    uint8_t v4;
    uint64_t v5;
    struct s_1401e4c00_0 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v16, v17, v18;
    uint32_t v15, v21, v23;
    struct s_1401e38c0_33 *v19;
    struct s_1401e38c0_34 *v20;
    struct s_1401e3be0_0 *v22;
    struct s_140461e80_0 *v24;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_144e40a00(a1, &local_a8);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)a3), 0.0f) && !f32_unordered(as_f32((uint32_t)a3), 0.0f)), 0)) {
        v2 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v1)) + 56)));
        if (v2 != NULL && v2->f0x156_8 == 2) {
            *(uint128_t *)a2 = local_a8;
            return;
        }
    }
    v3 = ((char *)(v1)) + 250;
    v4 = *(uint8_t *)v3;
    v5 = VCALL(v1, 144)(v1, ((v4 == 1) | a5 | ((uint8_t)(v4 - 5) < 2)) ^ 1);
    v6 = ((char *)(v1)) + 156;
    v7 = (struct s_1401e4c00_0 *)sub_14515d910(*(uint32_u *)v6);
    if (__builtin_expect(!!(((v7 == NULL) | (uint8_t)v5) != 0), 0)) {
        v8 = *(uint128_t *)(((char *)(v1)) + 80);
        if ((uint8_t)v5 == 0 || (v4 <= 6 && ((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1)) {
            v9 = *(uint128_t *)(((char *)(v1)) + 96);
        } else {
            v10 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
            v9 = u128(0x3f800000, 0x0);
        }
    } else {
        if (a4 != 0) {
            v15 = 0;
        } else {
            v15 = 0x7f7fffff;
        }
        sub_1401e4c00(v7, &local_58, local_68, &local_78, v15);
        v8 = local_58;
        v9 = local_78;
    }
    v16 = (uint32_t)a3;
    v17 = v_shuffle32x4(v_fmul32x4(v9, local_a8), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fmuladd32x4(v9, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_fmul32x4(v8, v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
    local_88 = *(uint128_t *)a2;
    sub_1401e3b80(a1, &local_88);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 48) == 2 && (uint8_t)(*(uint8_t *)v3 - 12) < 3), 0)) {
        v19 = (struct s_1401e38c0_33 *)sub_140830a10(((struct s_1400016d0_33 *)(v1)));
        while (v19 != NULL) {
            v20 = (struct s_1401e38c0_34 *)sub_1405ef460(v19->f0x9c_32);
            sub_140830990(((struct s_140830720_0 *)(v20)), a3);
            v19 = (struct s_1401e38c0_33 *)v20->f0x28_64;
        }
    }
    v21 = *(uint32_u *)v6;
    if ((uint8_t)sub_144efcdd0(v21) != 0) {
        v22 = (struct s_1401e3be0_0 *)sub_144faf160(v21);
        local_98 = *(uint128_t *)a2;
        sub_1401e3be0(v22, &local_98);
    }
    if (__builtin_expect(!!((!(f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3)) > 3.0f) | a4) != 0), 1)) {
        return;
    }
    v23 = *(uint32_u *)v6;
    if ((uint8_t)sub_140424630(v23) == 0) {
        return;
    }
    v24 = (struct s_140461e80_0 *)sub_145504340(v23);
    sub_140461e80(v24, 0, 1, 3.4028235e38f, 0x7f7fffff, 0, 0);
    return;
}

uint64_t sub_1401e3b80(struct s_1401e3b80_0 *a1, void *a2)
{
    struct s_1401e3b80_32 *v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56)));
    if (v1 != NULL && v1->f0x10_32 != 0) {
        local_28 = *(uint128_t *)a2;
        sub_1401e49d0(((struct s_1401e49d0_0 *)(v1)), &local_28);
    }
    local_38 = *(uint128_t *)a2;
    return VCALL(a1, 41)(a1, &local_38);
}

void sub_1401e3be0(struct s_1401e3be0_0 *a1, void *a2)
{
    if ((uint8_t)sub_1453c3aa0(a1->f0x188_32) == 0) {
        a1->f0xb0_16 = 0;
        a1->f0xb4_8 = 1;
        a1->f0xb6_8 = 1;
        a1->f0xc4_8 = 0;
        a1->f0xc8_8 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)a2;
        if (a1->f0xc5_8 == 1) {
            sub_1401e3c50(((struct s_1401e3c50_0 *)(a1))); return;
        }
    }
    return;
}

void sub_1401e3c50(struct s_1401e3c50_0 *a1)
{
    uint64_t v1, v5;
    struct s_1401e3c50_32 *v2;
    uint8_t v3;
    uint32_t v4, v6;
    uint32_t local_40;
    uint8_t local_3b[3];
    uint128_t local_38;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v1 + 56)));
    if (v2 != NULL) {
        if (v2->f0x10_32 != 0) {
            *(uint8_t *)&local_3b[2] = 0;
            *(uint8_t *)&local_3b[1] = a1->f0xbd_8;
            *(uint8_t *)local_3b = a1->f0xbb_8;
            sub_1450a04c0(v2, local_3b);
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            sub_1401e3d10(((struct s_1401e3d40_0 *)(v2->f0x28_64)), &local_38);
            v3 = *(uint8_t *)(v1 + 48);
            if ((uint8_t)sub_144dd12a0(v3, *(uint32_u *)(v1 + 156), &local_40) != 0) {
                v4 = local_40;
                v5 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 16) + ((uint64_t)(v4 >> 5) << 2);
                v6 = atomic_or32(v5, (uint32_t)1 << ((uint8_t)v4 & 0x1f));
            }
        }
    }
    return;
}

void sub_1401e3d10(struct s_1401e3d40_0 *a1, void *a2)
{
    uint128_t local_18;

    if (a1 != NULL) {
        local_18 = *(uint128_t *)a2;
        sub_1401e3d40(a1, &local_18);
    }
    return;
}

void sub_1401e3d40(struct s_1401e3d40_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)((void *)a1)) + 128;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)v1;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) != 0) {
        a1->f0xd0_8 = 1;
    }
    return;
}

struct s_1401e3db0_0 *sub_1401e3db0(struct s_1401e3db0_0 *a1, struct s_1401e3db0_1 *a2, void *a3)
{
    void *v1, *v2, *v6, *v8;
    uint128_t v3, v4, v5, v7, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    uint64_t v13, v20;
    uint32_t v21;

    v1 = ((char *)((void *)a2)) + 80;
    v2 = ((char *)((void *)a2)) + 128;
    v3 = *(uint128_t *)v2;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v3);
    v6 = ((char *)((void *)a2)) + 96;
    v7 = v_shuffle32x4(0, *(uint128_u *)v6, 4, 5, 6, 3);
    v8 = ((char *)((void *)a2)) + 112;
    v9 = v_shuffle32x4(0, *(uint128_u *)v8, 4, 5, 6, 3);
    *(uint128_t *)a1 = *(uint128_t *)v1;
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10);
    v12 = v_fround_rtz32x4(v_fmul32x4(v5, v11));
    v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v7;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v9;
    v14 = *(uint128_t *)v2;
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14);
    v17 = v_shuffle32x4(0, *(uint128_u *)v6, 4, 5, 6, 3);
    v18 = v_shuffle32x4(0, *(uint128_u *)v8, 4, 5, 6, 3);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)v1;
    v19 = v_fround_rtz32x4(v_fmul32x4(v16, v11));
    v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v17;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v18;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    a1->f0xc0_64 = (uint64_t)a2;
    v21 = *(uint32_u *)&g_146d82780;
    a1->f0xc8_32 = v21;
    a1->f0xcc_32 = v21;
    a1->f0xd0_8 = 1;
    a1->f0xd1_8 = *(uint8_t *)(((char *)(a3)) + 1);
    a1->f0xd2_8 = 0;
    a1->f0xd3_8 = *(uint8_t *)a3;
    if ((a2->f0x19_8 & 1) == 0) {
        sub_1401e3f50(a2);
    }
    return a1;
}

void sub_1401e3f50(struct s_1401e3f50_0 *a1)
{
    a1->f0x19_8 = a1->f0x19_8 | 1;
    if (a1->f0x10_32 == 0) {
        return;
    }
    ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1401e3f70(a1); return;
}

void class_1466228f0::sub_1401e3f70(struct s_14002cd70_0 *a2)
{
    uint64_t v1;
    struct s_1401e3f70_32 *v2;
    v256_t v3;
    uint128_t v4, v5;
    uint8_t local_58[64];

    if (a2->f0x152_16 == 0xffff) {
        v1 = ((uint64_t)(sub_1402ac110(((struct s_1402ac110_0 *)(this->f0x141b0_64)))));
        if (v1 != 0) {
            *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            v2 = (struct s_1401e3f70_32 *)this->f0x141b0_64;
            a2->f0x152_16 = ((uint32_t)v1 - v2->f0x8_32) / v2->f0x14_32;
            v3 = *(v256_u *)(((char *)((void *)a2)) + 80);
            *(v256_u *)&local_58[16] = *(v256_u *)(((char *)((void *)a2)) + 96);
            *(v256_u *)local_58 = v3;
            v4 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
            sub_1450a05f0(((struct s_140001140_32 *)(this->f0x141b0_64)), a2, local_58);
        }
    }
    return;
}

uint64_t sub_1401e4020(struct s_1401e4020_0 *a1)
{
    struct s_1401e4020_36 *v1;
    void *v2;
    v256_t v3, v4;
    uint64_t v5, v6, v13, v15;
    uint128_t v7, v8, v9, v10, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_1401e4020_33 *v11;
    struct s_1401e4020_35 *v12;
    uint16_t v14;
    uint8_t local_98[64];

    if (a1->f0x88_64 == 0) {
        v1 = (struct s_1401e4020_36 *)a1->f0x80_64;
        v2 = (void *)v1->f0x20_64;
        if (v2 == NULL) {
            v2 = (void *)sub_1451a2b50(((struct s_140001140_32 *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 0x141b0))), local_98, v1, 0);
        } else {
            v3 = *(v256_u *)(((char *)(v2)) + 480);
            *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(v2)) + 512);
            *(v256_u *)local_98 = v3;
        }
        v4 = *(v256_u *)local_98;
        *(v256_u *)(((char *)((void *)a1)) + 96) = *(v256_u *)&local_98[32];
        *(v256_u *)(((char *)((void *)a1)) + 64) = v4;
    } else {
        v5 = a1->f0xb0_64;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
            v7 = 0x3f800000;
            v8 = 0x3f80000000000000;
            v9 = u128(0x3f800000, 0x0);
            v10 = 0;
        } else {
            v11 = ((struct s_1401e4020_33 *)(*(ptr_u *)v6));
            if (v11 == NULL) {
                v7 = 0x3f800000;
                v8 = 0x3f80000000000000;
                v9 = u128(0x3f800000, 0x0);
                v10 = 0;
            } else {
                v12 = ((struct s_1401e4020_35 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
                if (v12 == NULL) {
                    v7 = 0x3f800000;
                    v8 = 0x3f80000000000000;
                    v9 = u128(0x3f800000, 0x0);
                    v10 = 0;
                } else {
                    v13 = v5 >> 32;
                    if ((uint16_t)(v5 >> 32) == 0xfffe) {
                        v7 = 0x3f800000;
                        v8 = 0x3f80000000000000;
                        v9 = u128(0x3f800000, 0x0);
                        v10 = 0;
                    } else if (v12->f0x10_8 != 6) {
                        v7 = 0x3f800000;
                        v8 = 0x3f80000000000000;
                        v9 = u128(0x3f800000, 0x0);
                        v10 = 0;
                    } else {
                        v14 = (uint16_t)sub_1403dc2f0(v11, v13);
                        if (v14 == 0xffff) {
                            v7 = 0x3f800000;
                            v8 = 0x3f80000000000000;
                            v9 = u128(0x3f800000, 0x0);
                            v10 = 0;
                        } else {
                            v15 = v12->f0x80_64 + ((uint32_t)v14 << 6);
                            v7 = *(uint128_t *)v15;
                            v8 = *(uint128_t *)(v15 + 16);
                            v9 = *(uint128_t *)(v15 + 32);
                            v10 = *(uint128_t *)(v15 + 48);
                        }
                    }
                }
            }
        }
        v16 = a1->f0x0_32;
        v17 = a1->f0x4_32;
        v18 = a1->f0x8_32;
        v19 = a1->f0x18_32;
        v20 = a1->f0x28_32;
        v2 = (void *)a1->f0x88_64;
        v21 = a1->f0x10_32;
        v22 = v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
        v23 = a1->f0x14_32;
        v24 = a1->f0x20_32;
        v25 = a1->f0x30_32;
        v26 = v_fmuladd32x4(v9, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        v27 = a1->f0x24_32;
        v28 = a1->f0x34_32;
        v29 = v_fmuladd32x4(v9, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
        v30 = a1->f0x38_32;
        v31 = (uint32_t)v22;
        v32 = *(uint128_t *)(((char *)(v2)) + 96);
        v33 = v_fmuladd32x4(v9, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v10)));
        v34 = *(uint128_t *)(((char *)(v2)) + 64);
        v35 = *(uint128_t *)(((char *)(v2)) + 80);
        v36 = (uint32_t)v33;
        v37 = v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 112));
        v38 = (uint32_t)v26;
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmuladd32x4(v32, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v34)));
        v39 = (uint32_t)v29;
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fmuladd32x4(v32, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v34, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)a1)) + 96) = v_fmuladd32x4(v32, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v34, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)a1)) + 112) = v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v37));
    }
    return (uint64_t)v2;
}

void sub_1401e42b0(struct s_1401e42b0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t v1, v19, v25, v28, v33, v38, v40, v42, v44, v46, v47, v48, v52, v56, v58, v59, v60, v62,
        v64, v69, v71;
    struct s_1401e42b0_33 *v2, *v7, *v17, *v24, *v32, *v57, *v63, *v70;
    int16_t v3, v13, v26, v29, v34, v54, v61, v68;
    uint32_t v4, v16, v18, v27, v30;
    struct s_1401e42b0_36 *v5;
    int8_t v6, v10, v14, v15, v20, v21, v22, v23, v36, v37, v49, v50, v51;
    struct s_1401e42b0_37 *v8;
    struct s_1401e42b0_38 *v9;
    bool v11;
    void *v12, *v39, *v43, *v45, *v53;
    struct s_1401e42b0_39 *v31;
    struct s_1401e42b0_40 *v35;
    struct s_1401e42b0_41 *v41;
    struct s_1401e42b0_43 *v55;
    struct s_1401e42b0_44 *v65;
    struct s_1402d3700_0 *v66, *v67;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v1 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = ((struct s_1401e42b0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_78 = 0;
        v3 = v2->f0x13a4_16;
        *(uint8_t *)&local_78[8] = v3 == 0;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (rbp & 0xffffffffffffff00) | 1;
        } else {
            *(ptr_u *)local_78 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v4 = 0;
        }
    } else {
        *(uint64_u *)local_78 = 0;
        *(uint8_t *)&local_78[8] = 0;
        v4 = (rbp & 0xffffffffffffff00) | 1;
    }
    v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v6 = v5->f0x8_8;
    if (v6 != 0) {
        v7 = (struct s_1401e42b0_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | v6);
    } else {
        sub_1455db994();
        v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v7 = (struct s_1401e42b0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | v8->f0x8_8);
    }
    if (*(uint16_u *)v1 == 0) {
        if ((uint8_t)(uint64_t)v7 == 0) {
            sub_1455db994();
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v7 = (struct s_1401e42b0_33 *)(((uint64_t)v9 & 0xffffffffffffff00) | v9->f0x8_8);
        }
        v10 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
    } else {
        v10 = 0;
    }
    if ((uint8_t)(uint64_t)v7 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v7);
    }
    v11 = v10 == 0;
    if (v11) {
        local_90 = 0;
        v12 = NULL;
    } else {
        v7 = ((struct s_1401e42b0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v13 = v7->f0x13a0_16;
        v7->f0x13a0_16 = (uint32_t)v13 + 1;
        if (v13 == 0) {
            local_90 = (uint64_t)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v7 = ((struct s_1401e42b0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v12 = ((char *)((void *)v7)) + 5024;
        } else {
            local_90 = (uint64_t)&g_14aad4568;
            v12 = ((char *)((void *)v7)) + 5024;
        }
    }
    v14 = a1->f0x1e_8;
    v15 = v14;
    if ((v14 & 4) != 0) {
        v16 = a1->f0x10_32;
        v17 = ((struct s_1401e42b0_33 *)(*(ptr_u *)&g_149dd7258));
        v18 = *(uint32_u *)&g_149dd7254;
        if (v18 == 0) {
            a1->f0x1e_8 = v15 & 0xfb;
        } else {
            v19 = (uint64_t)v18 << 4;
            while (*(uint32_u *)v17 != v16) {
                if (v19 == 16) {
                    a1->f0x1e_8 = v15 & 0xfb;
                    goto L_b30;
                }
                v17 = ((struct s_1401e42b0_33 *)(((char *)((void *)v17)) + 16));
                v19 = v19 - 16;
            }
            *(uint32_u *)v17 = 0;
            v20 = a1->f0x1e_8;
            a1->f0x1e_8 = v20 & 0xfb;
        }
    }
L_b30:
    if (__builtin_expect(!!(a1->f0x10_32 != 0), 1)) {
        v21 = a1->f0x1c_8 & 8;
        v22 = a1->f0x1a_8;
        local_a0 = (uint64_t)v12;
        v23 = v21 == 0;
        if (__builtin_expect(!!((v22 & 0x10) == 0), 1)) {
            if (((v22 >> 5) & v23) == 0) {
                if (a1->f0x28_64 == 0) {
                    v24 = (struct s_1401e42b0_33 *)*(uint64_t __seg_gs *)0x58;
                    local_80 = (uint64_t)a2;
                    local_84 = v4;
                    v25 = v24->f0x0_64 + 4840;
                    v26 = *(uint16_u *)v25;
                    local_98 = v25;
                    if (__builtin_expect(!!(v26 != 0), 0)) {
                        v27 = 0xffffffff;
                    } else {
                        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v29 = *(uint16_u *)v28;
                        if (v29 != 0) {
                            v30 = v29;
                        } else {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                            v30 = *(uint16_u *)v28;
                        }
                        *(uint16_u *)v28 = v30 + 1;
                        v31 = (struct s_1401e42b0_39 *)a1->f0x38_64;
                        if (__builtin_expect(!!(v31 == NULL), 0)) {
                            v27 = 0xffffffff;
                        } else {
                            v32 = (struct s_1401e42b0_33 *)*(uint64_t __seg_gs *)0x58;
                            v33 = v32->f0x0_64 + 4842;
                            v34 = *(uint16_u *)v33;
                            v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)((void *)v32)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v36 = v35->f0x8_8;
                            v37 = v36;
                            if (v34 != 0) {
                                v38 = v31->f0xa8_64;
                                if (v36 == 0) {
                                    v37 = 0;
                                    v39 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                    v40 = 0;
                                    for (;;) {
                                        if (v37 == 0) {
                                            sub_1455db994();
                                            v41 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            v37 = v41->f0x8_8;
                                        }
                                        if (*(uint64_u *)v39 == v38) break;
                                        v42 = *(uint16_u *)v33;
                                        v40 = v40 + 1;
                                        if (v40 >= v42) goto L_b53;
                                        v39 = ((char *)(v39)) + 16;
                                    }
                                } else {
                                    v43 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                    v40 = 0;
                                    while (*(uint64_u *)v43 != v38) {
                                        v40 = v40 + 1;
                                        if (__builtin_expect(!!(v34 == v40), 0)) {
                                            *(uint16_u *)v33 = v34 + 1;
                                            v42 = v34;
                                            goto L_b55;
                                        }
                                        v43 = ((char *)(v43)) + 16;
                                    }
                                }
                                v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v40 << 4) + 4856;
                                *(uint16_u *)v44 = *(uint16_u *)v44 + 1;
                                v27 = (uint16_t)v40;
                                goto L_b57;
                            }
                            v42 = 0;
                        L_b53:
                            *(uint16_u *)v33 = v42 + 1;
                            if (v37 == 0) {
                                sub_1455db994();
                            }
                        L_b55:
                            v45 = (void *)v31->f0xa8_64;
                            v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v42 << 4);
                            *(ptr_u *)(v46 + 4848) = v45;
                            *(uint16_u *)(v46 + 4856) = 1;
                            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v45)) + 8)));
                            v27 = (uint16_t)v42;
                        }
                    }
                L_b57:
                    sub_1402c5300(local_60, a1);
                    v12 = (void *)local_a0;
                    v47 = *(uint64_u *)local_60 & 0xffffffffffff;
                    v48 = *(uint64_u *)local_80 & 0xffffffffffff;
                    v49 = v47 != v48;
                    v50 = a1->f0x1a_8 & 0x40;
                    v51 = (v50 == 0) | v49;
                    if (__builtin_expect(!!(*(uint16_u *)local_98 == 0), 1)) {
                        if ((int32_t)v27 >= 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v12 = (void *)local_a0;
                            }
                            v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v27 << 4);
                            v53 = (void *)(v52 + 4856);
                            v54 = *(uint16_u *)v53;
                            *(uint16_u *)v53 = v54 - 1;
                            if (v54 == 1) {
                                v55 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v52 + 4848)));
                                v56 = v55->f0x20_64;
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                    v57 = ((struct s_1401e42b0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    local_98 = (uint64_t)v55;
                                    *(ptr_u *)&local_78[16] = v57;
                                    v57->f0x1440_8 = 1;
                                    v58 = sub_1400063f0();
                                    v12 = (void *)local_a0;
                                    v55 = (struct s_1401e42b0_43 *)local_98;
                                    *(uint64_u *)(*(uint64_u *)&local_78[16] + 5176) = v58;
                                } else {
                                    v58 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                }
                                if (v58 != v56) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v55)) + 8)));
                                    v12 = (void *)local_a0;
                                }
                                v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                *(uint16_u *)v59 = *(uint16_u *)v59 - 1;
                            }
                        }
                        v60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v61 = *(uint16_u *)v60;
                        *(uint16_u *)v60 = v61 - 1;
                        if (__builtin_expect(!!(v61 == 1), 1)) {
                            v62 = *(uint64_u *)&g_14a95ded0;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                v63 = ((struct s_1401e42b0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                local_98 = (uint64_t)v63;
                                v63->f0x1440_8 = 1;
                                v64 = sub_1400063f0();
                                v12 = (void *)local_a0;
                                *(uint64_u *)(local_98 + 5176) = v64;
                            } else {
                                v64 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v64 != v62) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                                v12 = (void *)local_a0;
                            }
                        }
                    }
                    v65 = (struct s_1401e42b0_44 *)local_80;
                    v4 = local_84;
                    if (v51 == 0) goto L_b85;
                    if ((v49 & (v50 >> 6)) != 0) {
                        *(uint8_t *)local_60 = 0;
                        *(uint64_u *)&local_60[4] = 0x100000000;
                        sub_1454357e0(a1, 0, ((struct s_1454357e0_2 *)(local_60)));
                        v12 = (void *)local_a0;
                    }
                    if ((a1->f0x1a_8 & 0x20) != 0) goto L_b85;
                    v66 = (struct s_1402d3700_0 *)a1->f0x20_64;
                    if (v66 == NULL) {
                        if (v47 == v48) goto L_b85;
                        if ((uint8_t)sub_140039400(v65->f0x0_64) == 0) {
                            v12 = (void *)local_a0;
                            goto L_b85;
                        }
                        *(uint64_u *)local_60 = v65->f0x0_64;
                        *(uint64_u *)&local_60[24] = 256;
                        *(uint128_u *)&local_60[8] = 0;
                        sub_14102e0c0(a1, local_60);
                        v12 = (void *)local_a0;
                        goto L_b85;
                    }
                    if (v47 != v48) {
                        sub_144442b70(v66, v65);
                        v12 = (void *)local_a0;
                        goto L_b85;
                    }
                    if ((uint8_t)sub_140039400(v65->f0x0_64) == 0) {
                        v12 = (void *)local_a0;
                        goto L_b85;
                    }
                    sub_14097b940(v66, v65);
                    v12 = (void *)local_a0;
                    goto L_b85;
                }
            }
        }
        if (*(uint32_u *)a2 == 0) {
            v67 = (struct s_1402d3700_0 *)a1->f0x20_64;
            if (v67 != NULL) {
                sub_1402d3700(v67);
                v12 = (void *)local_a0;
            }
        }
    }
L_b85:
    if (__builtin_expect(!!(!v11), 0)) {
        v68 = *(uint16_u *)v12;
        *(uint16_u *)v12 = v68 - 1;
        if (v68 == 1) {
            v69 = *(uint64_u *)(local_90 + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v70 = ((struct s_1401e42b0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v70->f0x1440_8 = 1;
                v71 = sub_1400063f0();
                v70->f0x1438_64 = v71;
            } else {
                v71 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v71 != v69) {
                sub_1402c59f0(((struct s_140007c20_0 *)(local_90)));
            }
        }
    }
    if ((uint8_t)v4 == 0) {
        sub_14098cf70(local_78);
    }
    return;
}

void sub_1401e49d0(struct s_1401e49d0_0 *a1, void *a2)
{
    struct s_1401e49d0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    uint64_t v12;
    struct s_1401e49d0_34 *v25;
    uint8_t local_48[32];

    v1 = (struct s_1401e49d0_32 *)sub_1453f8750(((struct s_14002cd70_0 *)(a1)), ((uint64_t)(&g_14ab440c8)));
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x1c_8 & 8) != 0 || (a1->f0x1a_8 & 0x20) != 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    if (sub_144ece020(((struct class_14667ad00 *)(v1))) == 0) {
        sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(v1->f0x8_64 + 8))), local_48);
        v3 = *(uint128_t *)local_48;
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
        v9 = rcpps(v8);
        v10 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
        v11 = v_fmul32x4(v_fmul32x4(v3, v2), v10);
        v2 = v_select32x4(v_fcmp_olt32x4(v3, v8), v11, v2);
    } else {
        v12 = ((uint64_t)(sub_144ece020(((struct class_14667ad00 *)(v1)))));
        sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(v1->f0x8_64 + 8))), local_48);
        v13 = *(uint128_t *)(((char *)((void *)v1)) + 192);
        v14 = *(uint128_t *)(v12 + 64);
        v15 = *(uint128_t *)local_48;
        *(uint128_t *)&local_48[16] = v_sub16x8(v13, v14);
        v16 = v_shuffle32x4(v_fsub32x4(v13, v14), *(uint128_u *)&local_48[16], 0, 1, 2, 7);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
        v19 = *(uint128_t *)(v12 + 96);
        v20 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_shuffle32x4(v18, v18, 2, 0, 5, 7), *(uint128_u *)(v12 + 80)));
        v11 = v_fsub32x4(v2, v20);
        v21 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v15, v15), v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v23 = rsqrtps(v10);
            v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v10);
            v24 = rcpps(v10);
            v2 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v15, v10), v_fmul32x4(v_fmul32x4(v11, v15), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24)), v11), v20);
        }
    }
    *(uint128_t *)local_48 = v2;
    VCALL(v1, 7)(v1, local_48, v11, v10);
    v25 = (struct s_1401e49d0_34 *)sub_144ece020(((struct class_14667ad00 *)(v1)));
    if (v25 != NULL) {
        v25->f0x8_8 = v25->f0x8_8 | 1;
    }
    return;
}

void sub_1401e4c00(struct s_1401e4c00_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    int64_t v2;
    float v3;
    struct s_1401e4c00_32 *v4;
    uint64_t v5;
    v256_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    *(uint128_t *)a2 = 0;
    *(uint128_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    if ((int32_t)a1->f0x94_32 >= 1) {
        v1 = a5;
        v2 = 0;
        v3 = 0.0f;
        do {
            v4 = ((struct s_1400e7bc0_34 *)(*(ptr_u *)(a1->f0x98_64 + (v2 << 3))));
            if (__builtin_expect(!!((uint8_t)sub_144fbcfc0(v4->f0xa0_32, ((struct s_1400016d0_33 *)(v4->f0x110_64)), 0) != 0), 0)) {
                local_108 = *(uint128_t *)(((char *)((void *)v4)) + 256);
                v5 = a1->f0x8_64 & 0xfffffffffffffff0;
                v6 = *(v256_u *)(v5 + 64);
                *(v256_u *)&local_c8[16] = *(v256_u *)(v5 + 80);
                *(v256_u *)local_c8 = v6;
                v7 = *(uint128_t *)(v5 + 112);
                v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
                sub_1401e4f20(((struct s_14002cd70_0 *)(v4)), local_c8, ((struct s_140005a50_0 *)(&local_d8)), ((uint64_t)(&local_e8)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_108)), v1);
                *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, local_d8);
                *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, local_e8);
                *(uint128_t *)a4 = v_fadd32x4(*(uint128_t *)a4, local_f8);
                v3 = 1.0f + v3;
            }
            v2 = v2 + 1;
        } while (v2 < (int32_t)a1->f0x94_32);
        if (__builtin_expect(!!(v3 > 0.0f), 0)) {
            v9 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
            v10 = rcpps(v9);
            v11 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10);
            v12 = v_fmul32x4(v11, *(uint128_u *)a2);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 80));
            v17 = v_fmul32x4(v11, *(uint128_u *)a3);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            *(uint128_t *)a3 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 64));
            v22 = v_fmul32x4(v11, *(uint128_u *)a4);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 96));
            *(uint128_t *)a4 = v27;
            return;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 80);
    *(uint128_t *)a3 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 64);
    v27 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 96);
    *(uint128_t *)a4 = v27;
    return;
}

void sub_1401e4f20(struct s_144f527c0_0 *a1, void *a2, struct s_145138680_3 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    float v1;
    void *v2;
    uint64_t v3;
    uint128_t v4;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = as_f32(a7);
    v2 = (void *)a6;
    v3 = a5;
    if (3.4028235e38f > v1) {
        v4 = (uint128_t)as_u32(v1);
    } else {
        v4 = sub_145138250(a1);
    }
    sub_144f527c0(a1, ((struct s_14001c6c0_32 *)(local_88)), 0, v4, 0);
    local_98 = *(uint128_t *)v2;
    sub_145138680(a1, a2, local_88, a3, a4, v3, ((uint64_t)(&local_98)), (uint32_t)v4);
    return;
}

uint64_t sub_1401e4ff0(struct s_1401e4ff0_0 *a1)
{
    struct s_1401e4ff0_32 *v1;
    uint64_t v2, v5, v9, v11;
    struct s_1401e4ff0_33 *v3;
    uint32_t v4;
    struct s_1401e4ff0_34 *v6;
    void *v7, *v8;
    uint128_t v10;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_1401e4ff0_32 *)a1->f0x40_64;
    v2 = sub_144fbdf20(v1, ((struct s_1401cd480_32 *)(a1->f0x50_64)));
    v1->f0x102_8 = v1->f0x102_8 & 0xfe;
    v3 = (struct s_1401e4ff0_33 *)sub_145310cd0(a1->f0x8_64);
    v4 = v3->f0xa0_32;
    if (__builtin_expect(!!(((v4 > 0xfffbffff) | !((v4 >> 16) & 1)) != 0), 0)) {
        v5 = 0;
    } else {
        v6 = (struct s_1401e4ff0_34 *)sub_144f57850(v4);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            sub_144d9d8d0((uint16_t)(v4 >> 16), &local_ac);
            sub_1451a2770(v6->f0x134_32, ((void *)(v6->f0x138_64)), local_78, local_ac);
            sub_144f578c0(local_78, &local_88);
            sub_145241d20(local_78, &local_98);
            v7 = (void *)sub_144fbe030(a1->f0x7e_8);
            local_a8 = v_fadd32x4(local_88, local_98);
            v8 = *(ptr_u *)v7;
            v9 = VTCALL(v8, 19)(v7, v3, a1, v8, &local_a8,   &v10);
            v5 = (v9 & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v10));
        }
    }
    v11 = a1->f0x40_64 + 258;
    *(uint8_t *)v11 = (*(uint8_t *)v11 & 0xfe) | (uint8_t)v5;
    if ((uint8_t)v2 != (uint8_t)v5) {
        v5 = sub_143ae6e70(a1->f0x8_64);
    }
    return v5;
}

void sub_1401e5130(struct s_1401e5130_0 *a1, struct s_1401e5130_1 *a2)
{
    uint32_t v1, v3, v10;
    struct s_1401e5130_32 *v2;
    uint128_t v4, v5, v6, v7, v8;
    struct s_1401e5130_34 *v9;
    uint32_t local_b4;
    uint8_t local_b0[40];

    if (__builtin_expect(!!((a1->f0x121_8 & 2) == 0), 1)) {
        return;
    }
    if (a1->f0x100_64 == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1401e5130_32 *)sub_144e25990(v1);
    if (v2 != NULL) {
        if (*(uint32_u *)(v2->f0x18_64 + 16) == 0) {
            return;
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_120();
    if ((uint8_t)sub_144e681a0(v1, ((struct s_144e68240_1 *)(local_b0))) != 0) {
        sub_1401e54a0(((void *)(*(uint64_u *)&local_b0[32])), &local_b4);
        v3 = local_b4;
        if (v3 != 0) {
            ((void (*)(FD_ANYARGS))sub_1456ab4d0)(*(uint64_u *)&local_b0[32],   &v4);
            ((void (*)(FD_ANYARGS))sub_1456ab4f0)(*(uint64_u *)&local_b0[32],   &v5);
            ((void (*)(FD_ANYARGS))sub_1456ab510)(*(uint64_u *)&local_b0[32],   &v6);
            ((void (*)(FD_ANYARGS))sub_1456ab530)(*(uint64_u *)&local_b0[32],   &v7);
            ((void (*)(FD_ANYARGS))sub_1456ab550)(*(uint64_u *)&local_b0[32],   &v8);
            local_b4 = 0xffffffff;
            if ((uint8_t)sub_140289570(a2, v3, &local_b4) != 0) {
                sub_1417482c0(((struct class_1461f7d50 *)(a1->f0x100_64 + 48)), 1, v4, v5, (uint32_t)v6, (uint32_t)v7, (uint32_t)v8);
                v9 = (struct s_1401e5130_34 *)a1->f0x100_64;
                v10 = local_b4;
                *(uint32_u *)(((char *)(sub_140682120(((void *)(v9->f0x50_64)), 0))) + 4) = v10;
                sub_141976a20(((struct class_1461f7c90 *)(((char *)((void *)v9)) + 48)), ((struct s_1400016d0_33 *)(a2)));
            }
        }
    }
    return;
}

void sub_1401e52d0(uint64_t a1)
{
    uint32_t v1, v2, v4, v7, v10, v11, v13, v15, v17;
    bool v3, v14, v19, v23;
    struct s_1401e52d0_32 *v5;
    uint64_t v6, v8, v12;
    struct s_1401e52d0_33 *v9;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147f00b58;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147f00b58, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e24c9c;
            if (v4 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_147f00b58))); return;
            }
            v5 = ((struct s_1401e52d0_32 *)(*(ptr_u *)&g_149e24ca0));
            v6 = v4;
            do {
                v7 = v5->f0x0_32;
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 == 0x1ffff) goto continue_1401e5437;
                v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                if (v9 == NULL) goto continue_1401e5437;
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_1401e5437;
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11 || (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 != a1) goto continue_1401e5437;
                if ((uint8_t)sub_142f7c7c0(v5)   != 0) break;
                v5->f0x30_8 = v5->f0x30_8 | 2;
                break;
            continue_1401e5437:
                v5 = ((struct s_1401e52d0_32 *)(((char *)((void *)v5)) + 64));
                v6 = v6 - 1;
            } while (v6 != 0);
            sub_140323580(((struct s_14002cd70_36 *)(&g_147f00b58))); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_147f00b58, v1, v1 + 256);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_147f00b60 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_147f00b60;
            v17 = v15;
            for (;;) {
                if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                    pause();
                    v16 = *(uint64_u *)&g_147f00b60;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_147f00b60, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_147f00b60;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180(&g_147f00b60, 1, &local_40) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_147f00b60, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void *sub_1401e5470(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x641bdf03)   != 0 ? a1 : NULL;
}

void sub_1401e54a0(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1401e5470(a1))) + 16);
    return;
}
