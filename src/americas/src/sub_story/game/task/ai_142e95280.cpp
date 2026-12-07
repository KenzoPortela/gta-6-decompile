#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/network/network_1404239c0.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/physics/physics_14082f0d0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/script/script_140c2a090.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/peds/peds_140ddff70.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/audio/audio_14114a640.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_141226920.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/control/control_141393830.h"
#include "americas/src/sub_story/game/task/ai_14139e7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/network/network_141928f80.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a540.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/audio/audio_1419e67e0.h"
#include "americas/src/sub_story/game/task/ai_1419f2110.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30a10.h"
#include "americas/src/sub_story/game/network/network_141a5f530.h"
#include "americas/src/sub_story/game/network/network_141a6da20.h"
#include "americas/src/sub_story/game/network/network_141a6da50.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/peds/peds_141bb17e0.h"
#include "americas/src/sub_story/game/animation/animation_141d5c310.h"
#include "americas/src/sub_story/game/task/ai_141f45850.h"
#include "americas/src/sub_story/game/renderer/renderer_14208c3a0.h"
#include "americas/src/sub_story/game/physics/physics_1420b0490.h"
#include "americas/src/sub_story/game/audio/audio_1420ce770.h"
#include "americas/src/sub_story/game/renderer/renderer_142352330.h"
#include "americas/src/sub_story/game/scene/scene_142c12900.h"
#include "americas/src/sub_story/game/peds/peds_142caa3a0.h"
#include "americas/src/sub_story/game/task/ai_142ce0990.h"
#include "americas/src/sub_story/game/streaming/streaming_142ce71f0.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/task/ai_142d06440.h"
#include "americas/src/sub_story/game/task/ai_142d06480.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/renderer/renderer_142e931c0.h"
#include "americas/src/sub_story/game/peds/peds_142e95110.h"
#include "americas/src/sub_story/game/audio/audio_142ea0d90.h"
#include "americas/src/sub_story/game/task/ai_142ea1d90.h"
#include "americas/src/sub_story/game/peds/peds_142ea3890.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/peds/peds_1432093e0.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/task/ai_143428fa0.h"
#include "americas/src/sub_story/game/task/ai_1434510e0.h"
#include "americas/src/sub_story/game/task/ai_143469830.h"
#include "americas/src/sub_story/game/task/ai_143546380.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/peds/peds_143988c20.h"
#include "americas/src/sub_story/game/peds/peds_143c8d770.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/peds/peds_1446983b0.h"
#include "americas/src/sub_story/game/audio/audio_144756500.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2e290.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2f080.h"
#include "americas/src/sub_story/game/camera/camera_144a4be20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_1453a7ea0.h"
#include "americas/src/sub_story/game/task/ai_1453a7f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/physics/physics_145450a30.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1456e9100.h"
#include "americas/src/sub_story/game/peds/peds_1457b7b20.h"
#include "americas/src/sub_story/game/peds/peds_1457b7b60.h"
#include "americas/src/sub_story/game/audio/audio_1457c3600.h"
#include "americas/src/sub_story/game/frontend/frontend_145801c80.h"
#include "americas/src/sub_story/game/physics/physics_145b14300.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"

uint64_t class_1465304f0::class_14638fe50__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_14638fe50 *)((struct class_14638fe50 *)((uint64_t)this - 256)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_14638fe50__vf1_off256(struct s_141928fc0_1 *a2)
{
    struct s_144fe0120_1 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4, v5;
    void *v6, *v11;
    struct s_142e95290_32 *v7, *v12;
    uint128_t v8, v9, v10;
    struct s_144fb8950_0 *v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 34))(a2, 0, 0)   != 0) {
        return 7;
    }
    if (a2->f0x10_32 == 32 && (a2->f0xe8_8 & 4) != 0 && (a2->f0xb3_8 & 1) != 0) {
        return 7;
    }
    v1 = (struct s_144fe0120_1 *)VCALL(a2, 58)(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144f200a0(this->f0x88_32)));
        if ((uint64_t)v1 == v3) {
            v2 = 0;
        } else {
            v2 = a2->f0x10_32 == 32;
        }
    }
    v4 = (int32_t)(*(uint32_u *)(((char *)((void *)this)) - 48) << 7) >> 25;
    if (v4 <= 14) {
        if (((uint32_t)0x6040 >> (v4 & 0x1f)) & 1) {
            v5 = a2->f0x10_32;
            if (v5 - 259 > 1) {
                if (((v5 != 32) | v2) == 0) {
                    this->f0x166_8 = 1;
                }
            } else {
                if (v2 != 0) goto L_b16;
                this->f0x166_8 = 1;
            }
        }
    }
    if (v2 != 0) {
    L_b16:
        v6 = ((char *)((void *)this)) - 240;
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            if ((uint8_t)sub_144fe0120(v7, v1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_98, &local_78);
                local_a8 = *(uint128_t *)(*(uint64_u *)v6 + 112);
                sub_144dc3790(&local_a8, &local_88);
                v8 = v_fsub32x4(local_78, local_88);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    sub_142e954b0(((struct class_14638fe50 *)(((char *)((void *)this)) - 256)));
                    sub_142e955b0(*(uint64_u *)v6, this->f0x88_32);
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v1);
                    v11 = ((char *)((void *)this)) + 96;
                    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v11))) != 0), 0)) {
                        if (__builtin_expect(!!((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v11)), ((struct s_1401013c0_1 *)(local_68)), 1.1920929e-7f) != 0), 0)) {
                            this->f0x169_8 = 1;
                        } else {
                            sub_140fc3930(((struct s_1400ff690_0 *)(v11)), ((struct s_1401013c0_1 *)(local_68)));
                            this->f0x169_8 = 1;
                        }
                    } else {
                        sub_140fc3930(((struct s_1400ff690_0 *)(v11)), ((struct s_1401013c0_1 *)(local_68)));
                        this->f0x169_8 = 1;
                    }
                }
            }
        }
    }
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)this)) - 240)));
    if (v12 != NULL) {
        v13 = (struct s_144fb8950_0 *)sub_144fab120(v12->f0x9c_32);
        if (v13 != NULL) {
            if ((uint8_t)sub_144eadaa0(v13) != 0) {
                return 7;
            }
        }
    }
    return 450;
}

void sub_142e954b0(struct s_142e954b0_0 *a1)
{
    struct s_142e954b0_32 *v1;
    uint32_t v2, v4;
    struct s_142e954b0_33 *v3;
    struct s_142e954b0_34 *v5;
    uint64_t v6, v7, v9;
    struct s_142e954b0_35 *v8;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = (struct s_142e954b0_32 *)sub_144f200a0(a1->f0x188_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142e954b0_33 *)sub_144f3aef0(v2);
    if (v3 == NULL) {
        v4 = v2;
        v5 = (struct s_142e954b0_34 *)a1->f0x10_64;
    } else {
        v5 = (struct s_142e954b0_34 *)a1->f0x10_64;
        v6 = v3->f0xab8_64;
        v7 = sub_144f94120(v5->f0x9c_32);
        if (v6 == 0 || v6 != v7) {
            v4 = v2;
        } else {
            v3->f0xab8_64 = 0;
            v4 = v1->f0x9c_32;
        }
    }
    v8 = (struct s_142e954b0_35 *)sub_144da6540(v4);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x10e0_64;
    if (v9 != 0) {
        if (a1->f0x260_32 != 0) {
            sub_1411a3ea0(((char *)((void *)a1)) + 608, 0);
        }
        *(ptr_u *)local_50 = local_60;
        *(ptr_u *)&local_50[8] = (void *)sub_142e95640;
        *(uint64_u *)local_60 = v9;
        *(ptr_u *)&local_60[8] = v5;
        *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    }
    return;
}

void sub_142e955b0(uint64_t a1, uint32_t a2)
{
    struct s_142e955b0_32 *v1;
    struct s_142e955b0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_142e955b0_34 *v4;
    uint64_t v7;

    v1 = (struct s_142e955b0_32 *)sub_144f200a0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142e955b0_33 *)sub_144f3aef0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xac0_32;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
                if (v7 == a1) {
                    sub_143c8d770(v2, 0); return;
                }
                return;
            }
        }
    }
    v7 = 0;
    if (v7 == a1) {
        sub_143c8d770(v2, 0); return;
    }
    return;
}

uint64_t sub_142e95640(struct s_142e95640_0 *a1)
{
    return sub_1420b0490(((struct s_140073030_34 *)(a1->f0x0_64)), a1->f0x8_64);
}

struct class_14638fe50 *class_14638fe50::deleting_dtor(uint32_t a2)
{
    struct s_142e95650_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142e95720(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_142e95720(struct class_14638fe50 *a1)
{
    struct s_142e95720_32 *v1, *v2, *v3;
    struct s_142e95720_33 *v4;
    int16_t v5;
    uint64_t v6, v7;

    v1 = (struct s_142e95720_32 *)a1->f0x148_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x148_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_142e95720_32 *)a1->f0x148_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, ((char *)((void *)a1)) + 328);
            }
            a1->f0x148_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 444)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 424)));
    v3 = (struct s_142e95720_32 *)a1->f0x148_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 328);
    }
    a1->f0x148_64 = 0;
    a1->f0x120_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x138_64 != 0) {
        v4 = (struct s_142e95720_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 288)));
        if (v4 != NULL) {
            v5 = a1->f0x130_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(a1->f0x128_64 + (v6 << 2)), a1->f0x138_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x130_16 = 0;
    a1->f0x140_64 = 0;
    a1->f0x120_64 = (uint64_t)&g_146187b70;
    if (a1->f0x132_16 != 0) {
        v7 = a1->f0x128_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

struct class_14638fe50 *class_14638fe50::vf4()
{
    struct s_142e95870_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14638fe50 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14638fe50 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14638fe50 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14638fe50::vf27(uint32_t a2, uint64_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 21) {
            v1 = 1;
        L_b114:
            return v1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
                v1 = 0;
            L_b65:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e976b0(this);
            L_b113:
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            return sub_142e96e80(this);
        case 1:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e97800(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e97700(this);
            return 0;
        case 2:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                sub_142e979c0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e97920(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e97860(this);
            return 0;
        case 3:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e97aa0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e979e0(this);
            return 0;
        case 4:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e97ca0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e97bf0(this);
            return 0;
        case 5:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e97e10(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e97d60(this);
            return 0;
        case 6:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                sub_142e98010(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e97fc0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e97f10(this);
            return 0;
        case 7:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e980f0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e98040(this);
            return 0;
        case 8:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e981e0(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_142e98130(this);
            return 0;
        case 9:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e98340(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e98290(this);
            return 0;
        case 10:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e98440(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_142e98370(this);
            return 0;
        case 11:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e98610(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e98470(this);
            return 0;
        case 12:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e988b0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e98650(this);
            return 0;
        case 13:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e98aa0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e989f0(this);
            return 0;
        case 14:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e98bb0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e98b00(this);
            return 0;
        case 15:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e98d10(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e98c40(this);
            return 0;
        case 16:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e98fd0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e98dc0(this);
            return 0;
        case 17:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e99240(this);
                goto L_b113;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_142e99040(this);
            goto L_b113;
        case 18:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                goto L_b65;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e99390(this);
                goto L_b113;
            }
            if ((uint32_t)a3 != 0) {
                v1 = 0;
                goto L_b114;
            }
            sub_142e992d0(this);
            goto L_b113;
        case 19:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                goto L_b65;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e99470(this);
                goto L_b113;
            }
            if ((uint32_t)a3 != 0) {
                v1 = 0;
                goto L_b114;
            }
            sub_142e993c0(this, __noarg, a3, ((uint64_t)(g_146754158)));
            goto L_b113;
        case 20:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                goto L_b65;
            }
            if ((uint32_t)a3 == 1) {
                sub_142e99390(this);
                goto L_b113;
            }
            if ((uint32_t)a3 != 0) {
                v1 = 0;
                goto L_b114;
            }
            sub_142e994f0(this);
            goto L_b113;
        case 21:
            if ((uint32_t)a3 == 1) {
                v1 = 1;
                goto L_b114;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        v1 = 0;
        goto L_b114;
    }
    v1 = 0;
    goto L_b65;
}

int32_t class_14638fe50::vf28()
{
    struct s_142e95d70_32 *v1, *v7;
    uint32_t v2, v3, v8, v10, v11, v13;
    struct s_142e95d70_33 *v4;
    uint64_t v5, v9, v12;
    struct s_141a6da50_0 *v6;

    v1 = (struct s_142e95d70_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_144fab120(v2) == 0) {
        return 1;
    }
    v3 = this->f0x188_32;
    v4 = (struct s_142e95d70_33 *)sub_144f200a0(v3);
    if (v4 != NULL) {
        v5 = sub_144ef6280(v4->f0x9c_32);
        if (v5 != 0) {
            if ((*(uint8_t *)(v5 + 96) & 1) != 0 || (*(uint8_t *)(v5 + 236) & 1) != 0) {
                v6 = (struct s_141a6da50_0 *)sub_145311f50(v2);
                if (v6 == NULL) {
                    return 1;
                }
                sub_141a6da20(v6, v4);
                return 1;
            }
        }
    }
    if ((uint8_t)sub_142e96440(v1, v3) == 0) {
        return 1;
    }
    sub_142e96570(((struct s_1400016d0_33 *)(this->f0x10_64)));
    v7 = (struct s_142e95d70_32 *)this->f0x10_64;
    v8 = this->f0x188_32;
    if ((uint8_t)sub_142e965c0(v7, v8) == 0) {
        sub_142e96670(v7, v8);
    }
    v9 = sub_144fa1860(v1->f0x9c_32) + 3686;
    *(uint8_t *)v9 = *(uint8_t *)v9 | 0x40;
    sub_142e966b0(this, __noarg, __noarg, __noarg);
    v10 = this->f0x188_32;
    if ((uint8_t)sub_142e96730(((void *)(this->f0x10_64)), v10) != 0) {
        v11 = *(uint32_u *)(((char *)(sub_144f200a0(v10))) + 156);
        sub_141418f00(((struct s_1408d5e80_64 *)(*(uint64_u *)(((char *)(sub_144da6540(v11))) + 4216))), 50.0f, 0);
    }
    sub_142e967f0(this);
    sub_142e96300(this);
    v12 = sub_144f3aef0(v1->f0x9c_32);
    if (v12 == 0) {
        v13 = 0;
    } else {
        sub_145478af0(((void *)(v12 + 16)), 140, *(uint32_u *)&g_14abbef40);
        v13 = 0;
    }
    return v13;
}

struct s_140422260_32 *class_14638fe50::vf31()
{
    uint64_t v1;
    struct s_140439150_0 *v2;
    struct s_142e95ee0_16 *v3;

    v1 = this->f0x10_64 + 156;
    v2 = (struct s_140439150_0 *)sub_144eda820(*(uint32_u *)v1);
    if (v2 != NULL) {
        sub_140439150(v2, 0, 1, -1.0f, 0);
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 424)));
    sub_142e954b0(this);
    sub_142e955b0(this->f0x10_64, this->f0x188_32);
    sub_142e963f0(this);
    v3 = (struct s_142e95ee0_16 *)sub_144fab120(*(uint32_u *)v1);
    if (v3 != NULL) {
        v3->f0x1e8_8 = 0;
    }
    return v3;
}

int32_t class_14638fe50::vf38()
{
    sub_142e96300(this);
    sub_1411e43a0(((struct class_1463ca1c0 *)(this)));
    return 0;
}

uint64_t class_14638fe50::vf45(struct s_14006a130_0 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    void *v6;

    v1 = (int32_t)(a2->f0xd0_32 << 21) >> 21;
    v2 = v1 - 379;
    if (v2 > 27) {
        return v2;
    }
    if (__builtin_expect(!!(((uint32_t)0x800ca41 >> (v2 & 0x1f)) & 1), 1)) {
        v3 = 312;
        v4 = 288;
        v5 = 336;
    } else {
        if (v1 != 391) {
            return v2;
        }
        v3 = 344;
        v4 = 320;
        v5 = 368;
    }
    v6 = ((char *)((void *)a2)) + v4;
    *(uint64_u *)(((char *)(v6)) + 13) = this->f0x16d_64;
    *(uint128_t *)v6 = *(uint128_t *)(((char *)((void *)this)) + 352);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + v3)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 376)));
    v7 = this->f0x190_64;
    *(uint64_u *)(((char *)((void *)a2)) + v5) = v7;
    return v7;
}

int8_t class_14638fe50__vf74(uint64_t a1, struct s_142e96020_1 *a2)
{
    uint8_t v1;
    struct s_142e96020_32 *v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142e96020_32 *)sub_144fa1860(a2->f0x9c_32);
        v1 = (v2->f0xe48_8 & 0x20) == 0;
    }
    return v1;
}

int32_t class_14638fe50::vf75(struct s_1411b4a70_33 *a2, struct s_140001440_32 *a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    struct class_14641c458 *v5;
    uint8_t local_120[8];
    uint8_t local_f8[20];
    uint8_t local_d8[164];

    if (a3 == NULL) {
        v1 = 0;
    } else {
        sub_1419e67e0(((struct s_1419e67e0_0 *)(local_120)), a3->f0x9c_32);
        v2 = *(uint32_u *)&local_120[4];
        v1 = ((uint64_t)local_120 & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
        if (v2 == 0) {
            return v1;
        }
        v3 = ((char *)((void *)this)) + 352;
        *(ptr_u *)local_f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_d8)));
        *(ptr_u *)local_f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_d8)));
        v4 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_d8[112] = 0;
        *(uint64_u *)&local_d8[136] = v4;
        *(uint64_u *)&local_d8[120] = 0;
        *(uint32_u *)&local_d8[160] = 0xbf800000;
        *(uint32_u *)&local_d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_f8)), 0);
        sub_1405bd790(((struct class_1466e16d8 *)(local_f8)), ((struct s_1401013c0_1 *)(v3)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_f8)), 0);
        v5 = (struct class_14641c458 *)sub_144f97130(864);
        if (v5 != NULL) {
            ((struct class_14641c458 *)(v5))->ctor_8(((struct s_140003340_34 *)(local_f8)), 0xffffffff);
        }
        sub_141bb17e0(((struct s_140096f50_46 *)(a2)), v5);
        sub_1419f2110(a2, v2, 1.0f, 0xffffffff);
    }
    return v1;
}

uint64_t class_14638fe50::vf87()
{
    struct s_142e96190_33 *v1;
    uint32_t v2, v4, v6, v7, v10, v16;
    uint64_t v3, v12;
    struct s_142e96190_34 *v5;
    void *v8, *v14, *v17;
    int32_t v9, v13;
    struct s_142e96190_35 *v11;
    struct s_1450cb0e0_0 *v15;

    v1 = (struct s_142e96190_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = this->f0x188_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0x1ffff;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v4 = 0x1ffff;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = 0x1ffff;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        v4 = 0x1ffff;
                    } else {
                        v4 = *(uint32_u *)(((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32 + 156);
                        v3 = sub_14082f0d0(v1->f0x8_64);
                    }
                }
            }
        }
    }
    if ((this->f0xc1_8 & 0x40) == 0) {
        return v3;
    }
    v9 = v1->f0x3d4_32;
    v10 = (int32_t)(this->f0xd0_32 << 21) >> 5;
    if (v9 >= 1) {
        v11 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
        v12 = (uint32_t)v9;
        do {
            if ((v11->f0x0_32 ^ v10) >= 256) goto continue_142e9625c;
            v13 = v11->f0x4_32;
            if (((uint32_t)v13 & 0x7fffffff) != 0x6f175677) goto continue_142e9625c;
            if (v13 >= 0) {
                if (v11->f0x8_32 != v4) {
                    v14 = ((char *)((void *)v11)) + 8;
                    v3 = v10;
                    *(uint32_u *)v14 = v4;
                } else {
                    v3 = v10;
                }
                return v3;
            }
            v15 = (struct s_1450cb0e0_0 *)v11->f0x8_64;
            if (v15 == NULL) {
                v3 = 0x6f175677;
            } else {
                sub_1450cb0e0(v15, ((char *)((void *)v11)) + 8);
                v3 = v11->f0x4_32 & 0x7fffffff;
            }
            v11->f0x8_64 = 0;
            v11->f0x4_32 = v3;
            v14 = ((char *)((void *)v11)) + 8;
            *(uint32_u *)v14 = v4;
            return v3;
        continue_142e9625c:
            v11 = ((struct s_14082eeb0_36 *)(((char *)((void *)v11)) + 16));
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if ((uint32_t)v9 == v1->f0x3d0_32) {
        v3 = v10;
    } else {
        v16 = v10 | 0xff;
        v1->f0x3d4_32 = v9 + 1;
        v17 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v9 << 4);
        *(uint32_u *)(((char *)(v17)) + 984) = v16;
        *(uint32_u *)(((char *)(v17)) + 988) = 0x6f175677;
        v14 = ((char *)(v17)) + 992;
        if (*(uint32_u *)v14 == v4) {
            v3 = v16;
        } else {
            v3 = v16;
            *(uint32_u *)v14 = v4;
        }
    }
    return v3;
}

void sub_142e96300(struct class_14638fe50 *a1)
{
    struct s_142e96300_32 *v1;
    struct s_1406b8d70_0 *v2;
    struct s_142e96300_34 *v3;
    struct s_144fe0120_1 *v4;

    v1 = (struct s_142e96300_32 *)a1->f0x10_64;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    if (v2 != NULL) {
        if (*(uint8_t *)(((char *)(sub_1406b8d70(v2))) + 73) != 0) {
            return;
        }
    }
    if ((v1->f0xe8_32 & 0x380000) == 0x180000) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1400825f0(v1) != 0), 0)) {
        return;
    }
    v3 = (struct s_142e96300_34 *)sub_144f200a0(a1->f0x188_32);
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v3->f0x9c_32) == 0), 1)) {
        if (v4 == NULL) {
            return;
        }
        if ((uint8_t)sub_144fe0120(v3, v4, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
            return;
        }
    }
    sub_142e963b0(a1); return;
}

void sub_142e963b0(struct class_14638fe50 *a1)
{
    struct s_140c1cc10_0 *v1;

    if (__builtin_expect(!!(a1->f0x264_8 == 0), 1)) {
        v1 = (struct s_140c1cc10_0 *)sub_140c1bba0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v1 != NULL) {
            a1->f0x264_8 = 1;
            sub_140a45400(v1, 0x57779727); return;
        }
    }
    return;
}

void sub_142e963f0(struct class_14638fe50 *a1)
{
    struct s_14178ee90_0 *v1;

    if (a1->f0x264_8 == 1) {
        a1->f0x264_8 = 0;
        v1 = (struct s_14178ee90_0 *)sub_1454dcdb0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            sub_14178ee90(v1, 0x57779727, 0); return;
        }
    }
    return;
}

