#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b0b300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/network/network_1406893f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/audio/audio_1407f25c0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d670.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/frontend/frontend_140c892f0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/camera/camera_140d9abd0.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_140e789c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e920.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411ba140.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/animation/animation_1413712d0.h"
#include "americas/src/sub_story/game/peds/peds_141476620.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/audio/audio_141664fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e840.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/physics/physics_1416d5490.h"
#include "americas/src/sub_story/game/camera/camera_1418be420.h"
#include "americas/src/sub_story/game/system/system_1418eb270.h"
#include "americas/src/sub_story/game/weapons/weapons_1418f00b0.h"
#include "americas/src/sub_story/game/network/network_141912320.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/frontend/frontend_141979c70.h"
#include "americas/src/sub_story/game/task/ai_1419f2110.h"
#include "americas/src/sub_story/game/network/network_141a153e0.h"
#include "americas/src/sub_story/game/network/network_141a16520.h"
#include "americas/src/sub_story/game/network/network_141a16c70.h"
#include "americas/src/sub_story/game/script/script_141b458b0.h"
#include "americas/src/sub_story/game/peds/peds_141b6d6e0.h"
#include "americas/src/sub_story/game/physics/physics_141b6d8a0.h"
#include "americas/src/sub_story/game/peds/peds_141b6d8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79e60.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5030.h"
#include "americas/src/sub_story/game/animation/animation_1420c14a0.h"
#include "americas/src/sub_story/game/peds/peds_1420c6500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e13b0.h"
#include "americas/src/sub_story/game/peds/peds_142104f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cb850.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/network/network_1426e7dc0.h"
#include "americas/src/sub_story/game/peds/peds_14282ec50.h"
#include "americas/src/sub_story/game/scene/scene_142965d50.h"
#include "americas/src/sub_story/game/scene/scene_1429663a0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142fe6ff0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_14363f2b0.h"
#include "americas/src/sub_story/game/animation/animation_1436627c0.h"
#include "americas/src/sub_story/game/network/network_143668dc0.h"
#include "americas/src/sub_story/game/camera/camera_143ddc1d0.h"
#include "americas/src/sub_story/game/peds/peds_1440e3ab0.h"
#include "americas/src/sub_story/game/peds/peds_1440e3ae0.h"
#include "americas/src/sub_story/game/network/network_1440eac60.h"
#include "americas/src/sub_story/game/weapons/weapons_1442df6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e4280.h"
#include "americas/src/sub_story/game/peds/peds_1442eebe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433db50.h"
#include "americas/src/sub_story/game/scene/scene_14433df10.h"
#include "americas/src/sub_story/game/system/system_1443bf1d0.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_144629bb0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144712890.h"
#include "americas/src/sub_story/game/camera/camera_144d96670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457755c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e1080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e1120.h"
#include "americas/src/sub_story/game/task/ai_1458a6ba0.h"
#include "americas/src/sub_story/game/peds/peds_1458c77f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fff20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918ff0.h"
#include "americas/src/sub_story/game/peds/peds_145b600e0.h"
#include "americas/src/sub_story/game/stats/stats_145de5400.h"
#include "americas/src/sub_story/game/audio/audio_145de54c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"

struct class_1466d5c20 *class_1466d5c20::ctor(struct s_144b0b300_1 *a2)
{
    v256_t v1;
    uint32_t v2, v3;
    float v4;
    uint64_t v5, v6;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1466d5c20_vtbl *)((void *)&g_1466d5c20));
    this->f0x248_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 592)));
    sub_141912320(((struct s_14043a470_0 *)(((char *)((void *)this)) + 608)), 7);
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 632)))->ctor((uint64_t)(7));
    ((struct s_1452f06f0_0 * (*)(FD_ANYARGS))sub_1452f06f0)(((char *)((void *)this)) + 728, 7);
    ((struct s_1452f06f0_0 * (*)(FD_ANYARGS))sub_1452f06f0)(((char *)((void *)this)) + 744, 7);
    ((struct s_14540ab70_0 * (*)(FD_ANYARGS))sub_14540ab70)(((char *)((void *)this)) + 760, 7);
    ((struct s_141a153e0_0 * (*)(FD_ANYARGS))sub_141a153e0)(((char *)((void *)this)) + 768, 7);
    sub_1407cc710(((char *)((void *)this)) + 928);
    *(uint128_t *)(((char *)((void *)this)) + 944) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 960) = *(uint128_t *)a2;
    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 992) = *(v256_u *)&a2->f0x10_32;
    *(v256_u *)(((char *)((void *)this)) + 976) = v1;
    this->f0x450_32 = 0;
    this->f0x454_8 = 0;
    sub_1451f5530(((struct s_1404610f0_1 *)(((char *)((void *)this)) + 1120)));
    v2 = a2->f0x2c_32;
    *(uint128_t *)(((char *)((void *)this)) + 1424) = 0;
    this->f0x5a0_32 = v2;
    this->f0x5bc_64 = 0;
    this->f0x5c4_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1448) = 0;
    v3 = a2->f0x10_32;
    *(uint128_u *)(((char *)((void *)this)) + 1480) = 0;
    this->f0x5d8_32 = 0;
    this->f0x5dc_32 = v3;
    this->f0x5e0_32 = 0;
    this->f0x5e4_8 = 0;
    this->f0x608_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1525) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1512) = 0;
    this->f0x610_32 = a2->f0x14_32;
    *(uint64_u *)(((char *)((void *)this)) + 1556) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1564) = 0xc61c3c0000000000;
    this->f0x624_64 = 0;
    this->f0x62c_32 = 0x3f000000;
    this->f0x660_32 = 0;
    this->f0x664_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1593) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1584) = v256(0, 0, 0, 0);
    this->f0x665_8 = this->f0x665_8 & 0xc0;
    this->f0x678_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1640) = 0;
    this->f0x690_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1664) = 0;
    this->f0x6a8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1688) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1712) = 0;
    this->f0x6c0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1749) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1736) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1781) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1768) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1813) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1800) = 0;
    v4 = this->f0x3e8_f32;
    this->f0x5fc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < -9999.0f), u128(0xc61c3c00c61c3c00, 0xc61c3c00c61c3c00), insert128(0x461c3c00, as_u32(f32_min_x86(9999.0f, v4)), 0, 32));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1b6;
    if ((*(uint8_t *)&g_14a955046 & 0x40) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955040, 0x40000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x40000000000000) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550c0, 0x40000000000000);
    }
    *(v256_u *)(((char *)((void *)this)) + 1024) = v256(0x4479c000, 0x4479c000, 0x4479c000, 0x4479c000);
    *(v256_u *)(((char *)((void *)this)) + 1056) = v256(0x4479c000, 0x4479c000, 0x4479c000, 0x4479c000);
    *(uint64_u *)(((char *)((void *)this)) + 1088) = 0x4479c000;
    *(uint64_u *)(((char *)((void *)this)) + 1096) = 0x4479c000;
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_1466d5c20 *class_1466d5c20::deleting_dtor(uint32_t a2)
{
    struct s_144b0b5e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144b119a0(this);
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

struct class_1466d5c20 *class_1466d5c20::vf4()
{
    struct s_144b0b6b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466d5c20 *v10;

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
            v10 = ((struct class_1466d5c20 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466d5c20 *)(v10))->ctor(((struct s_144b0b300_1 *)(((char *)((void *)this)) + 976)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_1466d5c20::vf12(struct s_140067360_1 *a2, uint128_t a3)
{
    struct class_1466d5c20 *self = this;
    uint128_t xmm9;
    uint128_t xmm12;
    struct s_144b0b750_32 *v1;
    float v2, v14, v18, v20, v29, v35, v41, v48, v55, v62, v69, v76, v80, v82, v85, v87, v88, v89, v101,
        v133, v134, v137, v139;
    struct s_144b0b750_33 *v3;
    uint32_t v4, v6, v8, v11, v13, v17, v21, v22, v27, v28, v30, v31, v34, v36, v37, v39, v42, v43, v45,
        v49, v50, v52, v56, v57, v59, v63, v64, v66, v70, v71, v73, v77, v84, v90, v92, v96, v100, v105;
    uint8_t v5, v7, v16, v19;
    struct s_144b0b750_34 *v9, *v15;
    void *v10, *v12;
    uint128_t v23, v24, v25, v26, v32, v33, v38, v40, v44, v46, v47, v51, v53, v54, v58, v60, v61, v65,
        v67, v68, v72, v74, v75, v78, v79, v94, v97, v98, v102, v104, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v135, v136, v138, v140, v142, v143, v144, v145, v146;
    int64_t v81;
    uint64_t v83;
    bool v86;
    struct s_144b0b750_39 *v91;
    struct s_144b0b750_41 *v93;
    struct s_144b0b750_42 *v95;
    uint16_t v99;
    struct s_144b0b750_43 *v103;
    struct s_141a16c70_0 *v141;
    uint8_t local_e8[12];
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_144b0b750_32 *)self->f0x10_64;
    if ((v1->f0x36_8 & 6) != 0) {
        a2->f0x4_8 = 1;
        return;
    }
    if ((v1->f0x31_8 & 0x41) != 0) {
        a2->f0x4_8 = 1;
        return;
    }
    v2 = a2->f0x0_f32;
    v3 = (struct s_144b0b750_33 *)v1->f0x38_64;
    if (__builtin_expect(!!(v3 != NULL && (v3->f0x18_8 & 0x20) != 0), 0)) {
        a2->f0x4_8 = 1;
        return;
    }
    v4 = self->f0xd0_32;
    v5 = 1;
    v6 = v4 & 0x1fc0000;
    v7 = v6 == 0x80000;
    if ((v7 | ((self->f0x664_8 & 8) >> 3)) == 1) {
        v8 = (int32_t)(v4 << 7) >> 25;
        if (v8 >= 2) {
            if (v8 == 5) {
                v9 = (struct s_144b0b750_34 *)self->f0x2c8_64;
                if (v9 == NULL || (v9->f0x22c_8 & 2) == 0) {
                    v5 = self->f0x690_8 ^ 1;
                } else {
                    v5 = 0;
                }
            } else if (v8 != 3) {
                v5 = 0;
            }
        }
    }
    v10 = ((char *)((void *)v1)) + 112;
    local_b8 = *(uint128_t *)v10;
    sub_144dc3790(&local_b8, local_e8);
    v11 = self->f0x450_32;
    v12 = ((char *)((void *)self)) + ((uint64_t)v11 << 3);
    *(uint32_u *)(((char *)(v12)) + 1024) = *(uint32_u *)&local_e8[8];
    *(uint32_u *)(((char *)(v12)) + 1028) = *(uint32_u *)&g_14abbef40;
    v13 = v11 + 1;
    self->f0x450_32 = v13;
    if (v13 >= 10) {
        self->f0x450_32 = 0;
        self->f0x454_8 = v6 == 0x40000;
    }
    if ((v7 | v5) != 1) {
        a2->f0x4_8 = 1;
        return;
    }
    local_c8 = *(uint128_t *)v10;
    sub_144dc3790(&local_c8, local_e8);
    v14 = *(float_u *)&local_e8[8];
    v15 = (struct s_144b0b750_34 *)self->f0x2c8_64;
    if (v15 == NULL) {
        v16 = 0;
    } else if ((v15->f0x22c_8 & 2) == 0) {
        v16 = 0;
    } else {
        v17 = *(uint32_u *)(sub_144e63d10(v1->f0x9c_32) + 564);
        if (__builtin_expect(!!(((uint8_t)v17 & 0x20) != 0), 0)) {
            v16 = (v17 >> 26) & 1;
        } else {
            v16 = 0;
        }
    }
    if (v6 == 0x40000) {
        if (0.0f > self->f0x3c8_f32) {
            v18 = self->f0x608_f32;
            if (v18 > v14 && as_f32(as_u32(v14 - v18) & 0x7fffffff) > 0.025f) goto L_144b0b94c;
        }
        v19 = 0;
        goto L_b26;
    }
L_144b0b94c:
    if (self->f0x454_8 != 1) {
        v19 = 1;
    } else {
        v20 = self->f0x400_f32;
        v21 = self->f0x40c_32;
        v22 = self->f0x404_32;
        v23 = self->f0x408_32;
        v24 = self->f0x410_32;
        v25 = self->f0x418_32;
        v26 = self->f0x420_32;
        v28 = v21 > v22 ? v21 : v22;
        v27 = v21 < v22 ? v21 : v22;
        v29 = (float)(int64_t)(uint64_t)v21;
        v30 = self->f0x414_32;
        v31 = v30 < v27 ? v30 : v27;
        v32 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v29 < v20), 0, 32), v23, (uint128_t)as_u32(v20));
        v33 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 < v29), v23, (uint128_t)as_u32(v20));
        v34 = v30 > v28 ? v30 : v28;
        v35 = (float)(int64_t)(uint64_t)v30;
        v36 = self->f0x41c_32;
        v37 = v36 < v31 ? v36 : v31;
        v38 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < v35), 0, 32), v24, v33);
        v39 = v36 > v34 ? v36 : v34;
        v40 = v_select32x4(insert128(xmm12, (uint32_t)-(int32_t)(v35 < as_f32((uint32_t)v32)), 0, 32), v24, v32);
        v41 = (float)(int64_t)(uint64_t)v36;
        v42 = self->f0x424_32;
        v43 = v42 < v37 ? v42 : v37;
        v44 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < v41), 0, 32), v25, v38);
        v45 = v42 > v39 ? v42 : v39;
        v46 = v_select32x4(insert128(xmm12, (uint32_t)-(int32_t)(v41 < as_f32((uint32_t)v40)), 0, 32), v25, v40);
        v47 = self->f0x428_32;
        v48 = (float)(int64_t)(uint64_t)v42;
        v49 = self->f0x42c_32;
        v50 = v49 < v43 ? v49 : v43;
        v51 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < v48), 0, 32), v26, v44);
        v52 = v49 > v45 ? v49 : v45;
        v53 = v_select32x4(insert128(xmm9, (uint32_t)-(int32_t)(v48 < as_f32((uint32_t)v46)), 0, 32), v26, v46);
        v54 = self->f0x430_32;
        v55 = (float)(int64_t)(uint64_t)v49;
        v56 = self->f0x434_32;
        v57 = v56 < v50 ? v56 : v50;
        v58 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < v55), 0, 32), v47, v51);
        v59 = v56 > v52 ? v56 : v52;
        v60 = v_select32x4(insert128(xmm9, (uint32_t)-(int32_t)(v55 < as_f32((uint32_t)v53)), 0, 32), v47, v53);
        v61 = self->f0x438_32;
        v62 = (float)(int64_t)(uint64_t)v56;
        v63 = self->f0x43c_32;
        v64 = v63 < v57 ? v63 : v57;
        v65 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) < v62), 0, 32), v54, v58);
        v66 = v63 > v59 ? v63 : v59;
        v67 = v_select32x4(insert128(xmm9, (uint32_t)-(int32_t)(v62 < as_f32((uint32_t)v60)), 0, 32), v54, v60);
        v68 = self->f0x440_32;
        v69 = (float)(int64_t)(uint64_t)v63;
        v70 = self->f0x444_32;
        v71 = v70 < v64 ? v70 : v64;
        v72 = v_select32x4(insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < v69), 0, 32), v61, v65);
        v73 = v70 > v66 ? v70 : v66;
        v74 = v_select32x4(insert128(xmm9, (uint32_t)-(int32_t)(v69 < as_f32((uint32_t)v67)), 0, 32), v61, v67);
        v75 = self->f0x448_32;
        v76 = (float)(int64_t)(uint64_t)v70;
        v77 = self->f0x44c_32;
        v78 = v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) < v76), 0, 32), v68, v72);
        v79 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v76 < as_f32((uint32_t)v74)), v68, v74);
        v80 = (float)(int64_t)(uint64_t)v77;
        v81 = (v77 > v73 ? v77 : v73) - (v77 < v71 ? v77 : v71);
        v19 = !(0.25f > as_f32(as_u32((as_f32((uint32_t)v_select32x4(insert128(v78, (uint32_t)-(int32_t)(as_f32((uint32_t)v78) < v80), 0, 32), v75, v78)) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v80 < as_f32((uint32_t)v79)), v75, v79))) / ((float)v81 * 0.001f)) & 0x7fffffff));
    }
