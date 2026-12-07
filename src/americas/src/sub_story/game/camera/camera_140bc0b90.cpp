#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013be0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/scene/scene_1405295c0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e7b0.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/stats/stats_140b48040.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808e0.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/audio/audio_140d312f0.h"
#include "americas/src/sub_story/game/audio/audio_140d31730.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57ac0.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_14117d4f0.h"
#include "americas/src/sub_story/game/audio/audio_1411bc390.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a4d0.h"
#include "americas/src/sub_story/game/network/network_1417b3110.h"
#include "americas/src/sub_story/game/renderer/renderer_1418189b0.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/audio/audio_141f874b0.h"
#include "americas/src/sub_story/game/audio/audio_141fccd70.h"
#include "americas/src/sub_story/game/physics/physics_141fcd610.h"
#include "americas/src/sub_story/game/network/network_141fdbfd0.h"
#include "americas/src/sub_story/game/camera/camera_14203adc0.h"
#include "americas/src/sub_story/game/physics/physics_1420aeae0.h"
#include "americas/src/sub_story/game/scene/scene_1420c6540.h"
#include "americas/src/sub_story/game/text/text_142238180.h"
#include "americas/src/sub_story/game/task/ai_142238ac0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/streaming/streaming_142557030.h"
#include "americas/src/sub_story/game/network/network_14255a410.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_1432063b0.h"
#include "americas/src/sub_story/game/peds/peds_143484df0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/camera/camera_1438ce3b0.h"
#include "americas/src/sub_story/game/camera/camera_1438ce3e0.h"
#include "americas/src/sub_story/game/camera/camera_1438ce450.h"
#include "americas/src/sub_story/game/camera/camera_1438ce500.h"
#include "americas/src/sub_story/game/peds/peds_143a38b10.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/control/control_14469c440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/task/ai_144efb3a0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_144f8be30.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fbd200.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbb0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/camera/camera_14526a040.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452effe0.h"
#include "americas/src/sub_story/game/task/ai_1452f00f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/frontend/frontend_14534ad10.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/control/control_14548c060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456f5720.h"
#include "americas/src/sub_story/game/network/network_1456f5780.h"
#include "americas/src/sub_story/game/network/network_1456f57d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145807fa0.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/system/system_145d985d0.h"

int32_t sub_140bc0b90(struct class_146517f10 *a1, struct s_140bc0b90_1 *a2)
{
    uint32_t v1, v14, v16, v21, v23;
    struct s_140bc18f0_2 *v2;
    struct s_140bc0b90_32 *v3;
    void *v4, *v7;
    uint64_t v5, v6, v10, v11, v18, v20, v22;
    struct s_14089e730_0 *v8;
    struct s_140bc1150_2 *v9;
    uint8_t v12;
    struct s_140bc0b90_37 *v13;
    struct s_140bc0b90_38 *v15;
    struct s_140bc24b0_1 *v17;
    struct s_140bc0b90_33 *v19;
    uint8_t local_5d;
    uint8_t local_5c[12];
    uint8_t local_4c[12];

    if (__builtin_expect(!!((uint8_t)sub_144ead890(a2) != 0), 0)) {
        return (uint64_t)(uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25);
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140bc18f0_2 *)sub_144fa1860(v1);
    v3 = (struct s_140bc0b90_32 *)sub_144da6540(v1);
    v4 = (void *)sub_144f3a1d0(v1);
    *(uint64_u *)&local_5c[4] = ((uint64_u)(sub_1450e1520(v1)));
    *(ptr_u *)&local_4c[4] = v2;
    v5 = sub_140bc18f0(v4, a2, v2);
    if ((uint8_t)sub_140bc1270(a1, a2) != 0) {
        return (uint64_t)(uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25);
    }
    v6 = sub_140bc0ff0(a1);
    if ((uint32_t)v6 != 38) {
        return v6;
    }
    v7 = (void *)sub_144ef6280(a2->f0x9c_32);
    v8 = (struct s_14089e730_0 *)v3->f0x10a8_64;
    local_5d = 1;
    v9 = (struct s_140bc1150_2 *)sub_1450718b0(a2, 1);
    sub_140bc1150(v7, v8, v9);
    v10 = sub_140bc1ed0(a2, (uint8_t)v5);
    v11 = v3->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_14076d080(v11, v3->f0x1334_8) == 0), 1)) {
        local_5d = (uint8_t)sub_14076d080(v11, v3->f0x1332_8);
    }
    if (__builtin_expect(!!(((uint8_t)v5 & (uint8_t)v10) == 1), 0)) {
        if ((*(uint8_t *)(sub_144e63d10(a2->f0x9c_32) + 564) & 0x40) != 0) {
            v12 = 0;
        } else {
            v13 = ((struct s_140003730_35 *)(*(ptr_u *)(*(uint64_u *)&local_5c[4] + 136)));
            if (((v13 != NULL) & (uint8_t)sub_145315c50(((struct s_141147100_35 *)(v13)))) != 1) {
                v12 = 0;
            } else {
                v14 = v13->f0x18_32;
                if (v14 == 0x1ffff) {
                    v12 = 0;
                } else {
                    v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                    v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
                    if ((~v16 & v15->f0x30_32) != 0) {
                        v12 = 0;
                    } else if ((v16 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                        v12 = 0;
                    } else {
                        v12 = v15->f0x0_64 != 0;
                    }
                }
            }
        }
    } else {
        v12 = 0;
    }
    v17 = ((struct s_140bc24b0_1 *)(*(ptr_u *)&local_5c[4]));
    if ((uint8_t)sub_140bc2d00(a1, a2, v9, v4, ((uint64_t)(v17)), v12, (uint8_t)v5, 0, 0) != 0) {
        if ((uint8_t)v10 != 0) {
            return 5;
        }
        if ((uint8_t)sub_145269790(a2->f0x9c_32) != 0) {
            return 3;
        }
        sub_14176a4d0(a2);
    } else if ((uint8_t)sub_140bc19b0(a1, a2) != 0) {
        return 2;
    }
    if (a1->f0xd4_f32 > 0.0f) {
        if ((uint8_t)sub_140bc1a90(a1) != 0) {
            return 17;
        }
    }
    v18 = sub_140bc27c0(((struct s_140632300_0 *)(a1)), a2);
    v19 = ((struct s_1401f7500_47 *)(*(ptr_u *)&local_4c[4]));
    *(uint32_u *)local_4c = 38;
    if ((uint8_t)sub_140bc1d90(a1, local_4c, v4, v17, (uint8_t)v18, ((uint64_t)(a2)), ((uint64_t)(v19)), (uint8_t)v5, v12) != 0) {
        return (uint64_t)*(uint32_u *)local_4c;
    }
    sub_140bc0f80(a1);
    if ((uint8_t)v18 != 255) {
        return (uint64_t)(uint8_t)v18;
    }
    if ((v19->f0xe40_8 & 0x20) != 0) {
        return 1;
    }
    v20 = sub_1452dd5f0(a2->f0x9c_32, 0);
    if ((uint8_t)sub_140bc11e0(a2, (uint8_t)v20, __noarg) != 0) {
        return (uint64_t)(uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25);
    }
    if ((uint8_t)v20 != 0) {
        if ((uint8_t)sub_140bc1070(a1, local_5c) == 0) {
            return 1;
        }
    } else {
        if ((uint8_t)sub_140bc1840(a2) != 0) {
            return 22;
        }
        if ((uint8_t)sub_140bc0fa0(a1, local_5c) != 0) {
            v21 = *(uint32_u *)local_5c;
            if (__builtin_expect(!!(v21 != 3), 1)) {
                return (uint64_t)v21;
            }
            v22 = sub_144fa1860(a2->f0x9c_32) + 3683;
            *(uint8_t *)v22 = *(uint8_t *)v22 | 0x80;
            return 3;
        }
        if ((uint8_t)sub_140bc1070(a1, local_5c) == 0) {
            if (((uint8_t)v10 | local_5d) != 0) {
                return 5;
            }
            if ((uint8_t)sub_140bc0fc0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                return 34;
            }
            return (uint64_t)(uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25);
        }
    }
    v23 = *(uint32_u *)local_5c;
    sub_1438ce3b0(v23, a2);
    return (uint64_t)v23;
}

void sub_140bc0f80(struct class_146517f10 *a1)
{
    a1->f0x368_32 = 0;
    a1->f0x380_8 = 0;
    return;
}

int8_t sub_140bc0fa0(struct class_146517f10 *a1, void *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140bc1340(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    *(uint32_u *)a2 = v1;
    return v1 != -1;
}

int8_t sub_140bc0fc0(uint32_t a1)
{
    struct s_140bc0fc0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140bc0fc0_32 *)sub_144da6540(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x2ee0_64 == 0 || v1->f0x2ee8_64 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int32_t sub_140bc0ff0(struct class_146517f10 *a1)
{
    struct s_140bc0ff0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140bc0ff0_32 *)a1->f0x10_64;
    if (a1->f0xd4_f32 > 1.0f) {
        if (__builtin_expect(!!((uint8_t)sub_140bc3f00(v1) != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_141be07c0(v1->f0x9c_32) == 0), 1)) {
                return 13;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140bc3880(a1, v1) != 0), 0)) {
        return 14;
    }
    v2 = (uint8_t)sub_140bc3ba0(a1, v1) != 0 ? (uint32_t)16 : 38;
    return v2;
}

int8_t sub_140bc1070(struct class_146517f10 *a1, void *a2)
{
    uint32_t v1, v6;
    uint8_t v2, v5;
    uint64_t v3, v4;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 24 || (v1 == 3 && a1->f0x394_32 == 24)) {
        v2 = 0;
    } else {
        v3 = sub_140bc10f0(a1->f0x3b0_32, a1->f0x404_16);
        v4 = sub_140bc10f0(a1->f0x460_32, a1->f0x4b4_16);
        v5 = (uint8_t)v4 | (uint8_t)v3;
        v2 = v5;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = 24;
        } else {
            a1->f0x394_32 = 0xffffffff;
            v6 = 0xffffffff;
        }
        *(uint32_u *)a2 = v6;
    }
    return v2;
}

int8_t sub_140bc10f0(uint32_t a1, uint16_t a2)
{
    struct s_140bc10f0_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    if (__builtin_expect(!!(a1 != 0x1ffff), 0)) {
        v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((a1 ^ v2) > 0x1ffff || (v3 = v1->f0x30_32, (v2 & v3) != v3)) {
            v4 = 0;
        } else {
            v4 = v1->f0x0_64 != 0;
        }
    } else {
        v4 = 0;
    }
    return (a2 != 0) | v4;
}

void sub_140bc1150(void *a1, struct s_14089e730_0 *a2, struct s_140bc1150_2 *a3)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = ((char *)(a1)) + 18;
    if (__builtin_expect(!!((*(uint8_t *)v1 & 8) == 0 && (*(uint8_t *)(((char *)(a1)) + 158) & 8) == 0), 1)) {
        return;
    }
    sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_20, a3->f0x2f24_16, a3->f0x2f26_8);
    if ((uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(local_20))) == 0) {
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14089e730(a2, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) == 0) {
            if ((uint8_t)sub_14089f280(a2, v2) == 0) {
                return;
            }
        }
    }
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xf7;
    return;
}

int8_t sub_140bc11e0(struct s_140bc13f0_1 *a1, uint8_t a2, uint64_t a3)
{
    uint8_t local_59;
    uint8_t local_58[56];

    *(uint64_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[24] = a2 == 0 ? (uint32_t)0 : 33;
    *(uint16_u *)&local_58[28] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = __clobbered_r8;
    }
    *(uint64_u *)&local_58[32] = 0;
    *(uint32_u *)&local_58[40] = 0xbf800000;
    *(uint64_u *)&local_58[48] = 0;
    sub_140bc13f0(&local_59, a1, (a3 & 0xffffffffffffff00) | 7, 0, ((uint64_t)(local_58)));
    return local_59;
}

int32_t sub_140bc1270(struct class_146517f10 *a1, struct s_140bc1270_1 *a2)
{
    uint32_t v1, v3;
    struct s_140bc1270_32 *v2;

    if (sub_1450718b0(a2, 1) != 0) {
        return sub_140bc1310((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x554_8, a2->f0x9c_32);
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140bc1270_32 *)sub_144ef6280(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    if ((int8_t)v2->f0x99_8 >= 0 && (int8_t)v2->f0x125_8 >= 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_140bc1270_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_140bc1270_32 *)v2->f0x1080_64;
    if (v2 != NULL) {
        v3 = v2->f0xc4_32;
        if ((v3 & 0xfffffdff) != 0) {
            v2 = (struct s_140bc1270_32 *)(uint64_t)v3;
        } else {
            v2 = (struct s_140bc1270_32 *)sub_1450718b0(a2, 0);
            if (v2 != NULL) {
                return sub_140bc1310((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x554_8, a2->f0x9c_32);
            }
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_140bc1310(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if ((*(uint8_t *)(sub_144fa1860(a2) + 3648) & 4) != 0) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)a1 >> 7);
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_140bc1340(struct class_146517f10 *a1, struct s_140bc1340_1 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_140bc1340_33 *v2;
    uint64_t v5;

    if ((*(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 3657) & 8) != 0) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!((uint8_t)sub_140bc2270(a1) == 0), 1)) {
        return 0xffffffff;
    }
    a1->f0x374_32 = 0xffffffff;
    v1 = a1->f0x310_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = 0;
            } else {
                v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
    } else {
        v5 = 0;
    }
    return sub_140fa92a0(a2, ((void *)(v5)), 0);
}

void *sub_140bc13f0(void *a1, struct s_140bc13f0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_140bc15d0_1 *v1;
    struct s_140bc13f0_32 *v2;
    void *v3;

    v1 = (struct s_140bc15d0_1 *)a5;
    *(uint8_t *)a1 = 0;
    v2 = (struct s_140bc13f0_32 *)sub_1405295a0(a2->f0x9c_32);
    if (v2 == NULL) {
        return a1;
    }
    v2->f0x454_8 = 0;
    if (__builtin_expect(!!(((uint8_t)a3 & 8) != 0), 0)) {
        v2->f0x452_8 = 0;
    }
    v2->f0x453_8 = a4;
    v3 = ((char *)((void *)v2)) + 16;
    sub_140bc1530((uint8_t)a4, ((struct s_140001440_32 *)(v2->f0x460_64)));
    if (((uint8_t)a3 & 4) != 0) {
        sub_140bc1670(((struct s_1405295c0_0 *)(v3)));
    }
    if (((uint8_t)a3 & 2) != 0) {
        sub_140bc14a0(((struct s_1405295c0_0 *)(v3)), ((struct s_140bc4230_1 *)(v1)));
    }
    if (((uint8_t)a3 & 1) != 0) {
        sub_140bc46e0(((struct s_1405295c0_0 *)(v3)), v1);
    }
    *(uint8_t *)a1 = (uint8_t)sub_140bc15d0(((struct s_1405295c0_0 *)(v3)), v1);
    return a1;
}

void sub_140bc14a0(struct s_140bc14a0_0 *a1, struct s_140bc4230_1 *a2)
{
    uint8_t v1;
    struct s_140bc1710_0 *v2;
    struct s_140bc17a0_0 *v3;

    v1 = a1->f0x442_8;
    if ((v1 & 2) != 0) {
        return;
    }
    a1->f0x442_8 = v1 | 2;
    v2 = (struct s_140bc1710_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x450_64 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140bc17a0_0 *)sub_140bc1710(v2);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140bc4230(a1, a2) != 0), 0)) {
        if ((uint8_t)sub_1440dff10(a1, a2) != 0) {
            a1->f0x444_8 = a1->f0x444_8 | 4;
        }
    } else {
        sub_140bc17a0(v3, 0, 1, 0, 0);
    }
    return;
}