int8_t sub_142e96440(struct s_142e96440_0 *a1, uint32_t a2)
{
    struct s_142e96440_32 *v1;
    struct s_142e96440_33 *v2;
    void *v3;
    uint64_t v4, v9, v11;
    uint32_t v5, v6, v7, v8;
    int32_t v10;

    v1 = (struct s_142e96440_32 *)sub_144f200a0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142e96440_33 *)sub_144f3aef0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0xab8_64;
    v4 = sub_144f94120(a1->f0x9c_32);
    if (((v3 != NULL) & ((uint64_t)v3 != v4)) != 0) {
        return 0;
    }
    v6 = a1->f0xa0_32;
    v5 = v1->f0xa0_32;
    v7 = a1->f0xa4_32;
    v8 = v1->f0xa4_32;
    v9 = sub_1408087c0(v6, v7, v5, v8, 1);
    if (__builtin_expect(!!((((~v7 & 0x7ffe) == 0) | (uint8_t)v9) != 0), 0)) {
        v2->f0xab8_64 = v4;
        return (v9 & 0xffffffffffffff00) | 1;
    }
    v9 = sub_144d9d7a0((uint16_t)v6, v6 >> 16);
    if ((uint8_t)v9 == 0) {
        v2->f0xab8_64 = v4;
        return (v9 & 0xffffffffffffff00) | 1;
    }
    if ((~v8 & 0x7ffe) != 0) {
        v9 = sub_144d9d7a0((uint16_t)v5, v5 >> 16);
        if ((uint8_t)v9 != 0) {
            v2->f0xab8_64 = v4;
            return (v9 & 0xffffffffffffff00) | 1;
        }
    }
    v10 = *(uint32_u *)v4;
    if (v10 > 1429548138) {
        if (v10 != 2146245133 && v10 != 1429548139) {
            v9 = (uint32_t)v10;
            v2->f0xab8_64 = v4;
            return (v9 & 0xffffffffffffff00) | 1;
        }
    } else if (v10 != -1048851916 && v10 != 510156613) {
        v9 = (uint32_t)v10;
        v2->f0xab8_64 = v4;
        return (v9 & 0xffffffffffffff00) | 1;
    }
    v11 = sub_144ef6160(a1);
    v9 = (v11 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v11 == 0), 1)) {
        return v9;
    }
    v2->f0xab8_64 = v4;
    return (v9 & 0xffffffffffffff00) | 1;
}

void sub_142e96570(struct s_142e96570_0 *a1)
{
    struct s_1406b0800_0 *v1;

    v1 = (struct s_1406b0800_0 *)sub_1450bcca0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_140394fa0(a1) != 0) {
            sub_1406b0800(v1, 0x8322eb1, 28); return;
        }
    }
    return;
}

uint64_t sub_142e965c0(struct s_142e965c0_0 *a1, uint32_t a2)
{
    struct s_1406b8d70_0 *v1;
    struct s_142e965c0_33 *v2;
    struct s_142e965c0_34 *v3;
    uint32_t v4, v6, v7;
    struct s_142e965c0_35 *v5;
    uint64_t v8;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(v1))) + 83) != 1) {
        return 0;
    }
    v2 = (struct s_142e965c0_33 *)sub_144f200a0(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142e965c0_34 *)sub_144f3aef0(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xac0_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
            v8 = v6 * v5->f0x8_32 + v5->f0x0_64;
            return (v8 & 0xffffffffffffff00) | ((v8 != (uint64_t)a1) & (v8 != 0));
        }
    }
    v8 = 0;
    return (v8 & 0xffffffffffffff00) | ((v8 != (uint64_t)a1) & (v8 != 0));
}

void sub_142e96670(void *a1, uint32_t a2)
{
    struct s_142e96670_32 *v1;
    struct s_143c8d770_0 *v2;

    v1 = (struct s_142e96670_32 *)sub_144f200a0(a2);
    if (v1 != NULL) {
        v2 = (struct s_143c8d770_0 *)sub_144f3aef0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_143c8d770(v2, ((uint64_t)(a1))); return;
        }
    }
    return;
}

void sub_142e966b0(struct class_14638fe50 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    struct s_140c2a420_2 *v2;
    uint32_t local_14;

    v1 = a1->f0x1a0_32;
    if (v1 != 0) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 424)), v1, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_14 = 34;
    v2 = (struct s_140c2a420_2 *)sub_144f200a0(a1->f0x188_32);
    sub_140c2a090(((void *)(a1->f0x10_64)), v2, ((uint64_t)(&local_14)));
    return;
}

int8_t sub_142e96730(void *a1, uint32_t a2)
{
    struct s_142e96730_32 *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142e96730_32 *)sub_144f200a0(a2);
    if (v1 != NULL) {
        v2 = sub_144da28f0(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            v3 = *(float_u *)&g_147ed1030;
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v4 = (uint128_t)as_u32(v3 * v3);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)(a1)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v5 = v_fsub32x4(local_48, local_38);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return 0;
}

void sub_142e967f0(struct class_14638fe50 *a1)
{
    uint32_t v1, v4, v5;
    struct s_142e967f0_32 *v2;
    struct s_142e969f0_1 *v3;
    void *v6;
    struct s_142e967f0_33 *v7;
    struct s_142e967f0_34 *v8;
    uint8_t v9, v12;
    struct s_1406b8d70_0 *v10;
    float v11;
    uint8_t local_f38[3828];

    v1 = a1->f0x188_32;
    v2 = (struct s_142e967f0_32 *)a1->f0x10_64;
    v3 = (struct s_142e969f0_1 *)sub_144f200a0(v1);
    v4 = v2->f0x9c_32;
    if ((uint8_t)sub_142e969f0(v4, v3) == 0) {
        if ((a1->f0x1d8_8 & 4) != 0) {
            sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 444))); return;
        }
        return;
    }
    if ((~v2->f0xa4_32 & 0x7ffe) != 0) {
        v5 = v2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) != 0) {
            if ((a1->f0x1d8_8 & 4) != 0) {
                sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 444))); return;
            }
            return;
        }
    }
    if ((uint8_t)sub_142e96bc0(v4, v1) != 0) {
        if ((a1->f0x1d8_8 & 4) != 0) {
            sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 444))); return;
        }
        return;
    }
    v6 = ((char *)((void *)a1)) + 444;
    if ((a1->f0x1d8_8 & 4) == 0) {
        sub_142e96c00(((struct s_1400044d0_16 *)(local_f38)), ((struct s_1403fb050_0 *)(v6)), v2, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 352)));
        *(uint128_t *)(((char *)((void *)a1)) + 592) = *(uint128_t *)local_f38;
        return;
    }
    *(uint64_u *)local_f38 = 0xffffffff;
    *(uint32_u *)&local_f38[8] = 0;
    *(uint128_t *)&local_f38[16] = 0;
    *(uint32_u *)&local_f38[1568] = 64;
    *(v256_u *)&local_f38[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f38[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f38[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f38[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)&local_f38[1584] = 1;
    *(uint32_u *)&local_f38[1716] = 0;
    *(uint32_u *)&local_f38[3824] = 0;
    if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(v6)), ((struct s_1411dd820_1 *)(local_f38))) == 0) {
        return;
    }
    if (*(uint32_u *)&local_f38[4] != 2) {
        v7 = (struct s_142e967f0_33 *)sub_144f200a0(a1->f0x188_32);
        if (v7 != NULL) {
            v8 = (struct s_142e967f0_34 *)sub_144dd1230(v7->f0x9c_32);
            if (v8 != NULL && (v8->f0x10_8 & 1) != 0) {
                sub_140c47c80(((struct s_1403fb050_0 *)(v6)));
                return;
            }
        }
        v9 = 1;
        if ((*(uint8_t *)&local_f38[1584] & 1) == 0) {
            a1->f0x265_8 = v9;
            sub_140c47c80(((struct s_1403fb050_0 *)(v6)));
            return;
        }
        v10 = (struct s_1406b8d70_0 *)sub_144fab120(v2->f0x9c_32);
        v11 = a1->f0x258_f32 - *(float_u *)&local_f38[24];
        if (!(as_f32(as_u32(v11) & 0x7fffffff) > *(float_u *)(((char *)(sub_1406b8d70(v10))) + 376))) {
            a1->f0x265_8 = v9;
            sub_140c47c80(((struct s_1403fb050_0 *)(v6)));
            return;
        }
        a1->f0x1b8_32 = 4;
        v12 = 0;
    } else {
        a1->f0x1b8_32 = 4;
        v12 = 0;
    }
    a1->f0x265_8 = v12;
    sub_140c47c80(((struct s_1403fb050_0 *)(v6)));
    return;
}

int8_t sub_142e969f0(uint32_t a1, struct s_142e969f0_1 *a2)
{
    struct s_142e969f0_32 *v1;
    uint32_t v2;
    struct s_142e969f0_33 *v3;
    struct s_142e969f0_34 *v4;
    struct s_142e969f0_35 *v5;
    uint16_t v6, v12;
    int32_t v7, v9, v13, v15;
    uint64_t v8, v10, v14, v16;
    struct s_142e969f0_36 *v11;
    struct s_142e969f0_37 *v17;
    struct s_142e969f0_38 *v18;
    struct s_142e969f0_39 *v19;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_142e969f0_32 *)sub_1450f21c0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144ead4e0(v1->f0x8_64, ((void *)(v1->f0x28_64))) != 0) {
            return 0;
        }
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_142e969f0_33 *)sub_1450f21c0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) != 0) {
            return 0;
        }
    }
    v4 = (struct s_142e969f0_34 *)sub_144dd7540(v2);
    if (v4 != NULL && (v4->f0x11_8 & 8) != 0 && v4->f0x8e8_64 != 0) {
        return 0;
    }
    v5 = (struct s_142e969f0_35 *)sub_144da10f0(a1);
    v6 = v5->f0x190_64;
    if ((v6 >> 12) & 1) {
        v7 = v5->f0x188_32;
        if (v7 >= 1) {
            v8 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v8 << 2) + 290) << 16 == 0x8c0000) {
                    return 0;
                }
                v8 = v8 + 1;
            } while ((uint64_t)v7 != v8);
        }
    }
    if ((v6 >> 11) & 1) {
        v9 = v5->f0x188_32;
        if (v9 >= 1) {
            v10 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v10 << 2) + 290) << 16 == 0x8b0000) {
                    return 0;
                }
                v10 = v10 + 1;
            } while ((uint64_t)v9 != v10);
        }
    }
    v11 = (struct s_142e969f0_36 *)sub_144da10f0(v2);
    if (v11 != NULL) {
        v12 = v11->f0x190_64;
        if ((v12 >> 12) & 1) {
            v13 = v11->f0x188_32;
            if (v13 >= 1) {
                v14 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v14 << 2) + 290) << 16 == 0x8c0000) {
                        return 0;
                    }
                    v14 = v14 + 1;
                } while ((uint64_t)v13 != v14);
            }
        }
        if ((v12 >> 11) & 1) {
            v15 = v11->f0x188_32;
            if (v15 >= 1) {
                v16 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v16 << 2) + 290) << 16 == 0x8b0000) {
                        return 0;
                    }
                    v16 = v16 + 1;
                } while ((uint64_t)v15 != v16);
            }
        }
    }
    v17 = (struct s_142e969f0_37 *)sub_144e63d10(a1);
    if (v17 == NULL) {
        return 0;
    }
    if ((v17->f0x234_32 & 0x60) == 32) {
        v18 = (struct s_142e969f0_38 *)sub_144e63d10(v2);
        if (v18 != NULL && (v18->f0x234_32 & 0x60) == 32) {
            v19 = (struct s_142e969f0_39 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(a1))));
            return v19->f0x41_8 ^ 1;
        }
    }
    return 0;
}

int32_t sub_142e96bc0(uint32_t a1, uint32_t a2)
{
    struct s_142e96bc0_33 *v1;

    if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(a1)))))) + 6) == 1) {
        v1 = (struct s_142e96bc0_33 *)sub_144f200a0(a2);
        if (v1 != NULL) {
            return sub_142e96e10(v1->f0x9c_32);
        }
    }
    return 0;
}

void sub_142e96c00(struct s_142e96c00_0 *a1, struct s_140edb250_0 *a2, struct s_142e96c00_2 *a3, struct s_142e96c00_3 *a4)
{
    struct s_142e96c00_32 *v1;
    struct s_142e96c00_33 *v2;
    struct class_146415300 *v3;
    struct s_142e96c00_35 *v4;
    struct s_142e96c00_36 *v5;
    struct s_142e96c00_37 *v6;
    struct s_1453a7e30_0 *v7;
    struct s_14501ee50_0 *v8;
    void *v9;
    uint32_t v10;
    uint8_t v11, v12, v13;
    uint128_t v14;
    uint8_t local_138[15];
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = (struct s_142e96c00_32 *)sub_144da10f0(a3->f0x9c_32);
    sub_144fa06a0(a4, a1);
    v2 = (struct s_142e96c00_33 *)sub_1452dd690(((struct class_146628a10 *)(v1->f0x650_64)));
    if (v2 != NULL && (v2->f0xd0_32 & 0x1fc0000) == 0x80000) {
        v3 = (struct class_146415300 *)sub_145203a10(((void *)(*(uint64_u *)(sub_144da10f0(a3->f0x9c_32) + 1632))), 238);
        if (v3 != NULL) {
            ((struct class_146415300 *)(v3))->vf142(((struct s_140005a50_0 *)(&local_f8)));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_f8)) & 7) != 0) {
                ((struct class_146415300 *)(v3))->vf142(((struct s_140005a50_0 *)(local_e8)));
                *(uint128_t *)a1 = *(uint128_t *)local_e8;
            }
        }
    }
    v4 = (struct s_142e96c00_35 *)sub_144f200a0(a4->f0x28_32);
    if (v4 != NULL) {
        v5 = (struct s_142e96c00_36 *)sub_144e63d10(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_142e96c00_37 *)v5->f0x928_64;
            if (v6 != NULL) {
                a1->f0x8_f32 = a1->f0x8_f32 - v6->f0x28_f32;
            }
        }
    }
    v7 = (struct s_1453a7e30_0 *)sub_144dd79f0(a3->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    sub_1453a7f50(((struct s_1453a7f50_0 *)(sub_1453a7e30(v7, 0))), ((struct s_1453a7f50_1 *)(local_138)));
    sub_1453a7ea0(((struct s_1453a7ea0_0 *)(((char *)((void *)v7)) + 160)), local_138);
    v8 = (struct s_14501ee50_0 *)sub_144da10f0(a3->f0x9c_32);
    if (v8 != NULL) {
        v9 = (void *)sub_14501ee50(v8);
        if (v9 != NULL) {
            VCALL(v9, 148)(v9, local_e8);
            v10 = *(uint32_u *)&local_e8[8];
            v11 = *(uint8_t *)&local_e8[12];
            v12 = *(uint8_t *)&local_e8[13];
            *(uint64_u *)local_138 = *(uint64_u *)local_138 | *(uint64_u *)local_e8;
            *(uint32_u *)&local_138[8] = *(uint32_u *)&local_138[8] | v10;
            *(uint8_t *)&local_138[12] = *(uint8_t *)&local_138[12] | v11;
            *(uint8_t *)&local_138[13] = *(uint8_t *)&local_138[13] | v12;
            v13 = *(uint8_t *)&local_e8[14];
            *(uint8_t *)&local_138[14] = *(uint8_t *)&local_138[14] | v13;
        }
    }
    v14 = *(uint128_t *)a1;
    *(uint8_t *)&local_138[1] = *(uint8_t *)&local_138[1] | 0x44;
    *(uint8_t *)&local_138[10] = *(uint8_t *)&local_138[10] | 1;
    local_108 = v14;
    local_128 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_128, local_118);
    sub_140eda650(((struct s_140eda650_0 *)(local_e8)), a3, local_118, &local_108);
    *(uint32_u *)&local_e8[48] = 0x3f800000;
    *(ptr_u *)&local_e8[56] = local_138;
    sub_140edb250(a2, ((struct s_140edb250_1 *)(local_e8)));
    return;
}

int8_t sub_142e96e10(uint32_t a1)
{
    struct s_142e96e10_32 *v1;
    uint8_t v2;
    struct s_142e96e10_33 *v3;

    v1 = (struct s_142e96e10_32 *)sub_142e96e40(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142e96e10_33 *)v1->f0x20_64;
        v2 = v3->f0x415_8 >> 7;
    }
    return v2;
}

void *sub_142e96e40(uint32_t a1)
{
    struct s_142e96e40_33 *v1;
    struct s_142e96e40_32 *v2;

    v1 = (struct s_142e96e40_33 *)sub_144dd7510(a1);
    if (v1 != NULL) {
        return (void *)v1;
    }
    v2 = (struct s_142e96e40_32 *)sub_144e63d10(a1);
    if (v2 != NULL) {
        v1 = (struct s_142e96e40_33 *)sub_1451ee110(v2->f0x9a0_64);
        if (v1 != NULL && v1->f0x30_8 == 2) {
            return (void *)v1;
        }
    }
    return NULL;
}

int32_t sub_142e96e80(struct class_14638fe50 *a1)
{
    uint32_t v1, v6, v7, v57, v59, v68;
    struct s_142e96e80_32 *v2;
    uint64_t v3, v8, v10, v12, v21, v22, v23, v60, v63, v64, v65, v66, v69;
    struct s_142e96e80_34 *v4;
    struct s_142e96e80_33 *v5;
    struct s_142e96e80_35 *v9;
    uint8_t v11;
    struct s_142e96e80_37 *v13;
    struct s_142e96e80_38 *v14;
    void *v15, *v17, *v18, *v26, *v29, *v32, *v35, *v38, *v41, *v44, *v47, *v50, *v53, *v56, *v70, *v71,
        *v72;
    struct s_142e96e80_39 *v16;
    struct s_142e96e80_41 *v19;
    uint16_t v20, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55;
    struct s_14542dfb0_0 *v24;
    struct s_14542dfb0_0 *v27;
    struct s_14542dfb0_0 *v30;
    struct s_14542dfb0_0 *v33;
    struct s_14542dfb0_0 *v36;
    struct s_14542dfb0_0 *v39;
    struct s_14542dfb0_0 *v42;
    struct s_14542dfb0_0 *v45;
    struct s_14542dfb0_0 *v48;
    struct s_14542dfb0_0 *v51;
    struct s_14542dfb0_0 *v54;
    struct s_142e96e80_42 *v58;
    struct s_140264ac0_0 *v61;
    struct s_142e96e80_43 *v62;
    bool v67;
    uint8_t local_148[128];
    uint8_t local_c8[64];
    uint8_t local_88[16];

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = a1->f0x188_32;
    v2 = (struct s_142e96e80_32 *)a1->f0x10_64;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = NULL;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_142e96e80_34 *)((uint32_t)v3 * v5->f0x8_32 + v5->f0x0_64);
                }
            }
        }
    }
    v8 = ((uint64_t)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v2->f0x9c_32))))));
    if (v4 != NULL && v4->f0x30_8 == 3) {
        sub_142d06480(((struct s_140040120_33 *)(*(uint64_u *)&g_147ed14a8)), local_148, v2, v4);
        a1->f0x1a0_32 = *(uint32_u *)local_148;
        v9 = (struct s_142e96e80_35 *)sub_144da6540(v4->f0x9c_32);
        if (v9 != NULL) {
            v10 = v9->f0x10e0_64;
            if (v10 != 0) {
                if (a1->f0x260_32 == 0) {
                    if ((uint8_t)sub_1404a60b0(v2->f0x9c_32, 0, 1) == 0) {
                        sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), ((struct s_1400016d0_33 *)(v2)));
                        sub_140ae4a50(((struct s_140ae4a50_0 *)(local_148)));
                        sub_145072400(((struct s_1400ff690_0 *)(local_c8)), ((struct s_1404e9720_34 *)(local_88)));
                        *(uint32_u *)&local_148[8] = 2;
                        v11 = *(uint8_t *)&local_148[125];
                        *(uint32_u *)local_148 = 0xc77f0ba6;
                        *(uint8_t *)&local_148[125] = (v11 & 0xe7) | 0x10;
                        *(uint8_t *)&local_148[127] = *(uint8_t *)&local_148[127] | 1;
                        a1->f0x260_32 = (uint32_t)sub_1400b9980(((struct s_1400b9980_0 *)(local_148)));
                    }
                }
                v12 = ((uint64_t)(sub_144fdf400(v2->f0x9c_32)));
                if (v12 != 0) {
                    sub_14100fa10(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1128))), ((void *)(v12)));
                }
                *(ptr_u *)local_148 = local_88;
                *(ptr_u *)&local_148[8] = (void *)sub_142eac8e0;
                *(uint64_u *)local_88 = v10;
                *(ptr_u *)&local_88[8] = v2;
                *(ptr_u *)&local_148[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_148)));
            }
        }
    }
    v13 = (struct s_142e96e80_37 *)sub_144da10f0(v2->f0x9c_32);
    v14 = (struct s_142e96e80_38 *)sub_144eb7510(((struct class_146628a10 *)(v13->f0x650_64)), 402);
    if (v14 != NULL && v14->f0x1b0_8 == 0 && v14->f0x1f8_8 == 0) {
        sub_141393830(((struct s_1406692d0_0 *)(v14)), 1);
    }
    if (*(uint8_t *)(v8 + 14) != 1 || (*(uint8_t *)(v8 + 118) & 1) != 0) {
        sub_140439150(((struct class_146302ea0 *)(sub_144eda820(v2->f0x9c_32))), 1, 1, -1.0f, 0);
        v15 = (void *)(((char *)(sub_144d9f7c0(v2->f0x9c_32))) + 8144);
        sub_140a00ca0(((struct s_140030170_0 *)(v15)));
        sub_140a00d80(((struct s_140030170_0 *)(v15)), 0);
    }
    if (*(uint8_t *)(v8 + 65) == 1) {
        v16 = (struct s_142e96e80_39 *)sub_1452da260(((struct s_1400016d0_33 *)(v2)));
        if (v16 != NULL) {
            v16->f0x15b0_32 = 0;
        }
    }
    sub_140ba85b0(((struct s_140ba85b0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), v2);
    v17 = ((char *)((void *)a1)) + 288;
    v18 = ((char *)((void *)a1)) + 256;
    if (a1->f0x138_64 != 0) {
        v19 = (struct s_142e96e80_41 *)sub_1453b9a20(((struct class_1466dff70 *)(v17)));
        if (v19 != NULL) {
            v20 = a1->f0x130_16;
            if (v20 != 0) {
                v21 = 0;
                do {
                    sub_1453b5fd0(v19->f0x1790_32, ((void *)(v19->f0x1798_64)), *(uint32_u *)(a1->f0x128_64 + (v21 << 2)), a1->f0x138_64);
                    v21 = v21 + 1;
                } while (v20 != v21);
            }
        }
    }
    a1->f0x130_16 = 0;
    a1->f0x140_64 = (uint64_t)v2;
    a1->f0x138_64 = (uint64_t)v18;
    if (a1->f0x132_16 <= 10) {
        v22 = a1->f0x128_64;
        v23 = sub_144d9c140(4, 44);
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        a1->f0x132_16 = 11;
        a1->f0x128_64 = v23;
        if (a1->f0x138_64 == 0) goto L_b67;
    }
    v24 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v17)));
    if (v24 != NULL) {
        v26 = (void *)a1->f0x128_64;
        v25 = a1->f0x130_16;
        a1->f0x130_16 = v25 + 1;
        *(uint32_u *)(((char *)(v26)) + ((uint64_t)v25 << 2)) = 32;
        sub_1453b9a10(v24, 32, a1->f0x138_64);
    }
    if (a1->f0x138_64 != 0) {
        v27 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v17)));
        if (v27 != NULL) {
            v29 = (void *)a1->f0x128_64;
            v28 = a1->f0x130_16;
            a1->f0x130_16 = v28 + 1;
            *(uint32_u *)(((char *)(v29)) + ((uint64_t)v28 << 2)) = 260;
            sub_1453b9a10(v27, 260, a1->f0x138_64);
        }
        if (a1->f0x138_64 != 0) {
            v30 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v17)));
            if (v30 != NULL) {
                v32 = (void *)a1->f0x128_64;
                v31 = a1->f0x130_16;
                a1->f0x130_16 = v31 + 1;
                *(uint32_u *)(((char *)(v32)) + ((uint64_t)v31 << 2)) = 259;
                sub_1453b9a10(v30, 259, a1->f0x138_64);
            }
            if (a1->f0x138_64 != 0) {
                v33 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v17)));
                if (v33 != NULL) {
                    v35 = (void *)a1->f0x128_64;
                    v34 = a1->f0x130_16;
                    a1->f0x130_16 = v34 + 1;
                    *(uint32_u *)(((char *)(v35)) + ((uint64_t)v34 << 2)) = 165;
                    sub_1453b9a10(v33, 165, a1->f0x138_64);
                }
                if (a1->f0x138_64 != 0) {
                    v36 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v17)));
                    if (v36 != NULL) {
                        v38 = (void *)a1->f0x128_64;
                        v37 = a1->f0x130_16;
                        a1->f0x130_16 = v37 + 1;
                        *(uint32_u *)(((char *)(v38)) + ((uint64_t)v37 << 2)) = 201;
                        sub_1453b9a10(v36, 201, a1->f0x138_64);
                    }
                    if (a1->f0x138_64 != 0) {
                        v39 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v17)));
                        if (v39 != NULL) {
                            v41 = (void *)a1->f0x128_64;
                            v40 = a1->f0x130_16;
                            a1->f0x130_16 = v40 + 1;
                            *(uint32_u *)(((char *)(v41)) + ((uint64_t)v40 << 2)) = 504;
                            sub_1453b9a10(v39, 504, a1->f0x138_64);
                        }
                        if (a1->f0x138_64 != 0) {
                            v42 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v17)));
                            if (v42 != NULL) {
                                v44 = (void *)a1->f0x128_64;
                                v43 = a1->f0x130_16;
                                a1->f0x130_16 = v43 + 1;
                                *(uint32_u *)(((char *)(v44)) + ((uint64_t)v43 << 2)) = 226;
                                sub_1453b9a10(v42, 226, a1->f0x138_64);
                            }
                            if (a1->f0x138_64 != 0) {
                                v45 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v17)));
                                if (v45 != NULL) {
                                    v47 = (void *)a1->f0x128_64;
                                    v46 = a1->f0x130_16;
                                    a1->f0x130_16 = v46 + 1;
                                    *(uint32_u *)(((char *)(v47)) + ((uint64_t)v46 << 2)) = 15;
                                    sub_1453b9a10(v45, 15, a1->f0x138_64);
                                }
                                if (a1->f0x138_64 != 0) {
                                    v48 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v17)));
                                    if (v48 != NULL) {
                                        v50 = (void *)a1->f0x128_64;
                                        v49 = a1->f0x130_16;
                                        a1->f0x130_16 = v49 + 1;
                                        *(uint32_u *)(((char *)(v50)) + ((uint64_t)v49 << 2)) = 13;
                                        sub_1453b9a10(v48, 13, a1->f0x138_64);
                                    }
                                    if (a1->f0x138_64 != 0) {
                                        v51 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v17)));
                                        if (v51 != NULL) {
                                            v53 = (void *)a1->f0x128_64;
                                            v52 = a1->f0x130_16;
                                            a1->f0x130_16 = v52 + 1;
                                            *(uint32_u *)(((char *)(v53)) + ((uint64_t)v52 << 2)) = 14;
                                            sub_1453b9a10(v51, 14, a1->f0x138_64);
                                        }
                                        if (a1->f0x138_64 != 0) {
                                            v54 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v17)));
                                            if (v54 != NULL) {
                                                v56 = (void *)a1->f0x128_64;
                                                v55 = a1->f0x130_16;
                                                a1->f0x130_16 = v55 + 1;
                                                *(uint32_u *)(((char *)(v56)) + ((uint64_t)v55 << 2)) = 17;
                                                sub_1453b9a10(v54, 17, a1->f0x138_64);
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
L_b67:
    v57 = v2->f0x9c_32;
    v58 = (struct s_142e96e80_42 *)sub_144fab120(v57);
    if (v58 == NULL) {
        v59 = v57;
    } else {
        v58->f0x1e8_8 = 1;
        v59 = v2->f0x9c_32;
    }
    v60 = sub_144e6ea40(v59);
    if (v60 != 0) {
        v61 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v60)));
        *(uint8_t *)local_148 = 1;
        sub_140264ac0(v61, 0x900aeb77, local_148, 0x8000);
    }
    if ((uint32_t)sub_14522cfb0(((struct s_1400016d0_33 *)(v2)), local_148, 6) == 0) {
        return 0;
    }
    v62 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v63 = v62->f0x20_64;
    for (;;) {
        if ((uint32_t)v63 == 0x1fffe) break;
        v64 = (uint64_t)(uint32_t)v63 << 2;
        v65 = (*(uint32_u *)(v62->f0x28_64 + v64) & 0x1ffff) | (v63 & 0xffffffff00000000);
        v66 = atomic_cas64((uint64_t)&v62->f0x20_64, v63, v65);
        v67 = v63 == v66;
        if (v63 == v66) {
            v68 = atomic_add32((uint64_t)&v62->f0x10_32, 1);
            v69 = v62->f0x28_64 + v64;
            *(uint32_u *)v69 = *(uint32_u *)v69 | v62->f0x30_32;
            v70 = (void *)v62->f0x0_64;
            if (v70 == NULL) break;
            v71 = ((char *)(v70)) + v62->f0x8_32 * (uint32_t)v63;
            if (v62->f0x18_64 != 0) {
                sub_14004c030(v62, v71);
            }
            ((struct class_1463bf710 *)((struct class_1463bf710 *)v71))->ctor(((struct class_1462e6510 *)(*(uint64_u *)local_148)), 4160, 0);
            v72 = (void *)v13->f0x658_64;
            VCALL(v72, 8)(v72, v71, 1);
            VCALL(&v13->f0x640_64, 5)(((char *)((void *)v13)) + 1600);
            return 0;
        }
        v63 = v67 ? v63 : v66;
    }
    __trap("bp");
}

