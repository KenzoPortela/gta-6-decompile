#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/system/system_14006bd00.h"
#include "americas/src/sub_story/game/system/system_14006bd30.h"
#include "americas/src/sub_story/game/system/system_14006bee0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401acb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_140304320.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/physics/physics_1403412a0.h"
#include "americas/src/sub_story/game/scene/scene_1403460b0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/stats/stats_140350080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594970.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_1406068d0.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/animation/animation_140681530.h"
#include "americas/src/sub_story/game/animation/animation_1406815b0.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec9c0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407713a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/audio/audio_140930550.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/streaming/streaming_140948610.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_1409582f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/physics/physics_1409e44b0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/animation/animation_140a16430.h"
#include "americas/src/sub_story/game/audio/audio_140a2c890.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6b50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc960.h"
#include "americas/src/sub_story/game/task/ai_140aca120.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/audio/audio_140c7a950.h"
#include "americas/src/sub_story/game/streaming/streaming_140c7ad80.h"
#include "americas/src/sub_story/game/network/network_140d5fbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc160.h"
#include "americas/src/sub_story/game/audio/audio_140fbc760.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091ad0.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412810b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14161dad0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141828820.h"
#include "americas/src/sub_story/game/text/text_1418a5560.h"
#include "americas/src/sub_story/game/audio/audio_141a2be10.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8fc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fca0.h"
#include "americas/src/sub_story/game/physics/physics_141fbe580.h"
#include "americas/src/sub_story/game/physics/physics_141fbe610.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbe690.h"
#include "americas/src/sub_story/game/task/ai_141fbf4e0.h"
#include "americas/src/sub_story/game/peds/peds_1420734f0.h"
#include "americas/src/sub_story/game/audio/audio_1422b8610.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/audio/audio_1433b7010.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/physics/physics_144bbde40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144ec0f30.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f991c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fcffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0870.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1450c0890.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/audio/audio_1452669f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e410.h"
#include "americas/src/sub_story/game/peds/peds_14526e4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"
#include "americas/src/sub_story/game/system/system_1454eeeb0.h"
#include "americas/src/sub_story/game/system/system_1454f5170.h"
#include "americas/src/sub_story/game/system/system_1454f51a0.h"
#include "americas/src/sub_story/game/system/system_1454f5410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"
#include "americas/src/sub_story/game/script/script_14573ba80.h"
#include "americas/src/sub_story/game/frontend/frontend_14573bac0.h"
#include "americas/src/sub_story/game/script/script_14573bb10.h"
#include "americas/src/sub_story/game/renderer/renderer_145c06150.h"

uint64_t sub_1410d9b40(void *a1, uint64_t a2, uint32_t a3, struct class_146545ae0 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11, v15;
    uint8_t v4, v17;
    struct s_1410d9b40_32 *v5;
    bool v10;
    void *v13;
    struct s_1410d9b40_33 *v14;
    uint16_t v16;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 44) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)&g_14abbe000 + 704) != 0) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf424 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab350));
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
                a4 = ((struct class_146545ae0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_146545ae0 *)(a4))->ctor();
                goto L_b13;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b13:
    v14 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab350));
    v15 = a3 & 0x1ffff;
    v16 = ((uint64_t)a4 - v14->f0x0_64) / v14->f0x8_32;
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)(*(uint32_u *)&g_14abbdfe4 * v15 + 44) << 1)) = v16;
    v17 = *(uint8_t *)(g_14abbf424 + v1);
    if (v17 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v15 * *(uint32_u *)v2 + v17) << 1)) = v16;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1410d9d10(struct s_1410d9d10_0 *a1, uint64_t a2, struct s_1410d9d10_2 *a3)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v5;
    void *v3, *v6;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146545ae0 *)((struct class_146545ae0 *)a3))->vf1();
    v2 = *(uint32_u *)&g_1499338cc;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1499338d0;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    v5 = a1->f0xc_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x10_64;
        v7 = ((uint64_t)v5 << 4) + (uint64_t)v6;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6, a3);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != v7);
    }
    return v1;
}

void sub_1410d9d90(struct s_1410d9d90_0 *a1, uint64_t a2)
{
    struct s_1410d9d90_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1410d9d90_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 221) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1760)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab350));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

uint64_t class_146545ae0::vf1()
{
    void *v1, *v2;
    struct s_1410d9de0_32 *v3;
    struct s_1410d9de0_33 *v4;
    uint8_t v5, v6;
    struct s_1410d9de0_34 *v7;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_1433b7010(((struct class_1463cbe70 *)(((char *)((void *)this)) + 104)), v1);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_1410d9de0_32 *)sub_14501d0a0(*(uint32_u *)v2);
    v4 = (struct s_1410d9de0_33 *)sub_144f855e0(*(uint32_u *)v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x1e0_8 == 14;
    }
    if (v3 != NULL) {
        if (v3->f0x709_8 != 0) {
            v6 = 0;
        } else if (v3->f0x70a_8 != 0) {
            v6 = 0;
        } else if (v3->f0x70b_8 != 0) {
            v6 = 0;
        } else {
            v7 = (struct s_1410d9de0_34 *)v3->f0x710_64;
            if (__builtin_expect(!!(v7 == NULL || v7->f0x38_64 == 0), 0)) {
                v6 = v3->f0x718_32 >> 31;
            } else {
                v6 = 0;
            }
        }
        if ((v5 | v6) == 0) {
            sub_141828820(this, v3);
        }
    }
    this->f0x60_64 = this->f0x60_64 | 0x200000120;
    this->f0x4c8_8 = 1;
    return 0x200000120;
}

struct class_146545ae0 *class_146545ae0::ctor()
{
    uint64_t v1, v2;
    void *v3;

    ((struct class_1465a8df0 *)((struct class_1465a8df0 *)this))->ctor_2();
    this->vt = ((struct class_146545ae0_vtbl *)((void *)&g_146545ae0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x60_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x64_32 = 0;
    }
    v3 = ((char *)((void *)this)) + 104;
    ((struct class_1463fabe0 *)((struct class_1463fabe0 *)v3))->ctor();
    sub_140a2ce80(((struct s_14047ecf0_0 *)(((char *)((void *)this)) + 1232)));
    this->f0x570_64 = 0;
    this->f0x578_8 = 0;
    this->f0x580_32 = 0x1ffff;
    this->f0x584_8 = 1;
    sub_1410d9fb0(((struct s_1410d9fb0_0 *)(((char *)((void *)this)) + 1424)));
    this->f0x5d0_8 = 0;
    this->f0x5d2_16 = 255;
    ((struct class_1465a8df0 *)(this))->sub_140a2cf20(((struct s_140637e10_0 *)(v3)));
    return this;
}

struct s_1410d9fb0_0 *sub_1410d9fb0(struct s_1410d9fb0_0 *a1)
{
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x8_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 12) = v256(0, 0, 0, 0);
    a1->f0x2c_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x34_32 = 0;
    }
    a1->f0x38_8 = a1->f0x38_8 & 0xf8;
    return a1;
}

struct class_1463fabe0 *class_1463fabe0::ctor()
{
    struct class_1463fabe0 *self = this;
    v256_t v1;

    ((struct class_1465f5600 *)((struct class_1465f5600 *)self))->ctor(4, 1);
    self->vt = ((struct class_1463fabe0_vtbl *)((void *)&g_1463fabe0));
    v1 = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)self), zext256_64((uint64_t)self), 0, 0, 0, 0), *(v256_u *)&g_146170260);
    ((struct class_1463fac10 *)((struct class_1463fac10 *)((uint64_t)self + 248)))->ctor();
    ((struct class_1461fcc80 *)((struct class_1461fcc80 *)&self->f0x1d0_64))->ctor(0, 1);
    self->f0x1d0_64 = (uint64_t)&g_1465293f0;
    self->f0x2a0_32 = 1;
    self->f0x2a4_8 = 0;
    ((struct class_1461fcc80 *)((struct class_1461fcc80 *)&self->f0x2a8_64))->ctor(0, 1);
    self->f0x2a8_64 = (uint64_t)&g_1465293f0;
    self->f0x378_32 = 2;
    self->f0x37c_8 = 0;
    ((struct class_1461fcc80 *)((struct class_1461fcc80 *)&self->f0x380_64))->ctor(0, 1);
    self->f0x380_64 = (uint64_t)&g_1465293f0;
    self->f0x450_32 = 3;
    self->f0x454_8 = 0;
    self->f0x458_64 = 0;
    self->f0x460_8 = 0;
    self->f0xa_16 = 257;
    self->f0x1c1_8 = self->f0x1c1_8 | 0xc;
    self->f0x299_8 = self->f0x299_8 | 0xc;
    self->f0x371_8 = self->f0x371_8 | 0xc;
    self->f0x449_8 = self->f0x449_8 | 8;
    self->f0xf4_8 = self->f0xf4_8 | 6;
    *(v256_u *)(((char *)((void *)self)) + 16) = v1;
    return self;
}

struct class_1463fac10 *class_1463fac10::ctor()
{
    ((struct class_1461fcc80 *)((struct class_1461fcc80 *)this))->ctor(0, 1);
    this->f0xd0_32 = 0;
    this->f0xd4_8 = 1;
    this->vt = ((struct class_1463fac10_vtbl *)((void *)&g_1463fac10));
    this->f0xc8_8 = this->f0xc8_8 | 0x80;
    return this;
}

void sub_1410da1b0(struct s_1410da1b0_0 *a1, struct s_1454f5170_0 *a2)
{
    uint128_t xmm1;
    struct s_1410da1b0_33 *v1;
    uint128_t v2;
    float v3;
    uint128_t local_18;

    if ((*(uint8_t *)(a1->f0x8_64 + 688) & 0x10) != 0) {
        v1 = (struct s_1410da1b0_33 *)sub_140c5d260(a1);
        v2 = v_sitof32x4(v_zext8to32x4((uint32_t)v1->f0x283_16));
        v3 = *(float_u *)&g_14ab49270;
        local_18 = v_shuffle32x4(v_shuffle32x4(insert128(insert128(xmm1, as_u32((float)(int32_t)(uint32_t)v1->f0x282_8), 0, 32), (uint64_t)v2, 64, 64), v2, 0, 2, 5, 7), (uint128_t)v1->f0x15c_32, 0, 1, 2, 4);
        sub_1454f5170(a2, v1->f0x154_32, v3 * v1->f0x158_f32, &local_18, 0x3f800000);
    }
    return;
}

void sub_1410da240(struct s_1410da240_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    v1 = a1->f0xd4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_140abca90() > v1) {
            sub_140a77b30(((struct s_140a77b30_0 *)(a1))); return;
        }
    } else {
        v2 = a1->f0xdc_32;
        if (__builtin_expect(!!(v2 < 1), 0)) {
            sub_14243ae10(a1); return;
        }
        a1->f0xdc_32 = v2 - 1;
        if (a1->f0xeb_8 == 1) {
            sub_1410da3a0(((struct class_1461de130 *)(*(uint64_u *)&g_1475a1d18)), a1); return;
        }
        if ((uint8_t)sub_140a77d80(a1->f0x30_32) != 0) {
            sub_1410da2d0(a1); return;
        }
    }
    return;
}

void sub_1410da2d0(struct s_1410da2d0_0 *a1)
{
    void *v1;
    struct s_1410da2d0_32 *v2;
    struct s_1410da2d0_33 *v3;
    struct s_1410da2d0_34 *v4;
    uint16_t v5;
    struct s_1410da2d0_35 *v6;
    struct s_1452cda60_1 *v7;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)sub_1408815c0(a1->f0x30_32);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xeb_8 != 0), 0)) {
        return;
    }
    v2 = (struct s_1410da2d0_32 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v1, 44)(v1))), 0x439a2ae5);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1410da2d0_33 *)v2->f0x48_64;
    if (v3->f0x10_64 != a1->f0xb0_64) {
        return;
    }
    v4 = (struct s_1410da2d0_34 *)v2->f0x40_64;
    v5 = v4->f0x3f4_16;
    if (v5 != a1->f0xe8_16) {
        return;
    }
    if (v2->f0x190_16 == 0) {
        v2->f0x190_16 = v5;
        v2->f0x192_8 = a1->f0xeb_8;
    }
    v6 = (struct s_1410da2d0_35 *)v3->f0x8_64;
    if (v6 != NULL && (v6->f0x4_8 & 1) == 0) {
        v7 = (struct s_1452cda60_1 *)sub_1452cda10(v4);
        sub_1452cda60(v3, v7, 0, 1); return;
    }
    return;
}

void sub_1410da3a0(struct class_1461de130 *a1, struct s_1410da3a0_1 *a2)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3, v4;
    void *v5, *v6, *v7, *v8, *v10, *v11, *v12;
    uint8_t v9;

    if (a2->f0xeb_8 != 1) {
        return;
    }
    v1 = a1->f0xec_32;
    if (v1 != 0) {
        v2 = a2->f0xe8_16;
        v3 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1;
        v4 = 0;
        do {
            if (v2 == *(uint16_u *)(((char *)((void *)a1)) + v4 + 264)) {
                return;
            }
            v4 = v4 + 28;
        } while (v3 != v4);
    }
    if (v1 != a1->f0xe8_32) {
        a1->f0xec_32 = v1 + 1;
        v5 = ((char *)((void *)a1)) + ((uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1);
        *(uint32_u *)(((char *)(v5)) + 240) = 0;
        v6 = ((char *)(v5)) + 244;
        *(uint16_u *)v6 = *(uint16_u *)v6 | 0x7ff;
        v7 = ((char *)(v5)) + 246;
        v8 = ((char *)(v5)) + 254;
        *(uint8_t *)v7 = (*(uint8_t *)v7 & 0xe0) | 0xf;
        v9 = (*(uint8_t *)v8 & 0xe0) | 0xf;
        *(uint32_u *)(((char *)(v5)) + 248) = 0;
        v10 = ((char *)(v5)) + 252;
        *(uint16_u *)v10 = *(uint16_u *)v10 | 0x7ff;
        *(uint8_t *)v8 = v9;
        *(uint32_u *)(((char *)(v5)) + 256) = 0;
        v11 = ((char *)(v5)) + 260;
        *(uint16_u *)v11 = *(uint16_u *)v11 | 0x7ff;
        v12 = ((char *)(v5)) + 262;
        *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xe0) | 0xf;
        *(uint16_u *)(((char *)(v5)) + 264) = a2->f0xe8_16;
        *(uint8_t *)(((char *)(v5)) + 266) = 1;
    }
    return;
}

uint64_t sub_1410da4a0(struct s_1410da4a0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1410da4a0_32 *v5;

    v1 = a1->f0x16c_32;
    if (v1 == 0) {
        return ((struct class_14630f060 *)((struct class_14630f060 *)a1))->vf10();
    }
    v2 = (void *)a1->f0x170_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_14050c330_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL && v5->f0x70_64 != 0 && v5->f0x155_8 == 1) {
            sub_1410da500(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return ((struct class_14630f060 *)((struct class_14630f060 *)a1))->vf10();
}

uint64_t sub_1410da500(struct s_1410da500_0 *a1)
{
    struct s_14066a340_0 *v1;

    a1->f0x155_8 = 0;
    sub_14076c100(a1, 1);
    v1 = (struct s_14066a340_0 *)a1->f0x70_64;
    if (v1 != NULL) {
        sub_14066a3e0(v1);
        sub_14066a340(v1);
    }
    return VCALL(a1, 10)(a1);
}

uint64_t class_14630f060::vf10()
{
    uint64_t local_48;
    uint8_t local_38[25];

    ((struct class_146315380 *)((struct class_146315380 *)&local_48))->ctor(this);
    local_48 = (uint64_t)&g_1463165a0;
    *(uint128_u *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0;
    ((struct class_146209118 *)((struct class_146209118 *)local_38))->ctor_14();
    *(uint8_t *)&local_38[24] = 0;
    *(ptr_u *)local_38 = (void *)&g_146625380;
    *(ptr_u *)&local_38[16] = (void *)&g_1461af0a8;
    sub_140591110(((struct s_14050c330_0 *)(this)), ((uint64_t)(&local_48)));
    *(ptr_u *)local_38 = (void *)&g_146209118;
    return sub_144faf870(((struct class_146209118 *)(local_38)));
}

uint64_t class_14619dba0::vf10()
{
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->vf10();
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1410da5f0)(this)));
}

void sub_1410da5f0(struct class_14619dba0 *a1)
{
    if (__builtin_expect(!!(a1->f0x1aa_8 == 1), 0)) {
        sub_1410da620();
        a1->f0x1aa_8 = 0;
    }
    return;
}

void sub_1410da620(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_1476597d0, 0xffffffff);
    return;
}

int8_t sub_1410da630(struct s_1410da630_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v6;
    float v4, v5;

    if ((uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 3) <= 1) {
        v1 = (void *)sub_1410da740(a1);
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1410da6c0)(a1,   &v2);
            v3 = VCALL(v1, 4)(v1);
            v4 = *(float_u *)&g_14abbef4c;
            v5 = f32_fma(as_f32((uint32_t)v2), as_f32((uint32_t)v3), v4 + 1e-6f);
            v6 = VCALL(v1, 4)(v1, v4);
            if (v5 >= as_f32((uint32_t)v6) - a1->f0x3d8_f32) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1410da6c0(struct s_1410da6c0_0 *a1)
{
    struct s_141148da0_0 *v1;
    uint32_t v2;
    struct s_1404c8fd0_0 *v3;
    uint32_t local_c;

    v1 = (struct s_141148da0_0 *)a1->f0x160_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xd0_32 & 0x1fc0000;
    if (__builtin_expect(!!(v2 == 0x100000), 1)) {
        sub_141148da0(v1); return;
    }
    if (v2 != 0xc0000) {
        return;
    }
    v3 = ((struct class_14633aab0 *)(*(ptr_u *)(a1->f0x178_64 + 80)));
    if (v3 != NULL) {
        local_c = 0;
        if ((uint8_t)sub_1404c8fd0(v3, 0x21e20f21, &local_c, 0) == 0) {
            sub_141148da0(v1);
        }
    }
    return;
}

uint64_t sub_1410da740(struct s_1410da740_0 *a1)
{
    int32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v18;
    struct s_1410da740_32 *v2;
    void *v4, *v9, *v12, *v17;
    uint128_t v6, v10;
    uint64_t v16;

    v1 = a1->f0x254_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_1410da7b5;
                v15 = (v8 << 4) | v14;
                v16 = v15 != -1 ? ((v14 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 272) + 16 : 0;
                if (v15 == -1) {
                    return 0;
                }
                if (__builtin_expect(!!((a1->f0x409_8 & 2) != 0), 1)) {
                    if (__builtin_expect(!!(a1->f0x258_32 == 0), 1)) {
                        return 0;
                    }
                    v17 = ((char *)((void *)a1)) + 600;
                } else {
                    if (a1->f0x25c_32 == 0) {
                        return 0;
                    }
                    v17 = ((char *)((void *)a1)) + 604;
                }
                return ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v16 + 4)), v17)));
            continue_1410da7b5:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

int32_t sub_1410da840(struct s_1410da840_0 *a1, struct s_1410da840_1 *a2)
{
    uint64_t rsi;
    struct s_144dc4170_0 *v1;
    struct s_1410da840_32 *v2;
    uint32_t v3, v6, v10, v11;
    struct s_1410daae0_0 *v4;
    struct s_1410da840_33 *v5;
    uint8_t v7, v8, v9;
    void *v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144dc4170_0 *)sub_144e24670(a1->f0x9c_32);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144dc4170(v1, a2) != 0), 0)) {
            return 0;
        }
    }
    v2 = (struct s_1410da840_32 *)sub_144da6540(a2->f0x9c_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL || v2->f0x1068_64 == 0) {
        return v3;
    }
    v4 = (struct s_1410daae0_0 *)sub_145299800(a1, 1, 1);
    if (v4 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_1410dabd0(v4, a2) != 0) {
        return v3;
    }
    if ((uint8_t)sub_1410daae0(v4, a2) != 0) {
        return v3;
    }
    sub_145324580(((struct s_140d885d0_0 *)(&local_b8)), a2);
    v5 = (struct s_1410da840_33 *)sub_145324560(((struct s_140d885d0_0 *)(&local_b8)));
    v3 = ((uint64_t)&local_b8 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
        v7 = 1;
        v8 = 1;
        v9 = 0;
    } else {
        v10 = v5->f0x18_32;
        v11 = v5->f0x24_32;
        v7 = v10 == 0;
        v6 = (uint32_t)sub_1405dcbb0(v5->f0x14_32);
        v9 = (uint32_t)sub_1405dcbb0(v10) > 5000;
        v8 = v11 == 0;
    }
    sub_145324a90(((struct s_140006c10_32 *)(&local_b8)));
    if (__builtin_expect(!!(v6 > 0x7530 || v7 != 0 || (v8 & v9) != 0), 1)) {
        return v3;
    }
    if (v6 <= 5000) {
        return 0;
    }
    v12 = ((char *)((void *)a2)) + 112;
    local_98 = *(uint128_t *)v12;
    sub_144dc3790(&local_98, &local_68);
    VCALL(a1, 138)(a1, &local_78, 0);
    v13 = v_fsub32x4(local_78, local_68);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    local_a8 = *(uint128_t *)v12;
    sub_144dc3790(&local_a8, &local_b8);
    VCALL(a1, 138)(a1, &local_88, 0);
    v16 = v_fsub32x4(local_b8, local_88);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v21, v16), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    return v3;
}