void sub_140bc1530(uint8_t a1, struct s_140bc1530_1 *a2)
{
    uint32_t v1;
    struct s_140bc1530_32 *v2;
    uint64_t v3;
    uint128_t v4;
    uint32_t local_14;

    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        if (a2 != NULL) {
            v1 = a2->f0x9c_32;
            v2 = (struct s_140bc1530_32 *)sub_144fa1050(v1);
            v3 = sub_144e6ea40(v1);
            if (((v3 == 0) | (v2 == NULL)) == 0) {
                ((void (*)(FD_ANYARGS))sub_1451ce040)(v2->f0x8_64,   &v4);
                local_14 = as_f32((uint32_t)v4) > 2.0f ? 0x6fa34840 : (-1.3f > as_f32((uint32_t)v4) ? (uint32_t)0x6fa34840 : 0xb8ccc339);
                sub_1404b8950(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0x33247b79, &local_14, 2);
            }
        }
    }
    return;
}

int8_t sub_140bc15d0(struct s_140bc15d0_0 *a1, struct s_140bc15d0_1 *a2)
{
    uint8_t v1, v3, v6;
    uint64_t v2, v4, v5;

    v1 = a1->f0x444_8;
    if ((v1 & 2) != 0) {
        v2 = sub_1440d8b20(a1, a2->f0x18_32, a2->f0x28_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        v3 = a1->f0x444_8;
    } else {
        v3 = v1;
    }
    if ((v3 & 1) != 0) {
        v4 = sub_1440d8ee0(a1, a2, ((char *)((void *)a1)) + 1052);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        v3 = a1->f0x444_8;
    }
    if ((v3 & 4) != 0) {
        v5 = sub_1440e04e0(*(uint32_u *)(a1->f0x450_64 + 156), a2->f0x1c_16);
        v6 = 1;
        if ((uint8_t)v5 != 0) {
            return v6;
        }
    }
    return 0;
}

void sub_140bc1670(struct s_140bc1670_0 *a1)
{
    uint8_t v1;
    struct s_140bc1710_0 *v2;
    struct s_140bc17a0_0 *v3;
    uint8_t local_48[56];

    v1 = a1->f0x442_8;
    if ((v1 & 4) != 0) {
        return;
    }
    a1->f0x442_8 = v1 | 4;
    v2 = (struct s_140bc1710_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x450_64 + 156));
    if (v2 != NULL) {
        v3 = (struct s_140bc17a0_0 *)sub_140bc1710(v2);
        if (v3 != NULL) {
            sub_140bc17a0(v3, 0, 0, 0, 1);
            if (__builtin_expect(!!((uint8_t)sub_140bc2050(((struct s_1400016d0_33 *)(a1->f0x450_64))) != 0), 0)) {
                *(uint16_u *)local_48 = 8;
                *(uint64_u *)&local_48[48] = 0;
                *(v256_u *)&local_48[8] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_48[40] = 0;
                sub_1415c3660(v3, ((struct s_1415c3660_1 *)(local_48)));
            }
        }
    }
    return;
}

void *sub_140bc1710(struct s_140bc1710_0 *a1)
{
    struct class_1465a56d0 *v1;
    struct s_140bc1710_32 *v2;
    uint32_t v3;

    v1 = (struct class_1465a56d0 *)a1->f0x1710_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return (void *)v1;
    }
    v2 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aa148));
    if (v2 != NULL) {
        if (v2->f0xc_32 == v2->f0x10_32) {
            return NULL;
        }
    }
    v3 = (uint32_t)sub_1456f5780(a1->f0x8_64);
    if (__builtin_expect(!!(v3 != 1), 0)) {
        if (v3 != 2) {
            return NULL;
        }
        v1 = (struct class_1465a56d0 *)sub_140bc5870();
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_1465a56d0 *)(v1))->ctor(a1->f0x8_64 & 0xfffffffffffffff0);
    } else {
        v1 = (struct class_1465a56d0 *)sub_140bc5870();
        if (v1 == NULL) {
            return NULL;
        }
        ((struct class_1465a5700 *)((struct class_1465a5700 *)v1))->ctor(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    a1->f0x1710_64 = (uint64_t)v1;
    return (void *)v1;
}

void sub_140bc17a0(struct s_140bc17a0_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3;
    struct s_1456f57d0_0 *v4;
    struct s_1440dea20_0 *v5;

    v1 = a5;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = (void *)a1->f0x18_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            VCALL(v2, 4)(v2);
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
        }
    }
    if ((uint8_t)a3 != 0) {
        v3 = (void *)a1->f0x20_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            VCALL(v3, 3)(v3);
            a4 = (uint32_t)a4;
        }
    }
    if ((uint8_t)a4 != 0) {
        v4 = (struct s_1456f57d0_0 *)a1->f0x28_64;
        if (v4 != NULL) {
            sub_1456f57d0(v4);
        }
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v5 = (struct s_1440dea20_0 *)a1->f0x30_64;
        if (v5 != NULL) {
            sub_1440dea20(v5); return;
        }
    }
    return;
}

uint64_t sub_140bc1840(struct s_140bc1840_0 *a1)
{
    uint32_t v1, v4;
    struct s_1406b8d70_0 *v2;
    struct s_140bc1840_34 *v3;
    uint64_t local_18;

    if (__builtin_expect(!!((uint8_t)sub_1409629a0(a1) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(v2))) + 50) == 1) {
        if ((*(uint8_t *)(sub_144fa1860(v1) + 3650) & 0x20) == 0) {
            v3 = (struct s_140bc1840_34 *)sub_141083560(((struct class_1462e6510 *)(a1)));
            if (v3 != NULL) {
                sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_18, v3->f0x2c98_16, v3->f0x2c9a_8);
                v4 = *(uint32_u *)&g_14a9b3f50;
                return sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 0.5f, v4);
            }
        }
    }
    return 0;
}

int32_t sub_140bc18f0(void *a1, struct s_140bc18f0_1 *a2, struct s_140bc18f0_2 *a3)
{
    uint64_t v1, v5;
    uint8_t v2;
    struct s_140bc18f0_2 *v3;
    uint32_t v4, v6;
    struct s_140cebb50_0 *v7;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140bc1b80(((struct s_140407090_0 *)(((char *)(a1)) + 5136))) == 0) {
        return 0;
    }
    v1 = sub_140bc29c0();
    v2 = a3->f0xe58_64;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if ((v2 & 1) == 0) {
            return 0;
        }
    } else if ((v2 & 1) == 0) {
        v3 = (struct s_140bc18f0_2 *)(uint64_t)a2->f0x9c_32;
        goto L_b7;
    }
    v4 = a2->f0x9c_32;
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_144f12500(v4))) + 532) & 0x20) != 0), 1)) {
        return 0;
    }
    v3 = (struct s_140bc18f0_2 *)(uint64_t)v4;
    a3 = (struct s_140bc18f0_2 *)(uint64_t)v4;
L_b7:
    if ((uint8_t)sub_1404f5760(((uint32_t)(v3))) != 0) {
        return 0;
    }
    v5 = sub_144fc0700(a2);
    v6 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 == 0) {
        return v6;
    }
    v7 = (struct s_140cebb50_0 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1640))), 298);
    if (v7 == NULL) {
        return v6;
    }
    if ((uint8_t)sub_142b4ce00(v7) == 0) {
        return v6;
    }
    return 0;
}

int32_t sub_140bc19b0(struct class_146517f10 *a1, struct s_140bc19b0_1 *a2)
{
    uint64_t rbx;
    struct s_140bc19b0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_140bc32b0_3 *v4;
    struct s_140bc19b0_33 *v5;
    struct s_14014da20_0 *v6;

    if (a2 != NULL) {
        v1 = (struct s_140bc19b0_32 *)sub_144eda820(a2->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL && (v1->f0x12_8 & 4) != 0), 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) != 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v2 = a1->f0x557_8;
    if ((v2 & 1) != 0) {
        return 0;
    }
    a1->f0x557_8 = v2 | 1;
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        return 0;
    }
    v4 = (struct s_140bc32b0_3 *)sub_144ef65c0(((struct class_1463e5de0 *)(a2->f0x20_64)), v3, 0, 0, 1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140bc19b0_33 *)sub_144da6540(v3);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = NULL;
    } else {
        v6 = (struct s_14014da20_0 *)v5->f0x10e8_64;
    }
    sub_140bc2f10(a1, v6, a2, v4);
    return sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32);
}

int32_t sub_140bc1a90(struct class_146517f10 *a1)
{
    struct s_140bc1a90_32 *v1;
    struct s_140bc1a90_33 *v2;
    struct s_140bc1a90_34 *v3;
    struct s_140bc1a90_35 *v4;
    uint32_t v5;
    int32_t v6;
    struct s_140bc1a90_36 *v7;
    uint64_t v8;

    v1 = (struct s_140bc1a90_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x1e649769);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140bc1a90_33 *)v1->f0x1f0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140bc1a90_34 *)sub_142238180(((void *)(v2->f0x50_64)), v2->f0x88_32);
    if (v3 == NULL || v3->f0x30_8 != 3) {
        return 0;
    }
    v4 = (struct s_140bc1a90_35 *)sub_144da10f0(v3->f0x9c_32);
    v5 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v4)) + 288)), 102);
    if (v5 == -1) {
        return 0;
    }
    v6 = v4->f0x1a4_32;
    if (v6 < 1) {
        return 0;
    }
    v7 = ((struct s_140070be0_0 *)(((char *)((void *)v4)) + 424));
    v8 = v6;
    do {
        if ((v7->f0x0_32 ^ v5) > 255) goto continue_140bc1b3e;
        if ((v7->f0x4_32 & 0x7fffffff) != 0x53b9fed9) goto continue_140bc1b3e;
        if (((uint8_t)v7->f0x8_64 & 4) == 0) {
            return 0;
        }
        sub_145302dc0(((char *)((void *)a1)) + 720, ((struct s_1400016d0_33 *)(v3)));
        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
    continue_140bc1b3e:
        v7 = ((struct s_140070be0_0 *)(((char *)((void *)v7)) + 16));
        v8 = v8 - 1;
    } while (v8 != 0);
    return 0;
}

int8_t sub_140bc1b80(struct s_140bc1b80_0 *a1)
{
    uint64_t v1;
    int8_t v2, v3;
    uint32_t v4, v12;
    struct s_140bc1b80_34 *v5, *v6;
    struct s_140bc1b80_35 *v7;
    struct s_140bc1b80_36 *v8;
    struct s_140bc1b80_37 *v9;
    struct s_140bc1b80_38 *v10;
    void *v11, *v19;
    struct s_140bc1b80_40 *v13, *v14;
    struct s_140bc1b80_41 *v15;
    struct s_140bc1b80_42 *v16;
    struct s_140bc1b80_43 *v17;
    struct s_140bc1b80_44 *v18;

    v1 = sub_140bc1d20(a1, 0, 0);
    v2 = (uint8_t)sub_140bc1d20(a1, 1, 0);
    v3 = (uint8_t)v1 | v2;
    if (__builtin_expect(!!(v3 != 1), 1)) {
        return v3;
    }
    v4 = *(uint32_u *)(a1->f0x10_64 + 156);
    v5 = ((struct s_1401eb240_34 *)(*(ptr_u *)(((char *)(sub_1450e1520(v4))) + 144)));
    v6 = v5 == NULL ? (struct s_140bc1b80_34 *)&g_14abb6900 : v5;
    v7 = (struct s_140bc1b80_35 *)sub_1450ab0f0(v4);
    if (v7 != NULL) {
        v8 = (struct s_140bc1b80_36 *)v7->f0x18_64;
        if (v8 != NULL && v6->f0x0_64 != 0 && v6->f0x8_64 != 0) {
            v9 = (struct s_140bc1b80_37 *)v8->f0x10_64;
            v10 = (struct s_140bc1b80_38 *)sub_140c59a70(v9->f0x60_32, ((void *)(v9->f0x68_64)), v6);
            if (v10 != NULL) {
                v11 = (void *)v10->f0x78_64;
                if (__builtin_expect(!!((((uint8_t)v1 ^ 1) | (v11 == NULL)) == 0), 0)) {
                    if ((uint8_t)sub_1450e1330(v11, 0) == 0) {
                        sub_1406d4070(a1, 0);
                    }
                }
            }
        }
    }
    v12 = *(uint32_u *)(a1->f0x10_64 + 156);
    v13 = ((struct s_1401eb240_34 *)(*(ptr_u *)(((char *)(sub_1450e1520(v12))) + 184)));
    v14 = v13 != NULL ? v13 : (struct s_140bc1b80_40 *)&g_14abb6900;
    v15 = (struct s_140bc1b80_41 *)sub_1450ab0f0(v12);
    if (v15 == NULL) {
        return v3;
    }
    v16 = (struct s_140bc1b80_42 *)v15->f0x18_64;
    if (v16 == NULL || v14->f0x0_64 == 0 || v14->f0x8_64 == 0) {
        return v3;
    }
    v17 = (struct s_140bc1b80_43 *)v16->f0x10_64;
    v18 = (struct s_140bc1b80_44 *)sub_140c59a70(v17->f0x60_32, ((void *)(v17->f0x68_64)), v14);
    if (v18 != NULL) {
        v19 = (void *)v18->f0x78_64;
        if (((v2 ^ 1) | (v19 == NULL)) == 0) {
            if ((uint8_t)sub_1450e1330(v19, 0) == 0) {
                sub_1406d4070(a1, 1);
            }
        }
    }
    return v3;
}

int32_t sub_140bc1d20(struct s_142562aa0_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a2 > 1) {
        return sub_142562aa0(a1, a2, a3);
    }
    return sub_140bc1d30(a1, a2, a3);
}

int8_t sub_140bc1d30(struct s_142562aa0_0 *a1, uint64_t a2, uint8_t a3)
{
    bool v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = a3 == 0;
    v2 = v1 ? (uint32_t)a2 : (uint32_t)(a2 + 2);
    if (!v1) {
        v3 = ((char *)((void *)a1)) + v2;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v3)) + 343) == 0), 1)) {
            return *(uint8_t *)(((char *)(v3)) + 339) & 1;
        }
    }
    v4 = sub_142562aa0(a1, (uint32_t)a2, a3);
    v5 = ((char *)((void *)a1)) + v2;
    *(uint8_t *)(((char *)(v5)) + 339) = v4;
    if ((uint8_t)v4 != 0) {
        return 1 & 1;
    }
    *(uint8_t *)(((char *)(v5)) + 343) = 0;
    return 0 & 1;
}