void sub_142e976b0(struct class_14638fe50 *a1)
{
    struct s_142e976b0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142e976b0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_142eac760(v1, a1->f0x188_32) != 0) {
        v2 = 1;
    } else {
        ((void (*)(FD_ANYARGS))sub_142e99a20)(a1, v1->f0x9c_32,   &v3);
        v2 = (uint32_t)v3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_142e97700(struct class_14638fe50 *a1)
{
    struct s_1406b8d70_0 *v1;
    uint32_t v2, v3, v4, v11;
    struct s_142e97700_35 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    void *v13, *v14;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = *(uint32_u *)(((char *)(sub_1406b8d70(v1))) + 564);
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = *(uint32_u *)(((char *)(sub_1406b8d70(v1))) + 552);
        if (v4 == 0) {
            return;
        }
        v3 = v4;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1466c8b00 *)((struct class_1466c8b00 *)v14))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)), v3, 1);
            *(uint32_u *)(((char *)(v14)) + 332) = *(uint32_u *)&g_147ed1038;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0); return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_142e97800(struct class_14638fe50 *a1)
{
    struct s_142e97800_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142e97800_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    if ((uint8_t)sub_142e99530(a1, ((char *)((void *)a1)) + 440) != 0) {
        v2 = 6;
    } else {
        ((void (*)(FD_ANYARGS))sub_142e99a20)(a1, v1->f0x9c_32,   &v3);
        v2 = (uint32_t)v3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_142e97860(struct class_14638fe50 *a1)
{
    struct s_142e97860_33 *v1;
    struct s_142e97860_34 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_142e97860_33 *)sub_144fdf400(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x10_8 = v1->f0x10_8 | 1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1463906f0 *)((struct class_1463906f0 *)v11))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_142e97920(struct class_14638fe50 *a1)
{
    struct s_142e97920_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if ((uint8_t)sub_142e99530(a1, ((char *)((void *)a1)) + 440) != 0) {
        sub_142e997b0(a1); return;
    }
    v1 = (struct s_142e97920_32 *)a1->f0x10_64;
    v2 = a1->f0x188_32;
    if ((uint8_t)sub_142e96bc0(v1->f0x9c_32, v2) == 0) {
        if ((uint8_t)sub_142e99d40(v1, v2) == 0) {
            if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 389) == 0) {
                return;
            }
            v3 = 21;
        } else {
            v3 = 13;
        }
    } else {
        v3 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_142e979c0(uint32_t a1)
{
    struct s_142e979c0_32 *v1;

    v1 = (struct s_142e979c0_32 *)sub_144fdf400(a1);
    if (v1 != NULL) {
        v1->f0x10_8 = v1->f0x10_8 & 0xfe;
    }
    return;
}

void sub_142e979e0(struct class_14638fe50 *a1)
{
    struct s_142e979e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146390b30 *)((struct class_146390b30 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)));
            if (a1->f0x267_8 != 0) {
                v11 = 1;
            } else {
                v11 = a1->f0x268_32;
            }
            *(uint8_t *)(((char *)(v10)) + 402) = v11;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e97aa0(struct class_14638fe50 *a1)
{
    struct s_142e97aa0_32 *v1, *v8;
    struct s_142e97aa0_33 *v2;
    struct s_142e97aa0_34 *v3;
    struct s_142e97aa0_35 *v4;
    uint64_t v5;
    struct s_142e97aa0_36 *v6;
    bool v7;
    uint32_t v9;

    v1 = (struct s_142e97aa0_32 *)a1->f0x10_64;
    v2 = (struct s_142e97aa0_33 *)sub_144f200a0(a1->f0x188_32);
    if (a1->f0x269_8 == 1) {
        v3 = (struct s_142e97aa0_34 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_142e97aa0_35 *)sub_1452f0240(((struct class_146628a10 *)(v3->f0x650_64)));
            if (v4 == NULL) {
                a1->f0x269_8 = 0;
                v5 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
            v6 = (struct s_142e97aa0_36 *)v4->f0x128_64;
            if (v6 == NULL || (v6->f0x7d_8 & 1) == 0) {
                a1->f0x269_8 = 0;
                v5 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
        }
    }
    v7 = v2 == NULL;
    if (!v7) {
        if ((uint8_t)sub_1404239c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v2->f0x9c_32) != 0) {
            v5 = 10;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
    }
    if ((uint8_t)sub_142e99530(a1, ((char *)((void *)a1)) + 440) != 0) {
        sub_142e997b0(a1); return;
    }
    v8 = (struct s_142e97aa0_32 *)a1->f0x10_64;
    v9 = a1->f0x188_32;
    if ((uint8_t)sub_142e96bc0(v8->f0x9c_32, v9) != 0) {
        v5 = 7;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    if ((uint8_t)sub_142e99d40(v8, v9) != 0) {
        v5 = 13;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 390) != 0) {
        v5 = 21;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    if (__builtin_expect(!!(!v7), 1)) {
        if ((uint8_t)sub_142e94320(v2->f0x9c_32, (uint16_t)v2->f0xec_32) != 0) {
            v5 = 17;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
    }
    return;
}

void sub_142e97bf0(struct class_14638fe50 *a1)
{
    struct s_142e97bf0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146392050 *)((struct class_146392050 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            sub_142ea6f70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x188_32); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e97ca0(struct class_14638fe50 *a1)
{
    struct s_142e97ca0_33 *v1;
    struct s_142e97ca0_34 *v2;
    uint64_t v3;
    struct s_142e97ca0_35 *v4;

    if (a1->f0x269_8 == 1) {
        v1 = (struct s_142e97ca0_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v2 = (struct s_142e97ca0_34 *)sub_1452f0240(((struct class_146628a10 *)(v1->f0x650_64)));
            if (v2 == NULL) {
                a1->f0x269_8 = 0;
                v3 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            v4 = (struct s_142e97ca0_35 *)v2->f0x128_64;
            if (v4 == NULL || (v4->f0x7d_8 & 1) == 0) {
                a1->f0x269_8 = 0;
                v3 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
    }
    if ((uint8_t)sub_142e99530(a1, ((char *)((void *)a1)) + 440) != 0) {
        sub_142e997b0(a1); return;
    }
    if ((uint8_t)sub_142e99d40(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x188_32) != 0) {
        v3 = 13;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 406) == 0) {
        return;
    }
    v3 = 21;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_142e97d60(struct class_14638fe50 *a1)
{
    struct s_142e97d60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146392490 *)((struct class_146392490 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e97e10(struct class_14638fe50 *a1)
{
    struct s_142e97e10_33 *v1;
    struct s_142e97e10_34 *v2;
    uint64_t v3;
    struct s_142e97e10_35 *v4;
    uint32_t v5;
    struct s_142e97e10_36 *v6;

    if (a1->f0x269_8 == 1) {
        v1 = (struct s_142e97e10_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v2 = (struct s_142e97e10_34 *)sub_1452f0240(((struct class_146628a10 *)(v1->f0x650_64)));
            if (v2 == NULL) {
                a1->f0x269_8 = 0;
                v3 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            v4 = (struct s_142e97e10_35 *)v2->f0x128_64;
            if (v4 == NULL || (v4->f0x7d_8 & 1) == 0) {
                a1->f0x269_8 = 0;
                v3 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
    }
    if ((uint8_t)sub_142e99530(a1, ((char *)((void *)a1)) + 440) != 0) {
        sub_142e997b0(a1); return;
    }
    v5 = a1->f0x188_32;
    if ((uint8_t)sub_142e99d40(((struct s_1400016d0_33 *)(a1->f0x10_64)), v5) != 0) {
        v3 = 13;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 379) != 0) {
        v3 = 21;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v6 = (struct s_142e97e10_36 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(v5, 123);
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        if ((uint8_t)sub_142e94320(v6->f0x9c_32, (uint16_t)v6->f0xec_32) != 0) {
            v3 = 17;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    return;
}

void sub_142e97f10(struct class_14638fe50 *a1)
{
    struct s_142e97f10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146390f70 *)((struct class_146390f70 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)), a1->f0x1b8_32);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e97fc0(struct class_14638fe50 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 391) == 0), 1)) {
        if ((uint8_t)sub_142e99530(a1, ((char *)((void *)a1)) + 440) != 0) {
            return;
        }
    }
    ((void (*)(FD_ANYARGS))sub_142e99a20)(a1, *(uint32_u *)(a1->f0x10_64 + 156),   &v1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1); return;
}

void sub_142e98010(struct class_14638fe50 *a1)
{
    a1->f0x265_8 = 1;
    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 444)));
    a1->f0x1b8_32 = 0;
    return;
}

void sub_142e98040(struct class_14638fe50 *a1)
{
    struct s_142e98040_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463902b0 *)((struct class_1463902b0 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e980f0(struct class_14638fe50 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 388) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_142e99a20)(a1, *(uint32_u *)(a1->f0x10_64 + 156),   &v1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1); return;
}

void sub_142e98130(struct class_14638fe50 *a1)
{
    struct s_142e98130_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463928d0 *)((struct class_1463928d0 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e981e0(struct class_14638fe50 *a1)
{
    uint32_t v1;
    struct s_142e981e0_33 *v2;
    uint64_t v3;

    if ((uint8_t)sub_142e99530(a1, ((char *)((void *)a1)) + 440) != 0) {
        sub_142e997b0(a1); return;
    }
    v1 = a1->f0x188_32;
    if ((uint8_t)sub_142e96bc0(*(uint32_u *)(a1->f0x10_64 + 156), v1) == 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 407) == 0) {
            v2 = (struct s_142e981e0_33 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(v1, 151);
            if (v2 != NULL) {
                if ((uint8_t)sub_142e94320(v2->f0x9c_32, (uint16_t)v2->f0xec_32) != 0) {
                    v3 = 17;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
                }
            }
            return;
        }
        v3 = 21;
    } else {
        v3 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_142e98290(struct class_14638fe50 *a1)
{
    struct s_142e98290_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146391c10 *)((struct class_146391c10 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)), 10);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e98340(struct class_14638fe50 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 392) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 21); return;
}

void sub_142e98370(struct class_14638fe50 *a1)
{
    struct s_1450caf90_0 *v1;
    struct s_142e98370_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_1450caf90_0 *)sub_144f200a0(a1->f0x188_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466701b0 *)((struct class_1466701b0 *)v11))->ctor(v1, 1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_142e98440(struct class_14638fe50 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 75) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_142e98470(struct class_14638fe50 *a1)
{
    struct s_1400825f0_0 *v1;
    struct s_142e98470_32 *v2;
    struct s_142e98470_34 *v3;
    uint64_t v4, v5, v6, v7, v10, v15, v16, v17, v18, v21;
    bool v8, v19;
    uint32_t v9, v20;
    void *v11, *v22;
    struct class_1466701b0 *v12;
    struct s_1450caf90_0 *v13;
    struct s_142e98470_33 *v14;
    uint64_t local_20;

    v1 = (struct s_1400825f0_0 *)a1->f0x10_64;
    local_20 = (uint64_t)v1;
    v2 = (struct s_142e98470_32 *)sub_144f200a0(a1->f0x188_32);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14506d5a0(v2->f0x9c_32) != 0), 0)) {
            sub_1457b7b60(v2, &local_20);
        }
    }
    if ((uint8_t)sub_1400825f0(v1) == 0) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v4 == 0x1fffe), 0)) {
                __trap("bp");
            }
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (__builtin_expect(!!(v4 != v7), 0)) {
                v4 = v8 ? v4 : v7;
            } else {
                break;
            }
        }
        v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v10 = v3->f0x28_64 + v5;
        *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
        v11 = (void *)v3->f0x0_64;
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            __trap("bp");
        }
        v12 = ((struct class_1466701b0 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
        if (v3->f0x18_64 != 0) {
            sub_14004c030(v3, v12);
        }
        ((struct class_1466c8f50 *)((struct class_1466c8f50 *)v12))->ctor(v2);
    } else {
        v13 = (struct s_1450caf90_0 *)sub_144f200a0(a1->f0x188_32);
        if (v13 == NULL) {
            return;
        }
        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v15 = v14->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v15 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v16 = (uint64_t)(uint32_t)v15 << 2;
            v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
            v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
            v19 = v15 == v18;
            if (v15 != v18) {
                v15 = v19 ? v15 : v18;
            } else {
                break;
            }
        }
        v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
        v21 = v14->f0x28_64 + v16;
        *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
        v22 = (void *)v14->f0x0_64;
        if (v22 == NULL) {
            __trap("bp");
        }
        v12 = ((struct class_1466701b0 *)(((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15));
        if (v14->f0x18_64 != 0) {
            sub_14004c030(v14, v12);
        }
        ((struct class_1466701b0 *)(v12))->ctor(v13, 1);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0); return;
}

void sub_142e98610(struct class_14638fe50 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    v1 = (uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0 ? (uint32_t)4 : 21;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_142e98650(struct class_14638fe50 *a1)
{
    struct s_142e98650_32 *v1;
    struct s_142e98650_33 *v2;
    struct s_14529f360_0 *v3;
    struct class_1466e0030 *v4;
    struct s_142e98650_34 *v5;
    uint64_t v6, v7, v8, v9, v12, v17, v18;
    bool v10;
    uint32_t v11;
    void *v13, *v14, *v16, *v19;
    uint16_t v15;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    uint64_t local_a20;
    uint8_t local_a18[756];
    uint8_t local_6b8[144];
    uint8_t local_628[760];
    uint64_t local_278;
    uint8_t local_270[366];

    v1 = (struct s_142e98650_32 *)a1->f0x10_64;
    local_a20 = (uint64_t)v1;
    v2 = (struct s_142e98650_33 *)sub_144f200a0(a1->f0x188_32);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14506d5a0(v2->f0x9c_32) != 0), 0)) {
            sub_1457b7b60(v2, &local_a20);
        }
    }
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_628))->ctor_3(((struct s_140007b80_0 *)(&g_14a954e50)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)), 0);
    *(uint8_t *)&local_270[365] = 1;
    *(uint32_u *)&local_628[756] = 0x40a00000;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_a18))->ctor_3();
    v4 = ((struct class_1466e0030 *)(*(ptr_u *)&local_a18[72]));
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
        *(uint64_u *)&local_a18[72] = 0;
    }
    if (*(uint32_u *)&local_a18[752] != 11) {
        *(uint32_u *)&local_a18[752] = 11;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0xfffffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (__builtin_expect(!!(v6 == v9), 0)) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1466e0030 *)((struct class_1466e0030 *)v14))->ctor_2(((struct s_140f21460_2 *)(local_628)));
            if (*(uint64_u *)&local_a18[72] != (uint64_t)v14) {
                *(ptr_u *)&local_a18[72] = v14;
                *(uint8_t *)&local_a18[80] = 0;
            }
            sub_140f20540(v3, ((struct class_1461bf888 *)(local_6b8)), ((struct class_14641c458 *)(local_a18)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 624)), ((struct class_1461bf888 *)(local_6b8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_a18))->dtor();
            *(ptr_u *)local_628 = (void *)&g_1466e1680;
            v15 = *(uint16_u *)&local_270[18];
            if (v15 != 0) {
                v16 = *(ptr_u *)&local_270[8];
                v17 = (uint32_t)v15 << 3;
                v18 = 0;
                do {
                    v19 = ((char *)(v16)) + v18;
                    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
                    if (__builtin_expect(!!(v20 != NULL), 0)) {
                        sub_1450cb0e0(v20, v19);
                    }
                    v18 = v18 + 8;
                    *(uint64_u *)v19 = 0;
                } while (v17 != v18);
                if (v16 != NULL) {
                    sub_144d9c130(((uint64_t)(v16)));
                }
            }
            v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_270));
            if (v21 != NULL) {
                sub_1450cb0e0(v21, local_270);
            }
            *(uint64_u *)local_270 = 0;
            v22 = (struct s_1450cb0e0_0 *)local_278;
            if (v22 == NULL) {
                return;
            }
            sub_1450cb0e0(v22, &local_278);
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_142e988b0(struct class_14638fe50 *a1)
{
    struct s_142e988b0_32 *v1;
    struct s_142e988b0_33 *v2;
    struct s_14529f360_0 *v3;
    uint64_t v4;
    uint32_t v5, v7;
    void *v6, *v8;

    v1 = (struct s_142e988b0_32 *)a1->f0x10_64;
    v2 = (struct s_142e988b0_33 *)sub_144f200a0(a1->f0x188_32);
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v3 == NULL) {
        if (v2 == NULL) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 21); return;
        }
    } else {
        v4 = sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 624)));
        if (v2 == NULL) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 21); return;
        }
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 21); return;
        }
    }
    if ((uint8_t)sub_144f12450(v2->f0x9c_32) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 21); return;
    }
    if ((uint8_t)sub_142e99530(a1, ((char *)((void *)a1)) + 440) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 21); return;
    }
    if ((uint8_t)sub_142e99d40(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x188_32) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 21); return;
    }
    v5 = a1->f0x248_32;
    v6 = ((char *)((void *)a1)) + 480;
    if (__builtin_expect(!!(v5 == 2), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_143428fa0(2, v1) != 0), 1)) {
            v7 = a1->f0x248_32;
            if (__builtin_expect(!!(v7 == 1), 1)) {
                sub_1457c3810(((struct class_146402ad0 *)(v6)), v1); return;
            }
            return;
        }
    } else if (v5 != 0) {
        v7 = v5;
        if (v7 == 1) {
            sub_1457c3810(((struct class_146402ad0 *)(v6)), v1); return;
        }
        return;
    }
    v8 = ((char *)((void *)a1)) + 352;
    a1->f0x248_32 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 512)));
    *(uint128_t *)(((char *)((void *)a1)) + 496) = 0;
    a1->f0x240_64 = 0x271000000002;
    sub_1457c39b0(((struct s_1457c39b0_0 *)(v6)), v1, ((struct s_1401013c0_1 *)(v8)));
    v7 = a1->f0x248_32;
    if (v7 == 1) {
        sub_1457c3810(((struct class_146402ad0 *)(v6)), v1); return;
    }
    return;
}