L_b26:
    if (!((v16 | (v19 ^ 1)) != 1 || !(self->f0xd8_f32 > 0.0f))) {
        v82 = v2 + self->f0x60c_f32;
    } else {
        self->f0x608_f32 = v14;
        v82 = 0.0f;
    }
    self->f0x60c_f32 = v82;
    if (v5 == 0) {
        a2->f0x4_8 = 1;
        return;
    }
    v83 = sub_140845a20(v1);
    if ((self->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        v84 = v1->f0x9c_32;
        if (__builtin_expect(!!(*(uint64_u *)(sub_144e63d10(v84) + 2344) != 0), 1)) {
            if (*(uint8_t *)(*(uint64_u *)(sub_144e63d10(v84) + 2344) + 12) == 4) {
                v85 = self->f0x5dc_f32;
                v86 = 1.5f >= v85;
                if (v86) {
                    v87 = 0.3f;
                } else {
                    v87 = 5.0f;
                }
                if (__builtin_expect(!!(v86), 1)) {
                    v88 = 1.5f;
                } else {
                    v88 = 2.0f;
                }
                if (v86) {
                    v89 = 1000.0f;
                } else {
                    v89 = 0.0f;
                }
                if (__builtin_expect(!!((self->f0x5a0_8 & 1) != 0), 0)) {
                    v87 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v85 <= 1.5f), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), u128(0x4040000040400000, 0x4040000040400000)));
                }
                v90 = f32_to_i64_trunc(v89);
                goto L_b54;
            }
        }
        if ((uint8_t)v83 == 0) {
            v90 = 100;
            v87 = 2.0f;
            v88 = 1.25f;
        } else {
            v91 = (struct s_144b0b750_39 *)sub_144da6540(v84);
            if (v91 == NULL) {
                v90 = 100;
                v87 = 2.0f;
                v88 = 1.25f;
            } else {
                v90 = 100;
                v87 = 2.0f;
                v88 = v91->f0xcd0_f32 * 1.25f;
            }
        }
    L_b54:
        v92 = *(uint32_u *)&g_14abbef40;
        if (((v92 <= v90 + *(uint32_u *)(sub_144e63d10(v84) + 2452)) | (uint8_t)v83) == 0) {
            v93 = (struct s_144b0b750_41 *)sub_144dd7540(v84);
            if (v93 != NULL) {
                if ((v93->f0x11_8 & 2) != 0) {
                    v87 = 0.0f;
                }
            }
            v94 = (uint128_t)as_u32(f32_max_x86(f32_fma(-v2, v87, 1.0f), 0.0f));
            self->f0x3c0_64 = v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), (uint128_t)self->f0x3c0_64);
        }
        if ((self->f0x5a1_8 & 0x10) != 0) {
            if ((uint8_t)sub_1450db1b0(v1->f0x9c_32) != 0) {
                if (self->f0x3c8_f32 > 0.0f) {
                    v95 = (struct s_144b0b750_42 *)sub_141083560(((struct class_1462e6510 *)(v1)));
                    if (v95 == NULL) {
                        self->f0x3c8_f32 = f32_fma(v2, -2.0f, 1.0f) * self->f0x3c8_f32;
                    } else {
                        sub_14501bda0(v95->f0x308_64, v95->f0x2a45_8, local_e8, v95->f0x2b14_16, v95->f0x2b16_8);
                        v96 = *(uint32_u *)&g_14a9b3f50;
                        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_e8))))), 0, 0.5f, v96) == 0) {
                            self->f0x3c8_f32 = f32_fma(v2, -2.0f, 1.0f) * self->f0x3c8_f32;
                        }
                    }
                }
            }
        }
        if ((uint8_t)v83 != 0) {
            sub_142fe6ff0(a2, v1, ((struct s_1400044d0_16 *)(((char *)((void *)self)) + 960)));
            v97 = *(uint128_t *)&self->f0x3c0_64;
            goto L_b77;
        }
        v98 = (uint128_t)as_u32(v88 * v2);
        v97 = v_fmuladd32x4(*(uint128_t *)&g_146dd5290, v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)&self->f0x3c0_64);
        *(uint128_t *)&self->f0x3c0_64 = v97;
        v99 = self->f0x5a0_32;
    } else {
        v100 = self->f0x5a0_32;
        if ((v100 >> 17) & 1) {
            v101 = 0.0f;
        } else {
            v101 = 0.8f;
        }
        v102 = (uint128_t)as_u32(f32_fma(-v2, v101, 1.0f));
        self->f0x3c0_64 = v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), (uint128_t)self->f0x3c0_64);
        v97 = v_fmuladd32x4(*(uint128_t *)&g_146dd5290, v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), *(uint128_u *)&self->f0x3c0_64);
        *(uint128_t *)&self->f0x3c0_64 = v97;
        if ((uint8_t)v83 != 0) goto L_b77;
        v99 = v100;
    }
    if ((v99 >> 11) & 1) {
        if ((uint8_t)sub_1450db1b0(v1->f0x9c_32) != 0) {
            v103 = (struct s_144b0b750_43 *)((uint64_t (*)(FD_ANYARGS))sub_141083560)(v1,   &v104);
            if (v103 != NULL) {
                sub_14501bda0(v103->f0x308_64, v103->f0x2a45_8, local_e8, v103->f0x2b58_16, v103->f0x2b5a_8);
                v105 = *(uint32_u *)&g_14a9b3f50;
                v106 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_e8))))), v105) ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_14501bda0(v103->f0x308_64, v103->f0x2a45_8, &local_d0, v103->f0x2b54_16, v103->f0x2b56_8);
                v107 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_d0))))), v105);
                v108 = *(uint32_u *)&g_14a951450;
                v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                v110 = v_shuffle32x4(v_shuffle32x4(v107, v106, 0, 4, 1, 5), v107, 0, 1, -1, 4);
                v111 = (uint128_t)as_u32(as_f32((uint32_t)v109) * 0.63661975f);
                v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
                v113 = (v112 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v114 = v_ftosi_rtz32x4(v_fadd32x4(v112, v113));
                v115 = v_sitof32x4(v114);
                v116 = v_fmuladd32x4(v115, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v115, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v109));
                v117 = v_fmul32x4(v116, v116);
                v118 = v_fmuladd32x4(v_fmul32x4(v117, v116), v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v116);
                v119 = v114 & u128(0x100000001, 0x100000001);
                v120 = v_fmuladd32x4(v117, v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v121 = v_select32x4(v_eq32x4(v119, 0), v118, v120);
                v122 = v_select32x4(v_sub32x4(0, v119), v118, v120);
                v123 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v114, v_eq32x4(v113, v113)) & u128(0x200000002, 0x200000002), 0), v122, v122 ^ u128(0x8000000080000000, 0x8000000080000000)), v110);
                v124 = v_fmul32x4(v_select32x4(v_eq32x4(v114 & u128(0x200000002, 0x200000002), 0), v121, v121 ^ u128(0x8000000080000000, 0x8000000080000000)), v110);
                v125 = v_shuffle32x4(v123, v123, 1, 0, 7, 7);
                v126 = v_fsub32x4(v125, v124);
                v127 = v_fadd32x4(v124, v125);
                v128 = v_shuffle32x4(v126, v126, 1, 1, 3, 3);
                self->f0x6dc_32 = v_select32x4(insert128(v128, (uint32_t)-(int32_t)(as_f32((uint32_t)v128) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v128))), 0, 32));
                self->f0x6fc_32 = v_select32x4(insert128(v127, (uint32_t)-(int32_t)(as_f32((uint32_t)v127) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v127))), 0, 32));
                v104 = v_shuffle32x4(v_shuffle32x4(v127, v127, 0, 0, 6, 5), v126, 5, 1, -1, 3);
            }
            v129 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            if (as_f32((uint32_t)v131) > 0.0f) {
                v132 = v_fmul32x4(v97, v97);
                v133 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)));
                v134 = as_f32(rsqrtss(as_u32(v133)));
                v135 = rsqrtps(v131);
                v136 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v133) & as_u32(f32_fma(f32_fma(v134 * v134 * v133, -0.5f, 0.5f), v134, v134) * v133)) * *(float_u *)&g_14a94ba64, 2.0f));
                v137 = *(float_u *)&g_14a94ba70;
                v138 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v104), v_shuffle32x4(v136, v136, 0, 0, 0, 0)), v97, 0, 1, 6, 6);
                if (!(v137 > 1.0f)) {
                    if (f32_max_x86(0.0f, v137) > 0.0f) {
                        v139 = 1.0f / f32_fma(v137 * v137, 0.5f, v137 + 1.0f);
                        v140 = (uint32_t)~(int32_t)-(int32_t)(v139 < 0.0f) & as_u32(f32_min_x86(1.0f, v139));
                        v97 = v_fmuladd32x4(v_fsub32x4(v97, v138), v_shuffle32x4(v140, v140, 0, 0, 0, 0), v138);
                    }
                } else {
                    v97 = v138;
                }
            }
        }
    }
L_b77:
    v141 = (struct s_141a16c70_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v141 != NULL) {
        v142 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
        v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
        v145 = rsqrtps(v144);
        v146 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v97);
        local_a8 = v_select32x4(v_fcmp_olt32x4(u128(0x4df166184df16618, 0x4df166184df16618), v144), v_fmul32x4(v146, u128(0x46afc80046afc800, 0x46afc80046afc800)), v_select32x4(v_fcmp_olt32x4(v144, 0), v_fmul32x4(v146, 0), v97));
        sub_141a16c70(v141, &local_a8, 100.0f);
    }
    self->f0x664_8 = self->f0x664_8 | 8;
    a2->f0x4_8 = 1;
    return;
}

int8_t class_1466d5c20::vf14()
{
    uint64_t v1;

    if ((this->f0x5a2_8 & 1) != 0) {
        v1 = ((uint64_t)(((char *)(sub_144f12500(*(uint32_u *)(this->f0x10_64 + 156)))) + 532));
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xbf;
    }
    return 1;
}

int32_t class_1466d5c20::vf21()
{
    uint64_t rbx;
    uint32_t v1, v2, v5, v7, v9, v10;
    struct s_1400be6b0_0 *v3, *v15;
    struct s_144b0c330_32 *v4;
    struct s_144b0c330_33 *v6;
    struct s_144b0c330_34 *v8;
    void *v11;
    struct s_144b0c330_35 *v12;
    struct s_14089f280_0 *v13;
    uint64_t v14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x140000) {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x140000);
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_1400be6b0_0 *)this->f0x2c8_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x140000);
        sub_144ecf9b0();
        return v2;
    }
    v4 = (struct s_144b0c330_32 *)this->f0x10_64;
    if ((uint8_t)sub_1400be6b0(v3, 0xb27df015) != 0) {
        this->f0x665_8 = this->f0x665_8 | 4;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_144b0c330_33 *)sub_144f03110(v5);
    if (v6 == NULL) {
        rbx = v5;
    } else {
        v7 = v6->f0x50_32;
        if (v7 == 0x1ffff) {
            rbx = v5;
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                rbx = v5;
            } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                rbx = v5;
            } else {
                v11 = (void *)v8->f0x0_64;
                if (v11 == NULL) {
                    rbx = v5;
                } else {
                    rbx = *(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156);
                }
            }
        }
    }
    v12 = (struct s_144b0c330_35 *)sub_144da6540((uint32_t)rbx);
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct s_14089f280_0 *)v12->f0x10a8_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_1400be6b0(v3, 0x550a14cf) == 0), 1)) {
        if ((uint8_t)sub_1400be6b0(v3, 0x12398ef2) != 0) {
            if ((uint8_t)sub_144da28f0((uint32_t)rbx) != 0) {
                v14 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_14089f3f0(v13, 1) != 0) {
                    this->f0x664_8 = this->f0x664_8 | 4;
                } else if ((uint8_t)sub_14089f280(v13, v14) != 0) {
                    this->f0x664_8 = this->f0x664_8 | 4;
                }
            }
        }
    } else {
        this->f0x664_8 = this->f0x664_8 | 4;
    }
    v15 = (struct s_1400be6b0_0 *)this->f0x2c8_64;
    if ((uint8_t)sub_1400be6b0(v15, 0x12398ef2) != 0) {
        this->f0x664_8 = this->f0x664_8 | 0x10;
    }
    if ((uint8_t)sub_1400be6b0(v15, 0x1c2b5199) == 0) {
        if ((uint8_t)sub_1400be6b0(v15, 0xd97c4c50) != 0) {
            this->f0x664_8 = this->f0x664_8 | 0x20;
        }
    } else {
        this->f0x664_8 = this->f0x664_8 & 0xdf;
    }
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x140000);
    sub_144ecf9b0();
    return v2;
}

int32_t class_1466d5c20::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14433df10_0 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 7), 1)) {
            return 1;
        }
        v1 = (struct s_14433df10_0 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144b0df90(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144b0dcb0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            return sub_144b0d490(this, v1);
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_144b0e3e0(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b0dfc0(this, v1);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_144b0f460(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b0eec0(this, v1);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144b0e7b0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b0e650(this, v1);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_144b11970(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b11940(this, v1);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_144b0ed50(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_144b0ea60(this, v1);
        case 6:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_144b0e9e0(this, v1);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144b0e950(this, v1);
            return 0;
        case 7:
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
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
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_1466d5c20::vf28()
{
    struct s_144b0c660_32 *v1, *v10;
    uint32_t v2, v7, v9, v11, v13, v14, v17, v18, v21, v24, v25;
    uint64_t v3, v4, v19, v27;
    struct s_140264ac0_0 *v5;
    void *v6, *v15, *v20, *v28, *v29;
    struct s_144b0c660_33 *v8;
    struct s_144b0c660_34 *v12;
    struct s_144b0c660_35 *v16;
    struct s_144b0c660_38 *v22;
    struct s_144b0c660_39 *v23;
    struct s_144b0c660_40 *v26;
    struct s_144b0c660_41 *v30;
    struct s_144b0c660_42 *v31;
    uint8_t local_39;
    uint64_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144b0c660_32 *)this->f0x10_64;
    sub_1443bf1d0(((struct s_140395ba0_33 *)(((char *)((void *)this)) + 928)), v1);
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if ((uint8_t)sub_144ed25d0(v2) == 0) {
        if ((uint8_t)sub_14523a4d0(v1) == 0) goto L_b4;
    }
    v4 = sub_144e6ea40(v2);
    if (v4 != 0) {
        v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
        v6 = (void *)(v3 + 8144);
        local_39 = 1;
        sub_140264ac0(v5, 0x3f33ec53, &local_39, 2);
        sub_140a00ca0(((struct s_140030170_0 *)(v6)));
        sub_140bd3520(((struct s_140030170_0 *)(v6)));
        sub_140a00d80(((struct s_140030170_0 *)(v6)), 0);
        ((void (*)(FD_ANYARGS))sub_140fc8c50)(v6, 0);
        ((void (*)(FD_ANYARGS))sub_140437dc0)(v6, 0);
        ((uint64_t (*)(FD_ANYARGS))sub_141476b70)(v6, 0);
    }
L_b4:
    if (((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25) | 4) == 5) {
        v7 = v1->f0x9c_32;
        v8 = (struct s_144b0c660_33 *)sub_144f03110(v7);
        if (v8 == NULL) {
            v9 = v7;
            v10 = v1;
        } else {
            v11 = v8->f0x50_32;
            if (v11 == 0x1ffff) {
                v9 = v7;
                v10 = v1;
            } else {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) != 0) {
                    v9 = v7;
                    v10 = v1;
                } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v9 = v7;
                    v10 = v1;
                } else {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 == NULL) {
                        v9 = v7;
                        v10 = v1;
                    } else {
                        v10 = ((struct s_1400016d0_33 *)(((char *)(v15)) + v13 * v12->f0x8_32));
                        v9 = v10->f0x9c_32;
                    }
                }
            }
        }
        if ((uint8_t)sub_144da28f0(v9) != 0) {
            v16 = (struct s_144b0c660_35 *)sub_1450718b0(v10, 1);
            if (v16 != NULL) {
                if ((uint8_t)sub_140845a20(v1) != 0) {
                    sub_14501bda0(v16->f0x308_64, v16->f0x2a45_8, &local_38, v16->f0x2b14_16, v16->f0x2b16_8);
                    v17 = *(uint32_u *)&g_14a9b3f50;
                    if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), 0, 0.5f, v17) == 0) {
                        v18 = this->f0x5a0_32;
                        if (!((v18 >> 12) & 1)) {
                            this->f0x5a0_32 = v18 | 0x1000;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
        v19 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
        v20 = (void *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(v19 + ((uint64_t)*(uint8_t *)(v19 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 16))(v20)   != 0) {
            if ((uint8_t)sub_144620830(v1) != 0) {
                sub_144620600(v1->f0x9c_32);
            }
        }
    }
    v21 = v1->f0x9c_32;
    v22 = (struct s_144b0c660_38 *)sub_144fa1860(v21);
    v23 = (struct s_144b0c660_39 *)sub_144e63d10(v21);
    v24 = this->f0xd0_32;
    v25 = (int32_t)(v24 << 7) >> 25;
    if (v25 <= 5) {
        switch ((uint64_t)v25) {
        case 0: case 1:
            sub_1404e1a70(((struct s_1400016d0_33 *)(this->f0x10_64)), v24, 1);
            if ((int8_t)this->f0x5a1_8 <= -1) {
                v22->f0xe65_8 = v22->f0xe65_8 | 8;
            }
            break;
        case 2:
            if (__builtin_expect(!!(this->f0x660_32 != 1), 1)) {
                v26 = (struct s_144b0c660_40 *)this->f0x20_64;
                if (((v26 == NULL) | (this->f0x68_32 == 0)) == 0) {
                    if ((v26->f0x658_8 & 2) != 0) {
                        v22->f0xe40_8 = v22->f0xe40_8 & 0xf7;
                    } else {
                        v22->f0xe5b_8 = v22->f0xe5b_8 | 0x40;
                    }
                }
            }
            v27 = v22->f0xe60_64;
            v22->f0xe60_64 = v27 | 1;
            if ((int8_t)this->f0x5a1_8 <= -1) {
                v22->f0xe60_64 = v27 | 0x80000000001;
            }
            break;
        case 3:
            v22->f0xe59_8 = v22->f0xe59_8 | 0x80;
            break;
        case 4:
            break;
        case 5:
            v23->f0x224_8 = v23->f0x224_8 | 0x80;
            v28 = (void *)(v3 + 5896);
            *(uint8_t *)v28 = *(uint8_t *)v28 | 2;
            break;
        default:
            __unreachable();
        }
    }
    v29 = (void *)(v3 + 366);
    *(uint8_t *)v29 = *(uint8_t *)v29 | 0x20;
    v30 = (struct s_144b0c660_41 *)v23->f0x928_64;
    if (v30 != NULL && v30->f0xc_8 == 4) {
        v23->f0x225_8 = v23->f0x225_8 | 8;
    }
    v23->f0x221_8 = v23->f0x221_8 | 1;
    v31 = (struct s_144b0c660_42 *)sub_14531ddb0(v1->f0x9c_32);
    if (v31 != NULL) {
        sub_1418be4e0(((struct s_14000b5b0_32 *)(v31->f0xd0_64)), 0.1f);
    }
    if ((this->f0x5a2_8 & 1) != 0) {
        sub_144ed04c0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 1);
    }
    this->f0x624_32 = (uint32_t)sub_144b112e0(v1->f0x9c_32);
    *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
        sub_143ddc1d0();
    }
    sub_144ecf9b0();
    return 0;
}

int32_t class_1466d5c20::vf29()
{
    struct s_144b0ca40_32 *v1;
    int32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9;
    struct s_144b0ca40_33 *v6;
    struct s_144b0ca40_34 *v10;
    uint32_t v11, v12, v13;
    uint128_t v14;
    void *v15;
    uint8_t local_158[304];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144b0ca40_32 *)this->f0x10_64;
    v2 = this->f0x68_32;
    if (v2 >= 1) {
        v3 = (int64_t)v2 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v4 << 3) + 40) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        while (v4 != 0) {
            v6 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v4 << 3) + 32)));
            if ((v6->f0xd0_32 & 0x7ff) == 34) goto L_b18;
            v7 = v6->f0x68_32;
            v4 = v4 - 1;
            if (v7 < 1) continue;
            v8 = (int64_t)v7 + 1;
            do {
                v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v4 << 3) + 40) = v9;
                    v4 = v4 + 1;
                }
                v8 = v8 - 1;
            } while (v8 > 1);
        }
    }
    if (this->f0x5c4_f32 > 2.0f && (this->f0xd0_32 & 0x1fc0000) != 0x140000) {
        v10 = (struct s_144b0ca40_34 *)sub_14531ddb0(v1->f0x9c_32);
        if (v10 != NULL) {
            v10->f0x5a8_8 = v10->f0x5a8_8 | 3;
        }
    }