int8_t sub_140bc1d90(struct class_146517f10 *a1, void *a2, void *a3, struct s_140bc24b0_1 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    struct s_140bc1d90_32 *v1;
    struct s_140bc24b0_3 *v2;
    int8_t v3, v4;
    uint32_t v5;
    uint8_t local_4e;
    uint8_t local_4d;
    uint8_t local_4c;
    uint8_t local_4b[1];
    uint8_t local_4a;
    uint8_t local_49[9];

    v1 = (struct s_140bc1d90_32 *)a7;
    v2 = (struct s_140bc24b0_3 *)a6;
    v3 = a8;
    v4 = a9;
    *(ptr_u *)&local_49[1] = a3;
    *(uint8_t *)local_49 = 0;
    local_4a = 0;
    local_4d = 0;
    local_4e = 0;
    local_4c = v3;
    if (__builtin_expect(!!((uint8_t)sub_140bc24b0(a1, a4, v1, v2, v3, v4, ((uint64_t)(local_49)), ((uint64_t)(&local_4a)), ((uint64_t)(&local_4d)), ((uint64_t)(local_4b)), ((uint64_t)(&local_4e))) != 0), 0)) {
        *(uint32_u *)a2 = (uint32_t)sub_140bc52d0(a1, ((struct s_140007210_32 *)(*(uint64_u *)&local_49[1])), a4, ((struct s_140359540_37 *)(v1)), ((uint64_t)(v2)), v4, ((uint64_t)(&local_4c)), (int32_t)(int8_t)a5, ((uint64_t)(local_49)), ((uint64_t)(&local_4a)), local_4d, local_4e);
    } else if ((v1->f0xe40_8 & 0x20) != 0) {
        v1->f0xe65_8 = v1->f0xe65_8 | 4;
    }
    v5 = *(uint32_u *)a2;
    return (v5 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) & (v5 != 38);
}

int8_t sub_140bc1ed0(struct s_140bc1ed0_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v11;
    struct s_140bc1ed0_32 *v2;
    struct s_140bc1ed0_33 *v3;
    struct s_140bc3530_1 *v4;
    uint8_t v6, v8, v12;
    struct s_140bc1ed0_34 *v7;
    uint64_t v9;
    bool v10;
    struct s_140bc1ed0_36 *v13;
    uint32_t local_3c;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140bc1ed0_32 *)sub_1450e1520(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0 & 1;
    }
    v3 = (struct s_140bc1ed0_33 *)v2->f0x88_64;
    if (v3 == NULL) {
        return 0 & 1;
    }
    v4 = (struct s_140bc3530_1 *)v3->f0x20_64;
    if (v4 == NULL) {
        return 0 & 1;
    }
    if ((uint8_t)sub_1452dd5f0(v1, 0) != 0) {
        v5 = v1;
        v6 = 1;
    } else {
        v6 = (uint8_t)sub_140b808e0(a1);
        v5 = a1->f0x9c_32;
    }
    v7 = (struct s_140bc1ed0_34 *)sub_144f3e9a0(v5, 0, 0xffffffff);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = (uint8_t)sub_1409cca30(((struct class_146628a10 *)(v7->f0x1e0_64)), ((void *)(v7->f0x3f0_64)));
    } else {
        v8 = 0;
    }
    v9 = sub_140bc34f0(a1, &local_3c);
    v10 = local_3c == 1;
    if ((uint8_t)sub_140bc3530(a1, v4) == 0) {
        if ((uint8_t)sub_14527f5c0(a1, a2 ^ 1, 1, 1) != 0) {
            v11 = a1->f0x9c_32;
            v12 = (uint8_t)v9 & v10;
            if (((v8 | v6 | v12 | (*(uint8_t *)(sub_144e63d10(v11) + 564) >> 6)) & 1) == 0) {
                v13 = (struct s_140bc1ed0_36 *)sub_145203940(v11);
                return (v13->f0xbb0_8 ^ 1) & 1;
            }
        }
    }
    return 0 & 1;
}

int32_t class_146522510::vf3()
{
    uint64_t v1;

    sub_1412f71d0(((struct s_1400016d0_33 *)(this->f0x10_64)), 0x15bcd6e8);
    this->sub_140bc45c0();
    v1 = sub_140bc4c50(((struct s_140bc4c50_0 *)(((char *)((void *)this)) + 32)));
    this->f0x4e4_16 = 0;
    return v1;
}

int32_t sub_140bc2050(struct s_140bc2050_0 *a1)
{
    uint32_t v1, v2, v3, v9, v10, v12, v15, v16, v18;
    struct s_140bc2050_33 *v4;
    uint128_t v5, v6, v7;
    struct s_140bc2050_34 *v8;
    uint64_t v11, v13, v14, v17, v19;
    uint8_t local_28[16];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_140bc21e0(*(uint32_u *)(a1->f0x20_64 + 612), v1) == 0) {
        v2 = 0;
    } else {
        if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
            v3 = a1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
                return 0;
            }
        }
        v4 = (struct s_140bc2050_33 *)sub_144d9f7c0(v1);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            sub_141083180(v4->f0x8_64, ((struct s_140008a30_3 *)(local_28)), ((struct s_140341340_1 *)(((char *)((void *)v4)) + 5264)), v4->f0x1318_32);
            if (__builtin_expect(!!(!(*(float_u *)&g_1487653fc > *(float_u *)&local_28[4])), 0)) {
                sub_141083330(local_28, a1, 1);
                v5 = *(uint128_t *)local_28;
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if (1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                    v2 = 0;
                } else {
                    v8 = (struct s_140bc2050_34 *)sub_1452503a0(a1->f0x9c_32);
                    if (v8 != NULL) {
                        v9 = v8->f0xd0_32;
                        if ((v9 & 0x7ff) == 280) {
                            return 0;
                        }
                        if ((int32_t)(v9 << 21) >> 21 == 281) {
                            if (0.3f > v8->f0xd4_f32) {
                                return 0;
                            }
                        }
                    }
                    v10 = a1->f0x9c_32;
                    v11 = sub_144e6ea40(v10);
                    if (v11 == 0) {
                        v12 = v10;
                        v13 = sub_1452effe0(v12, 0);
                        v2 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
                    } else if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v11))))), 0x7d80d01c) != 0) {
                        v2 = 0;
                    } else {
                        v14 = sub_1401e84d0(a1, 0);
                        v15 = a1->f0x9c_32;
                        if ((uint8_t)v14 == 0) {
                            v16 = v15;
                            v17 = sub_1452effe0(v16, 0);
                            v2 = ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 ^ 1);
                        } else if ((uint8_t)sub_140ab8660(v15, 0) == 0) {
                            v2 = 0;
                        } else {
                            v18 = a1->f0x9c_32;
                            v19 = sub_1452effe0(v18, 0);
                            v2 = ((uint64_t)(uint32_t)v19 & 0xffffffffffffff00) | ((uint8_t)v19 ^ 1);
                        }
                    }
                }
            } else {
                v2 = 0;
            }
        }
    }
    return v2;
}

int8_t sub_140bc21e0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140bc2210(a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int32_t sub_140bc2210(uint32_t a1)
{
    uint64_t v1;
    struct s_140bc2210_32 *v2;
    struct s_140bc2210_33 *v3;
    uint32_t v4;

    v1 = sub_144ef6280(a1);
    v2 = (struct s_140bc2210_32 *)sub_144fa1860(a1);
    v3 = (struct s_140bc2210_33 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v2 == NULL || v1 == 0 || v3 == NULL), 0)) {
        return 0;
    }
    if ((*(uint8_t *)(v1 + 82) & 4) != 0 || (*(uint8_t *)(v1 + 222) & 4) != 0 || (int8_t)v3->f0x16c_8 < 0) {
        v4 = 1;
    } else {
        v4 = v2->f0xe4f_8 & 1;
    }
    return v4;
}

int8_t sub_140bc2270(struct class_146517f10 *a1)
{
    struct s_140bc2270_32 *v1;
    struct s_140bc2270_33 *v2;
    struct s_140bc2270_34 *v3;
    uint32_t v4, v6, v8, v9, v10, v11, v12, v17, v18, v19, v21, v22;
    struct s_140bc2270_37 *v5;
    void *v7, *v13;
    uint64_t v14;
    uint8_t v15;
    struct s_140bc2270_35 *v16;
    struct s_140bc2270_36 *v20;

    v1 = (struct s_140bc2270_32 *)sub_140bc2450(((struct s_140bc2450_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x41753e2e);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140bc2270_33 *)v1->f0x1f0_64;
        if (v2 != NULL) {
            v3 = (struct s_140bc2270_34 *)v2->f0x50_64;
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x5afe62f9)   != 0) {
                    v4 = v3->f0x20_32;
                    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
                        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                        v6 = v4 & 0x1ffff;
                        v7 = (void *)v5->f0x28_64;
                        v8 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v6 << 2));
                        if ((v4 ^ v8) > 0x1ffff) {
                            v9 = 0x1ffff;
                        } else {
                            v10 = v5->f0x30_32;
                            if ((v8 & v10) != v10 || v5->f0x0_64 == 0) {
                                v9 = 0x1ffff;
                            } else {
                                v11 = v5->f0x8_32;
                                v12 = (v6 * v11 / v11) & 0x1ffff;
                                v9 = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
                            }
                        }
                    } else {
                        v9 = 0x1ffff;
                    }
                    a1->f0x310_32 = v9;
                    a1->f0x314_16 = (uint16_t)sub_142238ac0(v3->f0x20_32, v3->f0x24_32);
                    a1->f0x36c_32 = v3->f0x28_32;
                    v13 = (void *)v2->f0xc40_64;
                    if (__builtin_expect(!!(v13 == NULL), 0)) {
                        v14 = 0;
                    } else {
                        v14 = VCALL(v13, 0)(v13, 0x5a7b9eed);
                        v9 = a1->f0x310_32;
                    }
                    a1->f0x370_8 = v14;
                    v15 = 1;
                    if (v9 == 0x1ffff) {
                        return v15;
                    }
                    v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                    v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
                    if ((v9 ^ v17) > 0x1ffff || (v18 = v16->f0x30_32, (v17 & v18) != v18) || v16->f0x0_64 == 0) {
                        return v15;
                    }
                    a1->f0x374_32 = v2->f0xc58_32;
                    return v15;
                }
            }
        }
    }
    v19 = a1->f0x310_32;
    if (__builtin_expect(!!(v19 == 0x1ffff), 1)) {
        return 0;
    }
    v20 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v21 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)(v19 & 0x1ffff) << 2));
    if ((v19 ^ v21) > 0x1ffff || (v22 = v20->f0x30_32, (v21 & v22) != v22)) {
        return 0;
    }
    if (v20->f0x0_64 != 0) {
        return a1->f0x374_32 == 6;
    }
    return 0;
}

void *sub_140bc2450(struct s_140bc2450_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5;
    struct s_140bc2450_32 *v6;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0xe94_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0xe98_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_140040480_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6->f0x24_32 == a2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v6;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v6 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v6;
}

int32_t sub_140bc24b0(struct class_146517f10 *a1, struct s_140bc24b0_1 *a2, void *a3, struct s_140bc24b0_3 *a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint8_t v1, v2;
    void *v3, *v4, *v5;
    uint64_t v6, v7, v12, v13, v16, v18, v20;
    bool v8;
    struct s_140bc3530_1 *v9;
    struct s_140bc24b0_32 *v10;
    struct s_140bc24b0_35 *v11;
    struct s_140bc24b0_36 *v14;
    struct s_140bc24b0_37 *v15;
    struct s_140bc24b0_33 *v17;
    struct s_140bc37f0_0 *v19;
    struct s_140bc24b0_34 *v21;
    uint32_t v22;

    v1 = a6;
    v2 = a5;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = a11;
    v7 = a10;
    if (__builtin_expect(!!((uint8_t)sub_1451540e0(a4->f0x9c_32, 1) != 0), 1)) {
        return 0;
    }
    if (a3 != NULL && (*(uint8_t *)(((char *)(a3)) + 3657) & 8) != 0) {
        return 0;
    }
    v8 = a2 == NULL;
    if (v8) {
        v9 = NULL;
    } else {
        v10 = (struct s_140bc24b0_32 *)a2->f0x88_64;
        if (v10 != NULL) {
            v9 = (struct s_140bc3530_1 *)v10->f0x20_64;
        } else {
            v9 = NULL;
        }
    }
    if ((uint8_t)sub_140bc3530(a4, v9) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140bc26a0(a4, v3, v4, v5, v7, v6) == 0) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(a3)) + 3648) & 0x20) != 0) {
        v11 = (struct s_140bc24b0_35 *)sub_144d9f7c0(a4->f0x9c_32);
        if (v11 != NULL) {
            if (v11->f0x6ec4_32 != 0 || v11->f0x6ecd_8 != 0) {
                return 0;
            }
            v12 = sub_140704870(a4, 1, 0);
            v13 = sub_140704870(a4, 0, 0);
            if ((uint8_t)v12 != 0 || (uint8_t)v13 != 0) {
                return 0;
            }
        }
        v14 = (struct s_140bc24b0_36 *)sub_141fccd70(a4, a1->f0x1fc_32);
        if (v14 != NULL) {
            if ((uint8_t)sub_1442c47b0(v14->f0xc8_32) != 0) {
                return 0;
            }
        }
        v15 = (struct s_140bc24b0_37 *)sub_141fcd610(a4, a1->f0x1fc_32);
        if (v15 != NULL) {
            if (v15->f0x34_32 != 0x8451f94f) {
                return 0;
            }
        }
    }
    v16 = sub_140bc4e40(a4);
    v17 = (struct s_140bc24b0_33 *)sub_144da6540(a4->f0x9c_32);
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v19 = (struct s_140bc37f0_0 *)v17->f0x10e8_64;
        if (v19 == NULL) {
            v18 = 0;
        } else {
            v18 = sub_140bc37f0(v19);
        }
    }
    if (v8 || ((uint8_t)v16 | (uint8_t)v18) != 0) {
        return 0;
    }
    v20 = sub_140bc27a0(v9, 0);
    v21 = (struct s_140bc24b0_34 *)sub_144e63d10(a4->f0x9c_32);
    if ((uint8_t)v20 != 0 || (v21->f0x234_32 & 0x40) == 0) {
        v22 = (v2 ^ 1) | v1;
    } else {
        v22 = 0;
    }
    return v22;
}

