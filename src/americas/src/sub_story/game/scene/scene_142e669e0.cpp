#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1400ea7d0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400fc330.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/scene/scene_140140bc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f26d0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/audio/audio_140270e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140274750.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1403484f0.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/task/ai_14045e7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/scene/scene_14052f6a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfaf0.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/physics/physics_14062fcb0.h"
#include "americas/src/sub_story/game/scene/scene_140633880.h"
#include "americas/src/sub_story/game/scene/scene_140633e90.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/scene/scene_140639530.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_1406894d0.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/scene/scene_1406ee020.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/control/control_1409cade0.h"
#include "americas/src/sub_story/game/script/script_1409cb130.h"
#include "americas/src/sub_story/game/script/script_1409cb1a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa29f0.h"
#include "americas/src/sub_story/game/task/ai_140ac4310.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/system/system_140afe9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c169f0.h"
#include "americas/src/sub_story/game/scene/scene_140c17a20.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cef7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/script/script_140e64d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5350.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/system/system_140f31440.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/audio/audio_140fed010.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/audio/audio_1411b1c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba20.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141534d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418301c0.h"
#include "americas/src/sub_story/game/text/text_141893410.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca130.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/weapons/weapons_141d962a0.h"
#include "americas/src/sub_story/game/animation/animation_141db5d10.h"
#include "americas/src/sub_story/game/scene/DeepOcean.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f916c0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2f00.h"
#include "americas/src/sub_story/game/scene/scene_141fe2fb0.h"
#include "americas/src/sub_story/game/scene/scene_141fe3550.h"
#include "americas/src/sub_story/game/scene/scene_141fe37a0.h"
#include "americas/src/sub_story/game/scene/scene_141fe38e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe3990.h"
#include "americas/src/sub_story/game/scene/scene_141fe3ac0.h"
#include "americas/src/sub_story/game/scene/scene_141fe3de0.h"
#include "americas/src/sub_story/game/peds/peds_142067bf0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b32d0.h"
#include "americas/src/sub_story/game/scene/scene_142e62230.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"
#include "americas/src/sub_story/game/renderer/renderer_142e651f0.h"
#include "americas/src/sub_story/game/scene/scene_142e666b0.h"
#include "americas/src/sub_story/game/scene/scene_142e66950.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d09d0.h"
#include "americas/src/sub_story/game/scene/scene_1432ebbd0.h"
#include "americas/src/sub_story/game/scene/scene_1432ebc00.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e96470.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2940.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefb40.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/scene/scene_145043930.h"
#include "americas/src/sub_story/game/audio/audio_1450b7440.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/scene/scene_1451f6cc0.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"
#include "americas/src/sub_story/game/physics/physics_14522d6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"
#include "americas/src/sub_story/game/peds/peds_1454085c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/network_1454bc970.h"
#include "americas/src/sub_story/game/physics/physics_1455708a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/network/network_1458e76c0.h"
#include "americas/src/sub_story/game/network/network_145a556f0.h"
#include "americas/src/sub_story/game/network/network_145a55740.h"
#include "americas/src/sub_story/game/network/network_145a55790.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"
#include "americas/src/sub_story/game/vfx/vfx_145c408a0.h"
#include "americas/src/sub_story/game/scene/scene_145d158a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15b20.h"
#include "americas/src/sub_story/game/scene/scene_145ecd720.h"
#include "americas/src/sub_story/game/scene/scene_145ecd7b0.h"
#include "americas/src/sub_story/game/scene/scene_145ecd7d0.h"
#include "americas/src/sub_story/game/scene/scene_145ecd810.h"
#include "americas/src/sub_story/game/scene/scene_145ecd820.h"
#include "americas/src/sub_story/game/scene/scene_145ecdd00.h"
#include "americas/src/sub_story/game/scene/scene_145ecde80.h"
#include "americas/src/sub_story/game/scene/scene_145ece070.h"

void sub_142e669e0(struct s_142e669e0_0 *a1)
{
    uint64_t v1, v16;
    uint8_t v2, v6, v10, v14, v19, v23;
    struct s_142e669e0_32 *v3, *v4;
    struct s_141647630_2 *v5;
    struct s_142e669e0_33 *v7, *v8;
    struct s_141647630_2 *v9;
    struct s_142e669e0_34 *v11, *v12;
    struct s_141647630_2 *v13;
    struct s_142e669e0_35 *v15, *v17;
    struct s_141647630_2 *v18;
    struct s_142e669e0_36 *v20, *v21;
    struct s_141647630_2 *v22;
    uint8_t local_98[28];
    uint64_t local_70;
    uint8_t local_66[14];
    uint128_t local_58;

    if (a1->f0x0_8 != 1) {
        return;
    }
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 0, (uint16_t)a1->f0x4_32, (uint16_t)a1->f0x8_32, 1, 0, 255, 1, 1);
    v1 = sub_1406c7060();
    *(uint8_t *)&local_66[7] = 54;
    v2 = *(uint8_t *)&local_66[13];
    local_58 = 0;
    *(uint8_t *)&local_66[13] = v2 | 0x10;
    v3 = (struct s_142e669e0_32 *)a1->f0x20_64;
    local_70 = 0;
    v4 = (struct s_142e669e0_32 *)sub_140cc2520(0, &local_70, v3, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(&local_58)), 1, 0, 168, 0, 0);
    if (v4 != NULL) {
        v5 = (struct s_141647630_2 *)a1->f0x48_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v6 = v4->f0x13_8;
        if ((v6 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v6 & 0x3f)) & 1) || v6 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0x48_64 = sub_141647200(v4, ((struct s_140f7d260_1 *)(local_98)), v5);
    }
    a1->f0x20_64 = (uint64_t)v4;
    local_58 = 0;
    v7 = (struct s_142e669e0_33 *)a1->f0x28_64;
    local_70 = 0;
    v8 = (struct s_142e669e0_33 *)sub_140cc2520(0, &local_70, v7, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(&local_58)), 1, 0, 168, 0, 0);
    if (v8 != NULL) {
        v9 = (struct s_141647630_2 *)a1->f0x50_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v10 = v8->f0x13_8;
        if ((v10 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v10 & 0x3f)) & 1) || v10 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0x50_64 = sub_141647200(v8, ((struct s_140f7d260_1 *)(local_98)), v9);
    }
    a1->f0x28_64 = (uint64_t)v8;
    local_58 = 0;
    v11 = (struct s_142e669e0_34 *)a1->f0x30_64;
    local_70 = 0;
    v12 = (struct s_142e669e0_34 *)sub_140cc2520(0, &local_70, v11, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(&local_58)), 1, 0, 168, 0, 0);
    if (v12 != NULL) {
        v13 = (struct s_141647630_2 *)a1->f0x58_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v14 = v12->f0x13_8;
        if ((v14 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v14 & 0x3f)) & 1) || v14 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0x58_64 = sub_141647200(v12, ((struct s_140f7d260_1 *)(local_98)), v13);
    }
    a1->f0x30_64 = (uint64_t)v12;
    local_58 = 0;
    v15 = (struct s_142e669e0_35 *)a1->f0x38_64;
    v16 = (uint8_t)v1 != 0 ? (uint64_t)0x280004 : 0xb0004;
    local_70 = 0;
    v17 = (struct s_142e669e0_35 *)sub_140cc2520(v16, &local_70, v15, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(&local_58)), 1, 0, 168, 0, 0);
    if (v17 != NULL) {
        v18 = (struct s_141647630_2 *)a1->f0x60_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v19 = v17->f0x13_8;
        if ((v19 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v19 & 0x3f)) & 1) || v19 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0x60_64 = sub_141647200(v17, ((struct s_140f7d260_1 *)(local_98)), v18);
    }
    a1->f0x38_64 = (uint64_t)v17;
    local_58 = 0;
    v20 = (struct s_142e669e0_36 *)a1->f0x40_64;
    local_70 = 0;
    v21 = (struct s_142e669e0_36 *)sub_140cc2520(0x680004, &local_70, v20, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(&local_58)), 1, 0, 168, 0, 0);
    if (v21 != NULL) {
        v22 = (struct s_141647630_2 *)a1->f0x68_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v23 = v21->f0x13_8;
        if ((v23 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v23 & 0x3f)) & 1) || v23 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0x68_64 = sub_141647200(v21, ((struct s_140f7d260_1 *)(local_98)), v22);
    }
    a1->f0x40_64 = (uint64_t)v21;
    *(uint8_t *)&local_66[7] = 42;
    *(uint8_t *)&local_66[13] = v2 & 0xef;
    *(uint128_t *)local_98 = 0;
    a1->f0x70_64 = ((uint64_t)(sub_140cc24a0(v16, 0, ((struct s_14047c8a0_0 *)(a1->f0x70_64)), ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(local_98)), 0, 0, 1, 0)));
    sub_142e66e90(a1->f0x4_32, a1->f0x8_32);
    return;
}

void sub_142e66e90(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v4, v5;
    struct s_140cc26b0_3 *v2;
    uint8_t v3;
    struct s_140cc26b0_3 *v6;
    uint8_t local_56[14];
    uint8_t local_48[16];

    *(uint16_u *)&g_147c86190 = (uint16_t)sub_1408e8930(0x19365d8b, 3);
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1406c7060)(139);
    *(uint32_u *)&g_147c86198 = a1;
    *(uint32_u *)(((char *)((void *)&g_147c86198)) + 4) = a2;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_56)), 0, (uint16_t)a1, (uint16_t)a2, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_56[7] = 55;
    v2 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147c86180));
    v3 = *(uint8_t *)&local_56[13];
    *(uint64_u *)local_48 = 0;
    *(uint8_t *)&local_56[13] = v3 & 0xef;
    v4 = (uint8_t)v1 != 0 ? (uint64_t)0x280004 : 0xb0004;
    v5 = ((uint64_t)(sub_141d962a0(0xb0004, 0, v2, ((struct s_140164db0_1 *)(local_56)), ((uint64_t)(local_48)), 0)));
    v6 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_147c86188));
    *(uint64_u *)&g_147c86180 = v5;
    *(uint8_t *)&local_56[7] = 10;
    *(uint128_t *)local_48 = 0;
    *(uint8_t *)&local_56[13] = (v3 & 0xec) | 3;
    *(uint64_u *)&g_147c86188 = ((uint64_u)(sub_140cc24a0(v4, 0, v6, ((struct s_140164db0_1 *)(local_56)), ((uint64_t)(local_48)), 0, 0, 1, 128)));
    return;
}

void sub_142e66fc0(struct s_142e66fc0_0 *a1)
{
    a1->f0x18_32 = 0x3f800000;
    return;
}

void sub_142e66fd0(struct s_142e66fd0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v23, v25, v30;
    uint8_t v2, v5, v9, v13, v17, v21, v22, v24, v29, v41, v45, v49;
    bool v3;
    struct s_142e66fd0_32 *v6, *v7;
    struct s_141647630_2 *v8;
    struct s_142e66fd0_33 *v10, *v11;
    struct s_141647630_2 *v12;
    struct s_142e66fd0_34 *v14, *v15;
    struct s_141647630_2 *v16;
    struct s_142e66fd0_35 *v18, *v19;
    struct s_141647630_2 *v20;
    struct s_142e66fd0_36 *v26, *v27;
    struct s_141647630_2 *v28;
    uint16_t v31;
    struct s_1406eb740_0 *v32;
    struct s_1406eb740_2 *v33;
    uint32_t v34, v35;
    struct s_1406eb740_0 *v36;
    struct s_1406eb740_2 *v37;
    struct s_1406eb740_0 *v38;
    struct s_1406eb740_2 *v39, *v40;
    struct s_142e66fd0_37 *v42, *v43;
    struct s_141647630_2 *v44;
    struct s_142e66fd0_38 *v46, *v47;
    struct s_141647630_2 *v48;
    uint8_t local_b9;
    uint8_t local_b8[28];
    uint64_t local_90;
    uint8_t local_88[24];
    uint8_t local_6e[22];

    v1 = sub_1406c7060();
    *(uint32_u *)&local_88[16] = a2;
    *(uint32_u *)&local_88[20] = a3;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_6e)), 0, (uint16_t)a2, (uint16_t)a3, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_6e[7] = 2;
    v2 = *(uint8_t *)&local_6e[13];
    v3 = (uint8_t)v1 != 0;
    v4 = v3 ? (uint64_t)0x280004 : 0x60004;
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_6e[14] = v3 ? (uint64_t)0x280004 : 0xb0004;
    v5 = v2 | 0x10;
    *(uint8_t *)&local_6e[13] = v5;
    v6 = (struct s_142e66fd0_32 *)a1->f0x70_64;
    local_90 = 0;
    v7 = (struct s_142e66fd0_32 *)sub_140cc2520(0, &local_90, v6, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_88)), 1, 0, 424, 0, 0);
    if (v7 != NULL) {
        v8 = (struct s_141647630_2 *)a1->f0x160_64;
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[8] = 15;
        *(uint32_u *)&local_b8[16] = 4095;
        *(uint64_u *)&local_b8[20] = 0;
        v9 = v7->f0x13_8;
        if ((v9 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v9 & 0x3f)) & 1) || v9 == 118) {
            *(uint8_t *)&local_b8[24] = 1;
        }
        a1->f0x160_64 = sub_141647200(v7, ((struct s_140f7d260_1 *)(local_b8)), v8);
    }
    a1->f0x70_64 = (uint64_t)v7;
    *(uint128_t *)local_88 = 0;
    *(uint8_t *)&local_6e[7] = 2;
    *(uint8_t *)&local_6e[13] = v5;
    v10 = (struct s_142e66fd0_33 *)a1->f0x78_64;
    local_90 = 0;
    v11 = (struct s_142e66fd0_33 *)sub_140cc2520(0, &local_90, v10, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_88)), 1, 0, 424, 0, 0);
    if (v11 != NULL) {
        v12 = (struct s_141647630_2 *)a1->f0x168_64;
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[8] = 15;
        *(uint32_u *)&local_b8[16] = 4095;
        *(uint64_u *)&local_b8[20] = 0;
        v13 = v11->f0x13_8;
        if ((v13 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v13 & 0x3f)) & 1) || v13 == 118) {
            *(uint8_t *)&local_b8[24] = 1;
        }
        a1->f0x168_64 = sub_141647200(v11, ((struct s_140f7d260_1 *)(local_b8)), v12);
    }
    a1->f0x78_64 = (uint64_t)v11;
    *(uint8_t *)&local_6e[7] = 2;
    *(uint8_t *)&local_6e[13] = v5;
    *(uint128_t *)local_88 = 0;
    v14 = (struct s_142e66fd0_34 *)a1->f0x60_64;
    local_90 = 0;
    v15 = (struct s_142e66fd0_34 *)sub_140cc2520(v4, &local_90, v14, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_88)), 1, 0, 424, 0, 0);
    if (v15 != NULL) {
        v16 = (struct s_141647630_2 *)a1->f0x150_64;
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[8] = 15;
        *(uint32_u *)&local_b8[16] = 4095;
        *(uint64_u *)&local_b8[20] = 0;
        v17 = v15->f0x13_8;
        if ((v17 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v17 & 0x3f)) & 1) || v17 == 118) {
            *(uint8_t *)&local_b8[24] = 1;
        }
        a1->f0x150_64 = sub_141647200(v15, ((struct s_140f7d260_1 *)(local_b8)), v16);
    }
    a1->f0x60_64 = (uint64_t)v15;
    *(uint128_t *)local_88 = 0;
    local_b9 = v5;
    *(uint8_t *)&local_6e[7] = 2;
    *(uint8_t *)&local_6e[13] = v5;
    v18 = (struct s_142e66fd0_35 *)a1->f0x68_64;
    local_90 = 0;
    v19 = (struct s_142e66fd0_35 *)sub_140cc2520(v4, &local_90, v18, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_88)), 1, 0, 424, 0, 0);
    if (v19 != NULL) {
        v20 = (struct s_141647630_2 *)a1->f0x158_64;
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[8] = 15;
        *(uint32_u *)&local_b8[16] = 4095;
        *(uint64_u *)&local_b8[20] = 0;
        v21 = v19->f0x13_8;
        if ((v21 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v21 & 0x3f)) & 1) || v21 == 118) {
            *(uint8_t *)&local_b8[24] = 1;
        }
        a1->f0x158_64 = sub_141647200(v19, ((struct s_140f7d260_1 *)(local_b8)), v20);
    }
    a1->f0x68_64 = (uint64_t)v19;
    v22 = v2 & 0xef;
    *(uint8_t *)&local_6e[7] = 2;
    *(uint8_t *)&local_6e[13] = v22;
    *(uint128_t *)local_b8 = 0;
    a1->f0x80_64 = ((uint64_t)(sub_140cc24a0(v4, 0, ((struct s_14047c8a0_0 *)(a1->f0x80_64)), ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_b8)), 0, 0, 1, 0)));
    *(uint8_t *)&local_6e[7] = 2;
    *(uint8_t *)&local_6e[13] = v22;
    *(uint128_t *)local_b8 = 0;
    v23 = ((uint64_t)(sub_140cc24a0(v4, 0, ((struct s_14047c8a0_0 *)(a1->f0x88_64)), ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_b8)), 0, 0, 1, 0)));
    v24 = local_b9;
    a1->f0x88_64 = v23;
    *(uint8_t *)&local_6e[7] = 42;
    *(uint128_t *)local_88 = 0;
    *(uint8_t *)&local_6e[13] = v24;
    v25 = *(uint64_u *)&local_6e[14];
    v26 = (struct s_142e66fd0_36 *)a1->f0x90_64;
    local_90 = 0;
    v27 = (struct s_142e66fd0_36 *)sub_140cc2520(v25, &local_90, v26, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_88)), 1, 0, 424, 0, 0);
    if (v27 != NULL) {
        v28 = (struct s_141647630_2 *)a1->f0x170_64;
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[8] = 15;
        *(uint32_u *)&local_b8[16] = 4095;
        *(uint64_u *)&local_b8[20] = 0;
        v29 = v27->f0x13_8;
        if ((v29 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v29 & 0x3f)) & 1) || v29 == 118) {
            *(uint8_t *)&local_b8[24] = 1;
        }
        a1->f0x170_64 = sub_141647200(v27, ((struct s_140f7d260_1 *)(local_b8)), v28);
    }
    *(uint8_t *)&local_6e[7] = 42;
    a1->f0x90_64 = (uint64_t)v27;
    *(uint8_t *)&local_6e[13] = v22;
    *(uint128_t *)local_b8 = 0;
    a1->f0x98_64 = ((uint64_t)(sub_140cc24a0(0xb0004, 0, ((struct s_14047c8a0_0 *)(a1->f0x98_64)), ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_b8)), 0, 0, 1, 256)));
    *(uint8_t *)&local_6e[7] = 42;
    *(uint8_t *)&local_6e[13] = v22;
    *(uint128_t *)local_b8 = 0;
    a1->f0xa0_64 = ((uint64_t)(sub_140cc24a0(0xb0004, 0, ((struct s_14047c8a0_0 *)(a1->f0xa0_64)), ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_b8)), 0, 0, 1, 256)));
    v30 = a1->f0x2b1b0_64;
    v31 = (uint32_t)sub_144d9f3c0(42) >> 3;
    v32 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, v31, 1, 0, 136, 0, 255, 42, v30);
    a1->f0x2b1b0_64 = (uint64_t)v32;
    v33 = (struct s_1406eb740_2 *)a1->f0x2b1b8_64;
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(uint32_u *)&local_b8[8] = 0;
    a1->f0x2b1b8_64 = ((uint64_t)(sub_1406eb740(v32, ((struct s_14005d3e0_1 *)(local_b8)), v33)));
    v34 = a1->f0x38_32;
    v35 = *(uint32_u *)&local_88[16] / v34 * (*(uint32_u *)&local_88[20] / v34);
    v36 = (struct s_1406eb740_0 *)sub_1406ebaa0(v35, 16, 1, 0, 136, 0, 45, 0, a1->f0xc8_64);
    a1->f0xc8_64 = (uint64_t)v36;
    v37 = (struct s_1406eb740_2 *)a1->f0xd0_64;
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(uint32_u *)&local_b8[8] = 0;
    a1->f0xd0_64 = ((uint64_t)(sub_1406eb740(v36, ((struct s_14005d3e0_1 *)(local_b8)), v37)));
    v38 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, 0, 144, 0, 39, 0, a1->f0xd8_64);
    a1->f0xd8_64 = (uint64_t)v38;
    v39 = (struct s_1406eb740_2 *)a1->f0xe0_64;
    *(uint64_u *)local_b8 = 0xffffffff00000000;
    *(uint32_u *)&local_b8[8] = 0;
    v40 = (struct s_1406eb740_2 *)sub_1406eb740(v38, ((struct s_14005d3e0_1 *)(local_b8)), v39);
    v41 = local_b9;
    a1->f0xe0_64 = (uint64_t)v40;
    *(uint8_t *)&local_6e[7] = 28;
    *(uint128_t *)local_88 = 0;
    *(uint8_t *)&local_6e[13] = v41;
    v42 = (struct s_142e66fd0_37 *)a1->f0xa8_64;
    local_90 = 0;
    v43 = (struct s_142e66fd0_37 *)sub_140cc2520(0, &local_90, v42, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_88)), 1, 0, 168, 0, 0);
    if (v43 != NULL) {
        v44 = (struct s_141647630_2 *)a1->f0x178_64;
        *(uint64_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[8] = 15;
        *(uint32_u *)&local_b8[16] = 4095;
        *(uint64_u *)&local_b8[20] = 0;
        v45 = v43->f0x13_8;
        if ((v45 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v45 & 0x3f)) & 1) || v45 == 118) {
            *(uint8_t *)&local_b8[24] = 1;
        }
        a1->f0x178_64 = sub_141647200(v43, ((struct s_140f7d260_1 *)(local_b8)), v44);
    }
    a1->f0xa8_64 = (uint64_t)v43;
    *(uint8_t *)&local_6e[7] = 61;
    *(uint8_t *)&local_6e[13] = v41;
    *(uint128_t *)local_88 = 0;
    v46 = (struct s_142e66fd0_38 *)a1->f0xb190_64;
    local_90 = 0;
    v47 = (struct s_142e66fd0_38 *)sub_140cc2520(0, &local_90, v46, ((struct s_140164db0_1 *)(local_6e)), ((uint64_t)(local_88)), 1, 0, 168, 0, 0);
    if (v47 == NULL) {
        a1->f0xb190_64 = (uint64_t)v47;
        return;
    }
    v48 = (struct s_141647630_2 *)a1->f0xb198_64;
    *(uint64_u *)local_b8 = 2;
    *(uint64_u *)&local_b8[8] = 15;
    *(uint32_u *)&local_b8[16] = 4095;
    *(uint64_u *)&local_b8[20] = 0;
    v49 = v47->f0x13_8;
    if ((v49 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v49 & 0x3f)) & 1) || v49 == 118) {
        *(uint8_t *)&local_b8[24] = 1;
    }
    a1->f0xb198_64 = sub_141647200(v47, ((struct s_140f7d260_1 *)(local_b8)), v48);
    a1->f0xb190_64 = (uint64_t)v47;
    return;
}

void sub_142e678e0(struct s_142e678e0_0 *a1, uint32_t a2, uint32_t a3, int32_t a4, uint32_t a5)
{
    int32_t v1;
    uint8_t v2, v6;
    struct class_1461e0498 *v3, *v4;
    struct s_141647630_2 *v5;
    uint8_t local_68[28];
    uint64_t local_40;
    uint8_t local_36[14];
    uint128_t local_28;

    v1 = a5;
    if (((a3 ^ v1) | (a2 ^ a4)) == 0) {
        return;
    }
    if (__builtin_expect(!!(((v1 < 1) | (a4 < 1)) != 0), 0)) {
        return;
    }
    if (a1->f0xe8_64 != 0) {
        return;
    }
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_36)), 0, (uint16_t)a4, (uint16_t)v1, 1, 0, 255, 1, 1);
    v2 = (uint8_t)sub_1406c7060();
    *(uint8_t *)&local_36[7] = 2;
    *(uint8_t *)&local_36[13] = *(uint8_t *)&local_36[13] | 0x10;
    v3 = (struct class_1461e0498 *)a1->f0xe8_64;
    local_28 = 0;
    local_40 = 0;
    v4 = (struct class_1461e0498 *)sub_141647940(v2 != 0 ? (uint64_t)0x310004 : 0xb0004, &local_40, v3, ((struct s_140164db0_1 *)(local_36)), ((uint64_t)(&local_28)), 0, 136, 0);
    if (v4 == NULL) {
        a1->f0xe8_64 = (uint64_t)v4;
        return;
    }
    v5 = (struct s_141647630_2 *)a1->f0xf0_64;
    *(uint64_u *)local_68 = 2;
    *(uint64_u *)&local_68[8] = 15;
    *(uint32_u *)&local_68[16] = 4095;
    *(uint64_u *)&local_68[20] = 0;
    v6 = v4->f0x13_8;
    if ((v6 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v6 & 0x3f)) & 1) || v6 == 118) {
        *(uint8_t *)&local_68[24] = 1;
    }
    a1->f0xf0_64 = sub_141647200(((struct s_14047c8a0_0 *)(v4)), ((struct s_140f7d260_1 *)(local_68)), v5);
    a1->f0xe8_64 = (uint64_t)v4;
    return;
}

void sub_142e67a40(struct s_142e67a40_0 *a1, uint32_t a2)
{
    uint8_t v1, v3, v4, v8, v12, v27;
    uint64_t v2, v17, v18, v20;
    struct s_142e67a40_32 *v5, *v6;
    struct s_141647630_2 *v7;
    struct s_142e67a40_33 *v9, *v10;
    struct s_141647630_2 *v11;
    uint32_t v13, v14, v15, v16;
    uint16_t v19;
    void *v21, *v22, *v25;
    struct class_1461e0498 *v23;
    struct s_142e67a40_34 *v24;
    struct s_141647630_2 *v26;
    uint8_t local_118[80];
    uint8_t local_c8[28];
    uint8_t local_a6[14];
    uint64_t local_98;
    uint8_t local_88[24];
    uint64_t local_70;

    sub_14501f4a0(((struct s_1403441f0_0 *)(local_a6)), 0, 0, 0, 1, 0, 255, 1, 1);
    v1 = (uint8_t)sub_1406c7060();
    *(uint8_t *)&local_a6[7] = 41;
    *(uint16_u *)local_a6 = a2;
    *(uint16_u *)&local_a6[2] = a2;
    v2 = v1 != 0 ? (uint64_t)0x280004 : 0xb0004;
    v3 = *(uint8_t *)&local_a6[13];
    *(uint64_u *)&local_88[16] = v2;
    v4 = v3 | 0x10;
    *(uint8_t *)&local_a6[13] = v4;
    *(uint64_u *)local_88 = 0x49742400;
    *(uint64_u *)&local_88[8] = 0;
    v5 = (struct s_142e67a40_32 *)a1->f0xf8_64;
    local_98 = 0;
    v6 = (struct s_142e67a40_32 *)sub_140cc2520(a2 > 1 ? v2 : 0, &local_98, v5, ((struct s_140164db0_1 *)(local_a6)), ((uint64_t)(local_88)), 1, 0, 424, 0, 0);
    if (v6 != NULL) {
        v7 = (struct s_141647630_2 *)a1->f0x108_64;
        *(uint64_u *)local_c8 = 2;
        *(uint64_u *)&local_c8[8] = 15;
        *(uint32_u *)&local_c8[16] = 4095;
        *(uint64_u *)&local_c8[20] = 0;
        v8 = v6->f0x13_8;
        if ((v8 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v8 & 0x3f)) & 1) || v8 == 118) {
            *(uint8_t *)&local_c8[24] = 1;
        }
        a1->f0x108_64 = sub_141647200(v6, ((struct s_140f7d260_1 *)(local_c8)), v7);
    }
    a1->f0xf8_64 = (uint64_t)v6;
    *(uint64_u *)local_88 = 0x49742400;
    *(uint64_u *)&local_88[8] = 0;
    *(uint8_t *)&local_a6[7] = 41;
    *(uint32_u *)local_a6 = 0x10001;
    *(uint8_t *)&local_a6[13] = v4;
    v9 = (struct s_142e67a40_33 *)a1->f0x100_64;
    local_98 = 0;
    v10 = (struct s_142e67a40_33 *)sub_140cc2520(0, &local_98, v9, ((struct s_140164db0_1 *)(local_a6)), ((uint64_t)(local_88)), 1, 0, 424, 0, 0);
    if (v10 != NULL) {
        v11 = (struct s_141647630_2 *)a1->f0x110_64;
        *(uint64_u *)local_c8 = 2;
        *(uint64_u *)&local_c8[8] = 15;
        *(uint32_u *)&local_c8[16] = 4095;
        *(uint64_u *)&local_c8[20] = 0;
        v12 = v10->f0x13_8;
        if ((v12 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v12 & 0x3f)) & 1) || v12 == 118) {
            *(uint8_t *)&local_c8[24] = 1;
        }
        a1->f0x110_64 = sub_141647200(v10, ((struct s_140f7d260_1 *)(local_c8)), v11);
    }
    a1->f0x100_64 = (uint64_t)v10;
    if (__builtin_expect(!!(a2 < 2), 0)) {
        return;
    }
    v13 = a1->f0x11c_32;
    v14 = 0;
    v15 = a2;
    for (;;) {
        v16 = v15 / v13;
        v17 = v14 + 1;
        *(uint32_u *)(local_118 + ((uint64_t)v14 << 2) + 128) = v16 + (v16 == 0);
        if (v16 > 1) {
            v14 = v17;
            v15 = v16;
        } else {
            break;
        }
    }
    if (v14 == -1) {
        return;
    }
    v18 = 0;
    do {
        v19 = *(uint16_u *)(local_118 + (v18 << 2) + 128);
        *(uint8_t *)&local_a6[7] = 41;
        *(uint128_t *)local_88 = 0;
        v20 = *(uint64_u *)&local_88[16];
        *(uint16_u *)local_a6 = v19;
        *(uint16_u *)&local_a6[2] = v19;
        *(uint8_t *)&local_a6[13] = v4;
        v21 = ((char *)((void *)a1)) + (v18 << 3);
        v22 = ((char *)(v21)) + 288;
        v23 = ((struct class_1461e0498 *)(*(ptr_u *)v22));
        local_70 = 0;
        v24 = (struct s_142e67a40_34 *)sub_141647940(v20, &local_70, v23, ((struct s_140164db0_1 *)(local_a6)), ((uint64_t)(local_88)), 0, 136, 0);
        if (v24 == NULL) goto continue_b20;
        v25 = ((char *)(v21)) + 312;
        v26 = ((struct s_1406eb740_2 *)(*(ptr_u *)v25));
        *(uint64_u *)local_c8 = 2;
        *(uint64_u *)&local_c8[8] = 15;
        *(uint32_u *)&local_c8[16] = 4095;
        *(uint64_u *)&local_c8[20] = 0;
        v27 = v24->f0x13_8;
        if ((v27 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v27 & 0x3f)) & 1) || v27 == 118) {
            *(uint8_t *)&local_c8[24] = 1;
        }
        *(uint64_u *)v25 = sub_141647200(v24, ((struct s_140f7d260_1 *)(local_c8)), v26);
    continue_b20:
        *(ptr_u *)v22 = v24;
        v18 = v18 + 1;
    } while (v17 != v18);
    return;
}

void sub_142e67e00(struct s_142e67e00_0 *a1, uint16_t a2, uint16_t a3)
{
    uint8_t local_38[8];
    uint8_t local_26[14];

    sub_14501f4a0(((struct s_1403441f0_0 *)(local_26)), 0, a2, a3, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_26[7] = 41;
    *(uint8_t *)&local_26[13] = *(uint8_t *)&local_26[13] | 0x10;
    *(uint64_u *)local_38 = 0;
    a1->f0x9d330_64 = ((uint64_t)(sub_141d962a0(0, 0, ((struct s_14047c8a0_0 *)(a1->f0x9d330_64)), ((struct s_140164db0_1 *)(local_26)), ((uint64_t)(local_38)), 0)));
    *(uint32_u *)local_38 = 768;
    a1->f0x9d348_64 = ((uint64_t)(sub_140b5afd0(((struct s_140008d40_0 *)(local_38)), 1, 0, 0)));
    return;
}

void sub_142e67ea0(struct s_142e67ea0_0 *a1, uint16_t a2, uint16_t a3)
{
    uint64_t v1;
    uint8_t v2, v3, v7, v11;
    struct s_142e67ea0_32 *v4, *v5;
    struct s_141647630_2 *v6;
    struct s_142e67ea0_33 *v8, *v9;
    struct s_141647630_2 *v10;
    uint8_t local_a8[28];
    uint64_t local_80;
    uint8_t local_76[14];
    uint128_t local_68;

    v1 = (uint8_t)sub_1406c7060() != 0 ? (uint64_t)0x280004 : 0xb0004;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_76)), 0, a2, a3, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_76[7] = 61;
    v2 = *(uint8_t *)&local_76[13];
    local_68 = 0;
    v3 = v2 | 0x10;
    *(uint8_t *)&local_76[13] = v3;
    v4 = (struct s_142e67ea0_32 *)a1->f0xb0_64;
    local_80 = 0;
    v5 = (struct s_142e67ea0_32 *)sub_140cc2520(0, &local_80, v4, ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(&local_68)), 1, 0, 424, 0, 0);
    if (v5 != NULL) {
        v6 = (struct s_141647630_2 *)a1->f0x180_64;
        *(uint64_u *)local_a8 = 2;
        *(uint64_u *)&local_a8[8] = 15;
        *(uint32_u *)&local_a8[16] = 4095;
        *(uint64_u *)&local_a8[20] = 0;
        v7 = v5->f0x13_8;
        if ((v7 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v7 & 0x3f)) & 1) || v7 == 118) {
            *(uint8_t *)&local_a8[24] = 1;
        }
        a1->f0x180_64 = sub_141647200(v5, ((struct s_140f7d260_1 *)(local_a8)), v6);
    }
    a1->f0xb0_64 = (uint64_t)v5;
    local_68 = 0;
    *(uint8_t *)&local_76[7] = 61;
    *(uint8_t *)&local_76[13] = v3;
    v8 = (struct s_142e67ea0_33 *)a1->f0xb8_64;
    local_80 = 0;
    v9 = (struct s_142e67ea0_33 *)sub_140cc2520(v1, &local_80, v8, ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(&local_68)), 1, 0, 424, 0, 0);
    if (v9 == NULL) {
        a1->f0xb8_64 = (uint64_t)v9;
        return;
    }
    v10 = (struct s_141647630_2 *)a1->f0x188_64;
    *(uint64_u *)local_a8 = 2;
    *(uint64_u *)&local_a8[8] = 15;
    *(uint32_u *)&local_a8[16] = 4095;
    *(uint64_u *)&local_a8[20] = 0;
    v11 = v9->f0x13_8;
    if ((v11 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v11 & 0x3f)) & 1) || v11 == 118) {
        *(uint8_t *)&local_a8[24] = 1;
    }
    a1->f0x188_64 = sub_141647200(v9, ((struct s_140f7d260_1 *)(local_a8)), v10);
    a1->f0xb8_64 = (uint64_t)v9;
    return;
}

int32_t sub_142e680d0(struct s_142e680d0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint32_t a10)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v5;
    struct s_142e680d0_32 *v6;

    v1 = a8;
    v2 = a7;
    v3 = a10;
    v4 = a9;
    sub_145ecd7b0(a1, a2, a3, a4, a5, a6);
    a1->f0x31_8 = 0;
    v5 = (uint32_t)sub_145ecd810((uint8_t)*(uint32_u *)&g_1476b89b4);
    a1->f0x32_8 = v1;
    a1->f0x2d1cc_64 = ((uint64_t)v5 << 32) | v5;
    a1->f0x33_8 = v2;
    a1->f0x2d1d4_64 = 0x3da3d70a3da3d70a;
    a1->f0x2d1c8_8 = 1;
    v6 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_147c821b8));
    sub_145d15a80(((void *)(v6->f0xc68_64)), ((void *)(v6->f0xc78_64)), *(uint8_t *)&g_146a4522e);
    sub_142e681e0(a1, a2, a3, v4, v3);
    a1->f0x10_32 = v4;
    a1->f0x14_32 = v3;
    sub_145ecd7d0(a1->f0x0_32, v4);
    sub_145d158a0(((struct s_145d158a0_0 *)(a1)));
    sub_145c408a0();
    a1->f0x2d1c0_8 = 1;
    a1->f0x2d2c8_32 = 0;
    a1->f0x2d248_32 = 0;
    return 0;
}

void sub_142e681e0(struct s_142e681e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    sub_142e66fd0(((struct s_142e66fd0_0 *)(a1)), a2, a3);
    sub_142e67a40(((struct s_142e67a40_0 *)(a1)), a2);
    if (a1->f0x31_8 == 1) {
        sub_142e67e00(((struct s_142e67e00_0 *)(a1)), (uint16_t)a2, (uint16_t)a3);
    }
    if (a1->f0x32_8 == 1) {
        sub_142e669e0(((struct s_142e669e0_0 *)(((char *)((void *)a1)) + 0x2d1c8)));
    }
    if (a1->f0x33_8 == 1) {
        sub_142e67ea0(((struct s_142e67ea0_0 *)(a1)), (uint16_t)a2, (uint16_t)a3);
    }
    sub_142e678e0(((struct s_142e678e0_0 *)(a1)), a2, a3, a4, a5); return;
}

void sub_142e68260(struct s_142e68260_0 *a1, struct s_142e68260_1 *a2)
{
    float v1, v4, v5, v6;
    uint32_t v2;
    void *v3, *v7;

    v1 = 1.0f / a1->f0x8_f32;
    v2 = a1->f0x2d2e4_32 & 1;
    v3 = ((char *)((void *)a1)) + ((v2 ^ 1) << 2);
    v4 = a2->f0x4_f32 - *(float_u *)(((char *)(v3)) + 0x2d2d8);
    *(float_u *)(((char *)(v3)) + 0x2d2b0) = f32_round_floor((a2->f0x0_f32 - *(float_u *)(((char *)(v3)) + 0x2d2d0)) * v1);
    v5 = 1.0f / a1->f0xc_f32;
    *(float_u *)(((char *)(v3)) + 0x2d2b8) = f32_round_floor(v4 * v5);
    v6 = f32_round_floor((a2->f0x4_f32 - a1->f0x28_f32) * v5);
    v7 = ((char *)((void *)a1)) + (v2 << 2);
    *(float_u *)(((char *)(v7)) + 0x2d2b0) = f32_round_floor((a2->f0x0_f32 - a1->f0x20_f32) * v1);
    *(float_u *)(((char *)(v7)) + 0x2d2b8) = v6;
    return;
}

void sub_142e68310(struct s_142e68310_0 *a1, void *a2)
{
    struct s_142e68310_32 *v1;
    uint64_t v2, v6;
    struct s_142e68310_33 *v3;
    void *v4;
    uint32_t v5;

    sub_14088d4f0(a1, a2, 0, a1->f0x2d2c8_f32 * 30.0f);
    sub_14088d480(a1, a2, ~a1->f0x2d2e4_32 & 1);
    v1 = (struct s_142e68310_32 *)sub_1426242e0();
    VCALL(a2, 53)(a2, a1->f0xb0_64, 3);
    VCALL(a2, 53)(a2, *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(~a1->f0x2d2e0_32 & 1) << 3) + 96), 3);
    VCALL(a2, 53)(a2, a1->f0x90_64, 3);
    v2 = *(uint64_u *)&g_148fcfc48;
    if (v2 != 0) {
        VCALL(a2, 54)(a2, v2, 3);
    }
    if (v1 != NULL) {
        VCALL(a2, 54)(a2, v1->f0x8_64, 3);
    }
    VCALL(a2, 62)(a2, a1->f0x188_64, 5);
    VCALL(a2, 62)(a2, *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(a1->f0x2d2e0_32 & 1) << 3) + 336), 5);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821e6, a1->f0xb0_64);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c0, *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(~a1->f0x2d2e0_32 & 1) << 3) + 96));
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c4, a1->f0x90_64);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c821e8, a1->f0x188_64);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8221c, *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(a1->f0x2d2e0_32 & 1) << 3) + 336));
    v3 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147c821b8));
    v4 = (void *)v3->f0xc68_64;
    v5 = a1->f0x0_32 >> 4;
    v6 = *(uint8_t *)(v3->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 965);
    VCALL(a2, 12)(a2, *(uint64_u *)(v3->f0xc60_64 + (v6 << 3)), v4, 2319);
    VCALL(a2, 44)(a2, v5, v5, 1);
    a1->f0x2d2e0_32 = a1->f0x2d2e0_32 + 1;
    return;
}

uint64_t sub_142e68520(struct s_142e68520_0 *a1)
{
    uint64_t v1;

    v1 = sub_14088d4f0(a1, ((void *)(sub_141f916c0())), 0, 0.0);
    a1->f0x34_8 = 1;
    return v1;
}

int32_t sub_142e68550(struct s_142e68550_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;
    int32_t v2;
    float v3;
    uint128_t v4;

    v1 = sub_1406ee020(a1);
    v2 = a1->f0x0_32;
    if ((uint32_t)v1 != (uint32_t)v2) {
        v3 = (float)v2 * a1->f0x8_f32 / (float)(int32_t)v1;
        v4 = insert128(xmm0, as_u32(v3), 0, 32);
        sub_142e651f0(((struct s_14000a040_0 *)(a1)));
        v1 = sub_142e680d0(a1, (uint32_t)v1, (uint32_t)v1, v4, v3, a1->f0x30_8, a1->f0x33_8, a1->f0x32_8, a1->f0x10_32, a1->f0x14_32);
    }
    return v1;
}

void sub_142e685d0(struct s_142e689c0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a6fc811 == 1), 0)) {
        v1 = *(uint32_u *)&g_14a6fc804;
        v2 = *(uint32_u *)&g_14a6fc800;
        v3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)*(uint32_u *)&g_14a6fc80c, 0, 4, 2, 3), 0x4528c000, 0, 1, 4, 3), v1, 0, 1, 2, 4);
        v4 = v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)*(uint32_u *)&g_14a6fc808, 0, 4, 2, 3), 0xc4d48000, 0, 1, 4, 3);
        local_48 = v3;
        v5 = v_shuffle32x4(v4, v2, 0, 1, 2, 4);
        local_38 = v5;
        sub_142e68690(&local_48, &local_38);
        local_58 = v5;
        local_68 = v3;
        sub_142e689c0(a1, &local_68, &local_58);
    }
    return;
}

void sub_142e68690(void *a1, void *a2)
{
    uint128_t v1, v2, v4;
    uint64_t v3, v10, v18;
    struct s_140740520_0 *v5;
    struct s_142e68690_32 *v6;
    struct s_142e68690_34 *v7;
    uint8_t v8;
    uint16_t v9, v11;
    struct s_142e68690_35 *v12;
    struct class_1461e0360 *v13;
    int32_t v14;
    struct class_1461e0360 *v15;
    struct class_1461e0360 *v16;
    struct class_1461e0360 *v17;
    uint8_t local_21d8[37];
    uint128_t local_21a8;
    uint128_t local_2198;
    uint128_t local_2188;
    uint128_t local_2178;
    uint8_t local_2160[12];
    uint8_t local_2150[37];
    uint8_t local_2128[208];
    uint8_t local_2058[8192];

    __chkstk();
    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = *(uint64_u *)&g_14abbf348;
    *(uint32_u *)&g_14a919b24 = 0;
    *(uint32_u *)&local_2128[128] = 6;
    v4 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)local_2128 = v_fadd32x4(v4, v1);
    *(uint128_t *)&local_2128[16] = v4;
    *(uint64_u *)&local_2128[144] = 4;
    *(uint64_u *)&local_2128[152] = 0;
    *(uint64_u *)&local_2128[160] = 0xffffffffffffffff;
    *(uint8_t *)&local_2128[168] = 8;
    *(uint32_u *)&local_2128[172] = 0;
    *(uint16_u *)&local_2128[176] = 1;
    *(ptr_u *)&local_2128[200] = local_2058;
    *(uint64_u *)&local_2128[192] = 1024;
    sub_1453b1680(((struct s_1453b1680_0 *)(local_21d8)), ((struct class_1466228f0 *)(v3)), ((uint64_t)(local_2128)));
    v5 = ((struct s_140740520_0 *)(*(ptr_u *)&local_21d8[8]));
    v6 = (struct s_142e68690_32 *)sub_1453b1570(((struct s_1400ce820_33 *)(*(uint64_u *)(*(uint64_u *)local_21d8 + 0x141a8))), v5);
    while (v6 != NULL) {
        v7 = ((struct s_142e68690_34 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
        if (v7 == NULL) goto continue_142e6882b;
        v8 = v7->f0x10_8;
        if (!(v8 == 5)) {
            if (v8 != 6) goto continue_142e6882b;
            v9 = v7->f0x9a_16;
            if (v9 == 0) goto continue_142e6882b;
            v10 = 0;
            v11 = v9;
            do {
                v12 = ((struct s_140039400_35 *)(*(ptr_u *)(v7->f0x70_64 + (v10 << 3))));
                if (v12 != NULL && v12->f0x10_8 == 5) {
                    local_2178 = *(uint128_t *)a2;
                    local_2188 = *(uint128_t *)a1;
                    sub_142e690c0(((struct s_142e690c0_0 *)(v12)), &local_2188, &local_2178);
                    v11 = v7->f0x9a_16;
                }
                v10 = v10 + 1;
            } while (v10 < v11);
        } else {
            local_2198 = *(uint128_t *)a2;
            local_21a8 = *(uint128_t *)a1;
            sub_142e690c0(((struct s_142e690c0_0 *)(v7)), &local_21a8, &local_2198);
        }
    continue_142e6882b:
        v6 = (struct s_142e68690_32 *)sub_140740520(v5);
    }
    sub_140740bc0(((struct s_140740bc0_0 *)(local_21d8)));
    v13 = ((struct class_1461e0360 *)(*(ptr_u *)&g_14a799b18));
    if (v13 != NULL) {
        v13->vt->vf0_deleting_dtor(v13, 1);
    }
    v14 = *(uint32_u *)&g_14a919b24;
    *(uint128_t *)local_21d8 = 0;
    *(uint64_u *)&local_21d8[24] = ((int64_t)v14 << 2) + ((int64_t)v14 << 3);
    *(ptr_u *)&local_21d8[16] = (void *)&g_14a799b30;
    *(uint32_u *)&local_21d8[32] = 0;
    *(uint8_t *)&local_21d8[36] = 0;
    v15 = (struct class_1461e0360 *)sub_144f97130(64);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)v15))->ctor_2();
    v15->f0x38_64 = 0;
    *(ptr_u *)&g_14a799b18 = v15;
    v15->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    sub_140b69420(((struct class_1461e0350 *)(v15)), (uint32_t)v14, 12, 0, ((uint64_t)(local_21d8)), 9, 0);
    v16 = ((struct class_1461e0360 *)(*(ptr_u *)&g_14a799b20));
    if (v16 != NULL) {
        v16->vt->vf0_deleting_dtor(v16, 1);
    }
    *(uint64_u *)local_2160 = 0x2000200010000;
    *(ptr_u *)local_2150 = local_2160;
    *(uint32_u *)&local_2160[8] = 3;
    *(uint64_u *)&local_2150[8] = 12;
    *(uint128_u *)&local_2150[16] = 0;
    *(uint64_u *)&local_2150[29] = 0;
    v17 = (struct class_1461e0360 *)sub_144f97130(64);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)v17))->ctor_2();
    v17->f0x38_64 = 0;
    *(ptr_u *)&g_14a799b20 = v17;
    v17->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    sub_141add5f0(((struct class_1461e0350 *)(v17)), 6, 0, ((uint64_t)(local_2150)), 0);
    *(uint32_u *)&local_2128[196] = 0;
    v18 = *(uint64_u *)&local_2128[200];
    if (__builtin_expect(!!((uint64_t)local_2058 != v18 && v18 != 0), 0)) {
        sub_144d9c130(v18);
    }
    return;
}

void sub_142e689c0(struct s_142e689c0_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v40, v41;
    uint16_t v2, v4, v44, v50;
    void *v3, *v37;
    uint128_t v5, v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    struct s_142e689c0_33 *v9;
    struct s_142e689c0_34 *v10;
    uint32_t v11, v47;
    uint64_t v12, v31, v35, v36, v39, v42, v43, v45, v46, v48, v49, v51;
    struct s_144e96470_3 *v32;
    struct s_142e689c0_36 *v33;
    struct s_142e689c0_38 *v34;
    struct s_142e689c0_40 *v38;
    uint8_t local_828[64];
    uint8_t local_7e8[64];
    uint8_t local_7a8[1814];

    v1 = *(uint8_t *)&g_149c3d7e4;
    if (a1->f0x1236c_8 != v1) {
        a1->f0x1236c_8 = v1;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123ec_8 != v1) << 19) | (a1->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v2 = *(uint16_u *)&g_149c3d7e8;
    if (a1->f0x12378_16 != v2) {
        a1->f0x12378_16 = v2;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
    }
    v3 = ((char *)((void *)a1)) + 0x12310;
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v3) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        *(uint64_u *)v3 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v3)) + 8) = 0x3f8000003f800000;
        a1->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)a1)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (a1->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (a1->f0x12360_64 != -1) {
        a1->f0x12360_64 = 0xffffffffffffffff;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
    }
    v4 = *(uint16_u *)&g_149188c68;
    if (a1->f0x1236e_16 != v4) {
        a1->f0x1236e_16 = v4;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123ee_16 != v4) << 20) | (a1->f0x12520_64 & 0xffffffffffefffff);
    }
    if (a1->f0x12368_32 != 255) {
        a1->f0x12368_32 = 255;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123e8_32 != 255) << 25) | (a1->f0x12520_64 & 0xfffffffffdffffff);
    }
    v5 = *(uint128_t *)a2;
    v6 = *(uint128_t *)a3;
    v7 = v_fsub32x4(v5, v6);
    v8 = v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_1451d17a0(((struct s_140031a00_35 *)(local_7a8)));
    v9 = ((struct s_142e689c0_33 *)(*(ptr_u *)&g_14a799b10));
    v10 = (struct s_142e689c0_34 *)v9->f0x8_64;
    v11 = ((uint32_t)v9->f0x12_8 >> 1) & 0xf;
    *(uint64_u *)local_828 = 0;
    *(uint128_u *)&local_828[8] = v_shuffle64x2(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v10->f0x38_32, (uint64_t)v11), u128(0x1000100010001, 0x1000100010001)))), 0x3f80000000000000, 0, 2);
    sub_1451d1b40(((struct s_140031a00_35 *)(local_7a8)), ((struct s_140001830_35 *)(local_828)));
    v12 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_145003f30(((struct s_140031a00_35 *)(local_7a8)), v12);
    v13 = v_fmul32x4(v_fadd32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v14 = v_shuffle32x4(v13, 0x43fa0000, 0, 1, 4, 3);
    v15 = v_fsub32x4(v14, v_shuffle32x4(v13, 0, 0, 1, 6, 3));
    *(uint128_t *)&local_7e8[48] = v14;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    *(uint128_t *)&local_7e8[32] = v20;
    v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v23 = v_fmuladd32x4(v_fneg32x4(v22), u128(0x3f8000003f800000, 0x0), v_fmul32x4(v21, u128(0x3f80000000000000, 0x3f800000)));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    *(uint128_t *)local_7e8 = v28;
    *(uint128_t *)&local_7e8[16] = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v22));
    sub_144fa32f0(((struct s_140031a00_35 *)(local_7a8)), ((struct s_1401ec2b0_35 *)(local_7e8)), 0);
    v29 = v_fmuladd32x4(v_fneg32x4(v7), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x8000000080000000, 0x8000000080000000));
    v30 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
    sub_145432060(((struct s_140031a00_35 *)(local_7a8)), v29, v8, v30, (uint32_t)v30 ^ 0x80000000, 0, 0x44fa0000);
    if (*(uint8_t *)&local_7a8[1813] == 0) {
        *(uint64_u *)local_828 = 0x3f800000;
        *(uint64_u *)&local_828[8] = 0;
        *(uint64_u *)&local_828[24] = 0;
        *(uint64_u *)&local_828[16] = 0x3f80000000000000;
        *(uint64_u *)&local_828[32] = 0;
        *(uint64_u *)&local_828[40] = 0x3f800000;
        *(uint128_t *)&local_828[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(local_7a8)), local_828, 0);
    }
    *(uint8_t *)&local_7a8[1813] = 1;
    sub_145003f30(((struct s_140031a00_35 *)(local_7a8)), v12);
    v31 = *(uint64_u *)&g_14a799b28;
    if (a1->f0x12320_64 != v31) {
        a1->f0x12320_64 = v31;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x80;
    }
    v32 = ((struct s_140032520_50 *)(*(ptr_u *)&g_14a799b10));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint64_u *)local_828 = 0;
    sub_144e96470(((struct s_140004430_0 *)(v33->f0x12a8_64)), 0, local_828, v32, 0, 1, 0);
    sub_1454793f0(((struct s_1414a06d0_50 *)(*(uint64_u *)&g_147c821b8)), a1, *(uint8_t *)&g_146a4522e, 20);
    if (a1->f0x1237d_8 != 4) {
        a1->f0x1237d_8 = 4;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123fd_8 != 4) << 18) | (a1->f0x12520_64 & 0xfffffffffffbffff);
    }
    v34 = ((struct s_140075480_35 *)(*(ptr_u *)&g_14a799b18));
    v35 = (uint32_t)v34->f0xc_16 & 0xfff;
    if (a1->f0x12420_64 != (uint64_t)v34 || a1->f0x12538_64 != v35) {
        a1->f0x12420_64 = (uint64_t)v34;
        a1->f0x12538_64 = v35;
        a1->f0x12523_8 = a1->f0x12523_8 | 0x20;
    }
    a1->f0x12530_32 = 1;
    v36 = *(uint64_u *)&g_14a799b20;
    if (a1->f0x12638_64 != v36) {
        a1->f0x12638_64 = v36;
        a1->f0x12523_8 = a1->f0x12523_8 | 1;
    }
    sub_14517acc0(a1, *(uint32_u *)(*(uint64_u *)&g_14a799b18 + 8), 0);
    if (__builtin_expect(!!((*(uint32_u *)a1->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(a1) != 0) {
            v37 = (void *)a1->f0x12198_64;
            while ((*(uint32_u *)v37 & 0xe000000) != 0x2000000) {
                sub_140037a50(v37, 0, 1);
            }
            sub_140056cb0(a1, __noarg, __noarg);
        }
    }
    v38 = (struct s_142e689c0_40 *)a1->f0x12748_64;
    if (v38 == NULL) {
        v39 = __clobbered_rdx;
    } else {
        v40 = v38->f0xa_8;
        if ((v40 & 0xf) == 0) {
            v39 = __clobbered_rdx;
        } else {
            if ((v40 & 1) != 0) {
                v41 = a1->f0x12750_8;
                v39 = (__clobbered_rdx & 0xffffffffffffff00) | v41;
                if (a1->f0x1236c_8 != v41) {
                    a1->f0x1236c_8 = v41;
                    v42 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123ec_8 == v41), 0)) {
                        v43 = v42 & 0xfffffffffff7ffff;
                    } else {
                        v43 = v42 | 0x80000;
                    }
                    a1->f0x12520_64 = v43;
                }
            } else {
                v39 = __clobbered_rdx;
            }
            if ((v40 & 2) != 0) {
                v44 = a1->f0x12752_16;
                if (a1->f0x1236e_16 == v44) {
                    v39 = v44;
                } else {
                    a1->f0x1236e_16 = v44;
                    v45 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123ee_16 == v44), 0)) {
                        v46 = v45 & 0xffffffffffefffff;
                    } else {
                        v46 = v45 | 0x100000;
                    }
                    a1->f0x12520_64 = v46;
                    v39 = v44;
                }
            }
            if ((v40 & 8) != 0) {
                v47 = a1->f0x12758_32;
                if (a1->f0x12368_32 == v47) {
                    v39 = v47;
                } else {
                    a1->f0x12368_32 = v47;
                    v48 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123e8_32 == v47), 0)) {
                        v49 = v48 & 0xfffffffffdffffff;
                    } else {
                        v49 = v48 | 0x2000000;
                    }
                    a1->f0x12520_64 = v49;
                    v39 = v47;
                }
            }
            if ((v40 & 4) != 0) {
                v50 = a1->f0x12754_16;
                if (a1->f0x12378_16 != v50) {
                    a1->f0x12378_16 = v50;
                    a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
                }
            }
        }
    }
    a1->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = __clobbered_rdx;
    }
    *(uint16_u *)(v33->f0x12a8_64 + 0x12741) = 512;
    sub_145003f30(0, (v39 & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v51 = v33->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v51 == 1) {
        *(uint8_t *)v51 = 0;
    }
    return;
}

void sub_142e690c0(struct s_142e690c0_0 *a1, void *a2, void *a3)
{
    int32_t v1, v9, v18, v26, v33;
    uint64_t v2, v7, v11, v13, v16, v19, v20, v27, v28, v29, v34, v35;
    uint16_t v3;
    void *v4, *v5, *v6, *v8, *v10, *v12, *v17, *v23, *v32;
    double v14, v15, v21, v22, v25, v30, v31;
    uint128_t v24;
    uint8_t local_68[13];
    uint128_t local_58;
    uint128_t local_48;

    *(uint8_t *)&local_68[12] = 0;
    *(uint32_u *)&local_68[8] = 0;
    v1 = a1->f0xd4_32;
    v2 = sub_144f97130(v1 > -1 ? (int64_t)v1 << 1 : -1);
    *(uint64_u *)local_68 = v2;
    *(uint16_u *)&local_68[8] = v1;
    *(uint8_t *)&local_68[12] = 0;
    local_48 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)a3;
    VCALL(a1, 36)(a1, local_68, &local_58, &local_48);
    v3 = *(uint16_u *)&local_68[10];
    if (v3 != 0) {
        v4 = *(ptr_u *)local_68;
        v5 = (void *)a1->f0x88_64;
        v6 = (void *)a1->f0xb0_64;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)(((char *)(v4)) + (v7 << 1)) << 4);
            if ((*(uint8_t *)(((char *)(v8)) + 3) & 7) != 0) goto continue_b7;
            v9 = *(uint32_u *)&g_14a919b24;
            if (v9 > 131070) goto continue_b7;
            v10 = ((char *)((void *)a1)) + 144;
            v11 = *(uint128_t *)v10;
            v12 = ((char *)((void *)a1)) + 160;
            v13 = *(uint128_t *)v12;
            v14 = (double)a1->f0x98_f32;
            v15 = (double)a1->f0xa8_f32;
            v16 = (int64_t)v9 + 1;
            v17 = ((char *)(v6)) + (uint64_t)*(uint16_u *)(((char *)(v8)) + 8) * 6;
            v18 = *(int16_u *)(((char *)(v17)) + 4);
            *(uint32_u *)&g_14a919b24 = v16;
            v19 = (int64_t)v9 * 12;
            *(uint64_u *)(g_14a799b30 + v19) = v_fconvert64to32x2(v_fmuladd64x2(v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)v17)), v_fconvert32to64x2(v11), v_fconvert32to64x2(v13)));
            *(float_u *)(g_14a799b38 + v19) = (float)f64_fma((double)v18, v14, v15);
            if (v9 == 131070) goto continue_b7;
            v20 = *(uint128_t *)v10;
            v21 = (double)a1->f0x98_f32;
            v22 = (double)a1->f0xa8_f32;
            v23 = ((char *)(v6)) + (uint64_t)*(uint16_u *)(((char *)(v8)) + 6) * 6;
            v24 = v_fconvert32to64x2((uint64_t)*(uint128_t *)v12);
            v25 = (double)(int32_t)*(int16_u *)(((char *)(v23)) + 4);
            v26 = v9 + 2;
            *(uint32_u *)&g_14a919b24 = v26;
            v27 = v16 * 12;
            *(uint64_u *)(g_14a799b30 + v27) = v_fconvert64to32x2(v_fmuladd64x2(v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)v23)), v_fconvert32to64x2(v20), v24));
            *(float_u *)(g_14a799b38 + v27) = (float)f64_fma(v25, v21, v22);
            if (v9 <= 131068) {
                v28 = *(uint128_t *)v10;
                v29 = *(uint128_t *)v12;
                v30 = (double)a1->f0x98_f32;
                v31 = (double)a1->f0xa8_f32;
                v32 = ((char *)(v6)) + (uint64_t)*(uint16_u *)(((char *)(v8)) + 4) * 6;
                v33 = *(int16_u *)(((char *)(v32)) + 4);
                *(uint32_u *)&g_14a919b24 = v9 + 3;
                v34 = (int64_t)v26 * 12;
                *(uint64_u *)(g_14a799b30 + v34) = v_fconvert64to32x2(v_fmuladd64x2(v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)v32)), v_fconvert32to64x2(v28), v_fconvert32to64x2(v29)));
                *(float_u *)(g_14a799b38 + v34) = (float)f64_fma((double)v33, v30, v31);
            }
        continue_b7:
            v7 = v7 + 1;
        } while (v3 != v7);
    }
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    if (*(uint8_t *)&local_68[12] == 1) {
        v35 = *(uint64_u *)local_68;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    return;
}

void sub_142e69370(void *a1, struct s_142e69370_1 *a2, int32_t a3)
{
    void *v1;
    v256_t v2;

    a2->f0x20_32 = 0;
    a2->f0x24_8 = a2->f0x24_8 & 0xe0;
    if (((a3 == -1) | (a3 > 255)) == 0) {
        v1 = ((char *)(a1)) + (int64_t)a3 * 48;
        if ((*(uint8_t *)((uint64_t)v1 + 0x21d374) & 2) != 0) {
            v2 = *(v256_u *)((uint64_t)v1 + 0x21d350);
            *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)((uint64_t)v1 + 0x21d360);
            *(v256_u *)a2 = v2;
        }
    }
    return;
}

void sub_142e693d0(void *a1, int32_t a2, void *a3)
{
    float v1, v7;
    uint64_t v2;
    void *v3, *v4, *v6;
    uint8_t v5;

    if (a2 == -1) {
        v1 = -10000.0f;
        *(float_u *)a3 = v1;
        return;
    }
    v2 = a2;
    v3 = ((char *)(a1)) + v2 * 48;
    v4 = (void *)((uint64_t)v3 + 0x21d374);
    v5 = *(uint8_t *)v4;
    if ((v5 & 2) == 0 || (~v5 & 0xc) != 0) {
        v1 = -10000.0f;
        *(float_u *)a3 = v1;
        return;
    }
    v6 = (void *)((uint64_t)v3 + 0x21d370);
    if (!(*(float_u *)v6 > -10000.0f) || *(uint32_u *)&g_14abbef44 != *(uint32_u *)((uint64_t)a1 + 0x220758)) {
        v1 = -10000.0f;
        *(float_u *)a3 = v1;
        return;
    }
    v7 = *(float_u *)((uint64_t)a1 + (v2 << 2) + 0x220350);
    *(float_u *)a3 = v7;
    if (!(v7 > -10000.0f)) {
        v1 = -10000.0f;
    } else {
        if (!(v7 > 0.0f) || (*(uint8_t *)v4 & 0x10) == 0) {
            return;
        }
        v1 = v7 - *(float_u *)v6;
    }
    *(float_u *)a3 = v1;
    return;
}

uint64_t sub_142e69460(struct s_142e69460_0 *a1, struct s_142e69460_1 *a2)
{
    uint8_t v1;
    uint128_t v2;
    void *v3;
    uint64_t v4, v5, v8, v9, v15, v19, v20, v22, v24, v27, v29;
    struct s_142e69460_35 *v6, *v7, *v14, *v18, *v21, *v23, *v25, *v26, *v28;
    uint32_t v10;
    bool v11;
    struct s_142e69460_39 *v12;
    struct s_142e69460_40 *v13;
    struct s_142e69460_43 *v16;
    struct s_142e69460_44 *v17;
    uint8_t local_40[8];

    v1 = a1->f0x2d1c0_8;
    if (a1->f0x34_8 != 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 == 1) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef4c;
    }
    sub_144fefb40(((struct s_144fefb40_0 *)(((char *)((void *)a1)) + 0x2d2c0)), v2, ((uint64_t)a1->f0x28_32 << 32) | a1->f0x20_32);
    sub_144fefb40(((struct s_144fefb40_0 *)(((char *)((void *)a1)) + 0x2d240)), v2, a1->f0x2d1dc_64);
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = a1->f0x2d200_64;
    v5 = *(uint64_u *)v3 + 4776;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    *(uint64_u *)local_40 = v4;
    sub_144e96470(v6, v4 != 0, local_40, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    if (v7->f0x1237c_8 == 1) {
        v7->f0x1237c_8 = 0;
    }
    v8 = a1->f0x2d208_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    }
    *(uint64_u *)local_40 = v8;
    sub_144e96470(v7, v8 != 0, local_40, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)v5 + 0x1237c;
    if (*(uint8_t *)v9 == 1) {
        *(uint8_t *)v9 = 0;
    }
    v10 = a1->f0x28_32;
    *(uint32_u *)local_40 = a1->f0x20_32;
    *(uint32_u *)&local_40[4] = v10;
    sub_142e68260(a1, ((struct s_140008a30_3 *)(local_40)));
    v11 = v1 == 0;
    if (v11) {
        sub_14005a470(a1, a2);
    } else {
        v12 = (struct s_142e69460_39 *)a1->f0xa8_64;
        if (v12 != NULL) {
            v13 = (struct s_142e69460_40 *)v12->f0x8_64;
            if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_40[4] = v12->f0x1c_16;
                *(uint32_u *)local_40 = v12->f0x18_32;
                a2->f0x121a4_8 = 1;
                sub_144dbce00(a2, 0, v13, ((struct s_140037f30_1 *)(local_40)), 270);
                v12 = (struct s_142e69460_39 *)a1->f0xa8_64;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
        *(ptr_u *)local_40 = v12;
        sub_144e96470(v14, v12 != NULL, local_40, 0, 1, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = *(uint64_u *)v5 + 0x1237c;
        if (*(uint8_t *)v15 == 1) {
            *(uint8_t *)v15 = 0;
        }
        sub_14005a470(a1, a2);
        v16 = (struct s_142e69460_43 *)a1->f0xb190_64;
        if (v16 != NULL) {
            v17 = (struct s_142e69460_44 *)v16->f0x8_64;
            if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_40[4] = v16->f0x1c_16;
                *(uint32_u *)local_40 = v16->f0x18_32;
                a2->f0x121a4_8 = 1;
                sub_144dbce00(a2, 0, v17, ((struct s_140037f30_1 *)(local_40)), 270);
                v16 = (struct s_142e69460_43 *)a1->f0xb190_64;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
        *(ptr_u *)local_40 = v16;
        sub_144e96470(v18, v16 != NULL, local_40, 0, 1, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = *(uint64_u *)v5 + 0x1237c;
        if (*(uint8_t *)v19 == 1) {
            *(uint8_t *)v19 = 0;
        }
    }
    v20 = a1->f0xf8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    *(uint64_u *)local_40 = v20;
    sub_144e96470(v21, v20 != 0, local_40, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint64_u *)v5 + 0x1237c;
    if (*(uint8_t *)v22 == 1) {
        *(uint8_t *)v22 = 0;
    }
    sub_14062aa60(((struct s_14062aaf0_0 *)(a1)));
    v23 = (struct s_142e69460_35 *)sub_14088cec0(a1);
    if (a1->f0x32_8 == 1) {
        v23 = (struct s_142e69460_35 *)sub_141534d30(a1);
    }
    if (v11) {
        return (uint64_t)v23;
    }
    v24 = a1->f0x2d1e8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    *(uint64_u *)local_40 = v24;
    sub_144e96470(v25, v24 != 0, local_40, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    if (v26->f0x1237c_8 == 1) {
        v26->f0x1237c_8 = 0;
    }
    v27 = a1->f0x2d1f0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    }
    *(uint64_u *)local_40 = v27;
    sub_144e96470(v26, v27 != 0, local_40, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    if (v28->f0x1237c_8 == 1) {
        v28->f0x1237c_8 = 0;
    }
    v29 = a1->f0x2d1f8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    }
    *(uint64_u *)local_40 = v29;
    sub_144e96470(v28, v29 != 0, local_40, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    if (v23->f0x1237c_8 == 1) {
        v23->f0x1237c_8 = 0;
    }
    return (uint64_t)v23;
}

void sub_142e69a50(void)
{
    uint64_t v1, v4, v22, v29, v30, v31, v36, v39, v40, v42, v43, v45, v46, v48, v49;
    struct s_142e69a50_35 *v2;
    struct s_142e69a50_36 *v3;
    struct s_142e69a50_37 *v5, *v32;
    void *v6, *v34;
    uint128_t v7, v8, v9, v10, v13, v14, v15, v18, v20, v21;
    struct s_142e69a50_38 *v11, *v25;
    uint32_t v12, v19, v44;
    struct s_145003f30_0 *v16;
    float v17;
    struct s_142e69a50_39 *v23, *v27;
    uint16_t v24, v26, v28, v41, v47;
    struct s_142e69a50_41 *v33;
    struct s_142e69a50_42 *v35;
    uint8_t v37, v38;
    uint8_t local_878[8];
    uint8_t local_870[8];
    uint128_t local_868;
    uint128_t local_858;
    uint8_t local_848[16];
    uint8_t local_838[64];
    uint8_t local_7f8[64];
    uint8_t local_7b8[1814];

    if (*(uint8_t *)&g_14a4dc0b4 != 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (uint64_t)(*(uint32_u *)&g_14a509364 & 1) << 3;
    v2 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_14a6fc850 + v1)));
    v3 = ((struct s_140124760_0 *)(*(ptr_u *)(g_14a4dc0f0 + v1)));
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    v6 = ((char *)((void *)v5)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v6 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v6)) + 8) = 0x3f8000003f800000;
        v5->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v5)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v5->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v5->f0x12360_64 != -1) {
        v5->f0x12360_64 = 0xffffffffffffffff;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (v5->f0x12368_32 != 255) {
        v5->f0x12368_32 = 255;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123e8_32 != 255) << 25) | (v5->f0x12520_64 & 0xfffffffffdffffff);
    }
    local_858 = *(uint128_t *)&g_14a4dc0a0;
    sub_140639530(&local_858, local_848);
    v8 = *(uint64_u *)&local_848[8];
    v7 = *(uint64_u *)local_848;
    v9 = v_fsub32x4(v8, v7);
    v10 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v9);
    sub_1451d17a0(((struct s_140031a00_35 *)(local_7b8)));
    v11 = (struct s_142e69a50_38 *)v3->f0x8_64;
    v12 = ((uint32_t)v3->f0x12_8 >> 1) & 0xf;
    *(uint64_u *)local_838 = 0;
    *(uint128_u *)&local_838[8] = v_shuffle64x2(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v11->f0x38_32, (uint64_t)v12), u128(0x1000100010001, 0x1000100010001)))), 0x3f80000000000000, 0, 2);
    sub_1451d1b40(((struct s_140031a00_35 *)(local_7b8)), ((struct s_140001830_35 *)(local_838)));
    *(v256_u *)local_7f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_7f8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_7f8 = 0x3f800000;
    v13 = v_shuffle32x4(u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v7, v8)), 4, 5, 2, 3);
    *(uint128_t *)&local_7f8[48] = v_shuffle32x4(v13, v13, 0, 1, 6, 4);
    *(uint32_u *)&local_7f8[40] = 0xbf800000;
    *(uint32_u *)&local_7f8[20] = 0xbf800000;
    sub_144fa32f0(((struct s_140031a00_35 *)(local_7b8)), ((struct s_1401ec2b0_35 *)(local_7f8)), 0);
    v14 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    v15 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v9, u128(0x8000000080000000, 0x8000000080000000));
    sub_145432060(((struct s_140031a00_35 *)(local_7b8)), v15, v10, v14 ^ u128(0x8000000080000000, 0x8000000080000000), (uint32_t)v14, 0, 0x459c4000);
    v16 = (struct s_145003f30_0 *)sub_145003f30(((struct s_140031a00_35 *)(local_7b8)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)&local_7b8[1813] == 0) {
        *(uint64_u *)local_838 = 0x3f800000;
        *(uint64_u *)&local_838[8] = 0;
        *(uint64_u *)&local_838[24] = 0;
        *(uint64_u *)&local_838[16] = 0x3f80000000000000;
        *(uint64_u *)&local_838[32] = 0;
        *(uint64_u *)&local_838[40] = 0x3f800000;
        *(uint128_t *)&local_838[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(local_7b8)), local_838, 0);
    }
    v17 = *(float_u *)&g_14a509348;
    *(uint8_t *)&local_7b8[1813] = 1;
    v18 = (uint128_t)as_u32(v17 * 30.0f);
    sub_14088d4f0(((struct s_14005a470_0 *)(&g_14a4dc080)), sub_144e6b090(v5), 0, v18);
    v19 = *(uint32_u *)&g_14a509364 & 1;
    sub_14088d480(&g_14a4dc080, sub_144e6b090(v5), v19);
    local_868 = *(uint128_t *)&g_14a6fc800;
    sub_140639530(&local_868, local_838);
    v20 = *(uint64_u *)local_838;
    v21 = *(uint64_u *)&local_838[8];
    v22 = sub_1400c4de0(0);
    *(uint16_u *)&local_878[4] = v2->f0x1c_16;
    *(uint32_u *)local_878 = v2->f0x18_32;
    v23 = (struct s_142e69a50_39 *)v2->f0x8_64;
    if (v23 != NULL && (uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5->f0x121a4_8 = 1;
        v24 = *(uint16_u *)&local_878[4];
        *(uint32_u *)local_870 = *(uint32_u *)local_878;
        *(uint16_u *)&local_870[4] = v24;
        sub_144dbce00(v5, 0, v23, ((struct s_140037f30_1 *)(local_870)), 259);
    }
    *(uint16_u *)&local_878[4] = v3->f0x1c_16;
    *(uint32_u *)local_878 = v3->f0x18_32;
    v25 = (struct s_142e69a50_38 *)v3->f0x8_64;
    if (v25 != NULL && (uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5->f0x121a4_8 = 1;
        v26 = *(uint16_u *)&local_878[4];
        *(uint32_u *)local_870 = *(uint32_u *)local_878;
        *(uint16_u *)&local_870[4] = v26;
        sub_144dbce00(v5, 0, v25, ((struct s_140037f30_1 *)(local_870)), 270);
    }
    v27 = (struct s_142e69a50_39 *)v2->f0x8_64;
    v28 = *(uint16_u *)&g_147c821c0;
    if (v27 == NULL) {
        v29 = 0;
    } else {
        v29 = v27->f0x28_64;
    }
    if (v28 != 0) {
        v30 = (uint32_t)v28 >> 2;
        v31 = (uint64_t)v5 + (v30 << 3) + 64;
        if (*(uint64_u *)v31 != v29) {
            *(uint64_u *)v31 = v29;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
            sub_144d9dcb0(v5, v28, 0);
            *(uint16_u *)(((char *)((void *)v5)) + (v30 << 1) + 0x6200) = 0;
        }
    }
    *(uint64_u *)local_878 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v21, v20));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    *(ptr_u *)local_870 = v3;
    sub_144e96470(v32, 1, local_870, 0, 0, 0, 0);
    v33 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_147c821b8));
    sub_14517acd0(((void *)(v33->f0xc68_64)), ((void *)(v33->f0xc70_64)), v5, ((struct s_140032520_35 *)(*(uint64_u *)&g_147c82258)), *(uint8_t *)&g_146a4522e, 39);
    sub_144da1210(((struct s_14005d3e0_34 *)(v5)), ((struct s_140121c70_1 *)(local_878)), 2, 0);
    if (v5->f0x12320_64 != 0) {
        v5->f0x12320_64 = 0;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x80;
    }
    if (v5->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v5)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v5)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 0x12618) = v256(0, 0, 0, 0);
        v5->f0x12523_8 = v5->f0x12523_8 | 0x20;
    }
    v5->f0x12530_32 = 0;
    sub_144f54050(v5, 6, ((void *)(1)), 0);
    if (__builtin_expect(!!((*(uint32_u *)v5->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v5) != 0) {
            v34 = (void *)v5->f0x12198_64;
            while ((*(uint32_u *)v34 & 0xe000000) != 0x2000000) {
                sub_140037a50(v34, 0, 1);
            }
            sub_140056cb0(v5, __noarg, __noarg);
        }
    }
    v35 = (struct s_142e69a50_42 *)v5->f0x12748_64;
    if (v35 == NULL) {
        v36 = __clobbered_rdx;
    } else {
        v37 = v35->f0xa_8;
        if ((v37 & 0xf) == 0) {
            v36 = __clobbered_rdx;
        } else {
            if ((v37 & 1) != 0) {
                v38 = v5->f0x12750_8;
                v36 = (__clobbered_rdx & 0xffffffffffffff00) | v38;
                if (v5->f0x1236c_8 != v38) {
                    v5->f0x1236c_8 = v38;
                    v39 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123ec_8 == v38), 0)) {
                        v40 = v39 & 0xfffffffffff7ffff;
                    } else {
                        v40 = v39 | 0x80000;
                    }
                    v5->f0x12520_64 = v40;
                }
            } else {
                v36 = __clobbered_rdx;
            }
            if (__builtin_expect(!!((v37 & 2) != 0), 0)) {
                v41 = v5->f0x12752_16;
                if (v5->f0x1236e_16 == v41) {
                    v36 = v41;
                } else {
                    v5->f0x1236e_16 = v41;
                    v42 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123ee_16 == v41), 1)) {
                        v43 = v42 & 0xffffffffffefffff;
                    } else {
                        v43 = v42 | 0x100000;
                    }
                    v5->f0x12520_64 = v43;
                    v36 = v41;
                }
            }
            if ((v37 & 8) != 0) {
                v44 = v5->f0x12758_32;
                if (v5->f0x12368_32 == v44) {
                    v36 = v44;
                } else {
                    v5->f0x12368_32 = v44;
                    v45 = v5->f0x12520_64;
                    if (__builtin_expect(!!(v5->f0x123e8_32 == v44), 0)) {
                        v46 = v45 & 0xfffffffffdffffff;
                    } else {
                        v46 = v45 | 0x2000000;
                    }
                    v5->f0x12520_64 = v46;
                    v36 = v44;
                }
            }
            if ((v37 & 4) != 0) {
                v47 = v5->f0x12754_16;
                if (v5->f0x12378_16 != v47) {
                    v5->f0x12378_16 = v47;
                    v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v5->f0x12748_64 = 0;
    if (v5->f0x12330_64 != 0) {
        v5->f0x12330_64 = 0;
        v48 = v5->f0x12520_64;
        v36 = v5->f0x123b0_64 == 0 ? v48 & 0xfffffff37f46ffff : v48 | 0x480b90000;
        v5->f0x12520_64 = v36;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v36 = __clobbered_rdx;
    }
    v49 = *(uint64_u *)v4 + 0x1237c;
    if (*(uint8_t *)v49 == 1) {
        *(uint8_t *)v49 = 0;
    }
    sub_144f5da20((uint32_t)v22);
    sub_145003f30(v16, (v36 & 0xffffffffffffff00) | 1);
    return;
}

void sub_142e6a2d0(float a1, float a2, float a3, float a4)
{
    *(float_u *)&g_147c82288 = a1;
    *(float_u *)&g_147c8228c = a2;
    *(float_u *)&g_147c82290 = a3;
    *(float_u *)&g_147c82294 = a4;
    return;
}

uint64_t sub_142e6a300(uint32_t a1)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = *(uint32_u *)&g_147c84628;
    if (v1 < 1) {
        return (uint32_t)v1;
    }
    if (__builtin_expect(!!(a1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)g_147c845f8;
        v4 = 0;
        while (*(uint32_u *)v3 != a1) {
            v4 = v4 + 1;
            if ((uint32_t)v1 == v4) {
                return (uint32_t)v1;
            }
            v3 = ((char *)(v3)) + 24;
        }
        v2 = (uint32_t)v4;
    }
    v5 = v2 * 24 + (uint64_t)g_147c845f8;
    *(uint64_u *)&g_147c84630 = v5;
    return v5;
}

void sub_142e6a350(void)
{
    struct s_142e6a350_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_142e6a350_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000224;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 548) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145a556f0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v5);
        sub_145ecd820(); return;
    }
    return;
}

void sub_142e6a430(void)
{
    sub_142918bf0();
    *(uint64_u *)&g_147c84470 = 0;
    *(uint64_u *)&g_147c84478 = 0;
    *(uint64_u *)&g_147c84480 = 0;
    return;
}

void sub_142e6a460(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147c86158;
    *(uint32_u *)&g_147c86158 = *(uint32_u *)&g_146a46030;
    *(uint32_u *)&g_146a46030 = v1;
    return;
}

struct s_142e6a480_0 *sub_142e6a480(struct s_142e6a480_0 *a1)
{
    uint64_t v1;

    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0xff7fffffff7fffff;
    if (*(uint8_t *)g_147ec81a0 == 0) {
        v1 = 0;
    } else {
        a1->f0x0_16 = 0xffff;
        if (*(uint8_t *)&g_147ec81a1 != 1) {
            v1 = 1;
        } else if (*(uint8_t *)&g_147ec81a2 != 1) {
            v1 = 2;
        } else if (*(uint8_t *)&g_147ec81a3 != 1) {
            v1 = 3;
        } else if (*(uint8_t *)&g_147ec81a4 != 1) {
            v1 = 4;
        } else if (*(uint8_t *)&g_147ec81a5 != 1) {
            v1 = 5;
        } else if (*(uint8_t *)&g_147ec81a6 != 1) {
            v1 = 6;
        } else if (*(uint8_t *)&g_147ec81a7 != 1) {
            v1 = 7;
        } else if (*(uint8_t *)&g_147ec81a8 != 1) {
            v1 = 8;
        } else if (*(uint8_t *)&g_147ec81a9 != 1) {
            v1 = 9;
        } else if (*(uint8_t *)&g_147ec81aa != 1) {
            v1 = 10;
        } else if (*(uint8_t *)&g_147ec81ab != 1) {
            v1 = 11;
        } else if (*(uint8_t *)&g_147ec81ac != 1) {
            v1 = 12;
        } else if (*(uint8_t *)&g_147ec81ad != 1) {
            v1 = 13;
        } else if (*(uint8_t *)&g_147ec81ae != 1) {
            v1 = 14;
        } else if (*(uint8_t *)&g_147ec81af != 1) {
            v1 = 15;
        } else if (*(uint8_t *)&g_147ec81b0 != 1) {
            v1 = 16;
        } else if (*(uint8_t *)&g_147ec81b1 != 1) {
            v1 = 17;
        } else if (*(uint8_t *)&g_147ec81b2 != 1) {
            v1 = 18;
        } else if (*(uint8_t *)&g_147ec81b3 != 1) {
            v1 = 19;
        } else if (*(uint8_t *)&g_147ec81b4 != 1) {
            v1 = 20;
        } else if (*(uint8_t *)&g_147ec81b5 != 1) {
            v1 = 21;
        } else if (*(uint8_t *)&g_147ec81b6 != 1) {
            v1 = 22;
        } else if (*(uint8_t *)&g_147ec81b7 != 1) {
            v1 = 23;
        } else if (*(uint8_t *)&g_147ec81b8 != 1) {
            v1 = 24;
        } else if (*(uint8_t *)&g_147ec81b9 != 1) {
            v1 = 25;
        } else if (*(uint8_t *)&g_147ec81ba != 1) {
            v1 = 26;
        } else if (*(uint8_t *)&g_147ec81bb != 1) {
            v1 = 27;
        } else if (*(uint8_t *)&g_147ec81bc != 1) {
            v1 = 28;
        } else if (*(uint8_t *)&g_147ec81bd != 1) {
            v1 = 29;
        } else if (*(uint8_t *)&g_147ec81be != 1) {
            v1 = 30;
        } else if (*(uint8_t *)&g_147ec81bf != 1) {
            v1 = 31;
        } else if (*(uint8_t *)&g_147ec81c0 != 1) {
            v1 = 32;
        } else if (*(uint8_t *)&g_147ec81c1 != 1) {
            v1 = 33;
        } else if (*(uint8_t *)&g_147ec81c2 != 1) {
            v1 = 34;
        } else if (*(uint8_t *)&g_147ec81c3 != 1) {
            v1 = 35;
        } else if (*(uint8_t *)&g_147ec81c4 != 1) {
            v1 = 36;
        } else if (*(uint8_t *)&g_147ec81c5 != 1) {
            v1 = 37;
        } else if (*(uint8_t *)&g_147ec81c6 != 1) {
            v1 = 38;
        } else if (*(uint8_t *)&g_147ec81c7 != 1) {
            v1 = 39;
        } else if (*(uint8_t *)&g_147ec81c8 != 1) {
            v1 = 40;
        } else if (*(uint8_t *)&g_147ec81c9 != 1) {
            v1 = 41;
        } else if (*(uint8_t *)&g_147ec81ca != 1) {
            v1 = 42;
        } else if (*(uint8_t *)&g_147ec81cb != 1) {
            v1 = 43;
        } else if (*(uint8_t *)&g_147ec81cc != 1) {
            v1 = 44;
        } else if (*(uint8_t *)&g_147ec81cd != 1) {
            v1 = 45;
        } else if (*(uint8_t *)&g_147ec81ce != 1) {
            v1 = 46;
        } else if (*(uint8_t *)&g_147ec81cf != 1) {
            v1 = 47;
        } else if (*(uint8_t *)&g_147ec81d0 != 1) {
            v1 = 48;
        } else if (*(uint8_t *)&g_147ec81d1 != 1) {
            v1 = 49;
        } else if (*(uint8_t *)&g_147ec81d2 != 1) {
            v1 = 50;
        } else if (*(uint8_t *)&g_147ec81d3 != 1) {
            v1 = 51;
        } else if (*(uint8_t *)&g_147ec81d4 != 1) {
            v1 = 52;
        } else if (*(uint8_t *)&g_147ec81d5 != 1) {
            v1 = 53;
        } else if (*(uint8_t *)&g_147ec81d6 != 1) {
            v1 = 54;
        } else if (*(uint8_t *)&g_147ec81d7 != 1) {
            v1 = 55;
        } else if (*(uint8_t *)&g_147ec81d8 != 1) {
            v1 = 56;
        } else if (*(uint8_t *)&g_147ec81d9 != 1) {
            v1 = 57;
        } else if (*(uint8_t *)&g_147ec81da != 1) {
            v1 = 58;
        } else if (*(uint8_t *)&g_147ec81db != 1) {
            v1 = 59;
        } else if (*(uint8_t *)&g_147ec81dc != 1) {
            v1 = 60;
        } else if (*(uint8_t *)&g_147ec81dd != 1) {
            v1 = 61;
        } else if (*(uint8_t *)&g_147ec81de != 1) {
            v1 = 62;
        } else {
            if (*(uint8_t *)&g_147ec81df == 1) {
                v1 = 0xffffffffffffffff;
                goto L_b67;
            }
            v1 = 63;
        }
    }
    a1->f0x0_16 = v1;
    *(uint8_t *)(g_147ec81a0 + v1) = 1;
L_b67:
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    *(uint32_u *)(g_146a46040 + (v1 << 2)) = 0xffffffff;
    a1->f0x70_64 = 0x3f80000040a00000;
    a1->f0x78_32 = 0x3ba3d70a;
    *(uint64_u *)(((char *)((void *)a1)) + 124) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 132) = 0x3f8000003f800000;
    return a1;
}

void sub_142e6a960(struct s_142e6a960_0 *a1)
{
    int32_t v1, v3, v6, v7, v9, v10, v17;
    uint16_t v2;
    void *v4, *v12, *v14, *v16;
    uint64_t v5, v8, v15;
    int64_t v11, v13;

    v1 = a1->f0x20_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x0_16;
    if (v2 == -1) {
        return;
    }
    v3 = *(uint32_u *)&g_147ec81e0;
    if (v3 < 1) {
        return;
    }
    *(uint8_t *)(g_147ec81a0 + v2) = 0;
    v4 = (void *)&g_147c861a6;
    v5 = 0;
    while (*(uint16_u *)v4 != (uint32_t)v2) {
        v5 = v5 + 1;
        if ((uint32_t)v3 == v5) {
            v5 = 0xffffffff;
            break;
        }
        v4 = ((char *)(v4)) + 16;
    }
    v6 = v1 + v5;
    if (v6 >= v3) {
        memset(g_147c861a0 + ((int64_t)(int32_t)v5 << 4), ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | 255, (int64_t)v1 << 4);
    } else {
        memmove(g_147c861a0 + ((int64_t)(int32_t)v5 << 4), g_147c861a0 + ((int64_t)v6 << 4), (int64_t)(v3 - v6) << 4);
    }
    v7 = *(uint32_u *)&g_147ec81e8;
    *(uint32_u *)&g_147ec81e0 = v3 - v1;
    v8 = ((int64_t)v2 << 2) + (uint64_t)g_146a46040;
    v9 = *(uint32_u *)v8;
    v10 = a1->f0x24_32;
    if (v10 + v9 >= v7) {
        memset(g_147e861a0 + ((int64_t)v9 << 1), 0, (int64_t)v10 << 1);
    } else {
        v11 = v7 - (int64_t)v10;
        v12 = ((char *)((void *)g_147e861a0)) + ((v9 + (int64_t)v10) << 1);
        v13 = v9;
        v14 = ((char *)((void *)g_147e861a0)) + ((int64_t)v9 << 1);
        do {
            v13 = v13 + 1;
            *(uint16_u *)v14 = *(uint16_u *)v12 - (uint32_t)v1;
            v12 = ((char *)(v12)) + 2;
            v14 = ((char *)(v14)) + 2;
        } while (v13 < v11);
    }
    *(uint32_u *)&g_147ec81e8 = v7 - v10;
    v15 = 0;
    v16 = (void *)g_146a46040;
    do {
        if (*(uint8_t *)(g_147ec81a0 + v15) != 1) goto continue_142e6aab2;
        v17 = *(uint32_u *)v16;
        if (v17 > *(int32_u *)v8) {
            *(uint32_u *)v16 = v17 - v10;
        }
    continue_142e6aab2:
        v15 = v15 + 1;
        v16 = ((char *)(v16)) + 4;
    } while (v15 != 64);
    return;
}

void sub_142e6aad0(void)
{
    struct s_142e6aad0_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_142e6aad0_33 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct class_146197d60 *v9;
    struct class_146197d60 *v10;

    v1 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_147c82278));
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        *(uint64_u *)&g_147c82278 = 0;
    }
    v5 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_147c82280));
    if (v5 != NULL) {
        v6 = (struct s_144faf600_0 *)v5->f0x0_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
            v5->f0x0_64 = 0;
        }
        v7 = (struct s_144faf600_0 *)v5->f0x8_64;
        if (v7 != NULL) {
            sub_144faf600(v7);
            v5->f0x8_64 = 0;
        }
        v8 = (struct s_144faf600_0 *)v5->f0x10_64;
        if (v8 != NULL) {
            sub_144faf600(v8);
            v5->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v5)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        *(uint64_u *)&g_147c82280 = 0;
    }
    if (*(uint64_u *)&g_147c86170 != 0) {
        *(uint64_u *)&g_147c86170 = 0;
    }
    v9 = ((struct class_146197d60 *)(*(ptr_u *)&g_147c86180));
    if (v9 != NULL) {
        sub_14529c130(v9);
        *(uint64_u *)&g_147c86180 = 0;
    }
    v10 = ((struct class_146197d60 *)(*(ptr_u *)&g_147c86188));
    if (v10 != NULL) {
        sub_14529c130(v10);
        *(uint64_u *)&g_147c86188 = 0;
    }
    return;
}

void sub_142e6ac00(void)
{
    int32_t v1, v2;
    bool v3;

    v1 = *(uint32_u *)&g_147ec81e0;
    if (v1 >= 0) {
        if (v1 != 0) {
            memcpy(&g_147d861a0, &g_147c861a0, (int64_t)v1 << 4);
        }
        *(uint32_u *)&g_147ec81e4 = v1;
    }
    v2 = *(uint32_u *)&g_147ec81e8;
    v3 = v2 == 0;
    if (v2 >= 0) {
        if (!v3) {
            memcpy(&g_147ea61a0, &g_147e861a0, (uint64_t)(uint32_t)v2 << 1);
        }
        *(uint32_u *)&g_147ec81ec = v2;
    }
    return;
}

void sub_142e6ac70(struct s_142e6ac70_0 *a1, float a2, float a3, float a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    a1->f0x70_32 = as_u32(a2);
    a1->f0x74_32 = as_u32(a3);
    a1->f0x78_32 = as_u32(a4);
    *(uint128_u *)(((char *)((void *)a1)) + 124) = *(uint128_u *)v1;
    return;
}

void sub_142e6ac90(struct s_142e6ac90_0 *a1, uint32_t a2)
{
    struct s_142e6ac90_34 *v1;
    struct s_142e6ac90_35 *v2;
    uint64_t v3, v8, v23, v28, v29, v32, v35, v36, v38, v39, v41, v42, v44, v45;
    struct s_142e6ac90_37 *v4, *v7, *v21;
    struct s_142e6ac90_38 *v5;
    int32_t v6;
    void *v9, *v30;
    uint128_t v10, v11, v12, v13, v16, v17, v18;
    struct s_142e6ac90_39 *v14, *v20;
    uint32_t v15, v40;
    struct s_145003f30_0 *v19;
    struct s_144e6cf90_0 *v22;
    struct s_144e6cf90_0 *v24;
    struct s_142e6ac90_41 *v25;
    struct s_142e6ac90_42 *v26;
    struct s_142e6ac90_43 *v27;
    struct s_142e6ac90_44 *v31;
    uint8_t v33, v34;
    uint16_t v37, v43;
    uint8_t local_848[64];
    uint8_t local_808[64];
    uint8_t local_7c8[1814];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140124760_0 *)(*(ptr_u *)&g_147c86188));
    v2 = ((struct s_140032520_50 *)(*(ptr_u *)&g_147c86180));
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    if (v2 != NULL) {
        v5 = (struct s_142e6ac90_38 *)v2->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7c8[4] = v2->f0x1c_16;
            *(uint32_u *)local_7c8 = v2->f0x18_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v5, ((struct s_140037f30_1 *)(local_7c8)), 271);
        }
    }
    v6 = *(uint32_u *)&g_147ec81ec;
    if ((((uint8_t)a2 ^ 1) | (v6 < 1)) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        *(ptr_u *)local_7c8 = v1;
        sub_144e96470(v7, v1 != NULL, local_7c8, v2, 1, 1, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint64_u *)v3 + 0x1237c;
        if (*(uint8_t *)v8 == 1) {
            *(uint8_t *)v8 = 0;
        }
    } else {
        v9 = ((char *)((void *)v4)) + 0x12310;
        if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
            *(uint64_u *)v9 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v9)) + 8) = 0x3f8000003f800000;
            v4->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v4)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v4->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (v4->f0x12360_64 != -1) {
            v4->f0x12360_64 = 0xffffffffffffffff;
            v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
        }
        if (v4->f0x12368_32 != 255) {
            v4->f0x12368_32 = 255;
            v4->f0x12520_64 = ((uint32_t)(v4->f0x123e8_32 != 255) << 25) | (v4->f0x12520_64 & 0xfffffffffdffffff);
        }
        v10 = a1->f0x0_64;
        v11 = a1->f0x8_64;
        v12 = v_fsub32x4(v11, v10);
        v13 = v_fmul32x4(v12, u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_1451d17a0(((struct s_140031a00_35 *)(local_7c8)));
        v14 = (struct s_142e6ac90_39 *)v1->f0x8_64;
        v15 = ((uint32_t)v1->f0x12_8 >> 1) & 0xf;
        *(uint64_u *)local_848 = 0;
        *(uint128_u *)&local_848[8] = v_shuffle64x2(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v14->f0x38_32, (uint64_t)v15), u128(0x1000100010001, 0x1000100010001)))), 0x3f80000000000000, 0, 2);
        sub_1451d1b40(((struct s_140031a00_35 *)(local_7c8)), ((struct s_140001830_35 *)(local_848)));
        *(v256_u *)local_808 = v256(0, 0, 0, 0);
        *(v256_u *)&local_808[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_808 = 0x3f800000;
        v16 = v_shuffle32x4(u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), v_fmul32x4(v_fadd32x4(v10, v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), 4, 5, 2, 3);
        *(uint128_t *)&local_808[48] = v_shuffle32x4(v16, v16, 0, 1, 6, 4);
        *(uint32_u *)&local_808[40] = 0xbf800000;
        *(uint32_u *)&local_808[20] = 0xbf800000;
        sub_144fa32f0(((struct s_140031a00_35 *)(local_7c8)), ((struct s_1401ec2b0_35 *)(local_808)), 0);
        v17 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
        v18 = v_fmuladd32x4(v_fneg32x4(v12), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x8000000080000000, 0x8000000080000000));
        sub_145432060(((struct s_140031a00_35 *)(local_7c8)), v18, v13, v17 ^ u128(0x8000000080000000, 0x8000000080000000), (uint32_t)v17, 0, 0x459c4000);
        v19 = (struct s_145003f30_0 *)sub_145003f30(((struct s_140031a00_35 *)(local_7c8)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if (*(uint8_t *)&local_7c8[1813] == 0) {
            *(uint64_u *)local_848 = 0x3f800000;
            *(uint64_u *)&local_848[8] = 0;
            *(uint64_u *)&local_848[24] = 0;
            *(uint64_u *)&local_848[16] = 0x3f80000000000000;
            *(uint64_u *)&local_848[32] = 0;
            *(uint64_u *)&local_848[40] = 0x3f800000;
            *(uint128_t *)&local_848[48] = 0;
            sub_144e3d5c0(((struct s_140031a00_35 *)(local_7c8)), local_848, 0);
        }
        *(uint8_t *)&local_7c8[1813] = 1;
        v20 = (struct s_142e6ac90_39 *)v1->f0x8_64;
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_848[4] = v1->f0x1c_16;
            *(uint32_u *)local_848 = v1->f0x18_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v20, ((struct s_140037f30_1 *)(local_848)), 270);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        *(ptr_u *)local_848 = v1;
        sub_144e96470(v21, 1, local_848, v2, 1, 1, 1);
        v22 = ((struct s_140004430_0 *)(*(ptr_u *)&g_147c82278));
        v23 = sub_144e6cf90(v22);
        v24 = ((struct s_140004430_0 *)(*(ptr_u *)&g_147c82280));
        v25 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v22)) + ((uint64_t)(uint32_t)v23 << 3))));
        v26 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v24)) + ((uint64_t)(uint32_t)sub_144e6cf90(v24) << 3))));
        if (v25 != NULL && (uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_848 = 0xffffffff;
            *(uint16_u *)&local_848[4] = 0xffff;
            sub_144dbce00(v4, 0, v25, ((struct s_140037f30_1 *)(local_848)), 265);
        }
        if (v26 != NULL && (uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_848 = 0xffffffff;
            *(uint16_u *)&local_848[4] = 0xffff;
            sub_144dbce00(v4, 0, v26, ((struct s_140037f30_1 *)(local_848)), 264);
        }
        v27 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_147c86160));
        sub_14517acd0(((void *)(v27->f0xc68_64)), ((void *)(v27->f0xc70_64)), v4, ((struct s_140032520_35 *)(*(uint64_u *)&g_147c86178)), *(uint8_t *)&g_147c86168, 44);
        v28 = sub_1400c4de0(0);
        v29 = (uint32_t)v25->f0xc_16 & 0xfff;
        if (v4->f0x12420_64 != (uint64_t)v25 || v4->f0x12538_64 != v29) {
            v4->f0x12538_64 = v29;
            v4->f0x12420_64 = (uint64_t)v25;
            v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
        }
        v4->f0x12530_32 = 1;
        if (v4->f0x12638_64 != (uint64_t)v26) {
            v4->f0x12638_64 = (uint64_t)v26;
            v4->f0x12523_8 = v4->f0x12523_8 | 1;
        }
        sub_140274750(v4, (uint32_t)v6, 0, 0);
        if (__builtin_expect(!!((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v4) != 0) {
                v30 = (void *)v4->f0x12198_64;
                while ((*(uint32_u *)v30 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v30, 0, 1);
                }
                sub_140056cb0(v4, __noarg, __noarg);
            }
        }
        sub_144f5da20((uint32_t)v28);
        v31 = (struct s_142e6ac90_44 *)v4->f0x12748_64;
        if (v31 == NULL) {
            v32 = __clobbered_rdx;
        } else {
            v33 = v31->f0xa_8;
            if ((v33 & 0xf) == 0) {
                v32 = __clobbered_rdx;
            } else {
                if (__builtin_expect(!!((v33 & 1) != 0), 0)) {
                    v34 = v4->f0x12750_8;
                    v32 = (__clobbered_rdx & 0xffffffffffffff00) | v34;
                    if (v4->f0x1236c_8 != v34) {
                        v4->f0x1236c_8 = v34;
                        v35 = v4->f0x12520_64;
                        if (__builtin_expect(!!(v4->f0x123ec_8 == v34), 0)) {
                            v36 = v35 & 0xfffffffffff7ffff;
                        } else {
                            v36 = v35 | 0x80000;
                        }
                        v4->f0x12520_64 = v36;
                    }
                } else {
                    v32 = __clobbered_rdx;
                }
                if ((v33 & 2) != 0) {
                    v37 = v4->f0x12752_16;
                    if (v4->f0x1236e_16 == v37) {
                        v32 = v37;
                    } else {
                        v4->f0x1236e_16 = v37;
                        v38 = v4->f0x12520_64;
                        if (__builtin_expect(!!(v4->f0x123ee_16 == v37), 0)) {
                            v39 = v38 & 0xffffffffffefffff;
                        } else {
                            v39 = v38 | 0x100000;
                        }
                        v4->f0x12520_64 = v39;
                        v32 = v37;
                    }
                }
                if (__builtin_expect(!!((v33 & 8) != 0), 0)) {
                    v40 = v4->f0x12758_32;
                    if (v4->f0x12368_32 == v40) {
                        v32 = v40;
                    } else {
                        v4->f0x12368_32 = v40;
                        v41 = v4->f0x12520_64;
                        if (__builtin_expect(!!(v4->f0x123e8_32 == v40), 0)) {
                            v42 = v41 & 0xfffffffffdffffff;
                        } else {
                            v42 = v41 | 0x2000000;
                        }
                        v4->f0x12520_64 = v42;
                        v32 = v40;
                    }
                }
                if ((v33 & 4) != 0) {
                    v43 = v4->f0x12754_16;
                    if (v4->f0x12378_16 != v43) {
                        v4->f0x12378_16 = v43;
                        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v4->f0x12748_64 = 0;
        if (v4->f0x12330_64 != 0) {
            v4->f0x12330_64 = 0;
            v44 = v4->f0x12520_64;
            v32 = v4->f0x123b0_64 == 0 ? v44 & 0xfffffff37f46ffff : v44 | 0x480b90000;
            v4->f0x12520_64 = v32;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v32 = __clobbered_rdx;
        }
        v45 = *(uint64_u *)v3 + 0x1237c;
        if (*(uint8_t *)v45 == 1) {
            *(uint8_t *)v45 = 0;
        }
        sub_145003f30(v19, (v32 & 0xffffffffffffff00) | 1);
    }
    return;
}

void *sub_142e6b470(void *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 208);
    v2 = (uint64_t)v1 + (uint64_t)a2 * 24 + 20;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    return v1;
}

int32_t sub_142e6b490(uint8_t a1, float a2)
{
    uint64_t v1;
    float v2;

    if (__builtin_expect(!!(a1 == 2), 0)) {
        return 1;
    }
    v1 = (uint32_t)(a1 == 0) << 2;
    v2 = f32_max_x86(f32_min_x86(*(float_u *)(g_146168d30 + v1), a2 * *(float_u *)(g_146168d38 + v1)), 1.0f);
    return f32_to_i32_trunc(f32_round_trunc(v2 + as_f32((as_u32(v2) & 0x80000000) | 0x3effffff)));
}

uint32_t sub_142e6b500(int32_t a1, int32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3;

    v1 = (a3 & 4) == 0 ? ((uint32_t)a3 & 1) + 1 : 4;
    v2 = a1 > a2 ? a1 : a2;
    v3 = v2 >> 3;
    return (int32_t)v2 > 7 ? (v3 >= v1 ? v1 : v3) : 1;
}

uint64_t sub_142e6b540(struct s_142e6b540_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v12, *v13;
    struct s_140fed010_0 *v4;
    uint64_t v5, v6, v14, v17, v18, v22, v23, v27, v42, v43, v46, v47, v49, v51, v60, v71;
    uint128_t v7, v9, v15, v21, v34, v37, v38, v39, v56, v58, v59, v61, v62, v65, v66, v67, v68, v69,
        v70, v72;
    struct s_142e6b540_32 *v8;
    uint32_t v10, v32;
    uint32_t v11, v24, v40;
    struct s_142e6b540_33 *v16, *v35, *v57;
    float v19, v20, v25, v28, v29, v31, v36, v41, v44, v45, v48, v50, v52, v55, v63, v64;
    uint8_t v26;
    int64_t v30, v53, v54;
    bool v33;
    uint8_t local_1e8[68];
    uint8_t local_1a4[68];
    uint8_t local_160[4];
    uint8_t local_15c[4];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if (__builtin_expect(!!(*(uint8_t *)a1->f0x0_64 == 0), 1)) {
        v4 = (struct s_140fed010_0 *)a1->f0x10_64;
        local_108 = *(uint128_t *)a4;
        local_118 = *(uint128_t *)a3;
        v5 = sub_140fed010(v4, a2, ((struct s_1400044d0_16 *)(&local_118)), ((struct s_140008a30_3 *)(&local_108)), ((uint64_t)(v3)), ((uint64_t)(v2)), ((uint64_t)(v1)));
        v6 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    } else {
        v7 = *(uint64_u *)a4;
        *(uint64_u *)&local_1a4[12] = a2;
        *(uint64_u *)a4 = v_fadd32x4(v7, 0x3f000000bf000000);
        v8 = (struct s_142e6b540_32 *)a1->f0x8_64;
        v9 = *(uint128_t *)a3;
        v10 = v8->f0x2c_32;
        v11 = v10 - 1;
        if (v11 > 2) {
            v12 = NULL;
            v13 = NULL;
        } else {
            v14 = (uint64_t)v11 << 3;
            v12 = *(ptr_u *)(g_14638dfe0 + v14);
            v13 = *(ptr_u *)(g_14638dfc8 + v14);
        }
        v15 = *(uint128_t *)a4;
        v16 = (struct s_142e6b540_33 *)v8->f0x20_64;
        local_128 = v9;
        v17 = (int32_t)sub_1454085c0(v16, &local_128, local_15c, local_160);
        v18 = v17 << 2;
        v19 = *(float_u *)(v8->f0x0_64 + v18);
        if (v19 == -3.4028235e38f) {
            *(uint64_u *)&local_1a4[44] = 0;
            *(uint64_u *)&local_1a4[36] = 0;
            *(uint64_u *)&local_1a4[28] = 0;
            *(uint64_u *)&local_1a4[20] = 0;
            if (v10 < 0) {
                v20 = 0.0f;
                v21 = 0;
                v6 = 0;
            } else {
                v22 = *(uint64_u *)&local_1a4[12];
                *(uint64_u *)&local_1a4[52] = 0;
                *(uint64_u *)&local_1a4[4] = 0;
                v23 = (uint32_t)v10;
                v24 = 0;
                v25 = 0.0f;
                v21 = 0;
                v26 = 0;
                v27 = 0;
                for (;;) {
                    if ((int32_t)v23 >= 0) {
                        v28 = *(float_u *)(((char *)(v12)) + (*(uint64_u *)&local_1a4[52] << 2));
                        v29 = v28 * v28;
                        *(uint64_u *)&local_1a4[60] = (uint32_t)!(0.0f > v28) << 2;
                        v30 = 0xffffffffffffffff;
                        do {
                            v31 = *(float_u *)(((char *)(v12)) + (v30 << 2) + 4);
                            v32 = f32_to_i32_trunc(f32_fma(v31, v31, v29));
                            v33 = v32 == 0;
                            if (__builtin_expect(!!(v33), 1)) {
                                v34 = v15;
                            } else {
                                v34 = u128(0xccbebc20ccbebc20, 0x4cbebc20ccbebc20);
                            }
                            v35 = (struct s_142e6b540_33 *)v8->f0x20_64;
                            v36 = *(float_u *)(((char *)(v13)) + ((int64_t)v32 << 2));
                            v37 = (uint128_t)as_u32(v28 * v35->f0x8_f32);
                            v38 = (uint128_t)as_u32(v31 * v35->f0x0_f32);
                            v39 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v35)) + 32), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v35)) + 16), v9));
                            local_138 = v34;
                            local_148 = v39;
                            v27 = sub_140fed010(v35, v22, ((struct s_1400044d0_16 *)(&local_148)), ((struct s_140008a30_3 *)(&local_138)), ((uint64_t)(local_1a4)), ((uint64_t)(local_f8)), ((uint64_t)(&local_158)));
                            v40 = (uint32_t)v27 & 1;
                            if (v33) {
                                if ((uint32_t)v27 != 1) {
                                    v25 = *(float_u *)local_1a4;
                                    v21 = local_158;
                                    v22 = *(uint64_u *)&local_1a4[12];
                                    v1 = (void *)a7;
                                    *(uint64_u *)&local_1a4[4] = v40;
                                    v26 = (uint32_t)v27 != 0;
                                    v27 = v40;
                                    goto L_b22;
                                }
                                v1 = (void *)a7;
                                *(uint64_u *)&local_1a4[4] = v40;
                            } else {
                                v1 = (void *)a7;
                                if (v40 == 0) goto continue_b18;
                            }
                            v41 = *(float_u *)local_1a4;
                            v21 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), local_158, v21);
                            v42 = (uint64_t)local_1e8 + *(uint64_u *)&local_1a4[60];
                            v43 = v42 + 112;
                            v44 = as_f32(as_u32(v36) & (uint32_t)-(int32_t)(v28 != 0.0f));
                            v45 = as_f32(as_u32(v36) & (uint32_t)-(int32_t)(v31 != 0.0f));
                            v46 = (uint64_t)local_1e8 + ((uint32_t)!(0.0f > v31) << 2);
                            v47 = v46 + 96;
                            v48 = f32_fma(v45, v41, *(float_u *)v47);
                            *(float_u *)v43 = f32_fma(v41, v44, *(float_u *)v43);
                            v49 = v42 + 104;
                            v50 = v44 + *(float_u *)v49;
                            v51 = v46 + 88;
                            v52 = v45 + *(float_u *)v51;
                            *(float_u *)v47 = v48;
                            *(float_u *)v49 = v50;
                            *(float_u *)v51 = v52;
                            v24 = as_u32(v36 + as_f32(v24));
                            v25 = f32_fma(v41, v36, v25);
                        continue_b18:
                            v22 = *(uint64_u *)&local_1a4[12];
                            v30 = v30 + 1;
                            v53 = (int64_t)(int32_t)v8->f0x2c_32 << 1;
                        } while (v30 < v53);
                        v26 = (uint32_t)v27 > 1;
                    }
                L_b22:
                    if ((*(uint8_t *)&local_1a4[4] & 1) == 0 || (v26 & 1) != 0) break;
                    v23 = (int32_t)v8->f0x2c_32;
                    v54 = *(uint64_u *)&local_1a4[52];
                    v27 = v54 + 1;
                    *(uint64_u *)&local_1a4[52] = v27;
                    if (v54 >= (int64_t)(v23 << 1)) break;
                }
                if (__builtin_expect(!!((*(uint8_t *)&local_1a4[4] & 1) == 0), 1)) {
                    if (((v26 | (f32_lessgreater(v25, -100000000.0f) | f32_unordered(v25, -100000000.0f))) & 1) != 0) {
                        v20 = v25;
                    } else {
                        *(uint32_u *)(v8->f0x0_64 + v18) = 0xccbebc20;
                        v20 = -100000000.0f;
                    }
                    v6 = 0;
                } else {
                    if ((v26 & 1) == 0) {
                        v55 = v25 / as_f32(v24);
                        *(float_u *)(v8->f0x0_64 + v18) = v55;
                        v56 = v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0);
                        v57 = (struct s_142e6b540_33 *)v8->f0x20_64;
                        v58 = v_shuffle32x4((uint128_t)*(uint32_u *)&local_1a4[36], (uint128_t)*(uint32_u *)&local_1a4[20], 0, 4, 2, 3);
                        v59 = v_shuffle32x4((uint128_t)*(uint32_u *)&local_1a4[40], (uint128_t)*(uint32_u *)&local_1a4[24], 0, 4, 2, 3);
                        v60 = v17 << 4;
                        v61 = v_fmul32x4(v_shuffle32x4((uint128_t)v57->f0xc_32, (uint128_t)v57->f0x4_32, 0, 4, 2, 3), v_fsub32x4(v_select32x4(v_fcmp_olt32x4(0, v58), v_fdiv32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_1a4[44], (uint128_t)*(uint32_u *)&local_1a4[28], 0, 4, 2, 3), v58), v56), v_select32x4(v_fcmp_olt32x4(0, v59), v_fdiv32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&local_1a4[48], (uint128_t)*(uint32_u *)&local_1a4[32], 0, 4, 2, 3), v59), v56)));
                        v62 = v_fmul32x4(v61, v61);
                        v63 = as_f32((uint32_t)v62) + 1.0f + as_f32((uint32_t)v_shuffle32x4(v62, v62, 1, 1, 3, 3));
                        v64 = as_f32(rsqrtss(as_u32(v63)));
                        v65 = (uint128_t)as_u32(v64 * -0.5f * f32_fma(v64, v63 * v64, -3.0f));
                        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                        v67 = v_fmul32x4(v66, v61);
                        *(uint128_t *)(v8->f0x8_64 + v60) = v_shuffle32x4(v_shuffle32x4(v66, v67, 4, 5, 2, 3), v67, 0, 1, 2, 4);
                        v68 = v24;
                        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                        v70 = rcpps(v69);
                        *(uint128_t *)(v8->f0x10_64 + v60) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70), v21);
                        v19 = *(float_u *)(v8->f0x0_64 + v18);
                        goto L_b7;
                    }
                    v20 = v25;
                    v6 = (v27 & 0xffffffffffffff00) | 1;
                }
            }
            *(float_u *)v3 = v20;
            *(uint64_u *)v2 = 0;
            *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
            *(uint128_t *)v1 = v21;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
        }
    L_b7:
        *(float_u *)v3 = v19;
        v71 = v17 << 4;
        *(uint128_t *)v2 = *(uint128_t *)(v8->f0x8_64 + v71);
        *(uint128_t *)v1 = *(uint128_t *)(v8->f0x10_64 + v71);
        v72 = *(uint32_u *)v3;
        v6 = (uint32_t)(v_fcmp_une32x4(v72, 0xccbebc20) & v_fcmp_une32x4(v72, 0xff7fffff));
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

void sub_142e6bb30(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1, v25, v26;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v27, v28, v29, v30;

    v1 = as_f32(a5);
    v2 = a6;
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a4);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
    if (!(as_f32((uint32_t)v9) > 0.0f)) {
        v10 = 0;
    } else {
        v11 = (uint32_t)v9;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = rcpps(v12);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v4);
    }
    v14 = (uint128_t)as_u32(1.0f / v1);
    v15 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0);
    v16 = v_fmuladd32x4(v15, v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v3), v4);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v10), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = (uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < as_f32((uint32_t)v20)), 0, 32), v20, u128(0x8000000080000000, 0x8000000080000000));
    v22 = v_fmuladd32x4(v10, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v16);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = as_f32(rsqrtss(as_u32(v25)));
    v27 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32);
    v28 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < as_f32((uint32_t)v9)), 0, 32), v27, v9);
    v29 = rcpps(v15);
    v30 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v27)), insert128(v28, as_u32(as_f32((uint32_t)v28) / as_f32((uint32_t)v27)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)), v_fmuladd32x4(v22, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fneg32x4(v4)));
    return;
}

void sub_142e6bd00(void *a1, void *a2, float a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v7;
    struct s_142e6bd00_32 *v2;
    uint128_t v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25;

    v1 = (void *)a5;
    v2 = (struct s_142e6bd00_32 *)a6;
    v3 = *(uint128_t *)a4;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v4 = ((char *)(a1)) + 16;
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)a1;
        v7 = ((char *)(a1)) + 32;
        v8 = *(uint128_t *)v7;
        v9 = (uint128_t)as_u32(a3);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v6, v8, 0, 4, 1, 5);
        v13 = v2->f0x0_32;
        v14 = v2->f0x4_32;
        v15 = v2->f0x8_32;
        v16 = v_fmul32x4(v3, v3);
        v17 = v_fmuladd32x4(v10, v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7)), *(uint128_u *)a2);
        v18 = rcpps(v17);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v6, v8, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v12, v11, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v11, 0, 4, 1, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0))))));
        v20 = (uint32_t)v19;
        v21 = (uint32_t)v3;
        v22 = v_fmuladd32x4(v8, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v6)));
        v23 = v_fmuladd32x4(v8, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v6, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
        *(uint128_t *)v1 = v_fmuladd32x4(v10, v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_shuffle32x4(v23, v23, 2, 0, 5, 7)))), *(uint128_u *)v1);
        v24 = v_fmul32x4(v19, *(uint128_u *)a2);
        v25 = (uint32_t)v24;
        *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)v4, v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)a1)));
    }
    return;
}

void sub_142e6be60(struct s_142e6be60_0 *a1)
{
    int32_t v1, v2, v3, v4, v5;
    uint32_t v6;
    uint8_t local_128[256];

    a1->f0xa4_32 = *(uint32_u *)&g_14abbef44;
    sub_144f414d0(((struct s_144f414d0_0 *)(local_128)));
    v1 = a1->f0x40_32 * a1->f0x44_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = a1->f0x40_32;
            v4 = v2 / v3;
            v5 = v2 % v3;
            sub_1411b1c00(a1, ((uint64_t)(local_128)), (uint32_t)v5, (uint32_t)v4, 0xccbebc20, 1, 1, 1);
            v6 = v2 + 1;
            v2 = v6;
        } while (v1 != v2);
    }
    return;
}

void sub_142e6bee0(struct s_142e6bee0_0 *a1, struct s_142e6d2c0_1 *a2, uint64_t a3)
{
    uint64_t v1, v22, v27, v28, v29, v32, v33, v34, v37, v40, v42, v43, v46, v48, v49;
    struct s_142e6bee0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v47;
    void *v9, *v13, *v21, *v24, *v26, *v35, *v36, *v38, *v39, *v41, *v44, *v45;
    uint128_t v10, v14;
    struct s_142e6bee0_34 *v19;
    uint16_t v20, v25, v30, v31;
    int32_t v23;
    uint8_t local_79;
    uint8_t local_78[56];

    v1 = (uint32_t)a3;
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[32] = 0;
    *(uint32_u *)&local_78[40] = 0;
    if (a1->f0x30_8 != 2) {
        sub_142e6ce60(a1, a2, ((struct s_140dfcd10_1 *)(local_78)), (uint8_t)a3);
    } else {
        v2 = (struct s_142e6bee0_32 *)sub_144fe37f0(a1->f0x9c_32);
        v3 = v2->f0x30_32;
        if (v3 == 0) {
            sub_142e6ce60(a1, a2, ((struct s_140dfcd10_1 *)(local_78)), (uint8_t)a3);
        } else {
            v4 = v3 - 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104);
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)v2->f0x38_64;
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
                        if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_142e6bfb4;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) {
                            sub_142e6ce60(a1, a2, ((struct s_140dfcd10_1 *)(local_78)), (uint8_t)a3);
                            goto L_b42;
                        }
                        v19 = ((struct s_140852bc0_43 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                        if (v19 == NULL) {
                            sub_142e6ce60(a1, a2, ((struct s_140dfcd10_1 *)(local_78)), (uint8_t)a3);
                            goto L_b42;
                        }
                        v20 = v19->f0x1c0_16;
                        if (v20 == 0) {
                            *(uint16_u *)&local_78[40] = 0;
                            sub_142e6ce60(a1, a2, ((struct s_140dfcd10_1 *)(local_78)), (uint8_t)a3);
                            goto L_b42;
                        }
                        v21 = (void *)v19->f0x1b8_64;
                        v22 = 0;
                        v23 = 0;
                        do {
                            v24 = ((char *)(v21)) + (v22 << 8);
                            v25 = *(uint16_u *)(((char *)(v24)) + 208);
                            if (v25 == 0) goto continue_b16;
                            v26 = *(ptr_u *)(((char *)(v24)) + 200);
                            v27 = (uint64_t)((uint32_t)v25 << 4) * 3;
                            v28 = 0;
                            do {
                                v29 = v28 + 48;
                                v23 = v23 - (uint32_t)(*(uint16_u *)(((char *)(v26)) + v28 + 40) == 0) + 2;
                                v28 = v29;
                            } while (v27 != v28);
                        continue_b16:
                            v22 = v22 + 1;
                        } while (v22 != v20);
                        *(uint16_u *)&local_78[40] = 0;
                        if (v23 == 0) {
                            v30 = v20;
                            v31 = 0;
                        } else {
                            v32 = (int64_t)v23 * 464;
                            v33 = sub_144d9c140(16, v32);
                            v34 = 0;
                            do {
                                v35 = (void *)(v33 + v34);
                                if (v35 != NULL) {
                                    *(uint64_u *)v35 = 0xffffffffbf800000;
                                    *(uint64_u *)(((char *)(v35)) + 8) = 0;
                                    *(uint64_u *)(((char *)(v35)) + 13) = 0;
                                    *(v256_u *)(((char *)(v35)) + 24) = v256(0, 0, 0, 0);
                                    *(v256_u *)(((char *)(v35)) + 56) = v256(0, 0, 0, 0);
                                    *(uint64_u *)(((char *)(v35)) + 88) = 0;
                                    *(uint64_u *)(((char *)(v35)) + 96) = 0x3f8000003f800000;
                                    *(uint64_u *)(((char *)(v35)) + 104) = 0x3f8000003f800000;
                                    *(uint64_u *)(((char *)(v35)) + 112) = 0xffffffffffffffff;
                                    *(uint64_u *)(((char *)(v35)) + 128) = 0;
                                    *(uint32_u *)(((char *)(v35)) + 136) = 0;
                                    *(uint64_u *)(((char *)(v35)) + 144) = 0;
                                    *(uint64_u *)(((char *)(v35)) + 208) = 0;
                                    *(uint32_u *)(((char *)(v35)) + 216) = 0;
                                    *(uint64_u *)(((char *)(v35)) + 224) = 0;
                                    *(uint64_u *)(((char *)(v35)) + 288) = 0;
                                    *(uint32_u *)(((char *)(v35)) + 296) = 0;
                                    *(uint64_u *)(((char *)(v35)) + 304) = 0;
                                    *(uint64_u *)(((char *)(v35)) + 368) = 0;
                                    *(uint32_u *)(((char *)(v35)) + 376) = 0;
                                    *(uint64_u *)(((char *)(v35)) + 384) = 0;
                                    *(uint8_t *)(((char *)(v35)) + 448) = 0;
                                    *(uint32_u *)(((char *)(v35)) + 192) = 0;
                                    *(v256_u *)(((char *)(v35)) + 160) = v256(0, 0, 0, 0);
                                    *(uint32_u *)(((char *)(v35)) + 272) = 0;
                                    *(v256_u *)(((char *)(v35)) + 240) = v256(0, 0, 0, 0);
                                    *(uint32_u *)(((char *)(v35)) + 352) = 0;
                                    *(v256_u *)(((char *)(v35)) + 320) = v256(0, 0, 0, 0);
                                    *(uint32_u *)(((char *)(v35)) + 432) = 0;
                                    *(v256_u *)(((char *)(v35)) + 400) = v256(0, 0, 0, 0);
                                }
                                v34 = v34 + 464;
                            } while (v32 != v34);
                            v30 = v19->f0x1c0_16;
                            *(uint16_u *)&local_78[42] = v23;
                            *(uint64_u *)&local_78[32] = v33;
                            v31 = v23;
                        }
                        if (v30 != 0) {
                            v36 = ((char *)((void *)v19)) + 296;
                            *(ptr_u *)&local_78[48] = a2;
                            local_79 = a3;
                            v37 = 0;
                            do {
                                v38 = (void *)(v19->f0x1b8_64 + (v37 << 8));
                                v39 = ((char *)(v38)) + 208;
                                if (*(uint16_u *)v39 == 0) goto continue_b29;
                                v40 = 0;
                                v1 = 0;
                                do {
                                    sub_142e6c350(a1, ((struct s_140080e00_33 *)(local_78)), ((struct s_142e6c350_2 *)(v38)), (uint32_t)v37, *(uint64_u *)(((char *)(v38)) + 200) + v1, (uint32_t)v40, ((uint64_t)(v36)));
                                    v40 = v40 + 1;
                                    v1 = v1 + 48;
                                } while (v40 < *(uint16_u *)v39);
                                v30 = v19->f0x1c0_16;
                            continue_b29:
                                v37 = v37 + 1;
                            } while (v37 < v30);
                            a2 = ((struct s_1403484f0_0 *)(*(ptr_u *)&local_78[48]));
                            v1 = (v1 & 0xffffffffffffff00) | local_79;
                            v31 = *(uint16_u *)&local_78[42];
                        }
                        sub_142e6ce60(a1, a2, ((struct s_140dfcd10_1 *)(local_78)), (uint8_t)v1);
                        if (v31 == 0) goto L_b42;
                        v41 = *(ptr_u *)&local_78[32];
                        v42 = (uint64_t)v31 * 464;
                        v43 = 0;
                        do {
                            v44 = ((char *)(v41)) + v43;
                            *(uint32_u *)(((char *)(v44)) + 36) = 0;
                            v45 = ((char *)(v44)) + 40;
                            v46 = *(uint64_u *)v45;
                            if (v46 != 0) {
                                sub_144d9c130(v46);
                            }
                            *(uint32_u *)(((char *)(v44)) + 32) = 0;
                            *(uint64_u *)v45 = 0;
                            v43 = v43 + 464;
                        } while (v42 != v43);
                        if (v41 == NULL) goto L_b42;
                        sub_144d9c130(((uint64_t)(v41)));
                        goto L_b42;
                    continue_142e6bfb4:
                        v47 = (v16 - 1) & v16;
                        v16 = v47;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_142e6ce60(a1, a2, ((struct s_140dfcd10_1 *)(local_78)), (uint8_t)a3);
        }
    }
L_b42:
    if (*(uint16_u *)&local_78[26] != 0) {
        v48 = *(uint64_u *)&local_78[16];
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    if (*(uint16_u *)&local_78[10] != 0) {
        v49 = *(uint64_u *)local_78;
        if (v49 != 0) {
            sub_144d9c130(v49); return;
        }
    }
    return;
}

void sub_142e6c350(struct s_142e6ef00_0 *a1, struct s_142e6c350_1 *a2, struct s_142e6c350_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    int16_t v1, v16, v35, v36, v38, v54, v61, v64, v65, v71, v74, v88, v91;
    void *v2, *v3, *v4, *v5, *v6, *v11, *v14, *v26, *v39, *v41, *v45, *v62, *v63, *v75, *v85, *v90, *v100;
    struct s_142e6c350_32 *v7;
    uint32_t v8, v10, v12, v13, v22, v29, v46, v79, v95, v97, v98;
    uint64_t v9, v15, v28, v32, v34, v37, v43, v44, v47, v48, v49, v50, v51, v55, v57, v58, v66, v68,
        v69, v77, v78, v82, v86, v89, v93, v94, v99;
    struct s_142e6c350_37 *v17;
    float v18, v20, v23;
    uint128_t v19, v21, v24;
    struct s_142e6c350_38 *v25;
    struct s_142e6c350_39 *v27;
    struct s_144e258f0_0 *v30;
    struct s_144e25cf0_0 *v31;
    struct s_142e6c350_41 *v33;
    struct s_142e6c350_42 *v40;
    struct s_142e70090_1 *v42;
    struct s_142e6c350_44 *v52;
    struct s_142e6c350_46 *v53;
    v256_t v56, v83;
    struct s_142e6c350_48 *v59;
    struct s_142e6c350_50 *v60;
    struct s_142e6c350_52 *v67;
    struct s_142e6c350_54 *v70;
    struct s_142e6c350_58 *v72;
    struct s_142e6c350_56 *v73;
    struct s_142e70090_1 *v76;
    struct s_142e70090_1 *v80;
    struct s_142e6c350_59 *v81;
    struct s_14017dc60_0 *v84;
    struct s_142e6c350_60 *v87;
    struct s_142e6c350_61 *v92;
    struct s_144e25cf0_0 *v96;
    uint32_t local_24c;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[96];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2->f0x28_16;
    v2 = (void *)a2->f0x20_64;
    v3 = (void *)a5;
    local_230 = (uint64_t)a2;
    a2->f0x28_16 = v1 + 1;
    v4 = ((char *)((void *)a3)) + 240;
    v5 = ((char *)(v2)) + (uint64_t)v1 * 464;
    v6 = ((char *)(v5)) + 32;
    *(uint128_t *)(((char *)(v5)) + 96) = *(uint128_t *)v4;
    if (__builtin_expect(!!((uint8_t)sub_142e6ef00(a1, ((struct s_140040120_33 *)(((char *)(v3)) + 16)), ((struct s_140003fc0_0 *)(v6))) != 0), 1)) {
        local_228 = (uint64_t)a1;
        v7 = (struct s_142e6c350_32 *)a7;
        local_248 = (uint64_t)v5;
        if (v7->f0x8_16 == 0) {
            v8 = a4;
            *(uint8_t *)(local_248 + 448) = 1;
        } else {
            local_24c = a4;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v7->f0x0_64 + (v9 << 2));
                *(uint32_u *)local_218 = 0xffffffff;
                if (v10 == 0) goto continue_b11;
                v11 = (void *)local_228;
                if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v11, 21)(v11))), v10, local_218) == 0) goto continue_b11;
                v12 = *(uint32_u *)(local_248 + 36);
                if (v12 == 0) goto continue_b11;
                v13 = *(uint32_u *)local_218;
                v14 = *(ptr_u *)(local_248 + 40);
                v15 = 0;
                while (v13 != *(uint32_u *)(((char *)(v14)) + (v15 << 2))) {
                    v15 = v15 + 1;
                    if (v12 == v15) goto continue_b11;
                }
                *(uint8_t *)(local_248 + 448) = 1;
            continue_b11:
                v16 = v7->f0x8_16;
                v9 = v9 + 1;
            } while (v9 < v16);
            v3 = (void *)a5;
            v8 = local_24c;
            if (v16 == 0) {
                *(uint8_t *)(local_248 + 448) = 1;
            }
        }
        v17 = (struct s_142e6c350_37 *)local_228;
        sub_142e6f050(local_198, v17->f0x9c_32);
        *(uint128_t *)local_1a8 = 0;
        *(uint128_t *)local_1b8 = 0;
        local_a8 = *(uint128_t *)v3;
        sub_142e6f480(v17, a3, ((struct s_1400095e0_32 *)(v6)), ((uint64_t)(local_198)), ((uint64_t)(&local_a8)), ((uint64_t)(local_1a8)), ((uint64_t)(local_1b8)));
        v18 = a3->f0x40_f32;
        if (!(v18 > 0.0f)) {
            ((void (*)(FD_ANYARGS))sub_1454bc970)(v17->f0x9c_32,   &v19);
            v20 = as_f32((uint32_t)v19);
        } else {
            v20 = (*(float_u *)&local_1b8[4] - *(float_u *)&local_1a8[4]) * v18;
        }
        v21 = *(uint128_t *)local_1a8;
        v22 = a6;
        local_d8 = v21;
        local_e8 = *(uint128_t *)local_1b8;
        v23 = as_f32((uint32_t)sub_142e6fa50(&local_d8, &local_e8));
        if (__builtin_expect(!!(!(v20 >= v23)), 0)) {
            v20 = v23;
        }
        v24 = *(uint128_t *)local_1b8;
        v25 = (struct s_142e6c350_38 *)local_230;
        v26 = ((char *)((void *)v25)) + 16;
        local_b8 = *(uint128_t *)local_1a8;
        local_c8 = v24;
        v27 = (struct s_142e6c350_39 *)local_248;
        sub_142e6fac0(((struct s_142e6fac0_0 *)(v27)), v25->f0x8_16, v25->f0x18_16, &local_c8, ((uint64_t)(&local_b8)), v20, v8, v22);
        sub_142e6fc30(v25, v1);
        sub_142e6fde0(((struct s_142e6fde0_0 *)(((char *)((void *)v27)) + 128)), ((struct s_142e6fde0_1 *)(((char *)((void *)a3)) + 80)), ((struct s_140567160_44 *)(v27)), v1, ((uint64_t)(v26)));
        sub_142e6fde0(((struct s_142e6fde0_0 *)(((char *)((void *)v27)) + 208)), ((struct s_142e6fde0_1 *)(((char *)((void *)a3)) + 108)), ((struct s_140567160_44 *)(v27)), v1, ((uint64_t)(v26)));
        sub_142e6fde0(((struct s_142e6fde0_0 *)(((char *)((void *)v27)) + 288)), ((struct s_142e6fde0_1 *)(((char *)((void *)a3)) + 136)), ((struct s_140567160_44 *)(v27)), v1, ((uint64_t)(v26)));
        local_220 = (uint64_t)v26;
        sub_142e6fde0(((struct s_142e6fde0_0 *)(((char *)((void *)v27)) + 368)), ((struct s_142e6fde0_1 *)(((char *)((void *)a3)) + 164)), ((struct s_140567160_44 *)(v27)), v1, ((uint64_t)(v26)));
        if (v27->f0x24_32 == 0) {
            local_24c = 0;
        } else {
            local_24c = 0;
            v28 = 0;
            do {
                v29 = *(uint32_u *)(v27->f0x28_64 + (v28 << 2));
                if (v29 == -1) goto continue_b33;
                v30 = (struct s_144e258f0_0 *)local_228;
                v31 = (struct s_144e25cf0_0 *)sub_144e258f0(v30);
                v32 = sub_144e25cf0(v31, v29);
                v33 = ((struct s_14002ca80_1 *)(*(ptr_u *)(sub_144e258f0(v30) + 424)));
                v34 = v33->f0x20_64 + (int64_t)(int16_t)v32 * 112;
                v35 = *(uint16_u *)(v34 + 28);
                v36 = *(uint16_u *)(v34 + 26);
                if (v35 <= v36) goto continue_b33;
                v37 = (uint64_t)((uint32_t)v36 << 4) * 5;
                v38 = v35 - (uint32_t)v36;
                do {
                    v39 = (void *)(v33->f0x28_64 + v37);
                    v40 = ((struct s_140003c30_33 *)(*(ptr_u *)(((char *)(v39)) + 48)));
                    if (a3->f0x4d_8 == 1 && v40->f0x10_8 != 5) goto continue_b32;
                    sub_144fcb040(((struct s_144fcb040_0 *)(v39)), local_218, v33);
                    if (*(uint64_u *)(((char *)(v39)) + 64) == 0 || ((uint32_t)*(uint64_u *)(((char *)(v39)) + 56) & 0xc0) == 0) goto continue_b32;
                    if (__builtin_expect(!!(a3->f0x4e_8 == 0), 0)) {
                        v41 = (void *)local_230;
                        v42 = (struct s_142e70090_1 *)local_248;
                        local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        ((void (*)(FD_ANYARGS))sub_142e70090)(v41, v42, v40, local_218, (uint32_t)v28, &local_138,   &v43);
                        local_24c = (v43 & 0xffffffffffffff00) | 1;
                    }
                    if (__builtin_expect(!!(a3->f0x4f_8 == 0), 0)) {
                        local_148 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        ((void (*)(FD_ANYARGS))sub_142e70160)(local_220, local_248, v40, local_218, (uint32_t)v28, a3->f0x48_32, a3->f0x4c_8, &local_148,   &v44);
                        local_24c = (v44 & 0xffffffffffffff00) | 1;
                    }
                continue_b32:
                    v37 = v37 + 80;
                    v38 = v38 - 1;
                } while (v38 != 0);
            continue_b33:
                v27 = (struct s_142e6c350_39 *)local_248;
                v28 = v28 + 1;
            } while (v28 < v27->f0x24_32);
        }
        v45 = *(ptr_u *)&local_198[8];
        v46 = *(uint32_u *)&local_198[4];
        local_240 = (uint64_t)v45;
        if (v46 != 0) {
            v47 = (uint64_t)v46 << 3;
            local_238 = v47;
            v48 = 0;
            do {
                v49 = *(uint64_u *)(((char *)(v45)) + v48);
                v50 = (uint32_t)(uint16_t)v49 << 4;
                v51 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v50;
                if (__builtin_expect(!!(*(uint16_u *)(v51 + 8) == (uint16_t)(v49 >> 16)), 1)) {
                    v52 = ((struct s_142e6c350_44 *)(*(ptr_u *)v51));
                    if (v52 != NULL) {
                        v53 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v52->f0x8_64 + 32)));
                        if (__builtin_expect(!!(v53 != NULL && (uint16_t)(v49 >> 32) != 0xfffe), 1)) {
                            if (v53->f0x10_8 == 6) {
                                v54 = (uint16_t)sub_1403dc2f0(v52, (uint16_t)(uint32_t)(v49 >> 32));
                                if (v54 != 0xffff && v54 < v53->f0x9a_16) {
                                    v55 = v53->f0x78_64 + ((uint32_t)v54 << 6);
                                    v56 = *(v256_u *)v55;
                                    *(v256_u *)&local_218[32] = *(v256_u *)(v55 + 32);
                                    *(v256_u *)local_218 = v56;
                                    goto L_b47;
                                }
                            }
                        }
                    }
                }
                *(uint64_u *)local_218 = 0x3f800000;
                *(uint64_u *)&local_218[8] = 0;
                *(uint64_u *)&local_218[16] = 0x3f80000000000000;
                *(uint64_u *)&local_218[24] = 0;
                *(uint64_u *)&local_218[32] = 0;
                *(uint64_u *)&local_218[40] = 0x3f800000;
                *(uint128_t *)&local_218[48] = 0;
            L_b47:
                v57 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v50;
                if (__builtin_expect(!!(*(uint16_u *)(v57 + 8) != (uint16_t)(v49 >> 16)), 1)) {
                    v58 = 0;
                } else {
                    v59 = ((struct s_142e6c350_48 *)(*(ptr_u *)v57));
                    if (v59 == NULL) {
                        v58 = 0;
                    } else {
                        v58 = v59->f0xf8_64;
                        if ((uint16_t)(v49 >> 32) != 0xfffe) {
                            v60 = ((struct s_14012c050_35 *)(*(ptr_u *)(v59->f0x8_64 + 32)));
                            if (v60->f0x10_8 == 6) {
                                if (v60->f0x88_64 != 0) {
                                    v61 = (uint16_t)sub_1403dc2f0(v59, (uint16_t)(uint32_t)(v49 >> 32));
                                    if (v61 == 0xffff) {
                                        v58 = 0;
                                    } else {
                                        v58 = v58 & *(uint64_u *)(v60->f0x88_64 + ((uint32_t)v61 << 4));
                                    }
                                }
                            }
                            v47 = local_238;
                        }
                    }
                }
                v62 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v63 = ((char *)(v62)) + v50;
                v64 = *(uint16_u *)(((char *)(v63)) + 8);
                if (v64 != (uint16_t)(v49 >> 16)) {
                    v65 = v64;
                    v66 = 0;
                } else {
                    v67 = ((struct s_142e6c350_52 *)(*(ptr_u *)v63));
                    if (v67 == NULL) goto continue_b84;
                    v68 = v67->f0x100_64;
                    if (__builtin_expect(!!((uint16_t)(v49 >> 32) == 0xfffe), 0)) {
                        v69 = 0xffffffffffffffff;
                    } else {
                        v70 = ((struct s_14012c050_35 *)(*(ptr_u *)(v67->f0x8_64 + 32)));
                        if (v70->f0x10_8 != 6) {
                            v69 = 0xffffffffffffffff;
                        } else if (v70->f0x88_64 == 0) {
                            v69 = 0xffffffffffffffff;
                        } else {
                            *(uint64_u *)&local_218[88] = v58;
                            v71 = (uint16_t)sub_1403dc2f0(v67, (uint16_t)(uint32_t)(v49 >> 32));
                            if (v71 == 0xffff) {
                                v69 = 0;
                            } else {
                                v69 = *(uint64_u *)(v70->f0x88_64 + ((uint32_t)v71 << 4) + 8);
                            }
                            v58 = *(uint64_u *)&local_218[88];
                        }
                    }
                    v62 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v65 = *(uint16_u *)(((char *)(v62)) + v50 + 8);
                    v66 = v69 & v68;
                    v47 = local_238;
                }
                if (v65 != (uint16_t)(v49 >> 16)) {
                    v72 = NULL;
                } else {
                    v73 = ((struct s_142e6c350_56 *)(*(ptr_u *)(((char *)(v62)) + v50)));
                    if (v73 == NULL) {
                        v72 = NULL;
                    } else {
                        v72 = ((struct s_140039400_35 *)(*(ptr_u *)(v73->f0x8_64 + 32)));
                        if (v72 != NULL) {
                            if ((uint16_t)(v49 >> 32) != 0xfffe && v72->f0x10_8 == 6) {
                                v74 = (uint16_t)sub_1403dc2f0(v73, (uint16_t)(uint32_t)(v49 >> 32));
                                if (v74 == 0xffff) {
                                    v72 = NULL;
                                } else if (v74 >= v72->f0x9a_16) {
                                    v72 = NULL;
                                } else {
                                    v72 = ((struct s_140039400_35 *)(*(ptr_u *)(v72->f0x70_64 + ((uint64_t)v74 << 3))));
                                }
                            }
                        }
                    }
                }
                if (((uint8_t)v58 & 0xc0) == 0 || v66 == 0) {
                    v45 = (void *)local_240;
                } else {
                    v45 = (void *)local_240;
                    if (a3->f0x4e_8 == 0) {
                        v75 = (void *)local_230;
                        v76 = (struct s_142e70090_1 *)local_248;
                        local_158 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        ((void (*)(FD_ANYARGS))sub_142e70090)(v75, v76, v72, local_218, 0, &local_158,   &v77);
                        local_24c = (v77 & 0xffffffffffffff00) | 1;
                    }
                    if (a3->f0x4f_8 == 0) {
                        local_168 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        ((void (*)(FD_ANYARGS))sub_142e70160)(local_220, local_248, v72, local_218, 0, a3->f0x48_32, a3->f0x4c_8, &local_168,   &v78);
                        local_24c = (v78 & 0xffffffffffffff00) | 1;
                    }
                }
            continue_b84:
                v48 = v48 + 8;
            } while (v47 != v48);
        }
        v79 = a3->f0xdc_32;
        if (v79 != 0) {
            v80 = (struct s_142e70090_1 *)local_248;
            v81 = (struct s_142e6c350_59 *)a3->f0xe0_64;
            v82 = (uint64_t)v79 << 6;
            do {
                if (v81->f0x0_32 != 0) {
                    sub_142e702b0(((struct s_142e702b0_0 *)(local_218)), v81);
                    v83 = *(v256_u *)&local_218[32];
                    v84 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_218[64]));
                    v85 = (void *)local_230;
                    *(v256_u *)local_128 = *(v256_u *)local_218;
                    *(v256_u *)&local_128[32] = v83;
                    local_178 = *(uint128_t *)v4;
                    sub_142e70090(v85, v80, v84, local_128, 0, ((uint64_t)(&local_178)));
                    local_188 = *(uint128_t *)v4;
                    ((void (*)(FD_ANYARGS))sub_142e70160)(local_220, v80, v84, local_128, 0, a3->f0x48_32, a3->f0x4c_8, &local_188,   &v86);
                    local_24c = (v86 & 0xffffffffffffff00) | 1;
                    sub_14017dc60(v84, 1);
                }
                v81 = ((struct s_142e6c350_59 *)(((char *)((void *)v81)) + 64));
                v82 = v82 - 64;
            } while (v82 != 0);
        }
        v87 = (struct s_142e6c350_60 *)a5;
        *(uint32_u *)&local_218[4] = 0;
        v88 = v87->f0x28_16;
        if (v88 == 0) {
            v89 = local_240;
        } else {
            v90 = (void *)sub_144d9c140(4, (uint64_t)v88 << 2);
            v91 = v87->f0x28_16;
            *(ptr_u *)&local_218[8] = v90;
            *(uint32_u *)local_218 = v88;
            if (v91 == 0) {
                v89 = local_240;
            } else {
                v92 = (struct s_142e6c350_61 *)local_228;
                v93 = 0;
                v94 = 0;
                do {
                    v95 = *(uint32_u *)(v87->f0x20_64 + (v93 << 2));
                    *(uint32_u *)local_128 = 0xffffffff;
                    if (v95 == 0) goto continue_b99;
                    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(v92, 21)(v92))), v95, local_128) == 0) goto continue_b99;
                    v96 = (struct s_144e25cf0_0 *)sub_144e258f0(v92);
                    v97 = *(uint32_u *)local_128;
                    if (__builtin_expect(!!((uint16_t)sub_144e25cf0(v96, v97) != 0xffff), 0)) {
                        v98 = v94 + 1;
                        *(uint32_u *)&local_218[4] = v98;
                        *(uint32_u *)(((char *)(v90)) + ((uint64_t)(uint32_t)v94 << 2)) = v97;
                        v94 = v98;
                    }
                continue_b99:
                    v93 = v93 + 1;
                } while (v93 < v87->f0x28_16);
                if ((uint32_t)v94 == 0) {
                    v89 = local_240;
                } else {
                    v89 = local_240;
                    if ((uint32_t)v94 < v88) {
                        v99 = (uint64_t)(uint32_t)v94 << 2;
                        v100 = (void *)sub_144d9c140(4, v99);
                        memcpy(v100, v90, v99);
                        if (v90 != NULL) {
                            sub_144d9c130(((uint64_t)(v90)));
                        }
                        *(ptr_u *)&local_218[8] = v100;
                        *(uint32_u *)local_218 = v94;
                        v90 = v100;
                    }
                    sub_142e708e0(((struct s_1400095e0_32 *)(local_218)), ((struct s_142e708e0_1 *)(local_230)));
                }
            }
            *(uint32_u *)&local_218[4] = 0;
            if (v90 != NULL) {
                sub_144d9c130(((uint64_t)(v90)));
                v89 = *(uint64_u *)&local_198[8];
            }
        }
        if (__builtin_expect(!!(v89 != 0), 1)) {
            sub_144d9c130(v89);
        }
    }
    return;
}

void sub_142e6ce60(struct s_142e6ce60_0 *a1, struct s_142e6d2c0_1 *a2, struct s_142e6cff0_0 *a3, uint8_t a4)
{
    struct s_142e6d050_0 *v1;
    struct s_142e6ce60_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19;
    void *v9, *v13;
    uint128_t v10, v14;

    sub_142e6cff0(a3);
    if (a1->f0x30_8 != 2) {
        v1 = NULL;
    } else {
        v2 = (struct s_142e6ce60_32 *)sub_144fe37f0(a1->f0x9c_32);
        v3 = v2->f0x30_32;
        if (v3 == 0) {
            v1 = NULL;
        } else {
            v4 = v3 - 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104);
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)v2->f0x38_64;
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
                        if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_142e6cf21;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) {
                            v1 = NULL;
                            goto break_b12;
                        }
                        v1 = ((struct s_142694840_34 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                        goto break_b12;
                    continue_142e6cf21:
                        v19 = (v16 - 1) & v16;
                        v16 = v19;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v1 = NULL;
                    break;
                }
                v11 = v12 + 1;
            }
        }
    }
break_b12:
    sub_142e6d050(v1, a3);
    sub_142e6d120(v1, a3);
    sub_142e6d2c0(a3, a2);
    sub_142e6d520(v1, a3);
    sub_142e6d6e0(v1, a3);
    sub_142e6d9d0(a3, ((struct s_1429b5900_2 *)(a2)));
    sub_142e6db60(a3, a2);
    sub_141893410(a2, 0);
    if (a4 == 0) {
        return;
    }
    sub_142e6df20(a1, a2); return;
}

void sub_142e6cff0(struct s_142e6cff0_0 *a1)
{
    uint16_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;
    uint32_t v7;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)a1->f0x20_64;
    v4 = (uint64_t)v1 * 464;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        v7 = *(uint32_u *)(((char *)(v6)) + 4);
        if (v7 != -1) {
            *(uint8_t *)(((char *)(v6)) + 20) = *(float_u *)(((char *)(v2)) + (uint64_t)v7 * 96 + 32) > *(float_u *)(((char *)(v6)) + 16);
        }
        v5 = v5 + 464;
    } while (v4 != v5);
    return;
}

void sub_142e6d050(struct s_142e6d050_0 *a1, struct s_142e6d050_1 *a2)
{
    uint16_t v1, v5;
    void *v2, *v6, *v9, *v10, *v13;
    uint64_t v3, v4, v7, v8, v12;
    float v11, v15;
    int32_t v14;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    if (a1 == NULL) {
        v3 = 88;
        v4 = 0;
        v5 = v1;
        for (;;) {
            v6 = ((char *)(v2)) + v3;
            if (*(float_u *)(((char *)(v6)) - 16) > *(float_u *)(((char *)(v6)) - 48)) {
                *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
                v5 = a2->f0x8_16;
                v2 = (void *)a2->f0x0_64;
            }
            v4 = v4 + 1;
            if (v4 >= v5) {
                return;
            }
            v3 = v3 + 96;
        }
    }
    v7 = 88;
    v8 = 0;
    do {
        v9 = ((char *)(v2)) + v7;
        v10 = ((char *)(v9)) - 16;
        v11 = *(float_u *)v10;
        if (v11 > *(float_u *)(((char *)(v9)) - 48)) {
            v12 = *(uint32_u *)(((char *)(v9)) - 8);
            v13 = (void *)a2->f0x20_64;
            *(uint8_t *)v9 = *(uint8_t *)v9 | 1;
            v14 = *(uint32_u *)(((char *)(v13)) + v12 * 464 + 112);
            v2 = (void *)a2->f0x0_64;
            if (v14 < 0) goto continue_b9;
            v15 = *(float_u *)(a1->f0x1b8_64 + ((int64_t)v14 << 8) + 68);
            if (v15 != 0.0f) {
                *(float_u *)v10 = f32_max_x86(v15, v11);
            }
        }
    continue_b9:
        v8 = v8 + 1;
        v7 = v7 + 96;
    } while (v8 < a2->f0x8_16);
    return;
}

void sub_142e6d120(struct s_142e6d120_0 *a1, struct s_142e6d120_1 *a2)
{
    uint64_t v1, v2, v5, v9;
    void *v3, *v4, *v7, *v11;
    int32_t v6, v8, v10;
    uint128_t v12, v13, v14, v15, v16;

    if (a2->f0x8_16 == 0) {
        return;
    }
    if (a1 == NULL) {
        return;
    }
    v1 = 80;
    v2 = 0;
    do {
        v3 = (void *)a2->f0x0_64;
        v4 = ((char *)(v3)) + v1;
        v5 = a2->f0x20_64 + (uint64_t)*(uint32_u *)v4 * 464;
        v6 = *(uint32_u *)(v5 + 112);
        if (v6 == -1) goto continue_b9;
        if (*(uint8_t *)(a1->f0x1b8_64 + ((uint64_t)v6 << 8) + 20) != 1) goto continue_b9;
        v7 = (void *)(v5 + 16);
        v8 = *(uint32_u *)v7;
        v9 = sub_142e6ed10((uint32_t)v2, *(uint32_u *)(v5 + 4), *(uint32_u *)(v5 + 8), *(uint8_t *)(v5 + 20), v8);
        if (v2 != (uint32_t)v9) {
            if ((uint32_t)v9 != -1) {
                sub_142e6ee30((uint32_t)v2, (uint32_t)v9, v3, v8);
            }
        } else {
            *(uint32_u *)(((char *)(v4)) - 80) = v8;
            v10 = *(uint32_u *)v7;
            *(uint32_u *)(((char *)(v4)) - 48) = v10;
            *(uint32_u *)(((char *)(v4)) - 16) = v10;
            v11 = ((char *)(v4)) - 32;
            *(uint32_u *)v11 = *(uint32_u *)v7;
            v12 = *(uint128_t *)v11;
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            *(uint128_t *)v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), u128(0x80000000bf800000, 0x8000000080000000));
        }
    continue_b9:
        v2 = v2 + 1;
        v1 = v1 + 96;
    } while (v2 < a2->f0x8_16);
    return;
}

void sub_142e6d2c0(struct s_142e6d2c0_0 *a1, struct s_142e6d2c0_1 *a2)
{
    uint64_t v1, v4, v10, v11, v12, v13, v14, v16, v17, v18, v20, v21, v22, v23, v32;
    uint16_t v2, v5, v26;
    uint32_t v3, v6, v7, v8, v30, v31, v33, v36;
    void *v9, *v19, *v24, *v25, *v27, *v28, *v29, *v35;
    bool v15;
    uint128_t v34;

    v1 = a2->f0x100_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x100_64 = 0;
    a2->f0x108_32 = 0;
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = sub_144d9c140(4, (uint32_t)v2 << 2);
        a2->f0x10a_16 = v2;
        a2->f0x100_64 = v4;
        v5 = a1->f0x8_16;
        if (v5 == 0) {
            v3 = 0;
        } else {
            v6 = a2->f0x108_16;
            v7 = v5;
            do {
                v8 = v6 + 1;
                *(uint32_u *)(v4 + ((uint64_t)(uint16_t)v6 << 2)) = 0xffffffff;
                v6 = v8;
                v7 = v7 - 1;
            } while (v7 != 0);
            a2->f0x108_16 = v8;
            v9 = (void *)a1->f0x0_64;
            v10 = (uint64_t)((uint32_t)v5 << 5) * 3;
            v11 = 0;
            v3 = 0;
            do {
                v12 = v11 + 96;
                v3 = v3 + ((uint32_t)*(uint8_t *)(((char *)(v9)) + v11 + 88) & 1);
                v11 = v12;
            } while (v10 != v11);
        }
    }
    v13 = a2->f0xf0_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = v3;
    a2->f0xf0_64 = 0;
    a2->f0xf8_32 = 0;
    v15 = v3 == 0;
    if (!v15) {
        v16 = (v14 << 3) + (v14 << 4);
        v17 = sub_144d9c140(4, v16);
        v18 = 0;
        do {
            v19 = (void *)(v17 + v18);
            if (v19 != NULL) {
                sub_140b85030(((struct s_140b84d70_1 *)(v19)));
            }
            v18 = v18 + 24;
        } while (v16 != v18);
        a2->f0xfa_16 = v3;
        a2->f0xf0_64 = v17;
    }
    v20 = a2->f0xd0_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a2->f0xd0_64 = 0;
    a2->f0xd8_32 = 0;
    if (v15) {
        v21 = 0;
    } else {
        v22 = (v14 << 3) + (v14 << 4);
        v21 = sub_144d9c140(8, v22);
        v23 = 0;
        do {
            v24 = (void *)(v21 + v23);
            if (v24 != NULL) {
                *(uint64_u *)v24 = 0;
                *(uint64_u *)(((char *)(v24)) + 8) = 0xccbebc2000000000;
                *(uint32_u *)(((char *)(v24)) + 16) = 0xccbebc20;
                v25 = ((char *)(v24)) + 20;
                *(uint8_t *)v25 = *(uint8_t *)v25 & 0xfc;
            }
            v23 = v23 + 24;
        } while (v22 != v23);
        a2->f0xda_16 = v3;
        a2->f0xd0_64 = v21;
    }
    v26 = a1->f0x8_16;
    if (v26 == 0) {
        return;
    }
    v27 = (void *)a2->f0xf0_64;
    v28 = (void *)a2->f0x100_64;
    v29 = (void *)(a1->f0x0_64 + 88);
    v30 = a2->f0xf8_16;
    v31 = a2->f0xd8_16;
    v32 = 0;
    do {
        if ((*(uint8_t *)v29 & 1) != 0) {
            v33 = v30 + 1;
            a2->f0xf8_16 = v33;
            v34 = *(uint128_t *)(((char *)(v29)) - 56);
            v35 = ((char *)(v27)) + (uint64_t)(uint16_t)v30 * 24;
            *(uint64_u *)v35 = v34;
            *(uint32_u *)(((char *)(v35)) + 8) = (uint32_t)(v34 >> 64);
            *(uint64_u *)(((char *)(v35)) + 16) = *(uint64_u *)(((char *)(v29)) - 8);
            v36 = v31 + 1;
            *(float_u *)(((char *)(v35)) + 12) = *(float_u *)(((char *)(v29)) - 16) - *(float_u *)(((char *)(v29)) - 48);
            a2->f0xd8_16 = v36;
            *(ptr_u *)(v21 + (uint64_t)(uint16_t)v31 * 24) = v35;
            *(uint32_u *)(((char *)(v28)) + (v32 << 2)) = (uint32_t)(uint16_t)v36 - 1;
            v30 = v33;
            v31 = v36;
        }
        v32 = v32 + 1;
        v29 = ((char *)(v29)) + 96;
    } while (v26 != v32);
    return;
}

void sub_142e6d520(struct s_142e6d520_0 *a1, struct s_142e6d520_1 *a2)
{
    uint64_t v1, v2, v10;
    void *v3, *v4, *v5, *v8, *v12;
    struct s_142e6d520_32 *v6;
    int32_t v7, v9, v11;
    uint128_t v13, v14, v15, v16, v17;

    if (a2->f0x18_16 == 0) {
        return;
    }
    if (a1 == NULL) {
        return;
    }
    v1 = 0;
    v2 = 64;
    do {
        v3 = (void *)a2->f0x10_64;
        v4 = ((char *)(v3)) + v2;
        v5 = (void *)((uint64_t)*(uint32_u *)v4 * 464 + a2->f0x20_64);
        v6 = (struct s_142e6d520_32 *)sub_142e6e4c0((uint32_t)v1, ((struct s_142e6e4c0_1 *)(v5)));
        if (v6 == NULL) goto continue_b11;
        v7 = *(uint32_u *)(((char *)(v5)) + 112);
        if (v7 == -1) goto continue_b11;
        if (*(uint8_t *)(a1->f0x1b8_64 + ((uint64_t)v7 << 8) + 20) != 1) goto continue_b11;
        v8 = ((char *)(v5)) + 16;
        v9 = *(uint32_u *)v8;
        v10 = sub_142e6ed10((uint32_t)v1, v6->f0x0_32, v6->f0x4_32, *(uint8_t *)(((char *)(v5)) + 20), v9);
        if (v1 != (uint32_t)v10) {
            if ((uint32_t)v10 != -1) {
                sub_142e6eda0((uint32_t)v1, (uint32_t)v10, v3, v9);
            }
        } else {
            *(uint32_u *)(((char *)(v4)) - 48) = v9;
            v11 = *(uint32_u *)v8;
            *(uint32_u *)(((char *)(v4)) - 64) = v11;
            v12 = ((char *)(v4)) - 32;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v12)) & 7) != 0) {
                v13 = *(uint128_t *)v12;
                *(uint32_u *)v12 = v11;
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = rsqrtps(v16);
                *(uint128_t *)v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), u128(0x80000000bf800000, 0x8000000080000000));
            }
        }
    continue_b11:
        v1 = v1 + 1;
        v2 = v2 + 80;
    } while (v1 < a2->f0x18_16);
    return;
}

void sub_142e6d6e0(void *a1, struct s_142e6d6e0_1 *a2)
{
    uint64_t rax;
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v6, *v11, *v13, *v14;
    struct s_142e6d6e0_32 *v7;
    struct s_142e6d6e0_33 *v8;
    uint128_t v9, v17, v19, v20, v21, v22;
    uint32_t v10, v15, v18, v23;
    uint8_t v12, v16;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];

    if (a1 == NULL) {
        local_f4 = 0;
        local_f8 = 0;
    } else {
        local_f4 = (rax & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 289);
        local_f8 = (rax & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 290);
    }
    if (a2->f0x18_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 72;
    do {
        v3 = (void *)(a2->f0x10_64 + v2);
        v4 = ((char *)(v3)) - 56;
        v5 = (void *)((uint64_t)*(uint32_u *)(((char *)(v3)) - 8) * 464 + a2->f0x20_64);
        v6 = ((char *)(v3)) - 24;
        *(uint128_t *)v6 = *(uint128_t *)v4;
        v7 = (struct s_142e6d6e0_32 *)sub_142e6e4c0((uint32_t)v1, ((struct s_142e6e4c0_1 *)(v5)));
        if (v7 == NULL) goto continue_b18;
        v8 = (struct s_142e6d6e0_33 *)v7->f0x10_64;
        if (v8 == NULL) goto continue_b18;
        v9 = sub_142e6e570(v8, v7->f0x40_32);
        v10 = v8->f0x0_32;
        if (__builtin_expect(!!(v10 == 1), 1)) {
            v11 = ((char *)(v3)) + 4;
            *(uint32_u *)v11 = v9;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v3)) - 40))) & 7) != 0) {
                v12 = local_f8;
                v13 = ((char *)(v3)) - 72;
                local_ec = 0xffffffff;
                local_f0 = 0xffffffff;
                v14 = (void *)a2->f0x10_64;
                sub_142e6e5a0((uint32_t)v1, v14, ((void *)(a2->f0x20_64)), v12, ((uint64_t)(&local_f0)), ((uint64_t)(&local_ec)));
                v15 = local_f0;
                v16 = local_f4;
                ((__regs_t (*)(FD_ANYARGS))sub_142e6e780)(v13, v15 == -1 ? 0 : (uint64_t)v15 * 80 + (uint64_t)v14, v7, v5, v16, 0,   &v17);
                v18 = local_ec;
                ((__regs_t (*)(FD_ANYARGS))sub_142e6e780)(v13, v18 == -1 ? 0 : (uint64_t)v18 * 80 + a2->f0x10_64, v7, v5, v16, 1,   &v19);
                *(float_u *)v3 = as_f32((uint32_t)v19) + as_f32((uint32_t)v17);
                if (v16 != 0) {
                    sub_142e6ea20(((struct s_140118050_0 *)(local_b8)), v7, v5);
                    v20 = *(uint128_t *)&local_b8[16];
                    local_e8 = *(uint128_t *)&local_b8[32];
                    local_d8 = v20;
                    sub_142e6eb00(&local_c8, v13, &local_d8, &local_e8);
                    v21 = *(uint128_t *)v4;
                    v22 = (uint128_t)as_u32(as_f32((uint32_t)v17) - as_f32((uint32_t)v19));
                    *(uint128_t *)v6 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), local_c8, v_fadd32x4(v21, v21)));
                }
            } else {
                *(uint64_u *)v3 = 0;
            }
            if ((((uint64_t)v7 == (uint64_t)v5 + 368) | ((uint64_t)v7 == (uint64_t)v5 + 288)) == 1) {
                sub_144e9ec20(v3, v11);
            }
        } else {
            if (v10 != 2) goto continue_b18;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v3)) - 40))) & 7) == 0) {
                v23 = 0;
            } else {
                v23 = v9;
            }
            *(uint32_u *)v3 = v23;
            *(uint32_u *)(((char *)(v3)) + 4) = v23;
        }
    continue_b18:
        v1 = v1 + 1;
        v2 = v2 + 80;
    } while (v1 < a2->f0x18_16);
    return;
}

void sub_142e6d9d0(struct s_142e6d9d0_0 *a1, struct s_142e6d9d0_1 *a2)
{
    uint16_t v1, v12, v15, v17;
    uint32_t v2;
    void *v3, *v11, *v18, *v19, *v20;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v13, v14, v16;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = (uint64_t)((uint32_t)v1 << 4) * 5;
        v5 = 0;
        v2 = 0;
        do {
            v2 = v2 + 1 - ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v3)) + v5 + 32))) & 7) == 0);
            v5 = v5 + 80;
        } while (v4 != v5);
    }
    v6 = a2->f0x110_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a2->f0x110_64 = 0;
    a2->f0x118_32 = 0;
    if (v2 != 0) {
        v7 = v2;
        v8 = (v7 << 4) + (v7 << 5);
        v9 = sub_144d9c140(16, v8);
        v10 = 0;
        do {
            v11 = (void *)(v9 + v10);
            if (v11 != NULL) {
                sub_14062fcb0(((struct s_140070840_0 *)(v11)));
            }
            v10 = v10 + 48;
        } while (v8 != v10);
        a2->f0x11a_16 = v2;
        a2->f0x110_64 = v9;
    }
    v12 = a1->f0x18_16;
    if (v12 == 0) {
        return;
    }
    v13 = 32;
    v14 = 0;
    v15 = v12;
    do {
        v16 = a1->f0x10_64 + v13;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v16)) & 7) != 0) {
            v18 = (void *)a2->f0x110_64;
            v17 = a2->f0x118_16;
            a2->f0x118_16 = v17 + 1;
            v19 = ((char *)(v18)) + ((uint32_t)((uint64_t)v17 * 3) << 4);
            *(uint128_t *)v19 = v_shuffle32x4(*(uint128_t *)(v16 + 16), *(uint128_u *)v19, 0, 1, 2, 7);
            *(uint32_u *)(((char *)(v19)) + 12) = *(uint32_u *)(v16 + 40);
            v20 = ((char *)(v19)) + 16;
            *(uint128_t *)v20 = v_shuffle32x4(*(uint128_t *)v16, *(uint128_u *)v20, 0, 1, 2, 7);
            *(uint32_u *)(((char *)(v19)) + 28) = *(uint32_u *)(v16 + 44);
            *(uint64_u *)(((char *)(v19)) + 32) = *(uint64_u *)(v16 + 32);
            v15 = a1->f0x18_16;
        }
        v14 = v14 + 1;
        v13 = v13 + 80;
    } while (v14 < v15);
    return;
}

void sub_142e6db60(struct s_142e6db60_0 *a1, struct s_142e6db60_1 *a2)
{
    uint64_t v1, v3, v4, v5, v9, v10, v13, v15, v17, v19, v36, v43, v50, v55, v56;
    uint16_t v2, v7, v18, v20, v26;
    void *v6, *v8, *v11, *v12, *v14, *v16, *v21, *v22, *v23, *v24, *v27, *v28, *v30, *v31, *v32, *v34,
        *v35, *v37, *v38, *v39, *v41, *v42, *v44, *v45, *v46, *v48, *v49, *v51, *v52, *v53, *v54;
    uint128_t v25;
    uint32_t v29, v33, v40, v47;
    uint64_t local_48;

    v1 = a2->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xe0_64 = 0;
    a2->f0xe8_32 = 0;
    v2 = a1->f0x28_16;
    if (v2 != 0) {
        v3 = (uint64_t)((uint32_t)v2 << 3) * 5;
        v4 = sub_144d9c140(4, v3);
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                sub_1432d09d0(v6);
            }
            v5 = v5 + 40;
        } while (v3 != v5);
        a2->f0xea_16 = v2;
        a2->f0xe0_64 = v4;
    }
    v7 = a2->f0xca_16;
    v8 = (void *)a2->f0xc0_64;
    if (v7 != 0) {
        v9 = (uint32_t)v7 << 6;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            *(uint32_u *)(((char *)(v11)) + 44) = 0;
            v12 = ((char *)(v11)) + 48;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(((char *)(v11)) + 40) = 0;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(((char *)(v11)) + 28) = 0;
            v14 = ((char *)(v11)) + 32;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(((char *)(v11)) + 24) = 0;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)(((char *)(v11)) + 12) = 0;
            v16 = ((char *)(v11)) + 16;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(((char *)(v11)) + 8) = 0;
            *(uint64_u *)v16 = 0;
            v10 = v10 + 64;
        } while (v9 != v10);
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a2->f0xc0_64 = 0;
    a2->f0xc8_32 = 0;
    v18 = a1->f0x28_16;
    if (__builtin_expect(!!(v18 == 0), 1)) {
        return;
    }
    sub_141fe3550(((struct s_140145b90_0 *)(((char *)((void *)a2)) + 192)), v18);
    if (__builtin_expect(!!(a1->f0x28_16 == 0), 1)) {
        return;
    }
    v19 = 0;
    do {
        v20 = a2->f0xe8_16;
        v21 = (void *)a1->f0x20_64;
        v22 = (void *)a2->f0xe0_64;
        a2->f0xe8_16 = v20 + 1;
        v23 = ((char *)(v22)) + (uint64_t)v20 * 40;
        v24 = ((char *)(v21)) + v19 * 464;
        *(uint32_u *)v23 = *(uint32_u *)v24;
        *(uint64_u *)(((char *)(v23)) + 4) = *(uint64_u *)(((char *)(v24)) + 4);
        *(uint32_u *)(((char *)(v23)) + 12) = *(uint32_u *)(((char *)(v24)) + 12);
        v25 = *(uint128_t *)(((char *)(v24)) + 80);
        *(uint64_u *)(((char *)(v23)) + 16) = v25;
        *(uint32_u *)(((char *)(v23)) + 24) = (uint32_t)(v25 >> 64);
        *(uint64_u *)(((char *)(v23)) + 28) = *(uint64_u *)(((char *)(v24)) + 112);
        *(uint8_t *)(((char *)(v23)) + 36) = *(uint8_t *)(((char *)(v24)) + 448);
        v26 = a2->f0xc8_16;
        v27 = (void *)a2->f0xc0_64;
        a2->f0xc8_16 = (uint64_t)v26 + 1;
        v28 = ((char *)(v27)) + ((uint32_t)v26 << 6);
        *(ptr_u *)v28 = v23;
        v29 = *(uint32_u *)(((char *)(v24)) + 36);
        v30 = ((char *)(v28)) + 12;
        if (*(uint32_u *)v30 < v29) {
            v31 = ((char *)(v28)) + 8;
            if (*(uint32_u *)v31 < v29) {
                v32 = (void *)sub_144d9c140(4, (uint64_t)v29 << 2);
                v33 = *(uint32_u *)v30;
                if (__builtin_expect(!!(v33 != 0), 0)) {
                    v34 = *(ptr_u *)(((char *)(v28)) + 16);
                    if (v33 != 1) {
                        local_48 = (uint64_t)v32;
                        memcpy(v32, v34, (uint64_t)v33 << 2);
                    } else {
                        *(uint32_u *)v32 = *(uint32_u *)v34;
                    }
                }
                v35 = ((char *)(v28)) + 16;
                v36 = *(uint64_u *)v35;
                if (__builtin_expect(!!(v36 != 0), 0)) {
                    local_48 = (uint64_t)v32;
                    sub_144d9c130(v36);
                }
                *(ptr_u *)v35 = v32;
                *(uint32_u *)v31 = v29;
            }
        }
        *(uint32_u *)v30 = v29;
        v37 = ((char *)(v28)) + 28;
        if (*(uint32_u *)v37 < v29) {
            v38 = ((char *)(v28)) + 24;
            if (*(uint32_u *)v38 < v29) {
                v39 = (void *)sub_144d9c140(1, v29);
                v40 = *(uint32_u *)v37;
                if (__builtin_expect(!!(v40 != 0), 0)) {
                    v41 = *(ptr_u *)(((char *)(v28)) + 32);
                    local_48 = (uint64_t)v39;
                    memcpy(v39, v41, v40);
                }
                v42 = ((char *)(v28)) + 32;
                v43 = *(uint64_u *)v42;
                if (__builtin_expect(!!(v43 != 0), 0)) {
                    local_48 = (uint64_t)v39;
                    sub_144d9c130(v43);
                }
                *(ptr_u *)v42 = v39;
                *(uint32_u *)v38 = v29;
            }
        }
        *(uint32_u *)v37 = v29;
        v44 = ((char *)(v28)) + 44;
        if (*(uint32_u *)v44 < v29) {
            v45 = ((char *)(v28)) + 40;
            if (*(uint32_u *)v45 < v29) {
                v46 = (void *)sub_144d9c140(1, v29);
                v47 = *(uint32_u *)v44;
                if (__builtin_expect(!!(v47 != 0), 0)) {
                    v48 = *(ptr_u *)(((char *)(v28)) + 48);
                    local_48 = (uint64_t)v46;
                    memcpy(v46, v48, v47);
                }
                v49 = ((char *)(v28)) + 48;
                v50 = *(uint64_u *)v49;
                if (__builtin_expect(!!(v50 != 0), 0)) {
                    local_48 = (uint64_t)v46;
                    sub_144d9c130(v50);
                }
                *(ptr_u *)v49 = v46;
                *(uint32_u *)v45 = v29;
            }
        }
        *(uint32_u *)v44 = v29;
        if ((int32_t)v29 < 1) goto continue_b40;
        v51 = *(ptr_u *)(((char *)(v28)) + 16);
        v52 = *(ptr_u *)(((char *)(v28)) + 32);
        v53 = *(ptr_u *)(((char *)(v28)) + 48);
        v54 = *(ptr_u *)(((char *)(v24)) + 40);
        v55 = 0;
        do {
            v56 = v55 << 2;
            *(uint32_u *)(((char *)(v51)) + v56) = *(uint32_u *)(((char *)(v54)) + v56);
            *(uint8_t *)(((char *)(v52)) + v55) = 0;
            *(uint8_t *)(((char *)(v53)) + v55) = 0;
            v55 = v55 + 1;
        } while (v29 != v55);
    continue_b40:
        v19 = v19 + 1;
    } while (v19 < a1->f0x28_16);
    return;
}

void sub_142e6df20(struct s_142e6df20_0 *a1, struct s_142e6df20_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v12, v16, v22, v30, v31, v32, v33, v34, v35, v36, v41, v42, v49, v53, v58, v59, v61,
        v62, v63, v64, v65, v68, v69, v70, v72, v73, v75;
    struct s_142e6df20_33 *v3;
    struct s_142e6df20_32 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v23, v37, v38, v39, v40, v43, v44,
        v45, v46, v47, v50, v51, v54, v55, v56, v57, v71, v77, v79, v83, v85;
    void *v11, *v15, *v26, *v48, *v52, *v78, *v80, *v84, *v86;
    struct s_142e6df20_35 *v21;
    uint16_t v24;
    float v25;
    uint64_t v27, v28, v74, v76, v81, v82, v87;
    struct s_142e6df20_36 *v29;
    struct s_142e6df20_38 *v60;
    uint32_t v66, v67;

    v1 = 1;
    if (a1 == NULL) {
        v2 = u128(0x3fa000003fa00000, 0x401000003fa00000);
        v3 = NULL;
    } else if (a1->f0x30_8 != 2) {
        v2 = u128(0x3fa000003fa00000, 0x401000003fa00000);
        v3 = NULL;
    } else {
        v4 = (struct s_142e6df20_32 *)sub_144fe37f0(a1->f0x9c_32);
        v5 = v4->f0x30_32;
        v3 = ((struct s_1400f3720_47 *)(((char *)((void *)v4)) + 16));
        if (__builtin_expect(!!(v5 == 0), 1)) {
            v2 = u128(0x3fa000003fa00000, 0x401000003fa00000);
            v1 = 0;
        } else {
            v6 = v5 - 1;
            v7 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
            v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = (void *)v4->f0x38_64;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v7) goto continue_142e6dfed;
                        v20 = (v14 << 4) | v19;
                        if (v20 == -1) {
                            v2 = u128(0x3fa000003fa00000, 0x401000003fa00000);
                            v1 = 0;
                            goto L_b15;
                        }
                        v21 = ((struct s_14003aff0_32 *)(*(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3))));
                        if (v21 == NULL) {
                            v2 = u128(0x3fa000003fa00000, 0x401000003fa00000);
                            v1 = 0;
                            goto L_b15;
                        }
                        v22 = v21->f0x20_32;
                        v2 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), u128(0x3cf5c2903cf5c290, 0x3d75c2903cf5c290));
                        v1 = 0;
                        goto L_b15;
                    continue_142e6dfed:
                        v23 = (v18 - 1) & v18;
                        v18 = v23;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v2 = u128(0x3fa000003fa00000, 0x401000003fa00000);
                    break;
                }
                v13 = v14 + 1;
            }
            v1 = 0;
        }
    }
L_b15:
    v24 = a2->f0xc8_16;
    if (v24 == 0) {
        v25 = 3.4028235e38f;
    } else {
        v26 = (void *)a2->f0xc0_64;
        v27 = (uint32_t)v24 << 6;
        v28 = 0;
        v25 = 3.4028235e38f;
        do {
            v29 = ((struct s_1400947e0_0 *)(*(ptr_u *)(((char *)(v26)) + v28)));
            if (v29->f0x4_32 != -1) {
                v25 = f32_min_x86(v29->f0x0_f32, v25);
            }
            v28 = v28 + 64;
        } while (v27 != v28);
    }
    v30 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 176), *(uint128_u *)(((char *)((void *)a2)) + 160));
    v31 = v_fadd32x4(v30, v2);
    v32 = (uint128_t)as_u32(1.0f / v25);
    v33 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    if (v1 != 0) {
        v34 = v_smin32x4(v33, u128(0x40000000400, 0x40000000400));
        v35 = u128(0x200000002, 0x200000002);
        v36 = v_smax32x4(v34, v35);
        v37 = v36;
        v38 = (uint32_t)(v36 >> 32);
        v39 = (uint32_t)v36 * (uint32_t)(v36 >> 32);
    } else {
        v40 = v3->f0x20_32;
        if (v40 == 0) {
            v41 = v_smin32x4(v33, u128(0x40000000400, 0x40000000400));
            v42 = u128(0x200000002, 0x200000002);
            v36 = v_smax32x4(v41, v42);
            v37 = v36;
            v38 = (uint32_t)(v36 >> 32);
            v39 = (uint32_t)v36 * (uint32_t)(v36 >> 32);
        } else {
            v43 = v40 - 1;
            v44 = *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104);
            v45 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
            v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
            v47 = (v46 >> 16) ^ v46;
            v48 = (void *)v3->f0x28_64;
            v49 = (uint8_t)v47 & 0x7f;
            v50 = v47 >> 7;
            for (;;) {
                v51 = v50 & v43;
                v52 = ((char *)(v48)) + (uint64_t)v51 * 144;
                v53 = *(uint128_t *)v52;
                v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v54 != 0) {
                    v55 = (uint16_t)v54;
                    do {
                        v56 = ctz32(v55);
                        if (*(uint32_u *)(((char *)(v52)) + ((uint64_t)v56 << 3) + 16) != v44) goto continue_142e6e158;
                        v57 = (v51 << 4) | v56;
                        if (v57 == -1) {
                            v58 = v_smin32x4(v33, u128(0x40000000400, 0x40000000400));
                            v59 = u128(0x200000002, 0x200000002);
                            v36 = v_smax32x4(v58, v59);
                            v37 = v36;
                            v38 = (uint32_t)(v36 >> 32);
                            v39 = (uint32_t)v36 * (uint32_t)(v36 >> 32);
                            goto L_b37;
                        }
                        v60 = ((struct s_142e6df20_38 *)(*(ptr_u *)(v3->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v48)) + (uint64_t)(v57 >> 4) * 144 + ((uint64_t)(v56 & 0xf) << 3) + 20) << 3))));
                        if (v60 == NULL) {
                            v61 = v_smin32x4(v33, u128(0x40000000400, 0x40000000400));
                            v62 = u128(0x200000002, 0x200000002);
                            v36 = v_smax32x4(v61, v62);
                            v37 = v36;
                            v38 = (uint32_t)(v36 >> 32);
                            v39 = (uint32_t)v36 * (uint32_t)(v36 >> 32);
                            goto L_b37;
                        }
                        v63 = v_fmul32x4((uint128_t)v60->f0x178_64, v_sitof32x4(v33));
                        v64 = rcpps(v30);
                        v65 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64), v31);
                        v66 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3)) * as_f32((uint32_t)v65) * (float)(int32_t)v60->f0x180_32));
                        v36 = v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v63, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63)), u128(0x40000000400, 0x40000000400)), u128(0x200000002, 0x200000002));
                        v67 = (uint32_t)v36 * (uint32_t)(v36 >> 32);
                        if (v67 <= v66) {
                            v37 = v36;
                            v38 = (uint32_t)(v36 >> 32);
                            v39 = v67;
                            goto L_b37;
                        }
                        v68 = (uint128_t)as_u32(f32_sqrt((float)v66 / (float)v67));
                        v69 = v_smin32x4(v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_sitof32x4(v36))), u128(0x40000000400, 0x40000000400));
                        v70 = u128(0x200000002, 0x200000002);
                        v36 = v_smax32x4(v69, v70);
                        v37 = v36;
                        v38 = (uint32_t)(v36 >> 32);
                        v39 = (uint32_t)v36 * (uint32_t)(v36 >> 32);
                        goto L_b37;
                    continue_142e6e158:
                        v71 = (v55 - 1) & v55;
                        v55 = v71;
                    } while (v55 != 0);
                }
                if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                v50 = v51 + 1;
            }
            v72 = v_smin32x4(v33, u128(0x40000000400, 0x40000000400));
            v73 = u128(0x200000002, 0x200000002);
            v36 = v_smax32x4(v72, v73);
            v37 = v36;
            v38 = (uint32_t)(v36 >> 32);
            v39 = (uint32_t)v36 * (uint32_t)(v36 >> 32);
        }
    }
L_b37:
    a2->f0x16c_32 = v37;
    a2->f0x170_32 = v38;
    a2->f0x160_64 = 0;
    v74 = v39;
    v75 = v_fdiv32x4(v31, v_sitof32x4(v36));
    a2->f0x168_f32 = f32_min_x86(as_f32((uint32_t)v75), as_f32((uint32_t)v_shuffle32x4(v75, v75, 1, 1, 3, 3)));
    a2->f0x17c_32 = 0;
    v76 = a2->f0x180_64;
    if (v76 == 0) {
        a2->f0x178_32 = 0;
    } else {
        sub_144d9c130(v76);
        v77 = a2->f0x17c_32;
        a2->f0x180_64 = 0;
        a2->f0x178_32 = 0;
        if (v77 >= v39) goto L_b44;
    }
    v78 = (void *)sub_144d9c140(16, v74 << 4);
    v79 = a2->f0x17c_32;
    if (__builtin_expect(!!(v79 != 0), 0)) {
        v80 = (void *)a2->f0x180_64;
        if (__builtin_expect(!!(v79 == 1), 1)) {
            *(uint128_t *)v78 = *(uint128_t *)v80;
        } else if (v79 != 2) {
            memcpy(v78, v80, (uint64_t)v79 << 4);
        } else {
            *(v256_u *)v78 = *(v256_u *)v80;
        }
    }
    v81 = a2->f0x180_64;
    if (__builtin_expect(!!(v81 != 0), 0)) {
        sub_144d9c130(v81);
    }
    a2->f0x180_64 = (uint64_t)v78;
    a2->f0x178_32 = v39;
L_b44:
    a2->f0x17c_32 = v39;
    a2->f0x18c_32 = 0;
    v82 = a2->f0x190_64;
    if (v82 == 0) {
        a2->f0x188_32 = 0;
    } else {
        sub_144d9c130(v82);
        v83 = a2->f0x18c_32;
        a2->f0x190_64 = 0;
        a2->f0x188_32 = 0;
        if (v83 >= v39) goto L_b51;
    }
    v84 = (void *)sub_144d9c140(16, v74 << 4);
    v85 = a2->f0x18c_32;
    if (__builtin_expect(!!(v85 != 0), 0)) {
        v86 = (void *)a2->f0x190_64;
        if (__builtin_expect(!!(v85 == 1), 1)) {
            *(uint128_t *)v84 = *(uint128_t *)v86;
        } else if (v85 != 2) {
            memcpy(v84, v86, (uint64_t)v85 << 4);
        } else {
            *(v256_u *)v84 = *(v256_u *)v86;
        }
    }
    v87 = a2->f0x190_64;
    if (v87 != 0) {
        sub_144d9c130(v87);
    }
    a2->f0x190_64 = (uint64_t)v84;
    a2->f0x188_32 = v39;
L_b51:
    a2->f0x18c_32 = v39;
    a2->f0x1b8_64 = sub_144dd1230(a1->f0x9c_32);
    return;
}

void *sub_142e6e4c0(int32_t a1, struct s_142e6e4c0_1 *a2)
{
    uint32_t v1, v2, v7;
    int32_t v3, v4, v5, v6;
    void *v8;

    v1 = a2->f0xd4_32 * a2->f0xd8_32;
    v2 = a2->f0x124_32 * a2->f0x128_32;
    v3 = a2->f0x80_32;
    v4 = a2->f0xd0_32;
    v5 = a2->f0x120_32;
    v6 = a2->f0x170_32;
    v7 = a2->f0x174_32 * a2->f0x178_32;
    if (v3 > a1 || (int32_t)(a2->f0x84_32 * a2->f0x88_32 + v3) <= a1) {
        if (v4 > a1 || (int32_t)(v1 + v4) <= a1) {
            if (v5 > a1 || (int32_t)(v2 + v5) <= a1) {
                v8 = (void *)(v6 > a1 ? 0 : ((int32_t)(v7 + v6) <= a1 ? 0 : (uint64_t)&a2->f0x170_32));
            } else {
                v8 = ((char *)((void *)a2)) + 288;
            }
        } else {
            v8 = ((char *)((void *)a2)) + 208;
        }
    } else {
        v8 = ((char *)((void *)a2)) + 128;
    }
    return v8;
}

float sub_142e6e570(struct s_142e6e570_0 *a1, float a2)
{
    uint32_t v1;
    float v2;

    if (a1 == NULL) {
        v1 = 0x3e19999a;
    } else {
        v2 = a1->f0x14_f32;
        if (!(v2 > 0.0f)) {
            v1 = 0x3e19999a;
        } else {
            v1 = as_u32(v2 * a2);
        }
    }
    return as_f32(v1);
}

void sub_142e6e5a0(int32_t a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v4, *v15, *v16, *v28;
    struct s_142e6e5a0_32 *v5;
    uint32_t v6, v9, v10, v11, v12, v13, v14, v18, v19, v22;
    int32_t v7, v8, v20, v21, v23, v29;
    uint64_t v17, v24, v27;
    float v25, v26, v33;
    uint128_t v30, v31, v32;
    bool v34, v35;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = ((char *)(a2)) + (uint64_t)(uint32_t)a1 * 80;
    v4 = ((char *)(a3)) + (uint64_t)*(uint32_u *)(((char *)(v3)) + 64) * 464;
    v5 = (struct s_142e6e5a0_32 *)sub_142e6e4c0((uint32_t)a1, ((struct s_142e6e4c0_1 *)(v4)));
    v6 = a1 + 1;
    v7 = v5->f0x4_32;
    v8 = (int32_t)(a1 - v5->f0x0_32) % v7;
    v9 = v7 - 1;
    v10 = (uint32_t)v8 != v9 ? v6 : 0xffffffff;
    v11 = a1 - 1;
    v12 = -(int32_t)(v8 == 0) | v11;
    if (a4 == 0) {
        v13 = v10;
        v14 = v12;
    } else if (((v12 == -1) | (v10 == -1)) != 1) {
        v13 = v6;
        v14 = v11;
    } else {
        v15 = ((char *)(v4)) + 128;
        v16 = ((char *)(v4)) + 208;
        v17 = v5 == v15 ? (uint64_t)v16 : (v5 == v16 ? (uint64_t)v15 : 0);
        if (v17 == 0) {
            v18 = 0xffffffff;
            v19 = 0xffffffff;
        } else {
            v20 = *(uint32_u *)(v17 + 4);
            v21 = *(uint32_u *)(v17 + 8) * v20;
            if (v21 < 1) {
                v18 = 0xffffffff;
                v19 = 0xffffffff;
            } else {
                v22 = *(uint32_u *)v17;
                v23 = v21 + v22;
                v24 = 0;
                v25 = 3.4028235e38f;
                v18 = 0xffffffff;
                v26 = 3.4028235e38f;
                v19 = 0xffffffff;
                do {
                    v27 = v22 + v24;
                    v28 = ((char *)(a2)) + (uint64_t)(uint32_t)v27 * 80;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v28)) + 32))) & 7) == 0) goto continue_b11;
                    v29 = (int32_t)v24 % v20;
                    v30 = v_fsub32x4(*(uint128_t *)(((char *)(v28)) + 16), *(uint128_u *)(((char *)(v3)) + 16));
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
                    v34 = (((uint32_t)v29 == v9) & (v25 > v33)) != 0;
                    if (v34) {
                        v25 = v33;
                    }
                    v18 = v34 ? (uint32_t)v27 : v18;
                    v35 = ((v29 == 0) & (v26 > v33)) != 0;
                    if (!v35) {
                        v33 = v26;
                    }
                    v26 = v33;
                    v19 = v35 ? (uint32_t)v27 : v19;
                continue_b11:
                    v24 = (uint32_t)v24 + 1;
                } while ((int32_t)(v27 + 1) < v23);
            }
        }
        v13 = v10 != -1 ? v10 : v18;
        v14 = v12 != -1 ? v12 : v19;
    }
    *(uint32_u *)v1 = v13;
    *(uint32_u *)v2 = v14;
    return;
}

__regs_t sub_142e6e780(void *a1, void *a2, struct s_142e6e780_2 *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint64_t rax;
    uint128_t v1, v4, v5, v6, v7, v8, v11, v13, v14, v16, v17, v18, v20, v21;
    uint32_t v2, v15;
    int8_t v3, v12;
    float v9, v10, v19;
    uint32_t local_190;
    uint32_t local_18c;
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
    uint8_t local_e8[48];

    ((float (*)(FD_ANYARGS))sub_142e6e570)(a3->f0x10_64, a3->f0x40_32,   &v1);
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return __regs(  rax,   insert128(v1, as_u32(as_f32((uint32_t)v1) * 0.5f), 0, 32));
    }
    v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a2)) + 32)));
    v3 = ~(uint8_t)v2;
    rax = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    if ((v3 & 7) == 0) {
        return __regs(  rax,   insert128(v1, as_u32(as_f32((uint32_t)v1) * 0.5f), 0, 32));
    }
    v4 = *(uint128_t *)(((char *)(a1)) + 16);
    v5 = *(uint128_t *)(((char *)(a2)) + 16);
    v6 = v_fsub32x4(v5, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
    if (__builtin_expect(!!(a5 == 0), 0)) {
        return __regs(  rax,   insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.5f), 0, 32));
    }
    v12 = a6;
    sub_142e6ea20(((struct s_140118050_0 *)(local_e8)), a3, a4);
    v13 = *(uint128_t *)&local_e8[16];
    v14 = *(uint128_t *)&local_e8[32];
    local_158 = v14;
    local_148 = v13;
    sub_142e6eb00(&local_188, a1, &local_148, &local_158);
    if (v12 != 0) {
        v15 = 0xbf800000;
    } else {
        v15 = 0x3f800000;
    }
    v16 = v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0);
    v17 = v_fmul32x4(v16, local_188);
    local_178 = v14;
    local_168 = v13;
    sub_142e6eb00(&local_f8, a2, &local_168, &local_178);
    local_18c = 0;
    local_118 = v5;
    local_128 = v17;
    local_138 = v4;
    v18 = v_fmul32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), local_f8);
    local_190 = 0;
    local_108 = v18;
    sub_1418303e0(&local_138, &local_128, &local_118, &local_108, ((uint64_t)(&local_18c)), ((uint64_t)(&local_190)));
    v19 = as_f32(local_18c);
    v20 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.5f), 0, 32);
    v21 = (uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000);
    rax = 0;
    return __regs(  rax,   v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < v19), 0, 32), v20, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < as_f32((uint32_t)v21)), v20, v_select32x4((uint128_t)(uint32_t)-(int32_t)(as_f32(local_190) < 0.0f), v20, insert128(v21, as_u32(f32_max_x86(as_f32((uint32_t)v21), v19)), 0, 32)))));
}

void sub_142e6ea20(struct s_142e6ea20_0 *a1, void *a2, void *a3)
{
    uint128_t v1;

    if (__builtin_expect(!!((uint64_t)a3 + 128 == (uint64_t)a2), 0)) {
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
        a1->f0x0_32 = 0x3f800000;
        a1->f0x14_32 = 0x3f800000;
        a1->f0x28_32 = 0x3f800000;
        return;
    }
    if ((uint64_t)a3 + 208 == (uint64_t)a2) {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 16) = 0xbf80000080000000;
        *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x8000000080000000;
        v1 = u128(0x80000000bf800000, 0x8000000080000000);
    } else if ((uint64_t)a3 + 288 == (uint64_t)a2) {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x8000000080000000;
        *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x80000000bf800000;
        v1 = 0x3f80000000000000;
    } else {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
        if ((uint64_t)a3 + 368 == (uint64_t)a2) {
            *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
            *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f800000;
            v1 = u128(0x8000000080000000, 0xbf80000080000000);
        } else {
            *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)a1)) + 24) = 0;
            v1 = u128(0x3f800000, 0x0);
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v1;
    return;
}

void sub_142e6eb00(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t xmm3;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a4;
    v3 = v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(xmm3, xmm3)) & u128(0x200000002, 0x200000002), 0), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3));
    v4 = v_shuffle32x4(v_fmul32x4(u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), v2), v3, 0, 1, 2, 7);
    *(uint128_t *)a1 = *(uint128_t *)(((char *)(a2)) + 32);
    v5 = *(uint128_t *)a1;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fmuladd32x4(v_fneg32x4(v2), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v5);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), v1);
    v14 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v15 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v16 = v_fmuladd32x4(v15, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v14));
    v17 = v_fadd32x4(v16, v16);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v3, v3, 3, 3, 7, 7), v13), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
    return;
}

int32_t sub_142e6ed10(uint64_t a1, uint32_t a2, int32_t a3, uint8_t a4, uint32_t a5)
{
    float v1;
    int32_t v2, v4, v6;
    uint32_t v3, v8;
    uint64_t v5;
    uint8_t v7;

    v1 = as_f32(a5);
    v2 = (uint32_t)a1 - a2;
    v3 = (uint32_t)a3 & 0x80000001;
    v4 = v2 % a3;
    v5 = (uint32_t)(v2 / a3);
    v6 = a3 / 2;
    if (((v4 < v6) & a4) != 0) {
        v7 = 1;
    } else {
        v7 = (v4 >= v6) & (a4 ^ 1);
    }
    if (((v6 ^ v4) | (v3 ^ 1)) != 0) {
        v8 = a3 + (uint32_t)a1 + ~v4 - v4;
        if (((0.0f >= v1) & v7) != 0) {
            a1 = v8;
        } else {
            a1 = !(v1 > 0.0f) ? 0xffffffff : (v7 != 0 ? 0xffffffff : v8);
        }
    }
    return a1;
}

void sub_142e6eda0(uint32_t a1, uint32_t a2, void *a3, float a4)
{
    void *v1, *v2, *v3, *v5;
    float v4;

    v1 = ((char *)(a3)) + (uint64_t)a2 * 80;
    v2 = ((char *)(a3)) + (uint64_t)a1 * 80;
    v3 = ((char *)(v2)) + 16;
    *(uint128_t *)v3 = *(uint128_t *)(((char *)(v1)) + 16);
    v4 = a4 + a4;
    *(float_u *)v3 = v4 - *(float_u *)v3;
    *(float_u *)v2 = v4 - *(float_u *)v2;
    *(uint128_t *)v2 = *(uint128_t *)v1;
    v5 = ((char *)(v2)) + 32;
    *(uint128_t *)v5 = *(uint128_t *)(((char *)(v1)) + 32);
    *(uint32_u *)v5 = *(uint32_u *)v5 ^ 0x80000000;
    *(uint64_u *)(((char *)(v2)) + 72) = *(uint64_u *)(((char *)(v1)) + 72);
    *(uint32_u *)(((char *)(v2)) + 68) = *(uint32_u *)(((char *)(v1)) + 68);
    return;
}

void sub_142e6ee30(uint32_t a1, uint32_t a2, void *a3, float a4)
{
    void *v1, *v2, *v4, *v5, *v6, *v7, *v8, *v9;
    float v3;

    v1 = ((char *)(a3)) + (uint64_t)a2 * 96;
    v2 = ((char *)(a3)) + (uint64_t)a1 * 96;
    *(uint128_t *)v2 = *(uint128_t *)v1;
    v3 = a4 + a4;
    *(float_u *)v2 = v3 - *(float_u *)v1;
    *(uint32_u *)(((char *)(v2)) + 16) = *(uint32_u *)(((char *)(v1)) + 16);
    v4 = ((char *)(v1)) + 32;
    v5 = ((char *)(v2)) + 32;
    *(uint128_t *)v5 = *(uint128_t *)v4;
    *(float_u *)v5 = v3 - *(float_u *)v4;
    v6 = ((char *)(v1)) + 64;
    v7 = ((char *)(v2)) + 64;
    *(uint128_t *)v7 = *(uint128_t *)v6;
    *(float_u *)v7 = v3 - *(float_u *)v6;
    v8 = ((char *)(v2)) + 48;
    *(uint128_t *)v8 = *(uint128_t *)(((char *)(v1)) + 48);
    *(uint32_u *)v8 = (uint128_t)*(uint32_u *)v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = ((char *)(v2)) + 88;
    *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xfe) | (*(uint8_t *)(((char *)(v1)) + 88) & 1);
    *(uint32_u *)(((char *)(v2)) + 84) = *(uint32_u *)(((char *)(v1)) + 84);
    return;
}

int32_t sub_142e6ef00(struct s_142e6ef00_0 *a1, struct s_142e6ef00_1 *a2, struct s_142e6ef00_2 *a3)
{
    uint16_t v1, v2, v13;
    void *v3, *v5;
    uint32_t v4, v10, v12, v14;
    uint64_t v6, v7, v8, v9;
    struct s_144e25cf0_0 *v11;
    uint32_t local_44;

    v1 = a2->f0x8_16;
    if (a3->f0x4_32 >= v1 || a3->f0x0_32 >= v1) {
        v2 = v1;
    } else {
        v3 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v4 = a3->f0x4_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (void *)a3->f0x8_64;
            if (v4 != 1) {
                memcpy(v3, v5, (uint64_t)v4 << 2);
            } else {
                *(uint32_u *)v3 = *(uint32_u *)v5;
            }
        }
        v6 = a3->f0x8_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a3->f0x8_64 = (uint64_t)v3;
        a3->f0x0_32 = v1;
        v2 = a2->f0x8_16;
    }
    a3->f0x4_32 = v1;
    if (v2 == 0) {
        v7 = 0;
    } else {
        v8 = 0;
        v7 = 0;
        do {
            v9 = v8 << 2;
            v10 = *(uint32_u *)(a2->f0x0_64 + v9);
            local_44 = 0xffffffff;
            if (v10 != 0) {
                if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), v10, &local_44) != 0) {
                    v11 = (struct s_144e25cf0_0 *)sub_144e258f0(a1);
                    v12 = local_44;
                    v13 = (uint16_t)sub_144e25cf0(v11, v12);
                    v14 = v13 == 0xffff ? 0xffffffff : v12;
                    v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (v13 != 0xffff));
                    goto continue_b11;
                }
            }
            v14 = 0xffffffff;
        continue_b11:
            *(uint32_u *)(a3->f0x8_64 + v9) = v14;
            v8 = v8 + 1;
        } while (v8 < a2->f0x8_16);
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

void sub_142e6f050(void *a1, uint32_t a2)
{
    struct s_142e6f050_32 *v1;
    struct s_144e68240_0 *v2;
    struct s_142e6f050_33 *v3;
    uint16_t v4, v34, v35, v36;
    int64_t v5, v6, v9, v10, v11, v13, v14, v24, v30, v38, v39, v40, v45, v46, v49;
    v256_t v7, v8, v12, v16, v17, v18, v19, v20, v22;
    void *v15, *v23, *v27, *v41, *v47;
    uint128_t v21;
    int32_t v25, v26, v29, v31, v32, v42, v44;
    uint8_t v28;
    struct s_142e6f050_34 *v33;
    struct s_142e6f050_35 *v37;
    struct s_142e6f050_36 *v43;
    struct s_142e6f050_37 *v48;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[40];

    local_e8 = (uint64_t)a1;
    *(uint128_u *)a1 = 0;
    v1 = (struct s_142e6f050_32 *)sub_144e525d0(a2);
    v2 = (struct s_144e68240_0 *)sub_144e68150(a2);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_d0))->ctor_82();
    if ((uint8_t)sub_144e68240(v2, ((struct s_144e68240_1 *)(local_d0))) == 0) {
        return;
    }
    v3 = (struct s_142e6f050_33 *)sub_1432ebc50(((void *)(*(uint64_u *)&local_d0[32])));
    v4 = v3->f0x8_16;
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)v4 << 2;
    v6 = sub_144d9c140(4, v5);
    v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v8 = v_eq32x8(v7, v7);
    v9 = (uint64_t)v4 + 0x3fffffffffffffff;
    v10 = v9 & 0x3fffffffffffffff;
    v11 = v10 - ((uint32_t)v9 & 7) + 8;
    v12 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v13 = 0;
    v14 = 0;
    do {
        v15 = (void *)(v6 + v13);
        v13 = v13 + 32;
        v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
        v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)((uint64_t)v15 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v8);
        v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
        v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v8);
        v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
        v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v6,   v14,   0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
        v14 = v14 + 8;
    } while (v11 != v14);
    v23 = (void *)v3->f0x0_64;
    v24 = 0;
    do {
        *(uint32_u *)(v6 + v24) = *(uint32_u *)(((char *)(v23)) + v24);
        v24 = v24 + 4;
    } while (v5 != v24);
    local_f8 = (uint64_t)v1;
    local_100 = v6;
    local_108 = v6 + v5;
    v25 = 0;
    v26 = 0;
    v27 = NULL;
    do {
        v28 = v1->f0x92_8;
        local_f0 = v6;
        if (v28 != 1) goto continue_b26;
        v29 = v1->f0x1c_32;
        if (v29 == 0) goto continue_b26;
        v31 = *(uint32_u *)v6;
        v30 = v1->f0x20_64;
        local_124 = v31;
        local_e0 = v30 + ((uint64_t)v29 << 3);
        v32 = v31;
        do {
            v33 = ((struct s_142e6f050_34 *)(*(ptr_u *)v30));
            local_d8 = v30;
            v34 = v33->f0x22_16;
            v35 = v33->f0x20_16;
            v36 = v34 - v35;
            if (v34 == v35) goto continue_b25;
            v37 = (struct s_142e6f050_35 *)v33->f0x10_64;
            local_118 = (uint64_t)v33;
            v38 = (uint64_t)((uint32_t)v36 << 4) * 5;
            local_120 = v38;
            v39 = v37->f0x20_64 + ((uint32_t)((uint64_t)v35 * 5) << 4) + 72;
            v40 = 0;
            do {
                v41 = (void *)(v39 + v40);
                if (*(uint32_u *)(((char *)(v41)) - 44) != v32) goto continue_b24;
                if (*(uint8_t *)v41 != 1) {
                    v3 = (struct s_142e6f050_33 *)(((uint64_t)v3 & 0xffffffffffff0000) | 0xffff);
                    v42 = 0;
                } else {
                    v3 = (struct s_142e6f050_33 *)(uint64_t)*(uint16_u *)(((char *)(v41)) - 6);
                    v43 = (struct s_142e6f050_36 *)v33->f0x0_64;
                    if (v43 == NULL) {
                        v42 = 0;
                    } else {
                        v44 = v43->f0x10_32;
                        v42 = v44 + (v44 == 0);
                    }
                }
                v45 = v25;
                if (v25 == v26) {
                    v46 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                    local_110 = v46;
                    v47 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, v46 << 3, 0);
                    if (v25 != 0) {
                        memcpy(v47, v27, v45 << 3);
                    }
                    if (v27 != NULL) {
                        sub_144d9c130(((uint64_t)(v27)));
                    }
                    v27 = v47;
                    v38 = local_120;
                    v32 = local_124;
                    v33 = (struct s_142e6f050_34 *)local_118;
                    v26 = local_110;
                }
                *(uint64_u *)(((char *)(v27)) + (v45 << 3)) = v42 | ((uint64_t)(uint16_t)(uint64_t)v3 << 32) | 0xffff000000000000;
                v25 = v25 + 1;
            continue_b24:
                v40 = v40 + 80;
            } while (v38 != v40);
        continue_b25:
            v48 = (struct s_142e6f050_37 *)local_e8;
            v30 = local_d8 + 8;
            v48->f0x4_32 = v25;
            v48->f0x0_32 = v26;
            v48->f0x8_64 = (uint64_t)v27;
        } while (v30 != local_e0);
    continue_b26:
        v49 = local_100;
        v6 = local_f0 + 4;
        v1 = (struct s_142e6f050_32 *)local_f8;
    } while (v6 != local_108);
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    return;
}

void sub_142e6f480(void *a1, struct s_142e6f480_1 *a2, struct s_142e6f480_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v4, v18, v35;
    uint64_t v2, v7, v9, v12, v13, v20, v21, v23, v24, v25, v29, v33, v37;
    void *v3, *v14, *v15, *v19, *v40, *v57;
    struct s_144e258f0_0 *v5;
    struct s_144e25cf0_0 *v6;
    struct s_142e6f480_34 *v8;
    int16_t v10, v11, v28;
    uint128_t v16, v34, v41, v42, v43, v44, v46, v49;
    struct s_142e6f480_35 *v17;
    struct s_142e6f480_36 *v22;
    struct s_142e6f480_37 *v26;
    struct s_142e6f480_39 *v27;
    v256_t v30, v38;
    struct s_142e6f480_40 *v31;
    struct s_142e6f480_42 *v32;
    struct s_142e6f480_45 *v36;
    struct s_14017dc60_0 *v39;
    bool v45;
    struct s_142e6f480_46 *v47;
    struct s_142e6f480_47 *v48;
    struct s_142e6f480_48 *v50;
    float v51, v52, v53, v54, v55, v56, v58;
    uint64_t local_200;
    uint8_t local_1f8[112];
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    *(ptr_u *)&local_1f8[88] = a1;
    local_200 = (uint64_t)a2;
    *(uint64_u *)local_188 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_188[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_188[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_188[24] = 0xff7fffffff7fffff;
    if (a2->f0x4e_8 != 1 || (*(uint8_t *)(local_200 + 79) & 1) == 0) {
        v1 = a3->f0x4_32;
        *(uint64_u *)&local_1f8[80] = a4;
        if (v1 != 0) {
            *(ptr_u *)&local_1f8[96] = a3;
            v2 = 0;
            do {
                v3 = (void *)a3->f0x8_64;
                *(uint64_u *)&local_1f8[104] = v2;
                v4 = *(uint32_u *)(((char *)(v3)) + (v2 << 2));
                if (v4 == -1) goto continue_b8;
                v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1f8[88]));
                v6 = (struct s_144e25cf0_0 *)sub_144e258f0(v5);
                v7 = sub_144e25cf0(v6, v4);
                v8 = ((struct s_14002ca80_1 *)(*(ptr_u *)(sub_144e258f0(v5) + 424)));
                v9 = v8->f0x20_64 + (int64_t)(int16_t)v7 * 112;
                v10 = *(uint16_u *)(v9 + 26);
                v11 = *(uint16_u *)(v9 + 28);
                if (v10 >= v11) goto continue_b8;
                v12 = (uint64_t)((uint32_t)v10 << 4) * 5;
                v13 = v11 - (uint64_t)v10;
                do {
                    v14 = (void *)(v8->f0x28_64 + v12);
                    v15 = *(ptr_u *)(((char *)(v14)) + 48);
                    sub_144fcb040(((struct s_144fcb040_0 *)(v14)), local_1f8, v8);
                    v16 = *(uint128_t *)(((char *)(v15)) + 32);
                    local_f8 = *(uint128_t *)(((char *)(v15)) + 48);
                    local_e8 = v16;
                    local_108 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    sub_142e71dd0(local_188, &local_e8, &local_f8, local_1f8, ((uint64_t)(&local_108)));
                    v12 = v12 + 80;
                    v13 = v13 - 1;
                } while (v13 != 0);
            continue_b8:
                a3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_1f8[96]));
                v2 = *(uint64_u *)&local_1f8[104] + 1;
            } while (v2 < a3->f0x4_32);
        }
        v17 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_1f8[80]));
        v18 = v17->f0x4_32;
        if (v18 != 0) {
            v19 = (void *)v17->f0x8_64;
            v20 = (uint64_t)v18 << 3;
            v21 = 0;
            v22 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            do {
                v23 = *(uint64_u *)(((char *)(v19)) + v21);
                v24 = (uint32_t)(uint16_t)v23 << 4;
                v25 = v22->f0x28_64 + v24;
                if (*(uint16_u *)(v25 + 8) == (uint16_t)(v23 >> 16)) {
                    v26 = ((struct s_142e6f480_37 *)(*(ptr_u *)v25));
                    if (v26 != NULL) {
                        v27 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v26->f0x8_64 + 32)));
                        if (v27 != NULL && (uint16_t)(v23 >> 32) != 0xfffe) {
                            if (v27->f0x10_8 == 6) {
                                v28 = (uint16_t)sub_1403dc2f0(v26, (uint16_t)(uint32_t)(v23 >> 32));
                                if (v28 != 0xffff && v28 < v27->f0x9a_16) {
                                    v29 = v27->f0x78_64 + ((uint32_t)v28 << 6);
                                    v30 = *(v256_u *)v29;
                                    *(v256_u *)&local_1f8[32] = *(v256_u *)(v29 + 32);
                                    *(v256_u *)local_1f8 = v30;
                                    goto L_b20;
                                }
                            }
                        }
                    }
                }
                *(uint64_u *)local_1f8 = 0x3f800000;
                *(uint64_u *)&local_1f8[8] = 0;
                *(uint64_u *)&local_1f8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_1f8[24] = 0;
                *(uint64_u *)&local_1f8[32] = 0;
                *(uint64_u *)&local_1f8[40] = 0x3f800000;
                *(uint128_t *)&local_1f8[48] = 0;
            L_b20:
                v22 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v31 = ((struct s_142e6f480_40 *)(*(ptr_u *)(v22->f0x28_64 + v24)));
                v32 = ((struct s_1406894d0_44 *)(*(ptr_u *)(v31->f0x8_64 + 32)));
                if ((uint16_t)(v23 >> 32) != 0xfffe && v32->f0x10_8 == 6) {
                    v33 = ((uint64_t)(sub_1403dc2f0(v31, (uint16_t)(uint32_t)(v23 >> 32))));
                    v32 = ((struct s_1406894d0_44 *)(*(ptr_u *)(v32->f0x70_64 + ((uint64_t)(uint16_t)v33 << 3))));
                    v22 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                }
                v34 = *(uint128_t *)(((char *)((void *)v32)) + 32);
                local_128 = *(uint128_t *)(((char *)((void *)v32)) + 48);
                local_118 = v34;
                local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                sub_142e71dd0(local_188, &local_118, &local_128, local_1f8, ((uint64_t)(&local_138)));
                v21 = v21 + 8;
            } while (v20 != v21);
        }
    }
    v35 = *(uint32_u *)(local_200 + 220);
    if (v35 != 0) {
        v36 = ((struct s_142e6c350_59 *)(*(ptr_u *)(local_200 + 224)));
        v37 = (uint64_t)v35 << 6;
        do {
            if (v36->f0x0_32 != 0) {
                sub_142e702b0(((struct s_142e702b0_0 *)(local_1f8)), v36);
                v38 = *(v256_u *)&local_1f8[32];
                v39 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_1f8[64]));
                v40 = (void *)local_200;
                *(v256_u *)local_d8 = *(v256_u *)local_1f8;
                *(v256_u *)&local_d8[32] = v38;
                v41 = *(uint128_t *)(((char *)(v40)) + 240);
                v42 = *(uint128_t *)(((char *)((void *)v39)) + 32);
                local_158 = *(uint128_t *)(((char *)((void *)v39)) + 48);
                local_148 = v42;
                local_168 = v41;
                sub_142e71dd0(local_188, &local_148, &local_158, local_d8, ((uint64_t)(&local_168)));
                sub_14017dc60(v39, 1);
            }
            v36 = ((struct s_142e6c350_59 *)(((char *)((void *)v36)) + 64));
            v37 = v37 - 64;
        } while (v37 != 0);
    }
    v43 = *(uint128_t *)local_188;
    v44 = *(uint128_t *)&local_188[16];
    v45 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v43, v44)) & 7) == 0;
    if (v45) {
        v46 = v_fadd32x4(v43, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a));
    } else {
        v46 = u128(0xbf028f5cbf028f5c, 0xbf028f5cbf028f5c);
    }
    v47 = (struct s_142e6f480_46 *)a7;
    v48 = (struct s_142e6f480_47 *)a6;
    if (v45) {
        v49 = v_fadd32x4(v44, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    } else {
        v49 = u128(0x3f028f5c3f028f5c, 0x3f028f5c3f028f5c);
    }
    v50 = (struct s_142e6f480_48 *)local_200;
    *(uint128_t *)v48 = v46;
    *(uint128_t *)v47 = v49;
    v51 = v50->f0x20_f32;
    if (v51 != 0.0f) {
        v48->f0x0_f32 = v51;
    }
    v52 = *(float_u *)(local_200 + 36);
    if (v52 != 0.0f) {
        v48->f0x4_f32 = v52;
    }
    v53 = *(float_u *)(local_200 + 40);
    if (v53 != 0.0f) {
        v48->f0x8_f32 = v53;
    }
    v54 = *(float_u *)(local_200 + 48);
    if (v54 != 0.0f) {
        v47->f0x0_f32 = v54;
    }
    v55 = *(float_u *)(local_200 + 52);
    if (v55 != 0.0f) {
        v47->f0x4_f32 = v55;
    }
    v56 = *(float_u *)(local_200 + 56);
    if (v56 != 0.0f) {
        v47->f0x8_f32 = v56;
    }
    v57 = (void *)a5;
    if (*(uint8_t *)(local_200 + 20) == 1) {
        v58 = f32_max_x86(v47->f0x0_f32, as_f32(v48->f0x0_32 ^ 0x80000000));
        v47->f0x0_f32 = v58;
        v48->f0x0_32 = as_u32(v58) ^ 0x80000000;
    }
    *(uint128_t *)v48 = v_fadd32x4(*(uint128_t *)v48, *(uint128_u *)v57);
    *(uint128_t *)v47 = v_fadd32x4(*(uint128_t *)v47, *(uint128_u *)v57);
    return;
}

float sub_142e6fa50(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v2 = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
    v3 = v_fdiv32x4(v2, v1);
    v4 = v_fround_rup32x4(v_fsqrt32x4(v_fmul32x4(v3, u128(0x453b8000453b8000, 0x453b8000453b8000))));
    v5 = v_fmul32x4(v4, v_shuffle32x4(v3, v3, 1, 0, 6, 7));
    v6 = v_select32x4(v_fcmp_olt32x4(v_fmul32x4(v_fround_rdn32x4(v5), v4), u128(0x453b8000453b8000, 0x453b8000453b8000)), v_fdiv32x4(v1, v_fround_rup32x4(v5)), v_fdiv32x4(v2, v4));
    return f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)));
}

void sub_142e6fac0(struct s_142e6fac0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    void *v1;
    float v2, v5, v6, v8;
    uint64_t v3;
    uint128_t v4, v7, v9, v10, v11, v14, v15, v16, v17;
    uint32_t v12, v13;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = (void *)a5;
    v2 = as_f32(a6);
    v3 = *(uint64_u *)modff;
    v4 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v1);
    v5 = 1.0f / v2;
    v6 = as_f32((uint32_t)v4) * v5;
    v7 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    v8 = as_f32((uint32_t)v7) * v5;
    v9 = insert128(v7, as_u32(v8), 0, 32);
    local_7c = as_u32(v6);
    local_80 = as_u32(v8);
    v10 = ((fn_t)v3)(insert128(v4, as_u32(v6), 0, 32), &local_7c, insert128(0x3f800000, as_u32(v5), 0, 32));
    v11 = ((fn_t)v3)(v9, &local_80);
    v12 = a7;
    v13 = a8;
    v14 = v_shuffle32x4((uint128_t)local_7c, (uint128_t)local_80, 0, 4, 2, 3);
    v15 = v_shuffle32x4(v_shuffle32x4(v10, v11, 0, 4, -1, -1), v10, 0, 1, -1, 4);
    v16 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff);
    a1->f0x8_64 = v_sub32x4(v_ftosi_rtz32x4(v_fround_rtz32x4(v_fadd32x4(v14, v16))), v_eq32x4(v16, v16));
    a1->f0x4_32 = a2;
    a1->f0x0_f32 = v2;
    v17 = (uint128_t)as_u32(v2 * 0.5f);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v1);
    a1->f0x10_f32 = (*(float_u *)a4 + *(float_u *)v1) * 0.5f;
    a1->f0x70_32 = v12;
    a1->f0x74_32 = v13;
    a1->f0x18_32 = a3;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)a4;
    return;
}

void sub_142e6fc30(struct s_142e6fc30_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v6, v10, v11, v12, v15, v16, v19;
    int16_t v2;
    void *v4, *v7, *v8, *v20, *v21;
    struct s_142e6fc30_32 *v9;
    float v13;
    int32_t v14, v17;
    uint128_t v18;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[16];

    v1 = a2;
    v2 = a1->f0x8_16;
    v3 = a1->f0x20_64 + v1 * 464;
    v4 = (void *)(v3 + 8);
    v5 = *(int32_u *)(v3 + 12) * (int64_t)*(int32_u *)v4;
    v6 = (int32_t)v5 + (uint64_t)v2;
    if ((uint32_t)v6 > a1->f0xa_16) {
        v7 = (void *)a1->f0x0_64;
        local_74 = a2;
        v8 = (void *)sub_144d9c140(16, (v6 << 5) + (v6 << 6));
        local_70 = (uint64_t)v7;
        memcpy(v8, v7, (uint64_t)((uint32_t)v2 << 5) * 3);
        if ((uint32_t)v5 != 0) {
            v9 = ((struct s_142e6fc30_32 *)(((char *)(v8)) + ((uint32_t)((uint64_t)v2 * 3) << 5)));
            v10 = (v5 << 5) + (v5 << 6);
            do {
                if (v9 != NULL) {
                    *(uint128_t *)v9 = 0;
                    v9->f0x10_32 = 0;
                    *(v256_u *)(((char *)((void *)v9)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v9)) + 56) = v256(0, 0, 0, 0);
                    v9->f0x58_8 = v9->f0x58_8 & 0xfe;
                }
                v9 = ((struct s_142e6fc30_32 *)(((char *)((void *)v9)) + 96));
                v10 = v10 - 96;
            } while (v10 != 0);
        }
        v11 = local_70;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v1 = local_74;
        a1->f0xa_16 = v6;
        a1->f0x0_64 = (uint64_t)v8;
    }
    a1->f0x8_16 = v6;
    if ((int32_t)v5 >= 1) {
        v12 = *(uint32_u *)(v3 + 4);
        v13 = *(float_u *)(v3 + 72) - *(float_u *)(v3 + 56);
        v14 = v12 + v5;
        v15 = 0;
        do {
            v16 = v12 + v15;
            v17 = *(uint32_u *)v4;
            v18 = *(uint32_u *)v3;
            v19 = *(uint64_u *)(v3 + 88);
            v20 = (void *)(a1->f0x0_64 + (uint64_t)(uint32_t)v16 * 96);
            *(uint64_u *)local_68 = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)((int32_t)v15 % v17), (uint32_t)((int32_t)v15 / v17), 32, 32)), v_shuffle32x4(v18, v18, 0, 0, 0, 0), (uint128_t)*(uint64_u *)(v3 + 80));
            *(uint64_u *)&local_68[8] = v19;
            sub_142e71d90(((struct s_142e71d90_0 *)(v20)), local_68, v13, v1);
            v21 = ((char *)(v20)) + 88;
            *(uint8_t *)v21 = *(uint8_t *)v21 & 0xfe;
            v15 = (uint32_t)v15 + 1;
            v1 = (uint32_t)v1;
        } while ((int32_t)(v16 + 1) < v14);
    }
    return;
}

void sub_142e6fde0(struct s_142e6fde0_0 *a1, struct s_142e6fde0_1 *a2, struct s_142e6fde0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v18;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v23, v24, v25, v28, v31, v35, v36, v37, v38, v39, v45;
    float v26, v27, v29, v30, v32, v33, v34, v41, v43, v44;
    uint32_t v40;
    int64_t v42, v46;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];

    v1 = a5;
    sub_142e6ea20(((struct s_140118050_0 *)(local_e8)), a1, a3);
    a1->f0x10_64 = (uint64_t)a2;
    v2 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)&local_e8[16];
    v5 = *(uint128_t *)local_e8;
    v6 = *(uint128_t *)&local_e8[32];
    v7 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v6, v3), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v9, v7, 0, 2, 4, 6), v_shuffle32x4(v9, v7, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    *(uint128_t *)v2 = v_fadd32x4(v_shuffle32x4(v12, v15, 0, 2, 4, 6), v_shuffle32x4(v12, v15, 1, 3, 5, 7));
    v18 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v18 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v19 = *(uint128_t *)v18;
    v20 = v_shuffle32x4(v_fmul32x4(v19, v5), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_shuffle32x4(v_fmul32x4(v19, v4), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v19, v6), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v27 = f32_min_x86(as_f32((uint32_t)v16), v26);
    v28 = insert128(v16, as_u32(v27), 0, 32);
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v30 = f32_max_x86(as_f32((uint32_t)v16), v26);
    v31 = insert128(v16, as_u32(v30), 0, 32);
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v33 = f32_min_x86(as_f32((uint32_t)v17), v32);
    v34 = f32_max_x86(as_f32((uint32_t)v17), v32);
    v35 = v_shuffle32x4(v28, insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), v29)), 0, 32), 0, 4, 2, 3);
    v36 = v_shuffle32x4(v35, insert128(v17, as_u32(v33), 0, 32), 0, 1, 4, 3);
    v37 = v_shuffle32x4(v36, v28, 0, 1, 2, 4);
    v38 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v31, insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), v29)), 0, 32), 0, 4, 2, 3), insert128(v17, as_u32(v34), 0, 32), 0, 1, 4, 3), v31, 0, 1, 2, 4);
    *(uint128_t *)v2 = v37;
    *(uint128_t *)v18 = v38;
    v39 = v_fsub32x4(v38, v37);
    a1->f0x40_32 = (uint32_t)(v39 >> 32);
    v40 = a2->f0x0_32;
    if (v40 == 2) {
        v41 = as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2)) * a2->f0x18_f32;
        local_108 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v6, v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v4, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v5)));
        v42 = sub_142e71ac0(local_e8, &local_108, v39, v41, a4, v1, ((uint64_t)(a1)));
        a3->f0x1c_32 = a3->f0x1c_32 + (uint32_t)v42;
    } else if (v40 == 1) {
        v44 = (v34 - v33) * a2->f0x18_f32;
        v43 = (v30 + v27) * 0.5f;
        v45 = (uint128_t)as_u32(v44 + v33);
        local_f8 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v6, v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v4, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0), v5)));
        v46 = sub_142e71530(local_e8, &local_f8, v44, v43 - v27, a4, v1, ((uint64_t)(a1)));
        a3->f0x1c_32 = a3->f0x1c_32 + (uint32_t)v46;
    }
    if ((a1->f0x4_32 | a1->f0x8_32) == 0) {
        a1->f0x0_32 = a3->f0x18_32;
    }
    return;
}

void sub_142e70090(void *a1, struct s_142e70090_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    int32_t v1, v3, v6;
    uint32_t v2, v4;
    void *v5;
    uint128_t local_548;
    uint8_t local_538[1152];

    if (a3 == NULL) {
        return;
    }
    sub_1451ae520(((struct s_14010a590_0 *)(local_538)));
    *(uint64_u *)&local_538[1136] = 192;
    *(uint64_u *)&local_538[1144] = 0xffffffffffffffff;
    v1 = a2->f0x8_32 * a2->f0xc_32;
    if (v1 < 1) {
        return;
    }
    v2 = a2->f0x4_32;
    v3 = v1 + v2;
    v4 = v2;
    do {
        v5 = (void *)((uint64_t)v4 * 96 + *(uint64_u *)a1);
        local_548 = *(uint128_t *)a6;
        if (__builtin_expect(!!((uint8_t)sub_142e71160(((struct s_140140bc0_0 *)(local_538)), a3, ((struct s_142e71160_2 *)(v5)), a4, ((uint64_t)(&local_548))) != 0), 1)) {
            *(uint32_u *)(((char *)(v5)) + 84) = a5;
        }
        v6 = v4 + 1;
        v4 = v6;
    } while ((int32_t)v4 < v3);
    return;
}

void sub_142e70160(void *a1, struct s_142e70160_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    int32_t v1, v4, v12;
    uint32_t v2, v3, v5, v9;
    void *v6;
    struct s_142e70160_32 *v7;
    struct s_142e70160_33 *v8;
    uint128_t v10;
    uint8_t v11;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint8_t local_548[1152];

    if (a3 == NULL) {
        return;
    }
    sub_1451ae520(((struct s_14010a590_0 *)(local_548)));
    *(uint64_u *)&local_548[1136] = 192;
    *(uint64_u *)&local_548[1144] = 0xffffffffffffffff;
    v1 = a2->f0x1c_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return;
    }
    v2 = a6;
    v3 = a2->f0x18_32;
    v4 = v1 + v3;
    v5 = v3;
    do {
        v6 = (void *)((uint64_t)v5 * 80 + *(uint64_u *)a1);
        v7 = (struct s_142e70160_32 *)sub_142e6e4c0(v5, ((struct s_142e6e4c0_1 *)(a2)));
        if (v7 == NULL) goto continue_b9;
        sub_142e70da0(&local_558, v7, a2);
        v8 = (struct s_142e70160_33 *)v7->f0x10_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x8_32;
        }
        v10 = *(uint128_t *)a8;
        v11 = a7;
        local_578 = local_558;
        local_568 = v10;
        if ((uint8_t)sub_142e70e10(((struct s_140140bc0_0 *)(local_548)), a3, v6, a4, ((uint64_t)(&local_578)), v9, v2, v11, ((uint64_t)(&local_568))) != 0) {
            *(uint32_u *)(((char *)(v6)) + 68) = a5;
        }
    continue_b9:
        v12 = v5 + 1;
        v5 = v12;
    } while ((int32_t)v5 < v4);
    return;
}

void sub_142e702b0(struct s_142e702b0_0 *a1, struct s_142e702b0_1 *a2)
{
    uint32_t v1;
    struct class_14667c1b0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v40, v41, v42, v43, v44, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69;
    void *v34, *v35, *v36;
    float v37, v38, v39, v45;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x0_32;
    if (v1 == 3) {
        v2 = (struct class_14667c1b0 *)sub_144f97130(112);
        local_88 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        ((struct class_14667b090 *)((struct class_14667b090 *)v2))->ctor(&local_88);
        v3 = *(uint128_t *)&a2->f0x20_32;
        v4 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        v5 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4);
        local_98 = v_fmul32x4(v5, v3);
        local_a8 = v_fmul32x4(v5, v3 ^ u128(0x8000000080000000, 0x8000000080000000));
        sub_14522d6e0(((struct class_14667b090 *)(v2)), &local_a8, &local_98);
        v6 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)((void *)a2)) + 48)), 0, 0, 1, 2, 7);
        v7 = v_fmul32x4(v6, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v15 = v9 & u128(0x100000001, 0x100000001);
        v16 = v_select32x4(v_eq32x4(v15, 0), v14, v13);
        v17 = v_select32x4(v_sub32x4(0, v15), v14, v13);
        v18 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = v_shuffle32x4(v19, v18, 2, 6, 3, 7);
        v22 = v_shuffle32x4(v_shuffle32x4(v20, v19, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v23 = (uint32_t)v18;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = (uint32_t)v19;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_fmul32x4(v21, v_shuffle32x4(v18, v19, 1, 1, 5, 4));
        v28 = v_fmul32x4(v21, v_shuffle32x4(v19, v20, 1, 1, 5, 4));
        v29 = v_fmuladd32x4(v22, v26, v_fmul32x4(v27, v24));
        v30 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fmul32x4(v27, v26));
        v31 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    } else if (v1 == 2) {
        v2 = (struct class_14667c1b0 *)sub_144f97130(128);
        if (v2 == NULL) {
            v32 = __clobbered_xmm3;
            v33 = __clobbered_xmm1;
        } else {
            ((struct class_146209118 *)((struct class_146209118 *)v2))->ctor_14();
            v34 = ((char *)((void *)v2)) + 96;
            v2->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667af70));
            v2->f0x10_32 = 511;
            v2->f0x14_64 = 0;
            *(v256_u *)&v2->f0x30_64 = v256(0, 0, 0, 0);
            v35 = ((char *)((void *)v2)) + 64;
            *(v256_u *)v35 = v256(0, 0, 0, 0);
            *(uint64_u *)v34 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v34)) + 8) = 0x3f8000003f800000;
            v36 = ((char *)((void *)v2)) + 32;
            *(uint64_u *)v36 = 0;
            *(uint64_u *)(((char *)(v36)) + 8) = 0x3d23d70a00000000;
            v2->f0x3c_32 = 1;
            v2->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667c1b0));
            v2->f0x10_8 = 9;
            v2->f0x30_64 = 0xbf800000bf800000;
            v2->f0x38_32 = 0xbf800000;
            *(uint64_u *)v36 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v36)) + 8) = 0x3d23d70a3f800000;
            v2->f0x14_32 = rcpss(rsqrtss(0x40000000));
            sub_1450e6ed0(1.0f, 2.0f, v34);
            v2->f0x6c_32 = 0x40c90fdb;
            v2->vt->vf12(v2, 0, 0xffffffff);
            v33 = v_shuffle32x4(0, *(uint128_u *)v35, 0, 1, 2, 7);
            *(uint128_t *)v35 = v33;
            *(uint128_t *)(((char *)((void *)v2)) + 112) = 0;
            v32 = *(uint128_t *)v36;
        }
        v39 = 0.5f * a2->f0x20_f32;
        v37 = a2->f0x24_f32;
        v38 = v37 * 0.5f;
        v40 = insert128(0x3f000000, as_u32(v39), 0, 32);
        v41 = v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0);
        v42 = v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0);
        v43 = v_fmin_x86_32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fmin_x86_32x4(v42, v41)));
        if (v_fcmp_ole32x4(0, v43) == 0) {
            v2->f0x2c_32 = 0x3d23d70a;
            v44 = *(uint128_t *)(((char *)((void *)v2)) + 32);
        } else {
            v44 = v_shuffle32x4(v32, v43, 0, 1, 2, 7);
        }
        v45 = v39 * v39;
        v46 = v_shuffle32x4(v42, v41, 0, 4, 1, 5);
        v47 = v_fsub32x4(v33, v46);
        v2->f0x30_64 = v47;
        v2->f0x38_32 = (uint32_t)(v47 >> 64);
        *(uint128_t *)(((char *)((void *)v2)) + 32) = v_shuffle32x4(v_fadd32x4(v33, v46), v44, 0, 1, 2, 7);
        v2->f0x14_32 = rcpss(rsqrtss(as_u32(f32_fma(v38, v38, v45))));
        sub_1450e6ed0(v40, v37, ((char *)((void *)v2)) + 96);
        v2->f0x6c_f32 = v45 * (v37 * 3.1415927f);
        v48 = v_shuffle32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(((char *)((void *)a2)) + 48)), 0, 0, 1, 2, 7);
        v49 = v_fmul32x4(v48, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v50 = (v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v51 = v_ftosi_rtz32x4(v_fadd32x4(v49, v50));
        v52 = v_sitof32x4(v51);
        v53 = v_fmuladd32x4(v52, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v52, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v48));
        v54 = v_fmul32x4(v53, v53);
        v55 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v56 = v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v53);
        v57 = v51 & u128(0x100000001, 0x100000001);
        v58 = v_select32x4(v_eq32x4(v57, 0), v56, v55);
        v59 = v_select32x4(v_sub32x4(0, v57), v56, v55);
        v60 = v_select32x4(v_eq32x4(v51 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
        v61 = v_select32x4(v_eq32x4(v_sub32x4(v51, v_eq32x4(v50, v50)) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
        v62 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
        v63 = v_shuffle32x4(v61, v60, 2, 6, 3, 7);
        v64 = v_shuffle32x4(v_shuffle32x4(v62, v61, 2, 6, 3, 7), 0, 0, 1, 2, 7);
        v65 = (uint32_t)v60;
        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        v67 = (uint32_t)v61;
        v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
        v69 = v_fmul32x4(v63, v_shuffle32x4(v60, v61, 1, 1, 5, 4));
        v28 = v_fmul32x4(v63, v_shuffle32x4(v61, v62, 1, 1, 5, 4));
        v29 = v_fmuladd32x4(v64, v68, v_fmul32x4(v69, v66));
        v30 = v_fmuladd32x4(v_fneg32x4(v66), v64, v_fmul32x4(v69, v68));
        v31 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    } else if (v1 != 1) {
        v28 = 0x3f800000;
        v29 = 0x3f80000000000000;
        v30 = u128(0x3f800000, 0x0);
        v31 = 0;
        v2 = NULL;
    } else {
        v2 = (struct class_14667c1b0 *)sub_144f97130(112);
        if (v2 == NULL) {
            v28 = 0x3f800000;
            v29 = 0x3f80000000000000;
            v30 = u128(0x3f800000, 0x0);
            v31 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        } else {
            ((struct class_14667b950 *)((struct class_14667b950 *)v2))->ctor(a2->f0x20_f32 * 0.5f);
            v28 = 0x3f800000;
            v29 = 0x3f80000000000000;
            v30 = u128(0x3f800000, 0x0);
            v31 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        }
    }
    *(uint128_t *)a1 = v28;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v29;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v30;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v31;
    a1->f0x40_64 = (uint64_t)v2;
    return;
}

void sub_142e708e0(struct s_142e708e0_0 *a1, struct s_142e708e0_1 *a2)
{
    int16_t v1, v24, v38;
    void *v2, *v3, *v4, *v6, *v8, *v10, *v13, *v17, *v19, *v20, *v21, *v26, *v27, *v32, *v34, *v35, *v41,
        *v42, *v43, *v48, *v50, *v51;
    uint64_t v5, v9, v11, v12, v25, v29, v33, v39, v44, v45, v46;
    uint32_t v7, v14, v15, v18, v22, v23, v30, v31, v36, v49;
    uint32_t v16, v37, v40;
    struct s_142e708e0_32 *v28;
    int64_t v47;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x28_16;
    v2 = (void *)a2->f0x20_64;
    a2->f0x28_16 = v1 + 1;
    v3 = ((char *)(v2)) + (uint64_t)v1 * 464;
    v4 = ((char *)(v3)) + 32;
    v5 = (uint64_t)(uint32_t)((uint64_t)v1 - 1) * 464 + (uint64_t)v2;
    if (v4 != a1) {
        v6 = ((char *)(v3)) + 36;
        *(uint32_u *)v6 = 0;
        v7 = a1->f0x4_32;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 2;
            v8 = (void *)a1->f0x8_64;
            if (*(uint32_u *)v4 < v7) {
                v10 = ((char *)(v3)) + 40;
                v11 = *(uint64_u *)v10;
                local_58 = (uint64_t)v8;
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    sub_144d9c130(v11);
                }
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v4 = 0;
                v12 = sub_144d9c140(4, v9);
                *(uint64_u *)v10 = v12;
                if (v12 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v4 = v7;
            }
            memcpy(((void *)(*(uint64_u *)(((char *)(v3)) + 40))), v8, v9);
            *(uint32_u *)v6 = v7;
        }
    }
    v13 = ((char *)(v3)) + 4;
    *(uint32_u *)v13 = a2->f0x8_16;
    v14 = *(uint32_u *)(v5 + 8);
    *(uint32_u *)(((char *)(v3)) + 8) = v14;
    v15 = *(uint32_u *)(v5 + 12);
    *(uint32_u *)(((char *)(v3)) + 12) = v15;
    v16 = v15 * v14;
    *(uint32_u *)v3 = *(uint32_u *)v5;
    v17 = ((char *)(v3)) + 80;
    *(uint128_t *)v17 = *(uint128_t *)(v5 + 80);
    *(uint32_u *)v17 = *(uint32_u *)v17 ^ 0x80000000;
    *(uint32_u *)(((char *)(v3)) + 16) = (uint128_t)*(uint32_u *)(v5 + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)(((char *)(v3)) + 112) = *(uint64_u *)(v5 + 112);
    *(uint8_t *)(((char *)(v3)) + 448) = *(uint8_t *)(v5 + 448);
    v18 = a2->f0x18_16;
    v19 = ((char *)(v3)) + 24;
    *(uint32_u *)v19 = v18;
    v20 = ((char *)(v3)) + 28;
    *(uint32_u *)v20 = *(uint32_u *)(v5 + 28);
    *(uint64_u *)(((char *)(v3)) + 144) = *(uint64_u *)(v5 + 144);
    v21 = (void *)(v5 + 24);
    v22 = *(uint32_u *)v21;
    v23 = v18 - v22;
    *(uint32_u *)(((char *)(v3)) + 128) = *(uint32_u *)(v5 + 128) + v18 - v22;
    *(uint64_u *)(((char *)(v3)) + 132) = *(uint64_u *)(v5 + 132);
    *(uint64_u *)(((char *)(v3)) + 224) = *(uint64_u *)(v5 + 224);
    *(uint32_u *)(((char *)(v3)) + 208) = *(uint32_u *)(v5 + 208) + v23;
    *(uint64_u *)(((char *)(v3)) + 212) = *(uint64_u *)(v5 + 212);
    *(uint64_u *)(((char *)(v3)) + 304) = *(uint64_u *)(v5 + 304);
    *(uint32_u *)(((char *)(v3)) + 288) = *(uint32_u *)(v5 + 288) + v23;
    *(uint64_u *)(((char *)(v3)) + 292) = *(uint64_u *)(v5 + 292);
    *(uint64_u *)(((char *)(v3)) + 384) = *(uint64_u *)(v5 + 384);
    *(uint32_u *)(((char *)(v3)) + 368) = v23 + *(uint32_u *)(v5 + 368);
    *(uint64_u *)(((char *)(v3)) + 372) = *(uint64_u *)(v5 + 372);
    v24 = a2->f0x8_16;
    v25 = v16 + (uint64_t)v24;
    if ((uint32_t)v25 > a2->f0xa_16) {
        v26 = (void *)a2->f0x0_64;
        local_48 = v25;
        local_58 = (uint64_t)v26;
        v27 = (void *)sub_144d9c140(16, (v25 << 5) + (v25 << 6));
        local_50 = (uint64_t)v27;
        memcpy(v27, v26, (uint64_t)((uint32_t)v24 << 5) * 3);
        if (v16 != 0) {
            v28 = ((struct s_142e6fc30_32 *)(((char *)(v27)) + ((uint32_t)((uint64_t)v24 * 3) << 5)));
            v29 = ((int64_t)v16 << 5) + ((int64_t)v16 << 6);
            do {
                if (v28 != NULL) {
                    *(uint128_t *)v28 = 0;
                    v28->f0x10_32 = 0;
                    *(v256_u *)(((char *)((void *)v28)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v28)) + 56) = v256(0, 0, 0, 0);
                    v28->f0x58_8 = v28->f0x58_8 & 0xfe;
                }
                v28 = ((struct s_142e6fc30_32 *)(((char *)((void *)v28)) + 96));
                v29 = v29 - 96;
            } while (v29 != 0);
        }
        if (__builtin_expect(!!(v26 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v26)));
        }
        a2->f0xa_16 = v25;
        a2->f0x0_64 = (uint64_t)v27;
    }
    a2->f0x8_16 = v25;
    if (v16 >= 1) {
        v30 = *(uint32_u *)v13;
        v31 = *(uint32_u *)(v5 + 4);
        v32 = (void *)a2->f0x0_64;
        v33 = (uint32_t)v16;
        do {
            sub_142e6ee30(v30, v31, v32, 0.0f);
            v32 = (void *)a2->f0x0_64;
            v34 = ((char *)(v32)) + (uint64_t)v30 * 96;
            *(uint32_u *)(((char *)(v34)) + 80) = v1;
            v35 = ((char *)(v34)) + 84;
            if (*(uint32_u *)v35 >= a1->f0x4_32) {
                *(uint32_u *)v35 = 0;
            }
            v31 = v31 + 1;
            v30 = v30 + 1;
            v33 = v33 - 1;
        } while (v33 != 0);
    }
    *(uint32_u *)(((char *)(v3)) + 192) = *(uint32_u *)(v5 + 192);
    *(uint32_u *)(((char *)(v3)) + 272) = *(uint32_u *)(v5 + 272);
    v36 = *(uint32_u *)(v5 + 352);
    *(uint32_u *)(((char *)(v3)) + 352) = v36;
    *(uint32_u *)(((char *)(v3)) + 432) = v36;
    v38 = a2->f0x18_16;
    v37 = *(uint32_u *)v20;
    v39 = v37 + (uint64_t)v38;
    if ((uint32_t)v39 <= a2->f0x1a_16) {
        v40 = v37;
    } else {
        v41 = (void *)a2->f0x10_64;
        local_50 = v39;
        local_58 = (uint64_t)v41;
        v42 = (void *)sub_144d9c140(16, (v39 << 4) + (v39 << 6));
        local_48 = (uint64_t)v42;
        memcpy(v42, v41, (uint64_t)((uint32_t)v38 << 4) * 5);
        if (v37 != 0) {
            v43 = ((char *)(v42)) + ((uint32_t)((uint64_t)v38 * 5) << 4);
            v44 = ((int64_t)v37 << 4) + ((int64_t)v37 << 6);
            do {
                if (v43 != NULL) {
                    *(v256_u *)(((char *)(v43)) + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v43)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v43 = v256(0, 0, 0, 0);
                }
                v43 = ((char *)(v43)) + 80;
                v44 = v44 - 80;
            } while (v44 != 0);
        }
        if (v41 != NULL) {
            sub_144d9c130(((uint64_t)(v41)));
        }
        a2->f0x1a_16 = v39;
        a2->f0x10_64 = (uint64_t)v42;
        v40 = *(uint32_u *)v20;
    }
    a2->f0x18_16 = v39;
    if (v40 < 1) {
        return;
    }
    v45 = *(uint32_u *)v21;
    v46 = *(uint32_u *)v19;
    v47 = 0;
    v48 = (void *)a2->f0x10_64;
    do {
        v49 = v46 + v47;
        sub_142e6eda0(v49, (uint32_t)(v45 + v47), v48, 0.0f);
        v48 = (void *)a2->f0x10_64;
        v50 = ((char *)(v48)) + (uint64_t)v49 * 80;
        *(uint32_u *)(((char *)(v50)) + 64) = v1;
        v51 = ((char *)(v50)) + 68;
        if (*(uint32_u *)v51 >= a1->f0x4_32) {
            *(uint32_u *)v51 = 0;
        }
        v47 = v47 + 1;
    } while (v47 < *(int32_u *)v20);
    return;
}

void sub_142e70da0(void *a1, struct s_142e70da0_1 *a2, void *a3)
{
    uint128_t v1;

    if (*(uint8_t *)(a2->f0x10_64 + 4) != 1) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    if ((uint64_t)a3 + 128 == (uint64_t)a2) {
        v1 = u128(0x80000000bf800000, 0x8000000080000000);
    } else if ((uint64_t)a3 + 208 == (uint64_t)a2) {
        v1 = u128(0x3f800000, 0x0);
    } else if ((uint64_t)a3 + 288 == (uint64_t)a2) {
        v1 = u128(0x8000000080000000, 0xbf80000080000000);
    } else if ((uint64_t)a3 + 368 != (uint64_t)a2) {
        v1 = 0;
    } else {
        v1 = 0x3f80000000000000;
    }
    *(uint128_t *)a1 = v1;
    return;
}

int32_t sub_142e70e10(struct s_140140bc0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9)
{
    void *v1, *v4, *v5, *v7, *v13;
    uint128_t v2, v3, v6, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52;
    struct s_144f65500_0 *v25;
    float v32;
    uint8_t v38;
    uint8_t local_128[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = (void *)a9;
    v2 = v_fmax_x86_32x4(*(uint128_t *)v1, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
    v3 = rcpps(v2);
    *(uint128_t *)v1 = v2;
    v4 = ((char *)(a4)) + 48;
    v5 = ((char *)(a4)) + 16;
    v6 = *(uint128_t *)v5;
    v7 = ((char *)(a4)) + 32;
    v8 = *(uint128_t *)v7;
    v9 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3);
    v10 = *(uint128_t *)a4;
    v11 = v_fneg32x4(*(uint128_t *)v4);
    v12 = v_fmuladd32x4(v9, *(uint128_t *)a3, v11);
    v13 = ((char *)(a3)) + 16;
    v14 = v_fmuladd32x4(v9, *(uint128_u *)v13, v11);
    v15 = v_shuffle32x4(v_fmul32x4(v12, v10), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v6, v12), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v8, v12), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v_fmul32x4(v14, v10), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v14, v6), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v14, v8), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v20, v21, 0, 2, 4, 6), v_shuffle32x4(v20, v21, 1, 3, 5, 7));
    *(v256_u *)&local_128[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_128[32] = 0xffffffff00000000;
    *(uint16_u *)&local_128[40] = 0xffff;
    v25 = (struct s_144f65500_0 *)sub_144febb80(a1);
    local_e8 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
    local_d8 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    sub_1451ae4b0(v25, &local_d8, &local_e8);
    sub_144f65500(v25, local_128, 1, 0);
    *(uint64_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0x3f800000;
    *(uint128_t *)&local_c8[48] = 0;
    if ((uint32_t)sub_140140bc0(a1, a2, 0, local_c8) == 0) {
        return 0;
    }
    v26 = *(uint32_u *)local_128;
    v27 = *(uint128_t *)a4;
    v28 = *(uint32_u *)&local_128[4];
    v29 = *(uint128_t *)v5;
    v30 = *(uint32_u *)&local_128[8];
    v31 = *(uint128_t *)v7;
    v32 = as_f32(a7);
    v33 = v_fmuladd32x4(v31, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)v4)));
    if (v32 != 0.0f && !(v32 >= as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2)))) {
        return 0;
    }
    v34 = *(uint32_u *)&local_128[16];
    v35 = *(uint32_u *)&local_128[20];
    v36 = *(uint128_t *)v1;
    v37 = *(uint32_u *)&local_128[24];
    v38 = a8;
    v39 = v_fmul32x4(v36, v33);
    v40 = rcpps(v36);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0)), v31, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v29, v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v27)))), v_fmuladd32x4(v_fmuladd32x4(v40, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)));
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
    v47 = v_shuffle32x4(v_fmul32x4(v46, v39), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = *(uint128_t *)a5;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v50, 0)) & 7) != 0) {
        if (((0.0f > as_f32((uint32_t)v49)) & v38) != 0 || (v51 = v_shuffle32x4(v_fmul32x4(v46, v50), 0, 0, 1, 2, 7), v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) > as_f32(a6)))) {
            return 0;
        }
    } else if (((0.0f > as_f32((uint32_t)v49)) & v38) != 0) {
        return 0;
    }
    *(uint128_t *)v13 = v39;
    *(uint128_t *)(((char *)(a3)) + 32) = v46;
    return 1;
}

int32_t sub_142e71160(struct s_140140bc0_0 *a1, void *a2, struct s_142e71160_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v8, *v11;
    uint128_t v2, v3, v4, v5, v7, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47;
    struct s_144f65500_0 *v28;
    uint64_t v29;
    uint8_t local_178[48];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = (void *)a5;
    v2 = v_fmax_x86_32x4(*(uint128_t *)v1, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
    v3 = rcpps(v2);
    *(uint128_t *)v1 = v2;
    v4 = *(uint128_t *)a3;
    v5 = a3->f0x10_32;
    v6 = ((char *)(a4)) + 48;
    v7 = *(uint128_t *)a4;
    v8 = ((char *)(a4)) + 16;
    v9 = *(uint128_t *)v8;
    v10 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3);
    v11 = ((char *)(a4)) + 32;
    v12 = *(uint128_t *)v11;
    v13 = v_fneg32x4(*(uint128_t *)v6);
    v14 = v_fmuladd32x4(v10, v4, v13);
    v15 = v_fmuladd32x4(v10, v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4), v13);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v7), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v15, v9), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v15, v12), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v14, v7), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v9, v14), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v12, v14), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 2, 4, 6), v_shuffle32x4(v16, v17, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_178[32] = 0xffffffff00000000;
    *(uint16_u *)&local_178[40] = 0xffff;
    v28 = (struct s_144f65500_0 *)sub_144febb80(a1);
    local_118 = v26;
    local_108 = v27;
    sub_1451ae4b0(v28, &local_108, &local_118);
    sub_144f65500(v28, local_178, 1, 0);
    *(uint64_u *)local_f8 = 0x3f800000;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[40] = 0x3f800000;
    *(uint128_t *)&local_f8[48] = 0;
    if ((uint32_t)sub_140140bc0(a1, a2, 0, local_f8) == 0) {
        v29 = 0;
    } else {
        v30 = *(uint32_u *)local_178;
        v31 = *(uint32_u *)&local_178[4];
        v32 = *(uint32_u *)&local_178[8];
        v33 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_t *)a4, *(uint128_u *)v6))), *(uint128_u *)v1);
        if (__builtin_expect(!!(!(a3->f0x28_f32 > as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2)))), 0)) {
            v29 = 0;
        } else {
            *(uint128_t *)(((char *)((void *)a3)) + 32) = v33;
            v34 = *(uint32_u *)&local_178[16];
            v35 = *(uint32_u *)&local_178[20];
            v36 = *(uint32_u *)&local_178[24];
            v37 = *(uint128_t *)v1;
            v38 = rcpps(v37);
            v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0)), *(uint128_u *)v11, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)v8, v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)a4)))));
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
            v29 = 1;
        }
    }
    *(uint64_u *)&local_178[32] = 0xffffffff00000000;
    *(uint8_t *)&local_178[42] = 0;
    *(uint16_u *)&local_178[40] = 0xffff;
    local_138 = v27;
    local_128 = v26;
    sub_1451ae4b0(v28, &local_128, &local_138);
    sub_144f65500(v28, local_178, 1, 0);
    *(uint64_u *)local_f8 = 0x3f800000;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[40] = 0x3f800000;
    *(uint128_t *)&local_f8[48] = 0;
    if ((uint32_t)sub_140140bc0(a1, a2, 0, local_f8) != 0) {
        v44 = *(uint32_u *)local_178;
        v45 = *(uint32_u *)&local_178[4];
        v46 = *(uint32_u *)&local_178[8];
        v47 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_t *)a4, *(uint128_u *)v6))), *(uint128_u *)v1);
        if (as_f32((uint32_t)v_shuffle64x2(v47, v47, 1, 2)) > a3->f0x48_f32) {
            *(uint128_t *)(((char *)((void *)a3)) + 64) = v47;
            v29 = (v29 & 0xffffffffffffff00) | 1;
        }
    }
    return v29;
}

int32_t sub_142e71530(void *a1, void *a2, float a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142e71530_32 *v1;
    uint128_t v2, v6, v7, v10, v12, v13, v14, v16, v29, v30, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67;
    struct s_142e71530_33 *v3;
    float v4, v9, v11, v27, v33, v54, v55;
    struct s_142e71530_34 *v5;
    uint64_t v8, v18, v24, v25, v68;
    uint16_t v15, v19;
    int32_t v17, v31, v32, v34;
    uint32_t v20, v26, v28;
    void *v21, *v22, *v23;
    uint8_t local_158[8];
    uint32_t local_14c;
    uint8_t local_148[16];
    uint32_t local_130;
    uint8_t local_12c[68];

    v1 = (struct s_142e71530_32 *)a7;
    v2 = *(uint128_t *)(((char *)(a1)) + 16);
    v3 = (struct s_142e71530_33 *)a6;
    v4 = v1->f0x40_f32;
    v5 = (struct s_142e71530_34 *)v1->f0x10_64;
    v6 = sub_142e6e570(((struct s_140afef10_2 *)(v5)), v4);
    if (v5 == NULL) {
        v7 = 0x3e32b8c240490fdb;
    } else {
        v7 = v_fmul32x4((uint128_t)v5->f0xc_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    }
    v8 = *(uint64_u *)modff;
    v9 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    *(float_u *)local_12c = as_f32((uint32_t)v7) / v9;
    v10 = ((fn_t)v8)(v5, local_12c);
    v11 = v4 / as_f32((uint32_t)v6);
    v12 = *(uint32_u *)local_12c;
    local_130 = as_u32(v11);
    v13 = ((fn_t)v8)(v11, &local_130);
    v14 = v_shuffle32x4(v12, (uint128_t)local_130, 0, 4, 2, 3);
    v15 = v3->f0x8_16;
    v1->f0x0_32 = v15;
    v16 = v_ftosi_rtz32x4(v_fround_rtz32x4(v_fadd32x4(v14, (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff))));
    v1->f0x4_64 = v16;
    v17 = (uint32_t)(v16 >> 32) * (uint32_t)v16;
    v18 = v17 + (uint64_t)v15;
    if ((uint32_t)v18 <= v3->f0xa_16) {
        v19 = v18;
        v20 = v15;
    } else {
        *(ptr_u *)local_148 = a2;
        v21 = (void *)v3->f0x0_64;
        v22 = (void *)sub_144d9c140(16, (v18 << 4) + (v18 << 6));
        *(ptr_u *)local_158 = v21;
        memcpy(v22, v21, (uint64_t)((uint32_t)v15 << 4) * 5);
        if (v17 != 0) {
            v23 = ((char *)(v22)) + ((uint32_t)((uint64_t)v15 * 5) << 4);
            v24 = ((int64_t)v17 << 4) + ((int64_t)v17 << 6);
            do {
                if (v23 != NULL) {
                    *(v256_u *)(((char *)(v23)) + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v23)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v23 = v256(0, 0, 0, 0);
                }
                v23 = ((char *)(v23)) + 80;
                v24 = v24 - 80;
            } while (v24 != 0);
        }
        v25 = *(uint64_u *)local_158;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        v3->f0xa_16 = v18;
        v3->f0x0_64 = (uint64_t)v22;
        v26 = v1->f0x0_32;
        v19 = v18;
        a2 = *(ptr_u *)local_148;
        v20 = v26;
        v18 = v26 + v17;
    }
    v3->f0x8_16 = v19;
    if (v17 >= 1) {
        v27 = -v9;
        v28 = a5;
        *(uint128_t *)local_148 = *(uint128_t *)a2;
        v29 = (uint128_t)as_u32(a3);
        *(float_u *)local_158 = (as_f32((uint32_t)v6) + as_f32((uint32_t)v13) * (as_f32((uint32_t)v6) * 0.5f)) * 0.5f;
        v30 = (uint128_t)as_u32(f32_sqrt(f32_fma(a4, a4, a3 * a3)));
        *(uint128_t *)&local_12c[52] = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        local_14c = as_u32(f32_fma(as_f32((uint32_t)v7) + f32_fma(v27, as_f32((uint32_t)v10), v27), 0.5f, 1.5707964f));
        *(uint128_t *)&local_12c[36] = v_shuffle32x4(v29, v29, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint64_u *)&local_12c[20] = 0x3f0000003f000000;
        *(uint64_u *)&local_12c[28] = 0x3f0000003f000000;
        *(uint64_u *)&local_12c[4] = 0x100000001;
        *(uint64_u *)&local_12c[12] = 0x100000001;
        do {
            v31 = v20 - v1->f0x0_32;
            v32 = v1->f0x4_32;
            v33 = f32_fma(v27, (float)(v31 % v32), as_f32(local_14c));
            v34 = v20 + 1;
            v35 = (uint128_t)as_u32(v33 * 0.63661975f);
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = *(uint128_t *)a1;
            v38 = v_ftosi_rtz32x4(v_fadd32x4((v36 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_12c[20], v36));
            v39 = v_sitof32x4(v38);
            v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0)));
            v41 = *(uint128_t *)(((char *)(a1)) + 32);
            v42 = v_fmul32x4(v40, v40);
            v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v44 = v_fmuladd32x4(v_fmul32x4(v42, v40), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
            v45 = v38 & *(uint128_u *)&local_12c[4];
            v46 = v_select32x4(v_eq32x4(v45, 0), v44, v43);
            v47 = v_select32x4(v_sub32x4(0, v45), v44, v43);
            v48 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v41), v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v37, v_select32x4(v_eq32x4(v_sub32x4(v38, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)))), *(uint128_u *)&local_12c[52]);
            v49 = v_shuffle32x4(v_fmul32x4(v37, v48), 0, 0, 1, 2, 7);
            v50 = v_shuffle32x4(v_fmul32x4(v41, v48), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v54 = as_f32((uint32_t)v53 ^ 0x80000000);
            v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
            v56 = (uint128_t)as_u32(a4 / f32_max_x86(v54, as_f32((uint32_t)v53)) * v55);
            v57 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < v54), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) == v54), 0, 32) & 0x3f800000)) * a4);
            v58 = (uint128_t)as_u32(a3 / f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55) * as_f32((uint32_t)v53));
            v59 = v_fmuladd32x4(v37, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v56, v56, 0, 0, 0, 0)));
            v60 = v_fmuladd32x4(v37, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v41, *(uint128_u *)&local_12c[36]));
            v61 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
            v66 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v6), (float)(v31 / v32), *(float_u *)local_158));
            v67 = v_fmuladd32x4(v2, v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)local_148);
            v68 = v3->f0x0_64 + (uint64_t)v20 * 80;
            *(uint128_t *)(v68 + 16) = v67;
            *(uint128_t *)v68 = v_fadd32x4(v_select32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v60, v59), v67);
            *(uint32_u *)(v68 + 64) = v28;
            v20 = v34;
        } while ((int32_t)v20 < (int32_t)v18);
    }
    return v17;
}

int32_t sub_142e71ac0(void *a1, void *a2, float a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142e71ac0_32 *v1;
    uint128_t v2, v3, v4, v8, v11, v12, v14, v15, v17, v28, v32, v36, v37, v38;
    struct s_142e71ac0_33 *v5;
    float v6, v10, v13, v27, v30, v31;
    struct s_142e6e570_0 *v7;
    uint64_t v9, v19, v21, v25, v33, v34, v39;
    uint16_t v16, v20;
    int32_t v18, v35;
    void *v22, *v23, *v24;
    uint32_t v26, v29;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;

    v1 = (struct s_142e71ac0_32 *)a7;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)(((char *)(a1)) + 16);
    v4 = *(uint128_t *)(((char *)(a1)) + 32);
    v5 = (struct s_142e71ac0_33 *)a6;
    v6 = v1->f0x40_f32;
    v7 = (struct s_142e6e570_0 *)v1->f0x10_64;
    v8 = sub_142e6e570(v7, v6);
    v9 = *(uint64_u *)modff;
    v10 = 1.0f / as_f32((uint32_t)v8);
    local_dc = as_u32(a3 * v10);
    v11 = ((fn_t)v9)(v7, &local_dc);
    v12 = local_dc;
    v13 = v6 * v10;
    local_e0 = as_u32(v13);
    v14 = ((fn_t)v9)(v13, &local_e0);
    v15 = v_shuffle32x4(v12, (uint128_t)local_e0, 0, 4, 2, 3);
    v16 = v5->f0x8_16;
    v1->f0x0_32 = v16;
    v17 = v_ftosi_rtz32x4(v_fround_rtz32x4(v_fadd32x4(v15, (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff))));
    v1->f0x4_64 = v17;
    v18 = (uint32_t)(v17 >> 32) * (uint32_t)v17;
    v19 = v18 + (uint64_t)v16;
    if ((uint32_t)v19 <= v5->f0xa_16) {
        v20 = v19;
        v21 = v16;
    } else {
        local_e8 = (uint64_t)a2;
        v22 = (void *)v5->f0x0_64;
        v23 = (void *)sub_144d9c140(16, (v19 << 4) + (v19 << 6));
        memcpy(v23, v22, (uint64_t)((uint32_t)v16 << 4) * 5);
        if (v18 != 0) {
            v24 = ((char *)(v23)) + ((uint32_t)((uint64_t)v16 * 5) << 4);
            v25 = ((int64_t)v18 << 4) + ((int64_t)v18 << 6);
            do {
                if (v24 != NULL) {
                    *(v256_u *)(((char *)(v24)) + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v24)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v24 = v256(0, 0, 0, 0);
                }
                v24 = ((char *)(v24)) + 80;
                v25 = v25 - 80;
            } while (v25 != 0);
        }
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
        v5->f0xa_16 = v19;
        v5->f0x0_64 = (uint64_t)v23;
        v26 = v1->f0x0_32;
        v20 = v19;
        a2 = (void *)local_e8;
        v21 = v26;
        v19 = v26 + v18;
    }
    v5->f0x8_16 = v20;
    if (v18 >= 1) {
        v27 = as_f32((uint32_t)v8) * 0.5f;
        v28 = *(uint128_t *)a2;
        v29 = a5;
        v30 = as_f32((uint32_t)v11) * v27 + v27;
        v31 = as_f32((uint32_t)v14) * v27 + v27;
        v32 = (uint128_t)as_u32(a4);
        v33 = 0;
        do {
            v34 = v21 + v33;
            v35 = v1->f0x4_32;
            v36 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v8), (float)((int32_t)v33 % v35), v30));
            v37 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v8), (float)((int32_t)v33 / v35), v31));
            v38 = v_fmuladd32x4(v3, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v28));
            v39 = v5->f0x0_64 + (uint64_t)(uint32_t)v34 * 80;
            *(uint128_t *)(v39 + 16) = v_fadd32x4(v38, v_fmul32x4(v4, v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
            *(uint128_t *)v39 = v38;
            *(uint32_u *)(v39 + 64) = v29;
            v33 = (uint32_t)v33 + 1;
        } while ((int32_t)(v34 + 1) < (int32_t)v19);
    }
    return v18;
}

void sub_142e71d90(struct s_142e71d90_0 *a1, void *a2, float a3, uint32_t a4)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    v2 = (uint128_t)as_u32(a3);
    *(uint128_t *)a1 = v1;
    a1->f0x10_32 = as_u32(a3);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0x3f800000, 0x0), *(uint128_u *)a1);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v1;
    a1->f0x50_32 = a4;
    a1->f0x58_8 = a1->f0x58_8 & 0xfe;
    return;
}

void sub_142e71dd0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    void *v6, *v11, *v12, *v15;

    v1 = *(uint128_t *)a5;
    v2 = v_fmul32x4(v1, *(uint128_u *)a2);
    v3 = v_fmul32x4(v1, *(uint128_u *)a3);
    v4 = (uint32_t)v2;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = ((char *)(a4)) + 48;
    v7 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
    v8 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
    v9 = (uint32_t)v3;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = ((char *)(a4)) + 16;
    v12 = ((char *)(a4)) + 32;
    v13 = v_fmuladd32x4(v8, *(uint128_u *)v12, v_fmuladd32x4(v7, *(uint128_u *)v11, v_fmuladd32x4(v5, *(uint128_t *)a4, *(uint128_u *)v6)));
    v14 = v_fmin_x86_32x4(v13, *(uint128_u *)a1);
    *(uint128_t *)a1 = v14;
    v15 = ((char *)(a1)) + 16;
    v16 = v_fmax_x86_32x4(v13, *(uint128_u *)v15);
    *(uint128_t *)v15 = v16;
    v17 = v_fmuladd32x4(v8, *(uint128_u *)v12, v_fmuladd32x4(v7, *(uint128_u *)v11, v_fmuladd32x4(v10, *(uint128_t *)a4, *(uint128_u *)v6)));
    v18 = v_fmin_x86_32x4(v17, v14);
    v19 = v_fmax_x86_32x4(v17, v16);
    v20 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
    v21 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
    *(uint128_t *)a1 = v18;
    *(uint128_t *)v15 = v19;
    v22 = v_fmuladd32x4(v20, *(uint128_u *)v12, v_fmuladd32x4(v7, *(uint128_u *)v11, v_fmuladd32x4(v10, *(uint128_t *)a4, *(uint128_u *)v6)));
    v23 = v_fmin_x86_32x4(v22, v18);
    v24 = v_fmax_x86_32x4(v22, v19);
    *(uint128_t *)a1 = v23;
    *(uint128_t *)v15 = v24;
    v25 = v_fmuladd32x4(v20, *(uint128_u *)v12, v_fmuladd32x4(v7, *(uint128_u *)v11, v_fmuladd32x4(v5, *(uint128_t *)a4, *(uint128_u *)v6)));
    v26 = v_fmin_x86_32x4(v25, v23);
    v27 = v_fmax_x86_32x4(v25, v24);
    *(uint128_t *)a1 = v26;
    *(uint128_t *)v15 = v27;
    v28 = v_fmuladd32x4(v8, *(uint128_u *)v12, v_fmuladd32x4(v21, *(uint128_u *)v11, v_fmuladd32x4(v5, *(uint128_t *)a4, *(uint128_u *)v6)));
    v29 = v_fmin_x86_32x4(v28, v26);
    v30 = v_fmax_x86_32x4(v28, v27);
    *(uint128_t *)a1 = v29;
    *(uint128_t *)v15 = v30;
    v31 = v_fmuladd32x4(v8, *(uint128_u *)v12, v_fmuladd32x4(v21, *(uint128_u *)v11, v_fmuladd32x4(v10, *(uint128_t *)a4, *(uint128_u *)v6)));
    v32 = v_fmin_x86_32x4(v31, v29);
    v33 = v_fmax_x86_32x4(v31, v30);
    *(uint128_t *)a1 = v32;
    *(uint128_t *)v15 = v33;
    v34 = v_fmuladd32x4(v20, *(uint128_u *)v12, v_fmuladd32x4(v21, *(uint128_u *)v11, v_fmuladd32x4(v10, *(uint128_t *)a4, *(uint128_u *)v6)));
    v35 = v_fmin_x86_32x4(v34, v32);
    v36 = v_fmax_x86_32x4(v34, v33);
    *(uint128_t *)a1 = v35;
    *(uint128_t *)v15 = v36;
    v37 = v_fmuladd32x4(v20, *(uint128_u *)v12, v_fmuladd32x4(v21, *(uint128_u *)v11, v_fmuladd32x4(v5, *(uint128_t *)a4, *(uint128_u *)v6)));
    *(uint128_t *)a1 = v_fmin_x86_32x4(v37, v35);
    *(uint128_t *)v15 = v_fmax_x86_32x4(v37, v36);
    return;
}

void sub_142e71f70(struct s_142e71f70_0 *a1, void *a2)
{
    struct s_144e68240_0 *v1;
    struct s_142e71f70_32 *v2;
    uint64_t v3;
    uint8_t local_60[8];
    uint8_t local_58[40];

    v1 = (struct s_144e68240_0 *)sub_144e68150(a1->f0x9c_32);
    if (v1 != NULL) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_82();
        if ((uint8_t)sub_144e68240(v1, ((struct s_144e68240_1 *)(local_58))) != 0) {
            sub_1432ebc00(((void *)(*(uint64_u *)&local_58[32])), local_60);
        }
    }
    v2 = (struct s_142e71f70_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    *(uint64_u *)a2 = v3;
    return;
}

void sub_142e71fe0(void *a1, struct s_142e71fe0_1 *a2, uint64_t a3, uint64_t a4)
{
    float v1, v5;
    bool v2;
    uint64_t v3, v4;

    v1 = a2->f0x24_f32;
    v2 = f32_unordered(v1, -100000000.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, -100000000.0f) && !v2), 1)) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        a2->f0x24_f32 = (float)(int32_t)((uint32_t)v4 & 0x7fff) * -3.6622212e-5f;
        return;
    }
    v5 = v1 + *(float_u *)&g_14abbef4c;
    a2->f0x24_f32 = v5;
    if (__builtin_expect(!!(v5 >= 8.0f), 0)) {
        if (8.0f > v1) {
            VCALL(a1, 41)(a1, 1, 1, 6); return;
        }
    }
    return;
}

void sub_142e72070(struct s_142e72070_0 *a1, struct s_142e72070_1 *a2, void *a3)
{
    uint64_t rbx;
    void *v1, *v7, *v9, *v13, *v15, *v19, *v23, *v24, *v29, *v31, *v34, *v36, *v40, *v45, *v46, *v49,
        *v51, *v55, *v57, *v61, *v63, *v64, *v66, *v67, *v69, *v71, *v74, *v76, *v80, *v85, *v87, *v90,
        *v92, *v96, *v114, *v116, *v124, *v126, *v129, *v131, *v134, *v136, *v140, *v142, *v145, *v148,
        *v151, *v153;
    uint64_t v2, v21, v22, v26, v43, v44, v53;
    struct s_142e72070_1 *v3, *v11, *v101, *v109, *v120, *v122, *v138;
    uint16_t v4, v5, v25, v27, v42, v47, v65, v82, v83, v98, v99, v103, v104, v110, v111, v118, v119;
    v256_t v6, v8, v10, v12, v14, v16, v17, v18, v20, v28, v30, v32, v33, v35, v37, v38, v39, v41, v48,
        v50, v52, v54, v56, v58, v59, v60, v62, v68, v70, v72, v73, v75, v77, v78, v79, v81, v84, v86,
        v88, v89, v91, v93, v94, v95, v97, v113, v115, v117, v123, v125, v127, v128, v130, v132, v133,
        v135, v137, v139, v141, v143, v144, v147, v149, v150, v152, v154;
    uint8_t v100, v105, v106, v112, v121;
    struct s_142e72070_32 *v102, *v107, *v108, *v146;
    uint8_t local_58[48];

    v1 = ((char *)(a3)) - 48;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((struct s_140858170_0 *)(((char *)((void *)a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -6148914691236517205) >> 1) * 48));
    if (!((int64_t)v2 < 1921)) {
        v21 = ((v2 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v22 = v21 * 48;
        v23 = ((char *)((void *)a2)) + v22;
        v24 = ((char *)(v23)) + 8;
        v25 = *(uint16_u *)v24;
        v26 = v21 * 96 + (uint64_t)a2;
        if (__builtin_expect(!!(v25 >= a2->f0x8_16), 0)) {
            if ((*(uint8_t *)(((char *)(v23)) + 10) & 1) == 0 || (a2->f0xa_8 & 1) != 0) {
                v27 = v25;
                goto L_b7;
            }
        }
        v28 = *(v256_u *)v23;
        v29 = ((char *)(v23)) + 16;
        *(v256_u *)&local_58[16] = *(v256_u *)v29;
        *(v256_u *)local_58 = v28;
        v30 = *(v256_u *)a2;
        v31 = ((char *)((void *)a2)) + 16;
        *(v256_u *)v29 = *(v256_u *)v31;
        *(v256_u *)v23 = v30;
        v32 = *(v256_u *)local_58;
        *(v256_u *)v31 = *(v256_u *)&local_58[16];
        *(v256_u *)a2 = v32;
        v27 = *(uint16_u *)v24;
    L_b7:
        if (*(uint16_u *)(v26 + 8) >= v27) {
            if ((*(uint8_t *)(v26 + 10) & 1) == 0) goto L_b22;
            if ((*(uint8_t *)(((char *)(v23)) + 10) & 1) != 0) goto L_b22;
        }
        v33 = *(v256_u *)v26;
        v34 = (void *)(v26 + 16);
        *(v256_u *)&local_58[16] = *(v256_u *)v34;
        *(v256_u *)local_58 = v33;
        v35 = *(v256_u *)v23;
        v36 = ((char *)(v23)) + 16;
        *(v256_u *)v34 = *(v256_u *)v36;
        *(v256_u *)v26 = v35;
        v37 = *(v256_u *)local_58;
        *(v256_u *)v36 = *(v256_u *)&local_58[16];
        *(v256_u *)v23 = v37;
        if (*(uint16_u *)v24 >= a2->f0x8_16) {
            if ((*(uint8_t *)(((char *)(v23)) + 10) & 1) == 0 || (a2->f0xa_8 & 1) != 0) goto L_b22;
        }
        v38 = *(v256_u *)v23;
        *(v256_u *)&local_58[16] = *(v256_u *)v36;
        *(v256_u *)local_58 = v38;
        v39 = *(v256_u *)a2;
        v40 = ((char *)((void *)a2)) + 16;
        *(v256_u *)v36 = *(v256_u *)v40;
        *(v256_u *)v23 = v39;
        v41 = *(v256_u *)local_58;
        *(v256_u *)v40 = *(v256_u *)&local_58[16];
        *(v256_u *)a2 = v41;
    L_b22:
        v42 = v3->f0x8_16;
        v43 = v22 + (uint64_t)v3;
        v44 = ((-v21 << 1) - v21) << 4;
        v45 = ((char *)((void *)v3)) + v44;
        v46 = ((char *)(v45)) + 8;
        if (v42 >= *(uint16_u *)v46) {
            if ((v3->f0xa_8 & 1) == 0 || (*(uint8_t *)(((char *)(v45)) + 10) & 1) != 0) {
                v47 = v42;
                goto L_b26;
            }
        }
        v48 = *(v256_u *)v3;
        v49 = ((char *)((void *)v3)) + 16;
        *(v256_u *)&local_58[16] = *(v256_u *)v49;
        *(v256_u *)local_58 = v48;
        v50 = *(v256_u *)v45;
        v51 = ((char *)(v45)) + 16;
        *(v256_u *)v49 = *(v256_u *)v51;
        *(v256_u *)v3 = v50;
        v52 = *(v256_u *)local_58;
        *(v256_u *)v51 = *(v256_u *)&local_58[16];
        *(v256_u *)v45 = v52;
        v47 = v3->f0x8_16;
    L_b26:
        v53 = v21 << 1;
        if (*(uint16_u *)(v43 + 8) >= v47) {
            if ((*(uint8_t *)(v43 + 10) & 1) == 0) goto L_b36;
            if ((v3->f0xa_8 & 1) != 0) goto L_b36;
        }
        v54 = *(v256_u *)v43;
        v55 = (void *)(v43 + 16);
        *(v256_u *)&local_58[16] = *(v256_u *)v55;
        *(v256_u *)local_58 = v54;
        v56 = *(v256_u *)v3;
        v57 = ((char *)((void *)v3)) + 16;
        *(v256_u *)v55 = *(v256_u *)v57;
        *(v256_u *)v43 = v56;
        v58 = *(v256_u *)local_58;
        *(v256_u *)v57 = *(v256_u *)&local_58[16];
        *(v256_u *)v3 = v58;
        if (v3->f0x8_16 >= *(uint16_u *)v46) {
            if ((v3->f0xa_8 & 1) == 0 || (*(uint8_t *)(((char *)(v45)) + 10) & 1) != 0) goto L_b36;
        }
        v59 = *(v256_u *)v3;
        *(v256_u *)&local_58[16] = *(v256_u *)v57;
        *(v256_u *)local_58 = v59;
        v60 = *(v256_u *)v45;
        v61 = ((char *)(v45)) + 16;
        *(v256_u *)v57 = *(v256_u *)v61;
        *(v256_u *)v3 = v60;
        v62 = *(v256_u *)local_58;
        *(v256_u *)v61 = *(v256_u *)&local_58[16];
        *(v256_u *)v45 = v62;
    L_b36:
        v63 = ((char *)(v1)) + v44;
        v64 = ((char *)(v63)) + 8;
        v65 = *(uint16_u *)v64;
        v66 = ((char *)(v1)) + (((-v53 << 1) - v53) << 4);
        v67 = ((char *)(v66)) + 8;
        if (v65 >= *(uint16_u *)v67) {
            if ((*(uint8_t *)(((char *)(v63)) + 10) & 1) == 0 || (*(uint8_t *)(((char *)(v66)) + 10) & 1) != 0) {
                rbx = v65;
                goto L_b40;
            }
        }
        v68 = *(v256_u *)v63;
        v69 = ((char *)(v63)) + 16;
        *(v256_u *)&local_58[16] = *(v256_u *)v69;
        *(v256_u *)local_58 = v68;
        v70 = *(v256_u *)v66;
        v71 = ((char *)(v66)) + 16;
        *(v256_u *)v69 = *(v256_u *)v71;
        *(v256_u *)v63 = v70;
        v72 = *(v256_u *)local_58;
        *(v256_u *)v71 = *(v256_u *)&local_58[16];
        *(v256_u *)v66 = v72;
        rbx = *(uint16_u *)v64;
    L_b40:
        if (*(uint16_u *)(((char *)(a3)) - 40) >= (uint16_t)rbx) {
            if ((*(uint8_t *)(((char *)(a3)) - 38) & 1) == 0) goto L_b48;
            if ((*(uint8_t *)(((char *)(v63)) + 10) & 1) != 0) goto L_b48;
        }
        v73 = *(v256_u *)v1;
        v74 = ((char *)(a3)) - 32;
        *(v256_u *)&local_58[16] = *(v256_u *)v74;
        *(v256_u *)local_58 = v73;
        v75 = *(v256_u *)v63;
        v76 = ((char *)(v63)) + 16;
        *(v256_u *)v74 = *(v256_u *)v76;
        *(v256_u *)v1 = v75;
        v77 = *(v256_u *)local_58;
        *(v256_u *)v76 = *(v256_u *)&local_58[16];
        *(v256_u *)v63 = v77;
        if (__builtin_expect(!!(*(uint16_u *)v64 >= *(uint16_u *)v67), 1)) {
            if ((*(uint8_t *)(((char *)(v63)) + 10) & 1) == 0 || (*(uint8_t *)(((char *)(v66)) + 10) & 1) != 0) goto L_b48;
        }
        v78 = *(v256_u *)v63;
        *(v256_u *)&local_58[16] = *(v256_u *)v76;
        *(v256_u *)local_58 = v78;
        v79 = *(v256_u *)v66;
        v80 = ((char *)(v66)) + 16;
        *(v256_u *)v76 = *(v256_u *)v80;
        *(v256_u *)v63 = v79;
        v81 = *(v256_u *)local_58;
        *(v256_u *)v80 = *(v256_u *)&local_58[16];
        *(v256_u *)v66 = v81;
    L_b48:
        v82 = v3->f0x8_16;
        if (v82 >= *(uint16_u *)v24) {
            if ((v3->f0xa_8 & 1) == 0 || (*(uint8_t *)(((char *)(v23)) + 10) & 1) != 0) {
                v83 = v82;
                goto L_b52;
            }
        }
        v84 = *(v256_u *)v3;
        v85 = ((char *)((void *)v3)) + 16;
        *(v256_u *)&local_58[16] = *(v256_u *)v85;
        *(v256_u *)local_58 = v84;
        v86 = *(v256_u *)v23;
        v87 = ((char *)(v23)) + 16;
        *(v256_u *)v85 = *(v256_u *)v87;
        *(v256_u *)v3 = v86;
        v88 = *(v256_u *)local_58;
        *(v256_u *)v87 = *(v256_u *)&local_58[16];
        *(v256_u *)v23 = v88;
        v83 = v3->f0x8_16;
    L_b52:
        if (*(uint16_u *)v64 >= v83) {
            if ((*(uint8_t *)(((char *)(v63)) + 10) & 1) == 0 || (v3->f0xa_8 & 1) != 0) {
                v11 = v3;
                goto L_b59;
            }
        }
        v89 = *(v256_u *)v63;
        v90 = ((char *)(v63)) + 16;
        *(v256_u *)&local_58[16] = *(v256_u *)v90;
        *(v256_u *)local_58 = v89;
        v91 = *(v256_u *)v3;
        v92 = ((char *)((void *)v3)) + 16;
        *(v256_u *)v90 = *(v256_u *)v92;
        *(v256_u *)v63 = v91;
        v93 = *(v256_u *)local_58;
        *(v256_u *)v92 = *(v256_u *)&local_58[16];
        *(v256_u *)v3 = v93;
        if (v3->f0x8_16 >= *(uint16_u *)v24) {
            if ((v3->f0xa_8 & 1) == 0 || (*(uint8_t *)(((char *)(v23)) + 10) & 1) != 0) {
                v11 = v3;
                goto L_b59;
            }
        }
        v94 = *(v256_u *)v3;
        *(v256_u *)&local_58[16] = *(v256_u *)v92;
        *(v256_u *)local_58 = v94;
        v95 = *(v256_u *)v23;
        v96 = ((char *)(v23)) + 16;
        *(v256_u *)v92 = *(v256_u *)v96;
        *(v256_u *)v3 = v95;
        v97 = *(v256_u *)local_58;
        *(v256_u *)v96 = *(v256_u *)&local_58[16];
        *(v256_u *)v23 = v97;
        v11 = v3;
    } else {
        v4 = v3->f0x8_16;
        if (v4 >= a2->f0x8_16) {
            if ((v3->f0xa_8 & 1) == 0 || (a2->f0xa_8 & 1) != 0) {
                v5 = v4;
                goto L_b12;
            }
        }
        v6 = *(v256_u *)v3;
        v7 = ((char *)((void *)v3)) + 16;
        *(v256_u *)&local_58[16] = *(v256_u *)v7;
        *(v256_u *)local_58 = v6;
        v8 = *(v256_u *)a2;
        v9 = ((char *)((void *)a2)) + 16;
        *(v256_u *)v7 = *(v256_u *)v9;
        *(v256_u *)v3 = v8;
        v10 = *(v256_u *)local_58;
        *(v256_u *)v9 = *(v256_u *)&local_58[16];
        *(v256_u *)a2 = v10;
        v5 = v3->f0x8_16;
    L_b12:
        if (*(uint16_u *)(((char *)(a3)) - 40) >= v5) {
            if ((*(uint8_t *)(((char *)(a3)) - 38) & 1) == 0 || (v3->f0xa_8 & 1) != 0) {
                v11 = v3;
                goto L_b59;
            }
        }
        v12 = *(v256_u *)v1;
        v13 = ((char *)(a3)) - 32;
        *(v256_u *)&local_58[16] = *(v256_u *)v13;
        *(v256_u *)local_58 = v12;
        v14 = *(v256_u *)v3;
        v15 = ((char *)((void *)v3)) + 16;
        *(v256_u *)v13 = *(v256_u *)v15;
        *(v256_u *)v1 = v14;
        v16 = *(v256_u *)local_58;
        *(v256_u *)v15 = *(v256_u *)&local_58[16];
        *(v256_u *)v3 = v16;
        if (__builtin_expect(!!(v3->f0x8_16 >= *(uint16_u *)v24), 0)) {
            if ((v3->f0xa_8 & 1) == 0 || (a2->f0xa_8 & 1) != 0) {
                v11 = v3;
                goto L_b59;
            }
        }
        v17 = *(v256_u *)v3;
        *(v256_u *)&local_58[16] = *(v256_u *)v15;
        *(v256_u *)local_58 = v17;
        v18 = *(v256_u *)a2;
        v19 = ((char *)((void *)a2)) + 16;
        *(v256_u *)v15 = *(v256_u *)v19;
        *(v256_u *)v3 = v18;
        v20 = *(v256_u *)local_58;
        *(v256_u *)v19 = *(v256_u *)&local_58[16];
        *(v256_u *)a2 = v20;
        v11 = v3;
    }
L_b59:
    while ((uint64_t)v11 > (uint64_t)a2) {
        v98 = *(uint16_u *)(((char *)((void *)v11)) - 40);
        v99 = v11->f0x8_16;
        if (v98 < v99) break;
        v100 = *(uint8_t *)(((char *)((void *)v11)) - 38) & 1;
        if (v100 == 0) {
            if (v99 < v98) break;
            rbx = (rbx & 0xffffffffffffff00) | v11->f0xa_8;
        } else {
            if (v99 < v98) break;
            if ((v11->f0xa_8 & 1) == 0) break;
            rbx = (rbx & 0xffffffffffffff00) | 1;
        }
        v101 = ((struct s_140858170_0 *)(((char *)((void *)v11)) - 48));
        if (v100 == 0 && ((uint8_t)rbx & 1) != 0) break;
        v11 = v101;
    }
    v102 = ((struct s_140355ca0_33 *)(((char *)((void *)v3)) + 48));
    while ((uint64_t)v102 < (uint64_t)a3) {
        v103 = v102->f0x8_16;
        v104 = v11->f0x8_16;
        if (v103 < v104) break;
        v105 = v102->f0xa_8 & 1;
        if (v105 == 0) {
            if (v104 < v103) break;
            v106 = v11->f0xa_8;
        } else {
            if (v104 < v103) break;
            if ((v11->f0xa_8 & 1) == 0) break;
            v106 = 1;
        }
        v107 = ((struct s_140355ca0_33 *)(((char *)((void *)v102)) + 48));
        if (v105 == 0 && (v106 & 1) != 0) break;
        v102 = v107;
    }
    v108 = v102;
    v109 = v11;
    for (;;) {
        if ((uint64_t)v102 < (uint64_t)a3) {
            v110 = v11->f0x8_16;
            v111 = v102->f0x8_16;
            if (v110 >= v111) {
                v112 = v11->f0xa_8 & 1;
                if (v112 == 0 || (v102->f0xa_8 & 1) != 0) {
                    if (v111 < v110 || (v112 == 0 && (v102->f0xa_8 & 1) != 0)) goto L_142e727d9;
                    if (v102 != v108) {
                        v113 = *(v256_u *)v108;
                        v114 = ((char *)((void *)v108)) + 16;
                        *(v256_u *)&local_58[16] = *(v256_u *)v114;
                        *(v256_u *)local_58 = v113;
                        v115 = *(v256_u *)v102;
                        v116 = ((char *)((void *)v102)) + 16;
                        *(v256_u *)v114 = *(v256_u *)v116;
                        *(v256_u *)v108 = v115;
                        v117 = *(v256_u *)local_58;
                        *(v256_u *)v116 = *(v256_u *)&local_58[16];
                        *(v256_u *)v102 = v117;
                    }
                    v108 = ((struct s_140355ca0_33 *)(((char *)((void *)v108)) + 48));
                }
            }
            v102 = ((struct s_140355ca0_33 *)(((char *)((void *)v102)) + 48));
            continue;
        }
    L_142e727d9:
        if ((uint64_t)v109 > (uint64_t)a2) {
            for (;;) {
                v118 = *(uint16_u *)(((char *)((void *)v109)) - 40);
                v119 = v11->f0x8_16;
                v120 = ((struct s_140858170_0 *)(((char *)((void *)v109)) - 48));
                if (v118 >= v119) {
                    v121 = *(uint8_t *)(((char *)((void *)v109)) - 38) & 1;
                    if (v121 == 0 || (v11->f0xa_8 & 1) != 0) {
                        if (v119 < v118 || (v121 == 0 && (v11->f0xa_8 & 1) != 0)) break;
                        v122 = ((struct s_140858170_0 *)(((char *)((void *)v11)) - 48));
                        if (v109 == v11) {
                            v11 = v122;
                            goto continue_b102;
                        }
                        v123 = *(v256_u *)v122;
                        v124 = ((char *)((void *)v11)) - 32;
                        *(v256_u *)&local_58[16] = *(v256_u *)v124;
                        *(v256_u *)local_58 = v123;
                        v125 = *(v256_u *)v120;
                        v126 = ((char *)((void *)v109)) - 32;
                        *(v256_u *)v124 = *(v256_u *)v126;
                        *(v256_u *)v122 = v125;
                        v127 = *(v256_u *)local_58;
                        *(v256_u *)v126 = *(v256_u *)&local_58[16];
                        *(v256_u *)v120 = v127;
                        v11 = v122;
                        goto continue_b102;
                    }
                }
            continue_b102:
                if ((uint64_t)v120 <= (uint64_t)a2) goto L_b105;
                v109 = v120;
            }
        }
        v120 = v109;
    L_b105:
        if (v102 == a3 && v120 == a2) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v108;
            return;
        }
        if (v120 == a2) {
            if (v108 != v102) {
                v128 = *(v256_u *)v11;
                v129 = ((char *)((void *)v11)) + 16;
                *(v256_u *)&local_58[16] = *(v256_u *)v129;
                *(v256_u *)local_58 = v128;
                v130 = *(v256_u *)v108;
                v131 = ((char *)((void *)v108)) + 16;
                *(v256_u *)v129 = *(v256_u *)v131;
                *(v256_u *)v11 = v130;
                v132 = *(v256_u *)local_58;
                *(v256_u *)v131 = *(v256_u *)&local_58[16];
                *(v256_u *)v108 = v132;
            }
            v133 = *(v256_u *)v11;
            v134 = ((char *)((void *)v11)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v134;
            *(v256_u *)local_58 = v133;
            v135 = *(v256_u *)v102;
            v136 = ((char *)((void *)v102)) + 16;
            *(v256_u *)v134 = *(v256_u *)v136;
            *(v256_u *)v11 = v135;
            v137 = *(v256_u *)local_58;
            *(v256_u *)v136 = *(v256_u *)&local_58[16];
            *(v256_u *)v102 = v137;
            v102 = ((struct s_140355ca0_33 *)(((char *)((void *)v102)) + 48));
            v11 = ((struct s_140858170_0 *)(((char *)((void *)v11)) + 48));
            v108 = ((struct s_140355ca0_33 *)(((char *)((void *)v108)) + 48));
            v109 = a2;
        } else {
            v109 = ((struct s_140858170_0 *)(((char *)((void *)v120)) - 48));
            if (v102 == a3) {
                v138 = ((struct s_140858170_0 *)(((char *)((void *)v11)) - 48));
                if (__builtin_expect(!!(v120 != v11), 0)) {
                    v139 = *(v256_u *)v109;
                    v140 = ((char *)((void *)v120)) - 32;
                    *(v256_u *)&local_58[16] = *(v256_u *)v140;
                    *(v256_u *)local_58 = v139;
                    v141 = *(v256_u *)v138;
                    v142 = ((char *)((void *)v11)) - 32;
                    *(v256_u *)v140 = *(v256_u *)v142;
                    *(v256_u *)v109 = v141;
                    v143 = *(v256_u *)local_58;
                    *(v256_u *)v142 = *(v256_u *)&local_58[16];
                    *(v256_u *)v138 = v143;
                }
                v144 = *(v256_u *)v138;
                v145 = ((char *)((void *)v11)) - 32;
                *(v256_u *)&local_58[16] = *(v256_u *)v145;
                *(v256_u *)local_58 = v144;
                v146 = ((struct s_140355ca0_33 *)(((char *)((void *)v108)) - 48));
                v147 = *(v256_u *)v146;
                v148 = ((char *)((void *)v108)) - 32;
                *(v256_u *)v145 = *(v256_u *)v148;
                *(v256_u *)v138 = v147;
                v149 = *(v256_u *)local_58;
                *(v256_u *)v148 = *(v256_u *)&local_58[16];
                *(v256_u *)v146 = v149;
                v11 = v138;
                v108 = v146;
            } else {
                v150 = *(v256_u *)v102;
                v151 = ((char *)((void *)v102)) + 16;
                *(v256_u *)&local_58[16] = *(v256_u *)v151;
                *(v256_u *)local_58 = v150;
                v152 = *(v256_u *)v109;
                v153 = ((char *)((void *)v120)) - 32;
                *(v256_u *)v151 = *(v256_u *)v153;
                *(v256_u *)v102 = v152;
                v154 = *(v256_u *)local_58;
                *(v256_u *)v153 = *(v256_u *)&local_58[16];
                *(v256_u *)v109 = v154;
                v102 = ((struct s_140355ca0_33 *)(((char *)((void *)v102)) + 48));
            }
        }
    }
}

void sub_142e72a30(void *a1, void *a2, int64_t a3, struct s_142e72a30_3 *a4)
{
    void *r13;
    void *rbp;
    uint64_t v1, v3, v5, v7, v15, v16, v17, v19, v20, v21, v22, v23, v24, v27, v30, v32, v33, v35, v39,
        v41, v49, v52, v88, v90, v91, v92, v95;
    void *v2, *v4, *v6, *v10, *v12, *v14, *v18, *v25, *v26, *v37, *v38, *v44, *v46, *v48, *v56, *v58,
        *v61, *v63, *v66, *v68, *v70, *v71, *v73, *v75, *v78, *v79, *v81, *v84, *v86, *v89, *v94, *v98;
    v256_t v8, v11, v13, v43, v45, v47, v55, v57, v59, v60, v62, v64, v65, v67, v69, v72, v74, v76, v77,
        v80, v82, v83, v85, v87, v97;
    int64_t v9;
    int16_t v28, v50, v53;
    int16_t v29, v31, v34, v36, v40, v42, v51, v54, v93, v96;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[72];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 1584), 1)) {
        v2 = a2;
        do {
            local_90 = (uint64_t)a1;
            local_98 = (uint64_t)a2;
            v3 = v1 / 96;
            if (a3 < 1) {
                v4 = (void *)local_90;
                v5 = v1 / 48;
                v6 = ((char *)(v4)) + v3 * 48 - 48;
                v7 = v3 + 1;
                do {
                    v8 = *(v256_u *)v6;
                    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v6)) + 16);
                    *(v256_u *)local_88 = v8;
                    sub_142e734a0(v4, v7 - 2, v5, local_88, ((uint64_t)(a4)));
                    v7 = v7 - 1;
                    v6 = ((char *)(v6)) - 48;
                } while (v7 > 1);
                v9 = (uint64_t)a2 - (uint64_t)v4;
                if (__builtin_expect(!!(v9 < 49), 0)) {
                    return;
                }
                local_98 = local_98 - 48;
                for (;;) {
                    v10 = (void *)local_98;
                    v9 = v9 - 48;
                    v11 = *(v256_u *)v10;
                    v12 = ((char *)(v10)) + 16;
                    *(v256_u *)&local_88[16] = *(v256_u *)v12;
                    *(v256_u *)local_88 = v11;
                    v13 = *(v256_u *)v4;
                    *(v256_u *)v12 = *(v256_u *)(((char *)(v4)) + 16);
                    *(v256_u *)v10 = v13;
                    sub_142e734a0(v4, 0, (v9 >> 4) * -6148914691236517205, local_88, ((uint64_t)(a4)));
                    local_98 = (uint64_t)v10 - 48;
                    if (v9 <= 48) {
                        return;
                    }
                }
            }
            v14 = (void *)local_90;
            *(ptr_u *)&local_88[56] = v2;
            v15 = (uint64_t)a2 - 48;
            *(uint64_u *)&local_88[64] = a3;
            v16 = v3 * 48;
            *(uint64_u *)&local_88[48] = v16;
            v2 = ((char *)(v14)) + v16;
            v17 = v15 - (uint64_t)v14;
            if ((int64_t)v17 < 1921) {
                v18 = v14;
                v19 = v15;
            } else {
                v20 = ((v17 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v21 = v20 << 1;
                v22 = (v20 << 4) + (v20 << 5);
                v18 = ((char *)(v14)) + v22;
                sub_142e736e0(v14, v18, ((char *)(v14)) + v20 * 96, a4);
                v23 = -v20;
                rbp = ((char *)(v2)) + v22;
                v24 = (v23 << 4) + (v23 << 5);
                sub_142e736e0(((char *)(v2)) + v24, v2, rbp, a4);
                v19 = v24 + v15;
                sub_142e736e0(((void *)((((-v21 << 1) - v21) << 4) + v15)), ((void *)(v19)), ((void *)(v15)), a4);
                v17 = v19;
            }
            sub_142e736e0(v18, v2, ((void *)(v19)), a4);
            v25 = (void *)local_98;
            while ((uint64_t)v2 > local_90) {
                v26 = ((char *)(v2)) - 48;
                v27 = sub_140193d70(a4, *(uint64_u *)v26, 1);
                v28 = 0xffff;
                if ((uint16_t)v27 == 0xffff) {
                    a1 = (void *)(((uint64_t)a1 & 0xffffffffffff0000) | 0xffff);
                } else {
                    a1 = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v27 * 5) << 4) + 72);
                }
                v29 = (uint16_t)sub_140193d70(a4, *(uint64_u *)v2, 1);
                if (v29 != 0xffff) {
                    v28 = *(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v29 * 5) << 4) + 72);
                }
                if ((int16_t)(uint64_t)a1 < v28) break;
                v30 = sub_140193d70(a4, *(uint64_u *)v2, 1);
                rbp = (void *)(((uint64_t)rbp & 0xffffffffffff0000) | 0xffff);
                if ((uint16_t)v30 == 0xffff) {
                    v17 = (v17 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v17 = *(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v30 * 5) << 4) + 72);
                }
                v31 = (uint16_t)sub_140193d70(a4, *(uint64_u *)v26, 1);
                if (v31 != 0xffff) {
                    rbp = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v31 * 5) << 4) + 72);
                }
                if ((int16_t)v17 < (int16_t)(uint64_t)rbp) break;
                v2 = v26;
            }
            v32 = local_90 + *(uint64_u *)&local_88[48] + 48;
            while (v32 < (uint64_t)v25) {
                v33 = sub_140193d70(a4, *(uint64_u *)v32, 1);
                rbp = (void *)(((uint64_t)rbp & 0xffffffffffff0000) | 0xffff);
                if ((uint16_t)v33 == 0xffff) {
                    a1 = (void *)(((uint64_t)a1 & 0xffffffffffff0000) | 0xffff);
                } else {
                    a1 = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v33 * 5) << 4) + 72);
                }
                v34 = (uint16_t)sub_140193d70(a4, *(uint64_u *)v2, 1);
                if (v34 != 0xffff) {
                    rbp = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v34 * 5) << 4) + 72);
                }
                if ((int16_t)(uint64_t)a1 < (int16_t)(uint64_t)rbp) break;
                v35 = sub_140193d70(a4, *(uint64_u *)v2, 1);
                rbp = (void *)(((uint64_t)rbp & 0xffffffffffff0000) | 0xffff);
                if ((uint16_t)v35 == 0xffff) {
                    v17 = (v17 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v17 = *(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v35 * 5) << 4) + 72);
                }
                v36 = (uint16_t)sub_140193d70(a4, *(uint64_u *)v32, 1);
                if (v36 != 0xffff) {
                    rbp = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v36 * 5) << 4) + 72);
                }
                if ((int16_t)v17 < (int16_t)(uint64_t)rbp) break;
                v32 = v32 + 48;
            }
            v37 = (void *)v32;
            v38 = v2;
            for (;;) {
                if (v32 < (uint64_t)v25) {
                    v39 = sub_140193d70(a4, *(uint64_u *)v2, 1);
                    rbp = (void *)(((uint64_t)rbp & 0xffffffffffff0000) | 0xffff);
                    if ((uint16_t)v39 == 0xffff) {
                        a1 = (void *)(((uint64_t)a1 & 0xffffffffffff0000) | 0xffff);
                    } else {
                        a1 = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v39 * 5) << 4) + 72);
                    }
                    v40 = (uint16_t)sub_140193d70(a4, *(uint64_u *)v32, 1);
                    if (v40 != 0xffff) {
                        rbp = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v40 * 5) << 4) + 72);
                    }
                    if ((int16_t)(uint64_t)a1 >= (int16_t)(uint64_t)rbp) {
                        v41 = sub_140193d70(a4, *(uint64_u *)v32, 1);
                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffff0000) | 0xffff);
                        if ((uint16_t)v41 == 0xffff) {
                            a1 = (void *)(((uint64_t)a1 & 0xffffffffffff0000) | 0xffff);
                        } else {
                            a1 = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v41 * 5) << 4) + 72);
                        }
                        v42 = (uint16_t)sub_140193d70(a4, *(uint64_u *)v2, 1);
                        if (v42 != 0xffff) {
                            rbp = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v42 * 5) << 4) + 72);
                        }
                        if ((int16_t)(uint64_t)a1 < (int16_t)(uint64_t)rbp) goto L_b46;
                        if (__builtin_expect(!!(v32 != (uint64_t)v37), 0)) {
                            v43 = *(v256_u *)v37;
                            v44 = ((char *)(v37)) + 16;
                            *(v256_u *)&local_88[16] = *(v256_u *)v44;
                            *(v256_u *)local_88 = v43;
                            v45 = *(v256_u *)v32;
                            v46 = (void *)(v32 + 16);
                            *(v256_u *)v44 = *(v256_u *)v46;
                            *(v256_u *)v37 = v45;
                            v47 = *(v256_u *)local_88;
                            *(v256_u *)v46 = *(v256_u *)&local_88[16];
                            *(v256_u *)v32 = v47;
                        }
                        v37 = ((char *)(v37)) + 48;
                    }
                    v32 = v32 + 48;
                    continue;
                }
            L_b46:
                if ((uint64_t)v38 > local_90) {
                    for (;;) {
                        v48 = ((char *)(v38)) - 48;
                        v49 = sub_140193d70(a4, *(uint64_u *)v48, 1);
                        v50 = 0xffff;
                        if ((uint16_t)v49 == 0xffff) {
                            a1 = (void *)(((uint64_t)a1 & 0xffffffffffff0000) | 0xffff);
                        } else {
                            a1 = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v49 * 5) << 4) + 72);
                        }
                        v51 = (uint16_t)sub_140193d70(a4, *(uint64_u *)v2, 1);
                        if (v51 != 0xffff) {
                            v50 = *(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v51 * 5) << 4) + 72);
                        }
                        if ((int16_t)(uint64_t)a1 >= v50) {
                            v52 = sub_140193d70(a4, *(uint64_u *)v2, 1);
                            v53 = 0xffff;
                            if (__builtin_expect(!!((uint16_t)v52 == 0xffff), 0)) {
                                a1 = (void *)(((uint64_t)a1 & 0xffffffffffff0000) | 0xffff);
                            } else {
                                a1 = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v52 * 5) << 4) + 72);
                            }
                            v54 = (uint16_t)sub_140193d70(a4, *(uint64_u *)v48, 1);
                            if (v54 != 0xffff) {
                                v53 = *(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v54 * 5) << 4) + 72);
                            }
                            if ((int16_t)(uint64_t)a1 < v53) {
                                rbp = v38;
                                goto L_b64;
                            }
                            v25 = ((char *)(v2)) - 48;
                            if (v38 != v2) {
                                v55 = *(v256_u *)v25;
                                v56 = ((char *)(v2)) - 32;
                                *(v256_u *)&local_88[16] = *(v256_u *)v56;
                                *(v256_u *)local_88 = v55;
                                v57 = *(v256_u *)v48;
                                v58 = ((char *)(v38)) - 32;
                                *(v256_u *)v56 = *(v256_u *)v58;
                                *(v256_u *)v25 = v57;
                                v59 = *(v256_u *)local_88;
                                *(v256_u *)v58 = *(v256_u *)&local_88[16];
                                *(v256_u *)v48 = v59;
                            }
                        } else {
                            v25 = v2;
                        }
                        if ((uint64_t)v48 > local_90) {
                            v38 = v48;
                            v2 = v25;
                        } else {
                            break;
                        }
                    }
                    v2 = v25;
                    rbp = v38;
                    v38 = v48;
                }
            L_b64:
                a1 = (void *)local_90;
                if (v32 == local_98 && v38 == a1) break;
                if (v38 == a1) {
                    if ((uint64_t)v37 != v32) {
                        v60 = *(v256_u *)v2;
                        v61 = ((char *)(v2)) + 16;
                        *(v256_u *)&local_88[16] = *(v256_u *)v61;
                        *(v256_u *)local_88 = v60;
                        v62 = *(v256_u *)v37;
                        v63 = ((char *)(v37)) + 16;
                        *(v256_u *)v61 = *(v256_u *)v63;
                        *(v256_u *)v2 = v62;
                        v64 = *(v256_u *)local_88;
                        *(v256_u *)v63 = *(v256_u *)&local_88[16];
                        *(v256_u *)v37 = v64;
                    }
                    v65 = *(v256_u *)v2;
                    v66 = ((char *)(v2)) + 16;
                    *(v256_u *)&local_88[16] = *(v256_u *)v66;
                    *(v256_u *)local_88 = v65;
                    v67 = *(v256_u *)v32;
                    v68 = (void *)(v32 + 16);
                    *(v256_u *)v66 = *(v256_u *)v68;
                    *(v256_u *)v2 = v67;
                    v69 = *(v256_u *)local_88;
                    v25 = (void *)local_98;
                    *(v256_u *)v68 = *(v256_u *)&local_88[16];
                    *(v256_u *)v32 = v69;
                    v32 = v32 + 48;
                    v2 = ((char *)(v2)) + 48;
                    v37 = ((char *)(v37)) + 48;
                } else {
                    v70 = ((char *)(v38)) - 48;
                    if (__builtin_expect(!!(v32 == local_98), 1)) {
                        v71 = ((char *)(v2)) - 48;
                        if (v38 != v2) {
                            v72 = *(v256_u *)v70;
                            v73 = ((char *)(v38)) - 32;
                            *(v256_u *)&local_88[16] = *(v256_u *)v73;
                            *(v256_u *)local_88 = v72;
                            v74 = *(v256_u *)v71;
                            v75 = ((char *)(v2)) - 32;
                            *(v256_u *)v73 = *(v256_u *)v75;
                            *(v256_u *)v70 = v74;
                            v76 = *(v256_u *)local_88;
                            *(v256_u *)v75 = *(v256_u *)&local_88[16];
                            *(v256_u *)v71 = v76;
                        }
                        v77 = *(v256_u *)v71;
                        v78 = ((char *)(v2)) - 32;
                        *(v256_u *)&local_88[16] = *(v256_u *)v78;
                        *(v256_u *)local_88 = v77;
                        v79 = ((char *)(v37)) - 48;
                        v80 = *(v256_u *)v79;
                        v81 = ((char *)(v37)) - 32;
                        *(v256_u *)v78 = *(v256_u *)v81;
                        *(v256_u *)v71 = v80;
                        v82 = *(v256_u *)local_88;
                        *(v256_u *)v81 = *(v256_u *)&local_88[16];
                        *(v256_u *)v79 = v82;
                        v2 = v71;
                        v37 = v79;
                    } else {
                        v83 = *(v256_u *)v32;
                        v84 = (void *)(v32 + 16);
                        *(v256_u *)&local_88[16] = *(v256_u *)v84;
                        *(v256_u *)local_88 = v83;
                        v85 = *(v256_u *)v70;
                        v86 = ((char *)(v38)) - 32;
                        *(v256_u *)v84 = *(v256_u *)v86;
                        *(v256_u *)v32 = v85;
                        *(v256_u *)v86 = *(v256_u *)&local_88[16];
                        v87 = *(v256_u *)local_88;
                        *(v256_u *)v70 = v87;
                        v32 = v32 + 48;
                    }
                    v25 = (void *)local_98;
                    v38 = v70;
                }
            }
            v88 = *(uint64_u *)&local_88[64];
            a3 = (v88 >> 2) + (v88 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_88[56] - (uint64_t)v37)) {
                sub_142e72a30(v37, ((void *)(local_98)), a3, a4);
                a2 = v2;
                v37 = a1;
            } else {
                sub_142e72a30(a1, v2, a3, a4);
                v2 = (void *)local_98;
                a1 = v37;
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1583);
        a1 = v37;
        r13 = (void *)0xaaaaaaaaaaaaaaab;
    }
    local_98 = (uint64_t)a2;
    if (a1 == a2) {
        return;
    }
    v89 = ((char *)(a1)) + 48;
    if ((uint64_t)v89 == local_98) {
        return;
    }
    v90 = (uint64_t)a1;
    do {
        v91 = *(uint64_u *)(v90 + 48);
        *(uint64_u *)&local_88[32] = *(uint64_u *)(v90 + 88);
        *(v256_u *)local_88 = *(v256_u *)(v90 + 56);
        v92 = sub_140193d70(a4, v91, 1);
        rbp = (void *)(((uint64_t)rbp & 0xffffffffffff0000) | 0xffff);
        if ((uint16_t)v92 == 0xffff) {
            r13 = (void *)(((uint64_t)r13 & 0xffffffffffff0000) | 0xffff);
        } else {
            r13 = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v92 * 5) << 4) + 72);
        }
        v93 = (uint16_t)sub_140193d70(a4, *(uint64_u *)a1, 1);
        if (v93 != 0xffff) {
            rbp = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v93 * 5) << 4) + 72);
        }
        if (__builtin_expect(!!(!((int16_t)(uint64_t)r13 >= (int16_t)(uint64_t)rbp)), 1)) {
            sub_145744e50(a1, v89, ((void *)(v90 + 96)));
            v94 = a1;
        } else {
            v94 = v89;
            for (;;) {
                v95 = sub_140193d70(a4, v91, 1);
                rbp = (void *)(((uint64_t)rbp & 0xffffffffffff0000) | 0xffff);
                if ((uint16_t)v95 == 0xffff) {
                    v90 = (v90 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v90 = *(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v95 * 5) << 4) + 72);
                }
                r13 = ((char *)(v94)) - 48;
                v96 = (uint16_t)sub_140193d70(a4, *(uint64_u *)r13, 1);
                if (v96 != 0xffff) {
                    rbp = (void *)(uint64_t)*(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v96 * 5) << 4) + 72);
                }
                if ((int16_t)v90 >= (int16_t)(uint64_t)rbp) break;
                v97 = *(v256_u *)r13;
                *(v256_u *)(((char *)(v94)) + 16) = *(v256_u *)(((char *)(v94)) - 32);
                *(v256_u *)v94 = v97;
                v94 = r13;
            }
        }
        *(uint64_u *)v94 = v91;
        *(v256_u *)(((char *)(v94)) + 8) = *(v256_u *)local_88;
        *(uint64_u *)(((char *)(v94)) + 40) = *(uint64_u *)&local_88[32];
        v98 = ((char *)(v89)) + 48;
        v90 = (uint64_t)v89;
        v89 = v98;
    } while ((uint64_t)v89 != local_98);
    return;
}

void sub_142e734a0(void *a1, int64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rsi;
    uint64_t rbx;
    struct s_142e734a0_33 *v1;
    int64_t v2, v3, v4, v5, v7, v16;
    uint64_t v6, v8, v18;
    uint16_t v9, v19;
    void *v10, *v12, *v13, *v15, *v17, *v21, *v23;
    v256_t v11, v14, v20, v22;

    v1 = (struct s_142e734a0_33 *)a5;
    v2 = a3 - 1;
    v3 = v2 >> 1;
    if (__builtin_expect(!!(v3 <= a2), 0)) {
        v4 = a2;
    } else {
        v5 = a2;
        do {
            v6 = v5 << 1;
            v7 = v6 + 2;
            v8 = sub_140193d70(v1, *(uint64_u *)(((char *)(a1)) + v7 * 48), 1);
            rsi = (rsi & 0xffffffffffff0000) | 0xffff;
            if ((uint16_t)v8 == 0xffff) {
                rbx = (rbx & 0xffffffffffff0000) | 0xffff;
            } else {
                rbx = *(uint16_u *)(*(uint64_u *)(v1->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v8 * 5) << 4) + 72);
            }
            v4 = v6 + 1;
            v9 = (uint16_t)sub_140193d70(v1, *(uint64_u *)(((char *)(a1)) + v4 * 48), 1);
            if (v9 != 0xffff) {
                rsi = *(uint16_u *)(*(uint64_u *)(v1->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v9 * 5) << 4) + 72);
            }
            if ((int16_t)rbx >= (int16_t)rsi) {
                v4 = v7;
            }
            v10 = ((char *)(a1)) + v4 * 48;
            v11 = *(v256_u *)v10;
            v12 = ((char *)(a1)) + v5 * 48;
            *(v256_u *)(((char *)(v12)) + 16) = *(v256_u *)(((char *)(v10)) + 16);
            *(v256_u *)v12 = v11;
            v5 = v4;
        } while (v5 < v3);
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 1) == 0 && v4 == v3), 1)) {
        v13 = ((char *)(a1)) + v2 * 48;
        v14 = *(v256_u *)v13;
        v15 = ((char *)(a1)) + v3 * 48;
        *(v256_u *)(((char *)(v15)) + 16) = *(v256_u *)(((char *)(v13)) + 16);
        *(v256_u *)v15 = v14;
        v4 = v2;
    }
    if (v4 > a2) {
        for (;;) {
            v16 = (v4 - 1) >> 1;
            v17 = ((char *)(a1)) + v16 * 48;
            v18 = sub_140193d70(v1, *(uint64_u *)v17, 1);
            rsi = (rsi & 0xffffffffffff0000) | 0xffff;
            if ((uint16_t)v18 == 0xffff) {
                rbx = (rbx & 0xffffffffffff0000) | 0xffff;
            } else {
                rbx = *(uint16_u *)(*(uint64_u *)(v1->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v18 * 5) << 4) + 72);
            }
            v19 = (uint16_t)sub_140193d70(v1, *(uint64_u *)a4, 1);
            if (v19 != 0xffff) {
                rsi = *(uint16_u *)(*(uint64_u *)(v1->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v19 * 5) << 4) + 72);
            }
            if ((int16_t)rbx >= (int16_t)rsi) break;
            v20 = *(v256_u *)v17;
            v21 = ((char *)(a1)) + v4 * 48;
            *(v256_u *)(((char *)(v21)) + 16) = *(v256_u *)(((char *)(v17)) + 16);
            *(v256_u *)v21 = v20;
            if (v16 <= a2) goto L_b23;
            v4 = v16;
        }
    }
    v16 = v4;
L_b23:
    v22 = *(v256_u *)a4;
    v23 = ((char *)(a1)) + v16 * 48;
    *(v256_u *)(((char *)(v23)) + 16) = *(v256_u *)(((char *)(a4)) + 16);
    *(v256_u *)v23 = v22;
    return;
}

void sub_142e736e0(void *a1, void *a2, void *a3, struct s_142e736e0_3 *a4)
{
    uint64_t v1, v10, v19;
    uint16_t v2, v3, v11, v12, v20, v21;
    uint16_t v4, v13, v22;
    v256_t v5, v7, v9, v14, v16, v18, v23, v24, v26;
    void *v6, *v8, *v15, *v17, *v25;
    uint8_t local_68[48];

    v1 = sub_140193d70(a4, *(uint64_u *)a2, 1);
    v2 = 0xffff;
    if ((uint16_t)v1 == 0xffff) {
        v3 = 0xffff;
    } else {
        v3 = *(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v1 * 5) << 4) + 72);
    }
    v4 = (uint16_t)sub_140193d70(a4, *(uint64_u *)a1, 1);
    if (v4 != 0xffff) {
        v2 = *(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v4 * 5) << 4) + 72);
    }
    if (v3 < v2) {
        v5 = *(v256_u *)a2;
        v6 = ((char *)(a2)) + 16;
        *(v256_u *)&local_68[16] = *(v256_u *)v6;
        *(v256_u *)local_68 = v5;
        v7 = *(v256_u *)a1;
        v8 = ((char *)(a1)) + 16;
        *(v256_u *)a2 = v7;
        *(v256_u *)v6 = *(v256_u *)v8;
        v9 = *(v256_u *)local_68;
        *(v256_u *)v8 = *(v256_u *)&local_68[16];
        *(v256_u *)a1 = v9;
    }
    v10 = sub_140193d70(a4, *(uint64_u *)a3, 1);
    v11 = 0xffff;
    if ((uint16_t)v10 == 0xffff) {
        v12 = 0xffff;
    } else {
        v12 = *(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v10 * 5) << 4) + 72);
    }
    v13 = (uint16_t)sub_140193d70(a4, *(uint64_u *)a2, 1);
    if (v13 != 0xffff) {
        v11 = *(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v13 * 5) << 4) + 72);
    }
    if (v12 >= v11) {
        return;
    }
    v14 = *(v256_u *)a3;
    v15 = ((char *)(a3)) + 16;
    *(v256_u *)&local_68[16] = *(v256_u *)v15;
    *(v256_u *)local_68 = v14;
    v16 = *(v256_u *)a2;
    v17 = ((char *)(a2)) + 16;
    *(v256_u *)a3 = v16;
    *(v256_u *)v15 = *(v256_u *)v17;
    v18 = *(v256_u *)local_68;
    *(v256_u *)v17 = *(v256_u *)&local_68[16];
    *(v256_u *)a2 = v18;
    v19 = sub_140193d70(a4, *(uint64_u *)a2, 1);
    v20 = 0xffff;
    if ((uint16_t)v19 == 0xffff) {
        v21 = 0xffff;
    } else {
        v21 = *(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v19 * 5) << 4) + 72);
    }
    v22 = (uint16_t)sub_140193d70(a4, *(uint64_u *)a1, 1);
    if (v22 != 0xffff) {
        v20 = *(uint16_u *)(*(uint64_u *)(a4->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v22 * 5) << 4) + 72);
    }
    if (v21 < v20) {
        v23 = *(v256_u *)a2;
        *(v256_u *)&local_68[16] = *(v256_u *)v17;
        *(v256_u *)local_68 = v23;
        v24 = *(v256_u *)a1;
        v25 = ((char *)(a1)) + 16;
        *(v256_u *)a2 = v24;
        *(v256_u *)v17 = *(v256_u *)v25;
        v26 = *(v256_u *)local_68;
        *(v256_u *)v25 = *(v256_u *)&local_68[16];
        *(v256_u *)a1 = v26;
    }
    return;
}

void sub_142e73910(struct s_142e73910_0 *a1, struct s_142e73910_1 *a2, struct s_142e73910_2 *a3)
{
    float v1, v2, v3, v4, v12, v13, v21, v22;
    v256_t v5, v6, v8, v9, v10, v14, v15, v17, v18, v19, v23, v24, v25, v26, v27;
    void *v7, *v11, *v16, *v20, *v28;

    v1 = a2->f0x2c_f32;
    v2 = a1->f0x2c_f32;
    v3 = v1 * v1 * v1 * (float)(int32_t)(a2->f0x1c_32 * a2->f0x18_32 * a2->f0x20_32);
    if (!(v3 > v2 * v2 * v2 * (float)(int32_t)(a1->f0x1c_32 * a1->f0x18_32 * a1->f0x20_32))) {
        v4 = v3;
    } else {
        v5 = *(v256_u *)a2;
        v6 = *(v256_u *)&a2->f0x20_32;
        v7 = ((char *)((void *)a2)) + 64;
        v8 = *(v256_u *)v7;
        v9 = *(v256_u *)a1;
        v10 = *(v256_u *)&a1->f0x20_32;
        v11 = ((char *)((void *)a1)) + 64;
        *(v256_u *)v7 = *(v256_u *)v11;
        *(v256_u *)&a2->f0x20_32 = v10;
        *(v256_u *)a2 = v9;
        *(v256_u *)v11 = v8;
        *(v256_u *)&a1->f0x20_32 = v6;
        *(v256_u *)a1 = v5;
        v12 = a2->f0x2c_f32;
        v4 = v12 * v12 * v12 * (float)(int32_t)(a2->f0x1c_32 * a2->f0x18_32 * a2->f0x20_32);
    }
    v13 = a3->f0x2c_f32;
    if (v13 * v13 * v13 * (float)(int32_t)(a3->f0x1c_32 * a3->f0x18_32 * a3->f0x20_32) > v4) {
        v14 = *(v256_u *)a3;
        v15 = *(v256_u *)&a3->f0x20_32;
        v16 = ((char *)((void *)a3)) + 64;
        v17 = *(v256_u *)v16;
        v18 = *(v256_u *)a2;
        v19 = *(v256_u *)&a2->f0x20_32;
        v20 = ((char *)((void *)a2)) + 64;
        *(v256_u *)&a3->f0x20_32 = v19;
        *(v256_u *)v20 = v17;
        *(v256_u *)v16 = *(v256_u *)v20;
        *(v256_u *)&a2->f0x20_32 = v15;
        *(v256_u *)a3 = v18;
        *(v256_u *)a2 = v14;
        v21 = a2->f0x2c_f32;
        v22 = a1->f0x2c_f32;
        if (v21 * v21 * v21 * (float)(int32_t)(a2->f0x1c_32 * a2->f0x18_32 * a2->f0x20_32) > v22 * v22 * v22 * (float)(int32_t)(a1->f0x1c_32 * a1->f0x18_32 * a1->f0x20_32)) {
            v23 = *(v256_u *)a2;
            v24 = *(v256_u *)&a2->f0x20_32;
            v25 = *(v256_u *)v20;
            v26 = *(v256_u *)a1;
            v27 = *(v256_u *)&a1->f0x20_32;
            v28 = ((char *)((void *)a1)) + 64;
            *(v256_u *)v20 = *(v256_u *)v28;
            *(v256_u *)&a2->f0x20_32 = v27;
            *(v256_u *)a2 = v26;
            *(v256_u *)v28 = v25;
            *(v256_u *)&a1->f0x20_32 = v24;
            *(v256_u *)a1 = v23;
        }
    }
    return;
}

void sub_142e73b20(struct s_142e73b20_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v4, *v6, *v9, *v11, *v14, *v16, *v17, *v19, *v21, *v24, *v26, *v31, *v33, *v34, *v37,
        *v38, *v42, *v44, *v47, *v49, *v51, *v53, *v56, *v58, *v63, *v65, *v66, *v70, *v71, *v73, *v75,
        *v78, *v80, *v83, *v85, *v88, *v90, *v95, *v97, *v98, *v99, *v101, *v102, *v104, *v106, *v109,
        *v111, *v113, *v115, *v118, *v120, *v125, *v127, *v131, *v133, *v136, *v138, *v140, *v142, *v145,
        *v147, *v152, *v154, *v155, *v156, *v157, *v161, *v163, *v166, *v168, *v170, *v172, *v174, *v176,
        *v179, *v181, *v183, *v185, *v188, *v190, *v192, *v194, *v197, *v199, *v200, *v202, *v204, *v207,
        *v209, *v211, *v213, *v215, *v217, *v219, *v221, *v223, *v226, *v228;
    uint64_t v2, v35, v36, v40, v68, v69, v81;
    float v5, v7, v39, v67, v100, v128, v129, v158, v159, v169, v171;
    v256_t v8, v10, v12, v13, v15, v18, v20, v22, v23, v25, v27, v28, v29, v30, v32, v41, v43, v45, v46,
        v48, v50, v52, v54, v55, v57, v59, v60, v61, v62, v64, v72, v74, v76, v77, v79, v82, v84, v86,
        v87, v89, v91, v92, v93, v94, v96, v103, v105, v107, v108, v110, v112, v114, v116, v117, v119,
        v121, v122, v123, v124, v126, v130, v132, v134, v135, v137, v139, v141, v143, v144, v146, v148,
        v149, v150, v151, v153, v160, v162, v164, v165, v167, v173, v175, v177, v178, v180, v182, v184,
        v186, v187, v189, v191, v193, v195, v196, v198, v201, v203, v205, v206, v208, v210, v212, v214,
        v216, v218, v220, v222, v224, v225, v227;

    v1 = ((char *)(a3)) - 96;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((char *)(a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5) * -6148914691236517205) >> 1) * 96;
    if (__builtin_expect(!!((int64_t)v2 < 3841), 1)) {
        v4 = ((char *)(v3)) + 20;
        v5 = *(float_u *)v4;
        v6 = ((char *)(a2)) + 20;
        if (!(*(float_u *)v6 > v5)) {
            v7 = v5;
        } else {
            v8 = *(v256_u *)v3;
            v9 = ((char *)(v3)) + 32;
            v10 = *(v256_u *)v9;
            v11 = ((char *)(v3)) + 64;
            v12 = *(v256_u *)v11;
            v13 = *(v256_u *)a2;
            v14 = ((char *)(a2)) + 32;
            v15 = *(v256_u *)v14;
            v16 = ((char *)(a2)) + 64;
            *(v256_u *)v11 = *(v256_u *)v16;
            *(v256_u *)v9 = v15;
            *(v256_u *)v3 = v13;
            *(v256_u *)v16 = v12;
            *(v256_u *)v14 = v10;
            *(v256_u *)a2 = v8;
            v7 = *(float_u *)v4;
        }
        if (!(v7 > *(float_u *)(((char *)(a3)) - 76))) {
            v17 = v3;
        } else {
            v18 = *(v256_u *)v1;
            v19 = ((char *)(a3)) - 64;
            v20 = *(v256_u *)v19;
            v21 = ((char *)(a3)) - 32;
            v22 = *(v256_u *)v21;
            v23 = *(v256_u *)v3;
            v24 = ((char *)(v3)) + 32;
            v25 = *(v256_u *)v24;
            v26 = ((char *)(v3)) + 64;
            *(v256_u *)v21 = *(v256_u *)v26;
            *(v256_u *)v19 = v25;
            *(v256_u *)v1 = v23;
            *(v256_u *)v26 = v22;
            *(v256_u *)v24 = v20;
            *(v256_u *)v3 = v18;
            if (!(*(float_u *)v6 > *(float_u *)v4)) {
                v17 = v3;
            } else {
                v27 = *(v256_u *)v3;
                v28 = *(v256_u *)v24;
                v29 = *(v256_u *)v26;
                v30 = *(v256_u *)a2;
                v31 = ((char *)(a2)) + 32;
                v32 = *(v256_u *)v31;
                v33 = ((char *)(a2)) + 64;
                *(v256_u *)v26 = *(v256_u *)v33;
                *(v256_u *)v24 = v32;
                *(v256_u *)v3 = v30;
                *(v256_u *)v33 = v29;
                *(v256_u *)v31 = v28;
                *(v256_u *)a2 = v27;
                v17 = v3;
            }
        }
    } else {
        v34 = ((char *)(a2)) + 20;
        v35 = ((v2 >> 5) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v36 = v35 * 96;
        v37 = ((char *)(a2)) + v36;
        v38 = ((char *)(v37)) + 20;
        v39 = *(float_u *)v38;
        v40 = v35 * 192 + (uint64_t)a2;
        if (*(float_u *)v34 > v39) {
            v41 = *(v256_u *)v37;
            v42 = ((char *)(v37)) + 32;
            v43 = *(v256_u *)v42;
            v44 = ((char *)(v37)) + 64;
            v45 = *(v256_u *)v44;
            v46 = *(v256_u *)a2;
            v47 = ((char *)(a2)) + 32;
            v48 = *(v256_u *)v47;
            v49 = ((char *)(a2)) + 64;
            *(v256_u *)v44 = *(v256_u *)v49;
            *(v256_u *)v42 = v48;
            *(v256_u *)v37 = v46;
            *(v256_u *)v49 = v45;
            *(v256_u *)v47 = v43;
            *(v256_u *)a2 = v41;
            v39 = *(float_u *)v38;
        }
        if (v39 > *(float_u *)(v40 + 20)) {
            v50 = *(v256_u *)v40;
            v51 = (void *)(v40 + 32);
            v52 = *(v256_u *)v51;
            v53 = (void *)(v40 + 64);
            v54 = *(v256_u *)v53;
            v55 = *(v256_u *)v37;
            v56 = ((char *)(v37)) + 32;
            v57 = *(v256_u *)v56;
            v58 = ((char *)(v37)) + 64;
            *(v256_u *)v53 = *(v256_u *)v58;
            *(v256_u *)v51 = v57;
            *(v256_u *)v40 = v55;
            *(v256_u *)v58 = v54;
            *(v256_u *)v56 = v52;
            *(v256_u *)v37 = v50;
            if (*(float_u *)v34 > *(float_u *)v38) {
                v59 = *(v256_u *)v37;
                v60 = *(v256_u *)v56;
                v61 = *(v256_u *)v58;
                v62 = *(v256_u *)a2;
                v63 = ((char *)(a2)) + 32;
                v64 = *(v256_u *)v63;
                v65 = ((char *)(a2)) + 64;
                *(v256_u *)v58 = *(v256_u *)v65;
                *(v256_u *)v56 = v64;
                *(v256_u *)v37 = v62;
                *(v256_u *)v65 = v61;
                *(v256_u *)v63 = v60;
                *(v256_u *)a2 = v59;
            }
        }
        v66 = ((char *)(v3)) + 20;
        v67 = *(float_u *)v66;
        v68 = v36 + (uint64_t)v3;
        v69 = ((-v35 << 1) - v35) << 5;
        v70 = ((char *)(v3)) + v69;
        v71 = ((char *)(v70)) + 20;
        if (*(float_u *)v71 > v67) {
            v72 = *(v256_u *)v3;
            v73 = ((char *)(v3)) + 32;
            v74 = *(v256_u *)v73;
            v75 = ((char *)(v3)) + 64;
            v76 = *(v256_u *)v75;
            v77 = *(v256_u *)v70;
            v78 = ((char *)(v70)) + 32;
            v79 = *(v256_u *)v78;
            v80 = ((char *)(v70)) + 64;
            *(v256_u *)v75 = *(v256_u *)v80;
            *(v256_u *)v73 = v79;
            *(v256_u *)v3 = v77;
            *(v256_u *)v80 = v76;
            *(v256_u *)v78 = v74;
            *(v256_u *)v70 = v72;
            v67 = *(float_u *)v66;
        }
        v81 = v35 << 1;
        if (v67 > *(float_u *)(v68 + 20)) {
            v82 = *(v256_u *)v68;
            v83 = (void *)(v68 + 32);
            v84 = *(v256_u *)v83;
            v85 = (void *)(v68 + 64);
            v86 = *(v256_u *)v85;
            v87 = *(v256_u *)v3;
            v88 = ((char *)(v3)) + 32;
            v89 = *(v256_u *)v88;
            v90 = ((char *)(v3)) + 64;
            *(v256_u *)v85 = *(v256_u *)v90;
            *(v256_u *)v83 = v89;
            *(v256_u *)v68 = v87;
            *(v256_u *)v90 = v86;
            *(v256_u *)v88 = v84;
            *(v256_u *)v3 = v82;
            if (*(float_u *)v71 > *(float_u *)v66) {
                v91 = *(v256_u *)v3;
                v92 = *(v256_u *)v88;
                v93 = *(v256_u *)v90;
                v94 = *(v256_u *)v70;
                v95 = ((char *)(v70)) + 32;
                v96 = *(v256_u *)v95;
                v97 = ((char *)(v70)) + 64;
                *(v256_u *)v90 = *(v256_u *)v97;
                *(v256_u *)v88 = v96;
                *(v256_u *)v3 = v94;
                *(v256_u *)v97 = v93;
                *(v256_u *)v95 = v92;
                *(v256_u *)v70 = v91;
            }
        }
        v98 = ((char *)(v1)) + v69;
        v99 = ((char *)(v98)) + 20;
        v100 = *(float_u *)v99;
        v101 = ((char *)(v1)) + (((-v81 << 1) - v81) << 5);
        v102 = ((char *)(v101)) + 20;
        if (*(float_u *)v102 > v100) {
            v103 = *(v256_u *)v98;
            v104 = ((char *)(v98)) + 32;
            v105 = *(v256_u *)v104;
            v106 = ((char *)(v98)) + 64;
            v107 = *(v256_u *)v106;
            v108 = *(v256_u *)v101;
            v109 = ((char *)(v101)) + 32;
            v110 = *(v256_u *)v109;
            v111 = ((char *)(v101)) + 64;
            *(v256_u *)v106 = *(v256_u *)v111;
            *(v256_u *)v104 = v110;
            *(v256_u *)v98 = v108;
            *(v256_u *)v111 = v107;
            *(v256_u *)v109 = v105;
            *(v256_u *)v101 = v103;
            v100 = *(float_u *)v99;
        }
        if (v100 > *(float_u *)(((char *)(a3)) - 76)) {
            v112 = *(v256_u *)v1;
            v113 = ((char *)(a3)) - 64;
            v114 = *(v256_u *)v113;
            v115 = ((char *)(a3)) - 32;
            v116 = *(v256_u *)v115;
            v117 = *(v256_u *)v98;
            v118 = ((char *)(v98)) + 32;
            v119 = *(v256_u *)v118;
            v120 = ((char *)(v98)) + 64;
            *(v256_u *)v115 = *(v256_u *)v120;
            *(v256_u *)v113 = v119;
            *(v256_u *)v1 = v117;
            *(v256_u *)v120 = v116;
            *(v256_u *)v118 = v114;
            *(v256_u *)v98 = v112;
            if (*(float_u *)v102 > *(float_u *)v99) {
                v121 = *(v256_u *)v98;
                v122 = *(v256_u *)v118;
                v123 = *(v256_u *)v120;
                v124 = *(v256_u *)v101;
                v125 = ((char *)(v101)) + 32;
                v126 = *(v256_u *)v125;
                v127 = ((char *)(v101)) + 64;
                *(v256_u *)v120 = *(v256_u *)v127;
                *(v256_u *)v118 = v126;
                *(v256_u *)v98 = v124;
                *(v256_u *)v127 = v123;
                *(v256_u *)v125 = v122;
                *(v256_u *)v101 = v121;
            }
        }
        v128 = *(float_u *)v66;
        if (!(*(float_u *)v38 > v128)) {
            v129 = v128;
        } else {
            v130 = *(v256_u *)v3;
            v131 = ((char *)(v3)) + 32;
            v132 = *(v256_u *)v131;
            v133 = ((char *)(v3)) + 64;
            v134 = *(v256_u *)v133;
            v135 = *(v256_u *)v37;
            v136 = ((char *)(v37)) + 32;
            v137 = *(v256_u *)v136;
            v138 = ((char *)(v37)) + 64;
            *(v256_u *)v133 = *(v256_u *)v138;
            *(v256_u *)v131 = v137;
            *(v256_u *)v3 = v135;
            *(v256_u *)v138 = v134;
            *(v256_u *)v136 = v132;
            *(v256_u *)v37 = v130;
            v129 = *(float_u *)v66;
        }
        if (!(v129 > *(float_u *)v99)) {
            v17 = v3;
        } else {
            v139 = *(v256_u *)v98;
            v140 = ((char *)(v98)) + 32;
            v141 = *(v256_u *)v140;
            v142 = ((char *)(v98)) + 64;
            v143 = *(v256_u *)v142;
            v144 = *(v256_u *)v3;
            v145 = ((char *)(v3)) + 32;
            v146 = *(v256_u *)v145;
            v147 = ((char *)(v3)) + 64;
            *(v256_u *)v142 = *(v256_u *)v147;
            *(v256_u *)v140 = v146;
            *(v256_u *)v98 = v144;
            *(v256_u *)v147 = v143;
            *(v256_u *)v145 = v141;
            *(v256_u *)v3 = v139;
            if (!(*(float_u *)v38 > *(float_u *)v66)) {
                v17 = v3;
            } else {
                v148 = *(v256_u *)v3;
                v149 = *(v256_u *)v145;
                v150 = *(v256_u *)v147;
                v151 = *(v256_u *)v37;
                v152 = ((char *)(v37)) + 32;
                v153 = *(v256_u *)v152;
                v154 = ((char *)(v37)) + 64;
                *(v256_u *)v147 = *(v256_u *)v154;
                *(v256_u *)v145 = v153;
                *(v256_u *)v3 = v151;
                *(v256_u *)v154 = v150;
                *(v256_u *)v152 = v149;
                *(v256_u *)v37 = v148;
                v17 = v3;
            }
        }
    }
    while ((uint64_t)v17 > (uint64_t)a2) {
        if (f32_lessgreater(*(float_u *)(((char *)(v17)) - 76), *(float_u *)(((char *)(v17)) + 20))) break;
        v17 = ((char *)(v17)) - 96;
    }
    v155 = ((char *)(v3)) + 96;
    while ((uint64_t)v155 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)(((char *)(v155)) + 20), *(float_u *)(((char *)(v17)) + 20))) break;
        v155 = ((char *)(v155)) + 96;
    }
    v156 = v155;
    v157 = v17;
    for (;;) {
        if ((uint64_t)v155 < (uint64_t)a3) {
            v158 = *(float_u *)(((char *)(v17)) + 20);
            v159 = *(float_u *)(((char *)(v155)) + 20);
            if (!(v159 > v158)) {
                if (v158 > v159) goto L_b39;
                if (v155 != v156) {
                    v160 = *(v256_u *)v156;
                    v161 = ((char *)(v156)) + 32;
                    v162 = *(v256_u *)v161;
                    v163 = ((char *)(v156)) + 64;
                    v164 = *(v256_u *)v163;
                    v165 = *(v256_u *)v155;
                    v166 = ((char *)(v155)) + 32;
                    v167 = *(v256_u *)v166;
                    v168 = ((char *)(v155)) + 64;
                    *(v256_u *)v163 = *(v256_u *)v168;
                    *(v256_u *)v161 = v167;
                    *(v256_u *)v156 = v165;
                    *(v256_u *)v168 = v164;
                    *(v256_u *)v166 = v162;
                    *(v256_u *)v155 = v160;
                }
                v156 = ((char *)(v156)) + 96;
            }
            v155 = ((char *)(v155)) + 96;
            continue;
        }
    L_b39:
        if ((uint64_t)v157 > (uint64_t)a2) {
            for (;;) {
                v169 = *(float_u *)(((char *)(v17)) + 20);
                v170 = ((char *)(v157)) - 96;
                v171 = *(float_u *)(((char *)(v157)) - 76);
                if (!(v169 > v171)) {
                    if (v171 > v169) break;
                    v172 = ((char *)(v17)) - 96;
                    if (v157 == v17) {
                        v17 = v172;
                    } else {
                        v173 = *(v256_u *)v172;
                        v174 = ((char *)(v17)) - 64;
                        v175 = *(v256_u *)v174;
                        v176 = ((char *)(v17)) - 32;
                        v177 = *(v256_u *)v176;
                        v178 = *(v256_u *)v170;
                        v179 = ((char *)(v157)) - 64;
                        v180 = *(v256_u *)v179;
                        v181 = ((char *)(v157)) - 32;
                        *(v256_u *)v176 = *(v256_u *)v181;
                        *(v256_u *)v174 = v180;
                        *(v256_u *)v172 = v178;
                        *(v256_u *)v181 = v177;
                        *(v256_u *)v179 = v175;
                        *(v256_u *)v170 = v173;
                        v17 = v172;
                    }
                }
                if ((uint64_t)v170 <= (uint64_t)a2) goto L_b49;
                v157 = v170;
            }
        }
        v170 = v157;
    L_b49:
        if (v155 == a3 && v170 == a2) {
            a1->f0x0_64 = (uint64_t)v17;
            a1->f0x8_64 = (uint64_t)v156;
            return;
        }
        if (v170 == a2) {
            if (v156 != v155) {
                v182 = *(v256_u *)v17;
                v183 = ((char *)(v17)) + 32;
                v184 = *(v256_u *)v183;
                v185 = ((char *)(v17)) + 64;
                v186 = *(v256_u *)v185;
                v187 = *(v256_u *)v156;
                v188 = ((char *)(v156)) + 32;
                v189 = *(v256_u *)v188;
                v190 = ((char *)(v156)) + 64;
                *(v256_u *)v185 = *(v256_u *)v190;
                *(v256_u *)v183 = v189;
                *(v256_u *)v17 = v187;
                *(v256_u *)v190 = v186;
                *(v256_u *)v188 = v184;
                *(v256_u *)v156 = v182;
            }
            v191 = *(v256_u *)v17;
            v192 = ((char *)(v17)) + 32;
            v193 = *(v256_u *)v192;
            v194 = ((char *)(v17)) + 64;
            v195 = *(v256_u *)v194;
            v196 = *(v256_u *)v155;
            v197 = ((char *)(v155)) + 32;
            v198 = *(v256_u *)v197;
            v199 = ((char *)(v155)) + 64;
            *(v256_u *)v194 = *(v256_u *)v199;
            *(v256_u *)v192 = v198;
            *(v256_u *)v17 = v196;
            *(v256_u *)v199 = v195;
            *(v256_u *)v197 = v193;
            *(v256_u *)v155 = v191;
            v155 = ((char *)(v155)) + 96;
            v17 = ((char *)(v17)) + 96;
            v156 = ((char *)(v156)) + 96;
            v157 = a2;
        } else {
            v157 = ((char *)(v170)) - 96;
            if (v155 == a3) {
                v200 = ((char *)(v17)) - 96;
                if (v170 != v17) {
                    v201 = *(v256_u *)v157;
                    v202 = ((char *)(v170)) - 64;
                    v203 = *(v256_u *)v202;
                    v204 = ((char *)(v170)) - 32;
                    v205 = *(v256_u *)v204;
                    v206 = *(v256_u *)v200;
                    v207 = ((char *)(v17)) - 64;
                    v208 = *(v256_u *)v207;
                    v209 = ((char *)(v17)) - 32;
                    *(v256_u *)v204 = *(v256_u *)v209;
                    *(v256_u *)v202 = v208;
                    *(v256_u *)v157 = v206;
                    *(v256_u *)v209 = v205;
                    *(v256_u *)v207 = v203;
                    *(v256_u *)v200 = v201;
                }
                v210 = *(v256_u *)v200;
                v211 = ((char *)(v17)) - 64;
                v212 = *(v256_u *)v211;
                v213 = ((char *)(v17)) - 32;
                v214 = *(v256_u *)v213;
                v215 = ((char *)(v156)) - 96;
                v216 = *(v256_u *)v215;
                v217 = ((char *)(v156)) - 64;
                v218 = *(v256_u *)v217;
                v219 = ((char *)(v156)) - 32;
                *(v256_u *)v213 = *(v256_u *)v219;
                *(v256_u *)v211 = v218;
                *(v256_u *)v200 = v216;
                *(v256_u *)v219 = v214;
                *(v256_u *)v217 = v212;
                *(v256_u *)v215 = v210;
                v17 = v200;
                v156 = v215;
            } else {
                v220 = *(v256_u *)v155;
                v221 = ((char *)(v155)) + 32;
                v222 = *(v256_u *)v221;
                v223 = ((char *)(v155)) + 64;
                v224 = *(v256_u *)v223;
                v225 = *(v256_u *)v157;
                v226 = ((char *)(v170)) - 64;
                v227 = *(v256_u *)v226;
                v228 = ((char *)(v170)) - 32;
                *(v256_u *)v223 = *(v256_u *)v228;
                *(v256_u *)v221 = v227;
                *(v256_u *)v155 = v225;
                *(v256_u *)v228 = v224;
                *(v256_u *)v226 = v222;
                *(v256_u *)v157 = v220;
                v155 = ((char *)(v155)) + 96;
            }
        }
    }
}

int8_t sub_142e74640(struct s_142e74640_0 *a1, struct s_142e74640_1 *a2)
{
    uint64_t r12;
    uint32_t v1, v8, v14, v21, v31, v35, v47, v93;
    void *v2, *v3, *v9, *v16, *v17;
    struct s_142e74640_33 *v4;
    struct s_142e74640_35 *v5;
    uint16_t v6, v7, v12, v13, v22, v23, v28, v43, v44, v55;
    struct s_142e74640_37 *v10;
    struct s_142e74640_39 *v11;
    struct s_142e74640_40 *v15;
    struct s_142e74640_41 *v18;
    uint64_t v19, v20, v25, v36, v45, v48, v56;
    int8_t v24, v27, v32, v94, v95;
    struct s_142e74640_42 *v26;
    bool v29, v30;
    float v33, v34;
    uint128_t v37, v38, v39, v40, v49, v50, v51, v52, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v96, v97, v98, v99, v100;
    struct s_142e74640_45 *v41;
    struct s_142e74640_47 *v42;
    struct s_142e74640_48 *v46;
    struct s_142e74640_50 *v53;
    struct s_142e74640_52 *v54;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];

    v1 = a1->f0x8_32;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = ((char *)(v2)) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v4 = ((struct s_142e74640_33 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((struct s_14085a0f0_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        return 0;
    }
    if (v5->f0x10_8 == 6) {
        v6 = a1->f0xc_16;
        if (__builtin_expect(!!(v6 != 0xfffe), 1)) {
            v7 = (uint16_t)sub_1403dc2f0(v4, v6);
            if (v7 == 0xffff || v7 >= v5->f0x9a_16) {
                return 0;
            }
            v5 = ((struct s_14085a0f0_35 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3))));
            if (v5 == NULL) {
                return 0;
            }
            v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        }
    }
    v8 = a2->f0x8_32;
    v9 = ((char *)(v2)) + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(((char *)(v9)) + 8) != (uint16_t)(v8 >> 16)) {
        return 0;
    }
    v10 = ((struct s_142e74640_37 *)(*(ptr_u *)v9));
    if (v10 == NULL) {
        return 0;
    }
    v11 = ((struct s_14085a0f0_35 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
    if (v11 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v11->f0x10_8 == 6), 0)) {
        v12 = a2->f0xc_16;
        if (v12 != 0xfffe) {
            v13 = (uint16_t)sub_1403dc2f0(v10, v12);
            if (v13 == 0xffff || v13 >= v11->f0x9a_16) {
                return 0;
            }
            v11 = ((struct s_14085a0f0_35 *)(*(ptr_u *)(v11->f0x70_64 + ((uint64_t)v13 << 3))));
            if (v11 == NULL) {
                return 0;
            }
        }
    }
    if (((a2->f0x50_8 ^ a1->f0x50_8) & 1) != 0) {
        return 0;
    }
    v14 = a1->f0x8_32;
    v15 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    *(ptr_u *)local_128 = a2;
    v16 = (void *)v15->f0x28_64;
    v17 = ((char *)(v16)) + ((uint32_t)(uint16_t)v14 << 4);
    if (*(uint16_u *)(((char *)(v17)) + 8) != (uint16_t)(v14 >> 16)) {
        v18 = NULL;
        v17 = v16;
    } else {
        v18 = ((struct class_146208640 *)(*(ptr_u *)v17));
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 22))(v18, a2, v17, v15)   != 0) {
        v19 = a1->f0x8_64;
        *(ptr_u *)local_118 = a1;
        v20 = sub_140193d70(v18, v19, 1);
        v21 = ((uint64_t)a1 & 0xffffffffffff0000) | 0xffff;
        if ((uint16_t)v20 == 0xffff) {
            v22 = 0xffff;
        } else {
            v22 = *(uint16_u *)(*(uint64_u *)(v18->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v20 * 5) << 4) + 72);
        }
        v23 = (uint16_t)sub_140193d70(v18, *(uint64_u *)(*(uint64_u *)local_128 + 8), 1);
        if (v23 != 0xffff) {
            v21 = *(uint16_u *)(*(uint64_u *)(v18->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v23 * 5) << 4) + 72);
        }
        if (v22 != (uint16_t)v21) {
            *(ptr_u *)local_108 = v11;
            v24 = 0;
            do {
                v25 = VCALL(v18, 189)(v18, v21);
                v26 = (struct s_142e74640_42 *)v18->f0x1a8_64;
                if ((uint8_t)sub_144e25610(((struct s_14002cd70_38 *)(v18->f0x170_64)), v26, (uint16_t)v21) != 0) {
                    return 0;
                }
                v27 = v24 | (uint8_t)v25;
                v24 = v27;
                v28 = *(uint16_u *)(v26->f0x20_64 + (int64_t)(int16_t)v21 * 112 + 22);
                v29 = v28 != 0xffff;
                v30 = v28 == v22;
                v31 = v30 ? v21 : (v29 ? (uint32_t)v28 : v21);
                v32 = v30 | ((uint8_t)r12 & v29);
                r12 = (r12 & 0xffffffffffffff00) | v32;
                if (v28 == 0xffff) break;
                v21 = v31;
            } while (v28 != v22);
            if (v32 == 0) {
                return 0;
            }
            a1 = ((struct s_14085a0f0_36 *)(*(ptr_u *)local_118));
            v11 = ((struct s_14085a0f0_35 *)(*(ptr_u *)local_108));
            if ((v27 & 1) != 0) {
                v33 = a1->f0x14_f32;
                v34 = 1.0f / a1->f0x10_f32;
                if ((v33 + *(float_u *)(*(uint64_u *)local_128 + 20)) * v34 > v33 * 1.02f * v34) {
                    return 0;
                }
            }
        } else {
            a1 = ((struct s_14085a0f0_36 *)(*(ptr_u *)local_118));
        }
    }
    v35 = a1->f0x8_32;
    v36 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v35 << 4);
    if (*(uint16_u *)(v36 + 8) != (uint16_t)(v35 >> 16)) {
        v37 = u128(0x3f800000, 0x0);
        v38 = 0;
        v39 = 0x3f80000000000000;
        v40 = 0x3f800000;
    } else {
        v41 = ((struct s_142e74640_45 *)(*(ptr_u *)v36));
        if (v41 == NULL) {
            v37 = u128(0x3f800000, 0x0);
            v38 = 0;
            v39 = 0x3f80000000000000;
            v40 = 0x3f800000;
        } else {
            v42 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v41->f0x8_64 + 32)));
            if (v42 == NULL || v42->f0x10_8 != 6) {
                v37 = u128(0x3f800000, 0x0);
                v38 = 0;
                v39 = 0x3f80000000000000;
                v40 = 0x3f800000;
            } else {
                v43 = a1->f0xc_16;
                if (v43 == 0xfffe) {
                    v37 = u128(0x3f800000, 0x0);
                    v38 = 0;
                    v39 = 0x3f80000000000000;
                    v40 = 0x3f800000;
                } else {
                    v44 = (uint16_t)sub_1403dc2f0(v41, v43);
                    if (__builtin_expect(!!(v44 == 0xffff || v44 >= v42->f0x9a_16), 1)) {
                        v37 = u128(0x3f800000, 0x0);
                        v38 = 0;
                        v39 = 0x3f80000000000000;
                        v40 = 0x3f800000;
                    } else {
                        v45 = v42->f0x78_64 + ((uint32_t)v44 << 6);
                        v37 = *(uint128_t *)(v45 + 32);
                        v38 = *(uint128_t *)(v45 + 48);
                        v39 = *(uint128_t *)(v45 + 16);
                        v40 = *(uint128_t *)v45;
                    }
                }
            }
        }
    }
    v46 = ((struct s_140075480_35 *)(*(ptr_u *)local_128));
    v47 = v46->f0x8_32;
    v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v47 << 4);
    if (*(uint16_u *)(v48 + 8) != (uint16_t)(v47 >> 16)) {
        v49 = 0;
        v50 = 0x3f800000;
        v51 = u128(0x3f800000, 0x0);
        v52 = 0x3f80000000000000;
    } else {
        v53 = ((struct s_142e74640_50 *)(*(ptr_u *)v48));
        if (v53 == NULL) {
            v49 = 0;
            v50 = 0x3f800000;
            v51 = u128(0x3f800000, 0x0);
            v52 = 0x3f80000000000000;
        } else {
            v54 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v53->f0x8_64 + 32)));
            if (v54 == NULL || v54->f0x10_8 != 6) {
                v49 = 0;
                v50 = 0x3f800000;
                v51 = u128(0x3f800000, 0x0);
                v52 = 0x3f80000000000000;
            } else {
                v55 = v46->f0xc_16;
                if (v55 == 0xfffe) {
                    v49 = 0;
                    v50 = 0x3f800000;
                    v51 = u128(0x3f800000, 0x0);
                    v52 = 0x3f80000000000000;
                } else {
                    v46 = (struct s_142e74640_48 *)sub_1403dc2f0(v53, v55);
                    if ((uint16_t)(uint64_t)v46 == 0xffff || (uint16_t)(uint64_t)v46 >= v54->f0x9a_16) {
                        v49 = 0;
                        v50 = 0x3f800000;
                        v51 = u128(0x3f800000, 0x0);
                        v52 = 0x3f80000000000000;
                    } else {
                        v46 = (struct s_142e74640_48 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v46 << 6);
                        v56 = v54->f0x78_64 + (uint64_t)v46;
                        v49 = *(uint128_t *)(v56 + 48);
                        v50 = *(uint128_t *)v56;
                        v51 = *(uint128_t *)(v56 + 32);
                        v52 = *(uint128_t *)(v56 + 16);
                    }
                }
            }
        }
    }
    v57 = *(uint128_t *)(((char *)((void *)v5)) + 32);
    *(uint128_t *)local_118 = v37;
    *(uint128_t *)local_108 = v49;
    v58 = v_shuffle32x4(v39, 0, 0, 4, 1, 5);
    v59 = v_fmul32x4(v_fadd32x4(v57, *(uint128_u *)(((char *)((void *)v5)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v60 = v_fmul32x4(v_fsub32x4(v57, v59), u128(0x3fa666663fa66666, 0x3fa666663fa66666));
    v61 = v_shuffle32x4(v40, v37, 0, 4, 1, 5);
    v62 = v_shuffle32x4(v_shuffle32x4(v40, v37, 2, 6, 3, 7), v_shuffle32x4(v39, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v63 = v_shuffle32x4(v61, v58, 0, 4, 1, 5);
    v64 = v_shuffle32x4(v61, v58, 2, 6, 3, 7);
    v65 = (uint32_t)v38;
    v66 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
    v67 = (uint32_t)v49;
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v64, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v63))));
    v70 = *(uint128_t *)(((char *)((void *)v11)) + 32);
    v71 = v_fsub32x4(v59, v_fadd32x4(v69, v60));
    v72 = *(uint128_t *)(((char *)((void *)v11)) + 48);
    v73 = v_fadd32x4(v_fsub32x4(v59, v69), v60);
    v74 = v_shuffle32x4(v49, v49, 1, 1, 5, 5);
    if (__builtin_expect(!!(v5->f0x6c_f32 * 0.05f > v11->f0x6c_f32), 0)) {
        v75 = v_fmuladd32x4(v66, v62, v_fmuladd32x4(v74, v64, v_fmul32x4(v68, v63)));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v71, v75) & v_fcmp_ole32x4(v75, v73)) & 7) == 0), 0)) {
            return 1;
        }
    }
    v76 = v_shuffle32x4(v50, v51, 0, 4, 1, 5);
    v77 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
    *(uint128_t *)local_128 = v71;
    v78 = v_fmuladd32x4(v_fneg32x4(v66), v_shuffle32x4(v_shuffle32x4(v50, v51, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v74, v_shuffle32x4(v76, v77, 2, 6, 3, 7), v_fmul32x4(v68, v_shuffle32x4(v76, v77, 0, 4, 1, 5)))));
    v79 = (uint32_t)v50;
    v80 = (uint32_t)v52;
    v81 = v_fsub32x4(v72, v78);
    v82 = v_fsub32x4(v70, v78);
    v83 = v_fmuladd32x4(v62, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v63)));
    v84 = v_fmuladd32x4(v62, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v63)));
    v85 = (uint32_t)v51;
    v86 = v_fmuladd32x4(v62, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v63)));
    v87 = v_fmul32x4(v_fadd32x4(v82, v81), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v88 = (uint32_t)v87;
    v89 = v_fmul32x4(v_fsub32x4(v82, v81), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v90 = (uint32_t)v89;
    v91 = v_fmuladd32x4(v86, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
    v92 = v_fmuladd32x4(v86 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v93 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_128, v_fsub32x4(v91, v92)) & v_fcmp_ole32x4(v_fadd32x4(v91, v92), v73));
    if ((~(uint8_t)v93 & 7) != 0) {
        return 0;
    }
    v94 = v5->f0x10_8;
    v95 = 1;
    if (v94 == 3) {
        return v95;
    }
    if (v94 != 5 && v94 != 6 && v94 == v11->f0x10_8) {
        v96 = v_shuffle32x4(v_fmul32x4(v51, *(uint128_u *)local_118), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))) > 0.999999f) {
            v98 = v_fsub32x4(v38, *(uint128_u *)local_108);
            v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            if (1e-12f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)))) {
                return v95;
            }
        }
    }
    return 0;
}

uint64_t sub_142e74e20(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147ec83e8))->dtor();
}

void sub_142e74e30(struct class_146535930 *a1, struct s_142e74e30_1 *a2, struct s_142e74e30_2 *a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint8_t v1;
    uint32_t v2, v62, v117, v173, v256, v265;
    uint64_t v3, v16, v24, v63, v76, v85, v118, v131, v140, v174, v186, v195, v292;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v64, v65, v66, v67, v70,
        v71, v72, v73, v77, v78, v79, v80, v81, v82, v83, v84, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v112, v113, v114, v116, v119, v120, v121, v122, v125, v126, v127, v128, v132, v133, v134, v135,
        v136, v137, v138, v139, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v166, v167, v168, v169,
        v170, v171, v172, v175, v176, v177, v180, v181, v182, v183, v187, v188, v189, v190, v191, v192,
        v193, v194, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v232, v233, v236, v237, v238, v248, v249, v250, v254, v258, v263, v264, v266, v267,
        v268, v270, v272, v273, v274, v279, v280, v281, v282, v283, v285, v286, v288, v289, v291, v293;
    struct s_142e74e30_32 *v8;
    struct s_142e74e30_34 *v9;
    uint16_t v14, v15, v74, v75, v129, v130, v184, v185;
    struct s_142e74e30_41 *v68;
    struct s_142e74e30_43 *v69;
    float v111, v115, v165, v228, v229, v230, v231, v234, v235, v239, v240, v241, v242, v247, v251, v252,
        v253, v255, v257, v259, v260, v261, v262, v269, v271, v275, v276, v277, v278, v284, v287, v290;
    struct s_142e74e30_35 *v123;
    struct s_142e74e30_37 *v124;
    struct s_142e74e30_38 *v178;
    struct s_142e74e30_40 *v179;
    int32_t v243, v244;
    void *v245, *v246;
    uint8_t local_1a8[16];
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a3->f0x10_8;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return;
    }
    local_170 = as_u32(a4);
    switch ((uint64_t)v1) {
    case 0:
        v2 = a2->f0x0_32;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
            v4 = 0;
            v5 = 0x3f800000;
            v6 = 0x3f80000000000000;
            v7 = u128(0x3f800000, 0x0);
        } else {
            v8 = ((struct s_142e74e30_32 *)(*(ptr_u *)v3));
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v4 = 0;
                v5 = 0x3f800000;
                v6 = 0x3f80000000000000;
                v7 = u128(0x3f800000, 0x0);
            } else {
                v9 = ((struct s_142e74e30_34 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
                if (__builtin_expect(!!(v9 == NULL), 1)) {
                    v10 = 0x3f800000;
                    v11 = 0x3f80000000000000;
                    v12 = u128(0x3f800000, 0x0);
                    v13 = 0;
                } else if (v9->f0x10_8 != 6) {
                    v10 = 0x3f800000;
                    v11 = 0x3f80000000000000;
                    v12 = u128(0x3f800000, 0x0);
                    v13 = 0;
                } else {
                    v14 = a2->f0x4_16;
                    if (__builtin_expect(!!(v14 != 0xfffe), 1)) {
                        v15 = (uint16_t)sub_1403dc2f0(v8, v14);
                        if (__builtin_expect(!!(v15 == 0xffff), 0)) {
                            v10 = 0x3f800000;
                            v11 = 0x3f80000000000000;
                            v12 = u128(0x3f800000, 0x0);
                            v13 = 0;
                        } else if (v15 >= v9->f0x9a_16) {
                            v10 = 0x3f800000;
                            v11 = 0x3f80000000000000;
                            v12 = u128(0x3f800000, 0x0);
                            v13 = 0;
                        } else {
                            v16 = v9->f0x78_64 + ((uint32_t)v15 << 6);
                            v10 = *(uint128_t *)v16;
                            v11 = *(uint128_t *)(v16 + 16);
                            v12 = *(uint128_t *)(v16 + 32);
                            v13 = *(uint128_t *)(v16 + 48);
                        }
                    } else {
                        v10 = 0x3f800000;
                        v11 = 0x3f80000000000000;
                        v12 = u128(0x3f800000, 0x0);
                        v13 = 0;
                    }
                }
                v17 = *(uint128_t *)(((char *)((void *)v8)) + 128);
                v18 = *(uint128_t *)(((char *)((void *)v8)) + 80);
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v17);
                v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
                v23 = v_fround_rtz32x4(v_fmul32x4(v20, v22));
                v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                v25 = ((uint128_t)v24 << 64) | v24;
                v26 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v25, 0, 1, 2, 4);
                v27 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rsqrtps(v29);
                v31 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 96), 4, 5, 6, 3);
                v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
                v33 = rcpps(v32);
                v34 = v_select32x4(v_fcmp_oeq32x4(v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33));
                v35 = v_fmul32x4(v10, v34);
                v36 = v_fmul32x4(v11, v34);
                v37 = v_fmul32x4(v12, v34);
                v38 = (uint32_t)v35;
                v39 = (uint32_t)v36;
                v40 = (uint32_t)v37;
                v41 = (uint32_t)v13;
                v42 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 112), 4, 5, 6, 3);
                v43 = v_fmuladd32x4(v42, v_shuffle32x4(v13, v13, 2, 2, 2, 2), v_fmuladd32x4(v31, v_shuffle32x4(v13, v13, 1, 1, 1, 1), v_fmuladd32x4(v18, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v26)));
                v44 = v_shuffle32x4(v43, v25, 0, 1, 2, 4);
                v45 = v_fround_rtz32x4(v_fmul32x4(v44, v22));
                v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
                v4 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v26), 0, 1, 2, 7);
                v5 = v_fmuladd32x4(v42, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v18)));
                v6 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
                v7 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
            }
        }
        v47 = a3->f0x40_32;
        v48 = a3->f0x50_32;
        v49 = a3->f0x48_32;
        v50 = a3->f0x54_32;
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v4);
        v53 = a3->f0x44_32;
        v54 = v_fmul32x4(0, v6);
        v55 = v_fmuladd32x4(v7, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v52)));
        v56 = a3->f0x58_32;
        v57 = a3->f0x14_32;
        v58 = 0;
        v59 = v_fmuladd32x4(v7, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v52)));
        v60 = v_fsub32x4(v55, v54);
        v61 = v_fadd32x4(v55, v54);
        goto L_b41;
    case 1:
        v62 = a2->f0x0_32;
        v63 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v62 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v63 + 8) != (uint16_t)(v62 >> 16)), 0)) {
            v64 = 0;
            v65 = 0x3f800000;
            v66 = 0x3f80000000000000;
            v67 = u128(0x3f800000, 0x0);
        } else {
            v68 = ((struct s_142e74e30_41 *)(*(ptr_u *)v63));
            if (v68 == NULL) {
                v64 = 0;
                v65 = 0x3f800000;
                v66 = 0x3f80000000000000;
                v67 = u128(0x3f800000, 0x0);
            } else {
                v69 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v68->f0x8_64 + 32)));
                if (v69 == NULL) {
                    v70 = 0x3f800000;
                    v71 = 0x3f80000000000000;
                    v72 = u128(0x3f800000, 0x0);
                    v73 = 0;
                } else if (v69->f0x10_8 != 6) {
                    v70 = 0x3f800000;
                    v71 = 0x3f80000000000000;
                    v72 = u128(0x3f800000, 0x0);
                    v73 = 0;
                } else {
                    v74 = a2->f0x4_16;
                    if (__builtin_expect(!!(v74 != 0xfffe), 0)) {
                        v75 = (uint16_t)sub_1403dc2f0(v68, v74);
                        if (__builtin_expect(!!(v75 == 0xffff), 0)) {
                            v70 = 0x3f800000;
                            v71 = 0x3f80000000000000;
                            v72 = u128(0x3f800000, 0x0);
                            v73 = 0;
                        } else if (v75 >= v69->f0x9a_16) {
                            v70 = 0x3f800000;
                            v71 = 0x3f80000000000000;
                            v72 = u128(0x3f800000, 0x0);
                            v73 = 0;
                        } else {
                            v76 = v69->f0x78_64 + ((uint32_t)v75 << 6);
                            v70 = *(uint128_t *)v76;
                            v71 = *(uint128_t *)(v76 + 16);
                            v72 = *(uint128_t *)(v76 + 32);
                            v73 = *(uint128_t *)(v76 + 48);
                        }
                    } else {
                        v70 = 0x3f800000;
                        v71 = 0x3f80000000000000;
                        v72 = u128(0x3f800000, 0x0);
                        v73 = 0;
                    }
                }
                v77 = *(uint128_t *)(((char *)((void *)v68)) + 128);
                v78 = *(uint128_t *)(((char *)((void *)v68)) + 80);
                v79 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v68)) + 112), 4, 5, 6, 3);
                v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v81 = v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v77);
                v82 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v83 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v82, v82);
                v84 = v_fround_rtz32x4(v_fmul32x4(v81, v83));
                v85 = v_truncsats32to16x4(v_ftosi_rtz32x4(v84));
                v86 = ((uint128_t)v85 << 64) | v85;
                v87 = v_shuffle32x4(v_shuffle32x4(v81, v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), v86, 0, 1, 2, 4);
                v88 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v91 = rsqrtps(v90);
                v92 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v68)) + 96), 4, 5, 6, 3);
                v93 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v90) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v90);
                v94 = rcpps(v93);
                v95 = v_select32x4(v_fcmp_oeq32x4(v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94));
                v96 = v_fmul32x4(v70, v95);
                v97 = v_fmul32x4(v71, v95);
                v98 = v_fmul32x4(v72, v95);
                v99 = (uint32_t)v96;
                v100 = (uint32_t)v97;
                v101 = (uint32_t)v98;
                v102 = (uint32_t)v73;
                v103 = v_fmuladd32x4(v79, v_shuffle32x4(v73, v73, 2, 2, 2, 2), v_fmuladd32x4(v92, v_shuffle32x4(v73, v73, 1, 1, 1, 1), v_fmuladd32x4(v78, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v87)));
                v104 = v_shuffle32x4(v103, v86, 0, 1, 2, 4);
                v105 = v_fround_rtz32x4(v_fmul32x4(v104, v83));
                v106 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
                v64 = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v87), 0, 1, 2, 7);
                v65 = v_fmuladd32x4(v79, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v78)));
                v66 = v_shuffle32x4(v_fmuladd32x4(v79, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v78))), 0, 0, 1, 2, 7);
                v67 = v_shuffle32x4(v_fmuladd32x4(v79, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v78))), 0, 0, 1, 2, 7);
            }
        }
        v107 = a3->f0x40_32;
        v108 = a3->f0x50_32;
        v109 = a3->f0x48_32;
        v110 = a3->f0x54_32;
        v111 = a3->f0x2c_f32;
        v112 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v113 = v_fmuladd32x4(v_shuffle64x2(v112, v112, 1, 3), 0x4200000042000000, v64);
        v114 = a3->f0x44_32;
        v115 = a3->f0x14_f32 - v111;
        v116 = a3->f0x58_32;
        v55 = v_fmuladd32x4(v67, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v113)));
        v57 = (uint128_t)as_u32(v111);
        v58 = (uint128_t)as_u32(v115 + v115);
        v59 = v_fmuladd32x4(v67, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v113)));
        break;
    case 2:
        v117 = a2->f0x0_32;
        v118 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v117 << 4);
        if (*(uint16_u *)(v118 + 8) != (uint16_t)(v117 >> 16)) {
            v119 = 0;
            v120 = 0x3f800000;
            v121 = 0x3f80000000000000;
            v122 = u128(0x3f800000, 0x0);
        } else {
            v123 = ((struct s_142e74e30_35 *)(*(ptr_u *)v118));
            if (v123 == NULL) {
                v119 = 0;
                v120 = 0x3f800000;
                v121 = 0x3f80000000000000;
                v122 = u128(0x3f800000, 0x0);
            } else {
                v124 = ((struct s_142e74e30_37 *)(*(ptr_u *)(v123->f0x8_64 + 32)));
                if (__builtin_expect(!!(v124 == NULL), 1)) {
                    v125 = 0x3f800000;
                    v126 = 0x3f80000000000000;
                    v127 = u128(0x3f800000, 0x0);
                    v128 = 0;
                } else if (v124->f0x10_8 != 6) {
                    v125 = 0x3f800000;
                    v126 = 0x3f80000000000000;
                    v127 = u128(0x3f800000, 0x0);
                    v128 = 0;
                } else {
                    v129 = a2->f0x4_16;
                    if (v129 != 0xfffe) {
                        v130 = (uint16_t)sub_1403dc2f0(v123, v129);
                        if (v130 == 0xffff) {
                            v125 = 0x3f800000;
                            v126 = 0x3f80000000000000;
                            v127 = u128(0x3f800000, 0x0);
                            v128 = 0;
                        } else if (v130 >= v124->f0x9a_16) {
                            v125 = 0x3f800000;
                            v126 = 0x3f80000000000000;
                            v127 = u128(0x3f800000, 0x0);
                            v128 = 0;
                        } else {
                            v131 = v124->f0x78_64 + ((uint32_t)v130 << 6);
                            v125 = *(uint128_t *)v131;
                            v126 = *(uint128_t *)(v131 + 16);
                            v127 = *(uint128_t *)(v131 + 32);
                            v128 = *(uint128_t *)(v131 + 48);
                        }
                    } else {
                        v125 = 0x3f800000;
                        v126 = 0x3f80000000000000;
                        v127 = u128(0x3f800000, 0x0);
                        v128 = 0;
                    }
                }
                v132 = *(uint128_t *)(((char *)((void *)v123)) + 128);
                v133 = *(uint128_t *)(((char *)((void *)v123)) + 80);
                v134 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v123)) + 112), 4, 5, 6, 3);
                v135 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v132, v132, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v136 = v_fmuladd32x4(v_shuffle64x2(v135, v135, 1, 3), 0x4200000042000000, v132);
                v137 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v138 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v137), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v137, v137);
                v139 = v_fround_rtz32x4(v_fmul32x4(v136, v138));
                v140 = v_truncsats32to16x4(v_ftosi_rtz32x4(v139));
                v141 = ((uint128_t)v140 << 64) | v140;
                v142 = v_shuffle32x4(v_shuffle32x4(v136, v_fmuladd32x4(v_fneg32x4(v139), u128(0x4200000042000000, 0x4200000042000000), v136), 4, 5, 2, 3), v141, 0, 1, 2, 4);
                v143 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
                v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                v146 = rsqrtps(v145);
                v147 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v123)) + 96), 4, 5, 6, 3);
                v148 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v145) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v145);
                v149 = rcpps(v148);
                v150 = v_select32x4(v_fcmp_oeq32x4(v148, v148 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v148, v149, u128(0xbf800000bf800000, 0xbf800000bf800000))), v149, v149));
                v151 = v_fmul32x4(v125, v150);
                v152 = v_fmul32x4(v126, v150);
                v153 = v_fmul32x4(v127, v150);
                v154 = (uint32_t)v151;
                v155 = (uint32_t)v152;
                v156 = (uint32_t)v153;
                v157 = (uint32_t)v128;
                v158 = v_fmuladd32x4(v134, v_shuffle32x4(v128, v128, 2, 2, 2, 2), v_fmuladd32x4(v147, v_shuffle32x4(v128, v128, 1, 1, 1, 1), v_fmuladd32x4(v133, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v142)));
                v159 = v_shuffle32x4(v158, v141, 0, 1, 2, 4);
                v160 = v_fround_rtz32x4(v_fmul32x4(v159, v138));
                v161 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v160));
                v119 = v_shuffle32x4(v_shuffle32x4(v158, v_fmuladd32x4(v_fneg32x4(v160), u128(0x4200000042000000, 0x4200000042000000), v159), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v142), 0, 1, 2, 7);
                v120 = v_fmuladd32x4(v134, v_shuffle32x4(v151, v151, 2, 2, 6, 6), v_fmuladd32x4(v147, v_shuffle32x4(v151, v151, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v133)));
                v121 = v_shuffle32x4(v_fmuladd32x4(v134, v_shuffle32x4(v152, v152, 2, 2, 6, 6), v_fmuladd32x4(v147, v_shuffle32x4(v152, v152, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v133))), 0, 0, 1, 2, 7);
                v122 = v_shuffle32x4(v_fmuladd32x4(v134, v_shuffle32x4(v153, v153, 2, 2, 6, 6), v_fmuladd32x4(v147, v_shuffle32x4(v153, v153, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v133))), 0, 0, 1, 2, 7);
            }
        }
        v162 = a3->f0x40_32;
        v163 = a3->f0x50_32;
        v164 = a3->f0x48_32;
        v165 = a3->f0x78_f32;
        v166 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v119, v119, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v167 = v_fmuladd32x4(v_shuffle64x2(v166, v166, 1, 3), 0x4200000042000000, v119);
        v168 = a3->f0x44_32;
        v169 = a3->f0x54_32;
        v55 = v_fmuladd32x4(v122, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmuladd32x4(v121, v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_fmuladd32x4(v120, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v167)));
        v170 = a3->f0x58_32;
        v171 = (uint128_t)as_u32(v165 * 0.5f);
        v172 = v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v121);
        v57 = (uint128_t)as_u32((a3->f0x74_f32 + a3->f0x70_f32) * 0.5f);
        v58 = (uint128_t)as_u32(v165);
        v59 = v_fmuladd32x4(v122, v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_fmuladd32x4(v121, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fmuladd32x4(v120, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v167)));
        v60 = v_fsub32x4(v55, v172);
        v61 = v_fadd32x4(v55, v172);
        goto L_b41;
    case 3:
        v173 = a2->f0x0_32;
        v174 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v173 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v174 + 8) != (uint16_t)(v173 >> 16)), 0)) {
            v175 = 0;
            v66 = 0x3f800000;
            v176 = 0x3f80000000000000;
            v177 = u128(0x3f800000, 0x0);
        } else {
            v178 = ((struct s_142e74e30_38 *)(*(ptr_u *)v174));
            if (v178 == NULL) {
                v175 = 0;
                v66 = 0x3f800000;
                v176 = 0x3f80000000000000;
                v177 = u128(0x3f800000, 0x0);
            } else {
                v179 = ((struct s_140940800_62 *)(*(ptr_u *)(v178->f0x8_64 + 32)));
                if (__builtin_expect(!!(v179 == NULL), 0)) {
                    v180 = 0x3f800000;
                    v181 = 0x3f80000000000000;
                    v182 = u128(0x3f800000, 0x0);
                    v183 = 0;
                } else if (v179->f0x10_8 != 6) {
                    v180 = 0x3f800000;
                    v181 = 0x3f80000000000000;
                    v182 = u128(0x3f800000, 0x0);
                    v183 = 0;
                } else {
                    v184 = a2->f0x4_16;
                    if (__builtin_expect(!!(v184 != 0xfffe), 0)) {
                        v185 = (uint16_t)sub_1403dc2f0(v178, v184);
                        if (__builtin_expect(!!(v185 == 0xffff), 0)) {
                            v180 = 0x3f800000;
                            v181 = 0x3f80000000000000;
                            v182 = u128(0x3f800000, 0x0);
                            v183 = 0;
                        } else if (v185 >= v179->f0x9a_16) {
                            v180 = 0x3f800000;
                            v181 = 0x3f80000000000000;
                            v182 = u128(0x3f800000, 0x0);
                            v183 = 0;
                        } else {
                            v186 = v179->f0x78_64 + ((uint32_t)v185 << 6);
                            v180 = *(uint128_t *)v186;
                            v181 = *(uint128_t *)(v186 + 16);
                            v182 = *(uint128_t *)(v186 + 32);
                            v183 = *(uint128_t *)(v186 + 48);
                        }
                    } else {
                        v180 = 0x3f800000;
                        v181 = 0x3f80000000000000;
                        v182 = u128(0x3f800000, 0x0);
                        v183 = 0;
                    }
                }
                v187 = *(uint128_t *)(((char *)((void *)v178)) + 128);
                v188 = *(uint128_t *)(((char *)((void *)v178)) + 80);
                v189 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v178)) + 112), 4, 5, 6, 3);
                v190 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v187, v187, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v191 = v_fmuladd32x4(v_shuffle64x2(v190, v190, 1, 3), 0x4200000042000000, v187);
                v192 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v193 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v192), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v192, v192);
                v194 = v_fround_rtz32x4(v_fmul32x4(v191, v193));
                v195 = v_truncsats32to16x4(v_ftosi_rtz32x4(v194));
                v196 = ((uint128_t)v195 << 64) | v195;
                v197 = v_shuffle32x4(v_shuffle32x4(v191, v_fmuladd32x4(v_fneg32x4(v194), u128(0x4200000042000000, 0x4200000042000000), v191), 4, 5, 2, 3), v196, 0, 1, 2, 4);
                v198 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
                v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                v201 = rsqrtps(v200);
                v202 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v178)) + 96), 4, 5, 6, 3);
                v203 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v200) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v201, v201), v200), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201), v200);
                v204 = rcpps(v203);
                v205 = v_select32x4(v_fcmp_oeq32x4(v203, v203 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v203, v204, u128(0xbf800000bf800000, 0xbf800000bf800000))), v204, v204));
                v206 = v_fmul32x4(v180, v205);
                v207 = v_fmul32x4(v181, v205);
                v208 = v_fmul32x4(v182, v205);
                v209 = (uint32_t)v206;
                v210 = (uint32_t)v207;
                v211 = (uint32_t)v208;
                v212 = (uint32_t)v183;
                v213 = v_fmuladd32x4(v189, v_shuffle32x4(v183, v183, 2, 2, 6, 6), v_fmuladd32x4(v202, v_shuffle32x4(v183, v183, 1, 1, 5, 5), v_fmuladd32x4(v188, v_shuffle32x4(v212, v212, 0, 0, 0, 0), v197)));
                v214 = v_shuffle32x4(v213, v196, 0, 1, 2, 4);
                v215 = v_fround_rtz32x4(v_fmul32x4(v214, v193));
                v216 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v215));
                v175 = v_shuffle32x4(v_shuffle32x4(v213, v_fmuladd32x4(v_fneg32x4(v215), u128(0x4200000042000000, 0x4200000042000000), v214), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v216, v216, 0, 0, 0, 0), v197), 0, 1, 2, 7);
                v66 = v_fmuladd32x4(v189, v_shuffle32x4(v206, v206, 2, 2, 6, 6), v_fmuladd32x4(v202, v_shuffle32x4(v206, v206, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), v188)));
                v176 = v_shuffle32x4(v_fmuladd32x4(v189, v_shuffle32x4(v207, v207, 2, 2, 6, 6), v_fmuladd32x4(v202, v_shuffle32x4(v207, v207, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v188))), 0, 0, 1, 2, 7);
                v177 = v_shuffle32x4(v_fmuladd32x4(v189, v_shuffle32x4(v208, v208, 2, 2, 6, 6), v_fmuladd32x4(v202, v_shuffle32x4(v208, v208, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0), v188))), 0, 0, 1, 2, 7);
            }
        }
        v217 = a3->f0x40_32;
        v218 = a3->f0x50_32;
        v219 = a3->f0x48_32;
        v220 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v175, v175, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v221 = v_fmuladd32x4(v_shuffle64x2(v220, v220, 1, 3), 0x4200000042000000, v175);
        v222 = a3->f0x44_32;
        v223 = a3->f0x54_32;
        v55 = v_fmuladd32x4(v177, v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_fmuladd32x4(v176, v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v217, v217, 0, 0, 0, 0), v221)));
        v224 = a3->f0x58_32;
        v225 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 32), *(uint128_u *)(((char *)((void *)a3)) + 48));
        v59 = v_fmuladd32x4(v177, v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_fmuladd32x4(v176, v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v218, v218, 0, 0, 0, 0), v221)));
        v226 = v_shuffle32x4(v225, v225, 1, 1, 3, 3);
        v227 = v_shuffle64x2(v225, v225, 1, 2);
        if (__builtin_expect(!!(as_f32((uint32_t)v225) > as_f32((uint32_t)v226)), 0)) {
            if (as_f32((uint32_t)v225) > as_f32((uint32_t)v227)) {
                v228 = f32_sqrt(as_f32((uint32_t)v227) * 0.15915494f * as_f32((uint32_t)v226));
                v229 = as_f32((uint32_t)v225) - v228;
                v115 = v229 * 0.5f;
                v57 = insert128(v227, as_u32(v228), 0, 32);
                v58 = insert128(v225, as_u32(v229), 0, 32);
                break;
            }
        }
        if (!(as_f32((uint32_t)v226) > as_f32((uint32_t)v227))) {
            v230 = f32_sqrt(as_f32((uint32_t)v226) * 0.15915494f * as_f32((uint32_t)v225));
            v231 = as_f32((uint32_t)v227) - v230;
            v232 = (uint128_t)as_u32(v231 * 0.5f);
            v233 = v_fmul32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), v177);
            v57 = insert128(v226, as_u32(v230), 0, 32);
            v58 = insert128(v227, as_u32(v231), 0, 32);
            v60 = v_fsub32x4(v55, v233);
            v61 = v_fadd32x4(v55, v233);
            goto L_b41;
        }
        v234 = f32_sqrt(as_f32((uint32_t)v227) * 0.15915494f * as_f32((uint32_t)v225));
        v235 = as_f32((uint32_t)v226) - v234;
        v236 = (uint128_t)as_u32(v235 * 0.5f);
        v237 = v_fmul32x4(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v176);
        v57 = insert128(v227, as_u32(v234), 0, 32);
        v58 = insert128(v226, as_u32(v235), 0, 32);
        v60 = v_fsub32x4(v55, v237);
        v61 = v_fadd32x4(v55, v237);
        goto L_b41;
    default:
        __unreachable();
    }
    v238 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v115), (uint128_t)as_u32(v115), 0, 0, 0, 0), v66);
    v60 = v_fsub32x4(v55, v238);
    v61 = v_fadd32x4(v55, v238);
L_b41:
    v239 = as_f32((uint32_t)v57) * as_f32((uint32_t)v57);
    v240 = v239 * 3.1415927f;
    local_16c = 0x4cbebc20;
    v241 = as_f32((uint32_t)v57) * 4.1887903f * v239;
    v242 = f32_fma(v240, as_f32((uint32_t)v58), v241) / v241;
    v243 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v242 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v242);
    v244 = v243 > 2 ? v243 : 2;
    sub_145362750(&local_158);
    local_e8 = v55;
    *(uint128_u *)local_1a8 = 0;
    if ((uint32_t)sub_144f413e0(&local_e8, &local_16c, 1, 0, *(uint64_u *)local_1a8, __unset(stack_30), 1, ((uint64_t)(&local_158)), 0) == 0) {
        return;
    }
    v245 = (void *)a8;
    v246 = (void *)a6;
    local_174 = v58;
    local_f8 = v55;
    v247 = (float)v244;
    v248 = (uint128_t)as_u32(v247 + -1.0f);
    v249 = v_shuffle32x4(v248, v248, 0, 0, 0, 0);
    v250 = rcpps(v249);
    sub_140633880(&local_158, &local_f8);
    local_108 = v55;
    sub_141fe37a0(local_168, &local_108);
    v251 = as_f32((uint32_t)v57) * 3.0f;
    v252 = as_f32(local_16c);
    v253 = 1.0f / v241;
    v254 = v60;
    v255 = 0.0f;
    v256 = v244;
    do {
        v257 = as_f32((uint32_t)v_shuffle64x2(v254, v254, 1, 2));
        if (__builtin_expect(!!(v252 > v257 + as_f32((uint32_t)v57)), 1)) {
            v258 = 0x3f800000;
            goto continue_b46;
        }
        v259 = v257 - as_f32((uint32_t)v57);
        if (!(v252 > v259)) {
            v258 = 0;
        } else {
            v260 = v252 - v259;
            v258 = insert128(v57, as_u32((v251 - v260) * v253 * (v260 * v260 * 1.0471976f)), 0, 32);
        }
    continue_b46:
        v255 = as_f32((uint32_t)v258) + v255;
        v254 = v_fadd32x4(v254, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v250, v249, u128(0xbf800000bf800000, 0xbf800000bf800000)), v250, v_fneg32x4(v250)), v_fsub32x4(v60, v61)));
        v256 = v256 - 1;
    } while (v256 != 0);
    v261 = v255 / v247;
    v262 = as_f32(local_170);
    v263 = *(uint32_u *)&local_168[8];
    v264 = insert128(v258, as_u32(v261 * (v262 * 9.8f) / f32_max_x86(0.1f, as_f32(a5))), 0, 32);
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v_shuffle32x4(v263, v263, 0, 0, 0, 0), 0) & (uint32_t)v_fcmp_oeq32x4(insert128(v258, as_u32(v261), 0, 32), 0x3f800000)) & 1) == 0) {
        v265 = 0;
    } else {
        v265 = 0x40a00000;
    }
    v266 = v_shuffle32x4(v264, v264, -1, -1, 4, -1);
    v267 = v265;
    v268 = v_fmul32x4(v_shuffle32x4(v267, v267, 0, 0, 0, 0), *(uint128_u *)local_168);
    v269 = as_f32(local_174);
    if (__builtin_expect(!!((a1->f0x1c_8 & 4) == 0), 0)) {
        v270 = 0;
    } else {
        v271 = f32_fma(v269, as_f32((uint32_t)v57), v240);
        sub_140851520(&local_118, ((struct s_14002cd70_0 *)(a1)), a2->f0x0_64, *(uint32_u *)v246);
        v272 = v_fsub32x4(local_118, local_158);
        v273 = v_shuffle32x4(v_fmul32x4(v272, v272), 0, 0, 1, 2, 7);
        v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
        v275 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7)));
        v276 = as_f32(rsqrtss(as_u32(v275)));
        v277 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v275), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v276 * v276 * v275, -0.5f, 0.5f), v276, v276) * v275), 0, 32)));
        v278 = f32_fma(v277, 0.11111111f, -0.11111111f);
        v279 = (uint128_t)as_u32(v261 * v271 * v277 * as_f32((uint32_t)v_select32x4(insert128(0x3de38e39, (uint32_t)-(int32_t)(v278 < 0.0f), 0, 32), u128(0xc30c0000c30c0000, 0xc30c0000c30c0000), insert128(0x42c80000, as_u32(f32_fma(f32_min_x86(1.0f, v278), 100.0f, -140.0f)), 0, 32))));
        v270 = v_fmul32x4(v_shuffle32x4(v279, v279, 0, 0, 0, 0), v272);
        v280 = v_shuffle32x4(v_fmul32x4(v270, v270), 0, 0, 1, 2, 7);
        v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
        v282 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
        v283 = rsqrtps(v282);
        v284 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v282) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v283, v283), v282), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v283, v283), v282)));
        if (v284 > 1e-6f) {
            v285 = v_shuffle32x4((uint128_t)as_u32(v284), (uint128_t)as_u32(v284), 0, 0, 0, 0);
            v286 = rcpps(v285);
            v287 = as_f32(a7);
            v288 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v286, v285, u128(0xbf800000bf800000, 0xbf800000bf800000))), v286, v286), v_fmul32x4(v270, v266)), 0, 0, 1, 2, 7);
            v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
            v290 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7)));
            if ((v290 + v284) * v287 / v262 > v277) {
                v291 = (uint128_t)as_u32(f32_max_x86(v262 * v277 / v287 - v290, 0.0f) / v284);
                v270 = v_fmul32x4(v_shuffle32x4(v291, v291, 0, 0, 0, 0), v270);
            }
        }
    }
    local_128 = 0;
    v292 = a2->f0x0_64;
    local_138 = v59;
    v293 = a7;
    local_148 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v268, v266), v270), v_shuffle32x4(v293, v293, 0, 0, 0, 0));
    sub_1451987f0(((struct class_146622660 *)(*(uint64_u *)v245)), &local_148, &local_138, v292, ((uint64_t)(&local_128)));
    return;
}

void sub_142e760a0(void *a1)
{
    *(uint8_t *)a1 = *(uint8_t *)a1 & 0xdf;
    return;
}

void sub_142e760b0(void *a1)
{
    *(uint8_t *)a1 = *(uint8_t *)a1 | 0x20;
    return;
}

void sub_142e760c0(struct s_142e760c0_0 *a1)
{
    struct s_142e760c0_32 *v1;
    uint64_t v2, v3, v7, v8, v11, v13, v15, v17, v20, v22, v24, v26;
    struct s_142e760c0_33 *v4, *v16, *v18, *v19, *v21, *v23, *v25;
    uint16_t v5;
    void *v6, *v9, *v10, *v12, *v14;

    v1 = (struct s_142e760c0_32 *)sub_144e98ba0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v1->f0x5c_32 = 0;
    v2 = v1->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x60_64 = 0;
    v1->f0x58_32 = 0;
    v1->f0x6c_32 = 0;
    v3 = v1->f0x70_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v1->f0x70_64 = 0;
    v1->f0x68_32 = 0;
    v1->f0x30_8 = v1->f0x30_8 & 0xfe;
    v4 = (struct s_142e760c0_33 *)v1->f0xa0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0xca_16;
    v6 = (void *)v4->f0xc0_64;
    if (v5 != 0) {
        v7 = (uint32_t)v5 << 6;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            *(uint32_u *)(((char *)(v9)) + 44) = 0;
            v10 = ((char *)(v9)) + 48;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v9)) + 40) = 0;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(((char *)(v9)) + 28) = 0;
            v12 = ((char *)(v9)) + 32;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(((char *)(v9)) + 24) = 0;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(((char *)(v9)) + 12) = 0;
            v14 = ((char *)(v9)) + 16;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(((char *)(v9)) + 8) = 0;
            *(uint64_u *)v14 = 0;
            v8 = v8 + 64;
        } while (v7 != v8);
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    v4->f0xc0_64 = 0;
    v4->f0xc8_32 = 0;
    v16 = (struct s_142e760c0_33 *)v1->f0xa0_64;
    v17 = v16->f0xd0_64;
    if (v17 == 0) {
        v18 = v16;
    } else {
        sub_144d9c130(v17);
        v18 = (struct s_142e760c0_33 *)v1->f0xa0_64;
    }
    v16->f0xd0_64 = 0;
    v16->f0xd8_32 = 0;
    v18->f0x0_8 = v18->f0x0_8 & 0xfe;
    v19 = (struct s_142e760c0_33 *)v1->f0xa0_64;
    v20 = v19->f0xe0_64;
    if (v20 == 0) {
        v21 = v19;
    } else {
        sub_144d9c130(v20);
        v21 = (struct s_142e760c0_33 *)v1->f0xa0_64;
    }
    v19->f0xe0_64 = 0;
    v19->f0xe8_32 = 0;
    v22 = v21->f0xf0_64;
    if (v22 == 0) {
        v23 = v21;
    } else {
        sub_144d9c130(v22);
        v23 = (struct s_142e760c0_33 *)v1->f0xa0_64;
    }
    v21->f0xf0_64 = 0;
    v21->f0xf8_32 = 0;
    v24 = v23->f0x100_64;
    if (v24 == 0) {
        v25 = v23;
    } else {
        sub_144d9c130(v24);
        v25 = (struct s_142e760c0_33 *)v1->f0xa0_64;
    }
    v23->f0x100_64 = 0;
    v23->f0x108_32 = 0;
    v26 = v25->f0x110_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    v25->f0x110_64 = 0;
    v25->f0x118_32 = 0;
    return;
}

void sub_142e76300(struct s_142e76300_0 *a1, uint32_t a2, uint128_t a3, struct s_142e76300_3 *a4)
{
    void *v1, *v34;
    uint32_t v2, v4, v21, v40;
    uint64_t v3, v5, v8, v15, v22, v32, v38, v39, v41, v44, v45;
    bool v6;
    uint128_t v7, v9, v10, v11, v12, v16, v17, v18;
    float v13, v14, v19, v20, v29;
    v256_t v23, v24, v25, v26, v27, v28;
    struct s_140f0a560_0 *v30;
    uint16_t v31, v37;
    struct s_142e76300_33 *v33, *v35;
    struct s_142e76300_34 *v36;
    struct s_142e76300_36 *v42;
    struct s_142e76300_37 *v43;
    uint8_t local_e18[18];
    uint8_t local_df8[40];
    uint8_t local_dd0[1224];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    *(uint64_u *)local_908 = 2;
    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        if (v2 >= 3) {
            *(uint32_u *)local_908 = v2;
        }
        memcpy(&local_908[16], v1, v3);
        *(uint32_u *)&local_908[4] = v2;
    }
    *(ptr_u *)local_df8 = local_908;
    *(ptr_u *)&local_df8[8] = (void *)sub_142e768b0;
    *(ptr_u *)&local_df8[16] = (void *)sub_142e768f0;
    *(ptr_u *)&local_df8[24] = (void *)sub_142e76940;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_df8)));
    if ((uint8_t)a2 == 0) {
        return;
    }
    v4 = a1->f0x4_32;
    v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
    v6 = v4 == 0;
    if (v6) {
        v7 = 0;
    } else {
        v7 = 0;
        v8 = 0;
        do {
            v7 = v_fadd32x4(v7, *(uint128_u *)(((char *)(v1)) + v8));
            v8 = v8 + 48;
        } while (v5 != v8);
    }
    v9 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v4);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rcpps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v7);
    if (v6) {
        v13 = 0.0f;
        v14 = 0.0f;
    } else {
        v15 = (uint64_t)a1 + v5 + 16;
        v14 = 0.0f;
        v13 = 0.0f;
        do {
            v16 = v_fsub32x4(v12, *(uint128_u *)v1);
            v14 = f32_max_x86(v14, *(float_u *)(((char *)(v1)) + 32));
            v1 = ((char *)(v1)) + 48;
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v13 = f32_max_x86(v13, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19)));
        } while ((uint64_t)v1 != v15);
    }
    *(uint32_u *)&local_468[368] = 0;
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_908, local_df8, 1264);
    } else {
        v21 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_908 = *(v256_u *)local_df8;
        *(uint64_u *)&local_908[32] = 256;
        if (v21 != 0) {
            v22 = (uint64_t)v21 << 2;
            if (v21 >= 257) {
                *(uint32_u *)&local_908[32] = v21;
            }
            memcpy(local_8e0, local_dd0, v22);
            *(uint32_u *)&local_908[36] = v21;
        }
        v23 = *(v256_u *)&local_dd0[1024];
        v24 = *(v256_u *)&local_dd0[1101];
        v25 = *(v256_u *)&local_dd0[1088];
        *(v256_u *)&local_8e0[1056] = *(v256_u *)&local_dd0[1056];
        v26 = *(v256_u *)&local_dd0[1144];
        *(v256_u *)&local_8e0[1101] = v24;
        *(v256_u *)&local_8e0[1088] = v25;
        *(v256_u *)&local_8e0[1024] = v23;
        v27 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)local_468 = v26;
        v28 = *(v256_u *)&local_dd0[1192];
        *(v256_u *)&local_468[32] = v27;
        *(v256_u *)&local_468[48] = v28;
    }
    v29 = v13 + v14;
    *(ptr_u *)local_908 = local_468;
    *(uint64_u *)&local_8e0[1096] = 8192;
    v30 = (struct s_140f0a560_0 *)sub_144febb80(local_908);
    *(uint128_t *)local_df8 = v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0);
    *(uint128_t *)local_e18 = v12;
    sub_140f0a560(v30, local_e18, local_df8);
    *(uint64_u *)local_df8 = 0;
    *(ptr_u *)&local_df8[8] = (void *)sub_142e76950;
    sub_1451ae490(((struct s_140095710_0 *)(local_908)), local_df8);
    *(ptr_u *)&local_468[376] = local_df8;
    *(uint64_u *)&local_df8[16] = 0;
    *(uint128_t *)local_df8 = 0;
    *(uint64_u *)&local_df8[24] = 0x20ffffffff;
    *(uint32_u *)&local_df8[32] = 0;
    *(uint8_t *)&local_df8[36] = 0;
    sub_144ec6720();
    v31 = *(uint16_u *)&local_df8[28];
    v32 = (uint32_t)v31 << 6;
    v33 = (struct s_142e76300_33 *)sub_144f97130(v32);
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
    *(ptr_u *)local_df8 = v33;
    sub_144ec6670();
    *(uint8_t *)&local_df8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_908)), ((void *)(*(uint64_u *)local_df8)), *(uint16_u *)&local_df8[28], 0);
    v36 = ((struct s_140f770d0_45 *)(*(ptr_u *)local_908));
    v36->f0x10_64 = (uint64_t)local_df8;
    *(uint32_u *)&local_2d8[568] = 256;
    v36->f0x1f_8 = (v36->f0x1f_8 & 0xfc) | 2;
    v36->f0x8_64 = sub_1452b3730(256);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_908)), 0) != 0) {
        v37 = *(uint16_u *)&local_df8[28];
        if (v37 != 0) {
            v38 = (uint32_t)v37 << 6;
            v39 = 0;
            do {
                v40 = *(uint32_u *)(*(uint64_u *)local_df8 + v39 + 32);
                v41 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v40 << 4);
                if (*(uint16_u *)(v41 + 8) != (uint16_t)(v40 >> 16)) goto continue_b36;
                v42 = ((struct s_14002cd70_0 *)(*(ptr_u *)v41));
                if (v42 == NULL) goto continue_b36;
                v43 = (struct s_142e76300_37 *)v42->f0x48_64;
                if (((v43 == NULL) | ((v42->f0x154_8 & 1) == 0)) == 0 && ((uint32_t)28 >> (v43->f0x30_32 & 0x1f)) & 1) {
                    VCALL(v43, 71)(v43, local_e18);
                    if (*(float_u *)&local_e18[8] > as_f32((uint32_t)a3)) goto continue_b36;
                }
                if (a4 == NULL) {
                    v44 = 0;
                } else {
                    v44 = a4->f0x38_64;
                }
                *(uint64_u *)local_e18 = v44;
                *(uint64_u *)&local_e18[8] = 0xffffffff00000000;
                *(uint16_u *)&local_e18[16] = 9;
                sub_1402b4400(v42, local_e18);
            continue_b36:
                v39 = v39 + 64;
            } while (v38 != v39);
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_df8)));
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v45 = *(uint64_u *)&local_468[392];
    if (__builtin_expect(!!((uint64_t)local_2d8 != v45 && v45 != 0), 0)) {
        sub_144d9c130(v45);
    }
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_908)));
    return;
}

uint64_t sub_142e768b0(struct s_142e768b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_142e77150_0 *v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = ((struct s_14005d3e0_34 *)(((char *)((void *)a1)) + 16));
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        do {
            v2 = sub_142e77150(v3);
            v3 = ((struct s_14005d3e0_34 *)(((char *)((void *)v3)) + 48));
            v4 = v4 - 48;
        } while (v4 != 0);
    }
    return v2;
}

void sub_142e768f0(struct s_142e768f0_0 *a1, struct s_142e768f0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = 2;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 16;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        if (v1 >= 3) {
            a1->f0x0_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 16, v2, v3);
        a1->f0x4_32 = v1;
    }
    return;
}

void sub_142e76940(void *a1)
{
    *(uint64_u *)a1 = 2;
    return;
}

int8_t sub_142e76950(struct s_142e76950_0 *a1)
{
    return (a1->f0x156_8 & 0xfd) != 1;
}

void sub_142e76960(struct s_142e76960_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v4, *v6, *v9, *v12, *v13, *v15, *v18, *v22, *v26, *v27, *v30, *v32, *v35, *v37, *v40,
        *v44, *v45, *v47, *v48, *v49, *v51, *v54, *v57, *v60, *v64, *v65, *v66, *v67, *v69, *v71, *v74,
        *v76, *v79, *v83, *v87, *v90, *v92, *v95, *v99, *v100, *v101, *v102, *v106, *v109, *v111, *v113,
        *v115, *v118, *v120, *v123, *v125, *v128, *v129, *v131, *v134, *v136, *v138, *v140, *v142, *v145;
    int64_t v2;
    float v5, v7, v28, v46, v68, v84, v85, v103, v104, v110, v112;
    v256_t v8, v10, v11, v14, v16, v17, v19, v20, v21, v31, v33, v34, v36, v38, v39, v41, v42, v43, v50,
        v52, v53, v56, v58, v59, v61, v62, v63, v70, v72, v73, v75, v77, v78, v80, v81, v82, v86, v88,
        v89, v91, v93, v94, v96, v97, v98, v105, v107, v108, v114, v116, v117, v119, v121, v122, v124,
        v126, v127, v130, v132, v133, v135, v137, v139, v141, v143, v144;
    uint64_t v23, v24, v25, v29, v55;

    v1 = ((char *)(a3)) - 64;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 6;
    v3 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 7 << 6);
    if (!(v2 < 41)) {
        v23 = (uint64_t)(v2 + 1) >> 3;
        v24 = v23 << 6;
        v25 = v23 << 7;
        v26 = ((char *)(a2)) + v24;
        v27 = ((char *)(v26)) + 60;
        v28 = *(float_u *)v27;
        v29 = v25 + (uint64_t)a2;
        v30 = ((char *)(a2)) + 60;
        if (v28 > *(float_u *)v30) {
            v31 = *(v256_u *)v26;
            v32 = ((char *)(v26)) + 32;
            v33 = *(v256_u *)v32;
            v34 = *(v256_u *)a2;
            v35 = ((char *)(a2)) + 32;
            *(v256_u *)v32 = *(v256_u *)v35;
            *(v256_u *)v26 = v34;
            *(v256_u *)v35 = v33;
            *(v256_u *)a2 = v31;
            v28 = *(float_u *)v27;
        }
        if (*(float_u *)(v29 + 60) > v28) {
            v36 = *(v256_u *)v29;
            v37 = (void *)(v29 + 32);
            v38 = *(v256_u *)v37;
            v39 = *(v256_u *)v26;
            v40 = ((char *)(v26)) + 32;
            *(v256_u *)v37 = *(v256_u *)v40;
            *(v256_u *)v29 = v39;
            *(v256_u *)v40 = v38;
            *(v256_u *)v26 = v36;
            if (*(float_u *)v27 > *(float_u *)v30) {
                v41 = *(v256_u *)v26;
                v42 = *(v256_u *)v40;
                v43 = *(v256_u *)a2;
                v44 = ((char *)(a2)) + 32;
                *(v256_u *)v40 = *(v256_u *)v44;
                *(v256_u *)v26 = v43;
                *(v256_u *)v44 = v42;
                *(v256_u *)a2 = v41;
            }
        }
        v45 = ((char *)(v3)) + 60;
        v46 = *(float_u *)v45;
        v47 = ((char *)(v3)) + v24;
        v48 = ((char *)(v3)) - v24;
        v49 = ((char *)(v48)) + 60;
        if (v46 > *(float_u *)v49) {
            v50 = *(v256_u *)v3;
            v51 = ((char *)(v3)) + 32;
            v52 = *(v256_u *)v51;
            v53 = *(v256_u *)v48;
            v54 = ((char *)(v48)) + 32;
            *(v256_u *)v51 = *(v256_u *)v54;
            *(v256_u *)v3 = v53;
            *(v256_u *)v54 = v52;
            *(v256_u *)v48 = v50;
            v46 = *(float_u *)v45;
        }
        v55 = -v23;
        if (*(float_u *)(((char *)(v47)) + 60) > v46) {
            v56 = *(v256_u *)v47;
            v57 = ((char *)(v47)) + 32;
            v58 = *(v256_u *)v57;
            v59 = *(v256_u *)v3;
            v60 = ((char *)(v3)) + 32;
            *(v256_u *)v57 = *(v256_u *)v60;
            *(v256_u *)v47 = v59;
            *(v256_u *)v60 = v58;
            *(v256_u *)v3 = v56;
            if (*(float_u *)v45 > *(float_u *)v49) {
                v61 = *(v256_u *)v3;
                v62 = *(v256_u *)v60;
                v63 = *(v256_u *)v48;
                v64 = ((char *)(v48)) + 32;
                *(v256_u *)v60 = *(v256_u *)v64;
                *(v256_u *)v3 = v63;
                *(v256_u *)v64 = v62;
                *(v256_u *)v48 = v61;
            }
        }
        v65 = ((char *)(v1)) - v25;
        v66 = ((char *)(v1)) + (v55 << 6);
        v67 = ((char *)(v66)) + 60;
        v68 = *(float_u *)v67;
        v69 = ((char *)(v65)) + 60;
        if (v68 > *(float_u *)v69) {
            v70 = *(v256_u *)v66;
            v71 = ((char *)(v66)) + 32;
            v72 = *(v256_u *)v71;
            v73 = *(v256_u *)v65;
            v74 = ((char *)(v65)) + 32;
            *(v256_u *)v71 = *(v256_u *)v74;
            *(v256_u *)v66 = v73;
            *(v256_u *)v74 = v72;
            *(v256_u *)v65 = v70;
            v68 = *(float_u *)v67;
        }
        if (*(float_u *)(((char *)(a3)) - 4) > v68) {
            v75 = *(v256_u *)v1;
            v76 = ((char *)(a3)) - 32;
            v77 = *(v256_u *)v76;
            v78 = *(v256_u *)v66;
            v79 = ((char *)(v66)) + 32;
            *(v256_u *)v76 = *(v256_u *)v79;
            *(v256_u *)v1 = v78;
            *(v256_u *)v79 = v77;
            *(v256_u *)v66 = v75;
            if (*(float_u *)v67 > *(float_u *)v69) {
                v80 = *(v256_u *)v66;
                v81 = *(v256_u *)v79;
                v82 = *(v256_u *)v65;
                v83 = ((char *)(v65)) + 32;
                *(v256_u *)v79 = *(v256_u *)v83;
                *(v256_u *)v66 = v82;
                *(v256_u *)v83 = v81;
                *(v256_u *)v65 = v80;
            }
        }
        v84 = *(float_u *)v45;
        if (!(v84 > *(float_u *)v27)) {
            v85 = v84;
        } else {
            v86 = *(v256_u *)v3;
            v87 = ((char *)(v3)) + 32;
            v88 = *(v256_u *)v87;
            v89 = *(v256_u *)v26;
            v90 = ((char *)(v26)) + 32;
            *(v256_u *)v87 = *(v256_u *)v90;
            *(v256_u *)v3 = v89;
            *(v256_u *)v90 = v88;
            *(v256_u *)v26 = v86;
            v85 = *(float_u *)v45;
        }
        if (!(*(float_u *)v67 > v85)) {
            v13 = v3;
        } else {
            v91 = *(v256_u *)v66;
            v92 = ((char *)(v66)) + 32;
            v93 = *(v256_u *)v92;
            v94 = *(v256_u *)v3;
            v95 = ((char *)(v3)) + 32;
            *(v256_u *)v92 = *(v256_u *)v95;
            *(v256_u *)v66 = v94;
            *(v256_u *)v95 = v93;
            *(v256_u *)v3 = v91;
            if (!(*(float_u *)v45 > *(float_u *)v27)) {
                v13 = v3;
            } else {
                v96 = *(v256_u *)v3;
                v97 = *(v256_u *)v95;
                v98 = *(v256_u *)v26;
                v99 = ((char *)(v26)) + 32;
                *(v256_u *)v95 = *(v256_u *)v99;
                *(v256_u *)v3 = v98;
                *(v256_u *)v99 = v97;
                *(v256_u *)v26 = v96;
                v13 = v3;
            }
        }
    } else {
        v4 = ((char *)(v3)) + 60;
        v5 = *(float_u *)v4;
        v6 = ((char *)(a2)) + 60;
        if (__builtin_expect(!!(!(v84 > *(float_u *)v27)), 0)) {
            v7 = v5;
        } else {
            v8 = *(v256_u *)v3;
            v9 = ((char *)(v3)) + 32;
            v10 = *(v256_u *)v9;
            v11 = *(v256_u *)a2;
            v12 = ((char *)(a2)) + 32;
            *(v256_u *)v9 = *(v256_u *)v12;
            *(v256_u *)v3 = v11;
            *(v256_u *)v12 = v10;
            *(v256_u *)a2 = v8;
            v7 = *(float_u *)v4;
        }
        if (__builtin_expect(!!(!(*(float_u *)v67 > v85)), 0)) {
            v13 = v3;
        } else {
            v14 = *(v256_u *)v1;
            v15 = ((char *)(a3)) - 32;
            v16 = *(v256_u *)v15;
            v17 = *(v256_u *)v3;
            v18 = ((char *)(v3)) + 32;
            *(v256_u *)v15 = *(v256_u *)v18;
            *(v256_u *)v1 = v17;
            *(v256_u *)v18 = v16;
            *(v256_u *)v3 = v14;
            if (!(*(float_u *)v4 > *(float_u *)v6)) {
                v13 = v3;
            } else {
                v19 = *(v256_u *)v3;
                v20 = *(v256_u *)v18;
                v21 = *(v256_u *)a2;
                v22 = ((char *)(a2)) + 32;
                *(v256_u *)v18 = *(v256_u *)v22;
                *(v256_u *)v3 = v21;
                *(v256_u *)v22 = v20;
                *(v256_u *)a2 = v19;
                v13 = v3;
            }
        }
    }
    while ((uint64_t)v13 > (uint64_t)a2) {
        if (f32_lessgreater(*(float_u *)(((char *)(v13)) - 4), *(float_u *)(((char *)(v13)) + 60))) break;
        v13 = ((char *)(v13)) - 64;
    }
    v100 = ((char *)(v3)) + 64;
    while ((uint64_t)v100 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)(((char *)(v100)) + 60), *(float_u *)(((char *)(v13)) + 60))) break;
        v100 = ((char *)(v100)) + 64;
    }
    v101 = v100;
    v102 = v13;
    for (;;) {
        if ((uint64_t)v100 < (uint64_t)a3) {
            v103 = *(float_u *)(((char *)(v13)) + 60);
            v104 = *(float_u *)(((char *)(v100)) + 60);
            if (__builtin_expect(!!(!(v103 > v104)), 0)) {
                if (v104 > v103) goto L_b39;
                if (__builtin_expect(!!(v100 != v101), 0)) {
                    v105 = *(v256_u *)v101;
                    v106 = ((char *)(v101)) + 32;
                    v107 = *(v256_u *)v106;
                    v108 = *(v256_u *)v100;
                    v109 = ((char *)(v100)) + 32;
                    *(v256_u *)v106 = *(v256_u *)v109;
                    *(v256_u *)v101 = v108;
                    *(v256_u *)v109 = v107;
                    *(v256_u *)v100 = v105;
                }
                v101 = ((char *)(v101)) + 64;
            }
            v100 = ((char *)(v100)) + 64;
            continue;
        }
    L_b39:
        if ((uint64_t)v102 > (uint64_t)a2) {
            for (;;) {
                v110 = *(float_u *)(((char *)(v13)) + 60);
                v111 = ((char *)(v102)) - 64;
                v112 = *(float_u *)(((char *)(v102)) - 4);
                if (!(v112 > v110)) {
                    if (v110 > v112) break;
                    v113 = ((char *)(v13)) - 64;
                    if (v102 == v13) {
                        v13 = v113;
                    } else {
                        v114 = *(v256_u *)v113;
                        v115 = ((char *)(v13)) - 32;
                        v116 = *(v256_u *)v115;
                        v117 = *(v256_u *)v111;
                        v118 = ((char *)(v102)) - 32;
                        *(v256_u *)v115 = *(v256_u *)v118;
                        *(v256_u *)v113 = v117;
                        *(v256_u *)v118 = v116;
                        *(v256_u *)v111 = v114;
                        v13 = v113;
                    }
                }
                if ((uint64_t)v111 <= (uint64_t)a2) goto L_b49;
                v102 = v111;
            }
        }
        v111 = v102;
    L_b49:
        if (v100 == a3 && v111 == a2) {
            a1->f0x0_64 = (uint64_t)v13;
            a1->f0x8_64 = (uint64_t)v101;
            return;
        }
        if (__builtin_expect(!!(v111 == a2), 1)) {
            if (v101 != v100) {
                v119 = *(v256_u *)v13;
                v120 = ((char *)(v13)) + 32;
                v121 = *(v256_u *)v120;
                v122 = *(v256_u *)v101;
                v123 = ((char *)(v101)) + 32;
                *(v256_u *)v120 = *(v256_u *)v123;
                *(v256_u *)v13 = v122;
                *(v256_u *)v123 = v121;
                *(v256_u *)v101 = v119;
            }
            v124 = *(v256_u *)v13;
            v125 = ((char *)(v13)) + 32;
            v126 = *(v256_u *)v125;
            v127 = *(v256_u *)v100;
            v128 = ((char *)(v100)) + 32;
            *(v256_u *)v125 = *(v256_u *)v128;
            *(v256_u *)v13 = v127;
            *(v256_u *)v128 = v126;
            *(v256_u *)v100 = v124;
            v100 = ((char *)(v100)) + 64;
            v13 = ((char *)(v13)) + 64;
            v101 = ((char *)(v101)) + 64;
            v102 = a2;
        } else {
            v102 = ((char *)(v111)) - 64;
            if (v100 == a3) {
                v129 = ((char *)(v13)) - 64;
                if (v111 != v13) {
                    v130 = *(v256_u *)v102;
                    v131 = ((char *)(v111)) - 32;
                    v132 = *(v256_u *)v131;
                    v133 = *(v256_u *)v129;
                    v134 = ((char *)(v13)) - 32;
                    *(v256_u *)v131 = *(v256_u *)v134;
                    *(v256_u *)v134 = v132;
                    *(v256_u *)v102 = v133;
                    *(v256_u *)v129 = v130;
                }
                v135 = *(v256_u *)v129;
                v136 = ((char *)(v13)) - 32;
                v137 = *(v256_u *)v136;
                v138 = ((char *)(v101)) - 64;
                v139 = *(v256_u *)v138;
                v140 = ((char *)(v101)) - 32;
                *(v256_u *)v136 = *(v256_u *)v140;
                *(v256_u *)v129 = v139;
                *(v256_u *)v140 = v137;
                *(v256_u *)v138 = v135;
                v13 = v129;
                v101 = v138;
            } else {
                v141 = *(v256_u *)v100;
                v142 = ((char *)(v100)) + 32;
                v143 = *(v256_u *)v142;
                v144 = *(v256_u *)v102;
                v145 = ((char *)(v111)) - 32;
                *(v256_u *)v142 = *(v256_u *)v145;
                *(v256_u *)v100 = v144;
                *(v256_u *)v145 = v143;
                *(v256_u *)v102 = v141;
                v100 = ((char *)(v100)) + 64;
            }
        }
    }
}

uint64_t sub_142e77150(struct s_142e77150_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v8;
    int32_t v4;
    struct s_142e77150_32 *v7;
    uint8_t v9;
    v256_t v10;

    v1 = (1 - (uint64_t)*(uint32_u *)&g_147ec83c0) * 208;
    v2 = v1 + 0x147ec8220;
    v3 = v1 + (uint64_t)g_147ec82e0;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(v4 > 3), 0)) {
        v6 = ((int64_t)v4 << 4) + ((int64_t)v4 << 5);
        v5 = v1 + 0x147ec8244;
        v7 = NULL;
        v8 = 0;
        do {
            if (v7 == NULL || v7->f0x24_8 > *(uint8_t *)(v5 + v8)) {
                v7 = (struct s_142e77150_32 *)(v2 + v8);
            }
            v8 = v8 + 48;
        } while (v6 != v8);
        v9 = v7->f0x24_8;
        v2 = (v2 & 0xffffffffffffff00) | v9;
        if (v9 <= a1->f0x24_8) {
            return v2;
        }
    } else {
        *(uint32_u *)v3 = v4 + 1;
        v7 = (struct s_142e77150_32 *)((int64_t)v4 * 48 + v2);
    }
    v10 = *(v256_u *)a1;
    *(v256_u *)(((char *)((void *)v7)) + 16) = *(v256_u *)(((char *)((void *)a1)) + 16);
    *(v256_u *)v7 = v10;
    return v2;
}

void sub_142e771f0(void *a1)
{
    *(uint8_t *)a1 = 1;
    sub_144f414d0(((struct s_144f414d0_0 *)(((char *)(a1)) + 16))); return;
}

int8_t sub_142e77200(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t local_70;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[12];

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = a9;
    v3 = a7;
    v4 = a8;
    *(ptr_u *)local_18 = a2;
    *(uint32_u *)&local_18[8] = 1;
    local_28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_38 = *(uint128_t *)a2;
    local_70 = v1;
    return sub_1411b21d0(((uint64_t)(a1)), &local_38, -100000000.0f, ((struct s_140014c20_0 *)(local_18)), ((uint64_t)(a3)), 0, a4, __unset(stack_40), __unset(stack_48), v3, v4, v2, ((uint64_t)(&local_28)));
}

void sub_142e772b0(struct s_142e772b0_0 *a1)
{
    struct s_142e772b0_32 *v1;
    void *v2;
    struct s_14084f600_1 *v3;
    uint8_t local_19;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x38_64 == 0) {
        return;
    }
    v1 = (struct s_142e772b0_32 *)sub_144e98ba0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_142e760c0(a1);
    v2 = ((char *)((void *)v1)) + 48;
    if ((uint8_t)sub_14084efe0(a1->f0x30_8, ((struct s_140554bc0_33 *)(v2))) != 0) {
        v3 = (struct s_14084f600_1 *)v1->f0xa0_64;
        if (v3 != NULL) {
            local_19 = 1;
            sub_14084f600(a1, v3, &local_19);
        }
    }
    sub_14084f900(((struct s_14084ed40_32 *)(a1->f0x38_64)), v2); return;
}

void sub_142e77330(struct s_142e77330_0 *a1, struct s_142e77330_1 *a2)
{
    void *v1, *v12, *v24;
    uint128_t v2, v4, v5, v14, v15, v16;
    struct s_142e77330_32 *v3;
    uint64_t v6, v25, v26;
    struct s_142e77330_34 *v7;
    bool v8;
    float v9, v11, v22, v27, v28;
    uint8_t v10, v13, v19, v20, v21;
    struct s_142e77330_35 *v17, *v18;
    struct s_142e77330_36 *v23;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[40];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = ((char *)((void *)a2)) + 112;
    v2 = *(uint128_t *)v1;
    v3 = (struct s_142e77330_32 *)sub_144dd1230(a2->f0x9c_32);
    local_104 = 0xff7fffff;
    if (v3 == NULL) {
        return;
    }
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    *(uint128_t *)local_f8 = v5;
    *(uint64_u *)&local_f8[16] = 0x3e4ccccd00000002;
    v6 = v3->f0x8_64;
    *(ptr_u *)local_98 = &local_104;
    *(v256_u *)&local_98[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f8[24] = v6 & 0xfffffffffffffff0;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_98[40] = 0;
    if ((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(((char *)((void *)v3)) + 16)), ((struct s_1453325c0_1 *)(local_f8)), ((struct s_1453325c0_2 *)(local_98))) == 0) {
        return;
    }
    v7 = (struct s_142e77330_34 *)sub_140233a50(*(uint64_u *)(a2->f0x20_64 + 96));
    v8 = v7 == NULL;
    if (v8) {
        v9 = 50.0f;
        v10 = 0;
    } else {
        v11 = v7->f0xc4_f32;
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v11), u128(0x4248000042480000, 0x4248000042480000), (uint128_t)as_u32(v11)));
        v10 = v7->f0x118_8;
    }
    v12 = *(ptr_u *)&g_14ab56e38;
    if (v12 == NULL) {
        return;
    }
    local_a8 = *(uint128_t *)(((char *)(v12)) + 112);
    sub_144dc3790(&local_a8, local_98);
    local_b8 = *(uint128_t *)v1;
    sub_144dc3790(&local_b8, local_f8);
    v13 = a1->f0x18_8;
    v14 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)local_98);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v9 * v9))) {
        if ((v13 & 1) != 0) {
            return;
        }
        if ((uint8_t)sub_141fe38e0(v13, a2) == 0) {
            return;
        }
        a1->f0x18_8 = v13 & 0xfb;
        v18 = (struct s_142e77330_35 *)a2->f0x38_64;
        if (v18 != NULL && v18->f0x10_32 != 0 && v18->f0x156_8 == 1) {
            v19 = v13 | 4;
            a1->f0x18_8 = v19;
            sub_1414b2d80(((struct s_14002cd70_0 *)(a2->f0x38_64)), &g_149fedda8, 0);
        }
        if (v10 != 0) {
            VCALL(a2, 41)(a2, 0, 1, 4);
        }
        a1->f0x14_f32 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)) - as_f32(local_104);
        v20 = a1->f0x18_8;
        v21 = v20;
        if ((v20 & 0x10) == 0) {
            if (!v8) {
                v22 = v7->f0xc8_f32;
                if (v22 != -999.0f) {
                    a1->f0x10_f32 = v22;
                    goto L_b39;
                }
            }
            v23 = (struct s_142e77330_36 *)sub_144dd11e0(a2->f0x9c_32);
            if (v23 != NULL && (v23->f0x224_8 & 2) != 0) {
                v24 = (void *)sub_144e3bfa0(a2);
                v25 = sub_144e8f430(v24, *(uint32_u *)&g_14925497c);
                if (v25 == 0) {
                    local_c8 = *(uint128_t *)v1;
                    sub_144dc3790(&local_c8, local_f8);
                    v26 = (uint64_t)&local_f8[8];
                } else {
                    v26 = v25 + 52;
                }
                v27 = *(float_u *)v26;
                if (v3->f0x14_32 == 0) {
                    v28 = -100000000.0f;
                } else {
                    v28 = v3->f0x1c_f32;
                }
                a1->f0x10_f32 = v27 - v28;
                v21 = a1->f0x18_8;
            }
        L_b39:
            v21 = v21 | 0x10;
        }
        a1->f0xc_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
        a1->f0x18_8 = v21 | 1;
        if (a2->f0x30_8 == 4) {
            sub_145218c30(a2);
        }
    } else {
        if ((v13 & 1) == 0) {
            return;
        }
        if ((v13 & 4) != 0) {
            v17 = (struct s_142e77330_35 *)a2->f0x38_64;
            if (v17 == NULL || v17->f0x156_8 != 1) {
                *(ptr_u *)local_f8 = &local_100;
                local_100 = (uint64_t)a2;
                *(ptr_u *)&local_f8[8] = (void *)sub_142e776f0;
                *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_f8)));
            } else {
                sub_1405dfaf0(((void *)(v17->f0x20_64)));
            }
        }
        if (v10 != 0) {
            VCALL(a2, 40)(a2, 0, 1, 0);
        }
        a1->f0x18_8 = a1->f0x18_8 & 0xfe;
        if (a2->f0x30_8 == 4) {
            a2->f0x101_8 = a2->f0x101_8 | 0x20;
        }
    }
    return;
}

void sub_142e776f0(void *a1)
{
    struct s_142e776f0_33 *v1;

    v1 = (struct s_142e776f0_33 *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1415a7a10(v1->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8))); return;
}

void sub_142e77730(struct s_142e77730_0 *a1, struct s_142e77730_1 *a2)
{
    struct s_142e77730_32 *v1;
    float v2, v4, v5, v6, v8, v10, v11, v12, v13;
    int32_t v3;
    uint128_t v7, v14, v15, v16;
    bool v9;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[32];

    if ((a1->f0x18_8 & 1) == 0) {
        return;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, local_b8);
    *(ptr_u *)local_a8 = local_40;
    *(ptr_u *)&local_a8[8] = (void *)sub_142e77910;
    *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_40 = a2;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
    v1 = (struct s_142e77730_32 *)sub_144dd1230(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1453f8460(((struct s_14061b410_0 *)(v1)));
    if (v1->f0x14_32 == 0) {
        return;
    }
    v2 = v1->f0x18_f32;
    if (!(v2 > -100000000.0f)) {
        return;
    }
    local_bc = as_u32(v2);
    v3 = v1->f0x1c_32;
    local_58 = *(uint128_t *)local_b8;
    sub_141fe3990(a1->f0x14_32, &local_58, v3, &local_bc);
    v4 = a1->f0x10_f32;
    v5 = a1->f0x14_f32;
    v6 = *(float_u *)&g_14abbef4c;
    if (!(v4 > v5)) {
        if (!(v5 > v4)) {
            v7 = (uint128_t)as_u32(v5);
            goto L_b10;
        }
        v8 = f32_fma(v6, -0.25f, v5);
        v7 = (uint128_t)as_u32(v8);
        v9 = !(v4 > v8);
    } else {
        v10 = f32_fma(v6, 0.25f, v5);
        v7 = (uint128_t)as_u32(v10);
        v9 = !(v10 > v4);
    }
    a1->f0x14_32 = v7;
    if (!v9) {
        a1->f0x14_f32 = v4;
        v7 = (uint128_t)as_u32(v4);
    }
L_b10:
    v11 = as_f32((uint32_t)v7) + as_f32(local_bc);
    v12 = *(float_u *)&local_b8[8];
    *(ptr_u *)local_a8 = a2;
    *(ptr_u *)local_40 = local_a8;
    *(ptr_u *)&local_40[8] = (void *)sub_142e77940;
    *(ptr_u *)&local_40[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v13 = f32_fma(v6 * 3.0f, v11 - v12, v12);
    v14 = *(uint128_t *)local_b8;
    v15 = insert128(v7, as_u32((v13 - v12) * *(float_u *)&g_14abbef54), 0, 32);
    v16 = v_shuffle32x4(v_shuffle32x4(v14, insert128(v7, as_u32(v13), 0, 32), 0, 1, 4, 3), v14, 0, 1, 2, 4);
    *(uint128_t *)&local_a8[16] = v16;
    *(ptr_u *)&local_a8[32] = a1;
    *(uint128_t *)&local_a8[48] = v_shuffle32x4(v16, v15, -1, -1, 4, -1);
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    sub_1413dba20(a2->f0x9c_32, 1, 0);
    return;
}

void sub_142e77910(void *a1)
{
    struct s_142e77910_33 *v1;

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)a1 + 56)));
    if (v1 == NULL || v1->f0x10_32 == 0 || v1->f0x156_8 != 1) {
        return;
    }
    sub_1414b2d80(v1, &g_149fedda8, 0); return;
}

uint64_t sub_142e77940(struct s_142e77940_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x0_64;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v3 = VCALL(v2, 47)(v2, &local_28, 1, 1, 0);
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    return v3;
}

int8_t sub_142e77990(uint32_t a1)
{
    struct s_142e77990_32 *v1;
    uint8_t v2;
    struct s_142e77990_33 *v3;

    v1 = (struct s_142e77990_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142e77990_33 *)v1->f0x928_64;
        v2 = (v3 != NULL) & (v3->f0xc_8 == 3);
    }
    return v2;
}

void sub_142e779c0(void *a1)
{
    void *v1, *v2;
    uint32_t v3, v4, v11, v13, v15;
    bool v5, v12, v17, v21;
    struct s_142e779c0_33 *v6;
    uint64_t v7, v9, v10;
    struct s_142e779c0_35 *v8;
    uint64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = (void *)((uint64_t)a1 + 0x446838);
    v2 = (void *)((uint64_t)a1 + 0x446848);
    v3 = *(uint32_u *)v1;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)v1, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = (struct s_142e779c0_33 *)sub_144f97130(80);
            if (v6 != NULL) {
                if (__builtin_expect(!!(*(int32_u *)&g_149e4ec40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_149e4ec40);
                    if (*(uint32_u *)&g_149e4ec40 == -1) {
                        sub_1455db934(&g_149e4ec40);
                    }
                }
                v6->f0x8_64 = (uint64_t)&g_146d7a568;
                *(uint128_u *)(((char *)((void *)v6)) + 16) = 0;
                v6->f0x20_64 = 0;
                v6->f0x28_64 = 144;
                v6->f0x30_64 = 0;
                v6->f0x38_8 = 0;
                v6->f0x0_64 = (uint64_t)&g_1461d17f0;
                sub_1415dd880(v6, 64, 16);
                v6->f0x0_64 = (uint64_t)&g_14618dfd0;
                v6->f0x48_64 = 0x4000000002;
                v7 = sub_144f97130(8);
                v6->f0x40_64 = v7;
                *(uint64_u *)v7 = 0;
            }
            *(ptr_u *)((uint64_t)a1 + 0x446830) = v6;
            v8 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_147c821b8));
            if (v8 != NULL) {
                v9 = sub_144f28cd0(((void *)(v8->f0xc80_64)), v8->f0xcf8_16, 0xf26c5b5a);
                ((void (*)(FD_ANYARGS))sub_145d15b20)(v8, (uint8_t)v9, 90);
            }
            sub_140465670(((struct s_14002cd70_36 *)(v1))); return;
        }
        v10 = v3;
        v11 = atomic_cas32((uint64_t)v1, v3, v3 + 0x10000);
        v12 = v3 == v11;
        if (v3 != v11) {
            v3 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)*(uint64_u *)v2 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = *(uint64_u *)v2;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = *(uint64_u *)v2;
                } else {
                    v16 = atomic_cas64((uint64_t)v2, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = *(uint64_u *)v2;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(v2, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)v2, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v3 = v10;
    }
}

uint64_t sub_142e77bd0(void *a1)
{
    void *v1, *v2, *v6, *v7;
    uint32_t v3, v4, v9, v11, v13;
    bool v5, v10, v15, v19;
    uint64_t v8;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = (void *)((uint64_t)a1 + 0x446838);
    v2 = (void *)((uint64_t)a1 + 0x446848);
    v3 = *(uint32_u *)v1;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)v1, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = (void *)((uint64_t)a1 + 0x446830);
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
                *(uint64_u *)v6 = 0;
            }
            sub_142e6aad0();
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(v1)))));
        }
        v8 = v3;
        v9 = atomic_cas32((uint64_t)v1, v3, v3 + 0x10000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)v2 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)v2;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = *(uint64_u *)v2;
                } else {
                    v14 = atomic_cas64((uint64_t)v2, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)v2;
        do {
            local_40 = v17;
            for (; v17 <= 4294967295; v17 = local_40) {
                if ((uint8_t)sub_140006180(v2, 1, &local_40) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)v2, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_40 != (uint64_t)v17);
    L_b17:
        v3 = v8;
    }
}

void sub_142e77d00(void)
{
    uint32_t local_10;
    uint32_t local_c;

    *(v256_u *)&g_14a922a68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a922a58 = v256(0, 0, 0, 0);
    sub_142e77d80();
    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_10, *(uint32_u *)&g_14a922a50);
    sub_144f66640(local_10, 1);
    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_c, *(uint32_u *)&g_14a922a50);
    sub_144f665e0(local_c);
    *(uint32_u *)&g_14a922a50 = 0x3fffff;
    *(uint8_t *)&g_147ec8860 = 0;
    return;
}

void sub_142e77d80(void)
{
    *(uint64_u *)&g_147eca1d0 = 0;
    *(uint64_u *)&g_147ecba50 = 0;
    *(uint64_u *)&g_147ecd2d0 = 0;
    *(uint64_u *)&g_147eceb50 = 0;
    *(uint64_u *)&g_147ed03f0 = 0;
    return;
}

void sub_142e77db0(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147ec8848;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147ec8848, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                *(uint64_u *)&g_14a922a30 = a1;
                *(uint128_t *)&g_14a922a40 = *(uint128_t *)a2;
                *(uint8_t *)&g_14a922a29 = 1;
                sub_140465670(((struct s_14002cd70_36 *)(&g_147ec8848))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_147ec8848, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_147ec8858 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_147ec8858;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = *(uint64_u *)&g_147ec8858;
                    } else {
                        v10 = atomic_cas64((uint64_t)&g_147ec8858, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_147ec8858;
            do {
                local_40 = v13;
                for (; v13 <= 4294967295; v13 = local_40) {
                    if ((uint8_t)sub_140006180(&g_147ec8858, 1, &local_40) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&g_147ec8858, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_40 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_142e77ef0(void)
{
    uint32_t v1, v2, v5, v11, v13, v15;
    bool v3, v12, v17, v21;
    uint64_t v4, v10;
    float v6, v7, v8, v9;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147ec8848;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147ec8848, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint8_t *)&g_14a922a29 == 1) {
                if ((~*(uint32_u *)&g_14a922a50 & 0x3fffff) != 0) {
                    sub_142e77d00();
                }
                v4 = *(uint64_u *)&g_14a922a30;
                if (v4 == 0) {
                    *(uint64_u *)&g_14a922a30 = 0x49965e000f219bab;
                    v5 = 0xbf800000;
                    v4 = 0x49965e000f219bab;
                } else {
                    v6 = *(float_u *)&g_14a922a44;
                    v7 = as_f32((uint32_t)*(uint128_t *)&g_14a922a40);
                    v9 = 1.0f / (*(float_u *)&g_14a922a48 - v7);
                    v8 = -1.0f / (*(float_u *)&g_14a922a4c - v6);
                    *(float_u *)&g_14a91d750 = v8;
                    *(float_u *)&g_14a91d754 = v9 * as_f32(as_u32(v7) ^ 0x80000000);
                    *(float_u *)&g_14a91d758 = f32_fma(-v8, v6, 1.0f);
                    v5 = as_u32(v9);
                }
                *(uint32_u *)&g_14a91d74c = v5;
                sub_142e780f0(v4);
                *(uint8_t *)&g_14a922a29 = 0;
                *(uint64_u *)&g_14a922a30 = 0;
                *(uint128_t *)&g_14a922a40 = 0;
            }
            *(uint8_t *)&g_147ec8860 = (uint8_t)sub_142e781a0();
            sub_140465670(((struct s_14002cd70_36 *)(&g_147ec8848))); return;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&g_147ec8848, v1, v1 + 0x10000);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)*(uint64_u *)&g_147ec8858 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = *(uint64_u *)&g_147ec8858;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = *(uint64_u *)&g_147ec8858;
                } else {
                    v16 = atomic_cas64((uint64_t)&g_147ec8858, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = *(uint64_u *)&g_147ec8858;
        do {
            local_30 = v19;
            for (; v19 <= 4294967295; v19 = local_30) {
                if ((uint8_t)sub_140006180(&g_147ec8858, 1, &local_30) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&g_147ec8858, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_30 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

void sub_142e780f0(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    void *v2, *v4;
    uint32_t local_c;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        *(uint32_u *)&g_14a922a50 = 0x3fffff;
        return;
    }
    v2 = *(ptr_u *)&g_14ab42f08;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 12);
        if (v5 == -1) {
            *(uint32_u *)&g_14a922a50 = 0x3fffff;
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 8);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        v8 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v7;
        *(uint32_u *)&g_14a922a50 = v8;
        if (v7 == 0x3fffff) {
            return;
        }
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_c, v8);
        sub_14044a6e0(local_c, (__clobbered_rdx & 0xffffffffffff0000) | 38, 3);
        return;
    }
    *(uint32_u *)&g_14a922a50 = 0x3fffff;
    return;
}

int8_t sub_142e781a0(void)
{
    bool v1, v3;
    uint8_t v2;

    sub_142e78200();
    v1 = *(uint64_u *)&g_147eca1d0 != 0;
    sub_142e782a0();
    v2 = (*(uint64_u *)&g_147ecba50 != 0) & v1;
    sub_1401f2960();
    v3 = *(uint64_u *)&g_147eceb50 != 0;
    sub_142e78340();
    return (*(uint64_u *)&g_147ed03f0 != 0) & v3 & v2;
}

void sub_142e78200(void)
{
    struct s_142e78200_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6;

    if (*(uint64_u *)&g_147eca1d0 != 0) {
        return;
    }
    v1 = (struct s_142e78200_32 *)sub_145043d70();
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x3a_16;
    v3 = v1->f0x38_16;
    v4 = v1->f0x40_8 == 9;
    if (__builtin_expect(!!(v2 != 2112), 0)) {
        v5 = ((uint32_t)(v4 * 5) << 4) + (uint64_t)&g_147ec88c8;
        v6 = (uint64_t)v2 << 32;
    } else {
        v5 = ((uint32_t)(v4 * 5) << 4) + (uint64_t)g_147ec88a0;
        v6 = 0x84000000000;
    }
    *(uint64_u *)&g_147eca1e0 = *(uint64_u *)v5;
    *(uint64_u *)&g_147eca1d8 = v3 | v6;
    *(uint64_u *)&g_147eca1d0 = ((uint64_u)(sub_144fd2940(v1->f0x18_64, ((void *)(v1->f0x20_64)))));
    return;
}

void sub_142e782a0(void)
{
    struct s_142e782a0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6;

    if (*(uint64_u *)&g_147ecba50 != 0) {
        return;
    }
    v1 = (struct s_142e782a0_32 *)sub_145043ce0();
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x3a_16;
    v3 = v1->f0x38_16;
    v4 = v1->f0x40_8 == 9;
    if (__builtin_expect(!!(v2 != 2112), 0)) {
        v5 = ((uint32_t)(v4 * 5) << 4) + (uint64_t)&g_147ec88d0;
        v6 = (uint64_t)v2 << 32;
    } else {
        v5 = ((uint32_t)(v4 * 5) << 4) + (uint64_t)&g_147ec88a8;
        v6 = 0x84000000000;
    }
    *(uint64_u *)&g_147ecba60 = *(uint64_u *)v5;
    *(uint64_u *)&g_147ecba58 = v3 | v6;
    *(uint64_u *)&g_147ecba50 = ((uint64_u)(sub_144fd2940(v1->f0x18_64, ((void *)(v1->f0x20_64)))));
    return;
}

void sub_142e78340(void)
{
    struct s_142e78340_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6;

    if (*(uint64_u *)&g_147ed03f0 != 0) {
        return;
    }
    v1 = (struct s_142e78340_32 *)sub_145043d10();
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x3a_16;
    v3 = v1->f0x38_16;
    v4 = v1->f0x40_8 == 9;
    if (__builtin_expect(!!(v2 != 1056), 0)) {
        v5 = ((uint32_t)(v4 * 5) << 4) + (uint64_t)&g_147ec88d8;
        v6 = (uint64_t)v2 << 32;
    } else {
        v5 = ((uint32_t)(v4 * 5) << 4) + (uint64_t)&g_147ec88c0;
        v6 = 0x42000000000;
    }
    *(uint64_u *)&g_147ed0400 = *(uint64_u *)v5;
    *(uint64_u *)&g_147ed03f8 = v3 | v6;
    *(uint64_u *)&g_147ed03f0 = ((uint64_u)(sub_144fd2940(v1->f0x18_64, ((void *)(v1->f0x20_64)))));
    return;
}

void sub_142e783e0(void)
{
    struct s_142e783e0_32 *v1;
    uint32_t v2, v4, v15, v16, v17, v18;
    uint64_t v3, v7, v10, v11, v12, v13;
    struct s_142e783e0_33 *v5;
    void *v6, *v9;
    uint16_t v8;
    uint128_t v14;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[128];
    uint8_t local_88[64];

    sub_142e785e0();
    sub_145ad0110(((void *)(*(uint64_u *)&g_14a9227d8)), *(uint16_u *)&g_14a9227e2);
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(uint64_u *)&g_14a9227d8 = 0;
    *(uint32_u *)&g_14a9227e0 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff000001fb;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 507) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (__builtin_expect(!!(v5->f0x94_32 == -1), 1)) {
        return;
    }
    sub_145a55740(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v5);
    v8 = *(uint16_u *)&g_14a9227e0;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14a9227d8;
        v10 = (uint64_t)((uint32_t)v8 << 2) * 3;
        v11 = 0;
        v12 = (uint64_t)local_108;
        v13 = 0;
        do {
            v14 = *(uint128_u *)*(uint64_u *)(((char *)(v9)) + (v11 << 1));
            local_10c = 0;
            local_110 = 0;
            local_114 = 0x3f800000;
            *(uint128_t *)v12 = v14;
            sub_145ecdd00(((struct s_140303700_1 *)(v12)), &local_10c, &local_110, &local_114);
            v15 = local_10c;
            v16 = local_110;
            v17 = local_114;
            local_118 = 0;
            local_11c = 0x3f800000;
            *(uint32_u *)(g_14a9227e8 + v13) = v15;
            *(uint32_u *)(g_14a9227ec + v13) = v16;
            *(uint32_u *)(g_14a9227f0 + v13) = v17;
            sub_145ecde80(v15, v16, v17, &local_118, ((uint64_t)(&local_11c)));
            v18 = local_11c;
            v13 = v13 + 12;
            *(uint32_u *)(g_14a922830 + v11) = local_118;
            *(uint32_u *)(g_14a922834 + v11) = v18;
            v11 = v11 + 8;
            v12 = v12 + 16;
        } while (v10 != v13);
    }
    return;
}

uint64_t sub_142e785e0(void)
{
    struct s_142e785e0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v8;
    struct s_142e785e0_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145ecd720(((void *)(*(uint64_u *)&g_14a922860)), *(uint16_u *)&g_14a92286a);
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(uint64_u *)&g_14a922860 = 0;
    *(uint32_u *)&g_14a922868 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001fc;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 508) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_58,   &v8);
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        return sub_145a55790(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v5);
    }
    return v8;
}

void sub_142e786e0(void *a1, uint32_t a2)
{
    *(uint32_u *)((uint64_t)a1 + 0x4416a8) = a2;
    return;
}

void sub_142e786f0(struct s_140aa2a00_0 *a1, struct s_142e786f0_1 *a2)
{
    uint128_t xmm1;
    struct s_142e786f0_32 *v1, *v4;
    uint8_t v2;
    void *v3;

    v1 = (struct s_142e786f0_32 *)a2->f0x8_64;
    if ((uint8_t)(v1->f0x12295_8 - 1) <= 1) {
        sub_140369a50(v1, 5);
        xmm1 = __clobbered_xmm1;
    }
    sub_1455708a0(a1, xmm1);
    v2 = *(uint32_u *)((uint64_t)a1 + 0x4416a8);
    if ((v2 & 1) != 0) {
        sub_142e66fc0(a1);
        sub_14111fbe0(a1);
        sub_140aa29f0(a1, a2);
    }
    if ((v2 & 6) != 0) {
        v3 = (void *)((uint64_t)a1 + 0x220760);
        sub_142e66fc0(((struct s_14005a470_0 *)(v3)));
        sub_14111fbe0(((struct s_14005a470_0 *)(v3)));
        sub_140aa29f0(((struct s_14005a470_0 *)(v3)), a2);
    }
    sub_141fe3ac0(a1, a2);
    v4 = (struct s_142e786f0_32 *)a2->f0x8_64;
    if ((uint8_t)(v4->f0x12295_8 - 1) > 1) {
        return;
    }
    sub_140369a50(v4, 7); return;
}

void sub_142e787b0(struct s_142e68520_0 *a1)
{
    sub_142e68520(a1);
    sub_142e68520(((struct s_14005a470_0 *)((uint64_t)a1 + 0x220760))); return;
}

void sub_142e787e0(struct s_1458e76c0_0 *a1)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)((uint64_t)a1 + 0x4416c0);
    *(uint32_u *)v1 = *(uint32_u *)&g_14ab4b764;
    ((uint64_t (*)(FD_ANYARGS))sub_142067bf0)(  &v2);
    *(uint32_u *)v1 = v2;
    if (__builtin_expect(!!(as_f32((uint32_t)(insert128(v2, as_u32(as_f32((uint32_t)v2) - as_f32((uint32_t)v2)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.01f), 0)) {
        sub_1458e76c0(a1); return;
    }
    return;
}

float sub_142e78840(uint64_t a1)
{
    uint32_t v1;
    uint64_t local_20;
    uint32_t local_14;

    if (*(uint64_u *)&g_147ecd2d0 == 0) {
        v1 = 0;
    } else {
        sub_1450b7440(((struct s_140008a30_3 *)(&local_20)), a1);
        sub_145ece070(((struct class_14638dbf0 *)(&g_147ecd2c8)), ((struct s_14005d3e0_0 *)(&local_14)), local_20);
        v1 = local_14;
    }
    return as_f32(v1);
}

void sub_142e78890(void)
{
    uint128_t v1, v2, v4, v6, v8, v9, v13, v14, v22, v23, v24, v32, v34, v36, v37, v39, v44, v46, v47,
        v48, v50, v51, v52, v53, v58, v62, v73, v87, v88, v91, v92, v94, v99, v100, v102, v105, v106,
        v107;
    float v3, v5, v7, v10, v11, v12, v17, v21, v25, v30, v31, v33, v35, v38, v40, v41, v42, v43, v45,
        v49, v57, v60, v61, v63, v64, v65, v66, v67, v68, v70, v71, v72, v77, v82, v83, v84, v85, v90,
        v93, v95, v96, v97, v98, v101;
    uint32_t v15, v16, v20, v26, v28, v54, v69, v75, v79, v81, v103;
    uint64_t v18, v19, v27, v29, v76, v80, v89, v104;
    v256_t v55, v56;
    uint16_t v59;
    void *v74, *v78;
    bool v86;
    uint8_t local_190[8];
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[144];

    v1 = sub_1409cb1a0();
    ((void (*)(FD_ANYARGS))sub_1409cb130)(  &v2);
    sub_140c17a20(v1, v2, 3, ((uint64_t)(&g_147ec84e8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(float_u *)&g_147ec8530 * *(float_u *)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? (uint64_t)&g_14ab4a0a0 : (uint64_t)&g_14ab4b760);
    *(float_u *)local_190 = v3;
    *(float_u *)&g_147ec8530 = v3;
    v4 = atan2f(*(uint128_u *)&g_149feffc0 ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)*(uint32_u *)&g_149feffc4 ^ u128(0x8000000080000000, 0x8000000080000000));
    v5 = *(float_u *)&g_147ec860c;
    *(uint32_u *)&g_147ec8518 = 0;
    v6 = fmodf(v5 - as_f32((uint32_t)v4), 6.2831855f);
    v7 = *(float_u *)&g_14abbef4c;
    v8 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < as_f32((uint32_t)v6)), 0, 32), insert128(v6, as_u32(as_f32((uint32_t)v6) + -6.2831855f), 0, 32), v6);
    v9 = expf(v7 * -0.09f);
    local_17c = v4;
    v10 = f32_fma(as_f32((uint32_t)v8), as_f32((uint32_t)v9), as_f32((uint32_t)v4));
    *(float_u *)&g_147ec851c = v10;
    *(uint32_u *)&g_147ec8520 = v4;
    v11 = *(float_u *)&g_147ec84ec;
    v12 = v11 * (v7 * 0.0006993007f);
    v13 = cosf(v10);
    local_180 = as_u32(v10);
    v14 = sinf(v10);
    v15 = *(uint32_u *)&g_147ec84e8;
    v16 = *(uint32_u *)&g_147ec8508;
    v17 = *(float_u *)&g_147ec84f0;
    v18 = *(uint64_u *)&g_147ec8500;
    v20 = *(uint32_u *)&g_147ec8514;
    v19 = *(uint64_u *)&g_147ec850c;
    v21 = v17 * 9810.0f;
    v22 = v_fmuladd32x4(v_shuffle32x4(v14, v13, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), (uint128_t)*(uint64_u *)&g_147ec86b8);
    *(uint64_u *)&local_178[128] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[136] = 0x3f8000003f800000;
    v23 = v_fround_rtz32x4(v22);
    v24 = *(uint64_u *)&g_147ec84f4;
    *(uint64_u *)&g_147ec86b8 = v_fadd32x4(v_fsub32x4(v22, v23), v_fcmp_olt32x4(v22, v23) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = *(float_u *)&g_147ec84fc;
    *(uint128_t *)&local_178[112] = v24;
    local_184 = as_u32(v25);
    *(uint64_u *)local_178 = v_fdiv32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v24);
    *(float_u *)&local_178[8] = 6.2831855f / v25;
    *(uint32_u *)&local_178[12] = v15;
    *(uint32_u *)&local_178[24] = v16;
    v26 = *(uint32_u *)&g_147ec8520;
    *(uint64_u *)&local_178[16] = v18;
    *(uint32_u *)&local_178[40] = v20;
    *(uint64_u *)&local_178[32] = v19;
    v27 = *(uint64_u *)&g_147ec8518;
    v28 = *(uint32_u *)&g_147ec852c;
    *(uint32_u *)&local_178[56] = v26;
    v29 = *(uint64_u *)&g_147ec8524;
    *(uint64_u *)&local_178[48] = v27;
    *(float_u *)&local_178[60] = v11;
    *(uint32_u *)&local_178[72] = v28;
    *(uint64_u *)&local_178[64] = v29;
    *(float_u *)&local_178[76] = v17 * 1000.0f;
    v30 = 1.0f / f32_max_x86(v11, 0.001f);
    v31 = v30 * 215.73318f;
    v32 = insert128(0x3f800000, as_u32(v30 * v30 * v21), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v33 = v31 * as_f32((uint32_t)as_u128(powf(v32, -0.33333334f)));
    *(float_u *)&local_178[28] = v33;
    v34 = powf(v32, -0.11f);
    v35 = as_f32((uint32_t)v34) * 2.7044303f;
    v36 = insert128(v34, as_u32(v35), 0, 32);
    *(float_u *)&local_178[44] = v35;
    *(float_u *)&local_178[16] = *(float_u *)&local_178[16] * 0.6f;
    if (4.4444447f > v11) {
        local_188 = v1;
        *(uint128_t *)&local_178[96] = insert128(0x3f800000, as_u32(v33 * v33), 0, 32);
        v37 = insert128(0x37cec30d, as_u32(f32_fma(v33, 2.4647941e-5f, -0.00072674546f)), 0, 32);
        v38 = f32_min_x86(v33 + -8.7f, 0.0f);
        v39 = insert128(0x3f800000, as_u32(v38), 0, 32);
        *(uint128_t *)&local_178[80] = insert128(0x3f800000, as_u32(v38 * v35), 0, 32);
        v40 = f32_fma(v17, 0.0014285714f, -0.14285713f);
        v41 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(1.0f, v40))), 4.4444447f - v11, v11);
        *(float_u *)&local_178[60] = v41;
        v42 = 1.0f / f32_max_x86(v41, 0.001f);
        v43 = v42 * 215.73318f;
        v44 = insert128(0x3f800000, as_u32(v42 * v42 * v21), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v45 = v43 * as_f32((uint32_t)as_u128(powf(v44, -0.33333334f)));
        *(float_u *)&local_178[28] = v45;
        v46 = powf(v44, -0.11f);
        v47 = v_fmuladd32x4(v_shuffle32x4(v39, (uint128_t)*(uint32_u *)&local_178[96], 0, 4, 2, 3), v_shuffle32x4(u128(0x3c7ca5483c7ca548, 0x3c7ca5483c7ca548), v37, 0, 4, 2, 3), 0x3dc488773c636fa8);
        v48 = *(uint128_t *)&local_178[80];
        v49 = f32_min_x86(v45 + -8.7f, 0.0f);
        v1 = local_188;
        v50 = v_fmul32x4(v_shuffle32x4(v46, insert128(0x3f800000, as_u32(v45 * v45), 0, 32), 0, 4, 2, 3), v_shuffle32x4(u128(0x402d1563402d1563, 0x402d1563402d1563), insert128(0x37cec30d, as_u32(f32_fma(v45, 2.4647941e-5f, -0.00072674546f)), 0, 32), 0, 4, 2, 3));
        *(uint32_u *)&local_178[44] = v50;
        v51 = (uint32_t)v50;
        v52 = v_fmul32x4(v_shuffle32x4(v_fmul32x4(v_shuffle32x4(u128(0x3dc488773dc48877, 0x3dc488773dc48877), insert128(0x3f800000, as_u32(v49), 0, 32), 4, 5, 2, 3), v50), v_fadd32x4(v50, u128(0x3dc488773dc48877, 0x3dc488773dc48877)), 0, 5, 2, 3), v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), insert128(0x3c7ca548, as_u32(f32_fma(v49, 0.0154202655f, 0.013881601f)), 0, 32), 4, 1, 2, 3));
        v53 = v_fdiv32x4(v_fmul32x4(v47, v_shuffle32x4(v48, v36, 0, 4, 2, 3)), v52);
        *(uint64_u *)&local_178[20] = v_fmul32x4((uint128_t)*(uint64_u *)&local_178[20], v_select32x4(v_fcmp_olt32x4(0, v52) & v_fcmp_olt32x4(v53, u128(0x3f8000003f800000, 0x3f8000003f800000)), v53, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    }
    v54 = (uint32_t)memcmp(local_178, &g_147ec85d8, 80);
    *(uint8_t *)&g_146a4677e = v54 != 0;
    if (v54 != 0) {
        v55 = *(v256_u *)local_178;
        v56 = *(v256_u *)&local_178[32];
        *(v256_u *)&g_147ec8608 = *(v256_u *)&local_178[48];
        *(v256_u *)&g_147ec85f8 = v56;
        *(v256_u *)&g_147ec85d8 = v55;
    }
    v57 = *(float_u *)&g_147ec8548;
    v58 = *(uint64_u *)&g_147ec85e8;
    v59 = *(uint16_u *)&g_14a922868;
    v60 = *(float_u *)&g_147ec8604;
    v61 = 1.0f / (f32_min_x86(v57 + *(float_u *)&g_147ec854c, 1.0f) - v57);
    *(float_u *)&g_147ec86a0 = v61;
    v62 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_178[112]);
    *(float_u *)&g_147ec86a4 = v61 * as_f32(as_u32(v57) ^ 0x80000000);
    v63 = 1.0f / as_f32(local_184);
    *(uint64_u *)&g_147ec8678 = v62;
    *(float_u *)&g_147ec8680 = v63;
    v64 = *(float_u *)&g_147ec85f4;
    v65 = f32_min_x86(v64 + -8.7f, 0.0f);
    v66 = f32_fma(v64 * v64, f32_fma(v64, 2.4647941e-5f, -0.00072674546f), 0.09596341f) * v60;
    v67 = v66 * *(float_u *)&g_147ec85f0;
    v68 = v65 * v60 * f32_fma(v65, 0.0154202655f, 0.013881601f);
    *(uint64_u *)&g_147ec8688 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v60 / f32_fma(v64, f32_fma(v64, 0.18797822f, -0.04979647f), 0.058359936f) - (v66 + v68)), (uint128_t)as_u32(v68), 0, 4, 2, 3), v58);
    v69 = *(uint32_u *)local_190;
    *(float_u *)&g_147ec8690 = v67;
    v70 = *(float_u *)&g_147ec8878;
    *(uint32_u *)&g_147ec8684 = v69;
    *(uint32_u *)&g_147ec8694 = *(uint32_u *)&g_147ec8534;
    *(uint64_u *)&g_147ec8698 = *(uint64_u *)&g_147ec8540;
    *(uint32_u *)&g_147ec86a8 = *(uint32_u *)&g_147ec8550;
    *(uint32_u *)&g_147ec86b0 = local_180;
    *(uint32_u *)&g_147ec86b4 = local_17c;
    *(uint32_u *)&g_147ec86c0 = *(uint32_u *)&g_147ec853c;
    v71 = *(float_u *)&g_147ec8874;
    v72 = (as_f32((uint32_t)v1) - v71) / (v70 - v71);
    *(uint32_u *)&g_147ec86ac = ~insert128(v1, (uint32_t)-(int32_t)(v72 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v72)), 0, 32);
    if (v59 != 0) {
        v73 = insert128(v1, as_u32(as_f32((uint32_t)v1) * 0.083333336f), 0, 32);
        v74 = *(ptr_u *)&g_14a922860;
        v75 = (uint32_t)v59 - 1;
        *(ptr_u *)local_190 = ((char *)(v74)) + 4;
        v76 = 0;
        do {
            v77 = 0.06666667f * (float)(int32_t)v76;
            v78 = *(ptr_u *)local_190;
            v79 = v75;
            v80 = 0;
            v81 = 0;
            do {
                v82 = *(float_u *)v78;
                if (v77 >= v82) {
                    if (v82 > *(float_u *)(((char *)(v74)) + (uint64_t)v79 * 48 + 4)) {
                        v79 = v80;
                    }
                }
                if (!(v82 >= v77)) goto continue_b15;
                if (*(float_u *)(((char *)(v74)) + (uint64_t)v81 * 48 + 4) > v82) {
                    v81 = v80;
                }
            continue_b15:
                v80 = v80 + 1;
                v78 = ((char *)(v78)) + 48;
            } while (v59 != v80);
            v83 = *(float_u *)(((char *)(v74)) + (uint64_t)v79 * 48 + 4);
            v84 = (v77 - v83) / f32_max_x86(*(float_u *)(((char *)(v74)) + (uint64_t)v81 * 48 + 4) - v83, 0.0001f);
            v85 = f32_min_x86(1.0f, v84);
            v86 = v84 < 0.0f;
            ((void (*)(FD_ANYARGS))sub_1451f6cc0)(v81, v73, 1,   &v87);
            ((void (*)(FD_ANYARGS))sub_1451f6cc0)(v79, v73, 1,   &v88);
            v89 = v76 << 4;
            v90 = as_f32((uint32_t)~(int32_t)-(int32_t)v86 & as_u32(v85));
            *(float_u *)(g_147ec86c8 + v89) = f32_fma(v90, as_f32((uint32_t)v87) - as_f32((uint32_t)v88), as_f32((uint32_t)v88));
            ((void (*)(FD_ANYARGS))sub_1451f6cc0)(v81, v73, 2,   &v91);
            ((void (*)(FD_ANYARGS))sub_1451f6cc0)(v79, v73, 2,   &v92);
            *(float_u *)(g_147ec86cc + v89) = f32_fma(v90, as_f32((uint32_t)v91) - as_f32((uint32_t)v92), as_f32((uint32_t)v92));
            v76 = v76 + 1;
        } while (v76 != 16);
    }
    sub_140ac4310();
    v93 = as_f32((uint32_t)sub_142e79280()) * 0.017453292f;
    v94 = sub_142e792a0();
    v95 = *(float_u *)&g_146a46780;
    v96 = *(float_u *)&g_146a46788;
    v97 = (as_f32((uint32_t)v94) - v95) / (*(float_u *)&g_146a46784 - v95);
    v98 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v97 < 0.0f) & as_u32(f32_min_x86(1.0f, v97))), *(float_u *)&g_146a4678c - v96, v96);
    *(float_u *)&g_147ec87d8 = v98;
    v99 = cosf(v93);
    v100 = sinf(v93);
    v101 = v98 * *(float_u *)&g_14abbef4c;
    v102 = *(uint64_u *)&g_147ec87c8;
    v103 = *(uint32_u *)&g_147ec84f4;
    v104 = *(uint64_u *)&g_14a91cfc0;
    *(uint32_u *)&g_14a509320 = v103;
    *(uint32_u *)&g_14a509324 = v103;
    *(uint64_u *)&g_14a509328 = v104;
    *(uint32_u *)&g_14a729a80 = v103;
    *(uint32_u *)&g_14a729a84 = v103;
    *(uint64_u *)&g_14a729a88 = v104;
    v105 = v_fmul32x4(v_shuffle32x4(v100, v99, 0, 4, 2, 3), u128(0xbe99999abe99999a, 0xbe99999abe99999a));
    v106 = v_fmuladd32x4(v105, v_shuffle32x4((uint128_t)as_u32(v101), (uint128_t)as_u32(v101), 0, 0, 0, 0), v102);
    v107 = v_fround_rtz32x4(v106);
    *(uint128_u *)&g_147ec87c8 = insert128(v_fadd32x4(v_fsub32x4(v106, v107), v_fcmp_olt32x4(v106, v107) & *(uint128_u *)&local_178[128]), (uint64_t)v105, 64, 64);
    return;
}

float sub_142e79280(void)
{
    return *(float_u *)&g_147ec851c * 57.295776f;
}

float sub_142e792a0(void)
{
    return *(float_u *)&g_147ec84ec;
}

void sub_142e792b0(void)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_30;

    sub_142e793e0();
    v1 = *(uint32_u *)&g_14a9228b8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9228b8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_142e6ac00();
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a9228b8)));
            if ((uint8_t)sub_144dbcd50() != 0) {
                *(uint8_t *)&g_147ec8888 = 1;
            }
            sub_1409cade0(); return;
        }
        v4 = v1;
        v5 = atomic_cas32((uint64_t)&g_14a9228b8, v1, v1 + 0x10000);
        v6 = v1 == v5;
        if (v1 != v5) {
            v1 = v6 ? v4 : (uint64_t)v5;
            continue;
        }
        v7 = ((uint32_t)*(uint64_u *)&g_14a9228c8 >> 7) & 0xffffff;
        if (v7 != 0) {
            v8 = *(uint64_u *)&g_14a9228c8;
            v9 = v7;
            for (;;) {
                if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                    pause();
                    v8 = *(uint64_u *)&g_14a9228c8;
                } else {
                    v10 = atomic_cas64((uint64_t)&g_14a9228c8, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                if (v9 == 1) break;
                v9 = v9 - 1;
            }
        }
        v13 = *(uint64_u *)&g_14a9228c8;
        do {
            local_30 = v13;
            for (; v13 <= 4294967295; v13 = local_30) {
                if ((uint8_t)sub_140006180(&g_14a9228c8, 1, &local_30) != 0) goto L_b17;
            }
            v14 = atomic_cas64((uint64_t)&g_14a9228c8, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
            v15 = v13 == v14;
            v13 = v15 ? v13 : v14;
        } while (local_30 != (uint64_t)v13);
    L_b17:
        v1 = v4;
    }
}

void sub_142e793e0(void)
{
    uint32_t v1, v2, v9, v11, v13;
    bool v3, v10, v15, v19;
    struct s_142e793e0_32 *v4;
    uint64_t v5, v6, v8;
    void *v7;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_14a9228b8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9228b8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_142e793e0_32 *)(*(ptr_u *)&g_14a9228b0));
            if (v4 == NULL) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_14a9228b8))); return;
            }
            v5 = v4->f0x18_64;
            if (((v5 == 0) | (v4->f0x20_64 == v5)) != 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_14a9228b8))); return;
            }
            v6 = 0;
            do {
                if ((int64_t)v6 >= (int32_t)v5) goto continue_b24;
                if (!((*(uint32_u *)(v4->f0x40_64 + ((uint64_t)((uint32_t)v6 >> 5) << 2)) >> ((uint32_t)v6 & 0x1f)) & 1)) goto continue_b24;
                v7 = (void *)v4->f0x10_64;
                if (v7 != NULL) {
                    sub_141fe2fb0(((struct s_141fe2fb0_0 *)(((char *)(v7)) + v4->f0x28_64 * v6)));
                    v4 = ((struct s_142e793e0_32 *)(*(ptr_u *)&g_14a9228b0));
                }
            continue_b24:
                v5 = v4->f0x18_64;
                v6 = v6 + 1;
            } while (v5 > v6);
            sub_140323580(((struct s_14002cd70_36 *)(&g_14a9228b8))); return;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&g_14a9228b8, v1, v1 + 256);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_14a9228c0 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_14a9228c0;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = *(uint64_u *)&g_14a9228c0;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_14a9228c0, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_14a9228c0;
        do {
            local_30 = v17;
            for (; v17 <= 4294967295; v17 = local_30) {
                if ((uint8_t)sub_140006180(&g_14a9228c0, 1, &local_30) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&g_14a9228c0, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_30 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

void sub_142e79550(struct s_142e689c0_0 *a1)
{
    uint32_t v1, v2, v14, v16, v18;
    bool v3, v15, v20, v24;
    void *v4, *v8;
    uint128_t v5;
    uint64_t v6, v7, v11, v12, v13;
    struct s_142e79550_34 *v9;
    struct s_142e79550_35 *v10;
    int64_t v17, v19, v21, v22, v23;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_14a9228b8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9228b8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_140c169f0(a1);
            if (*(uint64_u *)&g_147c86188 != 0) {
                sub_1406393e0(((struct s_14000a040_0 *)(&g_14a6fc7e0)), local_68);
                v4 = (void *)sub_144e6b090(a1);
                v5 = *(uint64_u *)local_68;
                local_58 = *(uint64_u *)&local_68[8];
                local_48 = v5;
                sub_141fe2f00(v4, &local_48, &local_58);
                v6 = sub_14062b460();
                sub_142e6ac90(((struct s_140007b80_0 *)(local_68)), (uint32_t)v6);
            }
            v7 = *(uint64_u *)&g_14a9228d0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = (void *)*(uint64_t __seg_gs *)0x58;
            v9 = ((struct s_1400313f0_36 *)(*(ptr_u *)v8));
            *(uint64_u *)local_68 = v7;
            sub_144e96470(((struct s_140004430_0 *)(v9->f0x12a8_64)), v7 != 0, local_68, 0, 1, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = (struct s_142e79550_35 *)v9->f0x12a8_64;
            if (v10->f0x1237c_8 == 1) {
                v10->f0x1237c_8 = 0;
            }
            v11 = *(uint64_u *)&g_14a9228e0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = (struct s_142e79550_35 *)v9->f0x12a8_64;
            }
            *(uint64_u *)local_68 = v11;
            sub_144e96470(v10, v11 != 0, local_68, 0, 1, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = v9->f0x12a8_64 + 0x1237c;
            if (*(uint8_t *)v12 == 1) {
                *(uint8_t *)v12 = 0;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14a9228b8)));
            sub_142e69a50();
            sub_142e69460(((struct s_14005a470_0 *)(&g_14a4dc080)), a1);
            sub_142e69460(((struct s_14005a470_0 *)(&g_14a6fc7e0)), a1);
            sub_142e685d0(a1); return;
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&g_14a9228b8, v1, v1 + 256);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)*(uint64_u *)&g_14a9228c0 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = *(uint64_u *)&g_14a9228c0;
            v18 = v16;
            for (;;) {
                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                    pause();
                    v17 = *(uint64_u *)&g_14a9228c0;
                } else {
                    v19 = atomic_cas64((uint64_t)&g_14a9228c0, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = *(uint64_u *)&g_14a9228c0;
        do {
            *(uint64_u *)local_68 = v22;
            for (; v22 <= 4294967295; v22 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_14a9228c0, 1, local_68) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&g_14a9228c0, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (*(uint64_u *)local_68 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}

void sub_142e79810(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9228f1 == 0), 1)) {
        *(uint8_t *)&g_14a9228f0 = 0;
    }
    return;
}

void sub_142e79830(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v2, v6, v11, v13, v15;
    bool v3, v12, v17, v21;
    struct s_142e79830_32 *v4;
    struct s_142e79830_33 *v5;
    uint64_t v7, v8, v9, v10;
    uint64_t v14, v16, v18, v19, v20;
    uint8_t local_58[24];

    *(ptr_u *)&local_58[16] = a4;
    *(uint64_u *)&local_58[8] = a5;
    v1 = *(uint32_u *)&g_14a9228b8;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_14a9228b8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_14a9228b0));
            if (__builtin_expect(!!(v4->f0x20_64 == 0), 0)) {
                v5 = NULL;
            } else {
                v5 = (struct s_142e79830_33 *)sub_1401377e0(v4, 144);
                if (v5 != NULL) {
                    sub_142e6a480(((struct s_142e6a480_0 *)(v5)));
                }
                v6 = ((uint64_t)v5 - v4->f0x10_64) / v4->f0x28_64;
                v7 = v4->f0x40_64 + ((uint64_t)(v6 >> 5) << 2);
                *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
                v8 = *(uint64_u *)&local_58[16];
                v9 = *(uint64_u *)&local_58[8];
                v5->f0x30_64 = (uint64_t)a3;
                v5->f0x28_64 = (uint64_t)a2;
                v5->f0x38_64 = v8;
                v5->f0x40_64 = v9;
            }
            *(ptr_u *)a1 = v5;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a9228b8))); return;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&g_14a9228b8, v1, v1 + 0x10000);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)*(uint64_u *)&g_14a9228c8 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = *(uint64_u *)&g_14a9228c8;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = *(uint64_u *)&g_14a9228c8;
                } else {
                    v16 = atomic_cas64((uint64_t)&g_14a9228c8, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = *(uint64_u *)&g_14a9228c8;
        do {
            *(uint64_u *)local_58 = v19;
            for (; v19 <= 4294967295; v19 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_14a9228c8, 1, local_58) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&g_14a9228c8, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (*(uint64_u *)local_58 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

void sub_142e799e0(uint32_t a1, uint8_t a2)
{
    *(uint8_t *)&g_14a9228f1 = a2;
    if (a1 == -1) {
        *(uint8_t *)&g_14a9228f0 = 0;
    } else if (a1 <= 12) {
        *(uint8_t *)&g_14a9228f0 = 1;
        *(float_u *)&g_14a9228f4 = (float)(int32_t)a1;
        sub_142e78890(); return;
    }
    return;
}

int32_t sub_142e79a10(uint64_t a1)
{
    return a1 + 3;
}

void sub_142e79a20(void *a1)
{
    void *v1, *v6, *v9;
    uint32_t v2, v5, v7, v8;
    uint64_t v3, v10;
    struct s_142e66950_0 *v4;

    sub_142e79b70(a1);
    v1 = (void *)((uint64_t)a1 + 0x441328);
    v2 = *(uint32_u *)v1;
    if (v2 <= 2) {
        v3 = (uint64_t)v2 + 1;
        v4 = (struct s_142e66950_0 *)((uint64_t)v2 * 48 + (uint64_t)a1 + 0x441338);
        v5 = v3;
        for (;;) {
            sub_142e66950(v4);
            v3 = v3 + 1;
            if (v5 != 3) {
                v4 = ((struct s_142e66950_0 *)(((char *)((void *)v4)) + 48));
                v5 = v3;
            } else {
                break;
            }
        }
    }
    v6 = (void *)((uint64_t)a1 + 0x4413d0);
    v7 = 0;
    do {
        sub_142e669a0(((struct s_142e66950_0 *)(((char *)(v6)) + (uint64_t)v7 * 240)));
        v8 = v7 + 1;
        v9 = (void *)((uint64_t)a1 + 0x44132c);
        v7 = v8;
    } while (v7 <= *(uint32_u *)v9);
    sub_142e668f0(((struct s_142e666b0_0 *)((uint64_t)a1 + 0x440f30)));
    if (*(uint32_u *)v9 == 0) {
        v10 = sub_142e79a10(*(uint32_u *)v1);
        if ((uint32_t)v10 > 1) goto L_b9;
    }
    sub_142e668f0(((struct s_142e666b0_0 *)((uint64_t)a1 + 0x440fc0)));
    if (*(uint32_u *)v9 <= 1) {
        v10 = sub_142e79a10(*(uint32_u *)v1);
    L_b9:
        if ((uint32_t)v10 > 2) goto L_b12;
    }
    sub_142e668f0(((struct s_142e666b0_0 *)((uint64_t)a1 + 0x441050)));
    if (*(uint32_u *)v9 <= 2) {
        v10 = sub_142e79a10(*(uint32_u *)v1);
    L_b12:
        if ((uint32_t)v10 > 3) goto L_b15;
    }
    sub_142e668f0(((struct s_142e666b0_0 *)((uint64_t)a1 + 0x4410e0)));
    if (*(uint32_u *)v9 <= 3) {
        v10 = sub_142e79a10(*(uint32_u *)v1);
    L_b15:
        if (__builtin_expect(!!((uint32_t)v10 > 4), 0)) {
            if (__builtin_expect(!!((uint32_t)v10 < 6), 1)) {
                sub_142e668f0(((struct s_142e666b0_0 *)((uint64_t)a1 + 0x441200))); return;
            }
            return;
        }
    }
    sub_142e668f0(((struct s_142e666b0_0 *)((uint64_t)a1 + 0x441170)));
    if (*(uint32_u *)v9 > 4) {
        sub_142e668f0(((struct s_142e666b0_0 *)((uint64_t)a1 + 0x441200))); return;
    }
    v10 = sub_142e79a10(*(uint32_u *)v1);
    if ((uint32_t)v10 < 6) {
        sub_142e668f0(((struct s_142e666b0_0 *)((uint64_t)a1 + 0x441200))); return;
    }
    return;
}

void sub_142e79b70(void *a1)
{
    void *v1, *v4;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v5;
    struct s_141b78860_0 *v6;

    v1 = (void *)((uint64_t)a1 + 0x446850);
    v2 = ((struct class_146197d60 *)(*(ptr_u *)v1));
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)((uint64_t)a1 + 0x446858)));
    if (v3 != NULL) {
        sub_141b78860(v3);
    }
    if (v2 != NULL) {
        sub_14529c130(v2);
    }
    *(uint128_t *)v1 = 0;
    v4 = (void *)((uint64_t)a1 + 0x446860);
    v5 = ((struct class_146197d60 *)(*(ptr_u *)v4));
    v6 = ((struct s_1406eb740_2 *)(*(ptr_u *)((uint64_t)a1 + 0x446868)));
    if (v6 != NULL) {
        sub_141b78860(v6);
    }
    if (v5 != NULL) {
        sub_14529c130(v5);
    }
    *(uint128_t *)v4 = 0;
    return;
}

int32_t sub_142e79bf0(void *a1)
{
    uint64_t v1;

    v1 = sub_142e68550(((struct s_142e680d0_0 *)((uint64_t)a1 + 0x220760)));
    *(uint8_t *)((uint64_t)a1 + 0x446944) = 1;
    return v1;
}

void *sub_142e79c20(void)
{
    return *(ptr_u *)(*(uint64_u *)&g_14a91d418 + 8);
}

void sub_142e79c30(struct s_142e651f0_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v8;
    struct s_142e79c30_32 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_144faf600_0 *v5;
    uint64_t v7, v9;

    if (a2 != 4) {
        if (a2 != 1) {
            return;
        }
        sub_142e79a20(a1);
        sub_142e666b0(((struct s_142e666b0_0 *)((uint64_t)a1 + 0x440f30)));
        sub_142e666b0(((struct s_142e666b0_0 *)((uint64_t)a1 + 0x440fc0)));
        sub_142e666b0(((struct s_142e666b0_0 *)((uint64_t)a1 + 0x441050)));
        sub_142e666b0(((struct s_142e666b0_0 *)((uint64_t)a1 + 0x4410e0)));
        sub_142e666b0(((struct s_142e666b0_0 *)((uint64_t)a1 + 0x441170)));
        sub_142e666b0(((struct s_142e666b0_0 *)((uint64_t)a1 + 0x441200)));
        sub_142e6a430();
        sub_142e651f0(a1);
        sub_142e651f0(((struct s_14000a040_0 *)((uint64_t)a1 + 0x220760)));
        v1 = (void *)((uint64_t)a1 + 0x446988);
        v2 = ((struct s_1401f48c0_37 *)(*(ptr_u *)v1));
        if (v2 == NULL) {
            *(uint64_u *)v1 = 0;
            sub_142e77bd0(a1); return;
        }
        v3 = (struct s_144faf600_0 *)v2->f0x0_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v2->f0x0_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v2->f0x8_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v2->f0x8_64 = 0;
        }
        v5 = (struct s_144faf600_0 *)v2->f0x10_64;
        if (v5 != NULL) {
            sub_144faf600(v5);
            v2->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v2)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        *(uint64_u *)v1 = 0;
        sub_142e77bd0(a1); return;
    }
    v6 = (void *)((uint64_t)a1 + 0x4416f0);
    v7 = *(uint64_u *)v6;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)v6 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x4416f8) = 0;
    v8 = (void *)((uint64_t)a1 + 0x441700);
    v9 = *(uint64_u *)v8;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint64_u *)v8 = 0;
    *(uint32_u *)((uint64_t)a1 + 0x441708) = 0;
    return;
}

void sub_142e79d90(void *a1, void *a2)
{
    uint32_t v1, v8, v9, v11, v13, v21;
    void *v2, *v3;
    uint64_t v4, v5, v6, v7, v10, v15, v20;
    struct s_142e79d90_34 *v12;
    uint8_t v14, v18;
    struct s_142e79d90_35 *v16;
    struct s_142e79d90_36 *v17;
    struct s_142e79d90_37 *v19;
    uint8_t local_d8[80];
    uint64_t local_88;
    uint8_t local_80[64];

    *(ptr_u *)&local_d8[72] = a2;
    *(uint64_u *)local_80 = 0;
    *(uint64_u *)&local_80[12] = 0;
    *(uint64_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[36] = 0;
    *(uint64_u *)&local_80[48] = 0;
    *(uint32_u *)&local_80[60] = 0;
    sub_140501360(((struct s_140096250_33 *)((uint64_t)a1 + 0x4468e0)), ((struct s_140036d30_32 *)(local_80)));
    v1 = *(uint32_u *)&local_80[60];
    *(uint64_u *)&local_d8[64] = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = (void *)((uint64_t)a1 + 0x440f30);
    *(uint64_u *)&local_d8[56] = (uint64_t)a1 + 0x4413d0;
    v4 = *(uint64_u *)v2 + 4776;
    v5 = 0;
    do {
        v6 = (uint64_t)local_d8 + v5 * 12;
        if (*(uint32_u *)(v6 + 96) != 0) goto continue_b15;
        v7 = (uint64_t)*(uint32_u *)(v6 + 88) * 48 + *(uint64_u *)&local_d8[56];
        if ((*(uint8_t *)((uint64_t)a1 + 0x4416a8) & 8) != 0) {
            v8 = *(uint32_u *)(v6 + 92);
            v9 = 0;
            do {
                v10 = v9;
                sub_142e66900(((struct s_142e66800_0 *)(((char *)(v3)) + v10 * 144)), ((void *)(*(uint64_u *)&local_d8[72])), v8, *(uint8_t *)&g_146a4677e, *(uint64_u *)(v7 + v10 * 240 + 8));
                v11 = v9 + 1;
                v9 = v11;
            } while (v9 <= *(uint32_u *)((uint64_t)a1 + 0x44132c));
        } else {
            v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v13 = 0;
            v14 = v12->f0x8_8;
            do {
                v15 = *(uint64_u *)(v7 + (uint64_t)v13 * 240);
                if (v14 == 0) {
                    sub_1455db994();
                }
                v16 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
                local_88 = v15;
                sub_144e96470(v16, v15 != 0, &local_88, 0, 1, 0, 0);
                v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v18 = v17->f0x8_8;
                if (v18 != 0) {
                    v14 = v18;
                } else {
                    sub_1455db994();
                    v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v19->f0x8_8;
                }
                v20 = *(uint64_u *)v4 + 0x1237c;
                if (*(uint8_t *)v20 == 1) {
                    *(uint8_t *)v20 = 0;
                }
                v21 = v13 + 1;
                v13 = v21;
            } while (v13 <= *(uint32_u *)((uint64_t)a1 + 0x44132c));
        }
    continue_b15:
        v5 = v5 + 1;
    } while (v5 != *(uint64_u *)&local_d8[64]);
    return;
}

void sub_142e79f70(void *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2, *v4, *v7, *v9, *v11, *v13;
    uint32_t v5, v6, v8, v10, v12, v14;

    if ((*(uint8_t *)((uint64_t)a1 + 0x4416a8) & 8) == 0) {
        return;
    }
    v1 = sub_14084a090();
    v2 = (void *)((uint64_t)a1 + 0x440f30);
    v3 = sub_142e79a10(0);
    v4 = (void *)((uint64_t)a1 + 0x44132c);
    v5 = *(uint32_u *)v4;
    if (v5 < (uint32_t)v3) {
        if ((uint32_t)sub_142e79a10(*(uint32_u *)((uint64_t)a1 + 0x441328)) > (uint32_t)v3) {
            v6 = v5;
            goto L_b4;
        }
    }
    v7 = ((char *)(v2)) + (int64_t)(int32_t)v3 * 144;
    sub_142e66900(((struct s_142e66800_0 *)(v7)), a2, (uint32_t)v1, ((uint32_t)v3 != 5) & *(uint8_t *)&g_146a4677e, *(uint64_u *)((uint64_t)a1 + 0x441340));
    *(uint32_u *)(((char *)(v7)) + 12) = 0;
    v6 = *(uint32_u *)v4;
L_b4:
    v8 = (uint32_t)sub_142e79a10(1);
    if (v6 < v8) {
        if ((uint32_t)sub_142e79a10(*(uint32_u *)((uint64_t)a1 + 0x441328)) > v8) goto L_b7;
    }
    v9 = ((char *)(v2)) + (int64_t)(int32_t)v8 * 144;
    sub_142e66900(((struct s_142e66800_0 *)(v9)), a2, (uint32_t)v1, (v8 != 5) & *(uint8_t *)&g_146a4677e, *(uint64_u *)((uint64_t)a1 + 0x441370));
    *(uint32_u *)(((char *)(v9)) + 12) = 0;
    v6 = *(uint32_u *)v4;
L_b7:
    v10 = (uint32_t)sub_142e79a10(2);
    if (v6 < v10) {
        if ((uint32_t)sub_142e79a10(*(uint32_u *)((uint64_t)a1 + 0x441328)) > v10) goto L_b10;
    }
    v11 = ((char *)(v2)) + (int64_t)(int32_t)v10 * 144;
    sub_142e66900(((struct s_142e66800_0 *)(v11)), a2, (uint32_t)v1, (v10 != 5) & *(uint8_t *)&g_146a4677e, *(uint64_u *)((uint64_t)a1 + 0x4413a0));
    *(uint32_u *)(((char *)(v11)) + 12) = 0;
L_b10:
    v12 = 0;
    do {
        if ((*(uint32_u *)((uint64_t)a1 + 0x441330) >> (v12 & 0x1f)) & 1) {
            v13 = ((char *)(v2)) + (uint64_t)v12 * 144;
            sub_142e66900(((struct s_142e66800_0 *)(v13)), a2, (uint32_t)v1, *(uint8_t *)&g_146a4677e, 0);
            *(uint32_u *)(((char *)(v13)) + 12) = 0;
        }
        v14 = v12 + 1;
        v12 = v14;
    } while (v12 <= *(uint32_u *)v4);
    return;
}

void sub_142e7a120(struct s_140501640_0 *a1, void *a2, struct s_142e7a120_2 *a3)
{
    uint64_t v1, v8;
    uint128_t v2;
    float v3, v6;
    uint32_t v4, v7;
    int32_t v5;
    uint8_t v9;
    uint8_t local_170[12];
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_14c[4];
    uint8_t local_148[44];
    uint8_t local_118[176];

    v1 = *(uint64_u *)((uint64_t)a1 + 0x4468e4);
    *(uint64_u *)local_170 = v1;
    *(uint32_u *)&local_170[8] = *(uint32_u *)((uint64_t)a1 + 0x4468ec);
    if ((uint32_t)v1 != -1 || *(uint32_u *)&local_170[4] != -1) {
        v2 = sub_144f417b0(((void *)((uint64_t)a1 + 0x4468e0)), ((struct s_140005a50_0 *)(local_170)), &local_15c, &local_158, ((uint64_t)(&local_154)), ((uint64_t)(&local_150)), ((uint64_t)(local_14c)));
        v3 = as_f32(local_154);
        v4 = local_15c;
        v5 = ((uint32_t)f32_to_i64_trunc(v3 * as_f32((uint32_t)v2)) + local_150) & 0xfffffff;
        v6 = (float)v5;
        *(uint128_t *)local_148 = *(uint128_u *)a3;
        v7 = local_158;
        *(uint64_u *)&local_148[16] = a3->f0x10_64;
        *(uint64_u *)&local_148[24] = a3->f0x20_64;
        *(uint32_u *)&local_148[32] = a3->f0x28_32;
        v8 = a3->f0x18_64;
        *(uint64_u *)local_118 = 0x3f80000000000001;
        *(uint32_u *)&local_118[8] = 0;
        *(uint64_u *)&local_118[16] = 0x3f80000000000001;
        *(uint32_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[32] = 0x3f80000000000001;
        *(uint32_u *)&local_118[40] = 0;
        *(uint64_u *)&local_118[48] = 0;
        *(uint64_u *)&local_118[64] = 0;
        *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[144] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_148[36] = v8;
        sub_144f41a30(a1, ((struct s_144f41a30_1 *)(local_118)), *(uint32_u *)((uint64_t)a1 + 0x44132c), v4, v7);
        sub_140501640(a1, a2, ((struct s_140501640_2 *)(local_148)), ((struct s_140501640_3 *)(local_118)), v6, (uint32_t)v2, v3);
        v9 = 1;
    } else {
        v9 = 0;
    }
    a3->f0x30_8 = v9;
    return;
}

uint64_t sub_142e7a2e0(void *a1, void *a2, struct s_142e7a2e0_2 *a3, struct s_142e7a2e0_3 *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v16, v17, v18, v19, v20, v27, v28, v29, v30;
    struct s_142e7a2e0_32 *v7;
    uint16_t v8, v9, v10, v13, v14, v15;
    struct s_142e7a2e0_33 *v11;
    struct s_142e7a2e0_34 *v12;
    uint32_t v21, v22, v23;
    struct s_142e7a2e0_35 *v24;
    void *v25;
    uint8_t v26;
    uint8_t local_70[64];

    v1 = a3->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        VCALL(a2, 64)(a2, v1, 1);
    }
    v2 = a3->f0x8_64;
    if (v2 != 0) {
        VCALL(a2, 64)(a2, v2, 1);
    }
    v3 = a3->f0x10_64;
    if (v3 != 0) {
        VCALL(a2, 64)(a2, v3, 1);
    }
    v4 = a4->f0x0_64;
    if (v4 != 0) {
        VCALL(a2, 62)(a2, v4, 5);
    }
    v5 = a4->f0x8_64;
    if (v5 != 0) {
        VCALL(a2, 62)(a2, v5, 5);
    }
    v6 = a4->f0x10_64;
    if (v6 != 0) {
        VCALL(a2, 62)(a2, v6, 5);
    }
    v7 = (struct s_142e7a2e0_32 *)a3->f0x0_64;
    v8 = *(uint16_u *)&g_147ec87f0;
    v9 = *(uint16_u *)&g_147ec87f4;
    v10 = *(uint16_u *)&g_147ec87f2;
    if (__builtin_expect(!!(((v8 == 0) | (v7 == NULL)) == 0), 0)) {
        VCALL(a2, 26)(a2, v8, v7->f0x28_64);
    }
    if (v10 != 0) {
        v11 = (struct s_142e7a2e0_33 *)a3->f0x8_64;
        if (v11 != NULL) {
            VCALL(a2, 26)(a2, v10, v11->f0x28_64);
        }
    }
    if (v9 != 0) {
        v12 = (struct s_142e7a2e0_34 *)a3->f0x10_64;
        if (v12 != NULL) {
            VCALL(a2, 26)(a2, v9, v12->f0x28_64);
        }
    }
    v13 = *(uint16_u *)&g_147ec87ec;
    v14 = *(uint16_u *)&g_147ec87ea;
    v15 = *(uint16_u *)&g_147ec87e8;
    if (v15 != 0) {
        v16 = a4->f0x0_64;
        if (v16 != 0) {
            VCALL(a2, 18)(a2, v15, v16);
        }
    }
    if (v14 != 0) {
        v17 = a4->f0x8_64;
        if (v17 != 0) {
            VCALL(a2, 18)(a2, v14, v17);
        }
    }
    if (v13 != 0) {
        v18 = a4->f0x10_64;
        if (v18 != 0) {
            VCALL(a2, 18)(a2, v13, v18);
        }
    }
    v19 = *(uint16_u *)&g_147ec882e;
    *(uint64_u *)&local_70[32] = 0;
    *(uint64_u *)&local_70[40] = 0x3f80000000000001;
    v20 = a4->f0x20_64;
    *(uint64_u *)local_70 = v20;
    v21 = a3->f0x28_32;
    *(uint64_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = a3->f0x18_64;
    v22 = a3->f0x20_32;
    *(uint32_u *)&local_70[24] = v22;
    *(uint32_u *)&local_70[28] = v21;
    v23 = a4->f0x28_32;
    *(uint64_u *)&local_70[48] = a4->f0x18_64;
    *(uint32_u *)&local_70[56] = v20;
    *(uint32_u *)&local_70[60] = v23;
    VCALL(a2, 23)(a2, v19, local_70, 64);
    v24 = ((struct s_14005a760_32 *)(*(ptr_u *)((uint64_t)a1 + 0x4469a0)));
    v25 = (void *)v24->f0xc68_64;
    v26 = *(uint8_t *)(v24->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v25)) + ((uint64_t)*(uint8_t *)((uint64_t)a1 + 0x4469a8) << 2)) >> 15) & 0x1ff) * 24 + 197);
    VCALL(a2, 12)(a2, *(uint64_u *)(v24->f0xc60_64 + ((uint64_t)v26 << 3)), v25, 2319);
    v27 = VCALL(a2, 44)(a2, (*(uint32_u *)&local_70[4] * *(uint32_u *)local_70 + 63) >> 6, 1, 1);
    v28 = a4->f0x0_64;
    if (v28 != 0) {
        v27 = VCALL(a2, 62)(a2, v28, 1);
    }
    v29 = a4->f0x8_64;
    if (v29 != 0) {
        v27 = VCALL(a2, 62)(a2, v29, 1);
    }
    v30 = a4->f0x10_64;
    if (v30 != 0) {
        v27 = VCALL(a2, 62)(a2, v30, 1);
    }
    return v27;
}

void sub_142e7a5e0(void)
{
    struct s_1425c5220_0 *v1;

    v1 = ((struct s_140495970_32 *)(*(ptr_u *)&g_147ec8890));
    if (v1 != NULL) {
        sub_1425c5210(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    *(uint64_u *)&g_147ec8890 = 0;
    *(uint16_u *)&g_147ec8898 = 0;
    return;
}

void sub_142e7a620(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_140164010(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_142e7a650(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14;
    uint8_t local_54[4];
    uint8_t local_4e[14];

    v1 = (a1 & 0xffffffffffffff00) | 1;
    v2 = 0;
    do {
        *(uint32_u *)local_54 = v1;
        v3 = *(uint8_t *)(g_14638d520 + v2);
        v4 = v2 * 80;
        v5 = ((char *)((void *)g_147ec88a0)) + v4;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_4e)), 98, 1024, 2112, 1, 0, v3, 1, 1);
        sub_141fe3de0(v5, ((struct s_140317be0_1 *)(local_4e)));
        v6 = ((char *)((void *)&g_147ec88a8)) + v4;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_4e)), 71, 1024, 2112, 1, 0, v3, 1, 1);
        sub_141fe3de0(v6, ((struct s_140317be0_1 *)(local_4e)));
        v7 = ((char *)((void *)&g_147ec88b0)) + v4;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_4e)), 56, 1024, 2112, 1, 0, v3, 1, 1);
        sub_141fe3de0(v7, ((struct s_140317be0_1 *)(local_4e)));
        v8 = ((char *)((void *)&g_147ec88b8)) + v4;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_4e)), 71, 512, 1056, 1, 0, v3, 1, 1);
        sub_141fe3de0(v8, ((struct s_140317be0_1 *)(local_4e)));
        v9 = ((char *)((void *)&g_147ec88c0)) + v4;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_4e)), 56, 512, 1056, 1, 0, v3, 1, 1);
        sub_141fe3de0(v9, ((struct s_140317be0_1 *)(local_4e)));
        v10 = ((char *)((void *)&g_147ec88c8)) + v4;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_4e)), 98, 1024, 1024, 1, 0, v3, 1, 1);
        sub_141fe3de0(v10, ((struct s_140317be0_1 *)(local_4e)));
        v11 = ((char *)((void *)&g_147ec88d0)) + v4;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_4e)), 71, 1024, 1024, 1, 0, v3, 1, 1);
        sub_141fe3de0(v11, ((struct s_140317be0_1 *)(local_4e)));
        v12 = ((char *)((void *)&g_147ec88d8)) + v4;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_4e)), 56, 4, 4, 1, 0, v3, 1, 1);
        sub_141fe3de0(v12, ((struct s_140317be0_1 *)(local_4e)));
        v13 = ((char *)((void *)&g_147ec88e0)) + v4;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_4e)), 28, 256, 128, 1, 0, v3, 1, 1);
        sub_141fe3de0(v13, ((struct s_140317be0_1 *)(local_4e)));
        v14 = ((char *)((void *)&g_147ec88e8)) + v4;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_4e)), 28, 512, 8, 1, 0, v3, 1, 1);
        sub_141fe3de0(v14, ((struct s_140317be0_1 *)(local_4e)));
        v1 = 0;
        v2 = 1;
    } while ((*(uint8_t *)local_54 & 1) != 0);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_4e)), 41, 256, 256, 1, 0, 0, 1, 1);
    sub_141fe3de0(&g_147ec8940, ((struct s_140317be0_1 *)(local_4e)));
    return;
}

void sub_142e7a960(void)
{
    sub_142e7a620(&g_147ec88a0);
    sub_142e7a620(&g_147ec88a8);
    sub_142e7a620(&g_147ec88b0);
    sub_142e7a620(&g_147ec88b8);
    sub_142e7a620(&g_147ec88c0);
    sub_142e7a620(&g_147ec88c8);
    sub_142e7a620(&g_147ec88d0);
    sub_142e7a620(&g_147ec88d8);
    sub_142e7a620(&g_147ec88e0);
    sub_142e7a620(&g_147ec88e8);
    sub_142e7a620(&g_147ec88f0);
    sub_142e7a620(&g_147ec88f8);
    sub_142e7a620(&g_147ec8900);
    sub_142e7a620(&g_147ec8908);
    sub_142e7a620(&g_147ec8910);
    sub_142e7a620(&g_147ec8918);
    sub_142e7a620(&g_147ec8920);
    sub_142e7a620(&g_147ec8928);
    sub_142e7a620(&g_147ec8930);
    sub_142e7a620(&g_147ec8938);
    sub_142e7a620(&g_147ec8940);
    sub_142e77d80();
    *(uint64_u *)&g_147ed03d0 = 0;
    *(uint64_u *)&g_147ec8950 = 0;
    *(uint64_u *)&g_147ed0410 = 0;
    *(uint64_u *)&g_147ed0430 = 0;
    return;
}

void sub_142e7aa90(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v14, v16, v18;
    bool v3, v15, v20, v24;
    uint8_t v4, v7;
    uint128_t v5, v6, v8, v10;
    float v9, v12;
    int32_t v11;
    uint64_t v13;
    uint64_t v17, v19, v21, v22, v23;
    uint64_t local_50;

    v1 = *(uint32_u *)&g_147ec8848;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147ec8848, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint8_t *)&g_147ec8860;
            *(uint8_t *)a2 = v4;
            if (v4 != 1) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_147ec8848)));
                return;
            }
            sub_142e78340();
            v5 = v_fmuladd32x4((uint128_t)a1, v_sitof32x4((uint128_t)*(uint64_u *)&g_147ed03f8), u128(0xbf000000bf000000, 0xbf000000bf000000));
            v6 = v_fcmp_olt32x4(v5, 0);
            v7 = movemask64x2(v_shuffle32x4(v6, v6, 0, 0, 5, 5));
            if ((v7 & 2) != 0) {
                v8 = 0xbf000000;
            } else {
                v8 = 0x3f000000;
            }
            v9 = as_f32((uint32_t)v8) + as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
            v10 = insert128(v8, as_u32(v9), 0, 32);
            v11 = f32_to_i32_trunc(v9);
            if ((v7 & 1) != 0) {
                v12 = -0.5f;
            } else {
                v12 = 0.5f;
            }
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ed03e8 + 8))(&g_147ed03e8, ((uint64_t)(uint32_t)v11 << 32) | f32_to_i32_trunc(v12 + as_f32((uint32_t)v5)), 0, v10);
            sub_140323580(((struct s_14002cd70_36 *)(&g_147ec8848)));
            return;
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&g_147ec8848, v1, v1 + 256);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)*(uint64_u *)&g_147ec8850 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = *(uint64_u *)&g_147ec8850;
            v18 = v16;
            for (;;) {
                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                    pause();
                    v17 = *(uint64_u *)&g_147ec8850;
                } else {
                    v19 = atomic_cas64((uint64_t)&g_147ec8850, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = *(uint64_u *)&g_147ec8850;
        do {
            local_50 = v22;
            for (; v22 <= 4294967295; v22 = local_50) {
                if ((uint8_t)sub_140006180(&g_147ec8850, 1, &local_50) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&g_147ec8850, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_50 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}