void sub_142e989f0(struct class_14638fe50 *a1)
{
    struct s_142e989f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463913b0 *)((struct class_1463913b0 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e98aa0(struct class_14638fe50 *a1)
{
    struct s_142e98aa0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142e98aa0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        v2 = 21;
    } else {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_142e9a480)(a1->f0x188_32, 21)   == 0) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_142e99a20)(a1, v1->f0x9c_32,   &v3);
        v2 = (uint32_t)v3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_142e98b00(struct class_14638fe50 *a1)
{
    struct s_142e98b00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463917f0 *)((struct class_1463917f0 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e98bb0(struct class_14638fe50 *a1)
{
    uint64_t v1, v5;
    struct s_142e98bb0_32 *v2;
    struct s_142e98bb0_33 *v3;
    uint32_t v4;

    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0), 0)) {
        v1 = 21;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_142e98bb0_32 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a1->f0x188_32, 21);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142e98bb0_33 *)a1->f0x10_64;
    if ((~v2->f0xa4_32 & 0x7ffe) != 0) {
        v4 = v2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) != 0) {
            return;
        }
    }
    if (a1->f0xd4_f32 > 2.0f) {
        ((void (*)(FD_ANYARGS))sub_142e99a20)(a1, v3->f0x9c_32,   &v5);
        v1 = (uint32_t)v5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    return;
}

void sub_142e98c40(struct class_14638fe50 *a1)
{
    struct s_142e98c40_34 *v1;
    struct class_146660100 *v2;
    struct s_142e98c40_35 *v3;
    uint8_t v4, v6;
    struct s_142e98c40_36 *v5;
    uint64_t v7;

    v1 = (struct s_142e98c40_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1616))), 402);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_146660100 *)v1->f0x248_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142e98c40_35 *)((struct class_146660100 *)(v2))->vf4();
    sub_14139e7c0(v1);
    v3->f0x130_64 = v3->f0x130_64 | 0x100000088000002;
    sub_1418a7be0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1, 1);
    v4 = v3->f0xa86_8 | 4;
    v3->f0xa86_8 = v4;
    v5 = (struct s_142e98c40_36 *)sub_144f200a0(a1->f0x188_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = sub_144e52850(v5->f0x9c_32);
        v6 = (uint8_t)v7 << 3;
    }
    v3->f0xa86_8 = (v4 & 0xf7) | v6;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v3, 0); return;
}

void sub_142e98d10(struct class_14638fe50 *a1)
{
    struct s_142e98d10_32 *v1;
    struct s_142e98d10_33 *v2;
    uint64_t v3;

    v1 = (struct s_142e98d10_32 *)a1->f0x10_64;
    v2 = (struct s_142e98d10_33 *)sub_144f200a0(a1->f0x188_32);
    if ((uint8_t)sub_142e99530(a1, ((char *)((void *)a1)) + 440) != 0) {
        sub_142e997b0(a1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_142e99d40(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x188_32) == 0), 1)) {
        if (v2 != NULL) {
            if ((uint8_t)sub_1404239c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v2->f0x9c_32) != 0) {
                v3 = 10;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            return;
        }
        v3 = 21;
    } else {
        v3 = 13;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_142e98dc0(struct class_14638fe50 *a1)
{
    struct s_14529f360_0 *v1;
    struct class_1466e0030 *v2;
    struct s_142e98dc0_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v15, v16;
    bool v8;
    uint32_t v9;
    void *v11, *v12, *v14, *v17;
    uint16_t v13;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    uint8_t local_a18[756];
    uint8_t local_6b8[144];
    uint8_t local_628[760];
    uint64_t local_278;
    uint8_t local_270[20];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_628))->ctor_3(((struct s_140007b80_0 *)(&g_14a954e50)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)), 0);
    *(uint32_u *)&local_628[756] = 0x41200000;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_a18))->ctor_3();
    v2 = ((struct class_1466e0030 *)(*(ptr_u *)&local_a18[72]));
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
        *(uint64_u *)&local_a18[72] = 0;
    }
    if (*(uint32_u *)&local_a18[752] != 11) {
        *(uint32_u *)&local_a18[752] = 11;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1466e0030 *)((struct class_1466e0030 *)v12))->ctor_2(((struct s_140f21460_2 *)(local_628)));
            if (*(uint64_u *)&local_a18[72] != (uint64_t)v12) {
                *(ptr_u *)&local_a18[72] = v12;
                *(uint8_t *)&local_a18[80] = 0;
            }
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_6b8)), ((struct class_14641c458 *)(local_a18)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 624)), ((struct class_1461bf888 *)(local_6b8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_a18))->dtor();
            *(ptr_u *)local_628 = (void *)&g_1466e1680;
            v13 = *(uint16_u *)&local_270[18];
            if (v13 != 0) {
                v14 = *(ptr_u *)&local_270[8];
                v15 = (uint32_t)v13 << 3;
                v16 = 0;
                do {
                    v17 = ((char *)(v14)) + v16;
                    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
                    if (__builtin_expect(!!(v18 != NULL), 0)) {
                        sub_1450cb0e0(v18, v17);
                    }
                    v16 = v16 + 8;
                    *(uint64_u *)v17 = 0;
                } while (v15 != v16);
                if (v14 != NULL) {
                    sub_144d9c130(((uint64_t)(v14)));
                }
            }
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_270));
            if (v19 != NULL) {
                sub_1450cb0e0(v19, local_270);
            }
            *(uint64_u *)local_270 = 0;
            v20 = (struct s_1450cb0e0_0 *)local_278;
            if (v20 == NULL) {
                return;
            }
            sub_1450cb0e0(v20, &local_278);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_142e98fd0(struct class_14638fe50 *a1)
{
    struct s_142e98fd0_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    uint64_t v4;

    v1 = (struct s_142e98fd0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 624))) != 0) {
            ((void (*)(FD_ANYARGS))sub_142e99a20)(a1, v2,   &v4);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v4); return;
        }
    }
    if ((uint8_t)sub_142e965c0(v1, a1->f0x188_32) == 0) {
        ((void (*)(FD_ANYARGS))sub_142e99a20)(a1, v2,   &v4);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v4); return;
    }
    return;
}

void sub_142e99040(struct class_14638fe50 *a1)
{
    struct class_1466e0030 *v1;
    struct s_142e99040_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v14, v15;
    bool v7;
    uint32_t v8;
    void *v10, *v11, *v13, *v16;
    uint16_t v12;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint8_t local_a18[756];
    uint8_t local_6b8[144];
    uint8_t local_628[760];
    uint64_t local_278;
    uint8_t local_270[20];

    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_628))->ctor_3(((struct s_140007b80_0 *)(&g_14a954e50)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)), 0);
    *(uint32_u *)&local_628[756] = 0x41200000;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_a18))->ctor_3();
    v1 = ((struct class_1466e0030 *)(*(ptr_u *)&local_a18[72]));
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        *(uint64_u *)&local_a18[72] = 0;
    }
    if (*(uint32_u *)&local_a18[752] != 11) {
        *(uint32_u *)&local_a18[752] = 11;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466e0030 *)((struct class_1466e0030 *)v11))->ctor_2(((struct s_140f21460_2 *)(local_628)));
            if (*(uint64_u *)&local_a18[72] != (uint64_t)v11) {
                *(ptr_u *)&local_a18[72] = v11;
                *(uint8_t *)&local_a18[80] = 0;
            }
            sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(local_6b8)), ((struct class_14641c458 *)(local_a18)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 624)), ((struct class_1461bf888 *)(local_6b8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_a18))->dtor();
            *(ptr_u *)local_628 = (void *)&g_1466e1680;
            v12 = *(uint16_u *)&local_270[18];
            if (v12 != 0) {
                v13 = *(ptr_u *)&local_270[8];
                v14 = (uint32_t)v12 << 3;
                v15 = 0;
                do {
                    v16 = ((char *)(v13)) + v15;
                    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
                    if (__builtin_expect(!!(v17 != NULL), 0)) {
                        sub_1450cb0e0(v17, v16);
                    }
                    v15 = v15 + 8;
                    *(uint64_u *)v16 = 0;
                } while (v14 != v15);
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
            }
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_270));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, local_270);
            }
            *(uint64_u *)local_270 = 0;
            v19 = (struct s_1450cb0e0_0 *)local_278;
            if (v19 != NULL) {
                sub_1450cb0e0(v19, &local_278);
            }
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_142e99240(struct class_14638fe50 *a1)
{
    struct s_142e99240_32 *v1;
    struct s_142e99240_33 *v2;
    uint32_t v3;
    struct s_14529f360_0 *v4;
    uint64_t v5, v6;

    v1 = (struct s_142e99240_32 *)a1->f0x10_64;
    v2 = (struct s_142e99240_33 *)sub_144f200a0(a1->f0x188_32);
    v3 = v1->f0x9c_32;
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v3);
    if (v4 == NULL) {
        if (v2 == NULL) {
            ((void (*)(FD_ANYARGS))sub_142e99a20)(a1, v3,   &v5);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v5); return;
        }
    } else {
        v6 = sub_1407fb410(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 624)));
        if (v2 == NULL || (uint8_t)v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_142e99a20)(a1, v3,   &v5);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v5); return;
        }
    }
    if ((uint8_t)sub_142e94320(v2->f0x9c_32, (uint16_t)v2->f0xec_32) == 0) {
        ((void (*)(FD_ANYARGS))sub_142e99a20)(a1, v3,   &v5);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v5); return;
    }
    return;
}

void sub_142e992d0(struct class_14638fe50 *a1)
{
    struct s_142e992d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665f3d0 *)((struct class_14665f3d0 *)v10))->ctor(((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x188_32))), 1, -1.0f);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e99390(struct class_14638fe50 *a1)
{
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 21); return;
}

void sub_142e993c0(struct class_14638fe50 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    struct s_142e993c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_142e966b0(a1, __noarg, a3, a4);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14638fa10 *)((struct class_14638fa10 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 352)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e99470(struct class_14638fe50 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x269_8 == 1), 0)) {
        if ((uint8_t)sub_145b14300(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            a1->f0x269_8 = 0;
            v1 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    if ((uint8_t)sub_142e99530(a1, ((char *)((void *)a1)) + 440) != 0) {
        sub_142e997b0(a1); return;
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    v1 = 21;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_142e994f0(struct class_14638fe50 *a1)
{
    void *v1;
    struct s_1452dfc40_1 *v2;

    v1 = (void *)a1->f0x148_64;
    if (v1 != NULL) {
        v2 = (struct s_1452dfc40_1 *)VCALL(v1, 4)(v1);
        if (v2 != NULL) {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v2, 0); return;
        }
    }
    return;
}

int8_t sub_142e99530(struct class_14638fe50 *a1, void *a2)
{
    struct s_142e99530_32 *v1;
    uint32_t v2, v6, v10;
    struct s_1406b8d70_0 *v3;
    struct s_142e99530_33 *v4;
    struct s_142e99530_35 *v5;
    uint64_t v7, v12, v14;
    void *v8, *v11;
    uint8_t v9, v13;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_1403e5eb0_0 *v30;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142e99530_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(v2);
    v4 = (struct s_142e99530_33 *)sub_144f200a0(a1->f0x188_32);
    if (*(uint8_t *)(((char *)(sub_1406b8d70(v3))) + 65) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(v3))) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145b14300(v2) != 0) {
        return 0;
    }
    v5 = (struct s_142e99530_35 *)sub_1406b8d70(v3);
    if (v4 != NULL && v5->f0x47_8 != 0 && (~v4->f0xa4_32 & 0x7ffe) != 0) {
        v6 = v4->f0xa0_32;
        v7 = sub_144d9d7a0((uint16_t)v6, v6 >> 16);
        if ((uint8_t)v7 != 0) {
            *(uint32_u *)a2 = 29;
            return 1;
        }
    }
    v7 = sub_142e997d0(v4);
    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
        *(uint32_u *)a2 = 30;
        return 1;
    }
    v8 = ((char *)((void *)a1)) + 352;
    v9 = *(uint8_t *)(((char *)(sub_1406b8d70(v3))) + 84);
    v10 = *(uint32_u *)a2;
    if ((uint8_t)sub_1400825f0(v1) == 0) {
        v11 = ((char *)((void *)v3)) + 152;
        v12 = sub_142e99830(v1, ((struct s_1401013c0_1 *)(v8)), a2, v11);
        if ((uint8_t)v12 == 0) {
            v13 = 1;
            if (v9 == 0 || *(uint32_u *)a2 == 6) {
                return v13;
            }
            *(uint32_u *)a2 = v10;
        } else if (v9 != 0) goto L_142e9961b;
        v14 = sub_142e99950(v1, a2, v11);
        if (__builtin_expect(!!((uint8_t)v14 == 0), 1)) {
            return 1;
        }
    }
L_142e9961b:
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    ((int32_t (*)(FD_ANYARGS))sub_144fa06a0)(v8, &local_58,   &v7);
    v15 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), 0, 0, 1, 6, 3);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v_fsub32x4(local_58, local_48), 0, 0, 1, 6, 3);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(rsqrtps(v27), v24), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(v20, rsqrtps(v23))), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if (a1->f0x265_8 == 1) {
        v30 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v30 == NULL) {
            return 0;
        }
        v7 = sub_14197a540(v30);
        if ((uint8_t)v7 == 0) {
            return 0;
        }
    }
    *(uint32_u *)a2 = 4;
    return 1;
}

void sub_142e997b0(struct class_14638fe50 *a1)
{
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)(a1->f0x1b8_32 == 29) << 3) + 6); return;
}

int32_t sub_142e997d0(struct s_144efd1d0_0 *a1)
{
    struct s_142e997d0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_142e997d0_32 *)sub_144efd1d0(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_8;
    do {
        if (v2 == 2 && (uint8_t)(v1->f0xfa_8 - 12) < 3) {
            return 1;
        }
        v1 = (struct s_142e997d0_32 *)sub_144de6230(v1->f0x9c_32);
        if (v1 == NULL) break;
        v3 = v1->f0x30_32;
        v2 = v3;
    } while (((uint32_t)28 >> (v3 & 0x1f)) & 1);
    return 0;
}

int32_t sub_142e99830(struct s_142e99830_0 *a1, struct s_144fa06b0_0 *a2, void *a3, void *a4)
{
    void *v1;
    uint32_t v2, v3, v5, v7;
    uint64_t v4;
    struct s_142e99830_35 *v6;
    uint32_t local_44;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    sub_144fa06a0(a2, &local_38);
    local_40 = 0;
    local_44 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_44 = 0;
    }
    if ((uint8_t)sub_141d5c310(a1, &local_38, &local_40, 0, ((uint64_t)(&local_44))) == 0) {
        v1 = *(ptr_u *)(((char *)(sub_144fab120(a1->f0x9c_32))) + 160);
        v2 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        if (v1 == NULL) {
            return v2;
        }
        local_28 = local_38;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, &local_28)   != 0) {
            return v2;
        }
        v3 = 6;
    } else {
        v4 = local_40;
        if (v4 == 0) {
            v5 = 0x1ffff;
        } else {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02e2d0));
            v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
        *(uint32_u *)a4 = v5;
        v3 = 5;
    }
    *(uint32_u *)a3 = v3;
    return 0;
}

int8_t sub_142e99950(struct s_1400f9050_1 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_142e99950_35 *v4;
    uint32_t local_24;
    uint64_t local_20;

    local_20 = 0;
    local_24 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_24 = 0;
    }
    v1 = sub_1419a6ab0(a1, &local_20, &local_24);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return (uint8_t)v1 ^ 1;
    }
    v2 = local_20;
    if (v2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02e2d0));
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v1 = (uint32_t)v1;
    }
    *(uint32_u *)a3 = v3;
    *(uint32_u *)a2 = 7;
    return (uint8_t)v1 ^ 1;
}

void sub_142e99a20(struct class_14638fe50 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    struct s_142e99a20_33 *v2;
    struct s_142e965c0_0 *v4;
    uint32_t v5, v6;
    uint8_t local_a8[40];

    v1 = ((uint64_t)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(a2))))));
    v2 = (struct s_142e99a20_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2) + 1616))), 402);
    if (v2 == NULL || v2->f0x248_64 == 0) {
        if (a1->f0x148_64 == 0) {
            if (*(uint8_t *)(v1 + 61) != 1) {
                if (a1->f0x268_8 != 1) {
                    if ((uint8_t)sub_142e99c30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x188_32) != 0) {
                        *(uint32_u *)&local_a8[36] = 11;
                        v3 = *(uint64_u *)&g_146df5b88;
                        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                        return;
                    }
                    v4 = (struct s_142e965c0_0 *)a1->f0x10_64;
                    v5 = a1->f0x188_32;
                    if (__builtin_expect(!!((uint8_t)sub_142e99c80(v4, v5) != 0), 1)) {
                        *(uint32_u *)&local_a8[36] = 12;
                        v3 = *(uint64_u *)&g_146df5b88;
                        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                        return;
                    }
                    if (*(uint8_t *)(v1 + 37) == 1) {
                        *(uint32_u *)&local_a8[36] = 4;
                        v3 = *(uint64_u *)&g_146df5b88;
                        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                        return;
                    }
                    if ((uint8_t)sub_142e965c0(v4, v5) != 0) {
                        *(uint32_u *)&local_a8[36] = 16;
                        v3 = *(uint64_u *)&g_146df5b88;
                        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                        return;
                    }
                    if (*(uint8_t *)(v1 + 10) != 1) {
                        if (*(uint8_t *)(v1 + 11) != 1) {
                            v6 = 0;
                        } else if ((uint8_t)sub_142e99cc0(v4, v5) != 0) {
                            *(uint32_u *)&local_a8[36] = 2;
                            v6 = 1;
                        } else {
                            v6 = 0;
                        }
                    } else {
                        *(uint32_u *)&local_a8[36] = 2;
                        v6 = 1;
                    }
                    if (*(uint8_t *)(v1 + 12) == 0) {
                        if (*(uint8_t *)(v1 + 13) == 1) {
                            if ((uint8_t)sub_142e99d00(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x188_32) != 0) {
                                *(uint32_u *)(local_a8 + ((uint64_t)v6 << 2) + 36) = 3;
                                v6 = v6 + 1;
                            }
                        }
                    } else {
                        *(uint32_u *)(local_a8 + ((uint64_t)v6 << 2) + 36) = 3;
                        v6 = v6 + 1;
                    }
                    if (*(uint8_t *)(v1 + 14) == 1) {
                        *(uint32_u *)(local_a8 + ((uint64_t)v6 << 2) + 36) = 5;
                        v6 = v6 + 1;
                    }
                    if (*(uint8_t *)(v1 + 15) == 1) {
                        *(uint32_u *)(local_a8 + ((uint64_t)v6 << 2) + 36) = 19;
                        v6 = v6 + 1;
                    }
                    if (*(uint8_t *)(v1 + 16) == 1) {
                        if ((uint8_t)sub_142e99cc0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x188_32) != 0) {
                            *(uint32_u *)(local_a8 + ((uint64_t)v6 << 2) + 36) = 9;
                            v3 = *(uint64_u *)&g_146df5b88;
                            *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                            return;
                        }
                    }
                    if (v6 != 0) {
                        v3 = *(uint64_u *)&g_146df5b88;
                        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                        return;
                    }
                }
                *(uint32_u *)&local_a8[36] = 3;
            } else {
                *(uint32_u *)&local_a8[36] = 18;
            }
        } else {
            *(uint32_u *)&local_a8[36] = 20;
        }
    } else {
        *(uint32_u *)&local_a8[36] = 15;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    return;
}

int8_t sub_142e99c30(struct s_142e99c30_0 *a1, uint32_t a2)
{
    struct s_142e99c30_32 *v1;
    uint64_t v2;
    struct s_142e99c30_33 *v3;

    v1 = (struct s_142e99c30_32 *)sub_144f200a0(a2);
    v2 = sub_1400825f0(a1);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    if (v1 != NULL) {
        v3 = (struct s_142e99c30_33 *)sub_1401e7700(a1->f0x9c_32, v1->f0x9c_32);
        if (v3 != NULL) {
            return v3->f0xd_8;
        }
    }
    return 0;
}

int8_t sub_142e99c80(struct s_142e99c80_0 *a1, uint32_t a2)
{
    struct s_142e99c80_32 *v1;
    struct s_142e99c80_33 *v2;

    v1 = (struct s_142e99c80_32 *)sub_144f200a0(a2);
    if (v1 != NULL) {
        v2 = (struct s_142e99c80_33 *)sub_1401e7700(a1->f0x9c_32, v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0xe_8;
        }
    }
    return 0;
}

int8_t sub_142e99cc0(struct s_142e99cc0_0 *a1, uint32_t a2)
{
    struct s_1401e76d0_1 *v1;
    uint64_t v2;

    v1 = (struct s_1401e76d0_1 *)sub_144f200a0(a2);
    if (v1 != NULL) {
        v2 = sub_1401e76d0(a1->f0x9c_32, v1);
        if (((uint32_t)v2 & 0xfffffffe) == 2) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_142e99d00(struct s_142e99d00_0 *a1, uint32_t a2)
{
    struct s_1401e76d0_1 *v1;
    uint64_t v2;

    v1 = (struct s_1401e76d0_1 *)sub_144f200a0(a2);
    if (v1 != NULL) {
        v2 = sub_1401e76d0(a1->f0x9c_32, v1);
        if ((uint32_t)v2 == 4) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142e99d40(struct s_142e99d40_0 *a1, uint32_t a2)
{
    uint32_t v1, v9, v11;
    struct s_1406b8d70_0 *v2;
    struct s_142e99d40_33 *v3;
    uint128_t v4, v5, v14;
    float v6, v7, v8;
    struct s_142e99d40_34 *v10;
    struct s_142e99d40_35 *v12;
    struct s_142e99d40_36 *v13;
    uint64_t v15;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
    if ((uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(v2))) != 0) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(v2))) + 69) != 0) {
        return 0;
    }
    v3 = (struct s_142e99d40_33 *)sub_144f200a0(a2);
    if (v3 == NULL) {
        return 0;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v4 = v_fsub32x4(local_48, local_58);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6;
    v9 = -(int32_t)(1.1754944e-38f <= v6);
    v10 = (struct s_142e99d40_34 *)sub_144dd1230(v1);
    if ((v10 == NULL || (v10->f0x10_8 & 1) == 0) && as_f32(v9 & as_u32(v8)) > *(float_u *)&g_147ed1044) {
        return 0;
    }
    v11 = v3->f0x9c_32;
    v12 = (struct s_142e99d40_35 *)sub_144dd1230(v11);
    if (v12 != NULL) {
        if ((v12->f0x10_8 & 1) != 0) {
            v13 = (struct s_142e99d40_36 *)sub_144e63d10(v11);
            v14 = sub_14534c240(v13->f0x8_64, v13->f0x9b0_32, 0);
            if (*(float_u *)&g_147ed103c > as_f32((uint32_t)v14)) {
                return 0;
            }
            v15 = sub_145b14300(v1);
            return ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 ^ 1);
        }
    }
    return 0;
}

struct class_1463917f0 *class_1463917f0::ctor(struct s_1404e9720_34 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463917f0_vtbl *)((void *)&g_1463917f0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), a2);
    this->f0x160_32 = 0xffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 360)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x18a;
    if ((*(uint8_t *)&g_14a955041 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 1024);
    }
    if ((*(uint8_t *)&g_14a9550c1 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 1024);
    }
    return this;
}

struct class_1463917f0 *class_1463917f0::vf4()
{
    struct s_142e99f40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463917f0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463917f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463917f0 *)(v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 288)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463917f0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_142e9a180(this);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9a2c0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_142e9a210(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9a430(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_142e9a330(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1463917f0::vf28()
{
    uint32_t v1;

    if (sub_144f200a0(this->f0x148_32) == 0) {
        v1 = 1;
    } else {
        sub_142e9a0e0(this, ((struct s_1400016d0_33 *)(this->f0x10_64)));
        v1 = 0;
    }
    return v1;
}

void class_1463917f0::vf31()
{
    sub_14541a710(*(uint32_u *)(this->f0x10_64 + 156), ((char *)((void *)this)) + 352, 0); return;
}

void sub_142e9a0e0(struct class_1463917f0 *a1, struct s_1452a2530_0 *a2)
{
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = 0xa2e40b42;
    sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)));
    sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 121, ((struct s_14048acc0_3 *)(local_428)), 1);
    sub_1452a2530(a2, ((char *)((void *)a1)) + 352, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}