int32_t sub_140bc26a0(struct s_140bc26a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3, v7;
    uint64_t v4, v5, v6, v11;
    struct s_140bc26a0_32 *v8;
    struct s_140bc26a0_33 *v9;
    uint8_t v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1->f0x9c_32;
    v4 = ((uint64_t)(sub_144f3a1d0(v3)));
    if (__builtin_expect(!!(v4 == 0), 0)) {
        if ((uint8_t)sub_145068190(((struct class_1463e5de0 *)(a1->f0x20_64)), v3) == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    } else {
        v6 = sub_1450975b0(((struct s_1400b2bd0_32 *)(v4 + 5136)), 0);
        v7 = a1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_145068190(((struct class_1463e5de0 *)(a1->f0x20_64)), v7) == 0), 1)) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if (v6 != 0) {
            v8 = (struct s_140bc26a0_32 *)sub_144da6540(v7);
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v9 = NULL;
            } else {
                v9 = (struct s_140bc26a0_33 *)v8->f0x1080_64;
            }
            if (__builtin_expect(!!((uint8_t)sub_140bc4670(v7) != 0), 0)) {
                v10 = (v9->f0x101_8 & 1) == 0;
            } else {
                v10 = 0;
            }
            *(uint8_t *)v1 = v10;
            *(uint8_t *)v2 = (uint8_t)sub_140bc4fd0(a1, v10 ^ 1);
        }
    }
    v11 = sub_140f57ac0(a1, a2, a3);
    *(uint8_t *)a4 = v11;
    v5 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 | *(uint8_t *)v2);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_140bc27a0(void *a1, uint8_t a2)
{
    uint8_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!((a2 & 1) == 0), 1)) {
            return sub_1450e1330(a1, 24);
        }
        v1 = 1;
    }
    return v1;
}

int8_t sub_140bc27c0(struct s_140bc27c0_0 *a1, struct s_140bc27c0_1 *a2)
{
    uint64_t v1, v9;
    struct s_140bc27c0_33 *v2;
    struct s_140bc27c0_34 *v3;
    uint8_t v4, v6;
    uint32_t v5, v10;
    struct s_1402648b0_0 *v7;
    struct s_140bc27c0_32 *v8;
    uint32_t local_34;
    uint64_t local_30;

    v1 = sub_140bc2ba0(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140bc29c0() != 0), 0)) {
            v2 = (struct s_140bc27c0_33 *)sub_1438c3a30();
            if (v2 == NULL) {
                sub_140bc2c10(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                return 255;
            }
            if (!(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
                sub_140bc2c10(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                return 255;
            }
            v3 = (struct s_140bc27c0_34 *)((uint64_t (*)(FD_ANYARGS))sub_140bc2b80)(28);
            if (v3 == NULL) {
                v4 = 0;
            } else if (v3->f0x28_32 != 3) {
                v4 = 0;
            } else {
                v5 = v3->f0x70_32;
                if (__builtin_expect(!!(v5 - 2 > 4), 0)) {
                    v4 = 0;
                } else {
                    v4 = v5 != 6;
                }
            }
            a1->f0x1cc_8 = v4;
            v6 = v2->f0x30_8;
            if (v6 == 2) {
                sub_14546b690(((char *)((void *)a1)) + 448, ((struct s_1400016d0_33 *)(v2)));
                if ((uint8_t)sub_1438cb040(a1->f0xd0_32, a2, 0) != 0) {
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                }
                ((void (*)(FD_ANYARGS))sub_140bc2c10)(a1->f0x10_64,   &v1);
                return 6;
            }
            if (v6 == 3) {
                sub_145302dc0(((char *)((void *)a1)) + 464, ((struct s_1400016d0_33 *)(v2)));
                sub_142557030(a2->f0x9c_32);
                return 9;
            }
        } else {
            v7 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32))));
            if ((uint8_t)sub_140bc2af0() == 0) {
                sub_140bc2c10(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                return 255;
            }
            v8 = (struct s_140bc27c0_32 *)sub_1450718b0(a2, 1);
            v9 = sub_1402648b0(v7, 0xb3394425);
            if ((uint32_t)v9 == (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
                sub_14384e8e0(a2->f0x9c_32, 1);
                return 255;
            }
            if (v8 != NULL) {
                sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, &local_30, v8->f0x2b18_16, v8->f0x2b1a_8);
                v10 = *(uint32_u *)&g_14a9b3f50;
                if ((uint8_t)sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 0.5f, v10) != 0) {
                    local_34 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
                    sub_1404b8950(v7, 0xb3394425, &local_34, 2);
                }
            }
        }
        sub_140bc2c10(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        return 255;
    }
    a1->f0x558_8 = a1->f0x558_8 | 4;
    return 6;
}

int8_t sub_140bc29c0(void)
{
    if ((uint8_t)sub_140bc2a00() != 0) {
        return 1;
    }
    if ((uint8_t)sub_140bc2a20() == 0) {
        if ((uint8_t)sub_140bc2a40() == 0) {
            if ((uint8_t)sub_140bc2a60() == 0) {
                return sub_140bc2a80();
            }
        }
    }
    return 1;
}

int8_t sub_140bc2a00(void)
{
    struct s_140bc2a00_32 *v1;

    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    return sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0xf0a64772);
}

int8_t sub_140bc2a20(void)
{
    struct s_140bc2a20_32 *v1;

    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    return sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0x23b7ea1b);
}

int8_t sub_140bc2a40(void)
{
    struct s_140bc2a40_32 *v1;

    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    return sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0x3d2c2c78);
}

int8_t sub_140bc2a60(void)
{
    struct s_140bc2a60_32 *v1;

    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    return sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0xb9f6d487);
}

int8_t sub_140bc2a80(void)
{
    struct s_140bc2a80_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_140bc2a80_33 *v4;
    uint32_t v5;

    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    v2 = sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0x4b43269e);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = 1;
    } else {
        v4 = (struct s_140bc2a80_33 *)sub_140bc2ad0();
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = v4->f0x70_32 - 2;
            v3 = v5 < 5;
        } else {
            v3 = 0;
        }
    }
    return v3;
}

uint64_t sub_140bc2ad0(void)
{
    return ((uint64_t)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x18476421)));
}

int32_t sub_140bc2af0(void)
{
    struct s_140bc2af0_32 *v1;
    uint64_t v2;
    struct s_140bc2af0_33 *v3;

    v1 = (struct s_140bc2af0_32 *)sub_140bc2b60();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v1->f0x70_32 - 2 < 7) {
            return 0;
        }
        v2 = (uint32_t)sub_145071430(v1, 1, 0, 1);
    } else {
        v2 = 0;
    }
    v3 = (struct s_140bc2af0_33 *)sub_140bc2b80();
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return v2;
    }
    if (v3->f0x70_32 - 2 < 7) {
        return 0;
    }
    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_145071430(v3, 1, 0, 1));
    return v2;
}

uint64_t sub_140bc2b60(void)
{
    return ((uint64_t)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf0a64772)));
}

uint64_t sub_140bc2b80(void)
{
    return ((uint64_t)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x23b7ea1b)));
}

int8_t sub_140bc2ba0(void *a1, struct s_14385bc90_0 *a2)
{
    struct s_140bc2ba0_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_149e38da5 != 1), 1)) {
        return 0;
    }
    v1 = (struct s_140bc2ba0_32 *)sub_1438c3a30();
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        if ((((uint8_t)v2 != 2) | !(((uint32_t)28 >> (v2 & 0x1f)) & 1)) == 0) {
            if ((uint8_t)sub_14385bc90(a2, ((struct class_1462e6510 *)(v1))) != 0) {
                sub_14546b690(((char *)(a1)) + 448, ((struct s_1400016d0_33 *)(v1)));
                return 1;
            }
        }
    }
    return 0;
}

void sub_140bc2c10(struct s_140bc2c10_0 *a1)
{
    uint64_t rbp;
    struct s_140bc2c10_32 *v1;
    bool v2;
    uint32_t v3;
    uint8_t v4, v5;
    uint64_t v6;
    uint64_t local_28;

    v1 = (struct s_140bc2c10_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140bc2b60() == 0;
    if (v2) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2b18_16, v1->f0x2b1a_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = (uint8_t)sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v3);
        rbp = v3;
    } else {
        v4 = 0;
    }
    v5 = 1;
    if ((uint8_t)sub_140bc2a00() == 0) {
        if ((uint8_t)sub_140bc2a20() == 0) {
            if ((uint8_t)sub_140bc2a40() == 0) {
                if ((uint8_t)sub_140bc2a60() == 0) {
                    v5 = (uint8_t)sub_140bc2a80();
                }
            }
        }
    }
    if (!v2 && (v4 | v5) != 0) {
        v6 = sub_144dd7540(a1->f0x9c_32);
        if (v6 != 0) {
            sub_1418189b0(((struct s_14096a6c0_0 *)(v6 + 2744))); return;
        }
    }
    return;
}

int32_t sub_140bc2d00(struct class_146517f10 *a1, struct s_140bc2d00_1 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2, v3, v5;
    struct s_140bc2d00_42 *v4;
    uint32_t v6, v17, v19;
    uint64_t v7, v14, v15;
    struct s_140bc2d00_32 *v8;
    struct s_140bc2d00_33 *v9;
    bool v10;
    struct s_140bc2d00_34 *v11;
    struct s_140bc2d00_35 *v12;
    struct s_140bc2d00_37 *v13;
    struct s_140bc2d00_40 *v16;
    struct s_140bc2d00_41 *v18;

    v1 = a9;
    v2 = a6;
    v3 = a7;
    v4 = (struct s_140bc2d00_42 *)a5;
    v5 = a8;
    v6 = a2->f0x9c_32;
    v7 = sub_1452dd5f0(v6, 0);
    v8 = (struct s_140bc2d00_32 *)sub_144da10f0(v6);
    if (v8 != NULL) {
        if ((uint8_t)sub_1451540e0(v6, 1) != 0) {
        L_b9:
            return 0;
        }
        if (__builtin_expect(!!(v5 == 0), 1)) {
            if (sub_144f3ea40(((struct class_146628a10 *)(v8->f0x658_64)), 354) != 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_140b2f3a0(v6) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14203adc0(a2) != 0), 0)) {
        return 0;
    }
    v9 = (struct s_140bc2d00_33 *)sub_144d9f7c0(v6);
    if (v9 != NULL) {
        if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v9->f0xf45_8, 0) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1411bc390(a2) != 0), 1)) {
        return 0;
    }
    v10 = a4 == NULL;
    if (v4 == NULL || (v10 | (uint8_t)v7) != 0) {
        return 0;
    }
    if (((v3 ^ 1) | (a3 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140bc1b80(((struct s_140407090_0 *)(((char *)(a4)) + 5136))) == 0) {
        return 0;
    }
    a1->f0x555_8 = a1->f0x555_8 & 0xbf;
    if (v2 != 0) {
        return 0;
    }
    v11 = (struct s_140bc2d00_34 *)v4->f0x90_64;
    if (v11 == NULL) {
        if (v1 != 0) {
            return 0;
        }
        return 1;
    }
    v12 = (struct s_140bc2d00_35 *)v11->f0x20_64;
    v13 = ((struct s_1400b1780_35 *)(*(ptr_u *)(((char *)(sub_1450ab0d0(a2->f0x9c_32))) + 16)));
    v14 = ((uint64_t)(sub_140c59a70(v13->f0x60_32, ((void *)(v13->f0x68_64)), v11)));
    if (v12 == NULL || v14 == 0) {
        return 0;
    }
    v15 = ((uint64_t)(sub_1450ab0d0(a2->f0x9c_32)));
    if ((uint8_t)sub_140299090(((void *)(v15))) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(v12->f0x28_64 + 16) + 840) & 1) != 0), 0)) {
        return 1;
    }
    v16 = (struct s_140bc2d00_40 *)v4->f0x88_64;
    if (v16 == NULL) {
        return 0;
    }
    v17 = v16->f0x18_32;
    if (v17 == 0x1ffff) {
        return 0;
    }
    v18 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2));
    if ((~v19 & v18->f0x30_32) != 0 || (v19 & 0x7fe0000) != (v17 & 0xfffe0000)) goto L_b9;
    if (v18->f0x0_64 != 0) {
        return 1;
    }
    goto L_b9;
}

void sub_140bc2f10(struct class_146517f10 *a1, struct s_14014da20_0 *a2, struct s_140bc3120_1 *a3, struct s_140bc32b0_3 *a4)
{
    struct s_140a51600_1 *v1;
    uint64_t v2;
    struct s_1452e2b10_0 *v3;
    uint32_t local_bdc;
    uint8_t local_bd8[269];
    uint8_t local_ab8[400];
    uint8_t local_928[2296];

    if ((uint8_t)sub_140bc3120(a2, a3) != 0) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_140a51600_1 *)sub_14501bb00(a2, 0, 0);
    }
    *(uint32_u *)&local_bd8[40] = 0;
    *(v256_u *)&local_bd8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_bd8 = (void *)&g_1466e4b68;
    *(v256_u *)&local_bd8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_bd8[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_bd8[96] = 0x1ffff;
    *(uint128_u *)&local_bd8[100] = 0;
    *(uint128_u *)&local_bd8[112] = 0;
    *(uint32_u *)&local_bd8[128] = 0xffffff;
    *(uint8_t *)&local_bd8[268] = 0;
    *(uint128_u *)&local_bd8[136] = 0;
    *(uint32_u *)&local_bd8[152] = 0;
    *(uint128_t *)&local_bd8[160] = 0;
    *(uint8_t *)&local_bd8[176] = 0;
    *(uint128_u *)&local_bd8[184] = 0;
    *(uint8_t *)&local_bd8[200] = 0;
    *(uint32_u *)&local_bd8[224] = 0;
    *(uint128_t *)&local_bd8[208] = 0;
    *(uint128_t *)&local_bd8[240] = 0;
    *(uint64_u *)&local_bd8[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_bd8)));
    sub_140a51600(((struct class_1466e4b68 *)(local_bd8)), v1);
    if (__builtin_expect(!!((uint8_t)sub_140bc32b0(a1, a3, ((struct class_1466e4b68 *)(local_bd8)), a4) != 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_bdc = 0;
        }
        sub_141bbec10(((struct s_1406d2e80_0 *)(local_928)), a3, ((struct s_1400028d0_0 *)(local_bd8)), &local_bdc);
        sub_1406d5560(local_ab8, local_928);
        sub_145d985d0(((struct s_140632300_0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14469c6d0(((struct s_1406d2d80_0 *)(local_ab8))))));
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
    }
    v2 = *(uint64_u *)&local_bd8[256];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_bd8[240]));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1452e2b10(v3, *(uint16_u *)&local_bd8[232]);
    }
    return;
}

int8_t sub_140bc3120(void *a1, struct s_140bc3120_1 *a2)
{
    uint8_t v1, v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_140bc31a0();
    }
    v2 = (uint8_t)sub_140bc3150(a2->f0x9c_32) | v1;
    return v2;
}