int32_t sub_1410daae0(struct s_1410daae0_0 *a1, void *a2)
{
    uint64_t v1, v4, v7, v8;
    struct s_144f01450_0 *v2;
    struct s_1410daae0_32 *v3;
    uint32_t v5, v6, v10, v11;
    struct s_1410daae0_33 *v9;
    uint8_t local_12[2];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144f01400(a1->f0x9c_32)));
    if (v1 != 0) {
        sub_140133280(local_12, 1, 1);
        v2 = (struct s_144f01450_0 *)(v1 + 16);
        v3 = (struct s_1410daae0_32 *)sub_144f01450(v2);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v4 = 0;
            v5 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            return v5;
        }
        v6 = v3->f0x68_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
            v8 = 0;
        } else {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v8 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
            }
        }
        if (v8 == (uint64_t)a2) {
            v3 = (struct s_1410daae0_32 *)sub_144f3ad40(v3);
            v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            v5 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            return v5;
        }
        v4 = 0;
        v5 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        return v5;
    }
    return 0;
}

int32_t sub_1410dabd0(struct s_1410dabd0_0 *a1, void *a2)
{
    struct s_1410dabd0_32 *v1;
    struct s_144e92640_0 *v2, *v14;
    uint64_t v3, v6;
    int32_t v4, v7;
    void *v5, *v13;
    uint32_t v8, v10, v11, v12;
    struct s_1410dabd0_33 *v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1410dabd0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288));
    v3 = sub_144e92640(v2, 74);
    if ((uint32_t)v3 == -1) {
        v3 = sub_144e92640(v2, 361);
        if ((uint32_t)v3 == -1) {
            v3 = sub_144e92640(v2, 362);
            if ((uint32_t)v3 == -1) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v4 = v1->f0x1a4_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = ((char *)((void *)v1)) + 424;
    v6 = (uint32_t)v4;
    do {
        if ((*(uint32_u *)v5 ^ (uint32_t)v3) > 255) goto continue_1410dac77;
        v7 = *(uint32_u *)(((char *)(v5)) + 4);
        if (((uint32_t)v7 & 0x7fffffff) != 0x106b2112) goto continue_1410dac77;
        if (__builtin_expect(!!(v7 < 0), 0)) {
            v8 = 0x1ffff;
        } else {
            v8 = *(uint32_u *)(((char *)(v5)) + 8);
        }
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v2 = NULL;
        } else {
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v9->f0x30_32, (v11 & v12) != v12)) {
                v2 = NULL;
            } else {
                v13 = (void *)v9->f0x0_64;
                if (v13 == NULL) {
                    v2 = NULL;
                } else {
                    v14 = ((struct s_1404e0980_0 *)(((char *)(v13)) + v10 * v9->f0x8_32));
                    v2 = (v8 ^ *(uint32_u *)(((char *)((void *)v14)) + 156)) < 0x400000 ? v14 : NULL;
                }
            }
        }
        if (v2 != a2) {
            return 0;
        }
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    continue_1410dac77:
        v5 = ((char *)(v5)) + 16;
        v6 = v6 - 1;
    } while (v6 != 0);
    return 0;
}

uint64_t class_146335b00::vf5(void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t v4;

    v1 = (void *)a5;
    v2 = sub_1400c71d0(*(uint8_t *)(((char *)(a2)) + 5616));
    v3 = (void *)((uint8_t)v2 == 0 ? 0 : ((*(uint8_t *)(((char *)(a2)) + 1712) & 2) == 0 ? 0 : (uint64_t)a2 + 64));
    if ((*(uint8_t *)(((char *)(v3)) + 128) & 0x10) != 0) {
        v4 = ((float (*)(FD_ANYARGS))sub_1410dad80)(v3, ((char *)(a2)) + 1376, ((char *)(a2)) + 1536,   &v2);
        *(uint32_u *)v1 = v4;
    }
    return v2;
}

float sub_1410dad80(struct s_1410dad80_0 *a1, struct s_1410dad80_1 *a2, struct s_14161dad0_0 *a3)
{
    uint32_t v1;

    if ((uint8_t)sub_141a2be10(a1, sub_1452f7180(a1->f0x194_32)) != 0) {
        v1 = 0;
    } else {
        sub_144bbde40(a2, a3);
        v1 = as_u32(a2->f0x14_f32 + a2->f0x10_f32);
    }
    return as_f32(v1);
}

int8_t sub_1410dadd0(uint32_t a1, uint16_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint16_t)sub_1410dae10(a1) != a2), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1410dae30(a1);
        v1 = v2 == a3;
    }
    return v1;
}

int32_t sub_1410dae10(uint32_t a1)
{
    struct s_1410dae10_32 *v1;
    uint32_t v2;

    v1 = (struct s_1410dae10_32 *)sub_1450c0890(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_16;
    }
    return v2;
}

uint64_t sub_1410dae30(uint32_t a1)
{
    struct s_1410dae30_32 *v1;
    uint64_t v2;

    v1 = (struct s_1410dae30_32 *)sub_1450c0890(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

void sub_1410dae50(struct s_1410dae50_0 *a1, struct s_1410daf60_1 *a2)
{
    struct s_1410dae50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1410daf10_0 *v10;

    if (a1->f0x228_64 != 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d7d90));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((struct s_1410daf10_0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                    sub_14004c030(v1, v10);
                }
                sub_1410daf10(v10, a2, 0);
                a1->f0x228_64 = (uint64_t)v10;
                return;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    a1->f0x228_64 = (uint64_t)v10;
    return;
}

struct s_1410daf10_0 *sub_1410daf10(struct s_1410daf10_0 *a1, struct s_1410daf60_1 *a2, uint32_t a3)
{
    a1->f0x0_64 = 0x1ffff00000000;
    a1->f0x38_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0;
    a1->f0x40_32 = 0xfffffff;
    sub_1410daf60(a1, a2, a3);
    return a1;
}

void sub_1410daf60(struct s_1410daf60_0 *a1, struct s_1410daf60_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_1410daf60_32 *v2;
    uint32_t v3;
    struct s_1410daf60_33 *v4;
    uint64_t v5;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        return;
    }
    a1->f0x0_32 = 0;
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x4_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = local_38;
    a1->f0x20_32 = a3;
    *(uint128_u *)(((char *)((void *)a1)) + 36) = 0;
    v4 = (struct s_1410daf60_33 *)a2->f0x20_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x60_64;
    }
    a1->f0x38_64 = v5;
    sub_1410db030(a1); return;
}

void sub_1410db030(void *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint16_u *)&g_14788f8b8;
    if (__builtin_expect(!!(v1 == *(uint16_u *)&g_14788f8ba), 0)) {
        sub_1456cf170(((struct s_1417c4350_0 *)(&g_14788f8b0)), (uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_14788f8b8;
    } else {
        v2 = v1;
    }
    *(uint16_u *)&g_14788f8b8 = v2 + 1;
    v3 = *(ptr_u *)&g_14788f8b0;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v2 << 3)) = a1;
    *(uint32_u *)a1 = 1;
    return;
}

int32_t class_1461a2c90::sub_1410db0a0(struct s_14052fd40_0 *a2, uint8_t a3)
{
    uint128_t v1, v22;
    uint64_t v2, v3, v11, v12, v13, v16, v18, v21;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v15, v19, v20;
    struct s_1410db0a0_32 *v14;
    struct s_14066b190_0 *v17;
    uint32_t local_80;
    uint8_t local_7c[49];

    *(v256_u *)&local_7c[12] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_7c[41] = 0;
    this->sub_1410dbaa0(((struct s_1410dbaa0_1 *)(local_7c)));
    if ((uint8_t)sub_1410db420(this) != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0x3ce38e39;
    }
    v2 = sub_140594970(a2, ((uint64_t)("fontSize")), insert128(v1, as_u32(as_f32((uint32_t)v1) * (float)(int32_t)(uint32_t)(uint16_t)sub_1410db8a0(((struct s_140040120_33 *)(this->f0x88_64)), this->f0x1e0_16)), 0, 32), 0);
    sub_1410db940(((struct s_140040120_33 *)(this->f0x88_64)), this->f0x1a8_32, &local_80);
    v3 = sub_1410db4c0(a2, ((uint64_t)("font")), sub_144da8040(1, local_80), 0);
    v4 = (uint8_t)sub_140594970(a2, ((uint64_t)("letterSpacing")), *(uint32_u *)&local_7c[12], 0) | (uint8_t)v3;
    v5 = (uint8_t)sub_140594970(a2, ((uint64_t)("lineSpacing")), *(uint32_u *)&local_7c[16], 0) | v4;
    v6 = (uint8_t)sub_1410db4c0(a2, ((uint64_t)("HAlign")), ((void *)(sub_1410db460(((struct s_140040120_33 *)(this->f0x88_64)), (__clobbered_rdx & 0xffffffffffffff00) | this->f0x1cc_8))), 0) | v5;
    v7 = (uint8_t)sub_1410db4c0(a2, ((uint64_t)("VAlign")), ((void *)(sub_1410db490(((struct s_140040120_33 *)(this->f0x88_64)), (__clobbered_rdx & 0xffffffffffffff00) | this->f0x1cd_8))), 0) | v6;
    v8 = (uint8_t)sub_1405949f0(a2, ((uint64_t)("eParagraphStyle")), insert128(__clobbered_xmm1, as_u64((double)(int32_t)(uint32_t)(uint8_t)sub_1410db7a0(((struct s_140040120_33 *)(this->f0x88_64)), (__clobbered_rdx & 0xffffffffffffff00) | this->f0x1ce_8)), 0, 64), 0) | v7;
    v9 = (uint8_t)sub_1405949f0(a2, ((uint64_t)("truncateChar")), insert128(__clobbered_xmm1, as_u64((double)(int32_t)(uint32_t)(uint16_t)sub_1410db8f0(((struct s_140040120_33 *)(this->f0x88_64)), this->f0x1d0_16)), 0, 64), 0) | v8;
    v10 = (uint8_t)sub_1410db4c0(a2, ((uint64_t)("antiAliasType")), sub_1410db650(((struct s_140040120_33 *)(this->f0x88_64)), this->f0x1d8_32), 0) | v9 | (uint8_t)v2;
    v11 = sub_1410db410(a2, ((uint64_t)("wordWrapHinting")), *(uint8_t *)&local_7c[44], 0);
    v12 = sub_1410db410(a2, ((uint64_t)("wordWrapHintingThreshold")), *(uint8_t *)&local_7c[45], 0);
    v13 = (uint32_t)v12;
    v14 = (struct s_1410db0a0_32 *)this->f0x1b8_64;
    v15 = (uint8_t)v12 | (uint8_t)v11 | v10;
    v16 = (v13 & 0xffffffffffffff00) | v15;
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v17 = (struct s_14066b190_0 *)this->f0x88_64;
        if ((uint8_t)sub_140299090(v17) == 0) goto L_b5;
        sub_1416d60e0(&local_80);
        v14 = (struct s_1410db0a0_32 *)sub_14066b190(v17, &local_80);
        if (v14 == NULL) goto L_b5;
    }
    v18 = sub_1405949f0(a2, ((uint64_t)("outline")), insert128(__clobbered_xmm1, as_u64((double)v14->f0x10_f32), 0, 64), 0);
    v19 = (uint8_t)sub_1405949f0(a2, ((uint64_t)("outlineMiter")), insert128(__clobbered_xmm1, as_u64((double)v14->f0x14_f32), 0, 64), 0) | (uint8_t)v18;
    v16 = (v13 & 0xffffffffffffff00) | (v15 | ((uint8_t)sub_1410db410(a2, ((uint64_t)("outlineStyleFlags")), (uint32_t)sub_1410db7f0(v14), 0) | v19));
L_b5:
    v20 = (uint8_t)sub_1410db6b0(((struct s_140040120_33 *)(this->f0x88_64)), (__clobbered_rdx & 0xffffffffffffff00) | this->f0x1cf_8);
    v21 = sub_1410db410(a2, ((uint64_t)("autoSize")), v20 != 1 ? (uint32_t)(v20 == 2) : 2, 0);
    v22 = sub_1410db630(((struct s_140591b00_0 *)(this)));
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_140591a40(a2, (f32_to_i32_trunc(as_f32((uint32_t)v22) * 255.0f) << 24) | 0xffffff);
    } else {
        sub_140591a10(((struct s_14050c330_0 *)(this)), a2);
    }
    return (v16 & 0xffffffffffffff00) | (((uint8_t)v16 | (uint8_t)v21) & 1);
}

uint64_t sub_1410db410(struct s_1405949f0_0 *a1, uint64_t a2, int32_t a3, uint8_t a4)
{
    uint128_t xmm0;

    return sub_1405949f0(a1, a2, insert128(xmm0, as_u64((double)a3), 0, 64), a4);
}

int8_t sub_1410db420(void *a1)
{
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1)   == 5;
    return v1;
}

int32_t class_1461a2c90::vf18()
{
    return 6 - (uint32_t)((int8_t)this->f0x148_8 > -1);
}

uint64_t sub_1410db460(struct s_14066b190_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1410db700(a1, a2);
    return ((uint64_t)(sub_1410db480((uint8_t)v1)));
}

void *sub_1410db480(uint8_t a1)
{
    return *(ptr_u *)(g_14658fc20 + ((uint64_t)a1 << 3));
}

uint64_t sub_1410db490(struct s_14066b190_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1410db750(a1, a2);
    return ((uint64_t)(sub_1410db4b0((uint8_t)v1)));
}

void *sub_1410db4b0(uint8_t a1)
{
    return *(ptr_u *)(g_14658fc40 + ((uint64_t)a1 << 3));
}

int32_t sub_1410db4c0(struct s_1410db4c0_0 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    uint8_t local_69;
    uint8_t local_68[64];

    if ((uint8_t)sub_14530d6f0(a1) == 0) {
        return 0;
    }
    local_69 = 1;
    if (__builtin_expect(!!(a4 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1410db550(a1, a2, a3, &local_69) != 0 && local_69 != 0), 1)) {
            return 0;
        }
    }
    ((struct class_1461ad460 *)((struct class_1461ad460 *)local_68))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2, a3);
    v1 = (uint32_t)sub_1406c5270(a1);
    ((struct class_1461b0c70 *)((struct class_1461b0c70 *)local_68))->dtor();
    return v1;
}

uint64_t sub_1410db550(struct s_140594c10_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    uint8_t local_58[9];
    uint8_t local_48[24];

    v1 = sub_14530d6f0(a1);
    if (a2 == 0 || (uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        ((struct class_1461ad790 *)((struct class_1461ad790 *)local_58))->ctor();
        ((struct class_1461ad4e0 *)((struct class_1461ad4e0 *)local_48))->ctor(a2, ((uint64_t)(a3)));
        v2 = sub_140594c10(a1);
        *(uint8_t *)a4 = *(uint8_t *)&local_58[8];
    }
    return v2;
}

struct class_1461ad790 *class_1461ad790::ctor()
{
    this->f0x8_64 = 0;
    ((struct class_1461ad5e0 *)((struct class_1461ad5e0 *)this))->ctor();
    this->f0x8_8 = 0;
    this->vt = ((struct class_1461ad790_vtbl *)((void *)&g_1461ad790));
    return this;
}

struct class_1461ad4e0 *class_1461ad4e0::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1461ad360 *)((struct class_1461ad360 *)this))->ctor();
    this->vt = ((struct class_1461ad4e0_vtbl *)((void *)&g_1461ad4e0));
    this->f0x8_64 = a2;
    this->f0x10_64 = a3;
    return this;
}

float sub_1410db630(struct s_140591b00_0 *a1)
{
    float v1;

    v1 = (float)(int32_t)(int8_t)sub_140591b00(a1) * 0.01f;
    return v1;
}

void *sub_1410db650(struct s_14066b190_0 *a1, uint32_t a2)
{
    return (uint32_t)sub_1410db850(a1, a2) == 0xb71a8a7 ? (void *)"advanced" : (void *)"normal";
}

void class_1461b0c70::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1461b0c70_vtbl *)((void *)&g_1461b0c70));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    return;
}

int32_t sub_1410db6b0(struct s_14066b190_0 *a1, uint32_t a2)
{
    struct s_1410db6b0_32 *v1;
    uint8_t local_14[4];

    if ((uint8_t)a2 != 255) {
        return a2;
    }
    if ((uint8_t)sub_140299090(a1) != 0) {
        sub_140b852a0(local_14);
        v1 = (struct s_1410db6b0_32 *)sub_14066b190(a1, local_14);
        if (v1 != NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x26_8;
        }
    }
    return 0;
}

int32_t sub_1410db700(struct s_14066b190_0 *a1, uint32_t a2)
{
    struct s_1410db700_32 *v1;
    uint8_t local_14[4];

    if ((uint8_t)a2 != 4) {
        return a2;
    }
    if ((uint8_t)sub_140299090(a1) != 0) {
        sub_140b852a0(local_14);
        v1 = (struct s_1410db700_32 *)sub_14066b190(a1, local_14);
        if (v1 != NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x21_8;
        }
    }
    return 0;
}

int32_t sub_1410db750(struct s_14066b190_0 *a1, uint32_t a2)
{
    struct s_1410db750_32 *v1;
    uint8_t local_14[4];

    if ((uint8_t)a2 != 3) {
        return a2;
    }
    if ((uint8_t)sub_140299090(a1) != 0) {
        sub_140b852a0(local_14);
        v1 = (struct s_1410db750_32 *)sub_14066b190(a1, local_14);
        if (v1 != NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x22_8;
        }
    }
    return 0;
}

int32_t sub_1410db7a0(struct s_14066b190_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_1410db7a0_32 *v4;
    uint8_t local_1c[4];

    v1 = a2;
    if ((uint8_t)a2 == 255) {
        v2 = sub_140299090(a1);
        v3 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 0) {
            v1 = v3;
        } else {
            sub_140b852a0(local_1c);
            v4 = (struct s_1410db7a0_32 *)sub_14066b190(a1, local_1c);
            if (v4 == NULL) {
                v1 = v3;
            } else {
                v1 = (v1 & 0xffffffffffffff00) | v4->f0x25_8;
            }
        }
    }
    return v1;
}

int32_t sub_1410db7f0(void *a1)
{
    uint8_t v1, v2, v4, v5;
    uint32_t v3;

    v1 = *(uint8_t *)(((char *)(a1)) + 27);
    v2 = *(uint8_t *)(((char *)(a1)) + 24);
    if (__builtin_expect(!!(v2 == 3), 0)) {
        v3 = (uint32_t)v1 | 6;
    } else if (v2 == 2) {
        v3 = (uint32_t)v1 | 4;
    } else if (v2 == 1) {
        v3 = (uint32_t)v1 | 2;
    } else {
        v3 = v1;
    }
    v4 = *(uint8_t *)(((char *)(a1)) + 25);
    if (v4 == 2) {
        v3 = v3 | 0x20;
    } else if (v4 == 1) {
        v3 = v3 | 0x10;
    }
    v5 = *(uint8_t *)(((char *)(a1)) + 26);
    if (v5 == 2) {
        v3 = v3 | 0x80;
    } else if (v5 == 1) {
        return v3 | 0x40;
    }
    return v3;
}

int32_t sub_1410db850(struct s_14066b190_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1410db850_32 *v2;
    uint8_t local_1c[4];

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a2;
    } else if ((uint8_t)sub_140299090(a1) == 0) {
        v1 = 0x4f485502;
    } else {
        sub_140b852a0(local_1c);
        v2 = (struct s_1410db850_32 *)sub_14066b190(a1, local_1c);
        if (v2 == NULL) {
            v1 = 0x4f485502;
        } else {
            v1 = v2->f0xc_32;
        }
    }
    return v1;
}

int32_t sub_1410db8a0(struct s_14066b190_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1410db8a0_32 *v3;
    uint8_t local_1c[4];

    v1 = a2;
    if ((uint16_t)a2 == 0xffff) {
        v2 = sub_140299090(a1);
        v1 = (v1 & 0xffffffffffff0000) | 36;
        if ((uint8_t)v2 != 0) {
            sub_140b852a0(local_1c);
            v3 = (struct s_1410db8a0_32 *)sub_14066b190(a1, local_1c);
            if (v3 != NULL) {
                v1 = v3->f0x1e_16;
            }
        }
    }
    return v1;
}

int32_t sub_1410db8f0(struct s_14066b190_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1410db8f0_32 *v3;
    uint8_t local_1c[4];

    v1 = a2;
    if ((uint16_t)a2 == 0xfffe) {
        v2 = sub_140299090(a1);
        v1 = (v1 & 0xffffffffffff0000) | 0xffff;
        if ((uint8_t)v2 != 0) {
            sub_140b852a0(local_1c);
            v3 = (struct s_1410db8f0_32 *)sub_14066b190(a1, local_1c);
            if (v3 != NULL) {
                v1 = v3->f0x1c_16;
            }
        }
    }
    return v1;
}

void sub_1410db940(struct s_14066b190_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    struct s_1410db940_32 *v2;
    uint8_t local_24[4];

    *(uint32_u *)a3 = a2;
    if (a2 != 0) {
        return;
    }
    if ((uint8_t)sub_140299090(a1) == 0) {
        v1 = 0xa971d5e;
    } else {
        sub_140b852a0(local_24);
        v2 = (struct s_1410db940_32 *)sub_14066b190(a1, local_24);
        if (v2 == NULL) {
            v1 = 0xa971d5e;
        } else {
            v1 = v2->f0x8_32;
        }
    }
    *(uint32_u *)a3 = v1;
    return;
}