L_b18:
    sub_144b11490(this);
    v11 = this->f0x5a0_32;
    if ((v11 >> 8) & 1) {
        this->f0x5a0_32 = v11 & 0xfffffeff;
    }
    v12 = this->f0xd0_32;
    v13 = (int32_t)(v12 << 7) >> 25;
    if (v13 >= 2) {
        if (__builtin_expect(!!(v13 == 5), 1)) {
            v14 = *(uint32_u *)(g_14a94ba74 + ((uint64_t)this->f0x690_8 << 2));
            goto L_b27;
        }
        if (v13 != 3) {
            sub_144ecf9b0();
            return 0;
        }
    }
    sub_1404e1a70(((struct s_1400016d0_33 *)(this->f0x10_64)), v12, 1);
    if ((this->f0x5a1_8 & 8) == 0) {
        if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) == 0) {
            sub_144ecf9b0();
            return 0;
        }
    }
    v14 = *(uint32_u *)(g_14a94ba60 + ((uint64_t)(uint8_t)sub_144ed25d0(v1->f0x9c_32) << 3));
L_b27:
    v15 = ((char *)((void *)this)) + 1800;
    sub_140d9abd0(v1, ((struct s_140002b30_32 *)(sub_141083560(((struct class_1462e6510 *)(v1))))), v14, ((struct s_140049ac0_43 *)(v15)));
    sub_144ecf9b0();
    return 0;
}

struct s_140f1af60_33 *class_1466d5c20::vf31()
{
    struct s_144b0cbf0_32 *v1;
    struct s_140fc33c0_0 *v2;
    struct s_1411b3c40_0 *v3;
    uint32_t v4, v6;
    struct s_144b0cbf0_34 *v5;
    uint64_t v7, v8;
    uint64_t local_40;
    uint8_t local_38[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144b0cbf0_32 *)this->f0x10_64;
    if ((this->f0x665_8 & 0x20) != 0) {
        sub_142637b00(0, 0);
        this->f0x665_8 = this->f0x665_8 & 0xdf;
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 592)));
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 728)));
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 744)));
    sub_141b6d8b0(v1);
    v2 = (struct s_140fc33c0_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (this->f0x2c8_64 != 0) {
        sub_1450e0910(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 632)));
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0x100000) {
        v3 = (struct s_1411b3c40_0 *)sub_144e63d10(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_1411b3c40(v3, 0);
        }
    }
    sub_140fc33c0(v2);
    if (this->f0x220_64 != 0 && (this->f0xc5_8 & 0x20) != 0) {
        sub_140c892f0(((struct s_14014bcc0_33 *)(*(uint64_u *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 0x6e68))), 0xaa4896aa);
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_144b0cbf0_34 *)sub_14531ddb0(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        sub_141b6d8a0(((struct s_14000b5b0_32 *)(v5->f0xd0_64)));
        v6 = v1->f0x9c_32;
    }
    v7 = ((uint64_t)(sub_1451cada0(v6)));
    if (v7 != 0) {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_144b11470;
        local_40 = v7;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        v6 = v1->f0x9c_32;
    }
    v8 = ((uint64_t)(sub_14074f4f0(v6)));
    if (v8 != 0) {
        sub_1409c72e0(((void *)(v8)));
    }
    sub_140c30d20(((struct class_14632f570 *)(this)));
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

void *class_1466d5c20::sub_144b0cd70()
{
    return ((char *)((void *)this)) + 632;
}

int32_t class_1466d5c20::vf75(struct s_1411b4a70_33 *a2, struct class_1462e6510 *a3, uint32_t a4)
{
    uint64_t rbp;
    uint32_t v1;
    uint64_t v2, v4;
    int32_t v3;
    void *v5;

    v1 = this->f0x5a0_32;
    if ((int8_t)v1 >= 0) {
        if ((uint8_t)sub_14147c710(a3, 0, (uint8_t)((v1 & 4) >> 2)) != 0) {
            sub_1419f2110(a2, 0x862d45ba, 1.0f, 0xffffffff);
            v2 = (rbp & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v3 = this->f0x68_32;
    if (v3 < 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = 0;
    v2 = 0;
    do {
        if (v4 >= this->f0x68_32) goto continue_b8;
        v5 = *(ptr_u *)(((char *)((void *)this)) + (v4 << 3) + 32);
        if (v5 != NULL) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 75))(v5, a2, a3, a4));
        }
    continue_b8:
        v4 = v4 + 1;
    } while ((uint64_t)v3 != v4);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t class_1466d5c20::vf78(uint32_t a2)
{
    struct s_144b0ce40_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_144b0ce40_32 *)this->f0x10_64;
    if (__builtin_expect(!!(*(uint8_t *)(sub_1411b34c0(v1->f0x9c_32) + 8044) == 0), 1)) {
        v2 = *(uint32_u *)(v1->f0x20_64 + 612);
        v3 = sub_144ead9e0(v2);
        if (a2 == 13) {
            if ((uint8_t)v3 != 0) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
        v4 = (v3 & 0xffffffffffffff00) | (((uint8_t)v3 ^ 1) & (a2 == 2));
    } else {
        v4 = 0;
    }
    return v4;
}

int8_t class_1466d5c20::vf115()
{
    return (int32_t)(this->f0xd0_32 << 7) < 167772160;
}

int32_t class_1466d5c20::vf117()
{
    uint32_t v1;

    v1 = this->f0x664_32;
    this->f0x664_8 = (uint8_t)((this->f0xd0_32 & 0x1fc0000) != 0 ? v1 : (uint32_t)((uint8_t)v1 | 4)) | 0x40;
    return v1;
}

int32_t class_1466d5c20::vf118(uint32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2, v4;
    struct s_144b0d490_1 *v3;

    v1 = a3 != 1;
    if (__builtin_expect(!!((v1 | (a2 == 7)) == 0), 1)) {
        v2 = this->f0x5a0_32;
        if ((v2 >> 20) & 1) {
            this->f0x5a0_32 = v2 & 0xffefffff;
        }
    }
    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 > 7) {
            return 1;
        }
        v3 = (struct s_144b0d490_1 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 0) {
                return sub_144b0d490(this, v3);
            }
            if (!v1) {
                sub_144b0dcb0(this, v3);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_144b0df90(this, v3);
            return 0;
        case 1:
            if (a3 == 0) {
                sub_144b0dfc0(this, v3);
                return 0;
            }
            if (!v1) {
                return sub_144b0e3e0(this, v3);
            }
            if (a3 != 2) {
                return 0;
            }
            sub_144b0e620(this, v3);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_144b0eec0(this, v3);
                return 0;
            }
            if (!v1) {
                return sub_144b0f460(this, v3);
            }
            break;
        case 3:
            if (a3 == 0) {
                sub_144b0e650(this, v3);
                return 0;
            }
            if (!v1) {
                sub_144b0e7b0(this, v3);
                return 0;
            }
            break;
        case 4:
            return 1;
        case 5:
            if (a3 == 0) {
                return sub_144b0ea60(this, v3);
            }
            if (!v1) {
                return sub_144b0ed50(this, v3);
            }
            break;
        case 6:
            if (a3 == 0) {
                sub_144b0e950(this, v3);
                return 0;
            }
            if (!v1) {
                return sub_144b0e9e0(this, v3);
            }
            break;
        case 7:
            if (a3 != 1) goto L_144b0cfaa;
            return 1;
        default:
            __unreachable();
        }
        if (a3 != 2) {
            return 0;
        }
        v4 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v4;
    }
L_144b0cfaa:
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v4 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v4;
}

int8_t class_1466d5c20::vf142(void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    bool v4;

    v1 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 32) + 612));
    if ((uint8_t)v1 == 0) {
        v2 = 0xbf800000;
        v3 = 0x3f800000;
    } else {
        v4 = (this->f0x5a0_8 & 1) == 0;
        if (v4) {
            v2 = 0;
        } else {
            v2 = 0xc0c90fdb;
        }
        if (v4) {
            v3 = 0;
        } else {
            v3 = 0x40c90fdb;
        }
    }
    *(uint32_u *)a2 = v2;
    *(uint32_u *)a3 = v3;
    return v1;
}

uint64_t class_1466d5c20::vf152(struct s_1400016d0_33 *a2, struct s_14005c700_37 *a3)
{
    uint64_t v1;
    void *v2;
    uint32_t local_28;
    uint32_t local_24;

    v1 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    if ((uint8_t)v1 != 0) {
        sub_144b0d1a0(this, &local_24, a3);
        this->f0x248_32 = local_24;
        v1 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    }
    v2 = ((char *)((void *)this)) + 632;
    local_28 = (uint8_t)v1 != 0 ? (uint32_t)0x8071cbb0 : 0x57f34ac0;
    sub_1408e2260(v2, &local_28);
    return sub_1402104d0(((struct class_146657060 *)(v2)), a2, &local_28, 0);
}

int8_t class_1466d5c20::vf154()
{
    struct s_140d8a700_0 *v1;
    uint64_t v2;

    v1 = (struct s_140d8a700_0 *)this->f0x270_64;
    v2 = sub_140299090(v1);
    if ((uint8_t)v2 != 0) {
        v2 = sub_140d8a6f0(v1);
        if ((uint8_t)v2 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_144b0d1a0(struct class_1466d5c20 *a1, void *a2, struct s_144b0d1a0_2 *a3)
{
    struct s_144b0d1a0_32 *v1;
    uint16_t v2, v27;
    struct s_144b0d1a0_33 *v3, *v5;
    uint64_t v4, v6, v9, v16, v17, v23, v24, v29, v30, v31, v32, v34, v37;
    void *v7, *v11, *v12, *v15, *v19, *v22, *v35, *v38;
    uint32_t v8, v14, v21, v36, v40;
    struct s_144b0d1a0_34 *v10;
    struct s_144b0d1a0_37 *v13;
    struct s_144b0d1a0_36 *v18;
    struct s_144b0d1a0_35 *v20;
    struct s_143663280_1 *v25;
    struct s_144b0d1a0_38 *v26;
    struct s_144b0d1a0_39 *v28, *v33, *v39;
    struct s_144b0d1a0_40 *v41;
    uint8_t local_84[28];
    uint8_t local_68[32];

    v1 = ((struct s_144b0d1a0_32 *)(*(ptr_u *)&g_14a952388));
    *(uint32_u *)a2 = 0;
    v2 = v1->f0x88_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144b0d1a0_33 *)v1->f0x80_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0xaa4896a9 ? v6 : ~v6 + v4;
        v5 = (struct s_144b0d1a0_33 *)(v8 < 0xaa4896aa ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v2 << 4;
    if ((uint64_t)v5 == (uint64_t)v3 + v9 || v5->f0x0_32 != 0xaa4896aa) {
        return;
    }
    v10 = (struct s_144b0d1a0_34 *)v5->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, 0x7c38f39f, a3, v9)   == 0) {
        return;
    }
    v11 = (void *)a3->f0x18_64;
    if (v11 == NULL) {
        v12 = (void *)(a3->f0x10_64 + 32);
        for (;;) {
            v13 = ((struct s_14004cb50_0 *)(*(ptr_u *)v12));
            v14 = v13->f0xc_32;
            if (v14 == 0) goto continue_b20;
            v15 = (void *)v13->f0x10_64;
            v16 = (uint64_t)v14 << 3;
            v17 = 0;
            do {
                v18 = ((struct s_140fc2d80_34 *)(*(ptr_u *)(((char *)(v15)) + v17)));
                if (v18 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 0x24e7293a)   != 0) goto break_b21;
                }
                v17 = v17 + 8;
            } while (v16 != v17);
        continue_b20:
            v12 = ((char *)((void *)v13)) + 40;
        }
    } else {
        v19 = ((char *)(v11)) + 32;
        for (;;) {
            v20 = ((struct s_14004cb50_0 *)(*(ptr_u *)v19));
            v21 = v20->f0xc_32;
            if (v21 == 0) goto continue_b13;
            v22 = (void *)v20->f0x10_64;
            v23 = (uint64_t)v21 << 3;
            v24 = 0;
            do {
                v18 = ((struct s_140fc2d80_34 *)(*(ptr_u *)(((char *)(v22)) + v24)));
                if (v18 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 0x24e7293a)   != 0) goto break_b21;
                }
                v24 = v24 + 8;
            } while (v23 != v24);
        continue_b13:
            v19 = ((char *)((void *)v20)) + 40;
        }
    }
break_b21:
    v25 = (struct s_143663280_1 *)v18->f0x20_64;
    *(uint64_u *)local_84 = 0x500000005;
    *(uint128_u *)&local_84[12] = 0;
    *(uint32_u *)&local_84[8] = 0xe4df46d5;
    sub_143663280(((struct class_1464852c0 *)(((char *)((void *)v10)) + 80)), v25, ((struct s_140001550_33 *)(local_84)), 1);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v26 = (struct s_144b0d1a0_38 *)sub_14366a280(v10, ((struct s_140001550_33 *)(local_84)), local_68);
    if (v26 == NULL) {
        return;
    }
    sub_1436696b0(((struct s_1436696b0_0 *)(v10)), ((struct s_140001550_33 *)(local_84)), ((struct s_14043a470_0 *)(((char *)((void *)a1)) + 608)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 5))(v26, 0x7352ab98)   == 0) {
        return;
    }
    v27 = v26->f0x20_16;
    if (v26->f0x10_8 == 0) {
        if (v27 == 0) {
            return;
        }
        v28 = (struct s_144b0d1a0_39 *)v26->f0x18_64;
        v29 = (uint32_t)v27 << 4;
        v30 = 0;
        while (*(uint32_u *)(((char *)((void *)v28)) + v30) != 0xe2e6a20d) {
            v30 = v30 + 16;
            if (v29 == v30) {
                return;
            }
        }
        v31 = v27;
    } else {
        if (v27 == 0) {
            return;
        }
        v28 = (struct s_144b0d1a0_39 *)v26->f0x18_64;
        v32 = v27;
        v33 = v28;
        do {
            v34 = v32 >> 1;
            v35 = ((char *)((void *)v33)) + (v34 << 4);
            v36 = *(uint32_u *)v35;
            v32 = v36 > 0xe2e6a20c ? v34 : ~v34 + v32;
            v33 = (struct s_144b0d1a0_39 *)(v36 < 0xe2e6a20d ? (uint64_t)v35 + 16 : (uint64_t)v33);
        } while ((int64_t)v32 > 0);
        if ((uint64_t)v33 == ((uint32_t)v27 << 4) + (uint64_t)v28 || v33->f0x0_32 != 0xe2e6a20d) {
            return;
        }
        v31 = v27;
    }
    do {
        v37 = v31 >> 1;
        v38 = ((char *)((void *)v28)) + (v37 << 4);
        v39 = ((struct s_144b0d1a0_39 *)(((char *)(v38)) + 16));
        v40 = *(uint32_u *)v38;
        v31 = v40 > 0xe2e6a20c ? v37 : ~v37 + v31;
        v28 = v40 < 0xe2e6a20d ? v39 : v28;
    } while ((int64_t)v31 > 0);
    v41 = (struct s_144b0d1a0_40 *)v28->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 3))(v41, 0xde3218ab, v39, v31)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 3))(v41, 0xf11195d7)   == 0) {
            return;
        }
    }
    sub_140019da0(v41->f0x8_32, a2);
    return;
}