int32_t sub_140bc3150(uint32_t a1)
{
    struct s_140bc3150_32 *v1;
    struct s_14014da20_0 *v2;

    v1 = (struct s_140bc3150_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_14014da20_0 *)v1->f0x10e8_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!(sub_14501bb00(v2, 0, 0) != 0), 0)) {
                return sub_140bc37f0(v2);
            }
        }
    }
    return 0;
}

int32_t sub_140bc31a0(void)
{
    struct s_140bc31a0_32 *v1;
    uint64_t v2;
    struct s_140bc31a0_33 *v3;
    struct s_140bc31a0_34 *v4;
    struct s_140bc31a0_35 *v5;

    v1 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    v2 = sub_140bc3240(v1->f0xbf4_32, ((void *)(v1->f0xbf8_64)), 0x8eb3e4bd);
    if ((uint8_t)v2 == 0) {
        v3 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
        v2 = sub_140bc3240(v3->f0xbf4_32, ((void *)(v3->f0xbf8_64)), 0xdfe04756);
        if ((uint8_t)v2 == 0) {
            v4 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
            v2 = sub_140bc3240(v4->f0xbf4_32, ((void *)(v4->f0xbf8_64)), 0xedffb99d);
            if ((uint8_t)v2 == 0) {
                v5 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
                return sub_140bc3240(v5->f0xbf4_32, ((void *)(v5->f0xbf8_64)), 0x98747d9);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_140bc3240(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1, v3;
    struct s_140bc3240_32 *v2;
    uint32_t v4;
    struct s_140bc3240_33 *v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = ((struct s_140bc3240_32 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3))));
        if (v2->f0x24_32 == a3) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0;
        }
    }
    v3 = VCALL(v2, 149)(v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    v5 = (struct s_140bc3240_33 *)v2->f0x1f0_64;
    if (v5 != NULL && v5->f0xbd8_32 == 0) {
        if ((uint8_t)sub_144fbd200(v5) != 0) {
            return v4;
        }
        return (rsi & 0xffffffffffffff00) | ((v5->f0xc7_8 & 0x20) >> 5);
    }
    return 0;
}

int8_t sub_140bc32b0(struct class_146517f10 *a1, struct s_140bc32b0_1 *a2, struct class_1466e4b68 *a3, struct s_140bc32b0_3 *a4)
{
    uint32_t v1, v11;
    struct s_140bc32b0_32 *v2;
    struct s_140bc32b0_33 *v3;
    struct s_140bc32b0_34 *v4;
    struct s_140bc32b0_37 *v5;
    struct s_140bc32b0_38 *v6;
    struct s_140bc32b0_41 *v7;
    uint128_t v8, v10;
    float v9;
    struct s_140bc32b0_42 *v12;
    uint64_t v13;
    uint8_t v14;
    uint64_t local_38;

    v1 = a2->f0x9c_32;
    if ((v_eq64x2(*(uint128_u *)(sub_144fa1860(v1) + 3648) & u128(0x400, 0x1000000000000), u128(0x400, 0x1000000000000)) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47310(v1, 1) != 0) {
        return 0;
    }
    v2 = (struct s_140bc32b0_32 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v1, 1);
    if (v2 != NULL) {
        v3 = (struct s_140bc32b0_33 *)v2->f0x10e8_64;
        if (__builtin_expect(!!(v3 != NULL && v3->f0x5a_8 != 0), 0)) {
            return 0;
        }
    }
    if ((a1->f0x554_8 & 8) != 0) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14548c060)(a2, 1)   != 0) {
        return 0;
    }
    if (a4->f0x118_16 == 0) {
        return 0;
    }
    v4 = ((struct s_140bc32b0_34 *)(*(ptr_u *)a4->f0x110_64));
    if (v4 == NULL) {
        return 0;
    }
    if ((*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) != 2) {
        return 0;
    }
    if ((*(uint8_t *)(a4->f0x10_64 + 847) & 8) != 0) {
        return 0;
    }
    v5 = (struct s_140bc32b0_37 *)sub_1404f56c0(((struct class_1463e5de0 *)(a2->f0x20_64)), v1);
    if (v5 != NULL) {
        if (v5->f0x118_16 == 0) {
            return 0;
        }
        v6 = ((struct s_140bc32b0_38 *)(*(ptr_u *)v5->f0x110_64));
        if (v6 == NULL || (*(uint32_u *)(v6->f0x10_64 + 28) & 0xfffffffe) != 2 || (*(uint8_t *)(v5->f0x10_64 + 847) & 8) != 0) {
            return 0;
        }
    }
    v7 = (struct s_140bc32b0_41 *)sub_144d9f7c0(v1);
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f14c70(v7->f0x14_32, 1) != 0) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143cadf80)(((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v1, 1), 1)   == 0) {
            return 0;
        }
    }
    sub_141083180(v7->f0x8_64, ((struct s_140008a30_3 *)(&local_38)), ((struct s_140341340_1 *)(((char *)((void *)v7)) + 5264)), v7->f0x1318_32);
    v8 = local_38;
    v9 = *(float_u *)&g_149e38e58;
    v10 = v_fmul32x4(v8, v8);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > v9 * v9) {
        return 0;
    }
    if (sub_1450718b0(a2, 1) == 0 || *(uint32_u *)&g_149e38e6c + a1->f0x354_32 > *(uint32_u *)&g_14abbef40) {
        return 0;
    }
    v11 = a3->f0x60_32;
    if ((uint8_t)sub_14501bbd0(v11, a3->f0xb0_8) == 0 || (a3->f0xc8_8 & 2) == 0) {
        return 0;
    }
    v12 = (struct s_140bc32b0_42 *)sub_144de7c70(v11);
    if (v12 != NULL && v12->f0x30_8 == 3) {
        v13 = sub_1438cb1a0(((struct class_1462e6510 *)(a2)), ((struct s_1400016d0_33 *)(v12)), a4);
        v14 = 1;
        if ((uint8_t)v13 != 0) {
            return v14;
        }
    }
    return 0;
}

int8_t sub_140bc34f0(struct s_140bc34f0_0 *a1, void *a2)
{
    struct s_140bc34f0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_140bc34f0_32 *)sub_1450da490(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x1d4_32 == 0), 1)) {
        v2 = 0;
    } else {
        v3 = v1->f0x1d0_32;
        *(uint32_u *)a2 = v3;
        v2 = 1;
    }
    return v2;
}

int32_t sub_140bc3530(struct s_140bc3530_0 *a1, struct s_140bc3530_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v9, v19, v21, v22;
    uint64_t v3, v10, v13, v14, v17, v26, v27;
    struct s_140bc3530_39 *v4;
    struct s_140bc3530_40 *v5;
    struct s_140bc3530_36 *v6;
    struct s_140bc3530_37 *v7;
    struct s_140bc3530_38 *v8;
    struct s_140bc3530_32 *v11;
    void *v12;
    struct s_140066b50_0 *v15;
    struct s_140bc3530_33 *v16;
    uint8_t v18, v23, v25;
    struct s_140bc3530_34 *v20;
    bool v24;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1) == 0), 1)) {
        rbp = 0;
        return rbp;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if ((uint8_t)sub_1451540e0(v1, 1) != 0) {
            v2 = v1;
        } else if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) == 0) {
            v2 = v1;
        } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1450e1330)(a2, 213, 0)   == 0) {
            v3 = ((int8_t (*)(FD_ANYARGS))sub_1450e1330)(a2, 79, 0);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v3 != 0) {
                return rbp;
            }
            v4 = (struct s_140bc3530_39 *)a2->f0x28_64;
            if (v4->f0x118_16 == 0) {
                v2 = v1;
            } else {
                v5 = ((struct s_140bc3530_40 *)(*(ptr_u *)v4->f0x110_64));
                if (v5 == NULL) {
                    v2 = v1;
                } else {
                    if ((*(uint32_u *)(v5->f0x10_64 + 28) & 0xfffffffe) == 2) {
                        return rbp;
                    }
                    v2 = v1;
                }
            }
        } else {
            v6 = (struct s_140bc3530_36 *)((void * (*)(FD_ANYARGS))sub_1450e1520)(v1, 213, 0);
            if (v6 == NULL) {
                v2 = v1;
            } else {
                v7 = (struct s_140bc3530_37 *)v6->f0x88_64;
                if (v7 == NULL) {
                    v2 = v1;
                } else {
                    v8 = (struct s_140bc3530_38 *)v7->f0x20_64;
                    if (v8 == NULL) {
                        v2 = v1;
                    } else {
                        v9 = v8->f0x20_32;
                        if (v9 != a2->f0x20_32) {
                            v2 = v1;
                        } else {
                            v10 = ((int32_t (*)(FD_ANYARGS))sub_142c32470)(a1, v9, 0);
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v10 != 0) {
                                return rbp;
                            }
                            v2 = a1->f0x9c_32;
                        }
                    }
                }
            }
        }
    } else {
        v2 = v1;
    }
    v11 = (struct s_140bc3530_32 *)sub_144fa1860(v2);
    if (v11 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144f8be30(v11->f0xe40_64, v11->f0xe58_64) != 0), 0)) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    }
    v12 = (void *)sub_144f3a1d0(v2);
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        if ((uint8_t)sub_1452da600(v12, 1) != 0) {
            if ((uint8_t)sub_1452da600(v12, 0) != 0) {
                v13 = sub_144f8be40(v2, 0, 0);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if ((uint8_t)v13 == 0) {
                    return rbp;
                }
                if ((uint8_t)sub_144e23920(v2) == 0) {
                    return rbp;
                }
            }
        }
    }
    v14 = sub_144e6ea40(v2);
    if (v14 == 0) {
        rbp = 0;
        return rbp;
    }
    v15 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v14)));
    v16 = (struct s_140bc3530_33 *)sub_144dd7540(v2);
    if (v16 == NULL) {
        v17 = sub_144efb3a0(v2, 1);
        v18 = 1;
    } else {
        v19 = v16->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v19 & 0x20) == 0 || v16->f0x898_64 == 0), 1)) {
            v20 = (struct s_140bc3530_34 *)v16->f0x8e8_64;
            v21 = v19 & 0x800;
            v22 = v21;
            v18 = (v20 == NULL) | (v21 == 0);
        } else {
            v22 = v19 & 0x800;
            v20 = (struct s_140bc3530_34 *)v16->f0x8e8_64;
            v18 = 0;
        }
        v23 = v22 != 0;
        rbp = (rbp & 0xffffffffffffff00) | v23;
        v24 = v20 != NULL;
        v17 = sub_144efb3a0(v2, 1);
        if ((v23 & v24) != 0) {
            v2 = v20->f0x9c_32;
            goto L_b16;
        }
    }
    if (v18 == 0 || (uint8_t)v17 != 0) {
        rbp = 0;
        return rbp;
    }
L_b16:
    v25 = *(uint8_t *)(((char *)(sub_145203940(v2))) + 2992);
    v26 = sub_140066b50(v15, 0x8907318a);
    v27 = sub_140066b50(v15, 0x7d6555d5);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v26 != 0 || (uint8_t)v27 != 0), 0)) {
        return rbp;
    }
    if ((v25 & 1) != 0) {
        return rbp;
    }
    rbp = 0;
    return rbp;
}

int32_t sub_140bc37f0(struct s_140bc37f0_0 *a1)
{
    uint64_t rbx;
    struct s_140bc37f0_32 *v1;
    struct s_140bc37f0_34 *v2;
    uint64_t v3, v4, v5, v6;
    uint32_t v7;

    v1 = (struct s_140bc37f0_32 *)sub_144edcc30(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
    if (v1 == NULL || (*(uint8_t *)(v1->f0x10_64 + 865) & 1) == 0) {
        v2 = (struct s_140bc37f0_34 *)sub_14504fd40(((struct s_1400016d0_33 *)(a1->f0x8_64)));
        if (v2 == NULL) {
            v3 = __clobbered_r8;
            v4 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v5 = sub_144e737c0(((struct s_14004a9e0_33 *)(v2->f0x70_64)), ((struct s_14004a9e0_33 *)(v2->f0x78_64)), 5);
            v3 = 5;
            v4 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
        }
        if ((uint8_t)sub_14501bb20(a1, 0, (v3 & 0xffffffffffffff00) | 1) == 0) {
            v6 = 0;
        } else {
            v6 = (uint32_t)((v4 & 0xffffffffffffff00) | ((uint8_t)v4 & ((uint8_t)sub_140a60470(a1->f0x3c_32) ^ 1)));
        }
        v7 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | a1->f0x5a_8);
    } else {
        v7 = 0;
    }
    return v7;
}