struct class_1461ad460 *class_1461ad460::ctor(uint32_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint64_t local_28;

    ((struct class_1461ad3a0 *)((struct class_1461ad3a0 *)this))->ctor_2();
    this->vt = ((struct class_1461ad460_vtbl *)((void *)&g_1461b0c70));
    local_28 = (uint64_t)a4;
    this->f0x38_64 = 0;
    if (a4 != NULL) {
        v1 = strlen(a4);
        v2 = (uint32_t)v1 < 6143 ? (int64_t)(int32_t)v1 : 6143;
        if (v1 << 32 != 0) {
            v3 = v2 + 1;
            v4 = (void *)sub_144f97130(v3);
            this->f0x38_64 = (uint64_t)v4;
            if (v4 != NULL) {
                sub_144dac8f0(v4, &local_28, v3);
            }
        }
    }
    this->vt = ((struct class_1461ad460_vtbl *)((void *)&g_1461ad460));
    this->f0x8_32 = a2;
    local_28 = a3;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        this->f0x10_8 = 0;
    } else {
        sub_144dac8f0(((char *)((void *)this)) + 16, &local_28, 32);
    }
    this->f0x30_8 = 1;
    return this;
}

struct class_1461ad3a0 *class_1461ad3a0::ctor_2()
{
    ((struct class_1461ad320 *)((struct class_1461ad320 *)this))->ctor_2();
    this->vt = ((struct class_1461ad3a0_vtbl *)((void *)&g_1461ad3a0));
    this->f0x10_8 = 0;
    this->f0x30_8 = 0;
    return this;
}

struct class_1461ad320 *class_1461ad320::ctor_2()
{
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor();
    this->vt = ((struct class_1461ad320_vtbl *)((void *)&g_1461ad320));
    return this;
}

void class_1461a2c90::sub_1410dbaa0(struct s_1410dbaa0_1 *a2)
{
    struct s_14066b190_0 *v1;
    struct s_1410dbaa0_32 *v2;
    uint32_t v3, v4;
    uint16_t v5, v6;
    int8_t v7, v8, v9, v10, v16, v17, v20, v21, v22, v23;
    float v11, v12, v13, v14;
    int32_t v15;
    bool v18;
    uint64_t v19;
    uint8_t local_24[4];

    a2->f0x28_32 = 0;
    v1 = (struct s_14066b190_0 *)this->f0x88_64;
    if ((uint8_t)sub_140299090(v1) == 0) {
        this->sub_1422b8990(a2); return;
    }
    sub_140b852a0(local_24);
    v2 = (struct s_1410dbaa0_32 *)sub_14066b190(v1, local_24);
    if (v2 == NULL) {
        this->sub_1422b8990(a2); return;
    }
    v3 = this->f0x1a8_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        v4 = v2->f0x8_32;
    }
    a2->f0x4_32 = v4;
    v5 = this->f0x1e0_16;
    if (v5 != 0xffff) {
        v6 = v5;
    } else {
        v6 = v2->f0x1e_16;
    }
    a2->f0x8_f32 = (float)(int32_t)(uint32_t)v6;
    v7 = this->f0x1cc_8;
    if (v7 != 4) {
        v8 = v7;
    } else {
        v8 = v2->f0x21_8;
    }
    a2->f0x20_32 = v8;
    v9 = this->f0x1cd_8;
    if (v9 != 3) {
        v10 = v9;
    } else {
        v10 = v2->f0x22_8;
    }
    a2->f0x24_32 = v10;
    v11 = this->f0x160_f32;
    v12 = v11 + -3.4028235e38f;
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)), 3.4028235e38f) * 1e-6f >= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)) {
        v11 = v2->f0x14_f32;
    }
    if ((int32_t)(as_u32(v11) & 0x7fffffff) >= 2139095040) {
        v11 = 0.0f;
    }
    a2->f0xc_f32 = v11;
    v13 = this->f0x164_f32;
    v14 = v13 + -3.4028235e38f;
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)), 3.4028235e38f) * 1e-6f >= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)) {
        v13 = v2->f0x10_f32;
    }
    v15 = as_u32(v13) & 0x7fffffff;
    if (v15 >= 2139095040) {
        v13 = 0.0f;
    }
    a2->f0x10_f32 = v13;
    v16 = this->f0x1ce_8;
    if (v16 != 255) {
        v17 = v16;
    } else {
        v17 = v2->f0x25_8;
    }
    if (v17 == 0) {
        return;
    }
    v18 = v17 == 2;
    a2->f0x2f_8 = v18;
    if (v18) {
        a2->f0x30_8 = 0;
    } else {
        v19 = sub_1410dbc80(this);
        a2->f0x30_8 = v19;
        if ((uint8_t)v19 == 0) {
            return;
        }
        v20 = this->f0x1dd_8;
        if (v20 != 255) {
            v21 = v20;
        } else {
            v21 = v2->f0x27_8;
        }
        a2->f0x2c_8 = v21;
        v22 = this->f0x1e6_8;
        if (v22 != 255) {
            v23 = v22;
        } else {
            v23 = v2->f0x20_8;
        }
        a2->f0x2d_8 = v23;
    }
    return;
}

int8_t sub_1410dbc80(struct class_1461a2c90 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((int32_t)((uint32_t)sub_1407be310(a1->f0x40_32) & 0x7fffffff) > 2139095039), 0)) {
        v1 = sub_1407be1e0(a1->f0x58_32, a1->f0x60_32);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 1;
    }
    return v2;
}

uint64_t sub_1410dbcc0(void)
{
    return sub_1418a5560();
}

struct s_1410dbcd0_0 *sub_1410dbcd0(struct s_1410dbcd0_0 *a1, struct s_1410dbcd0_1 *a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_1410dbda0_0 *v2;
    uint32_t v4;
    uint32_t local_24;

    sub_1405650a0(&local_24, a3);
    v1 = a3 & 0xffffffff00000000;
    v2 = (struct s_1410dbda0_0 *)sub_144e9dbe0(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        v3 = v1 != 0x9cb9fa3d00000000 ? (uint32_t)0 : 23;
    } else {
        v4 = local_24;
        if (__builtin_expect(!!((uint8_t)sub_1410dbda0(v2, v4, 0) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_14006bd00(v2, v4) != 0), 0)) {
                v3 = 25;
                goto L_b5;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_14006bd00(v2, v4) != 0), 0)) {
            v3 = v1 == 0x9cb9fa3d00000000 ? (uint32_t)24 : 1;
        } else {
            v3 = v1 != 0x9cb9fa3d00000000 ? (uint32_t)0 : 23;
        }
    }
L_b5:
    a1->f0x0_32 = 0;
    sub_144ec3e30(a1, v3);
    return a1;
}

int8_t sub_1410dbda0(struct s_1410dbda0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1410dbda0_32 *v1;
    uint64_t v2;

    if (a3 != 0) {
        v1 = (struct s_1410dbda0_32 *)sub_14006bd30(a1->f0x6c_32, ((void *)(a1->f0x70_64)), a2);
        if (v1 == NULL || (v1->f0x25_8 & 0xf) != a3) {
            return 0;
        }
    }
    v2 = sub_14006bee0(a2);
    return (*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v2 >> 6) << 3) + 40) >> (v2 & 0x3f)) & 1;
}

void sub_1410dbe00(struct s_1410dbe00_0 *a1)
{
    uint32_t v1, v27, v128;
    void *v2, *v3, *v24;
    struct s_1410dbe00_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v126, v127;
    float v10, v125;
    int64_t v25;
    uint64_t v89;
    uint128_t local_538;
    uint8_t local_528[48];
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint8_t local_4c8[148];
    uint8_t local_340[24];
    uint8_t local_328[392];
    uint8_t local_1a0[216];

    v1 = a1->f0x28_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144f982f0(v1) != 0) {
            return;
        }
    }
    v2 = (void *)(((char *)(sub_14526e4b0())) + 144);
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_4f8 = *(uint128_t *)(((char *)(v3)) + 112);
    a1->f0x28_32 = (uint32_t)sub_14526e410(&local_4f8, ((struct s_1400095e0_32 *)(v2)));
    if ((uint8_t)sub_1410dc580(((struct s_1400016d0_33 *)(v3))) == 0) {
        sub_1450703d0(a1, ((char *)((void *)a1)) + 6320, 0); return;
    }
    v4 = (struct s_1410dbe00_32 *)sub_142d74e70();
    sub_141f8fca0(&local_4d8);
    v5 = local_4d8;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v4->f0x8_f32;
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    if (v10 > 0.0f && (v12 = *(uint128_t *)(((char *)(v3)) + 96), v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7), v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v16 = rsqrtps(v15), v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7), v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v21 = rsqrtps(v20), v22 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v17, v11), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), 0, 0, 1, 2, 7), v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) & 0x7fffffff) >= v10)) {
        v24 = ((char *)((void *)a1)) + 6320;
        v25 = 0;
        sub_1450703d0(a1, v24, v25);
        return;
    }
    v26 = *(uint128_t *)(((char *)(v3)) + 80);
    v27 = *(uint32_u *)(((char *)(v3)) + 156);
    v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v26);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v32, v11), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    sub_145225c60(((void *)(sub_144fa1020(v27))), local_528, 0);
    if ((v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_538 = *(uint128_t *)local_528;
    } else {
        sub_145225c60(((void *)(sub_144fa1020(v27))), &local_538, 20);
    }
    v39 = local_538;
    v40 = *(uint128_t *)local_528;
    v41 = v_shuffle32x4(v_fmul32x4(v5, v39), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fmuladd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 3, 3, 7, 7)), v_fmul32x4(v5, u128(0xc0000000c0000000, 0xc0000000c0000000)), v39);
    v44 = v_fsub32x4(v43, v40);
    v45 = *(uint128_t *)sub_141f8fc80();
    v46 = *(uint128_t *)(((char *)(sub_141f8fc80())) + 16);
    v47 = *(uint128_t *)(((char *)(sub_141f8fc80())) + 48);
    v48 = v_fsub32x4(v40, v45);
    v49 = v_fsub32x4(v46, v45);
    *(uint128_t *)&local_528[16] = v47;
    v50 = v_fsub32x4(v47, v45);
    *(uint128_t *)&local_528[32] = v44;
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_shuffle32x4(v_fmul32x4(v44, v11 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v57 = rcpps(v56);
    v58 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57);
    v59 = v_shuffle32x4(v_fmul32x4(v48, v11), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fmul32x4(v58, v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
    v62 = v_fmul32x4(v44, v61);
    v63 = v_fadd32x4(v62, v48);
    v64 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_shuffle32x4(v_fmul32x4(v50, v49), 0, 0, 1, 2, 7);
    v68 = v_shuffle32x4(v_fmul32x4(v63, v50), 0, 0, 1, 2, 7);
    v69 = v_shuffle32x4(v_fmul32x4(v63, v49), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v76 = v_fmul32x4(v55, v66);
    v77 = rcpps(v76);
    v78 = v_fmuladd32x4(v_fmul32x4(v73, v73), v_fmuladd32x4(v_fmuladd32x4(v76, v77, u128(0xbf800000bf800000, 0xbf800000bf800000)), v77, v_fneg32x4(v77)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v79 = v_fmul32x4(v76, v78);
    v80 = rcpps(v79);
    v81 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80);
    v82 = v_fmul32x4(v_fmuladd32x4(v75, v55, v_fneg32x4(v_fmul32x4(v74, v73))), v81);
    v83 = v_fmul32x4(v81, v_fmuladd32x4(v74, v66, v_fneg32x4(v_fmul32x4(v75, v73))));
    v84 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v43, v45), v11), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = v_shuffle32x4(v_shuffle32x4(v82, v_fadd32x4(v82, v83), 0, 4, 1, 5), v_shuffle32x4(v83, v61, 0, 4, 1, 5), 0, 4, 1, 5);
    v87 = v_fcmp_ole32x4(u128(0x80000000b58637bd, 0xb58637bdb58637bd), v86) & v_fcmp_ole32x4(v86, u128(0x3f8000003f800008, 0x3f8000083f800008));
    v88 = (uint32_t)v87;
    if (__builtin_expect(!!((~v_eq32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5) & v_shuffle32x4(v88, v88, 0, 0, 0, 0) & (v_shuffle32x4(v87, v87, 2, 2, 6, 6) & v_shuffle32x4(v87, v87, 3, 3, 7, 7)), 0) & (v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v78) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v89 = ((uint64_t)(sub_141f8fc80()));
        v90 = v_fsub32x4(v40, v46);
        v91 = v_fsub32x4(*(uint128_t *)(v89 + 32), v46);
        v92 = v_fsub32x4(*(uint128_t *)&local_528[16], v46);
        v93 = v_shuffle32x4(v_fmul32x4(v90, v11), 0, 0, 1, 2, 7);
        v94 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fmul32x4(v58, v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
        v62 = v_fmul32x4(v98, *(uint128_u *)&local_528[32]);
        v99 = v_fadd32x4(v62, v90);
        v100 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = v_shuffle32x4(v_fmul32x4(v92, v91), 0, 0, 1, 2, 7);
        v104 = v_shuffle32x4(v_fmul32x4(v99, v92), 0, 0, 1, 2, 7);
        v105 = v_shuffle32x4(v_fmul32x4(v99, v91), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v108 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v109 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v110 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v111 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v112 = v_fmul32x4(v97, v102);
        v113 = rcpps(v112);
        v114 = v_fmuladd32x4(v_fmul32x4(v109, v109), v_fmuladd32x4(v_fmuladd32x4(v112, v113, u128(0xbf800000bf800000, 0xbf800000bf800000)), v113, v_fneg32x4(v113)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v115 = v_fmul32x4(v112, v114);
        v116 = rcpps(v115);
        v117 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v116, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116);
        v118 = v_fmul32x4(v117, v_fmuladd32x4(v110, v102, v_fneg32x4(v_fmul32x4(v111, v109))));
        v119 = v_fmul32x4(v117, v_fmuladd32x4(v111, v97, v_fneg32x4(v_fmul32x4(v110, v109))));
        v120 = v_shuffle32x4(v_shuffle32x4(v119, v_fadd32x4(v119, v118), 0, 4, 1, 5), v_shuffle32x4(v118, v98, 0, 4, 1, 5), 0, 4, 1, 5);
        v121 = v_fcmp_ole32x4(u128(0x80000000b58637bd, 0xb58637bdb58637bd), v120) & v_fcmp_ole32x4(v120, u128(0x3f8000003f800008, 0x3f8000083f800008));
        v122 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v43, v46), v11), 0, 0, 1, 2, 7);
        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        v124 = (uint32_t)v121;
        if ((~v_eq32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0) & v_shuffle32x4(v121, v121, 1, 1, 5, 5) & (v_shuffle32x4(v121, v121, 2, 2, 6, 6) & v_shuffle32x4(v121, v121, 3, 3, 7, 7)), 0) & (v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v114) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)), 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v24 = ((char *)((void *)a1)) + 6320;
            v25 = f32_to_i64_trunc(v4->f0x4_f32 * 1000.0f);
            sub_1450703d0(a1, v24, v25);
            return;
        }
    }
    v125 = v4->f0x0_f32;
    v126 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))) > v125 * v125)) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_4c8)));
        v128 = v4->f0xc_32;
        local_4e8 = v43;
        *(uint32_u *)&local_4c8[144] = v128;
        sub_145338810(((struct s_1401013c0_1 *)(local_4c8)), &local_4e8);
        sub_14048acc0(((struct s_14048acc0_0 *)(local_328)), 0, 9, ((struct s_14048acc0_3 *)(local_4c8)), 1);
        sub_1452a2f40(a1, ((char *)((void *)a1)) + 6320, ((struct s_1401013c0_1 *)(local_328)));
        sub_1452a2430(local_1a0);
        sub_1452a2430(local_340);
        return;
    }
    v24 = ((char *)((void *)a1)) + 6320;
    v25 = 0;
    sub_1450703d0(a1, v24, v25);
    return;
}

int32_t sub_1410dc580(struct s_1410dc580_0 *a1)
{
    int32_t v1, v5;
    struct s_1410dc580_32 *v2;
    uint8_t v3;
    struct s_1410dc580_33 *v4;
    struct s_1410dc580_34 *v6;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1410dc670(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1401acb10() == 0) {
        return 0;
    }
    v2 = (struct s_1410dc580_32 *)sub_142d74e70();
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0xc_32 == 0) {
        return 0;
    }
    if (!(v2->f0x4_f32 > 0.0f)) {
        return 0;
    }
    if (!(v2->f0x0_f32 > 0.0f)) {
        return 0;
    }
    v3 = a1->f0x30_8;
    v4 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1)) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return 0;
    }
    v6 = (struct s_1410dc580_34 *)sub_144f991c0(a1->f0x9c_32);
    if (v6 != NULL) {
        if (v6->f0x0_32 == 1 || v6->f0x4_32 == 1 || v6->f0x8_32 == 1) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1410dc670(uint32_t a1)
{
    struct s_1410dc670_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_1410dc670_32 *)sub_144fa1860(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0xe4f_8 & 0x40) == 0), 1)) {
        v2 = sub_144ef6280(a1);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = 1;
            if (*(int8_t *)(v2 + 126) < 0 || *(int8_t *)(v2 + 266) < 0) {
                return v3;
            }
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}

int32_t sub_1410dc6c0(struct s_1410dc6d0_0 *a1, struct s_1410dc6d0_1 *a2)
{
    return sub_1410dc6d0(a1, a2);
}

int32_t sub_1410dc6d0(struct s_1410dc6d0_0 *a1, struct s_1410dc6d0_1 *a2)
{
    int32_t v1, v2;
    uint8_t local_98[128];

    if (__builtin_expect(!!((uint8_t)sub_142a9cb00(a2) == 0), 0)) {
        return 63;
    }
    VCALL(a1, 20)(a1, a2);
    if ((uint8_t)sub_142a9cba0(a1, ((struct s_142a9cba0_1 *)(a2))) == 0) {
        return 64;
    }
    sub_142a9cc60(a1, a2);
    sub_1412810b0(a1, ((struct s_1412810b0_1 *)(a2)));
    VCALL(a1, 25)(a1, a2);
    if (__builtin_expect(!!((uint8_t)sub_142a9cd10(((struct s_1400016d0_33 *)(a1->f0x40_64)), a2) == 0), 1)) {
        v1 = 65;
    } else {
        sub_142a9d260(a2);
        sub_142a9d2e0(((struct s_1400016d0_33 *)(a1->f0x40_64)), a2);
        if (__builtin_expect(!!((uint8_t)sub_14255ec60(((void *)(a2->f0x50_64)), ((void *)(a2->f0x58_64))) == 0), 1)) {
            v1 = 67;
        } else if (a2->f0x1ad_8 != 1) {
            v1 = 76;
        } else {
            sub_141fbf4e0(((struct s_1407d20d0_0 *)(local_98)), a2);
            v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_98);
            v1 = v2 - 75 > 4 ? v2 : 76;
        }
    }
    return v1;
}

uint64_t sub_1410dc7d0(struct s_1410dc7d0_0 *a1, void *a2)
{
    return sub_1410dc7e0(a1, ((uint64_t)(((char *)(a2)) + *(uint64_u *)(a1->f0x8_64 + 16))));
}

uint64_t sub_1410dc7e0(struct s_1410dc7e0_0 *a1, uint64_t a2)
{
    struct s_1410dc7e0_32 *v1;
    uint32_t v2;
    struct s_1410dc7e0_33 *v3;
    uint64_t v4, v5;
    void *v6;

    v1 = (struct s_1410dc7e0_32 *)a1->f0x8_64;
    v2 = (uint32_t)sub_144ed9290(v1->f0x1d_8);
    if (__builtin_expect(!!(v2 > 3), 0)) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (struct s_1410dc7e0_33 *)v1->f0x2c_64;
        v4 = v3->f0x0_64;
        v5 = v3->f0x8_64;
        if (v4 != 0) {
            return ((fn_t)v5)(v4, a1, a2);
        }
        return ((fn_t)v5)(a1, a2);
    case 1:
        v6 = (void *)sub_144f97130(72);
        if (v6 != NULL) {
            ((struct class_14659e790 *)((struct class_14659e790 *)v6))->ctor(((struct class_14659e730 *)(a1->f0x10_64)), ((struct class_1465a13c0 *)(a1->f0x18_64)), ((void *)(a2)));
            return (uint64_t)v6;
        }
        break;
    case 2:
        v6 = (void *)sub_144f97130(56);
        if (v6 != NULL) {
            ((struct class_14659e830 *)((struct class_14659e830 *)v6))->ctor(((struct class_14659e730 *)(a1->f0x10_64)), ((struct class_14659e700 *)(a1->f0x18_64)), ((void *)(a2)));
            return (uint64_t)v6;
        }
        break;
    case 3:
        v6 = (void *)sub_144f97130(64);
        if (v6 != NULL) {
            ((struct class_14659e8d0 *)((struct class_14659e8d0 *)v6))->ctor(((struct class_14659e730 *)(a1->f0x10_64)), ((struct class_14659e700 *)(a1->f0x18_64)), ((void *)(a2)));
            return (uint64_t)v6;
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}

void sub_1410dc8d0(void)
{
    sub_1410dc8e0(); return;
}

void sub_1410dc8e0(void)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    struct s_1410dc8e0_34 *v5;

    sub_1410dc9f0();
    v1 = *(uint32_u *)&g_147457308;
    if (v1 == 0) {
        *(uint64_u *)&g_147457290 = 0;
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = 0;
    do {
        v5 = ((struct s_1410dc8e0_34 *)(*(ptr_u *)(g_1474572f8 + v4)));
        if (v5->f0x8_32 < 3) goto continue_b5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v3)), v5->f0x1d900_32);
        *(ptr_u *)&g_147457290 = v5;
        sub_1410dc990(((struct s_1410dc990_0 *)(v5)));
    continue_b5:
        v4 = v4 + 8;
    } while (v2 != v4);
    *(uint64_u *)&g_147457290 = 0;
    return;
}