int32_t sub_144b0d490(struct class_1466d5c20 *a1, struct s_144b0d490_1 *a2)
{
    uint128_t v1, v9, v13, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v36,
        v70, v75, v77;
    uint32_t v2, v3, v4, v7, v14, v18, v33, v35, v39, v40, v43, v46, v47, v48, v49, v52, v54, v62, v68,
        v72, v73;
    uint64_t v5, v12, v16, v32, v57, v58, v59, v60, v63;
    struct s_144b0d490_34 *v6;
    void *v8, *v50, *v53, *v64, *v65, *v67;
    struct s_144b0d490_35 *v10;
    struct s_144b0d490_36 *v11;
    struct s_144b0d490_37 *v17;
    uint16_t v34;
    struct s_144b0d490_38 *v37;
    float v38, v69, v71, v74, v76;
    struct s_14529f360_0 *v41;
    struct s_144b0d490_39 *v42;
    struct s_144b0d490_40 *v44;
    bool v45, v61;
    struct s_144b0d490_41 *v51;
    struct s_144b0d490_42 *v55;
    struct s_144b0d490_43 *v56;
    struct s_144b0d490_44 *v66;
    uint64_t local_4b0;
    uint8_t local_4a8[16];
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[101];
    uint8_t local_f8[144];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x5a2_8 & 4) != 0) {
        local_468 = 0;
        ((void (*)(FD_ANYARGS))sub_144b0fbf0)(*(uint32_u *)(a1->f0x10_64 + 156),   &v1);
        if ((uint8_t)sub_14167e840(a2, v1, &local_468) != 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        v4 = v3;
    } else {
        sub_142637b00(1, 0);
        a1->f0x665_8 = a1->f0x665_8 | 0x20;
        v4 = a2->f0x9c_32;
    }
    v5 = sub_144fa1860(v4) + 3648;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 8;
    v6 = (struct s_144b0d490_34 *)a2->f0x20_64;
    v7 = v6->f0x264_32;
    if (((v7 != 0xb905d604) | ((v6 == NULL) | (uint8_t)sub_144ead9e0(v7))) == 0) {
        sub_144b112d0(local_458);
        a1->f0x248_32 = *(uint32_u *)local_458;
    }
    v8 = ((char *)((void *)a1)) + 960;
    v9 = *(uint128_t *)v8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) {
        v10 = (struct s_144b0d490_35 *)sub_144e63d10(a2->f0x9c_32);
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = (struct s_144b0d490_36 *)v10->f0x860_64;
            if (v11 != NULL && (v11->f0x1d_8 & 2) != 0) {
                v12 = v10->f0x688_64;
                local_4b0 = 0xffffffff00000000;
                *(uint64_u *)local_458 = v12;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v13);
                v14 = (uint32_t)(uint16_t)v13 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v10))->vf47(local_458, &local_4b0, v14) != 0) {
                    v15 = *(uint128_t *)(((char *)((void *)v10)) + 1568);
                    local_478 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_478, local_4a8);
                    v16 = local_4b0;
                    local_488 = *(uint128_t *)local_4a8;
                    sub_14551dd20(v16, local_458, &local_488, v14);
                    v9 = v_fsub32x4(v15, *(uint128_u *)local_458);
                    goto L_b14;
                }
            }
            v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v10)) + 1568), *(uint128_u *)(((char *)((void *)v10)) + 2096));
        }
    L_b14:
        *(uint128_t *)v8 = v9;
    }
    v17 = (struct s_144b0d490_37 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v17 != NULL) {
        v17->f0x6ebc_32 = a1->f0x3fc_32;
        v9 = *(uint128_t *)v8;
    }
    v18 = a1->f0x5a0_32;
    if ((uint8_t)sub_140c84380(v18) == 0) {
        if ((uint8_t)sub_140005970(v18) == 0) {
            v19 = v_fmul32x4(v9, v9);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.1f) {
                v20 = v_shuffle32x4(v9, 0, 0, 1, 6, 3);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = rsqrtps(v23);
                v25 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                v30 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29))), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                if ((!((v18 >> 19) & 1) & (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))))) == 1) {
                    a1->f0x5a0_32 = v18 | 0x80000;
                }
            }
        }
    }
    v32 = sub_144fc0700(a2);
    v33 = a1->f0x5a0_32;
    if ((!((v33 >> 19) & 1) & (uint8_t)v32) != 1) {
        v34 = v33;
    } else {
        v35 = v33 | 0x80000;
        a1->f0x5a0_32 = v35;
        v34 = v35;
    }
    if (!((v34 >> 10) & 1)) {
        if (a1->f0x3c8_f32 > 0.0f) {
            a1->f0x3c8_32 = 0;
        }
    }
    sub_144b10330(a1);
    ((uint128_t (*)(FD_ANYARGS))sub_144b10e80)(a1->f0x10_64, a1->f0x5b4_32,   &v36);
    a1->f0x5b8_32 = v36;
    v37 = (struct s_144b0d490_38 *)sub_144e726b0(a2->f0x9c_32);
    if (v37 == NULL) {
        v38 = 0.0f;
    } else {
        v38 = f32_max_x86(0.0f, v37->f0x3c_f32 * 1.1f);
    }
    if ((a1->f0x5a0_32 >> 16) & 1) {
        v38 = f32_max_x86(v38, 0.1f);
    }
    a1->f0x610_f32 = v38;
    a1->f0x624_32 = (uint32_t)sub_144b112e0(a2->f0x9c_32);
    a1->f0x3a4_f32 = a1->f0x3f0_f32 * 3.0f;
    v39 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v39) == 0) {
        v40 = v39;
    } else {
        v41 = (struct s_14529f360_0 *)sub_144dd79f0(v39);
        if (v41 == NULL) {
            v40 = v39;
        } else if ((uint8_t)sub_140fe2040(v41, 25) != 0) {
            v40 = v39;
        } else {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_458))->ctor_4(25, 0xffffffff, 0);
            sub_140f20540(v41, ((struct class_1461bf888 *)(local_f8)), ((struct class_14641c458 *)(local_458)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_458))->dtor();
            v40 = a2->f0x9c_32;
        }
    }
    v42 = (struct s_144b0d490_39 *)sub_144e63d10(v40);
    if ((uint8_t)sub_1405cc8e0(((struct s_1405cc8e0_0 *)(v42))) == 0) {
        if ((uint8_t)sub_144ed25d0(v40) == 0) {
            if ((uint8_t)sub_144da28f0(v40) == 0) goto L_144b0d91e;
        }
        v43 = a1->f0x5a0_32;
        if (!((v43 >> 11) & 1)) {
            a1->f0x5a0_32 = v43 | 0x800;
        }
    }
L_144b0d91e:
    v44 = (struct s_144b0d490_40 *)v42->f0x928_64;
    v45 = v44 == NULL;
    if (v45) {
        v46 = a2->f0x9c_32;
    } else {
        v47 = a2->f0x9c_32;
        if ((uint8_t)(v44->f0xc_8 - 5) >= 254) {
            if ((uint8_t)sub_144ed25d0(v47) == 0) {
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            sub_1440e3ab0(local_458, a2);
            v48 = *(uint32_u *)local_458;
            if (v48 == 0) {
                v49 = v47;
            } else {
                sub_1431fd110(((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(v47))) + 8144)), ((struct s_1401bd0b0_0 *)(local_4a8)), v48);
                v50 = ((char *)((void *)a1)) + 760;
                sub_140426f90(((struct s_1401bd0b0_0 *)(v50)), local_4a8);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_4a8)));
                sub_145297970(((struct s_1401bd0b0_0 *)(v50)), 7);
                v49 = a2->f0x9c_32;
            }
            v51 = (struct s_144b0d490_41 *)sub_144eb3780(v49);
            if (v51 == NULL) {
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            v52 = (uint32_t)sub_144db6280(v51->f0x8_64);
            if (v52 == 0) {
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            v53 = ((char *)((void *)v51)) + 64;
            v54 = 0;
            do {
                v55 = (struct s_144b0d490_42 *)sub_144db6390(v53, v54);
                if (v55 == NULL) goto continue_b59;
                if ((uint8_t)sub_1407f25c0(v55->f0x9c_32) != 0) goto continue_b59;
                v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v57 = v56->f0x20_64;
                for (;;) {
                    if ((uint32_t)v57 != 0x1fffe) goto continue_144b0da2d;
                    __trap("bp");
                continue_144b0da2d:
                    v58 = (uint64_t)(uint32_t)v57 << 2;
                    v59 = (*(uint32_u *)(v56->f0x28_64 + v58) & 0x1ffff) | (v57 & 0xffffffff00000000);
                    v60 = atomic_cas64((uint64_t)&v56->f0x20_64, v57, v59);
                    v61 = v57 == v60;
                    if (v57 != v60) {
                        v57 = v61 ? v57 : v60;
                    } else {
                        break;
                    }
                }
                v62 = atomic_add32((uint64_t)&v56->f0x10_32, 1);
                v63 = v56->f0x28_64 + v58;
                *(uint32_u *)v63 = *(uint32_u *)v63 | v56->f0x30_32;
                v64 = (void *)v56->f0x0_64;
                if (v64 == NULL) {
                    __trap("bp");
                }
                v65 = ((char *)(v64)) + v56->f0x8_32 * (uint32_t)v57;
                if (v56->f0x18_64 != 0) {
                    sub_14004c030(v56, v65);
                }
                ((struct class_1466683b0 *)((struct class_1466683b0 *)v65))->ctor();
                v66 = (struct s_144b0d490_44 *)sub_144da10f0(v55->f0x9c_32);
                v67 = (void *)v66->f0x650_64;
                VCALL(v67, 8)(v67, v65, 1);
                VCALL(&v66->f0x640_64, 5)(((char *)((void *)v66)) + 1600);
            continue_b59:
                v68 = v54 + 1;
                v54 = v68;
            } while (v54 != v52);
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v46 = v47;
    }
    if (a1->f0x658_8 != 0) {
        v69 = a1->f0x638_f32;
    } else {
        v69 = -3.4028235e38f;
    }
    v70 = ((uint128_t (*)(FD_ANYARGS))sub_145918ff0)(a2->f0x20_64, v46, (a1->f0x665_8 & 0x10) >> 4);
    v71 = a1->f0x5bc_f32;
    if (!(v71 > as_f32((uint32_t)v70)) || !(a1->f0x5c0_f32 > v69)) {
        v72 = 0;
    } else {
        v73 = a1->f0x5a0_32;
        if ((int16_t)v73 >= 0) {
            a1->f0x5a0_32 = v73 | 0x8000;
        }
        v72 = (uint32_t)((a1->f0x665_8 & 0x10) == 0) + 1;
    }
    if (v45) {
        v74 = 0.0f;
    } else {
        v74 = v44->f0x28_f32;
    }
    if (a1->f0x658_8 == 0) {
        v75 = 0;
    } else {
        v75 = a1->f0x648_32;
    }
    *(uint32_u *)&local_458[16] = 1;
    *(v256_u *)&local_458[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_458[56] = 0;
    *(uint32_u *)&local_458[76] = 0xbf800000;
    *(uint64_u *)&local_458[84] = 0xbf8000003e19999a;
    *(uint32_u *)&local_458[96] = 0;
    *(uint8_t *)&local_458[100] = 0;
    *(ptr_u *)local_458 = a2;
    *(uint64_u *)&local_458[8] = 0;
    *(uint32_u *)&local_458[20] = v72;
    *(float_u *)&local_458[64] = as_f32((uint32_t)as_u128(acosf(v75))) * 57.295776f;
    *(float_u *)&local_458[68] = a1->f0x5b4_f32 - v74;
    v76 = a1->f0x5fc_f32;
    if (-9998.0f >= v76) {
        local_498 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_498, local_4a8);
        v76 = *(float_u *)&local_4a8[8];
    }
    *(float_u *)&local_458[72] = v76;
    ((void (*)(FD_ANYARGS))sub_144b0fbf0)(*(uint32_u *)(a1->f0x10_64 + 156),   &v77);
    *(uint32_u *)&local_458[80] = v77;
    *(float_u *)&local_458[92] = v71;
    sub_145de5400(((struct s_14158c260_34 *)(((char *)((void *)a1)) + 768)), ((struct s_141cac1d0_1 *)(local_458)));
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_144b0dcb0(struct class_1466d5c20 *a1, struct s_144b0dcb0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v9, v11, v13, v14, v17, v20, v23, v24, v25, v26, v27;
    uint64_t v2, v19, v21;
    struct s_144b0dcb0_32 *v3;
    struct s_144b0dcb0_33 *v8;
    void *v10, *v15, *v18, *v22;
    uint128_t v12, v16;
    uint8_t local_38[9];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b0fe80(a1, a2);
    v1 = a1->f0x248_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (struct s_144b0dcb0_32 *)sub_1450f21c0(a2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) != 0) {
                v4 = a1->f0x5a0_32;
                if (((uint8_t)v4 & 8) == 0) {
                    a1->f0x5a0_32 = v4 | 8;
                }
            }
        }
        v5 = a1->f0x5a0_32;
        if ((int8_t)v5 < 0) {
            v6 = v1;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_14147c710(((struct class_1462e6510 *)(a2)), 0, (uint8_t)((v5 & 4) >> 2)) != 0), 0)) {
                v2 = 4;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
                sub_144ecf9b0(); return;
            }
            v7 = a1->f0x248_32;
            if (v7 == 0) goto L_b32;
            v6 = v7;
        }
        v8 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v9 = v8->f0x20_32;
        if (v9 != 0) {
            v10 = (void *)v8->f0x28_64;
            v11 = v9 - 1;
            v12 = (uint8_t)v6 & 0x7f;
            v13 = v6 >> 7;
            for (;;) {
                v14 = v13 & v11;
                v15 = ((char *)(v10)) + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32((uint32_t)v19);
                        if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) != v6) goto continue_144b0ddb5;
                        if ((v20 | (v14 << 4)) == -1) goto L_b32;
                        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
                            sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 592)), v6, 7, (v19 & 0xffffffffffffff00) | 1, 0xffff);
                            v6 = a1->f0x248_32;
                        }
                        *(uint64_u *)local_38 = 0;
                        *(uint8_t *)&local_38[8] = 0;
                        sub_14027f860(((struct s_140018d40_0 *)(local_38)), v6);
                        v21 = sub_14526ac60(((struct s_140018d40_0 *)(local_38)));
                        sub_144de8220(((struct s_140018d40_0 *)(local_38)));
                        if ((uint8_t)v21 == 0) goto L_b32;
                        v22 = ((char *)((void *)a1)) + 632;
                        if ((uint8_t)sub_1402130b0(v22) == 0) goto L_b32;
                        sub_140210b40(((struct class_14633aab0 *)(a1->f0x2c8_64)), ((char *)((void *)a1)) + 584, ((void *)(&g_1466d6148)));
                        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0xe64b3319, a1->f0x3ec_32);
                        v23 = a1->f0x5a0_32;
                        if ((v23 >> 16) & 1) {
                            v24 = 0;
                        } else if ((int8_t)v23 < 0) {
                            v24 = *(uint32_u *)(g_1461687d0 + ((uint64_t)!((v23 >> 17) & 1) << 2));
                        } else if ((v23 >> 13) & 1) {
                            v24 = 0x3ecccccd;
                        } else if ((v23 >> 9) & 1) {
                            v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(a1->f0x5b4_f32 < 1.25f), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3eb333333eb33333, 0x3eb333333eb33333));
                        } else {
                            v24 = 0x3e800000;
                        }
                        a1->f0x614_32 = v24;
                        if (a1->f0x2c0_64 == 0) goto L_b32;
                        sub_140210500(((struct class_146657060 *)(v22)));
                        goto L_b32;
                    continue_144b0ddb5:
                        v25 = ((uint32_t)v19 - 1) & (uint32_t)v19;
                        v19 = v25;
                    } while (v25 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    L_b32:
        if (a1->f0x2c8_64 == 0) {
            sub_144ecf9b0(); return;
        }
        v26 = a1->f0x5a0_32;
        if ((v26 & 0x2008) == 0) {
            v27 = v26;
        } else {
            if ((uint8_t)sub_144b10ac0(a1, a2) != 0) {
                sub_144ecf9b0(); return;
            }
            v27 = a1->f0x5a0_32;
        }
        v2 = ((uint64_t)((v27 >> 21) & 1) << 2) + 1;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_144b0df90(struct class_1466d5c20 *a1, struct s_144b111b0_1 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b111b0(a1, a2);
    sub_144ecf9b0(); return;
}

void sub_144b0dfc0(struct class_1466d5c20 *a1, struct s_144b0dfc0_1 *a2)
{
    int32_t v1, v3, v4, v6, v7, v9, v13, v14;
    struct s_144b0dfc0_32 *v2;
    struct s_144b0dfc0_33 *v5;
    void *v8, *v24;
    float v10, v11;
    uint128_t v12, v22, v23;
    uint64_t v15, v25;
    v256_t v16, v17, v18, v19, v20, v21;
    uint8_t local_e80[37];
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint8_t local_e08[48];
    uint8_t local_dc8[40];
    uint8_t local_da0[1240];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_144b0dfc0_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x50_32;
        if (v4 == 0x1ffff) {
            v3 = v1;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v3 = v1;
            } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v3 = v1;
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    v3 = v1;
                } else {
                    v3 = *(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156);
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v3) == 0), 1)) {
        sub_144ecf9b0();
        return;
    }
    v9 = a1->f0x5a0_32;
    if ((uint8_t)sub_140005970(v9) != 0) {
        sub_144ecf9b0();
        return;
    }
    if (((uint8_t)((v9 & 8) >> 3) | (uint8_t)sub_140c84380(v9)) != 0) {
        sub_144ecf9b0();
        return;
    }
    v10 = *(float_u *)&g_14a94ba54;
    v11 = v10 - as_f32((uint32_t)sub_144b0ff80(a1));
    if (!(v11 > 0.0f)) {
        sub_144ecf9b0();
        return;
    }
    local_e38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e38, &local_e28);
    v12 = local_e28;
    v13 = *(uint32_u *)&g_14a94ba50;
    local_e48 = v12;
    sub_14147d120(&local_e58, a2, &local_e48, v13, v11);
    *(v256_u *)&local_e08[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e08 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e08[32] = 0xffffffff00000000;
    *(uint16_u *)&local_e08[40] = 0xffff;
    *(ptr_u *)local_e80 = local_e08;
    *(uint128_u *)&local_e80[8] = 0;
    *(uint64_u *)&local_e80[24] = 0x1ffffffff;
    *(uint32_u *)&local_e80[32] = 0;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint8_t *)&local_e80[36] = 0;
    *(uint32_u *)&local_298[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8c8, local_dc8, 1280);
    } else {
        v14 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v14 != 0) {
            v15 = (uint64_t)v14 << 2;
            if (v14 >= 257) {
                *(uint32_u *)&local_8c8[32] = v14;
            }
            memcpy(local_8a0, local_da0, v15);
            *(uint32_u *)&local_8c8[36] = v14;
        }
        v16 = *(v256_u *)&local_da0[1024];
        v17 = *(v256_u *)&local_da0[1101];
        v18 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_da0[1056];
        v19 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8a0[1101] = v17;
        *(v256_u *)&local_8a0[1088] = v18;
        *(v256_u *)&local_8a0[1024] = v16;
        v20 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_428 = v19;
        v21 = *(v256_u *)&local_da0[1208];
        *(v256_u *)&local_428[32] = v20;
        *(v256_u *)&local_428[64] = v21;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)&local_428[376] = local_e80;
    sub_144f65500(((struct class_146208640 *)(local_428)), local_e08, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_e80;
    v22 = local_e58;
    v23 = *(uint32_u *)&g_14a94ba58;
    v24 = (void *)sub_144febb80(local_8c8);
    *(uint128_t *)local_dc8 = v12;
    local_e18 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)&local_dc8[16] = v22;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v24, local_dc8, &local_e18, 0);
    *(uint64_u *)&local_8a0[1096] = 0x60020c4;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8c8, a2, 0, 0);
    *(uint64_u *)&local_8a0[1104] = 2560;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0) != 0) {
        a1->f0x665_8 = a1->f0x665_8 | 1;
    }
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v25 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v25 && v25 != 0), 0)) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_e80)));
    sub_144ecf9b0();
    return;
}