void sub_142e9a180(struct class_1463917f0 *a1)
{
    float v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_28);
    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, &local_38);
    v1 = *(float_u *)&g_147ed1100;
    v2 = v_fsub32x4(local_28, local_38);
    v3 = (uint128_t)as_u32(v1 * v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) + 1); return;
}

void sub_142e9a210(struct class_1463917f0 *a1)
{
    uint32_t v1;
    uint8_t local_428[16];
    uint8_t local_418[144];
    uint8_t local_388[864];

    v1 = *(uint32_u *)&g_147ed1100;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), local_428);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_13(5, ((struct s_140007b80_0 *)(&g_14a954e50)), local_428, v1);
    sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 360)), ((struct class_1461bf888 *)(local_418)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    return;
}

void sub_142e9a2c0(struct class_1463917f0 *a1)
{
    struct s_142e9a2c0_32 *v1;
    struct s_14529f360_0 *v2;
    uint32_t v3;

    v1 = (struct s_142e9a2c0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 360))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v3 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    return;
}

void sub_142e9a330(struct class_1463917f0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_4d8[20];
    uint8_t local_4b8[164];
    uint8_t local_408[144];
    uint8_t local_378[864];

    v1 = ((char *)((void *)a1)) + 288;
    *(ptr_u *)local_4d8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_4b8)));
    *(ptr_u *)local_4d8 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_4d8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_4b8)));
    v2 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_4b8[112] = 0;
    *(uint64_u *)&local_4b8[136] = v2;
    *(uint64_u *)&local_4b8[120] = 0;
    *(uint32_u *)&local_4b8[160] = 0xbf800000;
    *(uint32_u *)&local_4b8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_4d8)), 0);
    sub_1405bd790(((struct class_1466e16d8 *)(local_4d8)), ((struct s_1401013c0_1 *)(v1)));
    sub_14087ac80(((struct class_1466e16d8 *)(local_4d8)), 0);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_8(((struct s_140003340_34 *)(local_4d8)), 0xffffffff);
    sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_378)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 360)), ((struct class_1461bf888 *)(local_408)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
    return;
}

void sub_142e9a430(struct class_1463917f0 *a1)
{
    if ((uint8_t)sub_1407fb410(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 360))) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

int32_t sub_142e9a480(uint32_t a1)
{
    uint64_t rbx;
    struct s_142e9a480_32 *v1;
    uint32_t v2, v3;
    struct s_142e9a480_33 *v4;
    struct s_142e9a480_34 *v5;
    uint128_t v6;

    v1 = (struct s_142e9a480_32 *)sub_144f200a0(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = v1->f0x9c_32;
        v4 = (struct s_142e9a480_33 *)sub_144dd1230(v3);
        if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
            v5 = (struct s_142e9a480_34 *)sub_144e63d10(v3);
            v6 = sub_14534c240(v5->f0x8_64, v5->f0x9b0_32, 0);
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&g_147ed1040 > as_f32((uint32_t)v6));
        }
    }
    return v2;
}

struct class_1463913b0 *class_1463913b0::ctor(struct s_1404e9720_34 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463913b0_vtbl *)((void *)&g_1463913b0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), a2);
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 352)));
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_32 = 0xffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 392)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x189;
    if ((*(uint8_t *)&g_14a955041 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 512);
    }
    if ((*(uint8_t *)&g_14a9550c1 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 512);
    }
    return this;
}

struct class_1463913b0 *class_1463913b0::deleting_dtor(uint32_t a2)
{
    struct s_142e9a5a0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 352)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1463913b0 *class_1463913b0::vf4()
{
    struct s_142e9a680_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463913b0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463913b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463913b0 *)(v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 288)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463913b0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_142e9a9f0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_142e9a8d0(this);
            return 0;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9ac80(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9aaa0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9ada0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_142e9acf0(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1463913b0::vf28()
{
    uint32_t v1;

    if (sub_144f200a0(this->f0x148_32) == 0) {
        v1 = 1;
    } else {
        sub_142e9a830(this, ((struct s_1400016d0_33 *)(this->f0x10_64)));
        v1 = 0;
    }
    return v1;
}

void class_1463913b0::vf31()
{
    sub_14541a710(*(uint32_u *)(this->f0x10_64 + 156), ((char *)((void *)this)) + 384, 0); return;
}

void sub_142e9a830(struct class_1463913b0 *a1, struct s_1452a2530_0 *a2)
{
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = 0xf1518043;
    sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)));
    sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 121, ((struct s_14048acc0_3 *)(local_428)), 1);
    sub_1452a2530(a2, ((char *)((void *)a1)) + 384, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}

void sub_142e9a8d0(struct class_1463913b0 *a1)
{
    struct s_142e9a8d0_32 *v1;
    void *v2;
    struct s_1411edba0_0 *v3;
    uint128_t v4, v5, v6;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_142e9a8d0_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 352;
    sub_140b90060(((struct s_1401013c0_1 *)(v2)));
    v3 = (struct s_1411edba0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1411edba0)(v3,   &v5);
        v4 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 0.017453292f), 0, 32);
    }
    v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v4)), as_u128(cosf(v4)), u128(0xbf800000bf800000, 0xbf800000bf800000));
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, local_48);
    sub_140b8fe90(((struct s_1401013c0_1 *)(v2)), local_48, 8.0f, 13, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 16, (uint32_t)v6, 0xbf800000, 0, 0xbf800000, 0xbf800000, 0xbf800000, 0);
    return;
}

void sub_142e9a9f0(struct class_1463913b0 *a1)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_20;
    uint32_t local_1c;
    uint128_t local_18;

    local_20 = 0;
    if ((uint8_t)sub_1420ce770(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 352)), &local_1c, &local_20, &local_18, 1) == 0) {
        return;
    }
    if (local_1c != 1 || (int32_t)local_20 < 1) {
        v1 = 3;
    } else {
        v2 = local_18;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
            v1 = 3;
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 368) = local_18;
            v1 = 1;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_142e9aaa0(struct class_1463913b0 *a1)
{
    uint64_t v1, v4, v5;
    uint16_t v2;
    void *v3, *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint64_t local_8a8;
    uint8_t local_6b8[20];
    uint8_t local_698[232];
    uint64_t local_4f8;
    uint8_t local_4f0[20];
    uint8_t local_418[144];
    uint128_t local_388;

    local_8b8 = *(uint128_t *)(((char *)((void *)a1)) + 368);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8a8))->ctor(((struct s_140007b80_0 *)(&g_14a954e60)), &local_8b8);
    *(uint32_u *)&local_698[228] = 0x3f000000;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_388);
    *(uint32_u *)&local_6b8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_698)));
    *(uint8_t *)&local_698[112] = 0;
    v1 = *(uint64_u *)&g_14a955128;
    *(uint64_u *)&local_698[136] = v1;
    *(uint64_u *)&local_698[120] = 0;
    *(uint32_u *)&local_698[160] = 0xbf800000;
    *(uint32_u *)&local_698[152] = 0;
    *(uint8_t *)&local_698[176] = 0;
    *(uint8_t *)&local_698[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_6b8)), 1);
    local_8c8 = local_388;
    sub_14125bef0(((struct class_1466e16d8 *)(local_6b8)), &local_8c8);
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_388))->ctor(((struct s_1403f7a80_1 *)(&local_8a8)));
    sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(&local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 392)), ((struct class_1461bf888 *)(local_418)));
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_388))->dtor();
    local_8a8 = (uint64_t)&g_1466e1680;
    v2 = *(uint16_u *)&local_4f0[18];
    if (v2 != 0) {
        v3 = *(ptr_u *)&local_4f0[8];
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v6);
            }
            v5 = v5 + 8;
            *(uint64_u *)v6 = 0;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_4f0));
    if (v8 != NULL) {
        sub_1450cb0e0(v8, local_4f0);
    }
    *(uint64_u *)local_4f0 = 0;
    v9 = (struct s_1450cb0e0_0 *)local_4f8;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &local_4f8);
    }
    return;
}

void sub_142e9ac80(struct class_1463913b0 *a1)
{
    uint32_t v1;
    struct s_14529f360_0 *v2;
    struct s_142e9ac80_33 *v3;
    uint64_t v4;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    v3 = (struct s_142e9ac80_33 *)sub_144dd1230(v1);
    if (v2 == NULL) {
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    } else {
        v4 = sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 392)));
        if (v3 == NULL || (uint8_t)v4 != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    if ((v3->f0x10_8 & 1) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

void sub_142e9acf0(struct class_1463913b0 *a1)
{
    struct s_142e9acf0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146391c10 *)((struct class_146391c10 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 288)), 11);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e9ada0(struct class_1463913b0 *a1)
{
    struct s_142e9ada0_33 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0), 1)) {
        v1 = (struct s_142e9ada0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144dd1230)(*(uint32_u *)(a1->f0x10_64 + 156), 3);
        if (v1 != NULL) {
            if (__builtin_expect(!!((v1->f0x10_8 & 1) != 0), 1)) {
                v2 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
        return;
    }
    v2 = 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

struct class_146391c10 *class_146391c10::ctor(struct s_1404e9720_34 *a2, uint16_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146391c10_vtbl *)((void *)&g_146391c10));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), a2);
    this->f0x160_64 = 0;
    this->f0x168_16 = 0;
    this->f0x16c_64 = 0;
    this->f0x174_16 = 0;
    this->f0x178_16 = a3;
    this->f0x17c_64 = 0xbf800000ffffffff;
    this->f0x184_16 = 0;
    this->f0x186_8 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 392)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x188;
    if ((*(uint8_t *)&g_14a955041 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 256);
    }
    if ((*(uint8_t *)&g_14a9550c1 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 256);
    }
    return this;
}

struct class_146391c10 *class_146391c10::vf4()
{
    struct s_142e9aee0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146391c10 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146391c10 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146391c10 *)(v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 288)), this->f0x178_16);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146391c10::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_142e9b250(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_142e9b2b0(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9b590(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_142e9b3b0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9b8e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9b6d0(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9bae0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_142e9b9c0(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_142e9bcc0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_142e9bb40(this);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146391c10::vf28()
{
    uint64_t v1, v5, v6;
    uint32_t v2, v3, v4;

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v2) == 0), 0)) {
        v3 = 1;
    } else {
        if (this->f0x186_8 != 1) {
            v4 = v2;
        } else {
            v5 = ((uint64_t)(((char *)(sub_144e371c0(v2))) + 20));
            *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
            sub_142e9b160(this);
            v4 = *(uint32_u *)v1;
        }
        v6 = sub_144f3aef0(v4);
        if (v6 == 0) {
            v3 = 0;
        } else {
            sub_145478af0(((void *)(v6 + 16)), 16, *(uint32_u *)&g_14abbef40);
            v3 = 0;
        }
    }
    return v3;
}

void class_146391c10::vf31()
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_142e9b110_33 *v3;

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_142e9b110_33 *)sub_144fdf400(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x10_8 = v3->f0x10_8 & 0xfe;
        v4 = *(uint32_u *)v1;
    }
    sub_140c5ad70(v4, ((char *)((void *)this)) + 380);
    this->f0x17c_32 = 0xffffffff;
    return;
}

void sub_142e9b160(struct class_146391c10 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142e9b160_32 *v3;
    struct s_142e9b160_33 *v4;
    struct s_142e9b160_34 *v5;
    uint8_t local_a8[132];

    v1 = a1->f0x17c_32;
    if (v1 == -1) {
        sub_140afa170(((struct s_140afa170_0 *)(local_a8)), ((void *)(&g_1466c8f20)), 3, ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 288)), 0);
        sub_140afa120(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 380, ((struct s_14007cb10_16 *)(local_a8)));
        if (*(uint16_u *)&local_a8[130] != 0) {
            v2 = *(uint64_u *)&local_a8[120];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    } else {
        v3 = (struct s_142e9b160_32 *)a1->f0x10_64;
        v4 = (struct s_142e9b160_33 *)sub_140c5ad30(v3->f0x9c_32, v1);
        if (v4 == NULL) {
            a1->f0x17c_32 = 0xffffffff;
        } else if ((uint8_t)sub_140394fa0(v3) == 0) {
            v5 = (struct s_142e9b160_34 *)sub_1419e6220(0x7fed21f1);
            if (v5 != NULL) {
                v4->f0x48_32 = v5->f0x0_32;
                v4->f0x4c_32 = v5->f0x4_32;
            }
        } else {
            v4->f0x48_64 = 0x8322eb100000007;
        }
    }
    return;
}

void sub_142e9b250(struct class_146391c10 *a1)
{
    struct s_142e9b250_32 *v1;
    uint128_t v2;
    struct s_142e9b250_33 *v3;

    v1 = (struct s_142e9b250_32 *)a1->f0x10_64;
    ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v2);
    a1->f0x180_32 = v2;
    v3 = (struct s_142e9b250_33 *)sub_144fdf400(v1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x10_8 = v3->f0x10_8 | 1;
    }
    if ((uint8_t)sub_141226920(v1) != 0) {
        a1->f0x186_8 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_142e9b2b0(struct class_146391c10 *a1)
{
    struct s_142e9b2b0_32 *v1;
    struct s_142e9b2b0_33 *v2;
    uint64_t v3;
    struct s_142e9b2b0_34 *v4;
    struct s_140872830_3 *v5;
    uint128_t v6, v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142e9b2b0_32 *)a1->f0x10_64;
    v2 = (struct s_142e9b2b0_33 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = sub_142e9bdc0(a1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v3); return;
    }
    if ((uint8_t)sub_14062de20(*(uint32_u *)v2->f0x1a0_64) == 0) {
        v3 = sub_142e9bdc0(a1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v3); return;
    }
    v4 = (struct s_142e9b2b0_34 *)sub_144fcdf30(v1);
    if (v4 == NULL) {
        v3 = sub_142e9bdc0(a1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v3); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451ad1b0(v4) == 0), 1)) {
        v5 = (struct s_140872830_3 *)sub_1451ad2b0(v4->f0x2a78_32);
        if (v5 != NULL) {
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v6 = v_fsub32x4(local_38, local_48);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                sub_142e9c770(v1, v5);
            }
        }
    }
    v3 = sub_142e9bdc0(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v3); return;
}

void sub_142e9b3b0(struct class_146391c10 *a1)
{
    struct s_142e9b3b0_32 *v1;
    struct class_146400e18 *v2;
    uint64_t v3, v5, v6, v7, v8, v11;
    struct s_142e9b3b0_33 *v4;
    bool v9;
    uint32_t v10, v17, v18;
    void *v12, *v13;
    uint8_t v14;
    struct s_1407e3090_0 *v15;
    struct s_142e9b3b0_34 *v16;
    uint32_t local_68;
    uint8_t local_64[12];
    uint128_t local_58;
    uint8_t local_40[32];

    v1 = (struct s_142e9b3b0_32 *)a1->f0x10_64;
    v2 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    sub_142e9c1b0(v1->f0x9c_32, &local_68);
    v3 = sub_1403d5620(((struct s_1403d5620_0 *)(v2)), local_68, 0);
    if ((uint16_t)v3 != 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                local_58 = 0;
                ((struct class_1463fc300 *)((struct class_1463fc300 *)v13))->ctor((uint32_t)v3, 1152, 0, ((uint64_t)(&local_58)), 0, 0);
                ((struct class_1463fc300 *)((struct class_1463fc300 *)v13))->vf134(3.0f, 0, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
                if (v1 != NULL) goto L_b8;
                return;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
L_b8:
    v14 = v1->f0x30_8;
    v15 = (struct s_1407e3090_0 *)sub_1453df200(v14);
    if (v15 == NULL) {
        return;
    }
    v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
    v17 = (uint32_t)(((uint64_t)v1 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
    *(ptr_u *)local_40 = local_64;
    *(ptr_u *)&local_40[8] = (void *)sub_142e93e90;
    *(uint32_u *)&local_64[4] = (((uint32_t)v14 & 0x1f) << 17) | v17 | ((v18 << 5) & 0xffc00000);
    *(ptr_u *)&local_40[16] = (void *)sub_140ac0700;
    *(uint32_u *)&local_64[8] = 0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1407e3090(v15, v1, 0xe61709e7, local_40);
    return;
}

void sub_142e9b590(struct class_146391c10 *a1)
{
    struct s_142e9b590_32 *v1;
    uint64_t v2, v3, v4;
    uint128_t v5;
    struct s_142e9b590_33 *v6;
    uint8_t local_e8[160];

    v1 = (struct s_142e9b590_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 114) != 0), 0)) {
        if ((a1->f0x178_8 & 1) != 0) {
            v2 = *(uint64_u *)&g_146df5b88;
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            *(uint64_u *)&g_146df5b88 = v3;
            a1->f0x160_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x164_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.18310547f) + 2000;
            a1->f0x168_8 = 1;
            v4 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_142e9bdc0)(a1, 114);
        } else {
            v4 = 6;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    if (__builtin_expect(!!(a1->f0x184_8 == 0), 0)) {
        if ((a1->f0x178_8 & 8) == 0) {
            return;
        }
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v1, 114,   &v5);
        if (!(a1->f0x180_f32 > as_f32((uint32_t)v5))) {
            return;
        }
    }
    v6 = (struct s_142e9b590_33 *)a1->f0x20_64;
    if (((v6 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v6->f0xd0_32 & 0x7ff) != 114) {
        return;
    }
    sub_141134ca0(((struct s_141134ca0_0 *)(local_e8)));
    *(uint64_u *)&local_e8[152] = 0x2d0000000d;
    sub_141187220(((struct s_140e5e5d0_1 *)(local_e8)), v1->f0x9c_32);
    return;
}

void sub_142e9b6d0(struct class_146391c10 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2, *v13, *v14;
    uint64_t v3, v6, v7, v8, v9, v12;
    struct class_14641c4c0 *v4;
    struct s_142e9b6d0_33 *v5;
    bool v10;
    uint32_t v11;
    uint8_t local_6f8[16];
    uint128_t local_6e8;
    uint8_t local_6d8[756];
    uint8_t local_378[833];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 288;
    sub_144fa06b0(((struct s_1401013c0_1 *)(v2)), ((uint64_t)(local_6f8)));
    local_6e8 = u128(0x4148000041480000, 0x4148000041480000);
    v3 = sub_142e9c1e0(((void *)(a1->f0x10_64)), ((struct s_1401013c0_1 *)(v2)), &local_6e8);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_6d8))->ctor_3();
    ((struct class_14641c680 *)((struct class_14641c680 *)local_378))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), local_6f8, 12.5f, (uint8_t)v3, 0);
    v4 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_6d8[72]));
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
        *(uint64_u *)&local_6d8[72] = 0;
    }
    if (*(uint32_u *)&local_6d8[752] != 1) {
        *(uint32_u *)&local_6d8[752] = 1;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0xfffffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v14))->ctor(((struct s_140f21460_2 *)(local_378)));
            *(ptr_u *)v14 = (void *)&g_1466631a0;
            *(uint64_u *)(((char *)(v14)) + 784) = *(uint64_u *)&local_378[784];
            *(uint128_u *)(((char *)(v14)) + 792) = 0;
            *(uint8_t *)(((char *)(v14)) + 808) = *(uint8_t *)&local_378[808];
            *(ptr_u *)v14 = (void *)&g_14641c680;
            *(uint128_u *)(((char *)(v14)) + 816) = 0;
            *(uint8_t *)(((char *)(v14)) + 832) = *(uint8_t *)&local_378[832];
            if (*(uint64_u *)&local_6d8[72] != (uint64_t)v14) {
                *(ptr_u *)&local_6d8[72] = v14;
                *(uint8_t *)&local_6d8[80] = 0;
            }
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_378)), ((struct class_14641c458 *)(local_6d8)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 392)), ((struct class_1461bf888 *)(local_378)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_6d8))->dtor();
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_142e9b8e0(struct class_146391c10 *a1)
{
    struct s_142e9b8e0_32 *v1;
    struct s_142e9b8e0_35 *v2;
    void *v3;
    uint128_t v4;
    uint8_t v5;
    uint64_t v6;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[12];

    v1 = (struct s_142e9b8e0_32 *)a1->f0x10_64;
    v2 = ((struct class_1466d7820 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632) + 32)));
    if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 400) {
        v3 = ((char *)((void *)a1)) + 288;
        sub_144fa06b0(((struct s_1401013c0_1 *)(v3)), ((uint64_t)(local_38)));
        v4 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)local_38, u128(0x4148000000000000, 0x0), 0, 1, 6, 7), (uint128_t)*(uint64_u *)&local_38[4], 0, 3, 4, 5);
        *(uint128_t *)(((char *)((void *)v2)) + 480) = v_shuffle32x4(v4, v4, 0, 2, 7, 5);
        sub_143469cb0(v2, ((struct s_14019fcc0_41 *)(local_48)), 1);
        local_58 = u128(0x4148000041480000, 0x4148000041480000);
        v5 = (uint8_t)sub_142e9c1e0(v1, ((struct s_1401013c0_1 *)(v3)), &local_58);
        if (v2->f0x208_8 != v5) {
            v2->f0x208_8 = v5;
        }
    }
    v6 = sub_142e9bdc0(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v6); return;
}

void sub_142e9b9c0(struct class_146391c10 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 288;
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4e8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
        v3 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4c8[112] = 0;
        *(uint64_u *)&local_4c8[136] = v3;
        *(uint64_u *)&local_4c8[120] = 0;
        *(uint32_u *)&local_4c8[160] = 0xbf800000;
        *(uint32_u *)&local_4c8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
        sub_1405bd790(((struct class_1466e16d8 *)(local_4e8)), ((struct s_1401013c0_1 *)(v2)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0xffffffff);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 392)), ((struct class_1461bf888 *)(local_410)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}

void sub_142e9bae0(struct class_146391c10 *a1)
{
    struct s_14529f360_0 *v1;
    uint64_t v2;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 392))) != 0) {
            v2 = sub_142e9bdc0(a1);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2); return;
        }
    }
    if ((uint8_t)sub_142e9bf40(a1) == 0) {
        return;
    }
    v2 = sub_142e9bdc0(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2); return;
}

void sub_142e9bb40(struct class_146391c10 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v7, v10, v14;
    struct s_142e9bb40_32 *v3;
    bool v8;
    uint32_t v9, v13, v17, v18;
    void *v11, *v12;
    struct s_145224ba0_1 *v15;
    struct s_142e9bb40_33 *v16;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x16c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x170_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.030517578f) + 1000;
    a1->f0x174_8 = 1;
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            v13 = a1->f0x148_32;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 == 0x1ffff) {
                v15 = NULL;
            } else {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v16 == NULL) {
                    v15 = NULL;
                } else {
                    v17 = v16->f0x30_32;
                    v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                    v15 = (struct s_145224ba0_1 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0);
                }
            }
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v12))->ctor_2(v15, 2.0f, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_142e9bcc0(struct class_146391c10 *a1)
{
    uint128_t v1;
    uint32_t v2, v4;
    int32_t v3;
    uint64_t v5, v6, v7;

    if ((a1->f0x178_8 & 8) != 0) {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a1->f0x10_64,   &v1);
        if (a1->f0x180_f32 > as_f32((uint32_t)v1)) goto L_b8;
    }
    if (a1->f0x174_8 == 1) {
        if (a1->f0x175_8 == 0) {
            v2 = a1->f0x16c_32;
            v3 = *(uint32_u *)&g_14abbef40;
        } else {
            v4 = *(uint32_u *)&g_14abbef40;
            a1->f0x16c_32 = v4;
            a1->f0x175_8 = 0;
            v2 = v4;
            v3 = v4;
        }
        if ((int32_t)(v2 + a1->f0x170_32) <= v3) goto L_b8;
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 216) == 0) {
        return;
    }