void sub_1410dc990(struct s_1410dc990_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!((uint8_t)sub_1409f5c60(((struct s_1409f5c60_0 *)(a1->f0x1a328_64))) == 0 || a1->f0x19aaa_8 != 0), 0)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 0x19bd0;
    sub_1410dcce0(((struct s_140031a00_35 *)(v1)));
    sub_1410dcab0(((struct s_140031a00_35 *)(v1)), ((struct s_140b85cc0_0 *)(((char *)((void *)a1)) + 0x1d8e0))); return;
}

void sub_1410dc9f0(void)
{
    uint32_t v1, v5;
    uint64_t v2, v6;
    struct s_1410dc9f0_32 *v3;
    struct s_142a6ed30_0 *v4;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;

    v1 = *(uint32_u *)&g_147457348;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = v1;
    for (;;) {
        local_50 = 0;
        sub_145272ec0(((struct class_146568950 *)(&g_147457318)), &local_50, &local_48);
        v3 = (struct s_1410dc9f0_32 *)local_50;
        v4 = (struct s_142a6ed30_0 *)v3->f0x8_64;
        VCALL(v3, 1)(v3, &local_48);
        sub_1410de4a0(&local_54);
        v5 = local_48;
        if (__builtin_expect(!!(v5 != local_54), 0)) {
            sub_142a6ed20(&local_58);
            if (v5 == local_58) {
                sub_142a6ed30(v4, __noarg, __noarg, __noarg);
            }
        } else {
            sub_14573ba80(v4);
        }
        sub_14573bac0(&g_147457310);
        v6 = v2 - 1;
        if (v2 == 1) break;
        v2 = v6;
    }
    return;
}

void sub_1410dcab0(struct s_1410dcab0_0 *a1, struct s_1410dcbc0_0 *a2)
{
    struct s_1410dcab0_33 *v1;
    struct s_1410dcab0_34 *v2, *v3;
    struct s_1410dcab0_36 *v4;
    struct s_1410dcab0_37 *v5;
    uint32_t v6;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[6];

    v1 = (struct s_1410dcab0_33 *)a1->f0x788_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1410dcab0_34 *)v1->f0x8_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (struct s_1410dcab0_33 *)a1->f0x788_64;
        v3 = (struct s_1410dcab0_34 *)v1->f0x8_64;
    } else {
        v3 = v2;
    }
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint16_u *)&local_20[4] = v1->f0x1c_16;
        v5 = (struct s_1410dcab0_37 *)v4->f0x12a8_64;
        *(uint32_u *)local_20 = v1->f0x18_32;
        v5->f0x121a4_8 = 1;
        sub_144dbce00(v5, 0, v3, ((struct s_140037f30_1 *)(local_20)), 259);
    }
    v6 = *(uint32_u *)(a1->f0x758_64 + 0x19a20);
    local_24 = v6;
    if (__builtin_expect(!!((uint8_t)sub_1410dcba0(a2, &local_24) == 0), 0)) {
        local_28 = v6;
        sub_145c06150(a2, &local_28, ((struct class_1461ecdb0 *)(v2)));
    }
    return;
}

int8_t sub_1410dcba0(struct s_1410dcbc0_0 *a1, void *a2)
{
    bool v1;

    v1 = sub_1410dcbc0(a1, a2) != 0;
    return v1;
}

uint64_t sub_1410dcbc0(struct s_1410dcbc0_0 *a1, void *a2)
{
    uint32_t v1, v7, v8, v17, v18;
    struct s_1410dcbc0_32 *v2;
    uint16_t v3, v13;
    void *v4, *v14;
    uint64_t v5, v6, v9, v15, v16;
    bool v10, v19;
    int32_t v11, v12, v20, v21;

    if ((uint8_t)sub_1410dcc90(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1410dcc90(a1) == 0) {
        return 0;
    }
    v2 = (struct s_1410dcbc0_32 *)a1->f0x10_64;
    v1 = *(uint32_u *)a2;
    for (;;) {
        v3 = v2->f0x28_16;
        if (v3 == 0) goto continue_1410dcc28;
        v4 = (void *)v2->f0x20_64;
        v5 = (uint32_t)v3 - 1;
        v6 = 0;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2));
            if (v8 == v1) {
                v9 = v7;
                return *(uint64_u *)(v2->f0x30_64 + (v9 << 3));
            }
            v10 = v8 < v1;
            v11 = v10 ? (uint32_t)v5 : v7 - 1;
            v12 = v10 ? v7 + 1 : (uint32_t)v6;
            v5 = (uint32_t)v11;
            v6 = (uint32_t)v12;
        } while (v12 <= v11);
    continue_1410dcc28:
        v2 = (struct s_1410dcbc0_32 *)v2->f0x10_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v2 = ((struct class_146623780 *)(*(ptr_u *)&g_14ab83b08));
            if (v2 == NULL) break;
            v13 = v2->f0x28_16;
            if (__builtin_expect(!!(v13 == 0), 1)) {
                return 0;
            }
            v14 = (void *)v2->f0x20_64;
            v15 = (uint32_t)v13 - 1;
            v16 = 0;
            do {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v17 << 2));
                if (v18 == v1) {
                    v9 = v17;
                    return *(uint64_u *)(v2->f0x30_64 + (v9 << 3));
                }
                v19 = v18 < v1;
                v20 = v19 ? (uint32_t)v15 : v17 - 1;
                v21 = v19 ? v17 + 1 : (uint32_t)v16;
                v15 = (uint32_t)v20;
                v16 = (uint32_t)v21;
            } while (v21 <= v20);
            return 0;
        }
    }
    return 0;
}

int32_t sub_1410dcc90(struct s_1410dcc90_0 *a1)
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147528b28)));
    if (a1->f0x10_64 == 0 || (a1->f0x8_32 & 0x3fffff) == 0x3fffff) {
        v1 = 0;
    } else {
        v1 = a1->f0x0_64 != 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147528b28)));
    return v1;
}