int32_t sub_144b0e3e0(struct class_1466d5c20 *a1, struct s_144b0e3e0_1 *a2)
{
    uint32_t v1, v11, v12;
    struct s_144b0e3e0_33 *v2;
    uint8_t v3, v4, v10;
    struct s_144b0e3e0_34 *v5;
    float v6;
    uint128_t v7;
    uint64_t v8, v9;
    uint128_t local_68;
    uint8_t local_58[12];
    uint8_t local_48[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b0fe80(a1, a2);
    sub_14147c6c0(a2->f0x9c_32, ((struct s_1409e96b0_0 *)(((char *)((void *)a1)) + 1584)));
    v1 = a2->f0x9c_32;
    v2 = ((struct s_140088aa0_34 *)(*(ptr_u *)(sub_144e63d10(v1) + 2344)));
    if (v2 == NULL || v2->f0xc_8 != 4) {
        sub_141dd5030(((struct s_14158c260_34 *)(((char *)((void *)a1)) + 768)), 0, 1, 0);
        v3 = a1->f0x324_8;
        v4 = 0;
    } else {
        v5 = (struct s_144b0e3e0_34 *)sub_144d9f7c0(v1);
        if (((v5 == NULL) | ((uint8_t)sub_144e72530(v1) ^ 1)) == 0) {
            v5->f0x1658_32 = 0;
            v5->f0x1408_32 = 0;
            v6 = v5->f0x1404_f32;
            *(ptr_u *)local_48 = local_58;
            *(ptr_u *)&local_48[8] = (void *)sub_144b10f00;
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(ptr_u *)local_58 = a2;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            *(float_u *)&local_58[8] = f32_fma(v6 * -10.0f, *(float_u *)&g_14abbef4c, v6);
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        }
        local_68 = 0;
        ((void (*)(FD_ANYARGS))sub_144b0fbf0)(*(uint32_u *)(a1->f0x10_64 + 156),   &v7);
        if ((uint8_t)sub_14167e840(a2, v7, &local_68) != 0) {
            v8 = sub_144b0fc10(a2);
            goto L_b19;
        }
        v3 = (uint8_t)sub_144b0fc10(a2);
        v4 = 1;
    }
    v9 = sub_144b0fc70(a1->f0x60c_32, a2->f0x9c_32);
    v10 = v3 & 1;
    if (v10 == 0 && (uint8_t)v9 == 0) {
        if ((uint8_t)sub_14147c710(((struct class_1462e6510 *)(a2)), 0, (uint8_t)((a1->f0x5a0_32 & 4) >> 2)) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 4);
            v11 = 0;
            sub_144ecf9b0();
            return v11;
        }
        if ((uint8_t)sub_144b10ac0(a1, a2) != 0) {
            v11 = 0;
            sub_144ecf9b0();
            return v11;
        }
        sub_144b10f50(a1);
        v11 = 0;
        sub_144ecf9b0();
        return v11;
    }
    if (v10 == 0) {
        if ((uint8_t)sub_1442e0970(((struct class_1462e6510 *)(a2)), 5, 1, -1.0f) == 0) {
            v11 = 0;
            sub_144ecf9b0();
            return v11;
        }
        v11 = 1;
        sub_144ecf9b0();
        return v11;
    }
    if (v4 == 0) {
        v8 = sub_14108e920(a1->f0x340_32, a1->f0x390_64);
    } else {
        v8 = sub_144b0fc10(a2);
    }
L_b19:
    if ((uint8_t)v8 != 0) {
        v12 = a1->f0x5a0_32;
        if ((int16_t)v12 >= 0) {
            a1->f0x5a0_32 = v12 | 0x8000;
        }
    }
    a1->f0x664_8 = a1->f0x664_8 | 0x40;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 5);
    v11 = 0;
    sub_144ecf9b0();
    return v11;
}

void sub_144b0e620(struct class_1466d5c20 *a1, struct s_144b0e620_1 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1458a6ba0(a2->f0x9c_32);
    }
    sub_144ecf9b0(); return;
}

void sub_144b0e650(struct class_1466d5c20 *a1, struct s_144b0e650_1 *a2)
{
    float v1;
    uint32_t v2, v4, v8, v10, v11;
    struct s_1411b3c40_0 *v3;
    struct s_144b0e650_32 *v5;
    struct s_144b0e650_33 *v6;
    struct s_144b0e650_34 *v7;
    struct s_144b0e650_35 *v9;
    uint64_t v12;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t local_38[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    v1 = *(float_u *)&local_38[8];
    a1->f0x608_f32 = v1;
    if (v1 > a1->f0x5fc_f32) {
        a1->f0x5fc_f32 = v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1411b3c40_0 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_1411b3c40(v3, 1);
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_144b0e650_32 *)sub_144e63d10(v4);
    if (v5 != NULL) {
        v5->f0x237_8 = v5->f0x237_8 & 0xef;
    }
    if ((a1->f0x5a2_8 & 2) != 0) {
        a1->f0x618_32 = *(uint32_u *)&g_14a94bab0;
    }
    v6 = (struct s_144b0e650_33 *)sub_1450e1520(a2->f0x9c_32);
    if (v6 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v7 = (struct s_144b0e650_34 *)v6->f0x88_64;
    if (v7 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v8 = v7->f0x18_32;
    if (v8 == 0x1ffff) {
        sub_144ecf9b0();
        return;
    }
    v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) == 0) {
        if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = v9->f0x0_64;
            if (v12 != 0) {
                local_50 = v12 + v10 * v9->f0x8_32;
                *(ptr_u *)local_38 = &local_50;
                *(ptr_u *)&local_38[8] = (void *)sub_144b10ee0;
                *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_144b0e7b0(struct class_1466d5c20 *a1, struct s_144b0e7b0_1 *a2)
{
    float v1, v2, v4, v7;
    uint32_t v3, v6;
    struct s_144b0e7b0_33 *v5;
    uint128_t local_68;
    uint8_t local_58[12];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, local_58);
    v1 = *(float_u *)&local_58[8];
    sub_144b10330(a1);
    v2 = a1->f0x620_f32;
    if (-9999.0f >= v2) {
        v2 = v1 - a1->f0x5c4_f32 + *(float_u *)&g_14a94bab8;
        a1->f0x620_f32 = v2;
    }
    v3 = a2->f0x9c_32;
    if ((*(uint8_t *)(sub_144e63d10(v3) + 564) & 0x20) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
    } else {
        v4 = a1->f0x5fc_f32;
        if (v4 - v1 > 7.0f && v4 - v2 > 7.0f) {
            v5 = (struct s_144b0e7b0_33 *)sub_144dd1230(v3);
            if (v5 == NULL || (v5->f0x10_8 & 1) == 0) {
                v6 = a1->f0x5a0_32;
                if (((uint8_t)v6 & 8) == 0) {
                    a1->f0x5a0_32 = v6 | 8;
                }
                if ((uint8_t)sub_144b10ac0(a1, a2) != 0) {
                    sub_144ecf9b0(); return;
                }
                v4 = a1->f0x5fc_f32;
                v2 = a1->f0x620_f32;
            }
        }
        if (!(v4 - v2 > 7.0f)) {
            v7 = f32_max_x86(0.0f, f32_fma(-*(float_u *)&g_14abbef4c, *(float_u *)&g_14a94bab4, a1->f0x618_f32));
            a1->f0x618_f32 = v7;
            a1->f0x61c_f32 = f32_min_x86((v7 + f32_max_x86(0.0f, v1 - v2)) / *(float_u *)&g_14a94baac, 1.0f);
        } else {
            a1->f0x61c_32 = 0x3f800000;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_144b0e950(struct class_1466d5c20 *a1, struct s_144b0e950_1 *a2)
{
    struct class_146714550 *v1;
    struct class_14665a300 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
        v1 = (struct class_146714550 *)sub_140871a00();
        if (v1 != NULL) {
            v2 = (struct class_14665a300 *)sub_1446310d0(0xffffffff, 0xffffffff, -1.0f, 0);
            ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
            v1->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
            v1->f0x10_32 = 344;
            v1->f0xa0_16 = 0;
            v1->f0xa8_64 = (uint64_t)v2;
            sub_140871790(a2->f0x9c_32, v1);
        }
    }
    sub_144ecf9b0(); return;
}

int32_t sub_144b0e9e0(struct class_1466d5c20 *a1, struct s_144b0e9e0_1 *a2)
{
    struct s_144b0e9e0_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144b0e9e0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (__builtin_expect(!!((v1->f0x3c6_8 & 1) == 0), 1)) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = v1->f0x3b8_32;
    if (v3 < 1) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v4 << 2) + 850) << 16 == 0x1300000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    v2 = sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 304) == 0;
    sub_144ecf9b0();
    return v2;
}

int32_t sub_144b0ea60(struct class_1466d5c20 *a1, struct s_144b0ea60_1 *a2)
{
    uint32_t v1, v2, v4, v15, v17;
    struct s_1411b3c40_0 *v3;
    struct s_144b0ea60_32 *v5;
    int16_t v6;
    uint128_t v7, v8;
    struct s_1416d5490_0 *v9, *v11;
    struct s_14154c5b0_0 *v10;
    struct s_144b0ea60_37 *v12;
    uint64_t v13, v16;
    uint8_t v14;
    struct s_1401e3b80_0 *v18;
    uint8_t local_68[16];
    uint32_t local_4c;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        v1 = 2;
        sub_144ecf9b0();
        return v1;
    }
    if ((a1->f0x5a2_8 & 0x20) != 0) {
        sub_144b0fe80(a1, a2);
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v2 = a2->f0x9c_32;
    v3 = (struct s_1411b3c40_0 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_1411b3c40(v3, 0);
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_144b0ea60_32 *)sub_144da6540(v4);
    if (v5 != NULL) {
        v5->f0xb90_32 = 0;
    }
    v6 = a1->f0x5a0_32;
    if (((uint8_t)v6 & 0x20) != 0) {
        sub_14433db50(a2, 0xffffffff00000000);
    } else if (v6 >= 0) {
        v7 = sub_144b0ff80(a1);
        ((void (*)(FD_ANYARGS))sub_1420c6500)(a2,   &v8);
        if (as_f32((uint32_t)v7) >= as_f32((uint32_t)v8)) {
            sub_14433db50(a2, 0xffffffff00000000);
        }
    }
    v9 = (struct s_1416d5490_0 *)sub_1450f21c0(a2->f0x9c_32);
    if (v9 != NULL) {
        v10 = (struct s_14154c5b0_0 *)sub_144f59270(v9);
        sub_14154c5a0(local_68);
        if (sub_14154c5b0(v10, *(uint32_u *)local_68) != 0) {
            sub_14154c5a0(local_68);
            if (sub_142d8d0b0(v10, *(uint32_u *)local_68) != 0) {
                sub_14154c5a0(local_68);
                if (*(uint32_u *)(((char *)(sub_142d8d0b0(v10, *(uint32_u *)local_68))) + 16) == 45) {
                    sub_14154c5a0(local_68);
                    if (*(uint64_u *)(((char *)(sub_142d8d0b0(v10, *(uint32_u *)local_68))) + 176) != 0) {
                        sub_14154c5a0(local_68);
                        if ((*(uint32_u *)(*(uint64_u *)(((char *)(sub_142d8d0b0(v10, *(uint32_u *)local_68))) + 176) + 208) & 0x7ff) == 438) {
                            sub_1416d5420(v9, 0, 1, 0);
                            v11 = (struct s_1416d5490_0 *)sub_144f59270(v9);
                            sub_14154c5a0(local_68);
                            sub_1416d5490(v11, *(uint32_u *)local_68);
                            sub_14154c5a0(local_68);
                            sub_1418f00b0(v11, *(uint32_u *)local_68);
                        }
                    }
                }
            }
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_68);
    if ((int8_t)a1->f0x5a1_8 < 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if (!(-3.0f >= *(float_u *)&local_68[8])) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    *(uint32_u *)&local_68[8] = 0xc0400000;
    v12 = (struct s_144b0ea60_37 *)sub_144e63d10(a2->f0x9c_32);
    *(uint128_t *)(((char *)((void *)v12)) + 1568) = *(uint128_t *)local_68;
    if ((int8_t)v12->f0x234_8 <= -1) {
        v13 = v12->f0x8_64 & 0xfffffffffffffff0;
        v14 = *(uint8_t *)(v13 + 48);
        if ((uint8_t)sub_144dd12a0(v14, *(uint32_u *)(v13 + 156), &local_4c) != 0) {
            v15 = local_4c;
            v16 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v14 << 3)) + 16) + ((uint64_t)(v15 >> 5) << 2);
            v17 = atomic_or32(v16, (uint32_t)1 << ((uint8_t)v15 & 0x1f));
        }
    }
    v18 = (struct s_1401e3b80_0 *)sub_1450bb780(a2->f0x9c_32);
    local_48 = *(uint128_t *)local_68;
    sub_1401e3b80(v18, &local_48);
    a1->f0x3c8_32 = *(uint32_u *)&local_68[8];
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

int32_t sub_144b0ed50(struct class_1466d5c20 *a1, struct s_144b0ed50_1 *a2)
{
    uint32_t v1, v9;
    float v2, v6, v10, v11;
    uint8_t v3, v4;
    uint64_t v5;
    uint128_t v7, v12;
    void *v8;
    uint128_t local_78;
    uint8_t local_68[12];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (*(uint8_t *)&g_14a9514e0 == 1) {
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 0) != 0) {
            v1 = 2;
            sub_144ecf9b0();
            return v1;
        }
    }
    local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_78, local_68);
    v2 = *(float_u *)&local_68[8];
    v3 = a1->f0x678_8;
    v4 = a1->f0x690_8;
    a1->f0x628_32 = 0;
    v5 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v5 == 0) {
        v6 = 0.0f;
    } else {
        if ((v3 & 1) != 0) {
            v7 = 0x3f600000;
        } else {
            v7 = 0x3fc00000;
        }
        if (v4 != 0) {
            v7 = 0x3e800000;
        }
        v8 = (void *)(v5 + 7536);
        sub_1424cbac0(((struct s_14002fb50_0 *)(v8)));
        v6 = as_f32((uint32_t)sub_1424cbbb0(((struct s_14002fb50_0 *)(v8)), v7, 0));
        a1->f0x628_f32 = v6;
    }
    v9 = a1->f0x5a0_32;
    if (!((v9 >> 19) & 1)) {
        if (__builtin_expect(!!(a1->f0x690_8 == 0), 1)) {
            v10 = *(float_u *)&g_14a94bac8;
            v11 = a1->f0x5fc_f32 - v2;
            ((void (*)(FD_ANYARGS))sub_144b0fcf0)(v9,   &v12);
            if (v11 > as_f32((uint32_t)v12) && v10 > v6) {
                if (a1->f0x6a8_8 == 0) {
                    a1->f0x6a8_8 = 1;
                }
            }
        }
    }
    sub_144b0fd30(a1, a2);
    v1 = 1;
    sub_144ecf9b0();
    return v1;
}