L_b8:
    if ((a1->f0x178_8 & 1) == 0) {
        v5 = 6;
    } else {
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        a1->f0x160_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x164_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.18310547f) + 2000;
        a1->f0x168_8 = 1;
        v5 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_142e9bdc0)(a1, 6);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
}

int32_t sub_142e9bdc0(struct class_146391c10 *a1)
{
    uint16_t v1;
    uint8_t v2;
    struct s_142e9bdc0_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint32_t v11, v13;
    int32_t v12;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x178_16;
    if (((uint8_t)v1 & 4) == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_142e9bdc0_32 *)a1->f0x10_64;
        sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), ((uint64_t)(local_58)));
        v4 = *(uint128_t *)local_58;
        local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v5 = v_fsub32x4(v4, local_38);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
        if (((v_fcmp_olt32x4(u128(0x4170000041700000, 0x4170000041700000), v10) | v_fcmp_olt32x4(v10, u128(0x40a0000040a00000, 0x40a0000040a00000))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 3;
        }
        v2 = a1->f0x178_16;
    }
    if (__builtin_expect(!!((v2 & 2) != 0), 0)) {
        if ((uint8_t)sub_142e9bf40(a1) == 0) {
            return 4;
        }
    }
    if (a1->f0x168_8 == 1) {
        if (a1->f0x169_8 == 0) {
            v11 = a1->f0x160_32;
            v12 = *(uint32_u *)&g_14abbef40;
        } else {
            v13 = *(uint32_u *)&g_14abbef40;
            a1->f0x160_32 = v13;
            a1->f0x169_8 = 0;
            v11 = v13;
            v12 = v13;
        }
        if ((int32_t)(v11 + a1->f0x164_32) > v12) {
            return 1;
        }
    }
    if (__builtin_expect(!!(a1->f0x186_8 == 0), 1)) {
        sub_142e9c1b0(*(uint32_u *)(a1->f0x10_64 + 156), local_58);
        if (*(uint32_u *)local_58 != 0) {
            return 2;
        }
    }
    return 5;
}

int8_t sub_142e9bf40(struct class_146391c10 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), ((uint64_t)(&local_58)));
    v1 = (void *)a1->f0x10_64;
    v2 = local_58;
    local_78 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v3 = *(uint128_t *)(((char *)(v1)) + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fsub32x4(v2, local_68);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8);
    v15 = v_fmul32x4(v9, v9);
    v16 = v_fmul32x4(v14, v14);
    v17 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v14, v9);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7))));
    v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v25 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24);
    v26 = rsqrtps(v25);
    v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
    v28 = v_fmul32x4(v23, v23);
    v29 = v_fmuladd32x4(v_fmul32x4(v28, v28), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v30 = v_select32x4(v23, v_fmuladd32x4(v_fneg32x4(v29), v27, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v29, v27));
    v31 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(v_shuffle64x2(v22, v22, 1, 3), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.29578f);
    return (v_fcmp_uge32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x4170000041700000, 0x4170000041700000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_142e9c1b0(uint32_t a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(a1)))))) + 552);
    return;
}

int8_t sub_142e9c1e0(void *a1, struct s_144fa06b0_0 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82;
    uint8_t v23;
    float v24;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    sub_144fa06b0(a2, ((uint64_t)(&local_d8)));
    local_f8 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_f8, &local_e8);
    v1 = v_fsub32x4(local_d8, local_e8);
    v2 = v_fmul32x4(v1, v1);
    v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rsqrtps(v4);
    v6 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5);
    v7 = v_fmul32x4(v6, v1);
    v8 = *(uint128_t *)a3;
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v6, v4);
    if ((v_fcmp_ole32x4(v8, v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v10 = *(uint128_t *)(((char *)(a1)) + 64);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
        v16 = v_fmul32x4(v15, v15);
        v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmul32x4(v7, v15), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
        v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fcmp_ole32x4(0, v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        v23 = 1;
    } else {
        local_108 = v8;
        v24 = as_f32((uint32_t)as_u128(acosf(as_f32((uint32_t)v8) / as_f32((uint32_t)v9))));
        v25 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
        local_118 = v25;
        v26 = (uint128_t)as_u32(v24 * -0.63661975f);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = (uint128_t)as_u32(v24 * 0.63661975f);
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = v_ftosi_rtz32x4(v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v31 = v_sitof32x4(v30);
        v32 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v31, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v25)));
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
        v35 = v30 & u128(0x100000001, 0x100000001);
        v36 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v_select32x4(v_eq32x4(v35, 0), v34, v36);
        v38 = v_select32x4(v_sub32x4(0, v35), v34, v36);
        v39 = v_eq32x4(v37, v37);
        v40 = v_ftosi_rtz32x4(v_fadd32x4(v29, (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v41 = v_sitof32x4(v40);
        v42 = v_fmuladd32x4(v41, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), local_118));
        v43 = v_fmul32x4(v42, v42);
        v44 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
        v46 = v40 & u128(0x100000001, 0x100000001);
        v47 = v_select32x4(v_eq32x4(v46, 0), v45, v44);
        v48 = v_select32x4(v_sub32x4(0, v46), v45, v44);
        v49 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v30, v39) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v7);
        v50 = v_fmul32x4(v7, v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v51 = v_fmul32x4(v7, v_select32x4(v_eq32x4(v_sub32x4(v40, v39) & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v52 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
        v53 = v_fmul32x4(v7, v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v54 = v_shuffle32x4(v51, v51, 1, 0, 7, 7);
        v55 = *(uint128_t *)(((char *)(a1)) + 80);
        v56 = v_shuffle32x4(v_fsub32x4(v52, v50), v_fadd32x4(v50, v52), 4, 1, 2, 3);
        v57 = v_shuffle32x4(v_fsub32x4(v54, v53), v_fadd32x4(v53, v54), 4, 1, 2, 3);
        v58 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v55);
        v63 = v_fmul32x4(v62, v62);
        v64 = (uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
        v66 = rsqrtps(v65);
        v67 = local_108;
        v68 = v_fmuladd32x4(v67, v_shuffle32x4(v56, v56, 1, 0, 7, 7), v1);
        v69 = v_fmuladd32x4(v67, v_shuffle32x4(v57, v57, 1, 0, 7, 7), v1);
        v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
        v71 = v_fmul32x4(v68, v68);
        v72 = (uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v74 = rsqrtps(v73);
        v75 = v_fmul32x4(v69, v69);
        v76 = v_fmul32x4(v_fmul32x4(v68, v70), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
        v77 = (uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = rsqrtps(v78);
        v80 = (uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v81 = v_fmul32x4(v_fmul32x4(v69, v70), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79));
        v82 = (uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v22 = v_fcmp_ole32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v82, v82, 0, 0, 0, 0));
        v23 = 1;
    }
    if ((v22 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v23 = 0;
    }
    return v23;
}

int8_t class_14641c680__vf1(uint64_t a1, int32_t a2)
{
    if (a2 > 1196028065) {
        if (a2 == 1196028066 || a2 == 1928156939) {
            return 1;
        }
    } else if (a2 == -2069144900 || a2 == -369726459) {
        return 1;
    }
    return (a2 == 2070092694) | (a2 == -1044255152);
}

void *class_14641c680__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4749f0a2;
    return a2;
}

void *sub_142e9c730(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x72ed570b;
    return a2;
}

int8_t class_1466631a0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x84ab5abc && a2 != 0xe9f66c05 && a2 != 0x72ed570b) {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void sub_142e9c770(struct s_142e9c770_0 *a1, struct s_140872830_3 *a2)
{
    uint64_t v1, v2, v3;
    struct s_142e9c770_32 *v4;

    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = sub_144fd53c0();
    v3 = sub_1450e52e0(((void *)(v1 + 16)), 270);
    if ((uint32_t)sub_144dc06d0((uint32_t)v3, (uint32_t)v2) >= 2000) {
        v4 = (struct s_142e9c770_32 *)sub_144fab120(a1->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_14062de20(*(uint32_u *)v4->f0x1a0_64) != 0) {
                sub_143988c20(v4->f0x8_64, a2); return;
            }
        }
    }
    return;
}

struct class_1463928d0 *class_1463928d0::ctor(struct s_1404e9720_34 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463928d0_vtbl *)((void *)&g_1463928d0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), a2);
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 368)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x181;
    if ((*(uint8_t *)&g_14a955040 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 2);
    }
    if ((*(uint8_t *)&g_14a9550c0 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 2);
    }
    return this;
}

struct class_1463928d0 *class_1463928d0::vf4()
{
    struct s_142e9c8b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463928d0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463928d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463928d0 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463928d0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 9) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_142e9cbd0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9cd00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9cc00(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9cd90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9cd70(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9cec0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9ce00(this);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_142e9d160(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_142e9d0a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9cf50(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9d250(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9d180(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9d320(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9d300(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 7:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9d3f0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9d340(this);
            return 0;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9d560(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9d460(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 9:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1463928d0::vf28()
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_142e9cb40_32 *v4;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 288))) == 0) {
        v1 = 1;
    } else {
        v2 = this->f0x148_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v1 = 1;
        } else {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v1 = 1;
            } else {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v1 = (v4->f0x0_64 == 0) | ((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) != 0);
            }
        }
    }
    return v1;
}

void sub_142e9cbd0(struct class_1463928d0 *a1)
{
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)(uint8_t)sub_142ea0c10(a1) << 2) + 1); return;
}

void sub_142e9cc00(struct class_1463928d0 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_4d8[20];
    uint8_t local_4b8[164];
    uint8_t local_408[144];
    uint8_t local_378[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 288;
        *(ptr_u *)local_4d8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4b8)));
        *(ptr_u *)local_4d8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4d8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4b8)));
        v3 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4b8[112] = 0;
        *(uint64_u *)&local_4b8[136] = v3;
        *(uint64_u *)&local_4b8[120] = 0;
        *(uint32_u *)&local_4b8[160] = 0xbf800000;
        *(uint32_u *)&local_4b8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4d8)), 0);
        sub_1405bd790(((struct class_1466e16d8 *)(local_4d8)), ((struct s_1401013c0_1 *)(v2)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_4d8)), 1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_8(((struct s_140003340_34 *)(local_4d8)), 0xffffffff);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_378)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
    }
    return;
}

void sub_142e9cd00(struct class_1463928d0 *a1)
{
    uint32_t v1, v3;
    struct s_1406b8d70_0 *v2;

    if ((uint8_t)sub_142ea09a0(a1) == 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
    if (v2 == NULL) {
        v3 = 2;
    } else if (*(uint8_t *)(((char *)(sub_1406b8d70(v2))) + 88) != 1) {
        v3 = 2;
    } else {
        v3 = ((uint64_t)((uint8_t)sub_142e9d680(v1, a1->f0x148_32) ^ 1) << 2) + 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_142e9cd70(uint32_t a1)
{
    struct s_142e9cd70_32 *v1;

    v1 = (struct s_142e9cd70_32 *)sub_144fab120(a1);
    if (v1 != NULL) {
        v1->f0x12d_16 = 1;
    }
    return;
}

void sub_142e9cd90(struct class_1463928d0 *a1)
{
    struct s_142e9cd90_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142e9cd90_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_142e9d680(v2, a1->f0x148_32) != 0) {
        v3 = v2;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
        v1 = (struct s_142e9cd90_32 *)a1->f0x10_64;
        v3 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144f874e0(v3) != 0) {
        if ((uint8_t)sub_143209ce0(v1) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
    }
    return;
}

void sub_142e9ce00(struct class_1463928d0 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2;
    uint128_t local_428;
    uint8_t local_418[144];
    uint128_t local_388;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_388);
        v2 = ((char *)((void *)a1)) + 352;
        *(uint128_t *)v2 = local_388;
        local_428 = *(uint128_t *)v2;
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_388))->ctor_13(5, ((struct s_140007b80_0 *)(&g_14a94ff78)), &local_428, 0x3dcccccd);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(&local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 368)), ((struct class_1461bf888 *)(local_418)));
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_388))->dtor();
    }
    return;
}

void sub_142e9cec0(struct class_1463928d0 *a1)
{
    uint32_t v1;
    struct s_14529f360_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_142e9d680(v1, a1->f0x148_32) != 0) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 368))) != 0) {
                v3 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
        if ((uint8_t)sub_142ea08b0(a1) != 0) {
            v3 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        if ((uint8_t)sub_142ea0940(a1) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
        return;
    }
    v3 = 7;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_142e9cf50(struct class_1463928d0 *a1)
{
    struct s_142e9cf50_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v17;
    bool v6;
    uint32_t v7, v11, v15, v16;
    void *v9, *v10, *v18, *v19, *v20;
    struct s_142e9cf50_33 *v14;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = a1->f0x148_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) {
                v13 = 0;
            } else {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) {
                    v13 = 0;
                } else {
                    v15 = v14->f0x30_32;
                    v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                    v13 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0;
                }
            }
            ((struct class_146660100 *)((struct class_146660100 *)v10))->ctor_2(((void *)(v13)));
            v17 = ((uint64_t)(sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156))));
            if (v17 != 0) {
                v18 = (void *)(v17 + 1554);
                *(uint8_t *)v18 = *(uint8_t *)v18 | 0x80;
                v19 = (void *)(v17 + 1592);
                *(uint8_t *)v19 = *(uint8_t *)v19 | 2;
            }
            v20 = ((char *)(v10)) + 304;
            *(uint32_u *)v20 = *(uint32_u *)v20 | 0xc000002;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e9d0a0(struct class_1463928d0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_142e9d680(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x148_32) == 0), 0)) {
        v1 = 7;
    } else {
        if ((uint8_t)sub_142ea07f0(a1) == 0) {
            if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 137) == 0) {
                return;
            }
            v2 = *(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f200a0)(a1->f0x148_32, 137)))   + 156);
            if ((uint8_t)sub_144e23920(v2) != 0) {
                v1 = 9;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            if ((uint8_t)sub_142ea0880(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                v1 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            if (a1->f0xd4_f32 > *(float_u *)&g_147ed1178) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            }
            return;
        }
        v1 = 6;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_142e9d160(uint32_t a1)
{
    struct s_142e9d160_32 *v1;

    v1 = (struct s_142e9d160_32 *)sub_144eda700(a1);
    if (v1 != NULL) {
        v1->f0x612_8 = v1->f0x612_8 & 0x7f;
    }
    return;
}

void sub_142e9d180(struct class_1463928d0 *a1)
{
    struct s_142e9d180_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v10))->ctor(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), *(uint32_u *)&g_147ed116c, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v10)), 8);
            v11 = ((char *)(v10)) + 2930;
            *(uint8_t *)v11 = *(uint8_t *)v11 & 0xbf;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e9d250(struct class_1463928d0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1406b8d70_0 *v3;
    uint8_t v4;
    struct s_142e9d250_33 *v5;

    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!(v1 > 0x1ffffff), 1)) {
        if ((uint8_t)sub_142e9d680(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x148_32) == 0) {
            v2 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142ea07f0)(a1, 7)   != 0) {
            v2 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 207) == 0) {
        return;
    }
    v3 = (struct s_1406b8d70_0 *)((void * (*)(FD_ANYARGS))sub_144fab120)(*(uint32_u *)(a1->f0x10_64 + 156), 207);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_142e9d250_33 *)((void * (*)(FD_ANYARGS))sub_1406b8d70)(v3, 207);
        v4 = v5->f0x58_8;
    }
    v2 = 2 - (uint32_t)((v1 < 0x2000000) | v4);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_142e9d300(uint32_t a1)
{
    struct s_142e9d300_32 *v1;

    v1 = (struct s_142e9d300_32 *)sub_144fab120(a1);
    if (v1 != NULL) {
        v1->f0x12d_16 = 0;
    }
    return;
}

void sub_142e9d320(struct class_1463928d0 *a1)
{
    if (!(a1->f0xd4_f32 > 1.0f)) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_142e9d340(struct class_1463928d0 *a1)
{
    struct s_142e9d340_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146390b30 *)((struct class_146390b30 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 288)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e9d3f0(struct class_1463928d0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_142e9d680(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x148_32) != 0) {
        v1 = 3;
    } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_142e9d590)(a1, 3)   != 0) {
        v1 = 8;
    } else {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 390) == 0) {
            return;
        }
        v1 = 9;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_142e9d460(struct class_1463fa7c0 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_4d8[20];
    uint8_t local_4b8[164];
    uint8_t local_408[144];
    uint8_t local_378[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 288;
        *(ptr_u *)local_4d8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4b8)));
        *(ptr_u *)local_4d8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4d8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4b8)));
        v3 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4b8[112] = 0;
        *(uint64_u *)&local_4b8[136] = v3;
        *(uint64_u *)&local_4b8[120] = 0;
        *(uint32_u *)&local_4b8[160] = 0xbf800000;
        *(uint32_u *)&local_4b8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4d8)), 0);
        sub_1405bd790(((struct class_1466e16d8 *)(local_4d8)), ((struct s_1401013c0_1 *)(v2)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_4d8)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_8(((struct s_140003340_34 *)(local_4d8)), 0xffffffff);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_378)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
    }
    return;
}

void sub_142e9d560(struct class_1463928d0 *a1)
{
    if ((uint8_t)sub_142e9d590(a1) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7); return;
    }
    return;
}

int32_t sub_142e9d590(struct class_1463928d0 *a1)
{
    uint64_t rsi;
    struct s_142e9d590_32 *v1;
    uint64_t v2, v6;
    uint32_t v3;
    struct s_142e9d590_33 *v4;
    int32_t v5;
    uint128_t v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_142e9d590_32 *)sub_144f200a0(a1->f0x148_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_142e942f0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v3;
    }
    v4 = (struct s_142e9d590_33 *)sub_144da10f0(v1->f0x9c_32);
    if ((v4->f0x192_8 & 2) == 0) {
        return 0;
    }
    v5 = v4->f0x188_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v6 << 2) + 290) << 16 == 0x110000) break;
        v6 = v6 + 1;
        if ((uint64_t)v5 == v6) {
            return 0;
        }
    }
    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, &local_28);
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v7 = v_fsub32x4(local_38, local_28);
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x4180000041800000, 0x4180000041800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v3;
    }
    return 0;
}

int8_t sub_142e9d680(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    struct s_142e9d680_33 *v2;
    struct s_142e9d680_34 *v3;
    void *v6;
    uint64_t v7;

    if ((*(uint8_t *)(sub_144fa1860(a1) + 3650) & 0x20) == 0) {
        return 0;
    }
    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = (struct s_142e9d680_33 *)(uint64_t)v1;
        return 1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        v2 = (struct s_142e9d680_33 *)(uint64_t)v1;
        return 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v4 >> 17) & 0x3ff) != a2 >> 22) {
        v2 = (struct s_142e9d680_33 *)(uint64_t)v1;
        return 1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        v2 = (struct s_142e9d680_33 *)(uint64_t)v1;
    } else {
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            v2 = (struct s_142e9d680_33 *)(uint64_t)v1;
        } else {
            v2 = (struct s_142e9d680_33 *)(uint64_t)(v1 * v3->f0x8_32);
            v7 = (uint64_t)v6 + (uint64_t)v2;
            if (*(uint8_t *)(v7 + 48) == 3) {
                v2 = (struct s_142e9d680_33 *)sub_144fa1860(*(uint32_u *)(v7 + 156));
                if ((v2->f0xe42_8 & 0x20) == 0) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

struct class_146390b30 *class_146390b30::ctor(struct s_1404e9720_34 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146390b30_vtbl *)((void *)&g_146390b30));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), a2);
    this->f0x168_16 = 0;
    this->f0x160_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 379) = 0;
    this->f0x18c_64 = 0;
    this->f0x194_64 = 0xffffffff00000000;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 416)))->ctor_5();
    this->f0x230_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x186;
    if ((*(uint8_t *)&g_14a955040 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 64);
    }
    if ((*(uint8_t *)&g_14a9550c0 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 64);
    }
    return this;
}

struct class_146390b30 *class_146390b30::deleting_dtor(uint32_t a2)
{
    struct s_142e9d800_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_142ea07c0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146390b30 *class_146390b30::vf4()
{
    struct s_142e9d8d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146390b30 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146390b30 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146390b30 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146390b30::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 9), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9df30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9de70(((struct s_1400016d0_33 *)(this->f0x10_64)));
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_142e9ef30(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142e9edb0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9ec70(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_142e9f200(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142e9f170(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9f050(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_142e9f2f0(this);
                return 0;
            }
            break;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9e290(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9e010(this);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_142e9e550(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_142e9e500(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9e3e0(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_142e9eb80(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_142e9e7e0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9e570(this);
            return 0;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142e9f460(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9f310(this);
            return 0;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_142e9f6a0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_142e9f560(this);
            return 0;
        case 9:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_142e9f830(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                return sub_142e9f7e0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9f6d0(this);
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146390b30::vf28()
{
    uint32_t v1, v4, v5;
    uint64_t v2, v9;
    struct s_142e9dbc0_32 *v3;
    struct s_142e9dbc0_33 *v6;
    struct s_142e9dbc0_34 *v7;
    int32_t v8;

    v1 = this->f0x148_32;
    if (__builtin_expect(!!((this->f0x130_8 & 0x7f) == 0), 0)) {
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            return 1;
        }
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            return 1;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
            return 1;
        }
        v5 = v3->f0x30_32;
        if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
            return 1;
        }
    }
    v6 = (struct s_142e9dbc0_33 *)sub_144f200a0(v1);
    if (this->f0x189_8 != 1) {
        if (v6 != NULL) {
            if ((uint8_t)sub_144da28f0(v6->f0x9c_32) != 0 && (this->f0xd0_32 & 0x1fc0000) == 0x180000) {
                *(uint8_t *)&g_14ab43370 = 1;
            }
        }
    } else {
        if (v6 == NULL) {
            sub_142e9dd40(this);
            return 0;
        }
        if ((uint8_t)sub_142caab10(v6) != 0) {
            sub_142e9dd40(this);
            return 0;
        }
        v7 = (struct s_142e9dbc0_34 *)sub_144da10f0(v6->f0x9c_32);
        if ((v7->f0x194_8 & 4) != 0) {
            v8 = v7->f0x188_32;
            if (v8 >= 1) {
                v9 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v9 << 2) + 290) << 16 == 0x220000) {
                        sub_142e9dd40(this);
                        return 0;
                    }
                    v9 = v9 + 1;
                } while ((uint64_t)v8 != v9);
            }
        }
        this->f0x189_8 = 0;
    }
    sub_142e9dd40(this);
    return 0;
}

struct s_142e9dd00_16 *class_146390b30::vf31()
{
    uint64_t v1;
    struct s_142e9dd00_16 *v2;

    v1 = this->f0x10_64 + 156;
    sub_14541a710(*(uint32_u *)v1, ((char *)((void *)this)) + 408, 0);
    v2 = (struct s_142e9dd00_16 *)sub_144fab120(*(uint32_u *)v1);
    v2->f0xf5_8 = 0;
    return v2;
}

void sub_142e9dd40(struct class_146390b30 *a1)
{
    struct s_142e9dd40_32 *v1;
    struct s_145224ba0_1 *v2;
    uint32_t v3;
    uint8_t local_428[392];
    uint8_t local_2a0[216];
    uint8_t local_1c8[148];
    uint8_t local_40[32];

    v1 = (struct s_142e9dd40_32 *)a1->f0x10_64;
    if ((uint8_t)sub_141226920(v1) == 0) {
        return;
    }
    v2 = (struct s_145224ba0_1 *)sub_144f200a0(a1->f0x148_32);
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 > 6 || !(((uint32_t)78 >> (v3 & 0x1f)) & 1)) {
        sub_14541a710(v1->f0x9c_32, ((char *)((void *)a1)) + 408, 0); return;
    }
    if (v2 != NULL) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_1c8)));
        *(uint32_u *)&local_1c8[144] = 0xf1518043;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_1c8)), v2, 0);
        sub_140908a10(((struct s_140908a10_0 *)(local_428)), 0, 121, 5000, ((uint64_t)(local_1c8)), 1, 1);
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_1c8))) != 0) {
            sub_1452a2530(v1, ((char *)((void *)a1)) + 408, ((struct s_1401013c0_1 *)(local_428)), 1);
        }
        sub_1452a2430(local_2a0);
        sub_1452a2430(local_40);
        return;
    }
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)a1)) + 408, 0); return;
}