int32_t sub_140bc3880(struct class_146517f10 *a1, struct s_140bc3880_1 *a2)
{
    uint32_t v1, v5, v8, v9, v11, v16;
    struct s_140bc3880_32 *v2;
    uint64_t v3, v4;
    struct s_144fc6390_0 *v6;
    struct s_140bc3880_33 *v7;
    struct s_140bc3880_34 *v10;
    uint128_t v12, v13, v14;
    float v15;
    uint8_t local_68[16];
    uint64_t local_50;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) != 0), 1)) {
    L_b1:
        return 0;
    }
    v2 = (struct s_140bc3880_32 *)sub_144fa1860(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = v2->f0xe40_64;
    v4 = v2->f0xe58_64;
    if ((uint8_t)sub_144f8be30(v3, v4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14501fbb0(v3, v4) != 0 || (v2->f0xe48_64 & 0xa000000000000) != 0x2000000000000) {
        return 0;
    }
    if ((uint8_t)sub_144ead890(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144edcba0(a2) != 0) {
        return 0;
    }
    v5 = a2->f0x9c_32;
    v6 = (struct s_144fc6390_0 *)sub_144e63d10(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_144fc6390(v6) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144da28f0(v5) != 0) {
        v7 = (struct s_140bc3880_33 *)sub_1450718b0(a2, 1);
        if (v7 != NULL) {
            sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, local_68, v7->f0x2b10_16, v7->f0x2b12_8);
            v8 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_68))))), 0, 0.5f, v8) != 0) {
                return 0;
            }
            sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_50, v7->f0x2b10_16, v7->f0x2b12_8);
            if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), 0, 1000, 0.5f, v8, 1) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
        return 0;
    }
    v9 = a2->f0x9c_32;
    v10 = (struct s_140bc3880_34 *)sub_144d9f7c0(v9);
    if (v10 != NULL) {
        v11 = v10->f0x14_32;
        if ((uint8_t)sub_144f14c70(v11, 2) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f14c70(v11, 1) != 0) {
            return 0;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14526a040)(v10->f0x8_64, 1)   != 0) {
            return 0;
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v9))), local_68);
    v12 = *(uint128_t *)local_68;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (__builtin_expect(!!(v10->f0x148c_8 != 0 || v10->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v10);
    }
    v15 = v10->f0x1438_f32;
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > v15 * v15) {
        return 0;
    }
    if ((uint8_t)sub_145204f00(a2, 0, 0, 0, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f8be40(a2->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    if (v10->f0x1f40_32 != 18) {
        if (v10->f0x1f6c_8 != 1) {
            return 0;
        }
        if (1.0f >= a1->f0xd4_f32) {
            return 0;
        }
    } else if (1.0f >= a1->f0xd4_f32) goto L_b1;
    v16 = (uint32_t)sub_140b48040(a2);
    return v16;
}

int32_t sub_140bc3ba0(struct class_146517f10 *a1, struct s_140bc3ba0_1 *a2)
{
    uint32_t v1, v6, v9, v10, v12, v17;
    struct s_140bc3ba0_32 *v2;
    uint64_t v3, v4, v5;
    struct s_144fc6390_0 *v7;
    struct s_140bc3ba0_33 *v8;
    struct s_140bc3ba0_34 *v11;
    uint128_t v13, v14, v15;
    float v16;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint64_t local_50;

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0), 0)) {
        return 0;
    }
    local_6c = 0;
    local_70 = 0;
    sub_140fe08b0(a2, &local_6c, &local_70, 1);
    if (as_f32(local_6c) > 0.0f || 0.0f >= as_f32(local_70)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140bc3ba0_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xe40_64;
    v4 = v2->f0xe58_64;
    if ((uint8_t)sub_144f8be30(v3, v4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14501fbb0(v3, v4) != 0) {
        return 0;
    }
    v5 = sub_144ef6280(v1);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 114) & 0x40) != 0 || (*(uint8_t *)(v5 + 254) & 0x40) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ead890(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144edcba0(a2) != 0) {
        return 0;
    }
    v6 = a2->f0x9c_32;
    v7 = (struct s_144fc6390_0 *)sub_144e63d10(v6);
    if (v7 != NULL) {
        if ((uint8_t)sub_144fc6390(v7) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144da28f0(v6) != 0) {
        v8 = (struct s_140bc3ba0_33 *)sub_1450718b0(a2, 1);
        if (v8 != NULL) {
            sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, local_68, v8->f0x2b10_16, v8->f0x2b12_8);
            v9 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_68))))), 0, 0.5f, v9) != 0) {
                return 0;
            }
            sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, &local_50, v8->f0x2b10_16, v8->f0x2b12_8);
            if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), 0, 1000, 0.5f, v9, 1) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
        return 0;
    }
    v10 = a2->f0x9c_32;
    v11 = (struct s_140bc3ba0_34 *)sub_144d9f7c0(v10);
    if (v11 != NULL) {
        v12 = v11->f0x14_32;
        if ((uint8_t)sub_144f14c70(v12, 2) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f14c70(v12, 1) != 0) {
            return 0;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14526a040)(v11->f0x8_64, 1)   != 0) {
            return 0;
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v10))), local_68);
    v13 = *(uint128_t *)local_68;
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (__builtin_expect(!!(v11->f0x148c_8 != 0 || v11->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v11);
    }
    v16 = v11->f0x1438_f32;
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v16 * v16) {
        return 0;
    }
    if ((uint8_t)sub_145204f00(a2, 0, 0, 0, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f8be40(a2->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    if (v11->f0x1f40_32 != 18) {
        if (v11->f0x1f6c_8 != 1) {
            return 0;
        }
        if (1.0f >= a1->f0xd4_f32) {
            return 0;
        }
    } else if (1.0f >= a1->f0xd4_f32) {
        return 0;
    }
    v17 = (uint32_t)sub_1438ce500(a2);
    return v17;
}

int32_t sub_140bc3f00(struct s_140bc3f00_0 *a1)
{
    uint32_t v1, v3, v5, v16;
    struct s_140bc3f00_35 *v2;
    struct s_140bc3f00_36 *v4;
    uint64_t v6, v7, v8, v9, v13, v14, v15, v17;
    struct s_140bc3f00_37 *v10;
    struct s_140bc3f00_38 *v11;
    struct s_140bc3f00_39 *v12;
    void *v18;
    uint8_t local_40[8];
    uint8_t local_38[8];

    v1 = a1->f0x9c_32;
    if ((*(uint8_t *)(sub_144e63d10(v1) + 564) & 0x40) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144e63d10(v1) + 564) & 0x10) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144e63d10(v1) + 564) & 0x20) == 0) {
        return 0;
    }
    v2 = (struct s_140bc3f00_35 *)sub_144eda820(v1);
    if (v2 != NULL && (v2->f0x12_8 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1432063b0(a1) != 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_140bc3f00_36 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        v5 = v4->f0x14_32;
        if ((uint8_t)sub_144f14c70(v5, 2) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f14c70(v5, 1) != 0) {
            return 0;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14526a040)(v4->f0x8_64, 1)   != 0) {
            return 0;
        }
    }
    v6 = sub_144da28f0(v3);
    v7 = sub_140d302f0(v3);
    v8 = sub_1450a1730(a1->f0x9c_32);
    v9 = sub_14147c7b0(a1->f0x9c_32);
    if ((uint8_t)v8 == 0) {
        return 0;
    }
    if ((((uint8_t)v9 ^ 1) | (uint8_t)v7) == 0) {
        return 0;
    }
    if ((((uint8_t)v7 ^ 1) | (uint8_t)v6) == 0) {
        sub_144f92f10(((struct s_140d885d0_0 *)(local_38)), a1);
        v10 = (struct s_140bc3f00_37 *)sub_145042180(((struct s_140d885d0_0 *)(local_38)));
        if (v10 != NULL) {
            v11 = (struct s_140bc3f00_38 *)sub_144f92f40(v10->f0xc_32, ((void *)(v10->f0x10_64)), v10->f0x1c_32);
            if ((((void *)v11 == a1) | (v11 == NULL)) == 0) {
                if ((uint8_t)sub_1450a1730(v11->f0x9c_32) != 0) {
                    sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
                    return 0;
                }
            }
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        if ((uint8_t)sub_145268800(a1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_145204f00(a1, 0, 0, 0, 0, 0) != 0) {
        return 0;
    }
    v12 = (struct s_140bc3f00_39 *)sub_144fa1860(a1->f0x9c_32);
    if (v12 == NULL) {
        if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
            return 1;
        }
    } else {
        v13 = v12->f0xe40_64;
        v14 = v12->f0xe58_64;
        if ((uint8_t)sub_144f8be30(v13, v14) != 0) {
            return 0;
        }
        v15 = sub_14501fbb0(v13, v14);
        if ((((uint8_t)v6 ^ 1) | (uint8_t)v15) != 0) {
            return ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 ^ 1);
        }
    }
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_38, *(uint16_u *)&g_14ab7a3e0, *(uint8_t *)&g_14ab7a3e2);
    v16 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_38))))), 0, 0.5f, v16) != 0) {
        return 0;
    }
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_40, *(uint16_u *)&g_14ab7a3e0, *(uint8_t *)&g_14ab7a3e2);
    if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_40))))), 0, 1000, 0.5f, v16, 1) != 0) {
        return 0;
    }
    v17 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (v17 == 0) {
        return 1;
    }
    v18 = (void *)(v17 + 5136);
    if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v18)), 0, 1) == 0) {
        return 1;
    }
    *(uint8_t *)local_38 = 0;
    *(uint8_t *)local_40 = 0;
    sub_14255a410(a1, local_38, local_40);
    if (*(uint8_t *)local_38 == 0 && *(uint8_t *)local_40 == 0) {
        return 1;
    }
    return 0;
}

int32_t sub_140bc4230(struct s_140bc4230_0 *a1, struct s_140bc4230_1 *a2)
{
    uint64_t v1, v2, v5, v8, v16, v17;
    struct s_140bc4230_32 *v3, *v10, *v13, *v18;
    uint32_t v4, v15, v19;
    struct s_140bc4230_34 *v6;
    int32_t v7;
    struct s_143484df0_0 *v9;
    struct s_140bc4230_35 *v11;
    void *v12;
    struct s_140bc4230_36 *v14;
    struct s_140bc4230_37 *v20;
    bool v21;
    struct s_140bc4230_38 *v22;
    struct s_140bc4230_39 *v23;
    struct s_140bc4230_42 *v24;
    uint8_t v25;
    struct s_140bc4230_40 *v26;
    struct s_140bc4230_41 *v27;
    uint8_t local_40[8];

    v1 = sub_1409f4be0(((struct s_1400016d0_33 *)(a1->f0x450_64)), 9);
    v2 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(a1->f0x450_64 + 32) + 612));
    if ((uint8_t)v1 != 0 || (uint8_t)v2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1405295c0(a1) != 0) {
        return 0;
    }
    v3 = (struct s_140bc4230_32 *)a1->f0x450_64;
    v4 = v3->f0x9c_32;
    v5 = sub_144fa1860(v4);
    if (v5 != 0 && (*(uint8_t *)(v5 + 3663) & 1) != 0) {
        return 0;
    }
    v6 = (struct s_140bc4230_34 *)sub_144da10f0(v4);
    if (__builtin_expect(!!(v6 != NULL && (v6->f0x3c3_8 & 8) != 0), 0)) {
        v7 = v6->f0x3b8_32;
        if (v7 >= 1) {
            v8 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v8 << 2) + 850) << 16 == 0x1b0000) break;
                v8 = v8 + 1;
                if ((uint64_t)v7 == v8) goto L_b7;
            }
            v9 = (struct s_143484df0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x660_64)), 27);
            if (v9 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_143484df0(v9) == 0), 1)) {
                    return 0;
                }
                v3 = (struct s_140bc4230_32 *)a1->f0x450_64;
            }
        }
    }
L_b7:
    if ((uint8_t)sub_140c2fea0(v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1452f00f0(((struct class_1462e6510 *)(a1->f0x450_64)), 0) != 0) {
        return 0;
    }
    v10 = (struct s_140bc4230_32 *)a1->f0x450_64;
    v11 = (struct s_140bc4230_35 *)sub_144d9f7c0(v10->f0x9c_32);
    if ((uint8_t)sub_140c2ff70(v10, 0) == 0) {
        return 0;
    }
    if (v11->f0x1bd0_32 != -1) {
        return 0;
    }
    v12 = (void *)(v5 + 3648);
    if ((*(uint8_t *)v12 & 0x24) != 0) {
        return 0;
    }
    v13 = (struct s_140bc4230_32 *)a1->f0x450_64;
    if (*(uint64_u *)&g_14ab56e38 == (uint64_t)v13) {
        if (sub_1450718b0(v13, 1) == 0) {
            return 0;
        }
        if ((uint8_t)sub_14522d010(((struct s_1400016d0_33 *)(a1->f0x450_64))) != 0) {
            return 0;
        }
        v13 = (struct s_140bc4230_32 *)a1->f0x450_64;
    }
    if ((uint8_t)sub_140aa9ab0(v13) != 0) {
        return 0;
    }
    v14 = (struct s_140bc4230_36 *)sub_144e63d10(v13->f0x9c_32);
    v15 = v14->f0x234_32;
    if (((uint8_t)v15 & 0x20) == 0) {
        return 0;
    }
    if ((*(uint8_t *)v12 & 0x10) != 0) {
        return 0;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f14c70(v11->f0x14_32, 1) != 0), 0)) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143cadf80)(v14, 1)   == 0) {
            return 0;
        }
        v16 = v14->f0x234_32;
    } else {
        v16 = v15;
    }
    if (((uint8_t)v16 & 0x40) != 0) {
        return 0;
    }
    if ((a1->f0x443_8 & 0x10) == 0) {
        v17 = sub_144ef6280(*(uint32_u *)(a1->f0x450_64 + 156));
        if (v17 != 0) {
            if ((*(uint8_t *)(v17 + 106) & 1) != 0 || (*(uint8_t *)(v17 + 246) & 1) != 0) {
                return 0;
            }
        }
    }
    sub_141083180(v11->f0x8_64, ((struct s_140008a30_3 *)(local_40)), ((struct s_140341340_1 *)(((char *)((void *)v11)) + 5264)), v11->f0x1318_32);
    if ((a2->f0x1c_8 & 4) == 0) {
        if (0.1f >= *(float_u *)&local_40[4]) {
            return 0;
        }
    }
    v18 = (struct s_140bc4230_32 *)a1->f0x450_64;
    v19 = v18->f0x9c_32;
    v20 = (struct s_140bc4230_37 *)sub_144d9f7c0(v19);
    v21 = v20 == NULL;
    if (!v21) {
        v22 = (struct s_140bc4230_38 *)sub_14117d680(((void *)(v20->f0x1d70_64)), v20->f0x1d78_16, 0);
        v16 = (v16 & 0xffffffffffffff00) | 1;
        if ((v22->f0x1bc_8 & 1) != 0) {
            return v16;
        }
    }
    v23 = (struct s_140bc4230_39 *)sub_144e63d10(v19);
    if ((v23->f0xb79_8 & 8) != 0) {
        v24 = (struct s_140bc4230_42 *)sub_1450021b0(v23->f0x688_64);
        if (v24 != NULL) {
            v25 = v24->f0x30_8;
            v16 = (v16 & 0xffffffffffffff00) | 1;
            if (v25 == 2 || v25 == 4) {
                return v16;
            }
        }
    }
    if (v21) {
        return (v16 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&g_14ab56e38 == (uint64_t)v18);
    }
    v26 = (struct s_140bc4230_40 *)v20->f0x1710_64;
    if (v26 != NULL) {
        v27 = (struct s_140bc4230_41 *)v26->f0x20_64;
        if (v27 != NULL && v27->f0x4f0_32 == 0) {
            return (v16 & 0xffffffffffffff00) | 1;
        }
    }
    return (v16 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&g_14ab56e38 == (uint64_t)v18);
}

void class_146522510::sub_140bc45c0(uint64_t x1)
{
    void *v1;
    uint64_t v2, v3, v4;

    this->f0x4f0_32 = 1;
    this->f0x4e6_8 = 0;
    sub_144e71130(this->f0x510_32);
    this->f0x516_16 = 0;
    this->f0x518_32 = 0;
    v1 = (void *)this->f0x4f8_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)this->f0x514_16 << 6);
        if (this->f0x514_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = this->f0x4f8_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < this->f0x514_16);
        }
    }
    return;
}

int8_t sub_140bc4670(uint32_t a1)
{
    uint8_t v1;
    struct s_140bc4670_32 *v2;
    struct s_140bc4670_33 *v3;
    uint32_t v4;
    void *v5;

    if (__builtin_expect(!!((uint8_t)sub_144e52860(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_140bc4670_32 *)sub_144f3a1d0(a1);
        if (__builtin_expect(!!(v2 == NULL || (v2->f0x44_8 & 8) == 0), 1)) {
            v3 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
            v4 = v3->f0xe94_32;
            v5 = (void *)v3->f0xe98_64;
            v2 = (struct s_140bc4670_32 *)sub_14014c9a0(v4, v5, 0xc66965bf);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 1)) {
                return sub_14014c9a0(v4, v5, 0xbc3ca0e1);
            }
        }
        v1 = 1;
    }
    return v1;
}