void sub_144b0eec0(struct class_1466d5c20 *a1, struct s_144b0eec0_1 *a2)
{
    struct s_144b0eec0_32 *v1;
    uint128_t v2;
    struct s_1411b3c40_0 *v3;
    struct s_140004b40_0 *v4;
    uint64_t v5, v9, v11, v13, v14, v15, v16, v19, v22, v23, v24, v27;
    uint32_t v6, v7, v18, v26, v30, v42, v47;
    struct s_144b0eec0_34 *v8;
    struct s_144b0eec0_37 *v10;
    struct s_144b0eec0_40 *v12;
    bool v17, v25;
    void *v20, *v28, *v33, *v36, *v37, *v44, *v45;
    struct class_146651560 *v21;
    struct class_14633aab0 *v29, *v39;
    struct s_144b0eec0_43 *v31;
    struct s_144b0eec0_46 *v32;
    struct s_144b0eec0_41 *v34, *v38;
    struct s_140210740_0 *v35, *v43;
    struct class_14633ab10 *v40, *v41;
    struct s_144b0eec0_47 *v46;
    struct class_1462095a0 *v48;
    struct s_144b0eec0_48 *v49;
    uint8_t local_114[12];
    uint8_t local_108[48];
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x665_8 = a1->f0x665_8 | 8;
    v1 = (struct s_144b0eec0_32 *)sub_144dd7540(a2->f0x9c_32);
    ((void (*)(FD_ANYARGS))sub_142965d50)(a2,   &v2);
    if (v1 != NULL) {
        if ((v1->f0x11_8 & 8) != 0 && v1->f0x8e8_64 != 0) {
            if (__builtin_expect(!!(a1->f0x660_32 == 0), 1)) {
                if ((uint8_t)sub_1429663a0(a2) != 0) {
                    if (f32_lessgreater(as_f32((uint32_t)v2), -1.0f) || f32_unordered(as_f32((uint32_t)v2), -1.0f)) {
                        local_58 = 0;
                        if ((uint8_t)sub_14167e840(a2, v2, &local_58) == 0) goto L_b11;
                    }
                    v3 = (struct s_1411b3c40_0 *)sub_144e63d10(a2->f0x9c_32);
                    if (v3 != NULL) {
                        sub_1411b3c40(v3, 1);
                    }
                    a1->f0x660_32 = 1;
                    a1->f0x5a8_64 = 0;
                    goto L_b43;
                }
            }
        }
    }
L_b11:
    *(uint32_u *)&local_108[16] = 0;
    *(uint64_u *)&local_108[40] = 0;
    *(uint128_u *)&local_108[24] = 0;
    *(uint64_u *)local_108 = 0xffffffff0000000d;
    *(uint64_u *)&local_108[8] = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0), 0)) {
        sub_1458fff20(a2->f0x9c_32, 500, 0xffffffff, 64);
    } else {
        *(uint32_u *)local_108 = 2;
        sub_141934ad0(a2->f0x9c_32, 500, 0xffffffff, -1.0f);
    }
    v4 = (struct s_140004b40_0 *)sub_141223540(a2->f0x9c_32, 1);
    if (v4 != NULL) {
        sub_1413712d0(v4, ((struct s_1413712d0_1 *)(local_108)), 0);
        if ((*(uint8_t *)&local_108[44] & 1) != 0) goto L_b40;
    }
    v5 = *(uint64_u *)&g_146dd0aa8;
    v6 = *(uint32_u *)&local_108[4];
    v7 = *(uint32_u *)&local_108[8];
    *(uint32_u *)&local_114[8] = 0x3e800000;
    v8 = (struct s_144b0eec0_34 *)((struct class_14659e650 *)(v5))->sub_141942a30(((void *)("fDefaultMinDuration")));
    v9 = *(uint64_u *)((-(int32_t)(((uint64_t)0x3f60000ff >> ((uint64_t)*(uint32_u *)(v8->f0x8_64 + 28) & 0x3f)) & 1) & (uint64_t)v8) + 8) + 36;
    *(uint32_u *)local_114 = f64_to_i64_trunc(1000.0 * *(double_u *)v9);
    v10 = (struct s_144b0eec0_37 *)((struct class_14659e650 *)(v5))->sub_141942a30(((void *)("fDefaultMaxDuration")));
    v11 = *(uint64_u *)((-(int32_t)(((uint64_t)0x3f60000ff >> ((uint64_t)*(uint32_u *)(v10->f0x8_64 + 28) & 0x3f)) & 1) & (uint64_t)v10) + 8) + 36;
    *(uint32_u *)&local_114[4] = f64_to_i64_trunc(1000.0 * *(double_u *)v11);
    if (v6 != -1) {
        *(uint32_u *)local_114 = v6;
    }
    if (v7 != -1) {
        *(uint32_u *)&local_114[4] = v7;
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    if (__builtin_expect(!!(*(uint32_u *)local_108 != 2), 0)) {
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) {
                __trap("bp");
            }
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 != v16) {
                v13 = v17 ? v13 : v16;
            } else {
                break;
            }
        }
        v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
        v19 = v12->f0x28_64 + v14;
        *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
        v20 = (void *)v12->f0x0_64;
        if (v20 == NULL) {
            __trap("bp");
        }
        v21 = ((struct class_146651560 *)(((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13));
        if (v12->f0x18_64 != 0) {
            sub_14004c030(v12, v21);
        }
        ((struct class_1466582e0 *)((struct class_1466582e0 *)v21))->ctor_2(((struct s_14001b020_1 *)(local_114)));
    } else {
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) {
                __trap("bp");
            }
            v22 = (uint64_t)(uint32_t)v13 << 2;
            v23 = (*(uint32_u *)(v12->f0x28_64 + v22) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v24 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v23);
            v25 = v13 == v24;
            if (v13 != v24) {
                v13 = v25 ? v13 : v24;
            } else {
                break;
            }
        }
        v26 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
        v27 = v12->f0x28_64 + v22;
        *(uint32_u *)v27 = *(uint32_u *)v27 | v12->f0x30_32;
        v28 = (void *)v12->f0x0_64;
        if (v28 == NULL) {
            __trap("bp");
        }
        v21 = ((struct class_146651560 *)(((char *)(v28)) + v12->f0x8_32 * (uint32_t)v13));
        if (v12->f0x18_64 != 0) {
            sub_14004c030(v12, v21);
        }
        ((struct class_146657060 *)((struct class_146657060 *)v21))->ctor_2(((struct s_14001b020_1 *)(local_114)), 1);
    }
    v29 = (struct class_14633aab0 *)a1->f0x2c8_64;
    if (v29 == NULL) {
        v30 = a2->f0x9c_32;
        v31 = ((struct s_144b0eec0_43 *)(*(ptr_u *)(sub_144da10f0(v30) + 1640)));
        if ((*(uint32_u *)(*(uint64_u *)(((char *)((void *)v31)) + ((uint64_t)v31->f0x10_32 << 3) + 32) + 208) & 0x7ff) != 268) {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0);
        } else {
            v32 = ((struct s_1420e13b0_32 *)(*(ptr_u *)(sub_144da10f0(v30) + 1640)));
            v33 = *(ptr_u *)(((char *)((void *)v32)) + ((uint64_t)v32->f0x10_32 << 3) + 32);
            v34 = (struct s_144b0eec0_41 *)VCALL(v33, 62)(v33);
            sub_1402f0750(((struct class_14633aab0 *)(v34->f0x50_64)), 0x25047fa2);
            sub_14042fa70(((struct class_14633aab0 *)(v34->f0x50_64)), 0x77dd9779, *(uint32_u *)&local_108[36]);
            v35 = (struct s_140210740_0 *)v21->vt->vf62(v21);
            v36 = (void *)&g_1466d6158;
            v37 = (void *)&g_1466d6154;
            sub_140210740(v35, v34, v36, v37);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0);
        }
    } else {
        v38 = ((struct class_146657060 *)(((char *)((void *)a1)) + 632));
        sub_1402f0750(v29, 0x188c947b);
        v39 = (struct class_14633aab0 *)a1->f0x2c8_64;
        if (v39 != NULL) {
            v40 = (struct class_14633ab10 *)a1->f0x2b8_64;
            if (v40 == NULL) {
                v41 = (struct class_14633ab10 *)sub_1401379f0(40);
                ((struct class_14633ab10 *)(v41))->ctor_2();
                a1->f0x2b8_64 = (uint64_t)v41;
                v42 = atomic_add32((uint64_t)&v41->f0x8_32, 1);
                sub_1452bc090(v39, ((struct class_14633ab10 *)(a1->f0x2b8_64)));
            } else {
                v40->f0x20_32 = 0x524d5ae1;
                v40->f0x24_16 = 0;
            }
        }
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x77dd9779, *(uint32_u *)&local_108[36]);
        v43 = (struct s_140210740_0 *)v21->vt->vf62(v21);
        v44 = (void *)&g_1466d6150;
        v45 = (void *)&g_1466d614c;
        sub_140210740(v43, v38, v44, v45);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0);
    }
L_b40:
    a1->f0x5b0_32 = 0;
    v46 = (struct s_144b0eec0_47 *)sub_1450f21c0(a2->f0x9c_32);
    if ((uint8_t)sub_144ead4e0(v46->f0x8_64, ((void *)(v46->f0x28_64))) == 0) {
        v47 = a1->f0x5a0_32;
        if (((uint8_t)v47 & 0x20) == 0) {
            a1->f0x5a0_32 = v47 | 0x20;
        }
    }
L_b43:
    ((struct class_1462102f0 *)((struct class_1462102f0 *)local_108))->ctor(0, a2, 1);
    v48 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
    v48->vt->vf1(v48, local_108, 0);
    v49 = (struct s_144b0eec0_48 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v49 != NULL) {
        if ((uint64_t)v49 != 0x14aaf2b08) {
            v49->f0x1490_64 = *(uint64_u *)&g_14aaf3f98;
            v49->f0x1498_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        v49->f0x14a0_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_14aaf3f98)), ((struct s_1400016d0_33 *)(v49->f0x8_64 & 0xfffffffffffffff0)), local_114, 0, 0);
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
    sub_144ecf9b0();
    return;
}

int32_t sub_144b0f460(struct class_1466d5c20 *a1, struct s_144b0f460_1 *a2)
{
    uint32_t v1, v3, v4, v22, v25, v29;
    uint128_t v2, v24, v26;
    void *v5, *v10;
    float v6, v7, v8, v9, v11, v12, v13, v14, v28;
    v256_t v15, v16, v17, v18, v19, v20;
    struct s_1440eac60_0 *v21;
    struct s_144b0f460_39 *v23;
    bool v27;
    uint64_t local_6c0;
    uint8_t local_6b8[304];
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint8_t local_558[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x660_32 == 1) {
        v1 = a2->f0x9c_32;
        if (__builtin_expect(!!(*(uint64_u *)(sub_144e63d10(v1) + 2344) != 0), 1)) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(sub_144e63d10(v1) + 2344) + 12) == 4), 1)) {
                local_568 = 0;
                ((void (*)(FD_ANYARGS))sub_144b0fbf0)(*(uint32_u *)(a1->f0x10_64 + 156),   &v2);
                if ((uint8_t)sub_14167e840(a2, v2, &local_568) != 0) {
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 5);
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                if ((uint8_t)sub_144b0fc10(a2) != 0) goto L_b18;
                goto L_b40;
            }
        }
        sub_141dd5030(((struct s_14158c260_34 *)(((char *)((void *)a1)) + 768)), 0, 1, 0);
        if ((a1->f0x324_8 & 1) == 0) goto L_b40;
        if ((uint8_t)sub_14108e920(a1->f0x340_32, a1->f0x390_64) == 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 5);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
    L_b18:
        v4 = a1->f0x5a0_32;
        if (__builtin_expect(!!((int16_t)v4 < 0), 0)) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 5);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        a1->f0x5a0_32 = v4 | 0x8000;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 5);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v5 = (void *)sub_141223540(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f8be40(*(uint32_u *)(a1->f0x10_64 + 156), 0, 1) == 0), 1)) {
            if (v5 == NULL) {
                v3 = 1;
                sub_144ecf9b0();
                return v3;
            }
            if ((uint32_t)sub_145450f20(v5, 13) == 0) {
                v3 = 1;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x5ac_f32 = a1->f0x5ac_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_558)), a2);
    if (a1->f0x570_32 == 0 || a1->f0x574_32 == 0) {
        v6 = *(float_u *)&g_14a94baf0;
    } else {
        v7 = *(float_u *)&g_14a94baf8;
        v8 = *(float_u *)&g_14a94baf0;
        v9 = (a1->f0x57c_f32 - v7) / (*(float_u *)&g_14a94bafc - v7);
        v6 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), *(float_u *)&g_14a94baf4 - v8, v8);
    }
    v10 = ((char *)((void *)a1)) + 1120;
    if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_558, *(uint32_u *)&local_558[20]) == 0) {
        v11 = v6;
    } else {
        sub_141664fc0(((struct s_141664fc0_0 *)(local_558)), ((struct s_1404610f0_1 *)(local_6b8)));
        if (*(uint32_u *)&local_6b8[272] == 0 || *(uint32_u *)&local_6b8[276] == 0) {
            v11 = v6;
        } else {
            v12 = *(float_u *)&g_14a94baf8;
            v13 = *(float_u *)&g_14a94baf0;
            v14 = (*(float_u *)&local_6b8[284] - v12) / (*(float_u *)&g_14a94bafc - v12);
            v11 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14))), *(float_u *)&g_14a94baf4 - v13, v13);
            if (!(v11 >= v6 - a1->f0x5ac_f32)) {
                v11 = v6;
            } else {
                *(uint128_t *)v10 = *(uint128_t *)local_6b8;
                *(uint128_t *)(((char *)((void *)a1)) + 1136) = *(uint128_t *)&local_6b8[16];
                *(uint128_t *)(((char *)((void *)a1)) + 1152) = *(uint128_t *)&local_6b8[32];
                *(uint128_t *)(((char *)((void *)a1)) + 1168) = *(uint128_t *)&local_6b8[48];
                v15 = *(v256_u *)&local_6b8[64];
                v16 = *(v256_u *)&local_6b8[96];
                *(v256_u *)(((char *)((void *)a1)) + 1232) = *(v256_u *)&local_6b8[112];
                *(v256_u *)(((char *)((void *)a1)) + 1184) = v15;
                *(v256_u *)(((char *)((void *)a1)) + 1216) = v16;
                *(uint128_t *)(((char *)((void *)a1)) + 1264) = *(uint128_t *)&local_6b8[144];
                *(uint128_t *)(((char *)((void *)a1)) + 1280) = *(uint128_t *)&local_6b8[160];
                *(uint128_t *)(((char *)((void *)a1)) + 1296) = *(uint128_t *)&local_6b8[176];
                *(uint128_t *)(((char *)((void *)a1)) + 1312) = *(uint128_t *)&local_6b8[192];
                *(uint128_t *)(((char *)((void *)a1)) + 1328) = *(uint128_t *)&local_6b8[208];
                *(uint128_t *)(((char *)((void *)a1)) + 1344) = *(uint128_t *)&local_6b8[224];
                a1->f0x558_32 = *(uint32_u *)&local_6b8[248];
                a1->f0x550_64 = *(uint64_u *)&local_6b8[240];
                a1->f0x55c_32 = *(uint32_u *)&local_6b8[252];
                v17 = *(v256_u *)&local_6b8[272];
                *(v256_u *)(((char *)((void *)a1)) + 1376) = *(v256_u *)&local_6b8[256];
                *(v256_u *)&a1->f0x570_32 = v17;
                a1->f0x5ac_32 = 0;
            }
        }
        sub_1451f5440(((struct s_1404610f0_1 *)(local_6b8)));
    }
    if (a1->f0x5ac_f32 >= v11) {
        if ((uint8_t)sub_14147c710(((struct class_1462e6510 *)(a2)), 0, (uint8_t)((a1->f0x5a0_32 & 4) >> 2)) != 0) {
            a1->f0x5ac_32 = 0;
            sub_1451f5530(((struct s_1404610f0_1 *)(local_6b8)));
            *(uint128_t *)v10 = *(uint128_t *)local_6b8;
            *(uint128_t *)(((char *)((void *)a1)) + 1136) = *(uint128_t *)&local_6b8[16];
            *(uint128_t *)(((char *)((void *)a1)) + 1152) = *(uint128_t *)&local_6b8[32];
            *(uint128_t *)(((char *)((void *)a1)) + 1168) = *(uint128_t *)&local_6b8[48];
            v18 = *(v256_u *)&local_6b8[64];
            v19 = *(v256_u *)&local_6b8[96];
            *(v256_u *)(((char *)((void *)a1)) + 1232) = *(v256_u *)&local_6b8[112];
            *(v256_u *)(((char *)((void *)a1)) + 1184) = v18;
            *(v256_u *)(((char *)((void *)a1)) + 1216) = v19;
            *(uint128_t *)(((char *)((void *)a1)) + 1264) = *(uint128_t *)&local_6b8[144];
            *(uint128_t *)(((char *)((void *)a1)) + 1280) = *(uint128_t *)&local_6b8[160];
            *(uint128_t *)(((char *)((void *)a1)) + 1296) = *(uint128_t *)&local_6b8[176];
            *(uint128_t *)(((char *)((void *)a1)) + 1312) = *(uint128_t *)&local_6b8[192];
            *(uint128_t *)(((char *)((void *)a1)) + 1328) = *(uint128_t *)&local_6b8[208];
            *(uint128_t *)(((char *)((void *)a1)) + 1344) = *(uint128_t *)&local_6b8[224];
            a1->f0x558_32 = *(uint32_u *)&local_6b8[248];
            a1->f0x550_64 = *(uint64_u *)&local_6b8[240];
            a1->f0x55c_32 = *(uint32_u *)&local_6b8[252];
            v20 = *(v256_u *)&local_6b8[272];
            *(v256_u *)(((char *)((void *)a1)) + 1376) = *(v256_u *)&local_6b8[256];
            *(v256_u *)&a1->f0x570_32 = v20;
            sub_1451f5440(((struct s_1404610f0_1 *)(local_6b8)));
            v21 = (struct s_1440eac60_0 *)sub_1405295a0(a2->f0x9c_32);
            if (v21 != NULL) {
                *(uint64_u *)&local_6b8[8] = 0;
                *(uint8_t *)&local_6b8[16] = 1;
                *(uint8_t *)local_6b8 = 0;
                sub_1440eac60(v21, ((struct s_1440eac60_1 *)(local_6b8)));
            }
        }
    }
    if ((a1->f0x5a0_8 & 0x20) != 0) {
        v22 = a2->f0x9c_32;
        v23 = (struct s_144b0f460_39 *)sub_1450f21c0(v22);
        if ((uint8_t)sub_144ead4e0(v23->f0x8_64, ((void *)(v23->f0x28_64))) == 0) {
            if ((*(uint8_t *)(sub_144fa1860(v22) + 3648) & 8) != 0) {
                local_588 = 0;
                ((void (*)(FD_ANYARGS))sub_144b0fbf0)(*(uint32_u *)(a1->f0x10_64 + 156),   &v24);
                if ((uint8_t)sub_14167e840(a2, v24, &local_588) != 0) {
                    *(ptr_u *)local_6b8 = &local_6c0;
                    *(ptr_u *)&local_6b8[8] = (void *)sub_144b0fcd0;
                    *(ptr_u *)&local_6b8[16] = (void *)sub_1401167b0;
                    local_6c0 = (uint64_t)a2;
                    *(ptr_u *)&local_6b8[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_6b8)));
                    v25 = a1->f0x5a0_32;
                    if (((uint8_t)v25 & 0x20) != 0) {
                        a1->f0x5a0_32 = v25 & 0xffffffdf;
                    }
                }
            }
        }
    }
    v3 = (uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0);
    sub_144ecf9b0();
    return v3;
L_b40:
    ((void (*)(FD_ANYARGS))sub_142965d50)(a2,   &v26);
    v27 = f32_unordered(as_f32((uint32_t)v26), -1.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v26), -1.0f) && !v27) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = a1->f0x5a8_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    a1->f0x5a8_f32 = v28;
    if (v28 >= 0.5f) {
        a1->f0x5a8_32 = 0;
        local_578 = 0;
        if ((uint8_t)sub_14167e840(a2, v26, &local_578) == 0) {
            a1->f0x660_32 = 2;
            v29 = a1->f0x5a0_32;
            if (((uint8_t)v29 & 1) == 0) {
                a1->f0x5a0_32 = v29 | 1;
            }
        }
    }
    if ((uint8_t)sub_144b0fc70(a1->f0x60c_32, a2->f0x9c_32) == 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_1442e0970(((struct class_1462e6510 *)(a2)), 5, 1, -1.0f) == 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v3 = 1;
    sub_144ecf9b0();
    return v3;
}