void sub_142e9de70(struct s_142e9de70_0 *a1)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_142e9de70_32 *v3;
    uint32_t v4, v5;
    uint8_t local_3c[12];
    uint8_t local_30[32];

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
        if (v2 != NULL) {
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
            v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            *(ptr_u *)local_30 = local_3c;
            *(ptr_u *)&local_30[8] = (void *)sub_142e93e90;
            *(uint32_u *)&local_3c[4] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
            *(ptr_u *)&local_30[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_3c[8] = 0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1407e3090(v2, a1, 0xe61709e7, local_30);
        }
    }
    return;
}

void sub_142e9df30(struct class_146390b30 *a1)
{
    uint32_t v1, v7;
    struct s_142e9df30_32 *v2;
    uint8_t v3;
    struct s_142e9df30_33 *v4;
    struct s_142e9df30_34 *v5;
    uint64_t v6;

    v1 = a1->f0x148_32;
    v2 = (struct s_142e9df30_32 *)a1->f0x10_64;
    a1->f0x188_8 = (uint8_t)sub_142ea03d0(v2, v1, 1);
    if (sub_144fab120(v2->f0x9c_32) == 0) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_141226920(v2);
    }
    a1->f0x190_8 = v3;
    v4 = (struct s_142e9df30_33 *)sub_144da10f0(v2->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_142e9df30_34 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 402);
        if (v5 != NULL) {
            if (v5->f0x248_64 != 0) {
                v6 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
            }
        }
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v7 = v1;
    } else {
        if ((uint8_t)sub_142ea05b0(v3, v2) != 0) {
            v6 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
        v2 = (struct s_142e9df30_32 *)a1->f0x10_64;
        v7 = a1->f0x148_32;
    }
    if ((uint8_t)sub_142ea0240(v2, v7) != 0) {
        v6 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
    }
    if (a1->f0x190_8 != 0) {
        v6 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
    }
    a1->f0x18a_8 = 1;
    v6 = 6;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
}

void sub_142e9e010(struct class_146390b30 *a1)
{
    struct s_142e9e010_32 *v1;
    uint32_t v2, v13;
    struct s_142d47250_0 *v3;
    struct s_14529f360_0 *v4;
    uint128_t v5;
    struct class_1466e0030 *v6;
    struct s_142e9e010_34 *v7;
    uint64_t v8, v9, v10, v11, v14, v19, v20;
    bool v12;
    void *v15, *v16, *v18, *v21;
    uint16_t v17;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    uint8_t local_a28[756];
    uint8_t local_6c8[144];
    uint8_t local_638[760];
    uint64_t local_288;
    uint8_t local_280[577];

    v1 = (struct s_142e9e010_32 *)a1->f0x10_64;
    *(uint16_u *)(((char *)(sub_144fab120(v1->f0x9c_32))) + 245) = 257;
    v2 = *(uint32_u *)&g_147ed109c;
    v3 = (struct s_142d47250_0 *)sub_144f200a0(a1->f0x148_32);
    if (v3 != NULL) {
        sub_142d47250(v3, v1);
    }
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_638))->ctor_3(((struct s_140007b80_0 *)(&g_14a954e50)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 288)), 0);
    v5 = *(uint128_u *)&g_14a954e50;
    *(uint32_u *)&local_638[756] = v2;
    *(uint8_t *)&local_280[576] = 1;
    *(uint128_u *)&local_280[560] = v5;
    *(uint32_u *)&local_280[316] = v2;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_a28))->ctor_3();
    v6 = ((struct class_1466e0030 *)(*(ptr_u *)&local_a28[72]));
    if (v6 != NULL) {
        v6->vt->vf0(v6, 1);
        *(uint64_u *)&local_a28[72] = 0;
    }
    if (*(uint32_u *)&local_a28[752] != 11) {
        *(uint32_u *)&local_a28[752] = 11;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0xfffffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0xffffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1466e0030 *)((struct class_1466e0030 *)v16))->ctor_2(((struct s_140f21460_2 *)(local_638)));
            if (*(uint64_u *)&local_a28[72] != (uint64_t)v16) {
                *(ptr_u *)&local_a28[72] = v16;
                *(uint8_t *)&local_a28[80] = 0;
            }
            sub_140f20540(v4, ((struct class_1461bf888 *)(local_6c8)), ((struct class_14641c458 *)(local_a28)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 416)), ((struct class_1461bf888 *)(local_6c8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_a28))->dtor();
            *(ptr_u *)local_638 = (void *)&g_1466e1680;
            v17 = *(uint16_u *)&local_280[18];
            if (v17 != 0) {
                v18 = *(ptr_u *)&local_280[8];
                v19 = (uint32_t)v17 << 3;
                v20 = 0;
                do {
                    v21 = ((char *)(v18)) + v20;
                    v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
                    if (__builtin_expect(!!(v22 != NULL), 0)) {
                        sub_1450cb0e0(v22, v21);
                    }
                    v20 = v20 + 8;
                    *(uint64_u *)v21 = 0;
                } while (v19 != v20);
                if (v18 != NULL) {
                    sub_144d9c130(((uint64_t)(v18)));
                }
            }
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_280));
            if (v23 != NULL) {
                sub_1450cb0e0(v23, local_280);
            }
            *(uint64_u *)local_280 = 0;
            v24 = (struct s_1450cb0e0_0 *)local_288;
            if (v24 == NULL) {
                return;
            }
            sub_1450cb0e0(v24, &local_288);
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_142e9e290(struct class_146390b30 *a1)
{
    struct s_14529f360_0 *v1;
    uint64_t v2;
    struct s_142e9e290_32 *v3;
    struct s_142e9e290_34 *v4;
    float v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)sub_142ea05c0(a1) == 0) {
        if (v1 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 416))) != 0), 1)) {
                v2 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
        v3 = (struct s_142e9e290_32 *)a1->f0x10_64;
        v4 = (struct s_142e9e290_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1632))), 251);
        if (v4 == NULL) {
            return;
        }
        if ((v4->f0xd0_32 & 0x1fc0000) == 0x180000) {
            if (v4->f0xd4_f32 > 1.0f) {
                v2 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
        v5 = *(float_u *)&g_147ed109c;
        v6 = (uint128_t)as_u32(v5 * v5);
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_38);
        local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v7 = v_fsub32x4(local_48, local_38);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v2 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        return;
    }
    a1->f0x18a_8 = 1;
    v2 = 6;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_142e9e3e0(struct class_146390b30 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 288;
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4e8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
        v3 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4c8[112] = 0;
        *(uint64_u *)&local_4c8[136] = v3;
        *(uint64_u *)&local_4c8[120] = 0;
        *(uint32_u *)&local_4c8[160] = 0xbf800000;
        *(uint32_u *)&local_4c8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
        sub_1405bd790(((struct class_1466e16d8 *)(local_4e8)), ((struct s_1401013c0_1 *)(v2)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0xffffffff);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 416)), ((struct class_1461bf888 *)(local_410)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}

void sub_142e9e500(struct class_146390b30 *a1)
{
    uint64_t v1;

    if (a1->f0xd4_f32 > *(float_u *)&g_147ed10a0) {
        v1 = 9;
    } else {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_142ea05c0)(a1, 9)   == 0) {
            return;
        }
        v1 = 6;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_142e9e550(uint32_t a1)
{
    *(uint8_t *)(((char *)(sub_144fab120(a1))) + 245) = 0;
    return;
}

void sub_142e9e570(struct class_146390b30 *a1)
{
    struct s_142e9e570_33 *v1;
    struct s_1406b8d70_0 *v2;
    struct s_142e9e570_34 *v3;
    uint32_t v4, v8, v9, v18, v29;
    uint64_t v5, v6, v13, v14, v15, v16, v19, v27;
    struct s_142e9e570_35 *v7;
    uint8_t v10, v11, v24, v26;
    struct s_142e9e570_36 *v12;
    bool v17;
    void *v20, *v21, *v22, *v23;
    struct s_142e9e570_37 *v25;
    uint128_t v28, v30;

    v1 = (struct s_142e9e570_33 *)a1->f0x10_64;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    v3 = (struct s_142e9e570_34 *)sub_1406b8d70(v2);
    v4 = a1->f0x148_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0;
        }
    }
    v10 = v3->f0x1f_8;
    v11 = a1->f0x192_8;
    sub_1418a7be0(v1, 1, 1);
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            ((struct class_146660100 *)((struct class_146660100 *)v21))->ctor_2(((void *)(v6)));
            v22 = ((char *)(v21)) + 304;
            *(uint32_u *)v22 = (((uint32_t)(uint8_t)(~v10 | v11) & 1) << 26) | *(uint32_u *)v22 | 0x8000002;
            a1->f0x160_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x164_32 = 0x3a98;
            a1->f0x168_8 = 1;
            v23 = ((char *)(v21)) + 2694;
            v24 = *(uint8_t *)v23 | 4;
            *(uint8_t *)v23 = v24;
            v25 = (struct s_142e9e570_37 *)sub_144f200a0(a1->f0x148_32);
            if (v25 == NULL) {
                v26 = 0;
            } else {
                v27 = sub_144e52850(v25->f0x9c_32);
                v26 = (uint8_t)v27 << 3;
            }
            *(uint8_t *)v23 = (v24 & 0xf7) | v26;
            v28 = *(uint32_u *)(((char *)(sub_1406b8d70(v2))) + 420);
            v29 = *(uint32_u *)(((char *)(sub_1406b8d70(v2))) + 424);
            v30 = sub_14503ff50(v28, v29);
            a1->f0x234_32 = v30;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v30 = a1->f0x234_32;
            }
            a1->f0x234_f32 = f32_max_x86(as_f32((uint32_t)v30), *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
            a1->f0x230_32 = *(uint32_u *)&g_14abbef40;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0); return;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

int32_t sub_142e9e7e0(struct class_146390b30 *a1)
{
    struct s_142e9e7e0_33 *v1;
    struct s_142e9e7e0_35 *v2, *v12;
    uint32_t v3, v7, v9, v10, v13;
    struct s_142e9e7e0_38 *v4;
    struct s_142e9e7e0_39 *v5;
    uint8_t v6, v11, v14, v15;
    struct s_142e9e7e0_40 *v8;
    float v16;
    uint128_t v17, v18, v19, v20;
    struct s_142e9e7e0_42 *v21;
    int32_t v22;
    uint64_t v23, v25;
    struct s_1406b8d70_0 *v24;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142e9e7e0_33 *)a1->f0x10_64;
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 137) == 0) {
        if (a1->f0x193_8 != 1) {
            v2 = (struct s_142e9e7e0_35 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a1->f0x148_32, 137);
            if (v2 != NULL) {
                sub_142e9fa70(v1, v2, ((char *)((void *)a1)) + 384);
                if (a1->f0x189_8 == 0) {
                    if ((uint8_t)sub_142caab10(v2) == 0) {
                        v3 = v2->f0x9c_32;
                        v4 = (struct s_142e9e7e0_38 *)sub_144f03110(v3);
                        v5 = (struct s_142e9e7e0_39 *)sub_144dd7540(v3);
                        if (v4 == NULL) {
                            v6 = 0;
                        } else {
                            v7 = v4->f0x50_32;
                            if (v7 == 0x1ffff) {
                                v6 = 0;
                            } else {
                                v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                                v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                                if ((~v9 & v8->f0x30_32) != 0) {
                                    v6 = 0;
                                } else {
                                    v10 = v7 & 0xfffe0000;
                                    if ((v9 & 0x7fe0000) != v10) {
                                        v6 = 0;
                                    } else {
                                        v6 = v8->f0x0_64 != 0;
                                    }
                                }
                            }
                        }
                        if (v5 == NULL) {
                            v11 = 0;
                            v12 = NULL;
                        } else {
                            v13 = v5->f0x10_32;
                            v11 = (v13 & 0x40) >> 6;
                            if ((v13 >> 11) & 1) {
                                v12 = (struct s_142e9e7e0_35 *)v5->f0x8e8_64;
                            } else {
                                v12 = NULL;
                            }
                        }
                        v14 = a1->f0x190_8;
                        if (v14 == 1) {
                            v15 = v12 != NULL;
                            if (__builtin_expect(!!((v11 | v6 | v15) == 1 && a1->f0x18a_8 == 0), 1)) {
                                if ((v15 | v6) != 1) {
                                    v16 = 15.0f;
                                } else {
                                    v16 = f32_fma(*(float_u *)(((char *)(sub_144d9f7c0(*(uint32_u *)((v6 != 0 ? (uint64_t)v2 : (uint64_t)v12) + 156)))) + 5280), 3.3333335f, 15.0f);
                                }
                                local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                                sub_144dc3790(&local_68, local_88);
                                local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                sub_144dc3790(&local_78, &local_58);
                                v17 = v_fsub32x4(*(uint128_t *)local_88, local_58);
                                v18 = (uint128_t)as_u32(v16 * v16);
                                v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b10;
                                goto L_b45;
                            }
                        }
                        v21 = (struct s_142e9e7e0_42 *)sub_144da10f0(v3);
                        if ((v21->f0x194_8 & 4) == 0) goto L_b10;
                        v22 = v21->f0x188_32;
                        if (v22 < 1) goto L_b10;
                        v23 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v21)) + (v23 << 2) + 290) << 16 == 0x220000) break;
                            v23 = v23 + 1;
                            if ((uint64_t)v22 == v23) goto L_b10;
                        }
                    L_b45:
                        a1->f0x189_8 = 1;
                        v24 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
                        if (((v24 == NULL) | ((uint8_t)sub_142ea05b0(v14, v1) ^ 1)) == 0) {
                            if (*(uint8_t *)(((char *)(sub_1406b8d70(v24))) + 48) == 1) {
                                v25 = 2;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
                                return 0;
                            }
                        }
                    } else {
                        a1->f0x189_8 = 1;
                    }
                    v25 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
                    return 0;
                }
            }
        L_b10:
            if (*(uint32_u *)(v1->f0x20_64 + 612) != 0x94f1feb2) {
                return 0;
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            *(uint32_u *)local_88 = 4097;
            sub_145450a30(sub_144f12500(v1->f0x9c_32), local_88);
            return 0;
        }
    }
    if (a1->f0x168_8 == 1) {
        a1->f0x168_8 = 0;
        a1->f0x230_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(a1->f0x230_32, 137)   / 1000;
    }
    if (a1->f0x192_8 != 0) {
        return 1;
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))))) + 31) != 1) {
        v25 = 7;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
        return 0;
    }
    if (!(a1->f0xd4_f32 >= (float)(int64_t)(uint64_t)a1->f0x230_32 + a1->f0x234_f32)) {
        return 0;
    }
    a1->f0x230_32 = *(uint32_u *)&g_14abbef40;
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return 0;
}

void sub_142e9eb80(struct class_146390b30 *a1)
{
    struct s_14048ab40_0 *v1;
    struct s_142e9eb80_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    a1->f0x193_8 = 0;
    v1 = (struct s_14048ab40_0 *)a1->f0x180_64;
    if (v1 == NULL) {
        a1->f0x180_64 = 0;
        return;
    }
    sub_14048aae0(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    a1->f0x180_64 = 0;
    return;
}

void sub_142e9ec70(struct class_146390b30 *a1)
{
    struct s_142e9ec70_34 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_142e9ec70_32 *v11;
    struct s_142d47510_0 *v12;
    uint128_t local_28;

    if (a1->f0x190_8 == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_146391c10 *)((struct class_146391c10 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 288)), 10);
                *(uint8_t *)(((char *)(v10)) + 389) = 1;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
                goto L_b13;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v11 = (struct s_142e9ec70_32 *)a1->f0x10_64;
    *(uint8_t *)(((char *)(sub_144fab120(v11->f0x9c_32))) + 248) = 1;
    v12 = (struct s_142d47510_0 *)sub_144f200a0(a1->f0x148_32);
    if (v12 != NULL) {
        if ((uint8_t)sub_142e942f0(v12) != 0) {
            a1->f0x191_8 = 1;
        }
        sub_142d47510(v12, ((struct class_1462e6510 *)(v11)));
    }
    a1->f0x194_32 = *(uint32_u *)&g_14abbef40;
L_b13:
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 368) = local_28;
    return;
}

void sub_142e9edb0(struct class_146390b30 *a1)
{
    struct s_142e9edb0_32 *v1;
    uint64_t v2, v5, v7;
    struct s_142e942f0_0 *v3;
    struct s_142e9fa70_0 *v4;
    uint8_t v6;
    uint128_t local_38;
    uint128_t local_28;

    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), ((uint64_t)(&local_38)));
    if (a1->f0x190_8 == 0) {
        if ((uint8_t)sub_142e9ff60(a1, 0, 0) != 0) {
            a1->f0x18a_8 = 1;
            v1 = (struct s_142e9edb0_32 *)a1->f0x20_64;
            if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 392) {
                v1->f0x184_16 = 257;
            }
        }
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 392) == 0) {
            return;
        }
        v2 = 392;
    } else {
        v3 = (struct s_142e942f0_0 *)sub_144f200a0(a1->f0x148_32);
        sub_142e9fa70(((struct s_1400016d0_33 *)(a1->f0x10_64)), v3, ((char *)((void *)a1)) + 384);
        v4 = (struct s_142e9fa70_0 *)a1->f0x10_64;
        local_28 = local_38;
        if ((uint8_t)sub_143451ba0(v4, &local_28, 8.0f) == 0) {
            v5 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        if (v3 == NULL) {
            v6 = *(uint32_u *)&g_14abbef40 - a1->f0x194_32 > 3000;
        } else {
            v7 = ((int32_t (*)(FD_ANYARGS))sub_142e942f0)(v3, 2);
            if (a1->f0x191_8 != 1) {
                if ((uint8_t)v7 != 0) {
                    a1->f0x191_8 = 1;
                    if ((uint8_t)sub_142e9ff60(a1, 0, 0) == 0) {
                        return;
                    }
                    a1->f0x18a_8 = 1;
                    v2 = __clobbered_rdx;
                    goto L_b18;
                }
                v6 = *(uint32_u *)&g_14abbef40 - a1->f0x194_32 > 3000;
            } else {
                v6 = (uint8_t)v7 ^ 1;
            }
        }
        if ((uint8_t)sub_142e9ff60(a1, 0, 0) == 0) {
            if (v6 == 0) {
                return;
            }
            v2 = __clobbered_rdx;
        } else {
            a1->f0x18a_8 = 1;
            v2 = __clobbered_rdx;
        }
    }
L_b18:
    if ((uint8_t)sub_142ea00f0(a1, v2, __noarg) != 0) {
        v5 = 9;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    v5 = ((uint64_t)((uint8_t)sub_142ea0240(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x148_32) ^ 1) << 1) + 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
}

void sub_142e9ef30(struct class_146390b30 *a1)
{
    struct s_142e942f0_0 *v1;
    struct s_14048ab40_0 *v2;
    struct s_142e9ef30_34 *v3;
    uint32_t v4, v5, v6, v8, v10;
    uint64_t v7, v9, v11;
    bool v12;

    *(uint8_t *)(((char *)(sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156)))) + 248) = 0;
    v1 = (struct s_142e942f0_0 *)sub_144f200a0(a1->f0x148_32);
    if (v1 == NULL) {
        a1->f0x191_8 = 0;
    } else if ((uint8_t)sub_142e942f0(v1) == 0) {
        a1->f0x191_8 = 0;
    }
    v2 = (struct s_14048ab40_0 *)a1->f0x180_64;
    if (v2 == NULL) {
        a1->f0x180_64 = 0;
        return;
    }
    sub_14048aae0(v2);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
    v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, v2);
    }
    a1->f0x180_64 = 0;
    return;
}

void sub_142e9f050(struct class_146390b30 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 288;
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4e8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
        v3 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4c8[112] = 0;
        *(uint64_u *)&local_4c8[136] = v3;
        *(uint64_u *)&local_4c8[120] = 0;
        *(uint32_u *)&local_4c8[160] = 0xbf800000;
        *(uint32_u *)&local_4c8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
        sub_1405bd790(((struct class_1466e16d8 *)(local_4e8)), ((struct s_1401013c0_1 *)(v2)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0xffffffff);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 416)), ((struct class_1461bf888 *)(local_410)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}

void sub_142e9f170(struct class_146390b30 *a1)
{
    struct s_142e9fa70_0 *v1;
    void *v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142e9fa70_0 *)a1->f0x10_64;
    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), ((uint64_t)(&local_38)));
    v2 = ((char *)((void *)a1)) + 384;
    sub_142e9fa70(v1, ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x148_32))), v2);
    local_48 = local_38;
    if ((uint8_t)sub_143451ba0(v1, &local_48, 7.5f) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_142e9f200(struct class_146390b30 *a1)
{
    struct s_14048ab40_0 *v1;
    struct s_142e9f200_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = (struct s_14048ab40_0 *)a1->f0x180_64;
    if (v1 == NULL) {
        a1->f0x180_64 = 0;
        return;
    }
    sub_14048aae0(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    a1->f0x180_64 = 0;
    return;
}

void sub_142e9f2f0(struct class_146390b30 *a1)
{
    if (a1->f0x189_8 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
    }
    return;
}

void sub_142e9f310(struct class_146390b30 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v10, v14;
    uint128_t v2;
    struct s_142e9f310_34 *v3;
    bool v8;
    uint32_t v9;
    void *v11, *v12, *v13;
    struct s_1453a7e30_0 *v15;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(*(uint32_u *)v1)))))) + 280);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v12))->ctor(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), v2, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v12)), 0);
            v13 = ((char *)(v12)) + 1976;
            v14 = *(uint64_u *)v13;
            if (!((v14 >> 27) & 1)) {
                v14 = v14 | 0x8000000;
                *(uint64_u *)v13 = v14;
            }
            v15 = (struct s_1453a7e30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(*(uint32_u *)v1, 0);
            if (v15 != NULL) {
                if (*(uint32_u *)(((char *)(sub_1453a7e30(v15, 0))) + 104) == 0 && ((uint32_t)v14 & 0x1080) != 4224) {
                    *(uint64_u *)v13 = v14 | 0x1080;
                }
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_142e9f460(struct class_146390b30 *a1)
{
    struct s_142e9f460_32 *v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0xd4_f32 > 2.0f) {
        v1 = (struct s_142e9f460_32 *)a1->f0x10_64;
        v2 = *(float_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))))) + 320);
        if (v2 >= 0.0f) {
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, &local_38);
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_48);
            v3 = v_fsub32x4(local_38, local_48);
            v4 = (uint128_t)as_u32(v2 * v2);
            v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
                return;
            }
        }
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 207) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
}