void sub_1410dcce0(struct s_1410dcce0_0 *a1)
{
    struct s_1410dcce0_33 *v1, *v29, *v95, *v224;
    void *v2, *v96, *v98, *v100, *v101, *v113, *v114, *v116, *v119, *v158, *v159, *v161, *v164, *v202,
        *v229, *v230, *v237, *v245, *v248, *v249, *v251;
    uint8_t v3, v9, v10, v19, v21, v93, v105, v106, v205, v212, v213, v222, v254, v258, v260;
    uint64_t v4, v13, v15, v16, v17, v24, v28, v94, v99, v102, v103, v104, v203, v220, v227, v238, v239,
        v240, v242;
    struct s_1410dcce0_36 *v5;
    uint16_t v6, v7, v204;
    struct s_1410dcce0_39 *v8;
    struct s_1410dcce0_40 *v11;
    uint32_t v12;
    struct s_1410dcce0_41 *v14;
    struct s_1410dcce0_42 *v18;
    struct s_1410dcce0_43 *v20;
    struct s_1410dcce0_44 *v22;
    struct s_1410dcce0_45 *v23, *v217;
    struct s_1410dcce0_47 *v25;
    struct s_1410dcce0_48 *v26;
    uint128_t v27, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v108, v115, v117, v118, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v160,
        v162, v163, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v214, v234;
    uint32_t v30, v97, v215, v241, v255, v256;
    struct s_1410dcce0_52 *v107, *v110, *v207, *v216, *v219, *v228, *v232;
    struct s_1410dcce0_54 *v109, *v243, *v244;
    bool v111;
    v256_t v112, v157;
    struct s_1410dcce0_57 *v206;
    struct s_144fc6950_2 *v208;
    struct s_1410dcce0_60 *v209;
    struct s_142a66410_2 *v210;
    struct s_1410dcce0_61 *v211;
    struct s_1410dcce0_63 *v218;
    struct s_1410dcce0_64 *v221;
    struct s_1410dcce0_65 *v223;
    float v225, v226, v235, v236;
    struct s_145003f30_0 *v231;
    struct s_1410dcce0_69 *v233;
    struct s_145003f30_0 *v246;
    struct s_1410dcce0_75 *v247;
    struct s_1410dcce0_77 *v250, *v257, *v261;
    struct s_1410dcce0_78 *v252;
    struct s_1410dcce0_79 *v253;
    struct s_1410dcce0_82 *v259;
    uint8_t local_998[144];
    uint8_t local_908[16];
    uint8_t local_8f8[64];
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint128_t local_898;
    uint8_t local_888[64];
    uint8_t local_848[64];
    uint8_t local_808[1848];

    v1 = (struct s_1410dcce0_33 *)a1->f0x758_64;
    sub_141fbe580(a1, ((struct s_141fbe580_1 *)(((char *)((void *)v1)) + 0x19aa8)));
    sub_142a616b0(a1);
    v2 = *(ptr_u *)&g_147bc7e78;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint8_t *)&g_14a9583d8;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    if (__builtin_expect(!!(v5->f0x1236c_8 != v3), 0)) {
        v5->f0x1236c_8 = v3;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ec_8 != v3) << 19) | (v5->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    }
    v6 = *(uint16_u *)&g_149dd6f40;
    if (v5->f0x1236e_16 != v6) {
        v5->f0x1236e_16 = v6;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v6) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    }
    v7 = *(uint16_u *)&g_149dd6f42;
    if (v5->f0x12378_16 != v7) {
        v5->f0x12378_16 = v7;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v9 = v8->f0x8_8;
    if (v9 != 0) {
        v10 = v9;
    } else {
        sub_1455db994();
        v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v10 = v11->f0x8_8;
    }
    v12 = v5->f0x1268c_32;
    if (v12 >= 1) {
        if (v10 == 0) {
            v13 = 0;
            do {
                if (v10 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
                    v10 = v14->f0x8_8;
                }
                v15 = v13 << 3;
                *(uint64_u *)(local_998 + v15 + 272) = *(uint64_u *)(((char *)((void *)v5)) + v15 + 0x12640);
                v13 = v13 + 1;
            } while ((uint32_t)v12 != v13);
        } else {
            v16 = 0;
            do {
                v17 = v16 << 3;
                *(uint64_u *)(local_998 + v17 + 272) = *(uint64_u *)(((char *)((void *)v5)) + v17 + 0x12640);
                v16 = v16 + 1;
            } while ((uint32_t)v12 != v16);
        }
    }
    if (v10 == 0) {
        sub_1455db994();
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v19 = v18->f0x8_8;
        *(uint64_u *)&local_998[136] = v5->f0x12680_64;
        if (v19 != 0) {
            v10 = v19;
        } else {
            sub_1455db994();
            v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            v10 = v20->f0x8_8;
        }
    } else {
        *(uint64_u *)&local_998[136] = v5->f0x12680_64;
    }
    v21 = v5->f0x1237c_8;
    *(uint8_t *)&local_998[71] = v21;
    if (v21 == 1) {
        if (v10 == 0) {
            sub_1455db994();
            v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            v10 = v22->f0x8_8;
        }
        v5->f0x1237c_8 = 0;
    }
    *(ptr_u *)&local_998[80] = v1;
    if (v10 == 0) {
        sub_1455db994();
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    }
    v23 = (struct s_1410dcce0_45 *)a1->f0x7b0_64;
    v24 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    *(uint64_u *)&local_998[72] = v4;
    *(ptr_u *)&local_998[128] = ((char *)((void *)a1)) + 1928;
    sub_144fc6a50(v5, 1, ((char *)((void *)a1)) + 1928, 1);
    sub_144fc69b0(v5, v23, 1, 0);
    v5->f0x1237c_8 = 1;
    v5->f0x12522_8 = v5->f0x12522_8 | 0x40;
    v5->f0x121a4_8 = 1;
    sub_1450a5e80(v5, 0, 0, 0, 255);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_998[72]));
    v25->f0x121a4_8 = 1;
    sub_14011f830(v25, 255, ((struct s_14007c4d0_32 *)(&g_146622610)), v24, 0, 1, 0);
    v26 = ((struct s_1410dcce0_48 *)(*(ptr_u *)&g_147bc7ea8));
    v27 = sub_142a61840(((void *)(v26->f0x120_64)), v26->f0x128_32);
    v28 = sub_1403500d0(((struct s_1403500e0_0 *)(a1->f0x758_64)), (__clobbered_rdx & 0xffffffffffff0000) | 1);
    v29 = (struct s_1410dcce0_33 *)a1->f0x758_64;
    if ((uint8_t)v28 == 0) {
        v30 = 0;
    } else if (*(uint8_t *)(v29->f0x199c0_64 + 40) != 1) {
        v30 = 0;
    } else {
        v30 = (*(uint8_t *)&g_147457cd0 ^ 1) & !(as_f32((uint32_t)v27) >= 1.0f);
    }
    v31 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v32 = a1->f0x44_32;
    v33 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v34 = a1->f0x4c_32;
    v35 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v36 = a1->f0x40_32;
    v37 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v38 = a1->f0x48_32;
    v39 = a1->f0x5c_32;
    v40 = a1->f0x58_32;
    v41 = a1->f0x50_32;
    v42 = v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v31))));
    v43 = a1->f0x54_32;
    v44 = a1->f0x64_32;
    v45 = a1->f0x6c_32;
    v46 = a1->f0x74_32;
    v47 = a1->f0x60_32;
    v48 = a1->f0x7c_32;
    v49 = v_fmuladd32x4(v37, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v31))));
    v50 = a1->f0x68_32;
    v51 = a1->f0x70_32;
    v52 = v_shuffle32x4(v42, v49, 0, 2, 4, 6);
    v53 = v_shuffle32x4(v42, v49, 1, 3, 5, 7);
    v54 = v_fmuladd32x4(v37, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v31))));
    v55 = a1->f0x78_32;
    v56 = v_fmuladd32x4(v37, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v31))));
    v57 = v_shuffle32x4(v54, v56, 1, 3, 5, 7);
    v58 = v_shuffle32x4(v54, v56, 0, 2, 4, 6);
    v59 = v_shuffle32x4(v52, v58, 1, 3, 5, 7);
    v60 = v_shuffle32x4(v57, v53, 1, 3, 5, 7);
    v61 = v_shuffle32x4(v52, v58, 0, 2, 4, 6);
    v62 = v_shuffle32x4(v57, v53, 0, 2, 4, 6);
    v63 = v_fmul32x4(v59, v60);
    v64 = v_fmul32x4(v_shuffle32x4(v53, v57, 2, 0, 6, 4), v_shuffle32x4(v57, v53, 3, 1, 7, 5));
    v65 = v_shuffle32x4(v63, v63, 1, 0, 7, 6);
    v66 = v_shuffle64x2(v65, v65, 1, 2);
    v67 = v_fmuladd32x4(v61, v66, v_fneg32x4(v_fmul32x4(v61, v65)));
    v68 = v_fneg32x4(v62);
    v69 = v_fmul32x4(v59, v62);
    v70 = v_shuffle64x2(v59, v59, 1, 2);
    v71 = v_shuffle32x4(v69, v69, 1, 0, 7, 6);
    v72 = v_fneg32x4(v60);
    v73 = v_shuffle64x2(v71, v71, 1, 2);
    v74 = v_fneg32x4(v61);
    v75 = v_fmuladd32x4(v74, v73, v_fmul32x4(v71, v61));
    v76 = v_shuffle64x2(v64, v64, 1, 2);
    v77 = v_fmuladd32x4(v74, v76, v_fmul32x4(v64, v61));
    v78 = v_fmuladd32x4(v_fneg32x4(v76), v70, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v70), v64, v_fmuladd32x4(v73, v60, v_fmuladd32x4(v72, v71, v_fmuladd32x4(v68, v66, v_fmul32x4(v62, v65)))))));
    v79 = v_fmul32x4(v61, v62);
    v80 = v_shuffle32x4(v79, v79, 1, 0, 7, 6);
    v81 = v_shuffle64x2(v80, v80, 1, 2);
    v82 = v_fmul32x4(v61, v60);
    v83 = v_fmul32x4(v78, v61);
    v84 = v_shuffle32x4(v82, v82, 1, 0, 7, 6);
    v85 = v_shuffle64x2(v84, v84, 1, 2);
    v86 = v_fmul32x4(v_shuffle32x4(v52, v58, 2, 0, 6, 4), v_shuffle32x4(v58, v52, 3, 1, 7, 5));
    v87 = v_shuffle64x2(v86, v86, 1, 2);
    v88 = (uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v83, v83, 3, 3, 7, 7), v_shuffle32x4(v83, v83, 2, 2, 6, 6)));
    v90 = rcpps(v89);
    v91 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v90, v90);
    v92 = v_fmul32x4(v_fmuladd32x4(v68, v85, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v84), v62, v_fmuladd32x4(v72, v81, v_fmuladd32x4(v80, v60, v_fneg32x4(v_shuffle64x2(v77, v77, 1, 2))))))), v91);
    *(uint128_t *)local_848 = v_fmul32x4(v91, v78);
    *(uint128_t *)&local_848[16] = v_fmul32x4(v91, v_fmuladd32x4(v_fneg32x4(v87), v60, v_fneg32x4(v_fmuladd32x4(v72, v86, v_fmuladd32x4(v_fneg32x4(v85), v70, v_fmuladd32x4(v84, v70, v_fneg32x4(v_shuffle64x2(v67, v67, 1, 2))))))));
    *(uint128_t *)&local_848[32] = v92;
    *(uint128_t *)&local_848[48] = v_fmul32x4(v91, v_fmuladd32x4(v62, v87, v_fneg32x4(v_fmuladd32x4(v86, v62, v_fmuladd32x4(v70, v81, v_fneg32x4(v_fmuladd32x4(v70, v80, v_shuffle64x2(v75, v75, 1, 2))))))));
    VCALL(v2, 8)(v2, local_848, v91, v92);
    VCALL(v2, 9)(v2, v30);
    v93 = (uint8_t)sub_140350080(a1, __noarg);
    a1->f0x8b9_8 = v93;
    if (v93 == 0) {
        a1->f0x8bb_8 = 0;
        v94 = __clobbered_rdx;
        v95 = (struct s_1410dcce0_33 *)a1->f0x758_64;
        v96 = *(ptr_u *)&local_998[72];
    } else {
        v95 = (struct s_1410dcce0_33 *)a1->f0x758_64;
        v96 = *(ptr_u *)&local_998[72];
        v97 = v95->f0x19ad4_32;
        v99 = (uint64_t)v97 << 6;
        v98 = (void *)v95->f0x19ad8_64;
        v100 = ((char *)(v98)) + v99;
        if (__builtin_expect(!!(v97 == 0), 1)) {
            v101 = v98;
        } else {
            v101 = v98;
            while (*(uint32_u *)(((char *)(v101)) + 56) != 3) {
                if (v99 == 64) {
                    v101 = v100;
                    break;
                }
                v101 = ((char *)(v101)) + 64;
                v99 = v99 - 64;
            }
        }
        v102 = ~((uint64_t)v101 - (uint64_t)v98);
        a1->f0x8bb_8 = ((uint32_t)(v102 >> 6) != 0) & (v101 != v100);
        v94 = v102 >> 6;
    }
    v103 = (v94 & 0xffffffffffff0000) | 7;
    v104 = sub_1403500d0(((struct s_1403500e0_0 *)(v95)), v103);
    v105 = a1->f0x8d0_8;
    *(uint8_t *)&local_998[70] = v104;
    if (v105 == 0) {
        v106 = (uint8_t)sub_1403500d0(((struct s_1403500e0_0 *)(a1->f0x758_64)), 0);
        v103 = 0;
    } else {
        v106 = 0;
    }
    sub_140fbc760(((struct s_14007c4d0_32 *)(local_908)), 0.0f, 0.0f, 1.0f, 0x3f800000);
    a1->f0x8b4_32 = *(uint32_u *)(*(uint64_u *)&local_998[80] + 0x19a50);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v103 = __clobbered_rdx;
    }
    v107 = ((struct s_140004430_0 *)(*(ptr_u *)v96));
    if (v107->f0x12368_32 != 0) {
        v107->f0x12368_32 = 0;
        v103 = v107->f0x12520_64 & 0xfffffffffdffffff;
        v107->f0x12520_64 = ((uint32_t)(v107->f0x123e8_32 != 0) << 25) | v103;
    }
    if (a1->f0x754_8 != 1) {
        v108 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        sub_1451d17a0(((struct s_140031a00_35 *)(local_808)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v109 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
        *(ptr_u *)&local_808[1840] = v109;
        if (v109 != NULL) {
            memcpy(local_808, v109, 1840);
            v109 = (struct s_1410dcce0_54 *)__clobbered_rdx;
        }
        *(ptr_u *)&local_998[120] = v29;
        sub_145003f30(a1, ((uint64_t)v109 & 0xffffffffffffff00) | 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v110 = ((struct s_140004430_0 *)(*(ptr_u *)v96));
        *(ptr_u *)&local_998[88] = ((char *)((void *)a1)) + 1840;
        *(uint128_t *)&local_998[96] = *(uint128_u *)(((char *)((void *)v110)) + 0x12350);
        v111 = v106 == 0;
        if (v111) {
            if (a1->f0x8d0_8 != 1) {
                v108 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                sub_144f1d350(a1, local_8f8);
                v112 = *(v256_u *)&local_8f8[32];
                v113 = ((char *)((void *)a1)) + 2096;
                *(v256_u *)v113 = *(v256_u *)local_8f8;
                v114 = ((char *)((void *)a1)) + 2128;
                *(v256_u *)v114 = v112;
                v115 = *(uint128_t *)v113;
                v116 = ((char *)((void *)a1)) + 2112;
                v117 = *(uint128_t *)v116;
                v118 = *(uint128_t *)v114;
                v119 = ((char *)((void *)a1)) + 2144;
                v120 = *(uint128_t *)v119;
                v121 = v_shuffle32x4(v115, v117, 0, 2, 4, 6);
                v122 = v_shuffle32x4(v118, v120, 0, 2, 4, 6);
                v123 = v_shuffle32x4(v118, v120, 1, 3, 5, 7);
                v124 = v_shuffle32x4(v115, v117, 1, 3, 5, 7);
                v125 = v_shuffle32x4(v121, v122, 1, 3, 5, 7);
                v126 = v_shuffle32x4(v123, v124, 1, 3, 5, 7);
                v127 = v_shuffle32x4(v121, v122, 0, 2, 4, 6);
                v128 = v_shuffle32x4(v123, v124, 0, 2, 4, 6);
                v129 = v_fmul32x4(v125, v126);
                v130 = v_shuffle32x4(v129, v129, 1, 0, 7, 6);
                v131 = v_shuffle64x2(v130, v130, 1, 2);
                v132 = v_fmuladd32x4(v127, v131, v_fneg32x4(v_fmul32x4(v127, v130)));
                v133 = v_fneg32x4(v128);
                v134 = v_fmul32x4(v125, v128);
                v135 = v_shuffle64x2(v125, v125, 1, 2);
                v136 = v_shuffle32x4(v134, v134, 1, 0, 7, 6);
                v137 = v_fneg32x4(v126);
                v138 = v_shuffle64x2(v136, v136, 1, 2);
                v139 = v_fneg32x4(v127);
                v140 = v_fmuladd32x4(v139, v138, v_fmul32x4(v136, v127));
                v141 = v_fmul32x4(v_shuffle32x4(v124, v123, 2, 0, 6, 4), v_shuffle32x4(v123, v124, 3, 1, 7, 5));
                v142 = v_shuffle64x2(v141, v141, 1, 2);
                v143 = v_fmuladd32x4(v139, v142, v_fmul32x4(v141, v127));
                v144 = v_fmuladd32x4(v_fneg32x4(v142), v135, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v135), v141, v_fmuladd32x4(v138, v126, v_fmuladd32x4(v137, v136, v_fmuladd32x4(v133, v131, v_fmul32x4(v128, v130)))))));
                v145 = v_fmul32x4(v127, v128);
                v146 = v_shuffle32x4(v145, v145, 1, 0, 7, 6);
                v147 = v_shuffle64x2(v146, v146, 1, 2);
                v148 = v_fmul32x4(v127, v126);
                v149 = v_fmul32x4(v144, v127);
                v150 = v_shuffle32x4(v148, v148, 1, 0, 7, 6);
                v151 = v_shuffle64x2(v150, v150, 1, 2);
                v152 = v_fmul32x4(v_shuffle32x4(v122, v121, 3, 1, 7, 5), v_shuffle32x4(v121, v122, 2, 0, 6, 4));
                v153 = v_shuffle64x2(v152, v152, 1, 2);
                v154 = (uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v149, v149, 3, 3, 7, 7), v_shuffle32x4(v149, v149, 2, 2, 6, 6)));
                v156 = rcpps(v155);
                v108 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v156, v155, u128(0xbf800000bf800000, 0xbf800000bf800000))), v156, v156);
                *(uint128_t *)v113 = v_fmul32x4(v108, v144);
                *(uint128_t *)v116 = v_fmul32x4(v108, v_fmuladd32x4(v_fneg32x4(v153), v126, v_fneg32x4(v_fmuladd32x4(v137, v152, v_fmuladd32x4(v_fneg32x4(v151), v135, v_fmuladd32x4(v150, v135, v_fneg32x4(v_shuffle64x2(v132, v132, 1, 2))))))));
                *(uint128_t *)v114 = v_fmul32x4(v_fmuladd32x4(v133, v151, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v150), v128, v_fmuladd32x4(v137, v147, v_fmuladd32x4(v146, v126, v_fneg32x4(v_shuffle64x2(v143, v143, 1, 2))))))), v108);
                *(uint128_t *)v119 = v_fmul32x4(v108, v_fmuladd32x4(v128, v153, v_fneg32x4(v_fmuladd32x4(v152, v128, v_fmuladd32x4(v135, v147, v_fneg32x4(v_fmuladd32x4(v135, v146, v_shuffle64x2(v140, v140, 1, 2))))))));
                sub_142a642d0(a1, a1->f0x8b9_8);
            }
        } else {
            sub_144f1d350(a1, local_8f8);
            v157 = *(v256_u *)&local_8f8[32];
            v158 = ((char *)((void *)a1)) + 2096;
            *(v256_u *)v158 = *(v256_u *)local_8f8;
            v159 = ((char *)((void *)a1)) + 2128;
            *(v256_u *)v159 = v157;
            v160 = *(uint128_t *)v158;
            v161 = ((char *)((void *)a1)) + 2112;
            v162 = *(uint128_t *)v161;
            v163 = *(uint128_t *)v159;
            v164 = ((char *)((void *)a1)) + 2144;
            v165 = *(uint128_t *)v164;
            v166 = v_shuffle32x4(v160, v162, 0, 2, 4, 6);
            v167 = v_shuffle32x4(v163, v165, 0, 2, 4, 6);
            v168 = v_shuffle32x4(v163, v165, 1, 3, 5, 7);
            v169 = v_shuffle32x4(v160, v162, 1, 3, 5, 7);
            v170 = v_shuffle32x4(v166, v167, 1, 3, 5, 7);
            v171 = v_shuffle32x4(v168, v169, 1, 3, 5, 7);
            v172 = v_shuffle32x4(v166, v167, 0, 2, 4, 6);
            v173 = v_shuffle32x4(v168, v169, 0, 2, 4, 6);
            v174 = v_fmul32x4(v170, v171);
            v175 = v_shuffle32x4(v174, v174, 1, 0, 7, 6);
            v176 = v_shuffle64x2(v175, v175, 1, 2);
            v177 = v_fmuladd32x4(v172, v176, v_fneg32x4(v_fmul32x4(v172, v175)));
            v178 = v_fneg32x4(v173);
            v179 = v_fmul32x4(v170, v173);
            v180 = v_shuffle64x2(v170, v170, 1, 2);
            v181 = v_shuffle32x4(v179, v179, 1, 0, 7, 6);
            v182 = v_fneg32x4(v171);
            v183 = v_shuffle64x2(v181, v181, 1, 2);
            v184 = v_fneg32x4(v172);
            v185 = v_fmuladd32x4(v184, v183, v_fmul32x4(v181, v172));
            v186 = v_fmul32x4(v_shuffle32x4(v169, v168, 2, 0, 6, 4), v_shuffle32x4(v168, v169, 3, 1, 7, 5));
            v187 = v_shuffle64x2(v186, v186, 1, 2);
            v188 = v_fmuladd32x4(v184, v187, v_fmul32x4(v186, v172));
            v189 = v_fmuladd32x4(v_fneg32x4(v187), v180, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v180), v186, v_fmuladd32x4(v183, v171, v_fmuladd32x4(v182, v181, v_fmuladd32x4(v178, v176, v_fmul32x4(v173, v175)))))));
            v190 = v_fmul32x4(v172, v173);
            v191 = v_shuffle32x4(v190, v190, 1, 0, 7, 6);
            v192 = v_shuffle64x2(v191, v191, 1, 2);
            v193 = v_fmul32x4(v172, v171);
            v194 = v_fmul32x4(v189, v172);
            v195 = v_shuffle32x4(v193, v193, 1, 0, 7, 6);
            v196 = v_shuffle64x2(v195, v195, 1, 2);
            v197 = v_fmul32x4(v_shuffle32x4(v167, v166, 3, 1, 7, 5), v_shuffle32x4(v166, v167, 2, 0, 6, 4));
            v198 = v_shuffle64x2(v197, v197, 1, 2);
            v199 = (uint32_t)v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
            v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v194, v194, 3, 3, 7, 7), v_shuffle32x4(v194, v194, 2, 2, 6, 6)));
            v201 = rcpps(v200);
            v108 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v201, v200, u128(0xbf800000bf800000, 0xbf800000bf800000))), v201, v201);
            *(uint128_t *)v158 = v_fmul32x4(v108, v189);
            *(uint128_t *)v161 = v_fmul32x4(v108, v_fmuladd32x4(v_fneg32x4(v198), v171, v_fneg32x4(v_fmuladd32x4(v182, v197, v_fmuladd32x4(v_fneg32x4(v196), v180, v_fmuladd32x4(v195, v180, v_fneg32x4(v_shuffle64x2(v177, v177, 1, 2))))))));
            *(uint128_t *)v159 = v_fmul32x4(v_fmuladd32x4(v178, v196, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v195), v173, v_fmuladd32x4(v182, v192, v_fmuladd32x4(v191, v171, v_fneg32x4(v_shuffle64x2(v188, v188, 1, 2))))))), v108);
            *(uint128_t *)v164 = v_fmul32x4(v108, v_fmuladd32x4(v173, v198, v_fneg32x4(v_fmuladd32x4(v197, v173, v_fmuladd32x4(v180, v192, v_fneg32x4(v_fmuladd32x4(v180, v191, v_shuffle64x2(v185, v185, 1, 2))))))));
            sub_142a61890(a1, ((char *)((void *)a1)) + 1840, (uint8_t)v30);
            v202 = *(ptr_u *)&g_147c32790;
            v203 = VCALL(v202, 6)(v202, 0);
            if (a1->f0x8b9_8 == 1) {
                sub_142a62fc0(a1, (uint8_t)v203, 1);
            }
            if ((uint8_t)v203 == 0) {
                v204 = *(uint16_u *)(a1->f0x758_64 + 0x19b0e);
                if (v204 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v205 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        v206 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_998[72]));
                        v206->f0x1237c_8 = 0;
                        if (v205 == 0) {
                            sub_1455db994();
                            v206 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_998[72]));
                        }
                    } else {
                        v206 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_998[72]));
                        v206->f0x1237c_8 = 0;
                    }
                    sub_144fc6a50(v206, 1, ((char *)((void *)a1)) + 1952, 1);
                    sub_144fc69b0(v206, 0, 1, 0);
                    v206->f0x1237c_8 = 1;
                    v206->f0x12522_8 = v206->f0x12522_8 | 0x40;
                    v206->f0x121a4_8 = 1;
                    sub_1450a5e80(v206, 0, 0, 0, 255);
                    sub_142a63c00(a1, v204, a1->f0x73c_32);
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v96 = *(ptr_u *)&local_998[72];
        v207 = ((struct s_140004430_0 *)(*(ptr_u *)v96));
        v207->f0x1237c_8 = 0;
        sub_144fc6a50(v207, 0, 0, 0);
        sub_144fc69b0(v207, 0, 0, 0);
        if (__builtin_expect(!!(v111), 0)) {
            if (a1->f0x8d0_8 == 1) {
                sub_142a650e0(a1, (uint8_t)v30);
                sub_142a65a80(a1);
            }
            v208 = (struct s_144fc6950_2 *)a1->f0x7b8_64;
            v209 = ((struct s_140964080_49 *)(*(ptr_u *)&local_998[80]));
            v210 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_998[88]));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            sub_142a650e0(a1, (uint8_t)v30);
            sub_142a65a80(a1);
            v209 = ((struct s_140964080_49 *)(*(ptr_u *)&local_998[80]));
            v211 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v212 = v211->f0x8_8;
            if (v209->f0x19a9d_8 != 0) {
                v213 = v212;
            } else {
                v214 = insert128(0x3f800000, as_u32(1.0f / a1->f0x73c_f32), 0, 32);
                v215 = *(uint32_u *)(a1->f0x758_64 + 0x19b20);
                if (v212 == 0) {
                    sub_1455db994();
                }
                v216 = ((struct s_140004430_0 *)(*(ptr_u *)v96));
                sub_144fc6a50(v216, 1, ((void *)(*(uint64_u *)&local_998[128])), 1);
                sub_144fc69b0(v216, 0, 1, 0);
                v216->f0x1237c_8 = 1;
                v216->f0x12522_8 = v216->f0x12522_8 | 0x40;
                v216->f0x121a4_8 = 1;
                sub_1450a5e80(v216, 0, 0, 0, 255);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v217 = (struct s_1410dcce0_45 *)a1->f0x7b0_64;
                v96 = *(ptr_u *)&local_998[72];
                v218 = (struct s_1410dcce0_63 *)v217->f0x8_64;
                if ((uint16_t)(v218->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v219 = ((struct s_140004430_0 *)(*(ptr_u *)v96));
                    *(uint16_u *)&local_8f8[4] = v217->f0x1c_16;
                    *(uint32_u *)local_8f8 = v217->f0x18_32;
                    v219->f0x121a4_8 = 1;
                    sub_144dbce00(v219, 0, v218, ((struct s_140037f30_1 *)(local_8f8)), 259);
                }
                v220 = a1->f0x7c8_64;
                local_898 = a1->f0x880_64;
                sub_142a65b10(v26, v214, v215, &local_898, v220);
                v221 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v222 = v221->f0x8_8;
                if (v222 != 0) {
                    v213 = v222;
                } else {
                    sub_1455db994();
                    v223 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v213 = v223->f0x8_8;
                }
                *(uint8_t *)(*(uint64_u *)v96 + 0x1237c) = 0;
            }
            v210 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_998[88]));
            v208 = (struct s_144fc6950_2 *)a1->f0x7b8_64;
            if (v213 == 0) {
                sub_1455db994();
            }
        }
        sub_141fbe610(((struct s_140004430_0 *)(*(uint64_u *)v96)), ((void *)(*(uint64_u *)&local_998[128])), v208);
        v224 = (struct s_1410dcce0_33 *)a1->f0x758_64;
        if (v224->f0x1988c_8 != 1) {
            v225 = v224->f0x19a30_f32;
            v29 = ((struct s_140350080_32 *)(*(ptr_u *)&local_998[120]));
            v226 = v224->f0x199ec_f32;
            if (v225 == v226) goto L_b97;
        } else {
            sub_142a66410(a1, ((struct s_142a66410_1 *)(v224)), v210);
            v224 = (struct s_1410dcce0_33 *)a1->f0x758_64;
            v29 = ((struct s_140350080_32 *)(*(ptr_u *)&local_998[120]));
        }
        sub_140fbc760(((struct s_14007c4d0_32 *)(local_8f8)), 0.0f, 0.0f, 1.0f, 0x3f800000);
        sub_141fbe690(((struct s_14002eb40_36 *)(*(uint64_u *)&g_149f361d0)), v224->f0x19a30_32, ((struct s_140007b80_0 *)(local_8f8)));
    L_b97:
        if (v209->f0x19a9d_8 != 1) {
            v227 = __clobbered_rdx;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v228 = ((struct s_140004430_0 *)(*(ptr_u *)v96));
            v229 = ((char *)((void *)v228)) + 0x12350;
            if (__builtin_expect(!!(*(uint128_t *)&local_998[96] != *(uint128_u *)v229), 0)) {
                *(uint128_u *)v229 = *(uint128_t *)&local_998[96];
                v227 = v228->f0x12520_64 & 0xffffffffefffffff;
                v228->f0x12520_64 = ((uint32_t)(*(uint128_u *)v229 != *(uint128_u *)(((char *)((void *)v228)) + 0x123d0)) << 28) | v227;
            } else {
                v227 = __clobbered_rdx;
            }
        }
        a1->f0x7f0_64 = a1->f0x730_64;
        a1->f0x7f8_32 = a1->f0x738_32;
        a1->f0x80a_64 = a1->f0x74a_64;
        *(uint128_u *)(((char *)((void *)a1)) + 2044) = *(uint128_u *)&a1->f0x73c_32;
        v230 = *(ptr_u *)&local_808[1840];
        if (v230 == NULL) {
            v231 = NULL;
        } else {
            memcpy(v230, local_808, 1840);
            sub_144fa3ae0(((struct s_140031a00_35 *)(*(uint64_u *)&local_808[1840])));
            v227 = __clobbered_rdx;
            v231 = ((struct s_140031a00_35 *)(*(ptr_u *)&local_808[1840]));
        }
        sub_145003f30(v231, (v227 & 0xffffffffffffff00) | 1);
        v103 = __clobbered_rdx;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v103 = __clobbered_rdx;
    }
    v232 = ((struct s_140004430_0 *)(*(ptr_u *)v96));
    v233 = ((struct s_1410dcce0_69 *)(*(ptr_u *)&local_998[80]));
    *(uint128_t *)&local_998[96] = *(uint128_u *)(((char *)((void *)v232)) + 0x12350);
    if (v233->f0x19a9d_8 == 1) {
        v234 = *(uint64_u *)local_908;
        v235 = f32_fma(-a1->f0x214_f32, 2.0f, 0.5f);
        v236 = f32_fma(2.0f, a1->f0x200_f32, 0.5f);
        local_8b8 = *(uint64_u *)&local_908[8];
        local_8a8 = v234;
        sub_142a66720(insert128(0x40000000, as_u32(f32_round_trunc(v236)), 0, 32), f32_round_trunc(v235), &local_8a8, &local_8b8, ((uint64_t)(local_808)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v232 = ((struct s_140004430_0 *)(*(ptr_u *)v96));
            v103 = __clobbered_rdx;
        }
        v237 = ((char *)((void *)v232)) + 0x12350;
        if (*(uint128_u *)local_808 != *(uint128_u *)v237) {
            *(uint128_u *)v237 = *(uint128_u *)local_808;
            v232->f0x12520_64 = ((uint32_t)(*(uint128_u *)v237 != *(uint128_u *)(((char *)((void *)v232)) + 0x123d0)) << 28) | (v232->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    v238 = sub_1403500d0(((struct s_1403500e0_0 *)(a1->f0x758_64)), (v103 & 0xffffffffffff0000) | 2);
    v239 = sub_1403500d0(((struct s_1403500e0_0 *)(a1->f0x758_64)), (v103 & 0xffffffffffff0000) | 3);
    v240 = sub_1403500d0(((struct s_1403500e0_0 *)(a1->f0x758_64)), (v103 & 0xffffffffffff0000) | 5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v241 = *(uint32_u *)(*(uint64_u *)v96 + 0x12368);
    if (a1->f0x754_8 == 1) {
        sub_1451d17a0(((struct s_140031a00_35 *)(local_808)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v242 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
        v243 = ((struct s_140031a00_35 *)(*(ptr_u *)v242));
        *(ptr_u *)&local_808[1840] = v243;
        if (v243 != NULL) {
            memcpy(local_808, v243, 1840);
            v243 = (struct s_1410dcce0_54 *)__clobbered_rdx;
        }
        sub_145003f30(a1, ((uint64_t)v243 & 0xffffffffffffff00) | 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v244 = ((struct s_140031a00_35 *)(*(ptr_u *)v242));
        if (v244->f0x715_8 == 0) {
            *(uint64_u *)local_8f8 = 0x3f800000;
            *(uint64_u *)&local_8f8[8] = 0;
            *(uint64_u *)&local_8f8[24] = 0;
            *(uint64_u *)&local_8f8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_8f8[32] = 0;
            *(uint64_u *)&local_8f8[40] = 0x3f800000;
            *(uint128_t *)&local_8f8[48] = 0;
            sub_144e3d5c0(v244, local_8f8, 0);
        }
        v244->f0x715_8 = 1;
        if ((uint8_t)v238 != 0) {
            sub_142a66790(((struct s_142a66790_0 *)(a1->f0x758_64)), 0, a1->f0x73c_32);
        }
        v245 = *(ptr_u *)&local_808[1840];
        v233 = ((struct s_1410dcce0_69 *)(*(ptr_u *)&local_998[80]));
        if (v245 == NULL) {
            v246 = NULL;
        } else {
            memcpy(v245, local_808, 1840);
            sub_144fa3ae0(((struct s_140031a00_35 *)(*(uint64_u *)&local_808[1840])));
            v246 = ((struct s_140031a00_35 *)(*(ptr_u *)&local_808[1840]));
        }
        sub_145003f30(v246, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v247 = ((struct s_1410dcce0_75 *)(*(ptr_u *)*(uint64_u *)&local_998[72]));
    if (v247->f0x12368_32 != v241) {
        v247->f0x12368_32 = v241;
        v247->f0x12520_64 = ((uint32_t)(v247->f0x123e8_32 != v241) << 25) | (v247->f0x12520_64 & 0xfffffffffdffffff);
    }
    if ((uint8_t)v240 != 0 && a1->f0x754_8 == 1) {
        sub_142a66a40(a1);
    }
    v248 = ((char *)((void *)v29)) + 0x198f0;
    v249 = *(ptr_u *)&local_998[72];
    if (*(uint8_t *)&local_998[70] != 0) {
        sub_142a66bd0(v248, v233->f0x19b00_64);
    }
    if (v233->f0x19a9d_8 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v250 = ((struct s_140004430_0 *)(*(ptr_u *)v249));
        v251 = ((char *)((void *)v250)) + 0x12350;
        if (__builtin_expect(!!(*(uint128_t *)&local_998[96] != *(uint128_u *)v251), 0)) {
            *(uint128_u *)v251 = *(uint128_t *)&local_998[96];
            v250->f0x12520_64 = ((uint32_t)(*(uint128_u *)v251 != *(uint128_u *)(((char *)((void *)v250)) + 0x123d0)) << 28) | (v250->f0x12520_64 & 0xffffffffefffffff);
        }
        v252 = (struct s_1410dcce0_78 *)a1->f0x788_64;
        v253 = (struct s_1410dcce0_79 *)v252->f0x8_64;
        v254 = (v252->f0x12_8 >> 1) & 0xf;
        v255 = lshr32((uint32_t)v253->f0x3a_16, v254);
        v256 = lshr32((uint32_t)v253->f0x38_16, v254);
        sub_140fbc160(a1, insert128(v108, as_u32((float)(int32_t)(v256 + (v256 == 0))), 0, 32), (float)(int32_t)(v255 + (v255 == 0)));
    }
    sub_142a66be0(((struct s_142a66be0_0 *)(a1)));
    if ((uint8_t)v239 != 0) {
        sub_140aa6b50(v248, v233->f0x19af8_64);
    }
    if (v233->f0x19a9d_8 == 1) {
        sub_142a66c00(((struct s_142a66c00_0 *)(a1)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v257 = ((struct s_140004430_0 *)(*(ptr_u *)v249));
        v258 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v257->f0x1237c_8 = 0;
        if (v258 == 0) {
            sub_1455db994();
            v257 = ((struct s_140004430_0 *)(*(ptr_u *)v249));
        }
    } else {
        v257 = ((struct s_140004430_0 *)(*(ptr_u *)v249));
        v257->f0x1237c_8 = 0;
    }
    sub_144fc6a50(v257, (uint32_t)v12, local_888, 1);
    v259 = ((struct s_140032520_50 *)(*(ptr_u *)&local_998[136]));
    if (__builtin_expect(!!(v12 == 0 && v259 != NULL), 0)) {
        v260 = *(uint8_t *)(v259->f0x8_64 + 65);
        if (v257->f0x1237a_8 != v260) {
            v257->f0x1237a_8 = v260;
            v257->f0x12523_8 = v257->f0x12523_8 | 0x80;
        }
    }
    sub_144fc69b0(v257, v259, 1, 0);
    if (*(uint8_t *)&local_998[71] != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v261 = ((struct s_140004430_0 *)(*(ptr_u *)v249));
        v261->f0x1237c_8 = 1;
        v261->f0x12522_8 = v261->f0x12522_8 | 0x40;
        v261->f0x121a4_8 = 1;
        sub_1450a5e80(v261, 0, 0, 0, 255);
    }
    return;
}

void sub_1410de4a0(void *a1)
{
    *(uint32_u *)a1 = 0x44e22d12;
    return;
}

void sub_1410de4b0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v45, v46, v51, v61, v85, v91, v92, v94, v95, v96;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v47, *v56, *v59, *v63, *v69, *v78, *v79, *v80, *v81,
        *v86, *v90, *v93, *v97, *v98, *v102, *v103;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_1410de4b0_43 *v7;
    uint32_t v11, v22, v31, v32, v34, v43, v44, v49, v54, v55, v58, v65, v66, v68, v73, v74, v76, v83,
        v84, v88, v89, v100;
    struct s_1410de4b0_46 *v13;
    struct s_1410de4b0_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v48, *v50, *v64, *v67, *v82, *v87,
        *v99, *v101;
    struct s_1410de4b0_49 *v25;
    struct s_1410de4b0_33 *v52;
    struct s_1410de4b0_34 *v53, *v57;
    struct s_1410de4b0_35 *v60;
    struct s_1410de4b0_36 *v62;
    struct s_1410de4b0_37 *v70;
    struct s_1410de4b0_38 *v71;
    struct s_1410de4b0_39 *v72;
    struct s_1410de4b0_40 *v75;
    struct s_1410de4b0_41 *v77;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_1410de4b0_32 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 0x1d900) < *(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 0x1d900)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x1d900_32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_1410de4b0_32 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (v13->f0x1d900_32 >= v11) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_1410de4b0_32 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 0x1d900) < *(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 0x1d900)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0x1d900_32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_1410de4b0_32 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (v25->f0x1d900_32 >= v22) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v27));
                v30 = ((struct s_1410de4b0_32 *)(*(ptr_u *)a1));
                v31 = v29->f0x1d900_32;
                if (v31 >= v30->f0x1d900_32) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v27));
                    v32 = v29->f0x1d900_32;
                }
                v33 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v26));
                v34 = v33->f0x1d900_32;
                if (v34 >= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_1410de4b0_32 *)(*(ptr_u *)a1));
                    if (v34 >= v36->f0x1d900_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_1410de4b0_32 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v40));
                v42 = v37 >> 3;
                v43 = v41->f0x1d900_32;
                if (v43 >= v38->f0x1d900_32) {
                    v44 = v43;
                } else {
                    *(ptr_u *)a1 = v41;
                    *(ptr_u *)v40 = v38;
                    v41 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v40));
                    v44 = v41->f0x1d900_32;
                }
                v45 = v42 << 1;
                v46 = v42 << 4;
                v47 = ((char *)(a1)) + v46;
                v48 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v47));
                v49 = v48->f0x1d900_32;
                if (v49 < v44) {
                    *(ptr_u *)v47 = v41;
                    *(ptr_u *)v40 = v48;
                    v50 = ((struct s_1410de4b0_32 *)(*(ptr_u *)a1));
                    if (v49 < v50->f0x1d900_32) {
                        *(ptr_u *)v40 = v50;
                        *(ptr_u *)a1 = v48;
                    }
                }
                v51 = -v42;
                v52 = ((struct s_1410de4b0_32 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v53 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v27));
                v54 = v53->f0x1d900_32;
                if (v54 >= v52->f0x1d900_32) {
                    v55 = v54;
                } else {
                    *(ptr_u *)v27 = v52;
                    *(ptr_u *)(((char *)(v27)) + (v51 << 3)) = v53;
                    v53 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v27));
                    v55 = v53->f0x1d900_32;
                }
                v56 = ((char *)(v27)) + v39;
                v57 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v56));
                v58 = v57->f0x1d900_32;
                if (v58 < v55) {
                    *(ptr_u *)v56 = v53;
                    *(ptr_u *)v27 = v57;
                    v59 = ((char *)(v27)) + (v51 << 3);
                    v60 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v59));
                    if (v58 < v60->f0x1d900_32) {
                        *(ptr_u *)v27 = v60;
                        *(ptr_u *)v59 = v57;
                    }
                }
                v61 = -v45;
                v62 = ((struct s_1410de4b0_32 *)(*(ptr_u *)(((char *)(v26)) - v46)));
                v63 = ((char *)(v26)) + (v51 << 3);
                v64 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v63));
                v65 = v64->f0x1d900_32;
                if (v65 >= v62->f0x1d900_32) {
                    v66 = v65;
                } else {
                    *(ptr_u *)v63 = v62;
                    *(ptr_u *)(((char *)(v26)) + (v61 << 3)) = v64;
                    v64 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v63));
                    v66 = v64->f0x1d900_32;
                }
                v67 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v26));
                v68 = v67->f0x1d900_32;
                if (v68 < v66) {
                    *(ptr_u *)v26 = v64;
                    *(ptr_u *)v63 = v67;
                    v69 = ((char *)(v26)) + (v61 << 3);
                    v70 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v69));
                    if (v68 < v70->f0x1d900_32) {
                        *(ptr_u *)v63 = v70;
                        *(ptr_u *)v69 = v67;
                    }
                }
                v71 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v27));
                v72 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v40));
                v73 = v71->f0x1d900_32;
                if (v73 >= v72->f0x1d900_32) {
                    v74 = v73;
                } else {
                    *(ptr_u *)v27 = v72;
                    *(ptr_u *)v40 = v71;
                    v71 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v27));
                    v74 = v71->f0x1d900_32;
                }
                v75 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v63));
                v76 = v75->f0x1d900_32;
                if (v76 >= v74) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v63 = v71;
                    *(ptr_u *)v27 = v75;
                    v77 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v40));
                    if (v76 >= v77->f0x1d900_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v77;
                        *(ptr_u *)v40 = v75;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v78 = ((char *)(v35)) - 8;
                if (*(uint32_u *)(*(uint64_u *)v35 + 0x1d900) != *(uint32_u *)(*(uint64_u *)v78 + 0x1d900)) break;
                v35 = v78;
            }
            v79 = ((char *)(v27)) + 8;
            while ((uint64_t)v79 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v35 + 0x1d900) != *(uint32_u *)(*(uint64_u *)v79 + 0x1d900)) break;
                v79 = ((char *)(v79)) + 8;
            }
            v80 = v79;
            v81 = v35;
            for (;;) {
                if ((uint64_t)v79 < (uint64_t)a2) {
                    v82 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v79));
                    v83 = *(uint32_u *)(*(uint64_u *)v35 + 0x1d900);
                    v84 = v82->f0x1d900_32;
                    if (v83 >= v84) {
                        if (v83 > v84) goto L_b42;
                        if (v79 != v80) {
                            v85 = *(uint64_u *)v80;
                            *(ptr_u *)v80 = v82;
                            *(uint64_u *)v79 = v85;
                        }
                        v80 = ((char *)(v80)) + 8;
                    }
                    v79 = ((char *)(v79)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v81 <= (uint64_t)a1) {
                    v86 = v81;
                } else {
                    do {
                        v86 = ((char *)(v81)) - 8;
                        v87 = ((struct s_1410de4b0_32 *)(*(ptr_u *)v86));
                        v88 = *(uint32_u *)(*(uint64_u *)v35 + 0x1d900);
                        v89 = v87->f0x1d900_32;
                        if (v89 >= v88) {
                            if (v89 > v88) {
                                v86 = v81;
                                goto L_b52;
                            }
                            v90 = ((char *)(v35)) - 8;
                            if (v81 == v35) {
                                v35 = v90;
                            } else {
                                v91 = *(uint64_u *)v90;
                                *(ptr_u *)v90 = v87;
                                *(uint64_u *)v86 = v91;
                                v35 = v90;
                            }
                        }
                        v81 = v86;
                    } while ((uint64_t)v81 > (uint64_t)a1);
                }
            L_b52:
                if (v79 == a2 && v86 == a1) break;
                if (v86 == a1) {
                    v92 = *(uint64_u *)v35;
                    if (v80 != v79) {
                        *(uint64_u *)v35 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v92;
                        v92 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v79;
                    *(uint64_u *)v79 = v92;
                    v79 = ((char *)(v79)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v80 = ((char *)(v80)) + 8;
                    v81 = v86;
                } else {
                    v81 = ((char *)(v86)) - 8;
                    if (v79 == a2) {
                        v93 = ((char *)(v35)) - 8;
                        v94 = *(uint64_u *)v93;
                        if (v86 != v35) {
                            v95 = *(uint64_u *)v81;
                            *(uint64_u *)v81 = v94;
                            *(uint64_u *)v93 = v95;
                            v94 = v95;
                        }
                        v80 = ((char *)(v80)) - 8;
                        *(uint64_u *)v93 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v94;
                        v35 = v93;
                    } else {
                        v96 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = *(uint64_u *)v81;
                        *(uint64_u *)v81 = v96;
                        v79 = ((char *)(v79)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v80))) {
                sub_1410de4b0(a1, v35, a3);
                v2 = a2;
                a1 = v80;
            } else {
                sub_1410de4b0(v80, a2, a3);
                v2 = v35;
                a2 = v35;
                v80 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v80;
    }
    if (a1 == a2) {
        return;
    }
    v97 = ((char *)(a1)) + 8;
    if (v97 == a2) {
        return;
    }
    v98 = a1;
    do {
        v99 = ((struct s_1410de4b0_32 *)(*(ptr_u *)(((char *)(v98)) + 8)));
        v100 = v99->f0x1d900_32;
        if (__builtin_expect(!!(v100 >= *(uint32_u *)(*(uint64_u *)a1 + 0x1d900)), 0)) {
            v101 = ((struct s_1410de4b0_32 *)(*(ptr_u *)(((char *)(v97)) - 8)));
            v102 = v97;
            while (v100 < v101->f0x1d900_32) {
                *(ptr_u *)v102 = v101;
                v101 = ((struct s_1410de4b0_32 *)(*(ptr_u *)(((char *)(v102)) - 16)));
                v102 = ((char *)(v102)) - 8;
            }
        } else {
            sub_140301860(a1, v97, ((char *)(v98)) + 16);
            v102 = a1;
        }
        v103 = ((char *)(v97)) + 8;
        *(ptr_u *)v102 = v99;
        v98 = v97;
        v97 = v103;
    } while (v97 != a2);
    return;
}

int8_t sub_1410deab0(struct s_1410deab0_0 *a1)
{
    uint8_t v1;

    if (a1->f0x551_8 == 1) {
        sub_1410deb00(a1);
    }
    if (__builtin_expect(!!(a1->f0x552_8 != 1), 0)) {
        v1 = 0;
    } else {
        sub_1410ded50(a1);
        v1 = a1->f0x552_8;
    }
    return (v1 | a1->f0x551_8) & 1;
}

void sub_1410deb00(struct s_1410deb00_0 *a1)
{
    struct s_1410deb00_32 *v1;
    struct s_1410deb00_33 *v2, *v3;
    uint64_t v4;
    uint8_t v5, v13;
    int64_t v6;
    void *v7, *v8, *v9, *v11, *v12;
    struct s_1410deb00_34 *v10;
    uint32_t v14, v15;
    uint8_t local_a8[64];
    uint8_t local_68[16];

    v1 = (struct s_1410deb00_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1410deb00_33 *)sub_144eae8c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (uint8_t)sub_1407f5c70(v2->f0xe4_32) != 0 ? v2 : NULL;
    }
    *(uint64_u *)&local_a8[56] = 15;
    if ((int32_t)a1->f0x24_32 < 1) {
        a1->f0x551_8 = 0;
        return;
    }
    *(uint32_u *)&local_a8[44] = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (void *)(a1->f0x30_64 + v4);
        v8 = ((char *)(v7)) + 112;
        if (__builtin_expect(!!(*(uint16_u *)v8 < 2048), 0)) {
            v9 = ((char *)(v7)) + 8;
            v10 = ((struct class_146544f20 *)(*(ptr_u *)v9));
            *(ptr_u *)&local_a8[48] = v1;
            if ((v10->f0x18_8 & 1) == 0) {
                if ((uint8_t)sub_144fcffa0(v10) == 0 && (*(uint32_u *)(((char *)(v7)) + 88) & 0x40000) == 0) {
                    v11 = *(ptr_u *)v9;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 13))(v11)   != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 14))(v11)   != 0 && (*(uint8_t *)(((char *)(v7)) + 90) & 0x40) == 0 && (*(uint8_t *)(*(uint64_u *)v9 + 24) & 4) == 0) goto L_b23;
                    }
                    v12 = *(ptr_u *)v9;
                    if (!(0.01f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v12, 3))(v12, 1)))) goto L_1410dec2e;
                L_b23:
                    if ((*(uint8_t *)(((char *)(v7)) + 92) & 7) == 0) goto L_b24;
                }
            L_1410dec2e:
                v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a8[48]));
                sub_1409582f0(v1, ((struct s_140047ce0_0 *)(v7)));
                goto L_b6;
            }
        L_b24:
            sub_1403390a0(((struct s_1401f6780_50 *)(v7)));
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a8[48]));
            *(uint16_u *)v8 = 0xffff;
        } else {
            sub_1410df160(v1, ((struct s_140047ce0_0 *)(v7)));
        }
    L_b6:
        if (v3 == NULL) goto continue_b9;
        v13 = (uint8_t)sub_1410ded00(((struct s_141066cf0_0 *)(v3)), (uint32_t)v6, ((struct s_141066370_33 *)(v7)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = *(uint32_u *)&local_a8[44];
            *(uint32_u *)&local_a8[44] = v14 + 1;
            *(uint8_t *)(local_a8 + v14 + 64) = v6;
        }
        v5 = v5 | v13;
    continue_b9:
        v6 = v6 + 1;
        v4 = v4 + 192;
    } while (v6 < (int32_t)a1->f0x24_32);
    v15 = *(uint32_u *)&local_a8[44];
    *(uint32_u *)&local_a8[60] = v15;
    if (__builtin_expect(!!((v5 & 1) != 0), 0)) {
        sub_1410dfb60(sub_1452669f0(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58))), v1, local_68, v15);
    }
    a1->f0x551_8 = 0;
    return;
}