void sub_144b0fbf0(uint32_t a1)
{
    sub_144ed25d0(a1);
    return;
}

int8_t sub_144b0fc10(struct s_144b0fc10_0 *a1)
{
    uint128_t v1, v2;
    uint8_t v3;
    uint8_t local_1d[1];
    uint8_t local_1c[4];

    if (__builtin_expect(!!((uint8_t)sub_140aaa030(a1, 0.15f, local_1c, local_1d) != 0), 0)) {
        v1 = sub_145775a60(((struct s_143c5a340_0 *)(sub_144d9f7c0(a1->f0x9c_32))));
        v2 = sub_140faa580(((struct class_1462e6510 *)(a1)));
        v3 = 1;
        if (as_f32((uint32_t)v2) >= as_f32((uint32_t)v1)) {
            return v3;
        }
    }
    return 0;
}

uint64_t sub_144b0fc70(float a1, uint32_t a2)
{
    struct s_144b0fc70_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_144b0fc70_32 *)sub_144e63d10(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144fc6390(v1);
        if ((uint8_t)v3 == 0) {
            v4 = (v3 & 0xffffffffffffff00) | (uint8_t)((v1->f0x235_8 & 0x20) == 0);
        } else {
            v4 = 0;
        }
        v2 = (v4 & 0xffffffffffffff00) | (((uint8_t)v4 ^ 1) & (a1 >= 0.25f));
    }
    return v2;
}

void sub_144b0fcd0(void *a1)
{
    sub_14433db50(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0xffffffff00000000); return;
}

void sub_144b0fcf0(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140c84380(a1) == 0), 1)) {
        sub_140005970(a1);
    }
    return;
}

void sub_144b0fd30(struct class_1466d5c20 *a1, struct s_144b0fd30_1 *a2)
{
    int16_t v1;
    uint128_t v2;
    struct s_144b0fd30_32 *v3;
    bool v4;
    uint32_t v5;
    float v6, v7, v8;
    struct s_14363f2b0_0 *v9;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];

    v1 = a1->f0x5a0_32;
    if (((uint8_t)v1 & 3) == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x3f4_32;
    }
    v3 = (struct s_144b0fd30_32 *)sub_144d9f7c0(a2->f0x9c_32);
    v4 = v3 == NULL;
    if (((v1 > -1) | v4) == 0) {
        sub_141b7a040(((struct s_14147b610_33 *)(v3)), 0.5f);
    }
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0), 0)) {
        sub_145de54c0(((struct s_14158c260_34 *)(((char *)((void *)a1)) + 768)));
    }
    v5 = a2->f0x9c_32;
    if (*(uint64_u *)(sub_144e63d10(v5) + 2344) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(sub_144e63d10(v5) + 2344) + 12) == 4) {
            v6 = a1->f0x5fc_f32;
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, local_58);
            v7 = v6 - *(float_u *)&local_58[8];
            v8 = a1->f0x3f8_f32;
            local_68 = u128(0x3f800000, 0x0);
            sub_1440e3ae0(a2, f32_max_x86(v8, v7), v2, &local_68);
            return;
        }
    }
    if (v4) {
        return;
    }
    v9 = (struct s_14363f2b0_0 *)v3->f0x6e68_64;
    if (v9 == NULL) {
        return;
    }
    sub_140315750(v9, 0xb65cba9d, 0); return;
}

void sub_144b0fe80(struct class_1466d5c20 *a1, struct s_144b0fe80_1 *a2)
{
    uint32_t v1;
    struct s_144b0fe80_32 *v2;
    struct s_144b0fe80_33 *v3;
    uint8_t v4, v5;

    if ((uint8_t)sub_144b10000(a1, a2) == 0) {
        if (a1->f0x690_8 == 0) {
            a1->f0x690_8 = 1;
        }
        if (a1->f0x678_8 != 0) {
            a1->f0x678_8 = 0;
        }
    } else {
        if ((uint8_t)sub_140c84380(a1->f0x5a0_32) == 0) {
            v1 = a2->f0x9c_32;
            v2 = (struct s_144b0fe80_32 *)sub_144da6540(v1);
            if (v2 != NULL) {
                v3 = (struct s_144b0fe80_33 *)v2->f0x10b8_64;
                if (v3 != NULL) {
                    if ((uint8_t)sub_1406893f0(((struct class_146302ea0 *)(sub_144eda820(v1)))) == 0) {
                        sub_140b8d670(((struct s_14074f330_0 *)(((char *)((void *)v3)) + 3288)), 0);
                        v4 = v3->f0xe0e_8 < 5;
                    } else {
                        v4 = 0;
                    }
                    if (a1->f0x678_8 == v4) goto L_b14;
                    a1->f0x678_8 = v4;
                    goto L_b14;
                }
            }
            v5 = 1.0f >= a1->f0x5dc_f32;
        } else {
            sub_144b100e0(a1, ((uint64_t)(a2)));
            v5 = (a1->f0x664_8 >> 1) & 1;
        }
        if (a1->f0x678_8 != v5) {
            a1->f0x678_8 = v5;
        }
    L_b14:
        if (a1->f0x690_8 != 0) {
            a1->f0x690_8 = 0;
        }
    }
    return;
}

uint128_t sub_144b0ff80(struct class_1466d5c20 *a1)
{
    void *v1;
    uint128_t v2;
    float v3, v4, v5;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_48 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_48, local_38);
        v3 = *(float_u *)&local_38[8];
        v4 = a1->f0x5fc_f32;
        if ((a1->f0x5a0_8 & 0x10) == 0 || !(v3 > v4)) {
            v5 = f32_max_x86(v4 - v3, 0.0f);
            v2 = (uint128_t)(uint32_t)-(int32_t)f32_lessgreater(v5, as_f32(0x7f800000)) & (uint128_t)as_u32(v5);
        } else {
            v2 = 0;
        }
    }
    return v2;
}

int32_t sub_144b10000(struct class_1466d5c20 *a1, struct s_144b10000_1 *a2)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v8, v9;
    struct s_144b10000_32 *v4;
    struct s_144b10000_33 *v7;
    void *v10;

    v1 = a1->f0x664_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((((v1 >> 1) | v1) & 1) != 0), 1)) {
        return v2;
    }
    if ((uint8_t)sub_1458c77f0(a2, a1->f0x5dc_32, -0.1f) != 0) {
        return v2;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_144b10000_32 *)sub_144f03110(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = v4->f0x50_32;
        if (v6 == 0x1ffff) {
            v5 = v3;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v5 = v3;
            } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v5 = v3;
            } else {
                v10 = (void *)v7->f0x0_64;
                if (v10 == NULL) {
                    v5 = v3;
                } else {
                    v5 = *(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156);
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v5) == 0), 1)) {
        if ((uint8_t)sub_140005970(a1->f0x5a0_32) != 0) {
            if ((uint8_t)sub_144e238f0(v5) == 0) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_144b100e0(struct class_1466d5c20 *a1, uint64_t a2)
{
    uint64_t v1, v9, v20, v26;
    uint32_t v2, v4, v5, v7, v8, v12, v18, v19;
    struct s_144b100e0_32 *v3;
    struct s_144b100e0_33 *v6;
    uint8_t v10, v21, v25;
    struct s_144b100e0_34 *v11;
    uint128_t v13, v14, v15, v16, v17;
    struct s_144b100e0_36 *v22;
    struct s_144b100e0_37 *v23;
    struct s_140689410_0 *v24;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a2 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_144b100e0_32 *)sub_144f03110(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0x50_32;
        if (v5 == 0x1ffff) {
            v4 = v2;
        } else {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v4 = v2;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v4 = v2;
            } else {
                v9 = v6->f0x0_64;
                if (v9 == 0) {
                    v4 = v2;
                } else {
                    a2 = v9 + v7 * v6->f0x8_32;
                    v4 = *(uint32_u *)(a2 + 156);
                }
            }
        }
    }
    if ((uint8_t)sub_144da28f0(v4) == 0) {
        v10 = 1;
    } else {
        v11 = (struct s_144b100e0_34 *)sub_1450718b0(((struct s_1400016d0_33 *)(a2)), 1);
        if (v11 == NULL) {
            v10 = 0;
        } else {
            sub_14501bda0(v11->f0x308_64, v11->f0x2a45_8, &local_50, v11->f0x2b58_16, v11->f0x2b5a_8);
            v12 = *(uint32_u *)&g_14a9b3f50;
            v13 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v12) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v11->f0x308_64, v11->f0x2a45_8, &local_58, v11->f0x2b54_16, v11->f0x2b56_8);
            v14 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_58))))), v12);
            v15 = v_shuffle32x4(v_shuffle32x4(v14, v13, 0, 4, 1, 5), v14, 0, 1, -1, 4);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            a2 = (uint64_t)&local_58;
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.0f;
        }
    }
    v18 = *(uint32_u *)v1;
    v19 = *(uint32_u *)(((char *)(sub_144d9f7c0(v18))) + 20);
    v20 = sub_144f14c70(v19, 1);
    v21 = 2;
    if ((uint8_t)v20 == 0) {
        if ((uint8_t)sub_144f14c70(v19, 2) == 0) {
            v22 = (struct s_144b100e0_36 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v18, 2);
            if (v22 != NULL) {
                v23 = (struct s_144b100e0_37 *)v22->f0x10b8_64;
                if (v23 != NULL) {
                    v24 = (struct s_140689410_0 *)((void * (*)(FD_ANYARGS))sub_144eda820)(v18, 2);
                    sub_140b8d670(((struct s_14074f330_0 *)(((char *)((void *)v23)) + 3288)), 0);
                    v25 = v23->f0xe0e_8;
                    v26 = sub_1406893f0(v24);
                    v21 = 1;
                    if ((uint8_t)v26 != 0 || v25 > 4) goto L_b20;
                    v21 = !(a1->f0x5dc_f32 >= 1.501f) + 1;
                    goto L_b20;
                }
            }
            if (__builtin_expect(!!(!(1.0f >= a1->f0x5dc_f32)), 0)) {
                v21 = 1;
            }
        }
    }
L_b20:
    if (v10 != 0) {
        a1->f0x664_8 = a1->f0x664_8 | v21;
    }
    return;
}

void sub_144b10330(struct class_1466d5c20 *a1)
{
    struct s_144b10330_32 *v1;
    uint32_t v2, v4, v7, v8, v9, v11, v19, v34, v38, v46;
    float v3, v5, v33, v36, v37, v41, v42, v43, v44, v49, v50, v51;
    uint128_t v6, v10, v31, v32, v40, v48;
    uint64_t v12, v21, v22, v23, v24, v26, v39, v45, v53;
    v256_t v13, v14, v15, v16, v17, v18;
    void *v20, *v28;
    uint16_t v25;
    struct s_144b10330_41 *v27, *v29;
    struct s_144b10330_38 *v30;
    struct s_144b10330_39 *v35;
    bool v47;
    struct s_144b10330_40 *v52;
    uint8_t local_f10[37];
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint8_t local_ec8[16];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[48];
    uint8_t local_e08[40];
    uint8_t local_de0[1256];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_144b10330_32 *)a1->f0x10_64;
    v2 = *(uint32_u *)(g_146184520 + ((uint64_t)((a1->f0xd0_32 & 0x1fc0000) == 0xc0000) << 2));
    local_e88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_e88, local_ec8);
    v3 = *(float_u *)&local_ec8[8];
    if ((a1->f0x5a0_8 & 0x10) == 0) {
        v4 = as_u32(v3);
    } else {
        v5 = a1->f0x5fc_f32;
        if (v3 > v5) {
            v4 = as_u32(v5);
        } else {
            v4 = as_u32(v3);
        }
    }
    v6 = *(uint128_t *)local_ec8;
    v7 = a1->f0x624_32;
    local_e98 = v6;
    sub_14147d120(&local_ed8, v1, &local_e98, v7, v2);
    v8 = v1->f0x9c_32;
    if (*(uint64_u *)(sub_144e63d10(v8) + 2344) == 0) {
        v9 = 0x3dcccccd;
    } else {
        v9 = *(uint32_u *)(*(uint64_u *)(sub_144e63d10(v8) + 2344) + 44);
    }
    v10 = v4;
    *(v256_u *)&local_e48[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e48 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e48[32] = 0xffffffff00000000;
    *(uint16_u *)&local_e48[40] = 0xffff;
    *(ptr_u *)local_f10 = local_e48;
    *(uint128_u *)&local_f10[8] = 0;
    *(uint64_u *)&local_f10[24] = 0x1ffffffff;
    *(uint32_u *)&local_f10[32] = 0;
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint8_t *)&local_f10[36] = 0;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e08)));
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8f8, local_e08, 1296);
    } else {
        v11 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v11 != 0) {
            v12 = (uint64_t)v11 << 2;
            if (v11 >= 257) {
                *(uint32_u *)&local_8f8[32] = v11;
            }
            memcpy(local_8d0, local_de0, v12);
            *(uint32_u *)&local_8f8[36] = v11;
        }
        v13 = *(v256_u *)&local_de0[1056];
        v14 = *(v256_u *)&local_de0[1088];
        v15 = *(v256_u *)&local_de0[1024];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_de0[1101];
        *(v256_u *)&local_8d0[1088] = v14;
        *(v256_u *)&local_8d0[1056] = v13;
        v16 = *(v256_u *)&local_de0[1144];
        v17 = *(v256_u *)&local_de0[1176];
        *(v256_u *)&local_8d0[1024] = v15;
        *(v256_u *)local_458 = v16;
        *(v256_u *)&local_458[32] = v17;
        v18 = *(v256_u *)&local_de0[1224];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_de0[1208];
        *(v256_u *)&local_458[80] = v18;
    }
    v19 = *(uint32_u *)&local_f10[32];
    *(ptr_u *)local_8f8 = local_458;
    *(ptr_u *)&local_458[376] = local_f10;
    if (__builtin_expect(!!(v19 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_f10[24]);
        *(uint16_u *)&local_f10[30] = 0;
        *(uint32_u *)&local_f10[32] = 0;
        v20 = *(ptr_u *)local_f10;
        if (v20 == NULL) goto L_b48;
        memset(v20, 0, (uint32_t)*(uint16_u *)&local_f10[28] << 6);
        if (*(uint16_u *)&local_f10[28] != 0) {
            v21 = 0;
            v22 = 42;
            do {
                v21 = v21 + 1;
                v23 = *(uint64_u *)local_f10 + v22;
                *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                *(uint8_t *)v23 = 0;
                *(uint16_u *)(v23 - 2) = 0xffff;
                v22 = v22 + 64;
            } while (v21 < *(uint16_u *)&local_f10[28]);
        }
    }
    v24 = *(uint64_u *)local_f10;
    if (__builtin_expect(!!(v24 == 0), 0)) {
    L_b48:
        sub_144ec6720();
        v25 = *(uint16_u *)&local_f10[28];
        v26 = (uint32_t)v25 << 6;
        v27 = (struct s_144b10330_41 *)sub_144f97130(v26);
        if (__builtin_expect(!!(v25 != 0 && v27 != NULL), 1)) {
            v28 = ((char *)((void *)v27)) + v26;
            v29 = v27;
            do {
                *(v256_u *)(((char *)((void *)v29)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v29 = v256(0, 0, 0, 0);
                v29->f0x20_64 = 0xffffffff00000000;
                v29->f0x28_16 = 0xffff;
                v29 = ((struct s_1400dd220_37 *)(((char *)((void *)v29)) + 64));
            } while (v29 != v28);
        }
        *(ptr_u *)local_f10 = v27;
        sub_144ec6670();
        *(uint8_t *)&local_f10[36] = 1;
        v24 = *(uint64_u *)local_f10;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(v24)), *(uint16_u *)&local_f10[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_f10;
    v30 = (struct s_144b10330_38 *)sub_144febb80(local_8f8);
    v30->f0x60_8 = 1;
    v31 = v9;
    v32 = local_ed8;
    *(uint128_t *)local_e08 = v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v6, 4, 5, 2, 3);
    local_e58 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    *(uint128_t *)&local_e08[16] = v32;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v30, local_e08, &local_e58, 0);
    *(uint64_u *)&local_8d0[1096] = 0x60020c4;
    *(uint64_u *)&local_8d0[1104] = 2560;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8f8, a1->f0x10_64, 0, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0) == 0) {
        a1->f0x658_8 = 0;
        v33 = as_f32(v2);
        v34 = 0xff7fffff;
    } else {
        v35 = ((struct s_14147d470_42 *)(*(ptr_u *)local_f10));
        v36 = v35->f0x8_f32;
        v37 = as_f32(v4) - v36;
        if ((int32_t)(as_u32(v37) & 0x7fffffff) > 2139095039) {
            v33 = 0.0f;
        } else {
            v33 = v37;
        }
        a1->f0x658_8 = 1;
        *(uint128_t *)(((char *)((void *)a1)) + 1584) = *(uint128_t *)v35;
        *(uint128_t *)(((char *)((void *)a1)) + 1600) = *(uint128_t *)(((char *)((void *)v35)) + 16);
        a1->f0x650_64 = ((uint64_t)v35->f0xc_32 << 32) | v35->f0x1c_32;
        v34 = as_u32(v36);
    }
    *(uint32_u *)local_e08 = 0xff7fffff;
    v38 = a1->f0x624_32;
    local_ea8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_ea8, &local_e68);
    local_eb8 = local_e68;
    sub_14147d120(&local_ee8, v1, &local_eb8, v38, 0x40400000);
    v39 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    ((uint64_t (*)(FD_ANYARGS))sub_140e789c0)(v1, &local_ee8, local_e08, v39, 0, 1,   &v40);
    if (!(as_f32((uint32_t)v40) > 0.0f)) {
        a1->f0x5bc_64 = 0xff7fffff00000000;
        v41 = v33;
    } else {
        if (a1->f0x658_8 != 1) {
            v42 = *(float_u *)local_e08;
            if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
                v43 = v42;
                v44 = as_f32(v34);
            } else {
                v43 = v42;
                v44 = v42 + -3.0f;
            }
        } else {
            v43 = *(float_u *)local_e08;
            v44 = as_f32(v34);
        }
        if (!(v43 > v44)) {
            a1->f0x5bc_64 = 0xff7fffff00000000;
            v41 = v33;
        } else {
            a1->f0x5bc_32 = v40;
            a1->f0x5c0_f32 = v43;
            local_e78 = local_ee8;
            v45 = sub_14025b360(&local_e78);
            a1->f0x665_8 = (a1->f0x665_8 & 0xef) | ((uint8_t)v45 << 4);
            v41 = as_f32(v4) - *(float_u *)local_e08;
            if (__builtin_expect(!!(!(v33 > v41)), 0)) {
                v41 = v33;
            }
        }
    }
    v46 = a1->f0x5a0_32;
    v47 = (int16_t)v46 > -1;
    if ((v47 & (a1->f0x5bc_f32 > *(float_u *)&g_14a94badc)) != 1) {
        if (v47) goto L_b33;
    } else {
        a1->f0x5a0_32 = v46 | 0x8000;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x2e8_64))) == 0) {
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 744)), 0x4acae1a8, 7, v39, 0xffff);
    }