void sub_142e9f560(struct class_146390b30 *a1)
{
    struct s_142e9f560_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13;
    bool v6;
    uint32_t v7, v11, v15, v16;
    void *v9, *v10, *v17;
    struct s_142e9f560_33 *v14;

    a1->f0x18c_32 = *(uint32_u *)&g_14abbef40;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = a1->f0x148_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) {
                v13 = 0;
            } else {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) {
                    v13 = 0;
                } else {
                    v15 = v14->f0x30_32;
                    v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                    v13 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0;
                }
            }
            ((struct class_146660100 *)((struct class_146660100 *)v10))->ctor_2(((void *)(v13)));
            v17 = ((char *)(v10)) + 304;
            *(uint32_u *)v17 = *(uint32_u *)v17 | 0x5000002;
            sub_1418a7be0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1, 1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_142e9f6a0(struct class_146390b30 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 137) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
}

void sub_142e9f6d0(struct class_146390b30 *a1)
{
    struct s_142e9f6d0_33 *v1;
    struct s_142e9f6d0_34 *v2;
    uint64_t v3, v4, v5, v6, v9, v13;
    bool v7;
    uint32_t v8;
    void *v10, *v11, *v12;
    struct s_142d47510_0 *v14;

    v1 = (struct s_142e9f6d0_33 *)sub_145311f50(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x10_8 = v1->f0x10_8 | 4;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v11))->ctor(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), -1.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v11)), 0);
            v12 = ((char *)(v11)) + 1976;
            v13 = *(uint64_u *)v12;
            if (!((v13 >> 27) & 1)) {
                *(uint64_u *)v12 = v13 | 0x8000000;
            }
            v14 = (struct s_142d47510_0 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a1->f0x148_32, 0);
            if (v14 != NULL) {
                sub_142d47510(v14, ((struct class_1462e6510 *)(a1->f0x10_64)));
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int32_t sub_142e9f7e0(struct class_146390b30 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 207) != 0) {
        v1 = 1;
    } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_142e9f850)(a1, 207)   == 0) {
        v1 = 0;
    } else {
        a1->f0x18a_8 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
        v1 = 0;
    }
    return v1;
}

void sub_142e9f830(uint32_t a1)
{
    struct s_142e9f830_32 *v1;

    v1 = (struct s_142e9f830_32 *)sub_145311f50(a1);
    if (v1 != NULL) {
        v1->f0x10_8 = v1->f0x10_8 & 0xfb;
    }
    return;
}

int32_t sub_142e9f850(struct class_146390b30 *a1)
{
    struct s_142e9f850_32 *v1;
    struct s_142e9f850_33 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8;
    uint32_t v9, v11;
    uint64_t v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142e9f850_32 *)a1->f0x10_64;
    v2 = (struct s_142e9f850_33 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32))));
    if (__builtin_expect(!!(v2->f0x39_8 != 0), 0)) {
        return 0;
    }
    v3 = ((char *)((void *)a1)) + 288;
    ((uint64_t (*)(FD_ANYARGS))sub_140cb94f0)(v2, v1, sub_144f200a0(a1->f0x148_32),   &v4);
    v5 = (uint128_t)as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v4));
    sub_144fa06a0(((struct s_1401013c0_1 *)(v3)), &local_48);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v6 = v_fsub32x4(local_58, local_48);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v9 = a1->f0x148_32;
        v10 = sub_142e9f960(v9);
        v11 = ((uint64_t)&local_58 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v10 != 0) {
            return v11;
        }
        if ((uint8_t)sub_142e9f9c0(v9) != 0) {
            return v11;
        }
        return sub_142e9fa10(a1->f0x148_32);
    }
    return 0;
}

int8_t sub_142e9f960(uint32_t a1)
{
    uint32_t v1;
    struct s_142e9f960_34 *v2;
    struct s_142e9f960_35 *v3;
    uint8_t v4;

    v1 = *(uint32_u *)(((char *)(sub_144f200a0(a1))) + 156);
    if ((uint8_t)sub_144f474e0(v1, 1) != 0) {
        v2 = (struct s_142e9f960_34 *)sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))));
        if (v2 != NULL) {
            v3 = (struct s_142e9f960_35 *)v2->f0x128_64;
            v4 = 1;
            if (v3 == NULL || (int8_t)v3->f0xb6_8 > -1) {
                return v4;
            }
        }
    }
    return 0;
}

int8_t sub_142e9f9c0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;

    v1 = *(uint32_u *)(((char *)(sub_144f200a0(a1))) + 156);
    v2 = sub_144f3aef0(v1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = sub_1450e52e0(((void *)(v2 + 16)), 45);
        v5 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 45);
        v3 = (uint32_t)v5 < 500;
    }
    return v3;
}

int8_t sub_142e9fa10(uint32_t a1)
{
    struct s_142e9fa10_32 *v1;
    struct s_142e9fa10_33 *v2;
    uint8_t local_10[8];

    v1 = (struct s_142e9fa10_32 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142e9fa10_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_10)), ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x1318_32);
            return *(float_u *)&local_10[4] > 1.5f;
        }
    }
    return 0;
}

void sub_142e9fa70(struct s_142e9fa70_0 *a1, struct s_142e9fa70_1 *a2, void *a3)
{
    struct s_1406b8d70_0 *v1;
    struct s_14048ab40_0 *v2, *v18;
    struct s_142e9fa70_39 *v3;
    uint32_t v4, v5, v6, v8, v10, v13, v15, v17, v25, v29, v37, v38, v39, v40, v42, v44, v47, v48, v49,
        v51, v53;
    uint64_t v7, v9, v11, v20, v21, v22, v23, v26, v34, v41, v43, v45, v50, v52, v54;
    bool v12, v24, v46, v55;
    struct s_142e9fa70_34 *v14;
    struct s_142e9fa70_35 *v16;
    struct s_142e9fa70_36 *v19;
    void *v27, *v28, *v31, *v33;
    struct s_142e9fa70_40 *v30;
    int32_t v32;
    uint8_t v35;
    struct s_142e9fa70_41 *v36;
    uint64_t local_30;

    local_30 = (uint64_t)a1;
    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (*(uint8_t *)(((char *)(sub_1406b8d70(v1))) + 41) != 0) {
            if (a2 == NULL) {
                v2 = ((struct s_14011c6a0_32 *)(*(ptr_u *)a3));
                if (v2 == NULL) {
                    *(uint64_u *)a3 = 0;
                    return;
                }
                sub_14048aae0(v2);
                v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
                v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
                v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
                v7 = v3->f0x20_64;
                v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
                v9 = v6 & 0x1ffff;
                v10 = v6 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
                    v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) + 0x100000000) | v9);
                    v12 = v7 == v11;
                    if (v7 == v11) goto L_b31;
                    v7 = v12 ? v7 : v11;
                }
            }
            v13 = a2->f0x9c_32;
            v14 = (struct s_142e9fa70_34 *)sub_144f03110(v13);
            if (v14 != NULL) {
                v15 = v14->f0x50_32;
                if (v15 != 0x1ffff) {
                    v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                    v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
                    if ((~v17 & v16->f0x30_32) == 0) {
                        if ((v17 & 0x7fe0000) == (v15 & 0xfffe0000) && v16->f0x0_64 != 0) {
                            v18 = ((struct s_14011c6a0_32 *)(*(ptr_u *)a3));
                            if (v18 == NULL) {
                                v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                                v20 = v19->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v20 == 0x1fffe) break;
                                    v21 = (uint64_t)(uint32_t)v20 << 2;
                                    v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
                                    v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
                                    v24 = v20 == v23;
                                    if (v20 == v23) {
                                        v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
                                        v26 = v19->f0x28_64 + v21;
                                        *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
                                        v27 = (void *)v19->f0x0_64;
                                        if (v27 == NULL) break;
                                        v18 = ((struct s_14011c6a0_32 *)(((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20));
                                        if (v19->f0x18_64 != 0) {
                                            sub_14004c030(v19, v18);
                                        }
                                        *(uint64_u *)v18 = 0xffffffffffffffff;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                            *(uint32_u *)(((char *)((void *)v18)) + 8) = 0;
                                        }
                                        *(uint64_u *)(((char *)((void *)v18)) + 12) = 0x1ffff0001ffff;
                                        *(uint32_u *)(((char *)((void *)v18)) + 20) = 0x1ffff;
                                        v28 = ((char *)((void *)v18)) + 24;
                                        *(uint8_t *)v28 = *(uint8_t *)v28 & 0xfc;
                                        *(ptr_u *)a3 = v18;
                                        v29 = a2->f0x9c_32;
                                        goto L_b36;
                                    }
                                    v20 = v24 ? v20 : v23;
                                }
                                __trap("bp");
                            }
                            v29 = v13;
                        L_b36:
                            sub_14048b180(((struct s_14010fb80_33 *)(v18)), a1, v29, 11);
                            v30 = (struct s_142e9fa70_40 *)sub_144fdf400(a2->f0x9c_32);
                            if (v30 == NULL) {
                                return;
                            }
                            v31 = ((char *)((void *)v30)) + 768;
                            sub_140004b40(((struct s_140004b40_0 *)(v31)));
                            v32 = v30->f0x2fc_32;
                            if (v32 < 1) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(v31)));
                            } else {
                                v33 = ((char *)((void *)v30)) + 440;
                                v34 = 0;
                                v35 = 1;
                                do {
                                    v36 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v33)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v30)) + (v34 << 1) + 732) << 4) + 8)));
                                    if (v36 != NULL && v36->f0x10_32 == 19) break;
                                    v34 = v34 + 1;
                                    v35 = v34 < (uint64_t)v32;
                                } while (v34 != (uint64_t)v32);
                                sub_144d9dab0(((struct s_140004b40_0 *)(v31)));
                                if ((v35 & 1) != 0) {
                                    return;
                                }
                            }
                            v37 = a2->f0x9c_32;
                            if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v37) + 1616))), 207) != 0) {
                                return;
                            }
                            if ((uint8_t)sub_1457b7b20(v37, 19) != 0) {
                                return;
                            }
                            if ((uint32_t)sub_144a4be20(a2, ((struct s_1400016d0_33 *)(local_30)), 1) != 1) {
                                return;
                            }
                            sub_1457b7b60(a2, &local_30);
                            return;
                        }
                    }
                }
            }
            v2 = ((struct s_14011c6a0_32 *)(*(ptr_u *)a3));
            if (v2 == NULL) {
                *(uint64_u *)a3 = 0;
                return;
            }
            sub_14048aae0(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
            v38 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
            v39 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
            v40 = v39 < 0xfffe0000 ? v39 + 0x20000 : (v38 & 0x1ffff) | 0x20000;
            v41 = v3->f0x20_64;
            v42 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v43 = v40 & 0x1ffff;
            v44 = v40 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v43 << 2)) = ((uint32_t)v41 & 0x1ffff) | v44;
                v45 = atomic_cas64((uint64_t)&v3->f0x20_64, v41, ((v41 & 0xffffffff00000000) + 0x100000000) | v43);
                v46 = v41 == v45;
                v41 = v46 ? v41 : v45;
                if (v46) goto L_b31;
            }
        }
    }
    v2 = ((struct s_14011c6a0_32 *)(*(ptr_u *)a3));
    if (v2 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    sub_14048aae0(v2);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
    v47 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
    v48 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
    v49 = v48 < 0xfffe0000 ? v48 + 0x20000 : (v47 & 0x1ffff) | 0x20000;
    v50 = v3->f0x20_64;
    v51 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v52 = v49 & 0x1ffff;
    v53 = v49 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v52 << 2)) = ((uint32_t)v50 & 0x1ffff) | v53;
        v54 = atomic_cas64((uint64_t)&v3->f0x20_64, v50, ((v50 & 0xffffffff00000000) + 0x100000000) | v52);
        v55 = v50 == v54;
        v50 = v55 ? v50 : v54;
        if (v55) break;
    }
L_b31:
    if (v3->f0x18_64 == 0) {
        *(uint64_u *)a3 = 0;
        return;
    }
    sub_140189080(v3, v2);
    *(uint64_u *)a3 = 0;
    return;
}

int32_t sub_142e9ff60(struct class_146390b30 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint32_t v1, v2, v3, v4, v6, v9, v11, v15;
    struct s_142e9ff60_34 *v5;
    struct s_142e9ff60_35 *v7;
    uint64_t v8;
    struct s_142e9ff60_36 *v10;
    struct s_142e9ff60_37 *v12;
    uint8_t v13, v14, v16;

    if (a1->f0x18a_8 != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    rbx = a3;
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 > 9 || !(((uint32_t)518 >> (v1 & 0x1f)) & 1)) {
        if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156))))))) + 28) != 0) {
            rbx = 0;
            return rbx;
        }
    }
    v2 = a1->f0x148_32;
    if ((uint8_t)sub_142e9f960(v2) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    if ((uint8_t)sub_142e9f9c0(v2) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    if (__builtin_expect(!!((uint8_t)a3 == 0), 1)) {
        v3 = a1->f0x148_32;
    } else {
        v4 = a1->f0x148_32;
        if (a1->f0x188_8 != 0) {
            v3 = v4;
        } else {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_142ea03d0(((void *)(a1->f0x10_64)), v4, 1) != 0) {
                return rbx;
            }
            v3 = v4;
        }
    }
    if ((uint8_t)a2 != 0) {
        if ((uint8_t)sub_142e9fa10(v3) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v3 = a1->f0x148_32;
    }
    v5 = (struct s_142e9ff60_34 *)sub_144f200a0(v3);
    if (v5 != NULL && a1->f0x190_8 != 0) {
        v6 = v5->f0x9c_32;
        v7 = (struct s_142e9ff60_35 *)sub_144f03110(v6);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x50_32;
            if (v9 == 0x1ffff) {
                v8 = 0;
            } else {
                v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
                if ((~v11 & v10->f0x30_32) != 0) {
                    v8 = 0;
                } else if ((v11 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v8 = 0;
                } else {
                    v8 = (rbx & 0xffffffffffffff00) | (uint8_t)(v10->f0x0_64 != 0);
                }
            }
        }
        v12 = (struct s_142e9ff60_37 *)sub_144dd7540(v6);
        if (v12 == NULL) {
            v13 = 0;
            v14 = 0;
        } else {
            v15 = v12->f0x10_32;
            v13 = (v15 & 0x40) >> 6;
            v14 = (v12->f0x8e8_64 != 0) & (uint8_t)(v15 >> 11);
        }
        v16 = (uint8_t)v8 | v13;
        rbx = (v8 & 0xffffffffffffff00) | v16;
        if (v16 != 0 || v14 != 0) {
            rbx = 0;
            return rbx;
        }
    }
    if ((uint8_t)sub_142ea0520(a1) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    rbx = 0;
    return rbx;
}

int8_t sub_142ea00f0(struct class_146390b30 *a1, uint64_t a2, uint64_t a3)
{
    struct s_142ea00f0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x191_8 == 0) {
        if ((uint8_t)sub_142e9ff60(a1, (a2 & 0xffffffffffffff00) | 1, (a3 & 0xffffffffffffff00) | 1) == 0) {
            v1 = (struct s_142ea00f0_32 *)a1->f0x10_64;
            if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))))) + 8) == 1) {
                local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_68, &local_48);
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_58);
                v2 = local_48;
                v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 368), v2);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = rsqrtps(v6);
                v8 = v_fsub32x4(local_58, v2);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = rsqrtps(v11);
                return (v_fcmp_uge32x4(v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6), v_fmuladd32x4(v6, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), u128(0x40a0000040a00000, 0x40a0000040a00000)), u128(0x40a0000040a00000, 0x40a0000040a00000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return 0;
}

int8_t sub_142ea0240(struct s_142ea0240_0 *a1, uint32_t a2)
{
    struct s_142ea0240_32 *v1;
    uint64_t v2;
    struct s_142ea0240_33 *v3;
    uint32_t v4, v7, v9, v10, v14;
    struct s_142ea0240_34 *v5;
    uint8_t v6, v12, v13;
    struct s_142ea0240_35 *v8;
    struct s_142ea0240_36 *v11;
    float v15;
    uint128_t v16, v17, v18, v19;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142ea0240_32 *)sub_144fab120(a1->f0x9c_32);
    v2 = ((uint64_t)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v1)))));
    if (*(uint8_t *)(v2 + 57) != 0) {
        return 1;
    }
    if (__builtin_expect(!!(v1->f0xf6_8 != 0), 0)) {
        return 0;
    }
    v3 = (struct s_142ea0240_33 *)sub_144f200a0(a2);
    if (v3 == NULL) {
        return *(uint8_t *)(v2 + 30) ^ 1;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1450db1b0(v4) == 0) {
        return 0;
    }
    v5 = (struct s_142ea0240_34 *)sub_144f03110(v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x50_32;
        if (v7 == 0x1ffff) {
            v6 = 0;
        } else {
            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
            if ((~v9 & v8->f0x30_32) != 0) {
                v6 = 0;
            } else {
                v10 = v9 & 0x7fe0000;
                if (v10 != (v7 & 0xfffe0000)) {
                    v6 = 0;
                } else {
                    v6 = v8->f0x0_64 != 0;
                }
            }
        }
    }
    v11 = (struct s_142ea0240_36 *)sub_144dd7540(v4);
    if (v11 == NULL) {
        v12 = 0;
        v13 = 0;
    } else {
        v14 = v11->f0x10_32;
        v12 = (v14 & 0x40) >> 6;
        v13 = (v11->f0x8e8_64 != 0) & (uint8_t)(v14 >> 11);
    }
    if (__builtin_expect(!!(v12 != 0 || (v6 | v13) != 0), 0)) {
        return 0;
    }
    v15 = *(float_u *)&g_147ed109c;
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v16 = (uint128_t)as_u32(v15 * v15);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v17 = v_fsub32x4(local_58, local_48);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v3 = NULL;
    return *(uint8_t *)(v2 + 30) ^ 1;
}

int8_t sub_142ea03d0(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144f200a0(a2)));
    if (v1 != 0) {
        local_68 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_78, &local_58);
        v2 = *(uint128_t *)(v1 + 80);
        v3 = local_58;
        v4 = local_48;
        if (a3 == 0 || (v5 = v_fsub32x4(v3, v4), v6 = *(float_u *)&g_147ed108c, v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7), v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v9 = (uint128_t)as_u32(v6 * v6), (v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
            v10 = v_fsub32x4(v4, v3);
            v11 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v17 = rsqrtps(v15);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v2);
            v19 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(rsqrtps(v16), v10), v18), v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return 0;
}

int8_t sub_142ea0520(struct class_146390b30 *a1)
{
    void *v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, &local_28);
    v1 = ((char *)((void *)a1)) + 288;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_38);
    v2 = *(float_u *)&g_147ed1088;
    v3 = v_fsub32x4(local_38, local_28);
    v4 = (uint128_t)as_u32(v2 * v2);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

int8_t sub_142ea05b0(uint8_t a1, struct s_145801d70_0 *a2)
{
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        return sub_145801d70(a2);
    }
    return 1;
}

int32_t sub_142ea05c0(struct class_146390b30 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3;
    uint64_t v2, v4;

    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x100000), 0)) {
        if (*(float_u *)&g_147ed10a4 > a1->f0xd4_f32) {
            return 0;
        }
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156))))))) + 57) != 0) {
        return 0;
    }
    v1 = a1->f0x148_32;
    v2 = sub_142e9f960(v1);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_142e9f9c0(v1) != 0) {
        return v3;
    }
    if ((uint8_t)sub_142ea0660(a1->f0x148_32) != 0) {
        return v3;
    }
    v4 = sub_142ea03d0(((void *)(a1->f0x10_64)), a1->f0x148_32, 0);
    return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
}

int8_t sub_142ea0660(uint32_t a1)
{
    struct s_142ea0660_32 *v1;
    struct s_142ea0660_33 *v2;
    uint8_t local_10[8];

    v1 = (struct s_142ea0660_32 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v2 = (struct s_142ea0660_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_10)), ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x1318_32);
            return *(float_u *)&local_10[4] > 0.1f;
        }
    }
    return 0;
}

struct class_146390b30 *class_146390b30::ctor_2(struct class_146390b30 *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 288;
    this->vt = ((struct class_146390b30_vtbl *)((void *)&g_146390b30));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    this->f0x180_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_16 = 0;
    this->f0x198_32 = 0xffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 416)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x186;
    if ((*(uint8_t *)&g_14a955040 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 64);
    }
    if ((*(uint8_t *)&g_14a9550c0 & 0x40) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 64);
    }
    this->f0x12d_64 = a2->f0x12d_64;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 288);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 312)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 312)));
    this->f0x150_64 = a2->f0x150_64;
    this->f0x192_8 = a2->f0x192_8;
    return this;
}

void sub_142ea07c0(struct class_146390b30 *a1)
{
    sub_1452a2430(((char *)((void *)a1)) + 384);
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

int8_t sub_142ea07f0(struct class_1463928d0 *a1)
{
    struct s_1406b8d70_0 *v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_28;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if (*(uint8_t *)(((char *)(sub_1406b8d70(v1))) + 88) != 0) {
            return 0;
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_28);
    v2 = *(float_u *)&g_147ed1170;
    v3 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 352));
    v4 = (uint128_t)as_u32(v2 * v2);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_142ea0880(uint32_t a1)
{
    struct s_1406b8d70_0 *v1;
    uint8_t v2;
    struct s_142ea0880_32 *v3;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142ea0880_32 *)sub_1406b8d70(v1);
        v2 = v3->f0x52_8 ^ 1;
    }
    return v2;
}

int8_t sub_142ea08b0(struct class_1463928d0 *a1)
{
    void *v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, &local_28);
    v1 = ((char *)((void *)a1)) + 288;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_38);
    v2 = *(float_u *)&g_147ed1168;
    v3 = v_shuffle32x4(v_fsub32x4(local_38, local_28), 0, 0, 1, 6, 3);
    v4 = (uint128_t)as_u32(v2 * v2);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_142ea0940(struct class_1463928d0 *a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 352));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_142ea09a0(struct class_1463928d0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), ((uint64_t)(&local_58)));
    v1 = (void *)a1->f0x10_64;
    v2 = local_58;
    local_78 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v3 = *(uint128_t *)(((char *)(v1)) + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fsub32x4(v2, local_68);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8);
    v15 = v_fmul32x4(v9, v9);
    v16 = v_fmul32x4(v14, v14);
    v17 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v14, v9);
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7))));
    v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v25 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24);
    v26 = rsqrtps(v25);
    v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
    v28 = v_fmul32x4(v23, v23);
    v29 = v_fmuladd32x4(v_fmul32x4(v28, v28), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v30 = v_select32x4(v23, v_fmuladd32x4(v_fneg32x4(v29), v27, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v29, v27));
    v31 = *(uint32_u *)&g_147ed1174;
    v32 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(v_shuffle64x2(v22, v22, 1, 3), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.29578f);
    return (v_fcmp_uge32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v31, v31, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int8_t sub_142ea0c10(struct class_1463928d0 *a1)
{
    void *v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_142ea0880(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        if ((uint8_t)sub_142ea09a0(a1) == 0) {
            local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_48, &local_28);
            v1 = ((char *)((void *)a1)) + 288;
            sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_38);
            v2 = *(float_u *)&g_147ed1160;
            v3 = v_shuffle32x4(v_fsub32x4(local_38, local_28), 0, 0, 1, 6, 3);
            v4 = (uint128_t)as_u32(v2 * v2);
            v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return 0;
}

struct class_1463928d0 *class_1463928d0::ctor_2(struct class_1463928d0 *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 288;
    this->vt = ((struct class_1463928d0_vtbl *)((void *)&g_1463928d0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 368)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x181;
    if ((*(uint8_t *)&g_14a955040 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 2);
    }
    if ((*(uint8_t *)&g_14a9550c0 & 2) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 2);
    }
    this->f0x12d_64 = a2->f0x12d_64;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 288);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 312)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 312)));
    this->f0x150_64 = a2->f0x150_64;
    return this;
}