int32_t sub_1410ded00(struct s_141066cf0_0 *a1, uint32_t a2, struct s_1410ded00_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1454eeeb0(a3->f0x5c_8, a3->f0x60_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_141066cf0(a1, a2, ((struct s_140003730_35 *)(a3)), ((struct s_14034d990_32 *)(((char *)((void *)a1)) + 240)), v1, 0);
    }
    return v2;
}

void sub_1410ded50(struct s_1410ded50_0 *a1)
{
    void *v1, *v2, *v11, *v17, *v19, *v25, *v32, *v38, *v40, *v46;
    uint32_t v3, v7, v13, v22, v28, v33, v34, v42, v43;
    struct s_1410ded50_32 *v4;
    struct s_144ec0f30_0 *v5;
    uint32_t v6, v12, v21;
    uint64_t v8, v10, v14, v16, v18, v20, v23, v26, v27, v29, v31, v35, v37, v39, v41, v44, v47, v48;
    struct s_1410ded50_37 *v9;
    struct s_1410ded50_38 *v15;
    struct s_1410ded50_36 *v24;
    struct s_1410ded50_34 *v30;
    struct s_1410ded50_35 *v36;
    struct s_1410ded50_33 *v45;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1410ded50_32 *)sub_144db7b80(v3);
    v5 = (struct s_144ec0f30_0 *)sub_144e25990(v3);
    v6 = a1->f0x4f0_32;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (v6 != -2) {
            if (v6 < 0 || (v4->f0x10_32 & 1) == 0) {
                v7 = v6;
                goto L_b29;
            }
        }
        v8 = sub_144ec0f30(v5, 81);
        a1->f0x4f0_32 = (int16_t)v8;
        v7 = v8;
    L_b29:
        if (__builtin_expect(!!((int16_t)v7 > -1), 0)) {
            v9 = (struct s_1410ded50_37 *)sub_144db7a10(*(uint32_u *)v2);
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v11 = (void *)v9->f0x128_64;
                if (__builtin_expect(!!(v11 == NULL), 1)) {
                    v10 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                } else {
                    v10 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(((char *)(v11)) + ((uint64_t)((uint32_t)(uint16_t)v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1);
                }
            }
        } else {
            v10 = 0;
        }
        sub_1410df0f0(((struct s_140001440_32 *)(v1)), 0, v10);
        v12 = a1->f0x4f4_32;
        if (v12 != -2) {
            if (v12 < 0 || (v4->f0x10_32 & 1) == 0) {
                v13 = v12;
                goto L_b33;
            }
        }
        v14 = sub_144ec0f30(v5, 82);
        a1->f0x4f4_32 = (int16_t)v14;
        v13 = v14;
    L_b33:
        if (__builtin_expect(!!((int16_t)v13 > -1), 0)) {
            v15 = (struct s_1410ded50_38 *)sub_144db7a10(*(uint32_u *)v2);
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v17 = (void *)v15->f0x128_64;
                if (__builtin_expect(!!(v17 == NULL), 1)) {
                    v16 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                } else {
                    v16 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(((char *)(v17)) + ((uint64_t)((uint32_t)(uint16_t)v13 >> 5) << 2)) >> (v13 & 0x1f)) & 1);
                }
            }
        } else {
            v16 = 0;
        }
        sub_1410df0f0(((struct s_140001440_32 *)(v1)), 1, v16);
        v18 = 0;
        v19 = ((char *)((void *)a1)) + 1227;
        do {
            v20 = (uint64_t)a1 + (v18 << 2) + 1272;
            v21 = *(uint32_u *)v20;
            if (__builtin_expect(!!(v21 != -2), 0)) {
                if (v21 < 0 || (v4->f0x10_32 & 1) == 0) {
                    v22 = v21;
                    goto L_b38;
                }
            }
            v23 = sub_144ec0f30(v5, (uint32_t)(v18 + 83));
            *(uint32_u *)v20 = (int16_t)v23;
            v22 = v23;
        L_b38:
            if ((int16_t)v22 > -1 && *(uint8_t *)v19 == 0) {
                v24 = (struct s_1410ded50_36 *)sub_144db7a10(*(uint32_u *)v2);
                if (v24 != NULL) {
                    v25 = (void *)v24->f0x128_64;
                    if (v25 != NULL) {
                        v26 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(v25)) + ((uint64_t)((uint32_t)(uint16_t)v22 >> 5) << 2)) >> (v22 & 0x1f)) & 1);
                    } else {
                        v26 = 0;
                    }
                    v27 = (v26 & 0xffffffffffffff00) | ((uint8_t)v26 ^ 1);
                    goto continue_b40;
                }
            }
            v27 = 0;
        continue_b40:
            sub_1410df0f0(((struct s_140001440_32 *)(v1)), (uint32_t)(v18 + 2), v27);
            v18 = v18 + 1;
            v19 = ((char *)(v19)) - 1;
        } while (v18 != 12);
    } else {
        if (v6 != -2) {
            v28 = v6;
        } else {
            v29 = sub_144ec0f30(v5, 81);
            a1->f0x4f0_32 = (int16_t)v29;
            v28 = v29;
        }
        if ((int16_t)v28 > -1) {
            v30 = (struct s_1410ded50_34 *)sub_144db7a10(*(uint32_u *)v2);
            if (v30 == NULL) {
                v31 = 0;
            } else {
                v32 = (void *)v30->f0x128_64;
                if (__builtin_expect(!!(v32 == NULL), 1)) {
                    v31 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                } else {
                    v31 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(((char *)(v32)) + ((uint64_t)((uint32_t)(uint16_t)v28 >> 5) << 2)) >> (v28 & 0x1f)) & 1);
                }
            }
        } else {
            v31 = 0;
        }
        sub_1410df0f0(((struct s_140001440_32 *)(v1)), 0, v31);
        v33 = a1->f0x4f4_32;
        if (v33 != -2) {
            v34 = v33;
        } else {
            v35 = sub_144ec0f30(v5, 82);
            a1->f0x4f4_32 = (int16_t)v35;
            v34 = v35;
        }
        if ((int16_t)v34 > -1) {
            v36 = (struct s_1410ded50_35 *)sub_144db7a10(*(uint32_u *)v2);
            if (v36 == NULL) {
                v37 = 0;
            } else {
                v38 = (void *)v36->f0x128_64;
                if (v38 == NULL) {
                    v37 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                } else {
                    v37 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(((char *)(v38)) + ((uint64_t)((uint32_t)(uint16_t)v34 >> 5) << 2)) >> (v34 & 0x1f)) & 1);
                }
            }
        } else {
            v37 = 0;
        }
        sub_1410df0f0(((struct s_140001440_32 *)(v1)), 1, v37);
        v39 = 0;
        v40 = ((char *)((void *)a1)) + 1227;
        do {
            v41 = (uint64_t)a1 + (v39 << 2) + 1272;
            v42 = *(uint32_u *)v41;
            if (v42 != -2) {
                v43 = v42;
            } else {
                v44 = sub_144ec0f30(v5, (uint32_t)(v39 + 83));
                *(uint32_u *)v41 = (int16_t)v44;
                v43 = v44;
            }
            if ((int16_t)v43 > -1 && *(uint8_t *)v40 == 0) {
                v45 = (struct s_1410ded50_33 *)sub_144db7a10(*(uint32_u *)v2);
                if (v45 != NULL) {
                    v46 = (void *)v45->f0x128_64;
                    if (__builtin_expect(!!(v46 != NULL), 0)) {
                        v47 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(v46)) + ((uint64_t)((uint32_t)(uint16_t)v43 >> 5) << 2)) >> (v43 & 0x1f)) & 1);
                    } else {
                        v47 = 0;
                    }
                    v48 = (v47 & 0xffffffffffffff00) | ((uint8_t)v47 ^ 1);
                    goto continue_b14;
                }
            }
            v48 = 0;
        continue_b14:
            sub_1410df0f0(((struct s_140001440_32 *)(v1)), (uint32_t)(v39 + 2), v48);
            v39 = v39 + 1;
            v40 = ((char *)(v40)) - 1;
        } while (v39 != 12);
    }
    a1->f0x552_8 = 0;
    return;
}