L_b33:
    v48 = sub_144b0ff80(a1);
    v49 = a1->f0x5b4_f32;
    v50 = as_f32((uint32_t)v48) + v41;
    if (v50 > v49) {
        v49 = f32_max_x86(v49, v50);
        a1->f0x5b4_f32 = v49;
        if (__builtin_expect(!!((int32_t)(as_u32(v49) & 0x7fffffff) > 2139095039), 0)) {
            a1->f0x5b4_32 = 0;
            v49 = 0.0f;
        }
    }
    v51 = f32_max_x86(v41, 0.0f);
    a1->f0x5c4_f32 = v51;
    v52 = (struct s_144b10330_40 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v52 != NULL) {
        v52->f0x6eb4_f32 = v51;
        v52->f0x6eb0_f32 = v49;
    }
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v53 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v53 && v53 != 0), 1)) {
        sub_144d9c130(v53);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_f10)));
    return;
}

int8_t sub_144b10ac0(struct class_1466d5c20 *a1, struct s_144b10ac0_1 *a2)
{
    uint128_t v1, v11;
    float v2, v3, v4, v5, v8, v10;
    uint32_t v6, v9, v12, v19;
    bool v7;
    void *v13, *v15, *v17;
    uint64_t v14, v16, v18;
    uint8_t local_48[16];
    uint8_t local_38[12];

    if ((a1->f0x5a1_8 & 4) != 0) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_48);
    if (a1->f0x3b8_f32 > *(float_u *)&local_48[8]) {
        *(uint128_t *)(((char *)((void *)a1)) + 944) = *(uint128_t *)local_48;
    }
    sub_144b10330(a1);
    ((uint128_t (*)(FD_ANYARGS))sub_144b10e80)(a1->f0x10_64, a1->f0x5b4_32,   &v1);
    v2 = a1->f0x5b8_f32;
    v3 = *(float_u *)&g_14abbef4c;
    v4 = *(float_u *)&g_14a94ba4c;
    if (!(as_f32((uint32_t)v1) > v2)) {
        if (!(v2 > as_f32((uint32_t)v1))) goto L_b9;
        v5 = f32_fma(-v4, v3, v2);
        v6 = as_u32(v5);
        v7 = !(as_f32((uint32_t)v1) > v5);
    } else {
        v8 = f32_fma(v4, v3, v2);
        v6 = as_u32(v8);
        v7 = !(v8 > as_f32((uint32_t)v1));
    }
    a1->f0x5b8_32 = v6;
    if (!v7) {
        a1->f0x5b8_32 = v1;
    }
L_b9:
    v9 = a1->f0x5a0_32;
    if (__builtin_expect(!!(((uint8_t)v9 & 8) != 0 || (v9 & 0x1008000) == 0x1000000), 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x5a8_f32 = a1->f0x5a8_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    } else {
        v10 = a1->f0x610_f32;
        if (!(0.0f >= v10)) {
            if (!(a1->f0xd8_f32 > v10)) goto L_b34;
        }
        v11 = sub_144b0ff80(a1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_14147cd20(a2, ((char *)((void *)a1)) + 1448, a1->f0x624_32, a1->f0x5bc_32, a1->f0x5c0_32, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), 0, 0, (uint32_t)v11) == 0) goto L_b34;
    }
    if (__builtin_expect(!!((a1->f0x665_8 & 1) != 0), 0)) {
        v12 = a1->f0x5a0_32;
        if (((uint8_t)v12 & 8) == 0) {
            a1->f0x5a0_32 = v12 | 8;
        }
        if (*(float_u *)&g_14a94ba5c > a1->f0x5a8_f32) {
            if ((uint8_t)sub_144fb28c0(a2->f0x9c_32) == 0) goto L_b34;
            if (sub_1453df200(a2->f0x30_8) == 0) goto L_b34;
            v13 = (void *)VCALL(a2, 45)(a2, 1);
            if (v13 == NULL) goto L_b34;
            v14 = ((uint64_t)(sub_1452cd000(((struct class_1461d2350 *)(VCALL(v13, 44)(v13))), 0xe41402ca)));
            if (v14 == 0) goto L_b34;
            sub_141b458b0(((struct s_140322280_0 *)(v14 + 392)), a1->f0x5c4_32);
            goto L_b34;
        }
    }
    if ((uint8_t)sub_144fb28c0(a2->f0x9c_32) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2);
        return 1;
    }
    if (sub_1453df200(a2->f0x30_8) != 0) {
        v15 = (void *)VCALL(a2, 45)(a2, 1);
        if (v15 != NULL) {
            v16 = ((uint64_t)(sub_1452cd000(((struct class_1461d2350 *)(VCALL(v15, 44)(v15))), 0xe41402ca)));
            if (v16 != 0) {
                sub_141b458b0(((struct s_140322280_0 *)(v16 + 392)), a1->f0x5c4_32);
            }
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2);
    return 1;
L_b34:
    if ((a1->f0x5a0_32 & 0x60) != 32) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_38);
    if (!(-20.0f >= *(float_u *)&local_38[8])) {
        return 0;
    }
    if ((uint8_t)sub_144fb28c0(a2->f0x9c_32) != 0) {
        if (sub_1453df200(a2->f0x30_8) != 0) {
            v17 = (void *)VCALL(a2, 45)(a2, 1);
            if (v17 != NULL) {
                v18 = ((uint64_t)(sub_1452cd000(((struct class_1461d2350 *)(VCALL(v17, 44)(v17))), 0xe41402ca)));
                if (v18 != 0) {
                    sub_141b458b0(((struct s_140322280_0 *)(v18 + 392)), a1->f0x5c4_32);
                }
            }
        }
    }
    v19 = a1->f0x5a0_32;
    if (((uint8_t)v19 & 0x40) != 0) {
        return 0;
    }
    a1->f0x5a0_32 = v19 | 0x40;
    return 0;
}

uint128_t sub_144b10e80(struct s_14147d0f0_0 *a1, uint128_t a2)
{
    uint128_t v1, v3;
    float v2;

    ((void (*)(FD_ANYARGS))sub_14147d0f0)(a1,   &v1);
    if (f32_lessgreater(as_f32((uint32_t)v1), 0.0f) || f32_unordered(as_f32((uint32_t)v1), 0.0f)) {
        if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
            v2 = as_f32((uint32_t)a2) / as_f32((uint32_t)v1);
            v3 = ~insert128(a2, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

uint64_t sub_144b10ee0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    return ((struct class_1462e6510 *)((struct class_1462e6510 *)*(uint64_u *)a1))->class_14633e180__vf60_off1(4, 0, (a4 & 0xffffffffffffff00) | 1);
}

uint64_t sub_144b10f00(struct s_144b10f00_0 *a1)
{
    struct s_144b10f00_32 *v1;
    struct s_144b10f00_33 *v2;
    uint64_t v3;

    v1 = (struct s_144b10f00_32 *)a1->f0x0_64;
    v2 = (struct s_144b10f00_33 *)sub_1450f21c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64)));
        if ((uint8_t)v3 != 0) {
            return v3;
        }
    }
    return sub_14282ec50(v1, a1->f0x8_32);
}

void sub_144b10f50(struct class_1466d5c20 *a1)
{
    struct s_144b10f50_32 *v1;
    uint64_t v2;
    struct s_144b10f50_33 *v3;
    uint32_t v4, v7;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v14, v17, v20, v21;
    struct s_144b10f50_34 *v6;
    float v15, v16, v18, v19, v22;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_144b10f50_32 *)a1->f0x10_64;
    if (v1 != NULL && (a1->f0x5a1_8 & 8) != 0) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        v3 = (struct s_144b10f50_33 *)sub_144ecfea0(((void *)(v2)));
        local_a8 = *(uint128_t *)v3;
        v4 = v3->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v4, 1,   &v5);
        v6 = (struct s_144b10f50_34 *)sub_145033e90(((void *)(v2)));
        local_b8 = *(uint128_t *)v6;
        v7 = v6->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v7, 1,   &v8);
        v9 = v_shuffle32x4(v8, v5, 0, 4, 2, 3);
        v10 = v_select32x4(v_fcmp_ole32x4(0, v9), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v11 = v_fadd32x4(v10, v9);
        v12 = fmodf(v11, 6.2831855f);
        v13 = v_fsub32x4(v_shuffle32x4(v12, as_u128(fmodf(v_shuffle32x4(v11, v11, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v10);
        v14 = v_select32x4(v_fcmp_ole32x4(v9, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v9, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v9, v_select32x4(v_fcmp_ole32x4(v13, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v13));
        v15 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v17 = fmodf(v16 + v15, 6.2831855f);
        v18 = as_f32((uint32_t)v17) - v16;
        v19 = a1->f0x62c_f32;
        v20 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), u128(0x4080000040800000, 0x4080000040800000), insert128(v17, as_u32(v18 * 1.2732395f), 0, 32));
        v21 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v20))), 0, 32));
        v22 = *(float_u *)&g_14abbef4c;
        a1->f0x62c_f32 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.0f), 0, 32), 0xbf800000, ~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) == 0.0f), 0, 32) & 0x3f800000)), as_f32(as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v21) * as_f32((uint32_t)v21)) & 0x7fffffff) * 0.5f, 0.5f - v19) * v22 / (v22 + 0.3f) + v19;
    }
    return;
}

void sub_144b111b0(struct class_1466d5c20 *a1, struct s_144b111b0_1 *a2)
{
    uint32_t v1, v3;
    struct s_1411b3c40_0 *v2;
    struct s_144b111b0_32 *v4;
    float v5;
    uint8_t v6;
    uint128_t local_38;
    uint8_t local_28[12];

    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    a1->f0x608_32 = *(uint32_u *)&local_28[8];
    v1 = a2->f0x9c_32;
    v2 = (struct s_1411b3c40_0 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1411b3c40(v2, 1);
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_144b111b0_32 *)sub_144e63d10(v3);
    if (v4 != NULL) {
        v4->f0x237_8 = v4->f0x237_8 & 0xef;
    }
    v5 = a1->f0x608_f32;
    if (v5 > a1->f0x5fc_f32 && (a1->f0x5a0_8 & 0x10) == 0) {
        a1->f0x5fc_f32 = v5;
    }
    if (a1->f0x690_8 != 0) {
        a1->f0x690_8 = 0;
    }
    if (a1->f0x678_8 != 0) {
        a1->f0x678_8 = 0;
    }
    if (a1->f0x6a8_8 != 0) {
        a1->f0x6a8_8 = 0;
    }
    v6 = a1->f0x664_8;
    if (a1->f0x6c0_8 != 0) {
        a1->f0x6c0_8 = 0;
    }
    a1->f0x5a8_32 = 0;
    a1->f0x5b0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 944) = 0;
    a1->f0x664_8 = v6 & 0xab;
    a1->f0x665_8 = a1->f0x665_8 & 0xfc;
    a1->f0x450_32 = 0;
    a1->f0x454_8 = 0;
    a1->f0x60c_32 = 0;
    return;
}

void sub_144b112d0(void *a1)
{
    *(uint32_u *)a1 = 0x5e1f7618;
    return;
}

uint128_t sub_144b112e0(uint32_t a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17;
    float v16;

    v1 = *(uint128_t *)(sub_144e63d10(a1) + 1568);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, u128(0xbf800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v10 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = v_fmul32x4(v8, v8);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v13), v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v15 = v_select32x4(v8, v_fmuladd32x4(v_fneg32x4(v14), v12, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v12, v14));
    v16 = as_f32((uint32_t)v15) * 57.295776f;
    if ((uint8_t)sub_144ed25d0(a1) != 0) {
        v17 = 0x42340000;
    } else {
        v17 = 0x41200000;
    }
    return ~insert128(v15, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(v17, as_u32(f32_min_x86(as_f32((uint32_t)v17), v16)), 0, 32);
}

uint64_t sub_144b11470(void *a1, uint64_t a2, uint64_t a3)
{
    return ((uint64_t)(sub_1425638f0(((struct s_140407090_0 *)(*(uint64_u *)a1 + 5136)), 4, (a3 & 0xffffffffffffff00) | 1)));
}

void sub_144b11490(struct class_1466d5c20 *a1)
{
    struct class_14633aab0 *v1;
    struct s_140b8f180_0 *v2;
    void *v3;
    uint128_t v4, v6, v7, v9, v10;
    float v5, v8;
    uint64_t v11, v12;
    uint128_t local_88;
    uint8_t local_78[12];

    v1 = (struct class_14633aab0 *)a1->f0x2c8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140b8f180_0 *)a1->f0x10_64;
        v3 = ((char *)((void *)a1)) + 632;
        ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v2,   &v4);
        v5 = a1->f0x5fc_f32;
        v6 = (uint128_t)as_u32(f32_max_x86(0.0f, a1->f0x5b4_f32 - as_f32((uint32_t)v4)));
        v7 = (uint128_t)as_u32(f32_max_x86(0.0f, a1->f0x5c4_f32 - as_f32((uint32_t)v4)));
        local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_88, local_78);
        v8 = (v5 - *(float_u *)&local_78[8]) * 0.05f;
        v9 = a1->f0x3f0_32;
        v10 = ~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
        sub_14042fa70(v1, 0x77f3187d, v6);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x7d46523d, v7);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0xad1fea60, a1->f0x61c_32);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x36528b98, a1->f0x628_32);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x9bffed92, v10);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0xfaa107a3, a1->f0x690_8);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0xfe3f0965, a1->f0x678_8);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0xdea75df2, (uint8_t)((a1->f0x5a0_32 & 0x20) >> 5));
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0xbe3e0668, ((a1->f0xd0_32 & 0x1fc0000) == 0xc0000) | ((int8_t)a1->f0x5a0_8 < 0));
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x77957836, (uint8_t)((a1->f0x5a0_32 & 0x10) >> 4));
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x1f8c9df7, a1->f0x5a0_8 & 1);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x63ebd7b0, (uint8_t)((a1->f0x5a0_32 & 2) >> 1));
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0xcdffae2c, a1->f0x6a8_8);
        v11 = sub_14523a4d0(v2);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x74dca665, (uint8_t)v11);
        v12 = sub_144b11820(((struct s_140003c10_0 *)(a1->f0x2e8_64)), a1->f0x5a0_32, v2);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0xd28c4df9, (uint8_t)v12);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x2a0e60ec, (uint8_t)((a1->f0x5a0_32 >> 21) & 1));
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0xc1ca5a0a, v9);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0xf997622b, v9);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0xec249284, a1->f0x3f0_32);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x2e17c49b, a1->f0x3f4_32);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0xf4f18727, a1->f0x3f8_32);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x282b1b2f, a1->f0x5b8_32);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0xd07bf80, a1->f0x62c_32);
        sub_145b600e0(v2, ((struct s_1402018a0_1 *)(v3))); return;
    }
    return;
}

int32_t sub_144b11820(struct s_14526ac10_0 *a1, uint32_t a2, struct s_144b11820_2 *a3)
{
    uint32_t v1, v4;
    uint128_t v2;
    float v3;
    uint8_t local_4d[1];
    uint8_t local_4c[4];
    uint8_t local_48[12];

    v1 = a3->f0x9c_32;
    if (*(uint64_u *)(sub_144e63d10(v1) + 2344) == 0) {
        if ((int16_t)a2 > -1) {
            return 0;
        }
    } else if ((((int16_t)a2 > -1) | (*(uint8_t *)(*(uint64_u *)(sub_144e63d10(v1) + 2344) + 12) == 4)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14526ac00(a1) == 0) {
        return 0;
    }
    v2 = sub_140de03c0(a3);
    if (!(as_f32((uint32_t)v2) > as_f32((uint32_t)sub_140f0b590(a3, 0, 0)))) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a3->f0x9c_32))), local_48);
    v3 = f32_fma(*(float_u *)&local_48[8], -0.33333334f, -1.6666667f);
    v4 = (uint32_t)sub_140aaa030(a3, v_select32x4(insert128(0xbeaaaaab, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), u128(0x3fc000003fc00000, 0x3fc000003fc00000), insert128(0x40400000, as_u32(f32_fma(f32_min_x86(1.0f, v3), 3.0f, 1.5f)), 0, 32)), local_4c, local_4d);
    return v4;
}

void sub_144b11940(struct class_1466d5c20 *a1, struct s_14433df10_0 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14433df10(a2, 0, 0);
    sub_144ecf9b0(); return;
}

int8_t sub_144b11970(struct class_1466d5c20 *a1)
{
    bool v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0xd4_f32 > 5.0f;
    sub_144ecf9b0();
    return v1;
}

void sub_144b119a0(struct class_1466d5c20 *a1)
{
    sub_1451f5440(((struct s_1404610f0_1 *)(((char *)((void *)a1)) + 1120)));
    sub_141979c70(((char *)((void *)a1)) + 768);
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 760)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 744)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 728)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 632)))->dtor();
    sub_1452d2330(((struct s_1452d2330_0 *)(((char *)((void *)a1)) + 608)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 592)));
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