int8_t sub_140bc46e0(struct s_140bc46e0_0 *a1, struct s_140bc46e0_1 *a2)
{
    int8_t v1, v4, v8, v13, v15, v18, v19, v24, v32, v37, v39, v40, v43, v44, v46, v47;
    uint64_t v2, v10, v14, v17, v20, v29, v31, v35, v41, v42, v45, v50;
    uint32_t v3, v5, v9, v11, v12, v21, v23, v26, v27, v28, v33, v34, v36, v38, v49;
    void *v6;
    struct s_140bc46e0_32 *v7, *v22;
    uint16_t v16;
    struct s_140bc46e0_33 *v25;
    v256_t v30;
    bool v48;
    uint8_t local_5ae;
    uint8_t local_5ad;
    uint8_t local_5ac;
    uint8_t local_5ab;
    uint8_t local_5aa;
    uint8_t local_5a9[17];
    uint8_t local_598[172];
    uint8_t local_4e8[1168];

    v1 = a1->f0x442_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        return 0;
    }
    a1->f0x442_8 = v1 | 1;
    v2 = sub_1440df8f0(a1);
    v3 = a2->f0x18_32;
    v4 = a1->f0x44c_8;
    v5 = a1->f0x3f8_32;
    v6 = ((char *)((void *)a1)) + 144;
    a1->f0x410_16 = 0;
    sub_140d31730(((struct class_1465ce930 *)(v6)));
    a1->f0x41c_32 = a2->f0x20_32;
    if ((uint8_t)sub_140c2faa0(a1) == 0) {
        return 0;
    }
    v7 = (struct s_140bc46e0_32 *)a1->f0x450_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = a1->f0x442_8;
    v9 = a2->f0x18_32;
    *(uint32_u *)&local_5a9[9] = v5;
    local_5ab = v4;
    v10 = sub_14093e7b0(v8, v7);
    v11 = a1->f0x41c_32 & 0xffff7fff;
    local_5ac = v10;
    a1->f0x41c_32 = v11 | ((uint32_t)(uint8_t)v10 << 15);
    v12 = a1->f0x43c_32;
    if (v12 != 0 && *(uint32_u *)&g_14abbef40 - v12 > *(uint32_u *)&g_149aa3620) {
        a1->f0x43c_32 = 0;
    }
    *(uint8_t *)local_5a9 = 0;
    v13 = (uint8_t)sub_140a8e170(a1);
    local_5aa = v13;
    local_5ae = (uint8_t)v2 | v13;
    v14 = sub_1440df9e0(a1, local_5a9);
    *(uint32_u *)&local_5a9[13] = v9;
    if ((uint8_t)v14 == 0) {
        *(uint64_u *)&local_5a9[1] = 0;
    } else {
        *(uint64_u *)&local_5a9[1] = (v14 & 0xffffffffffffff00) | 1;
        if (((uint8_t)v9 & 1) == 0) {
            *(uint64_u *)&local_5a9[1] = (__clobbered_rcx & 0xffffffffffffff00) | ((local_5ae ^ 1) & (((uint8_t)v3 & 0x10) == 0));
        }
    }
    sub_140845a10(((struct s_1400016d0_33 *)(a1->f0x450_64)));
    local_5ad = v2;
    if ((uint8_t)v2 != 0) {
        v15 = 1;
    } else {
        v16 = v3 & 0x10;
        v17 = sub_1420c6540(((struct s_1400016d0_33 *)(a1->f0x450_64)));
        v15 = (uint8_t)v17 | (uint8_t)(v16 >> 4);
    }
    v18 = (uint8_t)((v3 & 0x10) >> 4);
    v19 = v18 | local_5ae;
    v20 = sub_1420aeae0(a1, v19, *(uint64_u *)&local_5a9[1], a2);
    if (__builtin_expect(!!(v15 == 0 || (uint8_t)v20 == 0), 1)) {
        sub_1440dfaa0(a1);
    } else if (((uint8_t)v3 & 0x10) != 0 || (local_5ae | *(uint8_t *)&local_5a9[1]) != 0) {
        v21 = *(uint32_u *)&local_5a9[13];
        if (__builtin_expect(!!(((uint8_t)v14 | (((uint8_t)v21 & 1) == 0)) != 1), 0)) {
            return 0;
        }
        v22 = (struct s_140bc46e0_32 *)a1->f0x450_64;
        v23 = *(uint8_t *)&local_5a9[1] | (v21 & 0xfffffffe);
        v24 = (uint8_t)((*(uint32_u *)&local_5a9[9] >> 18) & 1) & (local_5ab >> 3);
        v25 = (struct s_140bc46e0_33 *)sub_144e63d10(v22->f0x9c_32);
        if (v25 == NULL || (v25->f0x234_8 & 0x10) == 0) {
            v26 = v23 & 0xfffffffd;
        } else {
            v26 = v23 | 2;
        }
        v27 = ((uint32_t)*(uint8_t *)local_5a9 << 13) | (((uint32_t)local_5ae << 11) | (v26 & 0xffffd7ff));
        if (__builtin_expect(!!((v24 | local_5ad) != 0), 0)) {
            v28 = v27 | 0x40000;
        } else if ((uint8_t)sub_144e2c670(0x2740197d) == 0 || a1->f0x43c_32 == 0) {
            v28 = v27 & 0xfffbffff;
        } else {
            v28 = v27 | 0x40000;
        }
        v29 = sub_14590dc70(v22);
        if (v19 != 0 || *(uint32_u *)&g_14abbef44 - a1->f0x428_32 >= 2) {
            sub_1440df360(((struct s_1400016d0_33 *)(a1->f0x450_64)));
        }
        sub_140d31480(((struct s_140d31360_0 *)(a1)));
        v30 = *(v256_t *)&g_1461618e0;
        *(uint64_u *)local_598 = 0xffffffff;
        *(v256_u *)&local_598[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_598[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_598[68] = v256(0, 0, 0, 0);
        *(v256_u *)&local_598[100] = v30;
        *(uint64_u *)&local_598[132] = 0xbf80000000000000;
        *(uint64_u *)&local_598[140] = 0;
        *(uint64_u *)&local_598[148] = 0xbf800000ff7fffff;
        *(uint32_u *)&local_598[156] = 0xbf800000;
        *(uint8_t *)&local_598[168] = 0;
        *(uint64_u *)&local_598[160] = 0;
        *(uint16_u *)&local_598[169] = 6272;
        *(uint8_t *)&local_598[171] = 0;
        v31 = sub_140a8e1d0(a1->f0x442_8, ((struct s_1400016d0_33 *)(a1->f0x450_64)));
        v32 = local_5ad;
        if ((uint8_t)v31 != 0 && (v28 & 0x40000) == 0) {
            *(uint32_u *)&local_598[108] = 0x3f99999a;
        }
        ((struct class_14666da28 *)((struct class_14666da28 *)local_4e8))->ctor();
        if ((uint8_t)sub_1440dfb00(*(uint32_u *)(a1->f0x450_64 + 156)) != 0) {
            v33 = a2->f0x28_32;
            v34 = ((uint32_t)(uint8_t)v29 << 26) | (v28 & 0xfbffffff);
            v35 = a2->f0x30_64;
            v36 = (uint32_t)sub_1440df3b0(a1);
            v37 = (uint8_t)sub_145808860(((struct s_1400016d0_33 *)(a1->f0x450_64)), ((struct s_141a2db80_1 *)(local_4e8)), ((struct s_1403ddab0_33 *)(v6)), v34, ((uint64_t)(local_598)), v36, v35, v33);
        } else {
            v37 = 0;
        }
        v38 = *(uint32_u *)&g_14abbef44;
        v39 = local_5aa | (v32 | v37);
        local_5aa = v39;
        a1->f0x428_32 = v38;
        v40 = a1->f0x44c_8;
        if (v39 == 0 && (local_5ac | (((v40 & 8) >> 3) | v18)) != 1) {
            return 0;
        }
        v41 = sub_1405295c0(a1);
        v42 = *(uint64_u *)&local_5a9[1];
        v43 = ((uint8_t)v42 ^ 1) & (uint8_t)v41;
        v44 = (a1->f0x44c_8 & 0xf7) | (uint8_t)(((v42 & 0xffffffffffffff00) | v43) << 3);
        v45 = (__clobbered_rcx & 0xffffffffffffff00) | v44;
        a1->f0x44c_8 = v44;
        if (__builtin_expect(!!((local_5ae & v43) != 0), 0)) {
            return 0;
        }
        if (v37 == 0) {
            if ((a2->f0x18_8 & 0x20) != 0) {
                return 0;
            }
        } else {
            sub_143a38b10(((struct s_143a38b10_0 *)(a1)), ((struct class_14666da28 *)(local_4e8)));
            v46 = a1->f0x44c_8;
            if ((v46 & 8) != 0) {
                v45 = (__clobbered_rcx & 0xffffffffffffff00) | v46;
            } else {
                if ((uint8_t)sub_1440df3e0(a1, ((struct class_14666da28 *)(local_4e8))) != 0) {
                    sub_1440dfaa0(a1);
                    sub_1440d8ae0(a1);
                    sub_1440df790(a1);
                    v47 = 2;
                    a1->f0x444_8 = a1->f0x444_8 | v47;
                    return 1;
                }
                v45 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0x44c_8;
            }
        }
        v48 = ((uint8_t)v45 & 8) == 0;
        if ((uint8_t)sub_1440dfb10(v45, ((struct s_1400016d0_33 *)(a1->f0x450_64)), *(uint32_u *)&g_14abbef40 - a1->f0x420_32) != 0 || ((v40 >> 3) & v48) != 0) {
            v49 = 0x10000;
        } else if ((uint8_t)sub_144e2c670(0x2740197d) == 0) {
            v49 = 0;
        } else {
            v49 = (uint32_t)(a1->f0x43c_32 != 0) << 16;
        }
        a1->f0x41c_32 = (a1->f0x41c_32 & 0xfffeffff) | v49;
        v50 = sub_1440d8c00(a1, ((struct s_14002fb50_34 *)(a2)));
        if ((uint8_t)v50 != 0) {
            sub_1440dfaa0(a1);
            v47 = 1;
            a1->f0x444_8 = a1->f0x444_8 | v47;
            return 1;
        }
    } else {
        sub_1440dfac0(((struct s_1400016d0_33 *)(a1->f0x450_64)));
    }
    return 0;
}

int32_t sub_140bc4c50(struct s_140bc4c50_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v12;
    uint64_t v2, v7;
    struct s_140bc4c50_33 *v3;
    struct s_140bc4c50_32 *v8;

    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    if (a1->f0x1b0_32 != 0) {
        a1->f0x1b0_32 = 0;
    }
    if (a1->f0x1e0_32 != 0) {
        a1->f0x1e0_32 = 0;
    }
    if (a1->f0x198_8 != 0) {
        a1->f0x198_8 = 0;
    }
    a1->f0x244_16 = 0;
    a1->f0x13c_32 = 0;
    a1->f0x15c_32 = 0xccbebc20;
    a1->f0x17c_32 = 0;
    v1 = a1->f0x120_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
                a1->f0x120_32 = 0x1ffff;
            }
        }
    }
    a1->f0x240_32 = 0;
    if (__builtin_expect(!!(a1->f0x1c8_8 != 0), 0)) {
        a1->f0x1c8_8 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 512) = 0;
    v6 = a1->f0x220_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v9 = v6;
        } else {
            v10 = v6 >> 22;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v11 >> 17) & 0x3ff) != v10) {
                v9 = v10;
            } else {
                v12 = v8->f0x30_32;
                if ((v11 & v12) != v12 || v8->f0x0_64 == 0) {
                    v9 = v12;
                } else {
                    a1->f0x220_32 = 0x1ffff;
                    v9 = v12;
                }
            }
        }
    } else {
        v9 = v6;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 584) = 0;
    a1->f0x258_64 = 0;
    if (a1->f0x238_32 != 0) {
        a1->f0x238_32 = 0;
    }
    return v9;
}

int8_t sub_140bc4e40(struct s_140bc4e40_0 *a1)
{
    uint64_t rbp;
    struct s_140bc4e40_32 *v1;
    uint8_t v2;
    uint64_t v3, v6, v7, v9;
    void *v4, *v10, *v11;
    int32_t v5, v8, v12;
    uint8_t local_d0[8];
    uint8_t local_c8[16];
    uint8_t local_b8[128];

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_140bc4e40_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    *(ptr_u *)&local_c8[8] = local_b8;
    *(uint64_u *)local_c8 = 8;
    *(uint16_u *)local_d0 = v1->f0x2b70_16;
    v2 = v1->f0x2b72_8;
    *(uint8_t *)&local_d0[2] = v2;
    *(uint8_t *)&local_d0[3] = 0;
    sub_1403d3f80(((struct class_1465b4a10 *)(((char *)((void *)v1)) + 704)), ((struct s_140143bb0_42 *)(local_d0)), ((struct s_140003fc0_0 *)(local_c8)));
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_d0, v1->f0x2b70_16, v1->f0x2b72_8);
    v3 = sub_1407ccb90(((struct s_140250010_38 *)(*(uint64_u *)local_d0)));
    v4 = *(ptr_u *)&local_c8[8];
    v5 = *(uint32_u *)&local_c8[4];
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        rbp = 0;
    } else {
        if (__builtin_expect(!!(v5 == 0), 0)) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            goto L_b16;
        }
        v6 = (uint64_t)v5 << 4;
        v7 = 0;
        do {
            v3 = *(uint64_u *)(((char *)(v4)) + v7 + 8);
            if (v3 == 0) goto continue_b9;
            v8 = *(uint32_u *)(v3 + 28);
            v3 = sub_140ee96d0(*(uint32_u *)(v3 + 44), ((void *)(*(uint64_u *)(v3 + 48))));
            if ((uint8_t)v3 != 0 || v8 - 5 < 2) {
                rbp = 0;
                break;
            }
            rbp = 0;
        continue_b9:
            v7 = v7 + 16;
            rbp = (rbp & 0xffffffffffffff00) | 1;
        } while (v6 != v7);
    }
    if (v5 != 0) {
        v9 = (uint64_t)v5 << 4;
        v3 = 0;
        do {
            v10 = ((char *)(v4)) + v3;
            if (*(uint64_u *)(((char *)(v10)) + 8) != 0) {
                v11 = *(ptr_u *)v10;
                v12 = atomic_add32((uint64_t)v11, 0xffffffff);
            }
            v3 = v3 + 16;
            *(uint128_u *)v10 = 0;
        } while (v9 != v3);
        v4 = *(ptr_u *)&local_c8[8];
    }
L_b16:
    *(uint32_u *)&local_c8[4] = 0;
    if (__builtin_expect(!!((void *)local_b8 != v4 && v4 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4,   &v3);
    }
    if ((uint8_t)rbp == 0) {
        return 1;
    }
    return 0;
}