void sub_1410df0f0(struct s_1410df0f0_0 *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a2 <= 13) {
        v1 = ((uint64_t)(sub_144ec34b0(a1->f0x9c_32)));
        if (v1 != 0) {
            sub_1410df130(((void *)(v1 + 48)), (uint32_t)a2, a3); return;
        }
    }
    return;
}

void sub_1410df130(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 16;
        v3 = atomic_or32(v2, v1);
        return;
    }
    v4 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 16;
    v5 = atomic_and32(v4, ~v1);
    return;
}

void sub_1410df160(struct s_1410df160_0 *a1, struct s_1410df160_1 *a2)
{
    uint64_t r13;
    struct s_1410df160_33 *v1;
    float v2, v43;
    uint128_t v3, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v39, v40, v41, v42, v44, v99, v100, v101;
    uint32_t v4, v5, v7, v13, v45, v46, v50, v55, v70, v71, v80, v81, v84, v86, v88, v95, v108, v109,
        v110, v111, v113, v114, v123, v133, v134;
    uint64_t v6, v9, v10, v11, v38, v52, v54, v60, v61, v62, v63, v65, v66, v67, v68, v74, v76, v77, v78,
        v83, v96, v104, v105, v106, v107, v117, v118, v122, v125, v130, v137, v142, v145, v146, v147,
        v148, v149, v153;
    struct s_1410df160_34 *v8;
    int8_t v12, v15, v47, v49, v58, v103, v131, v132, v138, v139, v151;
    void *v14, *v24, *v79, *v97, *v102, *v115, *v121, *v152;
    struct s_1420734f0_1 *v23;
    struct s_1410df160_38 *v48;
    uint16_t v51, v53, v56, v59, v72, v75, v135, v140, v143, v144;
    bool v57, v64, v69, v73, v82, v85, v90, v94, v112, v120, v124, v126, v129, v136, v141, v150;
    int64_t v87, v89, v91, v92, v93, v116, v119, v127, v128;
    struct s_1410df160_39 *v98;
    uint8_t local_190[40];
    uint8_t local_168[60];
    uint128_t local_128;
    uint8_t local_118[64];

    if (__builtin_expect(!!(a2->f0x70_16 < 2048), 1)) {
        return;
    }
    v1 = (struct s_1410df160_33 *)a2->f0x8_64;
    if (__builtin_expect(!!((v1->f0x18_8 & 1) != 0), 0)) {
        return;
    }
    v2 = v1->f0x8_f32;
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    if (__builtin_expect(!!(0.01f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3)) && (a2->f0x5c_8 & 7) == 0), 0)) {
        return;
    }
    v4 = a2->f0x60_32;
    if (__builtin_expect(!!(v4 > 19), 0)) {
        return;
    }
    v5 = v4 & 0x1f;
    if (lshr32(0x501c3, v5) & 1) {
        v6 = 0x154000000;
        v7 = 0;
    } else if (lshr32(0xa0e0c, v5) & 1) {
        v6 = 0x144000000;
        v7 = 0;
    } else {
        if (__builtin_expect(!!(v4 != 5 || (int8_t)a2->f0x5c_8 > -1), 0)) {
            return;
        }
        v7 = (r13 & 0xffffffffffffff00) | 1;
        v6 = 0x144000000;
    }
    v8 = ((struct s_1402525a0_32 *)(*(ptr_u *)&g_14924f9a0));
    if (v8->f0x30_32 == 2048) {
        a2->f0x70_16 = 0xfffe;
        return;
    }
    v9 = 0x4fe96;
    v10 = 192;
    for (;;) {
        v11 = v8->f0x20_64 + v9;
        v12 = atomic_cas8(v11, 0, 1);
        if ((uint8_t)-v12 == 0) break;
        if (v10 == 2047) {
            a2->f0x70_16 = 0xfffe;
            return;
        }
        v9 = v9 + 1696;
        v10 = v10 + 1;
    }
    v13 = atomic_add32((uint64_t)&v8->f0x30_32, 1);
    v14 = (void *)((uint64_t)(uint16_t)v10 * 1696 + v8->f0x20_64);
    sub_1406815b0(((struct s_1406815b0_0 *)(v14)));
    v15 = a2->f0x5c_8 & 7;
    *(ptr_u *)&local_190[8] = a2;
    if (__builtin_expect(!!((uint8_t)sub_1410672c0(a2, local_168, v15 != 0) == 0), 1)) {
        *(uint16_u *)(*(uint64_u *)&local_190[8] + 112) = 0xfffe;
        sub_14034c5a0(((struct s_14034c5a0_0 *)(*(uint64_u *)&g_14924f9a0 + 32)), ((uint32_t)(v14)));
        return;
    }
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v19 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v20 = *(uint32_u *)&local_168[4];
    v21 = *(uint32_u *)&local_168[8];
    v22 = *(uint32_u *)&local_168[40];
    v23 = ((struct s_140047ce0_0 *)(*(ptr_u *)&local_190[8]));
    v24 = ((char *)(v14)) + 672;
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = *(uint32_u *)local_168;
    v27 = *(uint32_u *)&local_168[16];
    v28 = *(uint32_u *)&local_168[20];
    v29 = v_fmuladd32x4(v16, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v18)));
    v30 = *(uint32_u *)&local_168[24];
    v31 = *(uint32_u *)&local_168[32];
    v32 = *(uint32_u *)&local_168[36];
    *(uint128_t *)local_118 = v29;
    v33 = v_fmuladd32x4(v16, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v18)));
    v34 = *(uint32_u *)&local_168[48];
    v35 = *(uint32_u *)&local_168[52];
    *(uint128_t *)&local_118[16] = v33;
    v36 = v_fmuladd32x4(v16, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v18)));
    v37 = *(uint32_u *)&local_168[56];
    *(uint128_t *)&local_118[32] = v36;
    *(uint128_t *)&local_118[48] = v_fmuladd32x4(v16, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v17))));
    sub_1420734f0(((struct s_14033a450_0 *)(v24)), v23, ((struct s_14026d4b0_1 *)(local_118)));
    v38 = *(uint64_u *)atan2f;
    v39 = ((fn_t)v38)(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v33, v33, 1, 1, 3, 3));
    v40 = ((fn_t)v38)(v36, v29);
    v41 = v_shuffle64x2(v33, v33, 1, 2);
    v42 = v_shuffle64x2(v36, v36, 1, 2);
    v43 = -1.0f + f32_max_x86(as_f32((uint32_t)v41 ^ 0x80000000), as_f32((uint32_t)v41));
    *(uint32_u *)(((char *)(v14)) + 1280) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), v40, v39);
    v44 = ((fn_t)v38)(v_shuffle64x2(v29, v29, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v42);
    if (v43 >= 0.0f) {
        v45 = 0;
    } else {
        v45 = v44;
    }
    *(uint32_u *)(((char *)(v14)) + 1284) = v45;
    if (!(as_f32((uint32_t)v41) > -1.0f)) {
        v46 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v41))) {
        v46 = 0x3fc90fdb;
    } else {
        v46 = (uint32_t)as_u128(asinf(v41));
    }
    *(uint32_u *)(((char *)(v14)) + 1288) = v46;
    *(uint32_u *)(((char *)(v14)) + 1292) = v42;
    sub_1452f1170(((char *)(v14)) + 32, v24);
    sub_1452f1180(((struct s_1452f1180_0 *)(v14)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v47 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v48 = (struct s_1410df160_38 *)sub_1450bb780(a1->f0x9c_32);
    *(uint32_u *)&local_190[28] = v7;
    v49 = (v48 != NULL) & v47;
    v50 = (v38 & 0xffffffffffffff00) | v49;
    if (v49 == 1) {
        v51 = v48->f0x214_16;
        v52 = (uint64_t)v51 & 0xff;
        if (v52 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v52 >> 6) << 3) + 5016) >> ((uint64_t)v51 & 0x3f)) & 1) {
                v50 = 0;
                goto L_b67;
            }
        }
        v53 = ((uint32_t)v51 & 0xffffff00) + v52 + 256;
        v54 = v51;
        v55 = v51;
        for (;;) {
            v56 = atomic_cas16((uint64_t)&v48->f0x214_8, (uint16_t)v54, v53);
            v57 = (uint16_t)v54 == v56;
            v54 = v57 ? v54 : (v54 & 0xffffffffffff0000) | v56;
            if (v57) break;
            v53 = (uint32_t)v54 + 256;
            v55 = v54;
        }
        *(uint64_u *)&local_190[16] = v6;
        *(uint32_u *)&local_190[24] = v50;
        if ((uint16_t)v55 > 255) {
            if ((uint8_t)v55 != 255) {
                v58 = v55;
            } else {
                do {
                    v59 = v48->f0x214_16;
                } while ((uint8_t)v59 == 255);
                v58 = v59;
            }
        } else {
            for (;;) {
            continue_1410df634:
                v60 = *(uint64_u *)&g_14a9b3da8;
                v58 = v60 >> 32;
                if ((uint16_t)(v60 >> 32) == 64) continue;
                v61 = v60 >> 48;
                v62 = (uint32_t)(v60 + 1) | ((v61 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v61 << 1)) << 48));
                v63 = atomic_cas64((uint64_t)&g_14a9b3da8, v60, v62);
                v64 = v60 == v63;
                if (!v64) {
                    v65 = v64 ? v60 : v63;
                    for (;;) {
                        v58 = v65 >> 32;
                        if ((uint16_t)(v65 >> 32) == 64) goto continue_1410df634;
                        v66 = v65 >> 48;
                        v67 = (uint32_t)(v65 + 1) | ((v66 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v66 << 1)) << 48));
                        v68 = atomic_cas64((uint64_t)&g_14a9b3da8, v65, v67);
                        v69 = v65 == v68;
                        if (v65 != v68) {
                            v65 = v69 ? v65 : v68;
                        } else {
                            break;
                        }
                    }
                }
                if (v58 <= 63) break;
            }
            v70 = v58;
            v71 = v55 | 0x100;
            v72 = atomic_cas16((uint64_t)&v48->f0x214_8, (uint16_t)v71, (uint16_t)(v70 | 0x100));
            v73 = (uint16_t)v71 == v72;
            v74 = v73 ? (uint64_t)v71 : ((uint64_t)v71 & 0xffffffffffff0000) | v72;
            while (!v73) {
                v75 = atomic_cas16((uint64_t)&v48->f0x214_8, (uint16_t)v74, (uint16_t)(((uint32_t)v74 & 0xffffff00) | v70));
                v73 = (uint16_t)v74 == v75;
                v74 = v73 ? v74 : (v74 & 0xffffffffffff0000) | v75;
            }
        }
        v76 = v58;
        *(uint64_u *)&local_190[32] = v76;
        v77 = v76 * 24;
        v78 = v77 + (uint64_t)g_14a9b3708;
        v79 = ((char *)((void *)g_14a9b3710)) + v77;
        v80 = *(uint32_u *)v78;
        for (;;) {
        continue_b49:
            if (__builtin_expect(!!((v80 & 0x1ff0000) == 0), 0)) {
                v81 = atomic_cas32(v78, v80, v80 + 1);
                v82 = v80 == v81;
                if (v80 == v81) break;
                v80 = v82 ? (uint64_t)v80 : (uint64_t)v81;
            } else {
                v83 = v80;
                v84 = atomic_cas32(v78, v80, v80 + 256);
                v85 = v80 == v84;
                if (v80 != v84) {
                    v80 = v85 ? v83 : (uint64_t)v84;
                    continue;
                }
                v86 = ((uint32_t)*(uint64_u *)v79 >> 7) & 0xffffff;
                v87 = *(uint64_u *)v79;
                v88 = v86;
                while (v88 != 0) {
                    if (__builtin_expect(!!(v87 < 4294967296), 0)) {
                        pause();
                        v87 = *(uint64_u *)v79;
                    } else {
                        v89 = atomic_cas64((uint64_t)v79, (uint64_t)v87, (uint64_t)(v87 + -4294967296));
                        v90 = v87 == v89;
                        v91 = v90 ? v87 : v89;
                        if (v87 == v91) {
                            v80 = v83;
                            goto continue_b49;
                        }
                        v87 = v91;
                    }
                    v88 = v88 - 1;
                }
                v92 = *(uint64_u *)v79;
                do {
                    *(uint64_u *)local_190 = v92;
                    for (; v92 <= 4294967295; v92 = *(uint64_u *)local_190) {
                        if (__builtin_expect(!!((uint8_t)sub_140006180(v79, 1, local_190) != 0), 1)) {
                            v80 = v83;
                            goto continue_b49;
                        }
                    }
                    v93 = atomic_cas64((uint64_t)v79, (uint64_t)v92, (uint64_t)(v92 + -4294967296));
                    v94 = v92 == v93;
                    v92 = v94 ? v92 : v93;
                } while (*(uint64_u *)local_190 != (uint64_t)v92);
                v80 = v83;
            }
        }
        v95 = *(uint64_u *)&local_190[32];
        v6 = *(uint64_u *)&local_190[16];
        v50 = *(uint32_u *)&local_190[24];
        v96 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(v95 >> 6) << 3) + 5016;
        *(uint64_u *)v96 = *(uint64_u *)v96 | ((uint64_t)1 << ((uint8_t)v95 & 0x3f));
    }
    if (v48 == NULL) {
        v97 = ((char *)(v14)) + 1667;
        *(uint8_t *)v97 = *(uint8_t *)v97 & 0xdf;
        v98 = ((struct s_1410df160_39 *)(*(ptr_u *)&local_190[8]));
        goto L_b77;
    }
L_b67:
    sub_144e40a00(((struct class_14653e240 *)(v48)), &local_128);
    v99 = local_128;
    v98 = ((struct s_1410df160_39 *)(*(ptr_u *)&local_190[8]));
    v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = ((char *)(v14)) + 1664;
    *(uint64_u *)v102 = (*(uint64_u *)v102 & 0xffffffffdfffffff) | ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))) > 1.0f) << 29);
    if ((uint8_t)v50 != 0) {
        *(uint64_u *)&local_190[16] = v6;
        v103 = v48->f0x214_16;
        v104 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v103 >> 6) << 3) + 5016;
        *(uint64_u *)v104 = *(uint64_u *)v104 & rol64(0xfffffffffffffffe, v103 & 0x3f);
        v105 = (uint8_t)v48->f0x214_16;
        v106 = v105 * 24;
        v107 = v106 + (uint64_t)g_14a9b3708;
        v108 = atomic_add32(v107, 0xffffffff);
        v109 = v108 - 1;
        if ((uint8_t)v109 == 0) {
            if ((v109 & 0xff0000) == 0) {
                if ((v109 & 0xff00) != 0) {
                    v110 = *(uint32_u *)v107;
                    for (;;) {
                        v111 = atomic_cas32(v107, v110, v110 & 0xffff00ff);
                        v112 = v110 == v111;
                        v113 = v112 ? (uint64_t)v110 : (uint64_t)v111;
                        if (v110 != v111) {
                            v110 = v113;
                        } else {
                            break;
                        }
                    }
                    v114 = (v113 >> 8) & 0xff;
                    if (v114 != 0) {
                        v115 = ((char *)((void *)g_14a9b3710)) + v106;
                        v116 = *(uint64_u *)v115;
                        v117 = (uint64_t)v114 << 32;
                        *(uint64_u *)local_190 = v116;
                        for (;;) {
                            if (v116 < 0) {
                                v118 = sub_1400062d0(v115, v114, local_190);
                                v98 = ((struct s_1410df160_39 *)(*(ptr_u *)&local_190[8]));
                                if ((uint8_t)v118 != 0) break;
                                v116 = *(uint64_u *)local_190;
                            } else {
                                v119 = atomic_cas64((uint64_t)v115, (uint64_t)v116, v116 + v117);
                                v120 = v116 == v119;
                                v116 = v120 ? v116 : v119;
                                if (*(uint64_u *)local_190 == (uint64_t)v116) break;
                                *(uint64_u *)local_190 = v116;
                            }
                        }
                    }
                }
            } else {
                v121 = ((char *)((void *)g_14a9b3718)) + v106;
                v122 = v109;
                for (;;) {
                    if (((uint32_t)v122 & 0xff0000) == 0) break;
                    v123 = atomic_cas32(v107, (uint32_t)v122, (uint32_t)(v122 - 0x10000));
                    v124 = (uint32_t)v122 == v123;
                    v125 = v124 ? (uint64_t)(uint32_t)v122 : (uint64_t)v123;
                    v126 = (uint32_t)v122 != v123;
                    if (v126) {
                        v122 = v125;
                    } else {
                        v127 = *(uint64_u *)v121;
                        for (;;) {
                            *(uint64_u *)local_190 = v127;
                            for (;;) {
                                if (v127 > -1) {
                                    v128 = atomic_cas64((uint64_t)v121, (uint64_t)v127, (uint64_t)(v127 + 4294967296));
                                    v129 = v127 == v128;
                                    v127 = v129 ? v127 : v128;
                                    if (*(uint64_u *)local_190 == (uint64_t)v127) goto break_b90;
                                    break;
                                }
                                v130 = sub_1400062d0(v121, 1, local_190);
                                v98 = ((struct s_1410df160_39 *)(*(ptr_u *)&local_190[8]));
                                if ((uint8_t)v130 != 0) goto break_b90;
                                v127 = *(uint64_u *)local_190;
                            }
                        }
                    }
                break_b90:
                    if (!v126) break;
                }
            }
        }
        v131 = v48->f0x215_8;
        v132 = v48->f0x214_8;
        v133 = (uint64_t)v131 - 1;
        v134 = ((uint32_t)v131 << 8) | v132;
        v135 = atomic_cas16((uint64_t)&v48->f0x214_8, (uint16_t)v134, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v133 == 0) | v132) | ((uint32_t)(uint8_t)v133 << 8)));
        v136 = (uint16_t)v134 == v135;
        v137 = v136 ? (uint64_t)v134 : ((uint64_t)v134 & 0xffffffffffff0000) | v135;
        if (v136) {
            v138 = v133;
        } else {
            for (;;) {
                v139 = (uint8_t)(v137 >> 8) - 1;
                v140 = atomic_cas16((uint64_t)&v48->f0x214_8, (uint16_t)v137, (uint16_t)(((uint8_t)(v137 >> 8) == 1 ? 255 : (uint32_t)v137 & 0xff) | ((uint32_t)v139 << 8)));
                v141 = (uint16_t)v137 == v140;
                if ((uint16_t)v137 != v140) {
                    v137 = v141 ? v137 : (v137 & 0xffffffffffff0000) | v140;
                } else {
                    v138 = v139;
                    break;
                }
            }
        }
        v6 = *(uint64_u *)&local_190[16];
        if (v138 == 0) {
            v142 = v105 << 32;
            v143 = *(uint16_u *)&g_14a9b3dac;
            v144 = *(uint16_u *)&g_14a9b3dae;
            v145 = *(uint32_u *)&g_14a9b3da8;
            do {
                v146 = v143;
                *(uint16_u *)(g_14a9b3d20 + (v105 << 1)) = v143;
                v147 = (uint32_t)v145;
                v148 = (v146 << 32) | ((uint64_t)v144 << 48) | v147;
                v149 = atomic_cas64((uint64_t)&g_14a9b3da8, v148, (v146 << 48) | v142 | v147);
                v150 = v148 == v149;
                v145 = v150 ? v148 : v149;
                v143 = v145 >> 32;
                v144 = v145 >> 48;
            } while (v148 != v149);
        }
    }
L_b77:
    *(ptr_u *)(((char *)(v14)) + 8) = v98;
    v98->f0x70_16 = v10;
    v151 = *(uint32_u *)&local_190[28];
    v152 = ((char *)(v14)) + 1664;
    v153 = v6 | (*(uint64_u *)v152 & 0xffffffeeab9b47ff);
    *(uint64_u *)v152 = v153;
    *(uint64_u *)v152 = (v153 & 0xffffffeff79b47ff) | ((uint32_t)(v151 | (uint8_t)((v98->f0x58_32 >> 10) & 1)) << 27);
    sub_140681530(((struct s_140050480_35 *)(*(uint64_u *)&g_14924f9a0 + 32)), ((struct s_140681530_1 *)(v14)));
    return;
}

void sub_1410dfb60(void *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1410dfb60_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    if (__builtin_expect(!!(a4 == 0), 1)) {
        return;
    }
    v1 = ((struct s_1410dfb60_32 *)(((char *)(a1)) + 1040));
    v2 = 1040;
    do {
        if (sub_144de7c70(v1->f0x1270_32) != (uint64_t)a2) goto continue_b3;
        v3 = v1->f0x12c4_8;
        if ((uint8_t)sub_14573bb10(v3) == 0) goto continue_b3;
        v4 = 0;
        do {
            if (v3 == *(uint8_t *)(((char *)(a3)) + v4)) {
                v1->f0x1358_8 = 1;
                sub_140b8c520(a1, ((uint32_t)(v1)));
            }
            v4 = v4 + 1;
        } while (a4 != v4);
    continue_b3:
        v1 = ((struct s_1410dfb60_32 *)(((char *)(a1)) + v2 + 4960));
        v2 = v2 + 4960;
    } while (v2 != 0x133d50);
    return;
}

void sub_1410dfc00(void)
{
    struct s_1410dfc00_32 *v1;
    struct s_1410dfc00_33 *v2;
    int32_t v3;
    struct s_1410dfc00_37 *v4;
    float v5, v9, v19, v20, v22, v23, v24, v25, v36, v50, v51;
    uint128_t v6, v8, v11, v26, v27, v28, v29, v30, v31, v33, v34, v35, v44, v52, v53, v54, v55, v56,
        v57, v58, v59;
    uint64_t v7, v12, v13, v17, v21, v32, v39, v48;
    uint32_t v10, v16, v18, v37, v41;
    struct s_1410dfc00_36 *v14;
    void *v15, *v42, *v47;
    uint8_t v38, v40;
    struct s_1410dfc00_38 *v43;
    struct s_1410dfc00_39 *v45;
    struct s_14513ccb0_0 *v46;
    struct s_1410dfc00_35 *v49;
    uint64_t local_500;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint8_t local_4c8[32];
    uint128_t local_4a8;
    uint128_t local_498;
    uint8_t local_488[336];
    uint8_t local_10e[38];

    sub_144ec37c0(&local_4f8);
    v1 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_14aab8508));
    v2 = ((struct s_1410dfc00_33 *)(*(ptr_u *)&g_149f148d8));
    v3 = *(uint32_u *)&g_149e5813c;
    *(uint64_u *)local_4c8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_4c8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_4c8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_4c8[24] = 0xff7fffffff7fffff;
    if (v2 != NULL) {
        v4 = (struct s_1410dfc00_37 *)v2->f0xc8_64;
        if (__builtin_expect(!!(v4 != NULL && (v4->f0x3fc_8 & 4) != 0 && (uint32_t)(v3 - 1) <= 29 && (int32_t)v4->f0x114_32 > v3), 1)) {
            sub_14520d750(((struct s_14022c070_33 *)(v4)), (uint32_t)v3, local_4c8);
        }
    }
    v5 = *(float_u *)&g_149e70d90;
    v6 = local_4f8;
    *(uint32_u *)&g_148759a70 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0.0f;
    v10 = 0;
    v11 = 0;
    do {
        if (!((*(uint32_u *)&g_14aa4cb70 >> ((uint32_t)v7 & 0x1f)) & 1)) goto continue_b3;
        v12 = v7 * 496;
        v13 = v12 + (uint64_t)g_14aa4bc00;
        v14 = ((struct s_1410dfc00_36 *)(*(ptr_u *)v13));
        if (v14 == NULL) goto continue_b3;
        v15 = ((char *)((void *)g_14aa4bbf0)) + v12;
        v16 = v14->f0x4_32;
        *(uint32_u *)&g_148759a70 = *(uint32_u *)&g_148759a70 + 1;
        v17 = v12 + (uint64_t)g_14aa4bdc4;
        v18 = v16 & 3;
        v19 = *(float_u *)v17 - v5;
        *(float_u *)v17 = v19;
        if (__builtin_expect(!!(0.0f >= v19), 0)) {
            v20 = v14->f0x18_f32;
            v21 = v12 + (uint64_t)g_14aa4bc10;
            v22 = *(float_u *)v21;
            if (((v20 > 0.0f) & ((v16 & 0xc) == 4)) == 0) {
                v23 = *(float_u *)(g_14aa4bc08 + v12);
            } else {
                v24 = *(float_u *)(g_14aa4bc08 + v12);
                v23 = v24;
                v9 = v9 + v22;
                v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + v24), 0, 32);
                v8 = v_fadd32x4(v8, *(uint128_u *)v15);
                v10 = v10 + 1;
            }
            v25 = f32_fma(v20, v5, v23);
            *(float_u *)(g_14aa4bc08 + v12) = v25;
            *(float_u *)(g_14aa4bc0c + v12) = f32_max_x86(v25, v14->f0x4c_f32);
            *(float_u *)v21 = f32_fma(v5, v14->f0x10_f32, v22);
            if (v18 != 1 && v20 > 0.0f) {
                v26 = *(uint128_t *)v15;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, v26)) & 7) != 0) {
                    v27 = v_fsub32x4(v6, v26);
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = rsqrtps(v30);
                    v32 = v12 + (uint64_t)g_14aa4bc20;
                    *(uint128_t *)v32 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v_fmul32x4(v27, v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0)), v26);
                    local_4d8 = *(uint128_t *)v32;
                    *(uint32_u *)(g_14aa4bdc0 + v12) = (uint32_t)sub_144e7a270(&g_14aa31d00, &local_4d8);
                }
                if ((uint8_t)sub_1450c5b80(0, 0) == 0) {
                    v33 = v_fsub32x4(v6, *(uint128_u *)(g_14aa4bc20 + v12));
                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                    if (1600.0f >= v36) {
                        v37 = *(uint32_u *)&g_14aa4d380;
                        if ((int32_t)v37 >= 1) {
                            v38 = 0;
                            do {
                                v39 = (uint32_t)v38 << 5;
                                if (*(float_u *)(g_14aa4d190 + v39) >= v36) {
                                    local_4e8 = *(uint128_t *)(g_14aa4d180 + v39);
                                    sub_1410e0230(&local_4e8, 0.1f, 0.1f, 0);
                                    break;
                                }
                                v40 = v38 + 1;
                                v38 = v40;
                            } while (v37 > v38);
                        }
                    }
                }
                v41 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v13 + 32));
                if (v41 != 0xe38fcf16 && v41 != 0) {
                    v42 = ((char *)((void *)&g_14aa4bc30)) + v12;
                    local_500 = (uint64_t)v42;
                    v43 = (struct s_1410dfc00_38 *)sub_144da31b0(((struct s_140837590_37 *)(v42)));
                    if (__builtin_expect(!!(v43 == NULL), 0)) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                        v44 = *(uint128_t *)(g_14aa4bc20 + v12);
                        v45 = ((struct s_1400095e0_35 *)(*(ptr_u *)v13));
                        v46 = (struct s_14513ccb0_0 *)local_500;
                        *(uint32_u *)&local_488[332] = 0;
                        *(uint128_t *)local_488 = v44;
                        sub_140203990(((struct class_1465fb480 *)(&g_14aa46bb0)), v45->f0x20_64, v46, local_488);
                        sub_144de1380(local_10e);
                    } else {
                        v47 = (void *)(v43->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v43->f0x7e_8 * 0x8ad0 + 0x8ac0));
                        local_4a8 = *(uint128_t *)(g_14aa4bc20 + v12);
                        sub_145020110(((struct s_14501fd90_1 *)(v47)), &local_4a8, 1);
                    }
                }
                if (v1 != NULL) {
                    v48 = v1->f0x68_64;
                    local_498 = local_4f8;
                    sub_14243c7b0(((struct s_14243c7b0_0 *)(v15)), &local_498, local_4c8, v48);
                }
            }
            sub_1410e01e0();
        }
        if (v18 == 1) goto continue_b3;
        v49 = ((struct s_1408abf30_32 *)(*(ptr_u *)v13));
        if (v49->f0x18_f32 > 0.0f) {
            if (__builtin_expect(!!(*(float_u *)(g_14aa4bc08 + v12) > *(float_u *)(g_14aa4bdc8 + v12) * v49->f0x14_f32), 0)) {
                sub_1410e06e0((uint32_t)v7);
                goto continue_b3;
            }
        }
        if (0.0f > v49->f0x10_f32 && 0.01f >= *(float_u *)(g_14aa4bc10 + v12)) {
            sub_1410e06e0((uint32_t)v7);
        }
    continue_b3:
        v7 = v7 + 1;
    } while (v7 != 8);
    if (__builtin_expect(!!(v10 != 0), 0)) {
        if (v10 == 1) {
            v50 = v9;
        } else {
            v51 = 1.0f / (float)(int64_t)(uint64_t)v10;
            v8 = v_fmul32x4(v8, v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0));
            v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) * v51), 0, 32);
            v50 = v9 * v51;
        }
        v52 = v_fsub32x4(v8, v6);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_147599fc0)), insert128(v11, as_u32(f32_fma(-as_f32((uint32_t)v11), as_f32((uint32_t)v11), as_f32((uint32_t)v55))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v58 = (uint128_t)as_u32(v50 * as_f32((uint32_t)v57) * *(float_u *)(g_14759a008 + ((uint64_t)*(uint8_t *)&g_14759a014 << 2)));
        v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v_fmul32x4(v52, v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
    } else {
        v59 = 0;
    }
    *(uint128_t *)&g_14aa4bbe0 = v59;
    sub_1454f5410();
    return;
}

uint64_t sub_1410e01e0(void)
{
    sub_1410e0220(&g_149e50dc0);
    return sub_1410e0220(&g_149e51618);
}

uint64_t sub_1410e0220(void *a1)
{
    uint64_t rdx;
    uint64_t r8;

    return sub_1410e0250(((struct s_140003fc0_0 *)(((char *)(a1)) + 64)), rdx, r8);
}

void sub_1410e0230(void *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_1410e0560(&local_18, a2, a3, a4);
    return;
}

uint64_t sub_1410e0250(struct s_1410e0250_0 *a1, uint64_t a2, uint32_t a3)
{
    int32_t v1, v2, v4, v5, v6;
    void *v3;
    uint64_t v7, v8, v20;
    struct s_1410e0250_32 *v9;
    struct s_1410e0250_33 *v10;
    struct s_1410e0250_34 *v11;
    struct s_1410e0250_35 *v12;
    struct s_1410e0250_36 *v13;
    struct s_1410e0250_37 *v14;
    struct s_1410e0250_38 *v15;
    struct s_1410e0250_39 *v16;
    struct s_1410e0250_40 *v17;
    bool v18;
    struct s_1410e0250_41 *v19;
    uint8_t local_4c[12];

    v1 = a1->f0x4_32;
    *(uint32_u *)local_4c = 0;
    *(ptr_u *)&local_4c[4] = a1;
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 0x13910 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 0x13910;
    v8 = (uint64_t)(v5 >> 4) * 0x13910 + (v5 & 0xf) * 5008;
    if (v8 == v7) {
        return v7;
    }
    v9 = ((struct s_1410e0250_32 *)(((char *)(v3)) + (v8 + 16)));
    do {
        v10 = (struct s_1410e0250_33 *)v9->f0x188_64;
        if (v10 != NULL) {
            VCALL(&v9->f0x10_64, 21)(((char *)((void *)v9)) + 16, a2, a3, v10->f0xb8_8, v1, local_4c);
        }
        v11 = (struct s_1410e0250_34 *)v9->f0x3f8_64;
        if (v11 != NULL) {
            VCALL(&v9->f0x280_64, 21)(((char *)((void *)v9)) + 640, a2, a3, v11->f0xb8_8, v1, local_4c);
        }
        v12 = (struct s_1410e0250_35 *)v9->f0x668_64;
        if (v12 != NULL) {
            VCALL(&v9->f0x4f0_64, 21)(((char *)((void *)v9)) + 1264, a2, a3, v12->f0xb8_8, v1, local_4c);
        }
        v13 = (struct s_1410e0250_36 *)v9->f0x8d8_64;
        if (v13 != NULL) {
            VCALL(&v9->f0x760_64, 21)(((char *)((void *)v9)) + 1888, a2, a3, v13->f0xb8_8, v1, local_4c);
        }
        v14 = (struct s_1410e0250_37 *)v9->f0xb48_64;
        if (v14 != NULL) {
            VCALL(&v9->f0x9d0_64, 21)(((char *)((void *)v9)) + 2512, a2, a3, v14->f0xb8_8, v1, local_4c);
        }
        v15 = (struct s_1410e0250_38 *)v9->f0xdb8_64;
        if (v15 != NULL) {
            VCALL(&v9->f0xc40_64, 21)(((char *)((void *)v9)) + 3136, a2, a3, v15->f0xb8_8, v1, local_4c);
        }
        v16 = (struct s_1410e0250_39 *)v9->f0x1028_64;
        if (v16 != NULL) {
            VCALL(&v9->f0xeb0_64, 21)(((char *)((void *)v9)) + 3760, a2, a3, v16->f0xb8_8, v1, local_4c);
        }
        v17 = (struct s_1410e0250_40 *)v9->f0x1298_64;
        if (v17 != NULL) {
            VCALL(&v9->f0x1120_64, 21)(((char *)((void *)v9)) + 4384, a2, a3, v17->f0xb8_8, v1, local_4c);
        }
        if (v5 == v4) {
            v7 = v4;
            goto continue_b32;
        }
        v7 = v5 + 1;
        for (;;) {
            v18 = (uint32_t)v7 == v4;
            if ((uint32_t)v7 >= v4) {
                if (v18) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v7 >> 4) * 0x13910 + ((uint32_t)v7 & 0xf)))) goto continue_b32;
            v7 = (uint32_t)v7 + 1;
        }
        v7 = v4;
    continue_b32:
        v19 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_4c[4]));
        v20 = (uint64_t)((uint32_t)v7 & 0xf) * 5008 + ((uint64_t)((uint32_t)v7 >> 4) * 0x13910 + (uint64_t)v3);
        v9 = (struct s_1410e0250_32 *)(v20 + 16);
        v5 = v7;
    } while (v20 != (uint64_t)(v19->f0x0_32 & 0xfffffff) * 0x13910 + v19->f0x8_64);
    return v7;
}

void sub_1410e0560(void *a1, float a2, float a3, uint8_t a4)
{
    uint128_t v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v6, v7, v9, v14;
    bool v8, v16;
    uint16_t v10, v15;
    int8_t v11;
    void *v12, *v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)&g_149e74c44;
    v3 = *(uint64_u *)&g_149e74c38;
    v4 = *(uint64_u *)&g_149e74c30;
    if ((~v4 & 0xffff00000000) == 0) {
        return;
    }
    for (;;) {
        v5 = (uint16_t)(v4 >> 32) * v2;
        v6 = (uint32_t)(v4 + 1) | ((v4 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v3 + v5) << 32);
        v7 = atomic_cas64((uint64_t)&g_149e74c30, v4, v6);
        v8 = v4 == v7;
        v9 = v8 ? v4 : v7;
        if (v4 == v7) break;
        if ((~v9 & 0xffff00000000) == 0) {
            return;
        }
        v4 = v9;
    }
    v10 = ((uint32_t)v3 + v5 - *(uint32_u *)&g_149e74c38) / *(uint32_u *)&g_149e74c44;
    if (v10 == 0xffff) {
        return;
    }
    local_48 = v_fadd32x4(v1, u128(0xc0a00000, 0x0));
    local_58 = v_fadd32x4(v1, u128(0x40a00000, 0x0));
    v11 = (uint8_t)sub_1407713a0(&local_58, &local_48, 2, 14, 0);
    if (v11 == 255) {
        sub_1454b5490(((struct s_140f8d730_0 *)(&g_149e74c30)), v10); return;
    }
    v12 = *(ptr_u *)&g_149e74c38;
    if (v12 != NULL) {
        v13 = ((char *)(v12)) + *(uint32_u *)&g_149e74c44 * v10;
        *(uint8_t *)v13 = v11;
        *(float_u *)(((char *)(v13)) + 4) = a2;
        *(float_u *)(((char *)(v13)) + 8) = a3;
        *(uint8_t *)(((char *)(v13)) + 12) = a4;
    }
    v14 = *(uint16_u *)&g_149e74c48;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_149e74c50 + ((uint64_t)v10 << 1)) = v14;
        v15 = atomic_cas16((uint64_t)&g_149e74c48, (uint16_t)v14, v10);
        v16 = (uint16_t)v14 == v15;
        if ((uint16_t)v14 != v15) {
            v14 = v16 ? v14 : (v14 & 0xffffffffffff0000) | v15;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_1410e06e0(uint32_t a1)
{
    uint64_t v1, v2;
    struct s_1409519a0_0 *v3;
    struct s_1410e06e0_32 *v4;
    uint32_t v5, v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14759a0a0)));
    v1 = ((uint64_t)(a1 >> 5) << 2) + (uint64_t)g_14aa4cb70;
    if (!((*(uint32_u *)v1 >> (a1 & 0x1f)) & 1)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14759a0a0)))));
    }
    v2 = (int64_t)(int32_t)a1 * 496;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)&g_14aa4bc30)) + v2)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    v4 = ((struct s_140001550_33 *)(*(ptr_u *)(g_14aa4bc00 + v2)));
    v5 = (uint32_t)1 << ((uint8_t)a1 & 0x1f);
    if (__builtin_expect(!!(v4 != NULL && (v4->f0x4_32 & 3) == 1), 0)) {
        v6 = *(uint32_u *)&g_14759a10c;
        if (v6 != 0) {
            *(uint32_u *)&g_14759a10c = v6 - 1;
        }
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 & ~v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14759a0a0)))));
}

uint64_t sub_1410e07a0(uint32_t a1)
{
    uint16_t v1;
    struct s_1410e07a0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 44) << 1));
    if (v1 != 0xffff) {
        v2 = ((struct s_140948610_32 *)(*(ptr_u *)&g_14abbe000));
        v3 = v2->f0x2c0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 352);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x2c8_64);
        }
    }
    return v1;
}

uint64_t sub_1410e0800(struct s_1410e0800_0 *a1, uint32_t a2, struct class_1465a8df0 *a3)
{
    uint32_t v1, v5, v9, v10, v11, v13, v15;
    void *v2;
    uint64_t v3, v4, v6, v12, v14, v16;
    int8_t v7;
    struct s_1410e0800_32 *v8;
    bool v17;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = a2 & 0x1ffff;
    v6 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)(*(uint32_u *)&g_14abbdfe4 * v5 + 44) << 1)) = 0xffff;
    v7 = *(uint8_t *)(g_14abbf424 + v6);
    if (v7 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v6) + ((uint64_t)(v5 * *(uint32_u *)(g_14abbf3c4 + v6) + v7) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 220);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    ((struct class_1465a8df0 *)(a3))->ctor_4();
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab350));
    v9 = ((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v12 = v8->f0x20_64;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v14 = v11 & 0x1ffff;
    v15 = v11 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v12 == v16;
        v4 = v17 ? v12 : v16;
        if (v12 != v16) {
            v12 = v4;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        return sub_140189080(v8, a3);
    }
    return v4;
}

void class_1465a8df0::ctor_4()
{
    uint64_t v1;

    v1 = this->f0x568_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 1303) & 0xfffffffffffffff0);
    }
    ((struct class_1463fabe0 *)((struct class_1463fabe0 *)((uint64_t)this + 104)))->dtor();
    this->vt = ((struct class_1465a8df0_vtbl *)((void *)&g_1465a8df0));
    this->f0x40_64 = 4;
    this->f0x10_64 = 4;
    return;
}

void class_1463fabe0::dtor()
{
    this->vt = ((struct class_1463fabe0_vtbl *)((void *)&g_1463fabe0));
    ((struct class_1461fcc80 *)((struct class_1461fcc80 *)((uint64_t)this + 896)))->dtor();
    ((struct class_1461fcc80 *)((struct class_1461fcc80 *)((uint64_t)this + 680)))->dtor();
    ((struct class_1461fcc80 *)((struct class_1461fcc80 *)((uint64_t)this + 464)))->dtor();
    ((struct class_1461fcc80 *)((struct class_1461fcc80 *)((uint64_t)this + 248)))->dtor();
    sub_140c7a950(((struct class_1461fcc50 *)(this))); return;
}