int32_t sub_140bc4fd0(struct s_140bc4fd0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v9, v11, v12, v18, v25, v29, v31, v32;
    uint64_t v2, v7, v19, v20, v22, v26, v27, v35, v38, v39;
    void *v3, *v13, *v33;
    struct s_140bc4fd0_32 *v5;
    struct s_140bc4fd0_33 *v6;
    uint8_t v8, v23, v36, v37, v40;
    struct s_140bc4fd0_34 *v10;
    struct s_140bc4fd0_35 *v14;
    struct s_140bc4fd0_36 *v15;
    struct s_140bc4fd0_37 *v16;
    struct s_140bc4fd0_38 *v17;
    struct s_140bc4fd0_39 *v21;
    struct s_140bc4fd0_40 *v24;
    struct s_140bc4fd0_41 *v28;
    struct s_140bc4fd0_42 *v30;
    struct s_1401eadd0_0 *v34;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145440dc0(v1) != 0) {
        v2 = sub_144dd7540(v1);
        if (v2 != 0 && ((*(uint8_t *)(v2 + 18) & 0x20) != 0 || (*(uint8_t *)(v2 + 57) & 2) != 0)) {
            return 0;
        }
        v3 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 16))(v3, 1, 0)   != 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_1450e18b0(a1) == 0x4c539cd1) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    if ((uint8_t)sub_14534ad10(v4) == 0) {
        return 0;
    }
    v5 = (struct s_140bc4fd0_32 *)sub_1450e1520(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_140bc4fd0_33 *)v5->f0x88_64;
    if (v6 == NULL) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = v6->f0x18_32;
        if (v9 == 0x1ffff) {
            v7 = 0;
        } else {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v7 = 0;
            } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                v7 = 0;
            } else {
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    v7 = 0;
                } else {
                    v14 = (struct s_140bc4fd0_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v13)) + v11 * v10->f0x8_32 + 156));
                    if (v14 == NULL) {
                        v7 = 0;
                    } else {
                        v15 = (struct s_140bc4fd0_36 *)v14->f0x28_64;
                        if (v15 == NULL) {
                            v7 = 0;
                        } else {
                            if (v15->f0x28_64 != 0) {
                                v16 = (struct s_140bc4fd0_37 *)v14->f0x780_64;
                                v7 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                                if (v16 == NULL) {
                                    v8 = 0;
                                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v8);
                                }
                                v17 = (struct s_140bc4fd0_38 *)v16->f0x8_64;
                                local_58 = 0;
                                local_68 = 0;
                                if (sub_1412e1d30(((void *)(v17->f0x20_64)), v17->f0x28_16, 8, ((uint64_t)(&local_68)), ((uint64_t)(&local_58))) == 0) {
                                    v8 = 0;
                                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v8);
                                }
                                v18 = a1->f0x9c_32;
                                v19 = ((uint64_t)(sub_144f3a1d0(v18)));
                                v20 = v19 == 0 ? v19 : v19 + 5136;
                                v21 = (struct s_140bc4fd0_39 *)sub_144d9f7c0(v18);
                                if (v21 == NULL) {
                                    if ((uint8_t)sub_1405fdc00(((struct s_1400016d0_33 *)(*(uint64_u *)(v20 + 16)))) == 0) goto L_140bc5290;
                                    v22 = 2;
                                    v23 = 1;
                                } else {
                                    v24 = (struct s_140bc4fd0_40 *)v21->f0x1e68_64;
                                    if ((uint8_t)sub_1405fdc00(((struct s_1400016d0_33 *)(*(uint64_u *)(v20 + 16)))) == 0) goto L_140bc5290;
                                    if (v24 == NULL) {
                                        v22 = 2;
                                        v23 = 1;
                                    } else {
                                        v25 = (uint32_t)v24->f0x14_8 ^ 1;
                                        v22 = v25 << 1;
                                        v23 = v25;
                                    }
                                }
                                v26 = sub_141f874b0(a1, v22);
                                if (((uint8_t)v26 & a2) == 0) {
                                    v27 = (uint32_t)v26;
                                    return (v27 & 0xffffffffffffff00) | ((uint8_t)v27 & (uint8_t)v26);
                                }
                                if (v23 != 0) {
                                    v28 = (struct s_140bc4fd0_41 *)v5->f0xb0_64;
                                    if (v28 == NULL) goto L_b40;
                                    v29 = v28->f0x18_32;
                                    if (v29 == 0x1ffff) goto L_b40;
                                    v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                    v31 = v29 & 0x1ffff;
                                    v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                                    if ((~v32 & v30->f0x30_32) != 0) goto L_b40;
                                    if ((v32 & 0x7fe0000) != (v29 & 0xfffe0000)) goto L_b40;
                                    v33 = (void *)v30->f0x0_64;
                                    if (v33 == NULL) goto L_b40;
                                    v34 = (struct s_1401eadd0_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v33)) + v31 * v30->f0x8_32 + 156));
                                    v35 = sub_1401eadd0(v14);
                                    if (v34 == NULL) {
                                        if ((uint8_t)v35 != 0) {
                                            v36 = 1;
                                            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v36);
                                        }
                                        v37 = 0;
                                        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v37);
                                    }
                                    v38 = sub_1401eadd0(v34);
                                    if ((uint8_t)v35 == 0) {
                                        v8 = 0;
                                        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v8);
                                    }
                                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & (uint8_t)v38);
                                L_140bc5290:
                                    v26 = sub_141f874b0(a1, 0);
                                    if (((uint8_t)v26 & a2) == 0) {
                                        v27 = (uint32_t)v26;
                                        return (v27 & 0xffffffffffffff00) | ((uint8_t)v27 & (uint8_t)v26);
                                    }
                                }
                            L_b40:
                                v39 = sub_1401eadd0(v14);
                                if ((uint8_t)v39 != 0) {
                                    v40 = 1;
                                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v40);
                                }
                                v37 = 0;
                                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v37);
                            }
                            v7 = 0;
                        }
                    }
                }
            }
        }
        v8 = 0;
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v8);
}

int32_t sub_140bc52d0(struct class_146517f10 *a1, struct s_140bc52d0_1 *a2, struct s_140bc52d0_2 *a3, struct s_140bc52d0_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint8_t a11, uint8_t a12)
{
    uint64_t r12;
    uint64_t rbp;
    uint32_t v1, v9, v10, v13, v15, v16, v24, v25, v30, v36, v38, v39;
    void *v2, *v3, *v4, *v17;
    uint8_t v5, v6, v8, v19, v20, v28, v31, v40, v44, v46, v48;
    struct s_140bc52d0_47 *v7;
    struct s_140bc52d0_34 *v11;
    struct s_140bc52d0_32 *v12, *v33, *v35;
    struct s_140bc52d0_33 *v14;
    bool v18;
    struct s_140bc52d0_35 *v21;
    uint64_t v22, v23, v34, v41, v42, v43, v45;
    struct s_140bc52d0_37 *v26;
    struct s_140bc52d0_38 *v27;
    struct s_140bc52d0_41 *v29;
    struct s_140bc52d0_43 *v32;
    struct s_140bc52d0_44 *v37;
    struct s_140bc52d0_45 *v47;
    struct s_1452feca0_0 *v49;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a8;
    v2 = (void *)a7;
    v3 = (void *)a10;
    v4 = (void *)a9;
    v5 = a11;
    v6 = a12;
    v7 = (struct s_140bc52d0_47 *)a5;
    v8 = a6;
    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) != 0), 0)) {
        return 38;
    }
    v9 = a3->f0xa8_32;
    v10 = (rbp & 0xffffffffffffff00) | v8;
    local_50 = (uint64_t)a1;
    local_58 = (uint64_t)a3;
    local_48 = (uint64_t)a4;
    if (__builtin_expect(!!(v9 == -1), 0)) {
        v11 = NULL;
    } else {
        v12 = (struct s_140bc52d0_32 *)a3->f0x88_64;
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x18_32;
            if (v13 == 0x1ffff) {
                v11 = NULL;
            } else {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0) {
                    v11 = NULL;
                } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v11 = NULL;
                } else {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 == NULL) {
                        v11 = NULL;
                    } else {
                        v11 = (struct s_140bc52d0_34 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v17)) + v15 * v14->f0x8_32 + 156));
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140c7afa0(v11, v7, v10) == 0) {
        return 38;
    }
    v18 = v11 == NULL;
    if (v18) {
        v19 = (uint8_t)sub_141fdbfd0(a2->f0x8_64);
        local_71 = v19;
        v20 = 0;
        v21 = NULL;
        local_70 = 0;
        v22 = 0;
    } else {
        v21 = (struct s_140bc52d0_35 *)v11->f0x28_64;
        v19 = (uint8_t)sub_141fdbfd0(a2->f0x8_64);
        local_71 = v19;
        if (v21 == NULL) {
            v20 = 0;
            v21 = NULL;
            local_70 = 0;
            v22 = 0;
        } else {
            v23 = sub_1450e1330(v21, 38);
            v20 = 1;
            if ((uint8_t)v23 == 0) {
                local_70 = 0;
                v22 = 0;
            } else if ((uint8_t)sub_1450e1330(v21, 4) != 0) {
                local_70 = 0;
                v22 = 0;
            } else {
                v22 = sub_1450e1330(v21, 37);
                local_70 = v22;
            }
        }
    }
    v24 = *(uint32_u *)(sub_144e63d10(v7->f0x9c_32) + 564);
    local_5c = v24;
    if (__builtin_expect(!!(((uint8_t)sub_144f3e8f0() & v20) != 1), 0)) {
        v25 = 0;
    } else if ((uint8_t)sub_1450e1330(v21, 243) != 0) {
        v25 = (r12 & 0xffffffffffffff00) | 1;
    } else {
        v26 = (struct s_140bc52d0_37 *)v21->f0x28_64;
        if (v26->f0x118_16 == 0) {
            v25 = 0;
        } else {
            v27 = ((struct s_140bc52d0_38 *)(*(ptr_u *)v26->f0x110_64));
            if (v27 == NULL) {
                v25 = 0;
            } else if ((*(uint32_u *)(v27->f0x10_64 + 28) & 0xfffffffe) != 2) {
                v25 = 0;
            } else {
                v25 = (r12 & 0xffffffffffffff00) | (*(uint8_t *)(v26->f0x10_64 + 842) >> 7);
            }
        }
    }
    local_68 = (uint64_t)v21;
    if (v20 == 0) {
        v28 = 0;
    } else {
        v28 = ((uint8_t)v25 ^ 1) & (uint8_t)sub_1450e1330(v21, 23);
    }
    if ((uint8_t)sub_1417b3110(v11, v7, *(uint8_t *)v4, *(uint8_t *)v3, v5, v6) == 0) {
        if ((*(uint8_t *)v4 & v19) != 0) {
            return 5;
        }
        if (*(uint8_t *)v3 == 1 && (((((uint8_t)v24 & 0x40) == 0) & v28) != 0 || (uint8_t)v22 == 1)) {
            return 5;
        }
        if (((uint8_t)v24 & 0x40) != 0 || (uint8_t)v25 != 1) {
            return 38;
        }
        if ((uint8_t)sub_144f3eb50(v7) == 0) {
            if (*(uint8_t *)v3 != 0) {
                return 5;
            }
            if ((uint8_t)sub_144ed0390(v7->f0x9c_32) != 0) {
                return 5;
            }
        }
    } else {
        v29 = (struct s_140bc52d0_41 *)sub_144ef6280(v7->f0x9c_32);
        v30 = v29->f0x10_32;
        if ((v30 >> 19) & 1 || (v29->f0x9e_8 & 8) != 0) {
            v29->f0x10_32 = v30 & 0xfff7ffff;
            v31 = (uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(((char *)((void *)a2)) + 5136)), 0, 1);
            *(uint8_t *)v2 = v31;
            if ((v20 & v31) == 1) {
                if ((a4->f0xe42_8 & 0x20) != 0) {
                    if ((uint8_t)sub_140bc27a0(v21, 0) == 0) goto L_b42;
                }
                v32 = ((struct s_1400b1780_35 *)(*(ptr_u *)(((char *)(sub_1450ab0d0(v7->f0x9c_32))) + 16)));
                v33 = (struct s_140bc52d0_32 *)a3->f0x88_64;
                if (sub_140c59a70(v32->f0x60_32, ((void *)(v32->f0x68_64)), ((struct s_1401eb240_34 *)(v33 != NULL ? (uint64_t)v33 : (uint64_t)&g_14abb6900))) != 0) {
                    v34 = ((uint64_t)(sub_1450ab0d0(v7->f0x9c_32)));
                    if ((uint8_t)sub_140299090(((void *)(v34))) != 0) {
                        if ((uint8_t)sub_1450e1330(v21, 0) != 0) {
                            return 3;
                        }
                        v35 = (struct s_140bc52d0_32 *)a3->f0x88_64;
                        if (v35 != NULL) {
                            v36 = v35->f0x18_32;
                            if (v36 != 0x1ffff) {
                                v37 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                                v38 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)(v36 & 0x1ffff) << 2));
                                if ((~v38 & v37->f0x30_32) == 0) {
                                    if ((v38 & 0x7fe0000) == (v36 & 0xfffe0000) && v37->f0x0_64 != 0) {
                                        return 3;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b42:
        if (((*(uint8_t *)v2 ^ 1) | v8) != 1) {
            return 38;
        }
        v39 = v7->f0x9c_32;
        if ((uint8_t)sub_1404f5760(v39) == 0) {
            v40 = 0;
        } else {
            v41 = sub_14534ad10(v39);
            v40 = (uint8_t)v41 ^ 1;
        }
        v42 = sub_1438ce3e0(v39);
        v43 = sub_1424bc8e0(v7, v21);
        if (v18) {
            v44 = 0;
        } else {
            v44 = (uint8_t)sub_140c7b410(v11->f0x340_64, v7, 0);
        }
        v45 = sub_140b808e0(v7);
        v46 = (uint8_t)sub_14527f5c0(v7, 0, 0, 1) & (uint8_t)v45;
        v47 = (struct s_140bc52d0_45 *)sub_144f3e9a0(v7->f0x9c_32, 0, 0xffffffff);
        if (v47 == NULL) {
            v48 = 0;
        } else {
            v49 = (struct s_1452feca0_0 *)v47->f0x1e0_64;
            if ((uint8_t)sub_1452fec40(v47->f0xd0_32, v49, 0) == 0) {
                v48 = 0;
            } else if ((uint8_t)sub_1430735f0(v7, ((struct s_1401f16c0_34 *)(sub_145440e00(v49, ((void *)(v47->f0x3f0_64)))))) == 0) {
                v48 = 1;
            } else if ((uint8_t)sub_1430735f0(v7, ((struct s_1401f16c0_34 *)(sub_1405519b0(v47)))) == 0) {
                v48 = 1;
            } else {
                v48 = 0;
            }
        }
        if ((((uint8_t)v42 | (v40 | ((uint8_t)v43 | v44 | (v1 != -1)) | v46) | v48) & 1) == 0) {
            if (a1->f0x2b8_8 != 1) {
                return 5;
            }
            if (__builtin_expect(!!((uint8_t)sub_1438ce450(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 1)) {
                return 5;
            }
        }
    }
    return 38;
}

void *sub_140bc5870(void)
{
    struct s_140bc5870_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa148));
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
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
