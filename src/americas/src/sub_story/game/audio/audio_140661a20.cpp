#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054560.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140060170.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4a80.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/scene/scene_140344d10.h"
#include "americas/src/sub_story/game/audio/audio_140348a00.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/task/ai_1403db0b0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1405241e0.h"
#include "americas/src/sub_story/game/scene/scene_14052f4e0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_1406685d0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/script/script_14084bf60.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/control/control_140a10bc0.h"
#include "americas/src/sub_story/game/audio/audio_140a326b0.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/system/system_140b622c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/peds/peds_140c32040.h"
#include "americas/src/sub_story/game/streaming/streaming_140c32580.h"
#include "americas/src/sub_story/game/peds/peds_140c3bb40.h"
#include "americas/src/sub_story/game/peds/peds_140ca3d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/physics/physics_140de80f0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_1410e88c0.h"
#include "americas/src/sub_story/game/audio/audio_1411b9ff0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/scene/scene_1413d98e0.h"
#include "americas/src/sub_story/game/control/control_141421dc0.h"
#include "americas/src/sub_story/game/peds/peds_14149aee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/task/ai_14178f6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5170.h"
#include "americas/src/sub_story/game/task/ai_141f66290.h"
#include "americas/src/sub_story/game/peds/peds_14205af30.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/animation/animation_142123d30.h"
#include "americas/src/sub_story/game/renderer/renderer_142123e00.h"
#include "americas/src/sub_story/game/animation/animation_142123e40.h"
#include "americas/src/sub_story/game/animation/animation_142123e70.h"
#include "americas/src/sub_story/game/stats/stats_1421f83b0.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_142750480.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/peds/peds_142d9f320.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/animation/animation_143146f30.h"
#include "americas/src/sub_story/game/stats/stats_143166510.h"
#include "americas/src/sub_story/game/stats/stats_143166620.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/animation/animation_1431b2160.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/network/network_1436719c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437e1730.h"
#include "americas/src/sub_story/game/peds/peds_1437e1880.h"
#include "americas/src/sub_story/game/peds/peds_1437e1bd0.h"
#include "americas/src/sub_story/game/peds/peds_1437e2590.h"
#include "americas/src/sub_story/game/peds/peds_1437e29b0.h"
#include "americas/src/sub_story/game/peds/peds_143996490.h"
#include "americas/src/sub_story/game/peds/peds_1439964a0.h"
#include "americas/src/sub_story/game/scene/scene_1439b11e0.h"
#include "americas/src/sub_story/game/task/ai_143be3180.h"
#include "americas/src/sub_story/game/task/ai_143c49000.h"
#include "americas/src/sub_story/game/peds/peds_143ccc700.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/renderer/renderer_14436abe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144887490.h"
#include "americas/src/sub_story/game/script/script_144887670.h"
#include "americas/src/sub_story/game/script/script_1448876f0.h"
#include "americas/src/sub_story/game/script/script_144887a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1448882a0.h"
#include "americas/src/sub_story/game/script/script_144888640.h"
#include "americas/src/sub_story/game/network/network_144888680.h"
#include "americas/src/sub_story/game/script/script_144888890.h"
#include "americas/src/sub_story/game/task/ai_1448888f0.h"
#include "americas/src/sub_story/game/script/script_1448895c0.h"
#include "americas/src/sub_story/game/physics/physics_14488ecf0.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/renderer/renderer_144c92030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b8c0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa530.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4520.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc3a80.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_144fe6650.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/network/network_1452d02f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335d00.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/control/control_145359770.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"
#include "americas/src/sub_story/game/control/control_1453597d0.h"
#include "americas/src/sub_story/game/audio/audio_145359980.h"
#include "americas/src/sub_story/game/audio/audio_145359990.h"
#include "americas/src/sub_story/game/control/control_1453599d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14537c400.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d2f00.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_145452370.h"
#include "americas/src/sub_story/game/physics/physics_145452450.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/animation/animation_1456d01a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d910.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/network/network_14583c730.h"
#include "americas/src/sub_story/game/streaming/streaming_1458be3b0.h"
#include "americas/src/sub_story/game/audio/audio_1458f7f40.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75dd0.h"
uint64_t g_146d82760(FD_ANYARGS);

void class_1466865e0::vf53(uint64_t a2, uint32_t a3)
{
    uint8_t v1, v6, v7, v9, v11, v13, v14, v16, v17, v18, v19;
    struct s_140661bd0_0 *v2;
    uint64_t v3, v4, v5, v8, v10, v12, v15, v20;

    if (__builtin_expect(!!(a3 != 2), 1)) {
        return;
    }
    v1 = this->f0x179_8;
    if ((v1 & 0x20) != 0) {
        return;
    }
    v2 = ((struct s_140607850_1 *)(((char *)((void *)this)) + 264));
    v3 = sub_1407c11e0(v2);
    v4 = sub_145335db0(this->f0x10c_32, this->f0x118_8);
    if (__builtin_expect(!!((v1 & 0x40) != 0), 0)) {
        v5 = sub_140665190(v2);
        v6 = (uint8_t)v5 ^ 1;
    } else {
        v6 = 0;
    }
    if ((uint8_t)v4 == 0) {
        this->f0x179_8 = v1 & 0xcf;
        this->f0x128_64 = 0;
        sub_140661bd0(v2);
        v7 = this->f0x179_8 & 4;
    } else {
        sub_140661bd0(v2);
        v7 = v3;
    }
    if (v7 == 0) {
        v8 = this->sub_140661b80();
        if (__builtin_expect(!!((v6 | ((uint8_t)v4 ^ 1)) == 0 && (uint8_t)v8 == 0), 1)) {
            return;
        }
        if ((uint8_t)v8 == 0) {
            v9 = this->f0x178_8;
            v10 = (v8 & 0xffffffffffffff00) | v9;
            v11 = v9 & 0xf0;
            if (v11 == 176) goto L_b11;
            v2 = (struct s_140661bd0_0 *)(((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | v11);
            goto L_b14;
        }
    }
    this->sub_140666550();
    this->sub_140ca3dc0();
L_b11:
    v12 = sub_140ca3e70(v2);
    v13 = this->f0x178_8 & 0xf;
    this->f0x178_8 = v13;
    v10 = (v12 & 0xffffffffffffff00) | v13;
L_b14:
    v14 = (uint8_t)v10 >> 4;
    v15 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | v14;
    if (v14 != 2) {
        if (v14 == 6) {
            v16 = 112;
            v17 = (uint8_t)v10 | v16;
            this->f0x178_8 = v17;
            v15 = (uint32_t)((v10 & 0xffffffffffffff00) | (v17 >> 4));
        }
    } else {
        v18 = 48;
        v19 = (uint8_t)v10 | v18;
        this->f0x178_8 = v19;
        v15 = (uint32_t)((v10 & 0xffffffffffffff00) | (v19 >> 4));
    }
    v20 = this->sub_145335f00(v15);
    this->f0x178_8 = (this->f0x178_8 & 0xf) | ((uint8_t)v20 << 4);
    this->sub_140664f40(0); return;
}

int8_t class_1466865e0::sub_140661b80()
{
    struct s_140661b80_32 *v1;
    struct s_140661b80_33 *v2;
    uint32_t v3;

    v1 = (struct s_140661b80_32 *)sub_140661ca0(((struct s_140607850_1 *)(((char *)((void *)this)) + 264)));
    if (v1 != NULL) {
        v2 = (struct s_140661b80_33 *)sub_145162130(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x4c_32;
            if (v3 != this->f0x130_32) {
                this->f0x130_32 = v3;
                return 1;
            }
        }
    }
    return 0;
}

void sub_140661bd0(struct s_140661bd0_0 *a1)
{
    uint8_t v1;
    struct s_140661bd0_32 *v2;
    struct s_140661bd0_33 *v3;
    uint32_t v4, v6, v11;
    void *v5;
    uint64_t v7, v8;
    struct s_140661bd0_34 *v9;
    struct s_140661bd0_35 *v10;

    v1 = a1->f0x10_8;
    if (__builtin_expect(!!((v1 & 7) != 6), 1)) {
        return;
    }
    v2 = (struct s_140661bd0_32 *)sub_1407c0e30(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140661bd0_33 *)sub_145162130(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x3c_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x40_64;
    v6 = a1->f0x8_32;
    v7 = (uint64_t)v4 << 3;
    v8 = 0;
    do {
        v9 = ((struct s_1402a4a80_32 *)(*(ptr_u *)(((char *)(v5)) + v8)));
        if (v9 == NULL) goto continue_b8;
        if ((int32_t)sub_1453d2f00(v9->f0xe4_32, ((void *)(v9->f0xe8_64)), v6) > -1) {
            a1->f0x10_8 = v1;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec960));
            v11 = (uint32_t)(((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            a1->f0x4_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            a1->f0x10_8 = v1 & 0xfa;
            return;
        }
    continue_b8:
        v8 = v8 + 8;
    } while (v7 != v8);
    return;
}

void *sub_140661ca0(struct s_140661ca0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v7, v8, v9, v12, v13;
    struct s_140661ca0_32 *v3;
    struct s_140661ca0_33 *v4;
    uint64_t v5, v10;
    struct s_140661ca0_35 *v6;
    struct s_140661ca0_34 *v11;

    v1 = a1->f0x10_8;
    v2 = a1->f0x4_32;
    v3 = (struct s_140661ca0_32 *)sub_145335e90(v2, v1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (struct s_140661ca0_33 *)sub_140661f40(v2, v1);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = v4->f0x100_64;
        } else {
            if (__builtin_expect(!!((v1 & 3) == 1), 0)) {
                if (v2 != 0x1ffff) {
                    v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                    v7 = v2 & 0x1ffff;
                    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                    if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                        return (void *)(v7 * v6->f0x8_32 + v6->f0x0_64);
                    }
                }
            } else {
                v9 = a1->f0x0_32;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 != 0x1ffff) {
                    v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                    if (v11 != NULL) {
                        v12 = v11->f0x30_32;
                        v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                        return (void *)((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0);
                    }
                }
            }
            v5 = 0;
        }
    } else {
        v5 = v3->f0xe8_64;
    }
    return (void *)v5;
}

void sub_140661db0(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v2, v15, v16;
    void *v3, *v17;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24;
    struct s_140661db0_32 *v11;
    struct s_140661db0_33 *v25;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = sub_144d9fa40(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (__builtin_expect(!!(v9 != 30), 1)) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) goto L_140661e3d;
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = ((struct s_140661db0_32 *)(*(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160)));
    if (v11 != NULL) {
        if (__builtin_expect(!!(a2 != 1), 0)) {
            if (a2 != 2) {
                if (a2 == 3) {
                    v12 = 3;
                    v11->f0xe2_16 = v11->f0xe2_16 | (uint16_t)((uint32_t)256 << (v12 & 0x1f));
                    goto L_140661e3d;
                }
                v13 = 0;
                v11->f0xe2_16 = v11->f0xe2_16 | (uint16_t)((uint32_t)256 << (v13 & 0x1f));
                goto L_140661e3d;
            }
            v14 = 1;
        } else {
            v14 = 2;
        }
        v11->f0x9a_8 = 0;
        v11->f0xa0_32 = 0;
        v11->f0xa6_8 = 0;
        v11->f0xe2_8 = v11->f0xe2_8 | 0xa;
        v11->f0xe2_16 = v11->f0xe2_16 | (uint16_t)((uint32_t)256 << (v14 & 0x1f));
    }
L_140661e3d:
    v15 = (uint32_t)*(uint8_t *)&g_14ab83d80 << 1;
    v16 = v15 * 3;
    v17 = (void *)(v1 + v16);
    v18 = *(uint8_t *)(((char *)(v17)) + 24);
    if (v18 == 30) {
        v19 = *(uint8_t *)(((char *)(v17)) + 25);
        if (v19 != 30) {
            v20 = v19;
        } else {
            v21 = *(uint8_t *)(((char *)(v17)) + 26);
            if (v21 != 30) {
                v20 = v21;
            } else {
                v22 = *(uint8_t *)(((char *)(v17)) + 27);
                if (v22 != 30) {
                    v20 = v22;
                } else {
                    v23 = *(uint8_t *)(((char *)(v17)) + 28);
                    if (v23 != 30) {
                        v20 = v23;
                    } else {
                        v24 = *(uint8_t *)(((char *)(v17)) + 29);
                        if (v24 == 30) {
                            return;
                        }
                        v20 = v24;
                    }
                }
            }
        }
    } else {
        v20 = v18;
    }
    if (a2 <= 2) {
        v25 = ((struct s_140661db0_33 *)(*(ptr_u *)(v1 + ((uint64_t)v20 << 3) + 160)));
        if (v25 != NULL) {
            v25->f0x1f1_8 = v25->f0x1f1_8 | 0x40;
        }
    }
    return;
}

void *sub_140661f40(uint32_t a1, uint8_t a2)
{
    struct s_140661f40_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(((a1 == 0x1ffff) | ((a2 & 3) != 2)) == 0), 0)) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec960));
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
        }
    }
    return NULL;
}

struct class_14659e650 *class_146720448__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df0828));
}

void class_1466854c0::vf52(struct s_1401b17f0_34 *a2, uint64_t a3)
{
    struct s_140661fb0_32 *v1;
    struct s_140661fb0_33 *v2;
    struct s_144885380_1 *v3;
    struct s_140e408b0_0 *v4;
    struct s_1431ad220_0 *v5;
    uint32_t v6, v8, v9, v12;
    struct s_140661fb0_36 *v7;
    struct s_140661fb0_35 *v10;
    uint128_t v11;
    struct s_143996490_0 *v13;

    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf52(a2, a3);
    if ((uint32_t)a3 == 1) {
        v1 = (struct s_140661fb0_32 *)sub_144eae890(this->f0x110_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_140661fb0_33 *)this->f0x8_64;
            v3 = (struct s_144885380_1 *)v2->f0x78_64;
            if (v3 != NULL) {
                sub_144885380(v1, v3, 0, ((struct s_1400525e0_33 *)(a2)));
                v2 = (struct s_140661fb0_33 *)this->f0x8_64;
            }
            if (v2->f0x98_32 != 0 && (a2->f0x82_8 & 1) == 0) {
                v4 = (struct s_140e408b0_0 *)sub_144f12500(v1->f0x9c_32);
                if (v4 != NULL) {
                    v5 = (struct s_1431ad220_0 *)sub_140e408b0(v4);
                    this->f0x458_32 = (uint32_t)sub_1431b2110(v5, *(uint32_u *)(this->f0x8_64 + 152), 2, ((struct s_140060340_1 *)(this->f0x448_64)));
                }
            }
        }
        sub_140662230(((struct s_140225460_33 *)(this->f0x8_64)), this->f0x110_32);
        sub_145359770(this);
        if (this->f0x470_32 == 0) {
            v6 = this->f0x4c4_32;
            if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
                v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
                if ((v6 ^ v8) > 0x1ffff) {
                    sub_140664a60(this);
                } else {
                    v9 = v7->f0x30_32;
                    if ((v8 & v9) != v9) {
                        sub_140664a60(this);
                    } else if (v7->f0x0_64 == 0) {
                        sub_140664a60(this);
                    }
                }
            } else {
                sub_140664a60(this);
            }
        }
        sub_140663310(this);
        sub_140662270(this);
        sub_1406630b0(((struct s_14023cbc0_0 *)(this->f0x48_64)), this->f0x110_32, 0.0);
    } else if ((uint32_t)a3 == 0) {
        v10 = (struct s_140661fb0_35 *)sub_144eae890(this->f0x110_32);
        if (v10 == NULL) {
            this->f0x50c_32 = 0xbf800000;
            return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(sub_144e726b0(v10->f0x9c_32),   &v11);
        this->f0x508_32 = v11;
        v12 = *(uint32_u *)(this->f0x8_64 + 164);
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (struct s_143996490_0 *)sub_144f12500(v10->f0x9c_32);
            if (v13 != NULL) {
                sub_143996490(v13, v12);
            }
        }
        sub_1406631e0(this);
        this->sub_140663450();
        this->sub_140662530();
        sub_1406640a0(this, 0);
        if (__builtin_expect(!!((uint8_t)sub_1453597b0(((void *)(this->f0x8_64)), 28) != 0), 0)) {
            sub_144887490(this, 1, *(uint8_t *)(this->f0x48_64 + 80), 0);
        }
        sub_140662470(this);
        this->sub_140663990();
        sub_140662370(((void *)(this->f0x8_64)), this->f0x110_32);
        sub_1406623e0(this);
        sub_140662310(this);
    } else if ((uint32_t)a3 == 8) {
        this->sub_1406622b0();
        sub_1406640a0(this, 1);
    }
    this->f0x50c_32 = 0xbf800000;
    return;
}

void sub_140662230(struct s_140662230_0 *a1, uint32_t a2)
{
    struct s_140662230_32 *v1;
    uint32_t v2;
    struct s_140662230_33 *v3;

    v1 = (struct s_140662230_32 *)sub_144eae890(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a1->f0xbc_32;
        if (v2 != 0) {
            v3 = (struct s_140662230_33 *)sub_14528ee90(v1->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x10_32 = v3->f0x10_32 | v2;
            }
        }
    }
    return;
}

void sub_140662270(struct class_1466854c0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1453597b0(((void *)(a1->f0x8_64)), 30) != 0 || a1->f0x108_32 == 1), 0)) {
        sub_144887670(a1, 1, 1, 0); return;
    }
    return;
}

void class_1466854c0::sub_1406622b0()
{
    struct s_1406622b0_32 *v1;
    struct s_14583c7b0_0 *v2;

    if ((this->f0x438_8 & 0x10) == 0) {
        return;
    }
    v1 = (struct s_1406622b0_32 *)sub_144eae890(this->f0x110_32);
    if (v1 != NULL) {
        v2 = (struct s_14583c7b0_0 *)sub_144e726b0(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14583c7b0(v2);
        }
    }
    sub_144887670(this, 0, 1, 0); return;
}

void sub_140662310(struct class_1466854c0 *a1)
{
    uint32_t v1;
    struct s_140662310_33 *v2;
    struct s_14149b350_0 *v3;

    v1 = *(uint32_u *)(a1->f0x8_64 + 172);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_140662310_33 *)sub_144eae890(a1->f0x110_32);
        if (v2 != NULL) {
            v3 = (struct s_14149b350_0 *)sub_144f12500(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_14149b350(v3, ((char *)((void *)a1)) + 1356, v1, 2, 1);
            }
        }
    }
    return;
}

void sub_140662370(void *a1, uint32_t a2)
{
    struct s_140662370_32 *v1;
    uint32_t v2;

    v1 = (struct s_140662370_32 *)sub_144eae890(a2);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1453597b0(a1, 31) != 0), 0)) {
            v2 = v1->f0x9c_32;
            if (((void * (*)(FD_ANYARGS))sub_144f12500)(v2, 31)   != 0) {
                sub_1406cf5d0(v2, 0, 0.0, -2.0f, 0xbf800000);
            }
        }
    }
    return;
}

void sub_1406623e0(struct class_1466854c0 *a1)
{
    struct s_1406623e0_32 *v1;
    void *v2;
    struct s_142d9f320_0 *v3;

    v1 = (struct s_1406623e0_32 *)sub_144eae890(a1->f0x110_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_1453597b0(v2, 9) != 0), 0)) {
        v3 = (struct s_142d9f320_0 *)((uint64_t (*)(FD_ANYARGS))sub_141248370)(v1, 9);
        if (v3 != NULL) {
            sub_142d9f320(v3, 9);
            v2 = (void *)a1->f0x8_64;
        }
    }
    if ((uint8_t)sub_1453597b0(v2, 32) != 0) {
        sub_1448876f0(a1, v1->f0x9c_32, 1); return;
    }
    return;
}

void sub_140662470(struct class_1466854c0 *a1)
{
    void *v1;
    struct s_140662470_32 *v2;
    struct s_140662470_33 *v3;

    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_1453597b0(v1, 25) != 0), 0)) {
        return;
    }
    v2 = (struct s_140662470_32 *)((uint64_t (*)(FD_ANYARGS))sub_144eae890)(a1->f0x110_32, 25);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140662470_33 *)sub_140dcade0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1453597b0(v1, 24) != 0), 0)) {
        sub_143ccc700(v3->f0x10_8, 0x7fff, 1); return;
    }
    if (*(uint8_t *)(a1->f0x48_64 + 80) == 1) {
        sub_143ccc700(v3->f0x10_8, 3, 0);
        sub_14178f6b0(v3->f0x10_8, 17, 0x45835226, -1.0f, 0x4000);
    }
    return;
}

void class_1466854c0::sub_140662530()
{
    struct s_140d303a0_0 *v1;
    void *v2;
    uint64_t v3, v4, v6;
    bool v5;

    v1 = (struct s_140d303a0_0 *)sub_144eae890(this->f0x110_32);
    this->f0x514_32 = 0;
    this->f0x561_8 = this->f0x561_8 | 0x10;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = sub_1453597b0(v2, 22);
    v4 = sub_1453597b0(v2, 21);
    v5 = (uint8_t)v3 != 0;
    if (__builtin_expect(!!(v5 || (uint8_t)v4 != 0), 0)) {
        v6 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        if (!v5 && *(uint8_t *)(this->f0x48_64 + 80) == 0) {
            v6 = (uint32_t)sub_1453597b0(v2, 2);
        }
        this->sub_1448888f0(v1, v6);
        v2 = (void *)this->f0x8_64;
    }
    if ((uint8_t)sub_1453597b0(v2, 10) != 0) {
        sub_140d303a0(v1, 1); return;
    }
    return;
}

void class_1466851e0::vf52(void *a2, uint32_t a3)
{
    struct s_1406625f0_35 *v1;
    struct s_1406625f0_33 *v2;
    struct s_1406625f0_36 *v3, *v4;
    struct s_1406625f0_37 *v5;
    struct s_1406625f0_38 *v6;
    uint32_t v7, v8, v11, v12;
    uint64_t v9, v15;
    struct s_1406625f0_41 *v10;
    struct s_1406625f0_39 *v13;
    struct s_1406625f0_40 *v14;
    struct s_145501700_0 *v16;
    struct s_1406625f0_32 *v17;
    uint8_t local_48[8];
    uint8_t local_40[32];

    ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf52();
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = (struct s_1406625f0_35 *)sub_144dd0bd0(this->f0x110_32);
        if (v1 == NULL) {
            return;
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf90)(this)   != 0), 0)) {
            if ((uint8_t)sub_144fc3a80(v1->f0x9c_32) == 0) {
                sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 23, 0, 1, 5);
            }
        }
        v2 = (struct s_1406625f0_33 *)this->f0x8_64;
        v3 = (struct s_1406625f0_36 *)this->f0x48_64;
        if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(v2)), v3, 0) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_145359720(((struct s_14023e560_33 *)(v2)), v3, 9) != 0), 0)) {
                *(ptr_u *)local_40 = local_48;
                *(ptr_u *)&local_40[8] = (void *)sub_142e776f0;
                *(ptr_u *)local_48 = v1;
                *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_140242550(local_40);
                v2 = (struct s_1406625f0_33 *)this->f0x8_64;
                v3 = (struct s_1406625f0_36 *)this->f0x48_64;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_145359720(((struct s_14023e560_33 *)(v2)), v3, 3) != 0), 0)) {
            if (sub_140ddeea0(((void *)(this->f0x120_64))) == 0) {
                v1->f0xee_8 = v1->f0xee_8 | 0x20;
            }
        }
        this->sub_140662eb0();
        sub_140662960((__clobbered_rcx & 0xffffffffffffff00) | this->f0x310_8, v1, 1);
        sub_140663590(((struct s_14023dde0_0 *)(this)));
        v4 = (struct s_1406625f0_36 *)this->f0x48_64;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return;
        }
        v5 = (struct s_1406625f0_37 *)v4->f0x8_64;
        if (v5 == NULL || (v5->f0x158_8 & 1) == 0) {
            sub_140662c00(v4, local_48);
            v6 = ((struct s_1406625f0_38 *)(*(ptr_u *)local_48));
            if (v6 != NULL) {
                v7 = v6->f0x1a8_32;
                if (v7 != 0) {
                    this->f0x3b8_32 = v7;
                    this->vt->vf77(this, ((char *)((void *)this)) + 952);
                }
            }
        } else {
            *(uint32_u *)local_48 = 0x867100e4;
            this->vt->vf77(this, local_48);
            v8 = this->f0x3a4_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
                v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) == v12) {
                            if (v10->f0x0_64 != 0) {
                                return;
                            }
                        }
                    }
                }
            }
            v13 = (struct s_1406625f0_39 *)sub_1450fb340(this->f0x110_32);
            if (v13 == NULL) {
                return;
            }
            if (v13->f0x30_8 == 3) {
                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d8));
                v15 = (uint32_t)(((uint64_t)v13 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                this->f0x3a4_32 = v15 + ((*(uint32_u *)(v14->f0x28_64 + (v15 << 2)) << 5) & 0xffc00000) + 0x60000;
                if (((void * (*)(FD_ANYARGS))sub_1453df200)(v13->f0x30_8, __noarg)   != 0) {
                    v16 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6818));
                    if (v16 != NULL) {
                        sub_145501700(v16, v13, 0.1f, 1);
                    }
                }
            }
        }
    } else {
        if (__builtin_expect(!!(a3 != 1), 0)) {
            return;
        }
        v17 = (struct s_1406625f0_32 *)sub_144dd0bd0(this->f0x110_32);
        if (__builtin_expect(!!((uint8_t)sub_140662aa0(((struct class_1466857a0 *)(this))) != 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab3fee8)));
            sub_140662bf0(((struct s_140667990_0 *)(sub_144dd0bd0(this->f0x110_32))));
            this->f0x313_8 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab3fee8))); return;
        }
        if (*(uint8_t *)(this->f0x8_64 + 90) != 3) {
            return;
        }
        if (v17 != NULL && v17->f0x30_8 == 3) {
            *(uint16_u *)(((char *)(sub_144e726b0(v17->f0x9c_32))) + 98) = 0;
        }
        this->f0x314_8 = 1;
    }
    return;
}

void sub_140662960(uint8_t a1, void *a2, uint8_t a3)
{
    sub_1406629f0(a2, a1 & 1, a3); return;
}

uint64_t class_1466851e0::vf90()
{
    return ((uint64_t)(sub_145359720(((struct s_14023e560_33 *)(this->f0x8_64)), ((struct s_14023cbc0_0 *)(this->f0x48_64)), 0)));
}

void class_146685d60::vf52()
{
    void *v1, *v2;

    this->f0x144_32 = 0;
    v1 = ((char *)((void *)this)) + 336;
    v2 = (void *)this->f0x148_64;
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == v2)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x148_64 = (uint64_t)v1;
    this->f0x140_32 = 4;
    return;
}

void sub_1406629f0(void *a1, uint8_t a2, uint8_t a3)
{
    void *v1;
    struct s_1406629f0_32 *v2;
    uint8_t local_48[9];
    uint8_t local_38[32];

    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((((uint8_t (*)(FD_ANYARGS))VCALL(a1, 114))(a1)   & a2) == 1), 0)) {
        v1 = (void *)sub_144e3bfa0(a1);
        v2 = (struct s_1406629f0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
        if (v2 != NULL) {
            if (VCALL(&v2->f0x8_64, 7)(((char *)((void *)v2)) + 8)   != 0) {
                *(ptr_u *)local_38 = local_48;
                *(ptr_u *)&local_38[8] = (void *)sub_1448820c0;
                *(ptr_u *)local_48 = a1;
                *(uint8_t *)&local_48[8] = a3;
                *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_140242550(local_38);
            }
        }
    }
    return;
}

int8_t class_1462e6510::class_14633e180__vf114_off1()
{
    return (this->f0xb4_32 & 0x3e) == 10;
}

int32_t sub_140662aa0(struct s_140662aa0_0 *a1)
{
    struct s_140662aa0_32 *v1;
    struct s_140662aa0_33 *v2;
    bool v3, v8;
    int8_t v4, v6;
    uint64_t v5, v9;
    uint32_t v7;
    struct s_140662aa0_35 *v10;
    struct s_140662aa0_36 *v11;

    v1 = (struct s_140662aa0_32 *)a1->f0x48_64;
    v2 = (struct s_140662aa0_33 *)v1->f0x8_64;
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = (uint8_t)sub_145228e20(v2, v1->f0x48_32);
    } else if ((v2->f0x158_8 & 1) != 0) {
        v4 = 1;
    } else {
        v5 = sub_145228e20(v2, v1->f0x48_32);
        v4 = v5;
        if ((uint8_t)v5 == 0 && !v3) {
            v4 = (v2->f0x158_8 & 0x10) >> 4;
        }
    }
    v6 = *(uint8_t *)(a1->f0x8_64 + 90);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   != 4) {
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        v8 = v6 == 1;
        v9 = sub_140662ba0(((struct s_14023e560_33 *)(a1->f0x8_64)));
        v7 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 | v8);
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   != 2) {
        if ((v4 | (v6 == 1)) != 1) {
            return 0;
        }
        return v7;
    }
    v10 = (struct s_140662aa0_35 *)sub_1450fb340(a1->f0x110_32);
    if (v10 != NULL) {
        v11 = (struct s_140662aa0_36 *)sub_1450a16e0(v10->f0x9c_32);
        if (v11 != NULL) {
            if ((v4 | (v11->f0x2f0_8 == 0)) != 0 || v6 == 1) {
                return v7;
            }
            return 0;
        }
    }
    if ((v4 | (v6 == 1)) != 1) {
        return 0;
    }
    return v7;
}

int8_t sub_140662ba0(struct s_142123d30_0 *a1)
{
    uint32_t local_c;

    sub_140662bc0(a1, &local_c);
    return local_c != 0;
}

void sub_140662bc0(struct s_142123d30_0 *a1, void *a2)
{
    struct s_140662bc0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140662bc0_32 *)sub_142123d30(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_140662bf0(struct s_140667990_0 *a1)
{
    sub_140667990(a1, 1, 0); return;
}

uint64_t sub_140662c00(struct s_140662c00_0 *a1, void *a2)
{
    struct s_140662c00_32 *v1;
    uint64_t v2;
    struct s_14488ecf0_0 *v3, *v4;
    uint64_t local_28;
    uint64_t local_20;

    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_20, a1->f0x9a8_32, 1, 0, 1, 0);
    v1 = (struct s_140662c00_32 *)local_20;
    if (v1 != NULL) {
        sub_140240750(((struct class_1463cd830 *)(a1)), &local_28, v1->f0x320_32, 1, 0);
        v2 = local_28;
        *(uint64_u *)a2 = v2;
        if (v2 != 0) {
            return v2;
        }
    }
    sub_140240750(((struct class_1463cd830 *)(a1)), &local_28, 0x7106ba11, 1, 0);
    v2 = local_28;
    *(uint64_u *)a2 = v2;
    if (v2 != 0) {
        return v2;
    }
    sub_140240750(((struct class_1463cd830 *)(a1)), &local_28, 0xac126d4e, 1, 0);
    v3 = (struct s_14488ecf0_0 *)local_28;
    *(ptr_u *)a2 = v3;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v2 = sub_14488ecf0(v3);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return v2;
        }
    }
    sub_140240750(((struct class_1463cd830 *)(a1)), &local_28, 0xdcc70dda, 1, 0);
    v4 = (struct s_14488ecf0_0 *)local_28;
    *(ptr_u *)a2 = v4;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v2 = sub_14488ecf0(v4);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
    }
    sub_140240750(((struct class_1463cd830 *)(a1)), &local_28, 0xb80c6ae8, 1, 0);
    v2 = local_28;
    *(uint64_u *)a2 = v2;
    return v2;
}

void class_146685a80::vf54(struct s_140662d40_1 *a2, uint64_t a3)
{
    struct s_140662d40_37 *v1;
    uint32_t v2;
    uint64_t v3, v9;
    struct s_140662d40_34 *v4;
    struct s_140662d40_33 *v5;
    void *v6;
    struct s_140662d40_35 *v7;
    struct s_140662d40_36 *v8;

    if ((uint32_t)a3 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1406618e0(*(uint32_u *)(this->f0x8_64 + 104), 0) != 0), 0)) {
            v1 = (struct s_140662d40_37 *)((void * (*)(FD_ANYARGS))sub_1453d5d80)(this->f0x110_32, 0);
            if (v1 != NULL) {
                v2 = v1->f0x9c_32;
                if ((uint8_t)sub_144fe6650(v2) != 0) {
                    v3 = ((uint64_t)(((char *)(sub_1405e5f00(v2))) + 474));
                    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfb;
                }
            }
        }
        a3 = (uint32_t)a3;
        if (this->f0x19c_32 == 2 || a2->f0xe68_32 == 2) {
            v4 = (struct s_140662d40_34 *)this->f0x438_64;
            if (v4 != NULL && (v4->f0x0_64 != 0 || v4->f0x8_8 == 1)) {
                sub_14570d910(this);
            }
        }
        v5 = (struct s_140662d40_33 *)this->f0x120_64;
        if (v5 != NULL) {
            v6 = (void *)v5->f0x8_64;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 5))(v6, a2, a3)   == 4) {
                sub_143166620(((struct s_143131a10_0 *)(this->f0x120_64)));
            }
        }
    }
    if (this->f0x460_8 != 1) {
        ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf54(a2, a3); return;
    }
    v7 = (struct s_140662d40_35 *)sub_1453d5d80(this->f0x110_32);
    if (v7 != NULL) {
        v8 = (struct s_140662d40_36 *)sub_144eaa530(v7->f0x9c_32);
        if (v8 != NULL) {
            v9 = ((uint64_t)(sub_1451cada0(v8->f0x9c_32)));
            if (v9 != 0) {
                sub_140de80f0(((struct s_1401bd0b0_0 *)(v9 + 2240)));
            }
        }
    }
    this->f0x460_8 = 0;
    a3 = (uint32_t)a3;
    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf54(a2, a3); return;
}

void class_1466851e0::sub_140662eb0()
{
    struct s_140662eb0_32 *v1;
    struct s_145359720_0 *v2;
    struct s_145359720_1 *v3;
    uint8_t v4, v5, v6, v7, v8, v10, v11, v12, v13;
    uint64_t v9;
    struct s_1406678b0_0 *v14;
    uint8_t local_4e;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_140662eb0_32 *)sub_144dd0bd0(this->f0x110_32);
    local_48 = (uint64_t)v1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (struct s_145359720_0 *)this->f0x8_64;
    v3 = (struct s_145359720_1 *)this->f0x48_64;
    v4 = this->f0x39c_8;
    v5 = this->f0x39a_8;
    v6 = this->f0x39b_8;
    v7 = this->f0x39d_8;
    local_4e = v4;
    v8 = (uint8_t)sub_145359720(v2, v3, 0) != 0 ? 1 : (uint32_t)v5;
    this->f0x39a_8 = v8;
    v9 = ((uint64_t)(sub_145359720(v2, v3, 0)));
    local_4c = v5;
    local_4d = v6;
    if ((uint8_t)v9 != 0) {
        v10 = 1;
    } else {
        v10 = (uint8_t)sub_145359720(v2, v3, 11) != 0 ? 1 : (uint32_t)v6;
    }
    this->f0x39b_8 = v10;
    v11 = (uint8_t)sub_145359720(v2, v3, 11) != 0 ? 1 : (uint32_t)v4;
    this->f0x39c_8 = v11;
    v12 = (uint8_t)sub_145359720(v2, v3, 20) | v7;
    v13 = v12 & 1;
    this->f0x39d_8 = v13;
    if (__builtin_expect(!!(v8 != 0 || v10 != 0 || v11 != 0 || v13 != 0), 0)) {
        v14 = (struct s_1406678b0_0 *)sub_1406663a0(v1->f0x9c_32);
        if (v14 != NULL) {
            sub_1406678b0(v14, v8 & (v5 ^ 1), v10 & (v6 ^ 1), v11 & (v4 ^ 1), v12 & ~v7 & 1);
        }
    }
    return;
}

void class_1466865e0::vf52(uint64_t a2, uint32_t a3)
{
    void *v1;

    if (__builtin_expect(!!(a3 == 2), 1)) {
        this->f0x179_8 = this->f0x179_8 & 0xdf;
        this->sub_140664f40(1); return;
    }
    if (a3 == 0) {
        if ((uint8_t)sub_145335db0(this->f0x10c_32, this->f0x118_8) != 0) {
            v1 = ((char *)((void *)this)) + 264;
            sub_140004b40(((struct s_140004b40_0 *)(&g_149fd6458)));
            sub_140664000(((struct s_140607850_1 *)(v1)), 1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fd6458))); return;
        }
    }
    return;
}

uint64_t sub_1406630b0(struct s_1406630b0_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_1406630b0_32 *v1;
    uint64_t v2;
    void *v3, *v11, *v12;
    uint8_t v4, v5, v6, v7, v8, v9, v10;

    v1 = (struct s_1406630b0_32 *)sub_144eae890(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1406630b0_32 *)sub_144d9fa40(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = ((char *)((void *)v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return (uint64_t)v1;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 160);
    if (v11 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_145228e20(((struct s_14023d040_32 *)(a1->f0x8_64)), a1->f0x48_32) == 0) {
        if ((uint8_t)sub_1450fe3e0(a1) == 0) {
            return sub_144f7bd40(((struct s_1400716e0_0 *)(((char *)(v11)) + 168)), 0x2deefadd7c6bf4de, 0, 2);
        }
    }
    v12 = ((char *)(v11)) + 168;
    sub_144f7bd40(((struct s_1400716e0_0 *)(v12)), 0x2deefadd7c6bf4de, 1, 2);
    return sub_144f82240(((struct s_1400716e0_0 *)(v12)), 0x2deefadd1ae7daae, a3, 2);
}

void sub_1406631e0(struct class_1466854c0 *a1)
{
    struct s_1406631e0_32 *v1;
    struct s_1406631e0_34 *v2;
    uint8_t v3, v5, v11, v12, v14, v15, v16, v17, v18;
    uint64_t v4, v8, v9;
    uint128_t v6, v7;
    void *v10, *v13;

    v1 = (struct s_1406631e0_32 *)sub_144eae890(a1->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1406631e0_34 *)a1->f0x48_64;
    v3 = *(uint32_u *)(a1->f0x8_64 + 184);
    if ((uint8_t)sub_145228e20(((struct s_14023d040_32 *)(v2->f0x8_64)), v2->f0x48_32) == 0) {
        v4 = sub_1450fe3e0(v2);
        v5 = (uint8_t)v4 ^ 1;
    } else {
        v5 = 0;
    }
    if ((v3 & 2) == 0) {
        v6 = 0x3f800000;
    } else {
        v6 = 0;
    }
    if (v5 != 0) {
        v7 = v6;
    } else {
        v7 = 0x3e800000;
    }
    if ((v3 & 6) == 0) {
        v6 = v7;
    }
    if (!(1.0f > as_f32((uint32_t)v6))) {
        return;
    }
    v8 = sub_144d9fa40(v1->f0x9c_32);
    if (v8 == 0) {
        return;
    }
    v9 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v10 = (void *)(v8 + v9);
    v11 = *(uint8_t *)(((char *)(v10)) + 24);
    if (v11 != 30) {
        v12 = v11;
        v13 = *(ptr_u *)(v8 + ((uint64_t)v12 << 3) + 160);
        if (v13 == NULL) {
            return;
        }
        sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v13)) + 168)), 0x2deefaddda4ae18c, v6, 2); return;
    }
    v14 = *(uint8_t *)(((char *)(v10)) + 25);
    if (v14 != 30) {
        v12 = v14;
        v13 = *(ptr_u *)(v8 + ((uint64_t)v12 << 3) + 160);
        if (v13 == NULL) {
            return;
        }
        sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v13)) + 168)), 0x2deefaddda4ae18c, v6, 2); return;
    }
    v15 = *(uint8_t *)(((char *)(v10)) + 26);
    if (v15 != 30) {
        v12 = v15;
    } else {
        v16 = *(uint8_t *)(((char *)(v10)) + 27);
        if (v16 != 30) {
            v12 = v16;
        } else {
            v17 = *(uint8_t *)(((char *)(v10)) + 28);
            if (v17 != 30) {
                v12 = v17;
            } else {
                v18 = *(uint8_t *)(((char *)(v10)) + 29);
                if (v18 == 30) {
                    return;
                }
                v12 = v18;
            }
        }
    }
    v13 = *(ptr_u *)(v8 + ((uint64_t)v12 << 3) + 160);
    if (v13 != NULL) {
        sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v13)) + 168)), 0x2deefaddda4ae18c, v6, 2); return;
    }
    return;
}

void sub_140663310(struct s_140663310_0 *a1)
{
    struct s_140663310_32 *v1;
    uint64_t v2;
    struct s_140663310_33 *v3;
    struct s_140663310_35 *v4;
    struct s_140663310_36 *v5;

    if ((a1->f0x438_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_140663310_32 *)sub_144eae890(a1->f0x110_32);
    v2 = sub_1453597b0(((void *)(a1->f0x8_64)), 17);
    if (__builtin_expect(!!(v1 == NULL || (uint8_t)v2 == 0), 1)) {
        return;
    }
    v3 = (struct s_140663310_33 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v1->f0x9c_32, 17);
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_140663310_35 *)(*(ptr_u *)(v3->f0x658_64 + 32)));
    if (__builtin_expect(!!(v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 354), 0)) {
        if (__builtin_expect(!!((v4->f0x518_8 & 0x10) == 0), 0)) {
            sub_14573c3b0(((struct s_1401f16c0_32 *)(v4)), 14);
        }
        if (*(uint8_t *)(a1->f0x48_64 + 80) == 1) {
            sub_143059280(((void *)(v4->f0x138_64)), v4->f0x140_16, v1, 0, 0);
        }
    }
    v5 = ((struct s_140663310_35 *)(*(ptr_u *)(v3->f0x658_64 + 40)));
    if (v5 == NULL) {
        return;
    }
    if ((v5->f0xd0_32 & 0x7ff) != 354) {
        return;
    }
    if (__builtin_expect(!!((v5->f0x518_8 & 0x10) == 0), 0)) {
        sub_14573c3b0(((struct s_1401f16c0_32 *)(v5)), 14);
    }
    if (*(uint8_t *)(a1->f0x48_64 + 80) == 1) {
        sub_143059280(((void *)(v5->f0x138_64)), v5->f0x140_16, v1, 0, 0);
    }
    return;
}

void class_1466854c0::sub_140663450()
{
    struct s_140663450_32 *v1;
    void *v2;
    uint64_t v3, v8, v9, v10;
    uint32_t v4, v6, v7;
    struct s_140663450_33 *v5;
    uint8_t local_60[13];
    uint8_t local_50[32];

    v1 = (struct s_140663450_32 *)sub_144eae890(this->f0x110_32);
    v2 = (void *)this->f0x8_64;
    v3 = sub_1453597b0(v2, 20);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (((uint8_t)sub_1453597b0(v2, 19) | (uint8_t)v3) != 1) {
        return;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_140663450_33 *)((void * (*)(FD_ANYARGS))sub_1450e1520)(v4, 19);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)v3 != 0 || *(uint8_t *)(this->f0x48_64 + 80) != 0) {
        v6 = v4;
        v7 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_14166aa10)(v1, 19);
        v6 = v1->f0x9c_32;
        v7 = 2;
    }
    v8 = ((uint64_t)(sub_1451cada0(v6)));
    if (v8 != 0) {
        sub_1414f5970(((struct s_1414f5970_0 *)(v8 + 5136)), 0);
    }
    v9 = sub_1453597b0(((void *)(this->f0x8_64)), 28);
    this->f0x560_8 = v9;
    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
        v10 = ((int8_t (*)(FD_ANYARGS))sub_140b85020)(v5->f0x1c8_8, 28);
        if ((this->f0x561_8 & 1) == 0) {
            ((void (*)(FD_ANYARGS))sub_1439b11e0)(v5, 28);
            this->f0x561_8 = this->f0x561_8 | 1;
        }
        if ((uint8_t)v10 != 0) {
            return;
        }
        v9 = (uint32_t)v9;
    }
    *(ptr_u *)local_60 = v5;
    *(uint32_u *)&local_60[8] = v7;
    *(uint8_t *)&local_60[12] = v9;
    *(ptr_u *)local_50 = local_60;
    *(ptr_u *)&local_50[8] = (void *)sub_1448895c0;
    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_140242550(local_50);
    return;
}

uint64_t sub_140663590(struct s_140663590_0 *a1)
{
    uint64_t v1, v8, v10, v12, v14, v22;
    struct s_140663590_32 *v2;
    struct s_14436abe0_0 *v3;
    struct s_140663590_33 *v4;
    void *v5, *v9, *v13, *v23;
    int32_t v6, v7, v15, v16, v17, v20, v21;
    struct s_140663590_34 *v11;
    struct s_1420cad50_1 *v18;
    struct s_140663590_35 *v19;
    uint32_t local_5c;
    uint8_t local_58[24];
    uint8_t local_30[16];

    v1 = a1->f0x48_64;
    v2 = ((struct s_14021d280_32 *)(*(ptr_u *)&g_14ab7ef10));
    local_5c = a1->f0x84_32;
    v3 = (struct s_14436abe0_0 *)v2->f0x10_64;
    v4 = (struct s_140663590_33 *)sub_1453597d0(((void *)(v1)), 0xffffffff);
    if (v4 == NULL) {
        sub_145359990(sub_145359980(((void *)(v1))), ((struct s_1453599b0_0 *)(local_30)));
        v5 = *(ptr_u *)&local_30[8];
        v4 = (struct s_140663590_33 *)sub_14436abe0(v3);
        sub_140665c20(((struct s_1400056a0_0 *)(((char *)(v5)) + 16)), ((struct s_1400155c0_1 *)(local_58)), ((void *)(&g_146705378)));
        v6 = *(uint32_u *)&local_58[12];
        v7 = v6 & 0xf;
        v8 = v6 >> 4;
        if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 0), 0)) {
            v9 = *(ptr_u *)local_58;
            v10 = (v7 << 4) + (v8 * 272 + (uint64_t)v9);
            *(uint32_u *)(v10 + 16) = 0xffffffff;
            *(uint64_u *)(v10 + 24) = 0;
            v11 = NULL;
            v12 = v7;
        } else {
            v12 = v7 << 4;
            v9 = *(ptr_u *)local_58;
            v11 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v9)) + v8 * 272 + v12 + 24)));
        }
        if ((void *)v11 != v4) {
            v13 = ((char *)(v9)) + v8 * 272;
            v14 = (v7 << 4) + (uint64_t)v13 + 24;
            if (v4 != NULL) {
                v15 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = ((struct s_1400189b0_35 *)(*(ptr_u *)v14));
            }
            if (v11 != NULL) {
                v16 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                if (v16 == 1) {
                    VCALL(v11, 0)(v11, 1, v13, v12);
                }
            }
            *(ptr_u *)v14 = v4;
        }
        sub_14515ada0(((struct s_140004b40_0 *)(*(uint64_u *)local_30)));
    }
    sub_1401ef860(((struct s_1401ef860_0 *)(v4)), &local_5c);
    sub_140665a50(((struct s_1401ef860_0 *)(v4)), &local_5c);
    v17 = a1->f0x110_32;
    v18 = (struct s_1420cad50_1 *)((uint64_t)v17 & 0x1ffff);
    if ((uint64_t)v18 == 0x1ffff) {
        return (uint64_t)v18;
    }
    v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
    if (v19 == NULL) {
        return (uint64_t)v18;
    }
    v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v18 << 2));
    if (((v20 >> 17) & 0x3ff) != v17 >> 22 || (v21 = v19->f0x30_32, (v20 & v21) != v21)) {
        return (uint64_t)v18;
    }
    v22 = v19->f0x0_64;
    if (v22 == 0) {
        return (uint64_t)v18;
    }
    sub_14021d8c0(((struct s_14021d8c0_0 *)(local_58)), ((void *)(v22 + (uint32_t)(uint64_t)v18 * v19->f0x8_32)), 0, 0);
    v18 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_58)));
    if (v18 != NULL) {
        v18 = (struct s_1420cad50_1 *)sub_14065f580(((struct s_1401ef860_0 *)(v4)), &local_5c, v18, 0);
    }
    v23 = *(ptr_u *)&local_58[16];
    if (v23 != NULL) {
        v18 = (struct s_1420cad50_1 *)VCALL(v23, 0)(v23, 1);
    }
    return (uint64_t)v18;
}

void class_1466865e0::vf54(uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;

    if ((this->f0x179_8 & 0x20) != 0) {
        return;
    }
    if ((uint8_t)sub_145335db0(this->f0x10c_32, this->f0x118_8) == 0) {
        v1 = 1;
    } else {
        v2 = ((char *)((void *)this)) + 264;
        if ((uint8_t)sub_1407c11e0(((struct s_140607850_1 *)(v2))) != 0) {
            v1 = 1;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149fd6458)));
            v1 = (uint8_t)sub_140663f80(((struct s_140607850_1 *)(v2))) != 0 ? (uint32_t)1 : 8;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fd6458)));
        }
    }
    if (v1 == a3) {
        this->sub_140666550();
        this->f0x179_8 = this->f0x179_8 | 0x20;
    }
    return;
}

void class_146685a80::vf52(struct s_140663830_1 *a2, uint64_t a3)
{
    struct s_140663830_33 *v1;
    struct s_140663830_34 *v2;
    void *v3, *v9;
    struct s_140663830_35 *v4;
    struct s_140663830_37 *v5;
    uint32_t v6;
    uint64_t v7;
    struct s_140663830_32 *v8;
    uint64_t local_40;
    uint8_t local_38[32];

    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf52(a2, a3);
    if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
        v1 = (struct s_140663830_33 *)this->f0x8_64;
        if (__builtin_expect(!!((uint8_t)sub_145359720(((struct s_14023e560_33 *)(v1)), ((struct s_14023cbc0_0 *)(this->f0x48_64)), 4) == 0), 1)) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145228e20)(a2->f0x8_64, a2->f0x48_32, 4)   != 0) {
                v2 = (struct s_140663830_34 *)sub_1450fb340(this->f0x110_32);
                if (v2 != NULL) {
                    v3 = (void *)v1->f0x40_64;
                    if ((uint8_t)sub_144d9db40(v3) != 0) {
                        v4 = (struct s_140663830_35 *)VCALL(v3, 2)(v3);
                        if (v4->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146dec808 + 104) && v2->f0x30_8 == 4) {
                            if (v2->f0xc0_16 != 12 && v2->f0xc2_16 != 12) {
                                *(ptr_u *)local_38 = &local_40;
                                *(ptr_u *)&local_38[8] = (void *)sub_144883060;
                                local_40 = (uint64_t)v2;
                                *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                                sub_140242550(local_38);
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_1406618e0(*(uint32_u *)(this->f0x8_64 + 104), 0) != 0) {
            v5 = (struct s_140663830_37 *)((void * (*)(FD_ANYARGS))sub_1453d5d80)(this->f0x110_32, 0);
            if (v5 != NULL) {
                v6 = v5->f0x9c_32;
                if ((uint8_t)sub_144fe6650(v6) != 0) {
                    v7 = ((uint64_t)(((char *)(sub_1405e5f00(v6))) + 474));
                    *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
                }
            }
        }
    } else if ((uint32_t)a3 == 0) {
        v8 = (struct s_140663830_32 *)this->f0x120_64;
        if (v8 != NULL) {
            v9 = (void *)v8->f0x8_64;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9)   == 4) {
                sub_143166510(((struct s_140663830_32 *)(this->f0x120_64))); return;
            }
        }
    }
    return;
}

void class_1466854c0::sub_140663990()
{
    struct s_140663990_32 *v1;
    void *v2;
    struct s_140663990_33 *v3;
    struct s_140663990_34 *v4;

    v1 = (struct s_140663990_32 *)sub_144eae890(this->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_1453597b0(v2, 26) == 0), 0)) {
        if ((uint8_t)sub_1453597b0(v2, 27) == 0 && this->f0x108_32 != 1) {
            return;
        }
    }
    if ((uint8_t)sub_1450fcb50(((struct s_14023dde0_0 *)(this))) == 0) {
        v3 = (struct s_140663990_33 *)sub_144e726b0(v1->f0x9c_32);
        if (v3 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1453597b0(v2, 26) == 0), 0)) {
                if (this->f0x108_32 == 1) {
                    ((void (*)(FD_ANYARGS))sub_141bd5170)(v3, 26);
                    v2 = (void *)this->f0x8_64;
                }
            } else {
                this->f0x561_8 = (this->f0x561_8 & 0xdf) | (v3->f0x3c7_8 << 5);
                v3->f0x3c7_8 = 1;
                ((void (*)(FD_ANYARGS))sub_141bd5170)(v3, 26);
                v2 = (void *)this->f0x8_64;
            }
            if ((uint8_t)sub_1453597b0(v2, 27) == 0) {
                if (this->f0x108_32 == 1) {
                    v3->f0x374_32 = 0;
                }
            } else {
                this->f0x561_8 = (this->f0x561_8 & 0xbf) | (v3->f0x3c6_8 << 6);
                v3->f0x3c6_8 = 1;
                v3->f0x374_32 = 0;
            }
        }
    }
    if ((uint8_t)sub_1453597b0(v2, 26) != 0 || this->f0x108_32 == 1) {
        v4 = (struct s_140663990_34 *)((void * (*)(FD_ANYARGS))sub_14528ee90)(v1->f0x9c_32, 26);
        if (v4 != NULL) {
            sub_1458be430(v4->f0x238_32, ((void *)(v4->f0x240_64))); return;
        }
    }
    return;
}

void class_1466854c0::vf54(struct s_140662d40_1 *a2, uint32_t a3)
{
    struct class_1466854c0 *self = this;
    struct s_140663b00_36 *v1;
    void *v2, *v24;
    struct s_140663b00_32 *v3;
    struct s_140663b00_33 *v4;
    int32_t v5, v9, v11, v14;
    struct s_140663b00_34 *v6;
    struct s_144885380_1 *v7;
    struct s_14149b2f0_0 *v8;
    struct s_140663b00_37 *v10;
    struct s_140e408b0_0 *v12;
    struct s_140663b00_38 *v13;
    struct s_14522cf70_0 *v15;
    float v16, v19;
    uint128_t v17;
    struct s_140663b00_40 *v18;
    struct s_14149b2f0_0 *v20;
    struct s_140663b00_41 *v21, *v22;
    bool v23;
    struct s_140663b00_42 *v25;
    struct s_140663b00_43 *v26;
    struct s_140663b00_44 *v27, *v28;
    struct s_140663b00_45 *v29, *v30;
    struct s_140663b00_46 *v31;
    uint8_t local_78[12];
    uint8_t local_68[32];

    if (__builtin_expect(!!(a3 != 8), 1)) {
        if (__builtin_expect(!!(a3 == 1), 0)) {
            v1 = (struct s_140663b00_36 *)sub_144eae890(self->f0x110_32);
            if (v1 == NULL) {
                ((struct class_1466851e0 *)((struct class_1466851e0 *)self))->vf54(a2, a3); return;
            }
            if (__builtin_expect(!!(self->f0x560_8 == 1), 0)) {
                sub_144887490(self, 0, *(uint8_t *)(self->f0x48_64 + 80), 0);
            }
            if (a2->f0x51_8 == 0) {
                sub_1406660a0(self, v1->f0x9c_32);
            } else {
                self->f0x561_8 = self->f0x561_8 | 4;
            }
            if (__builtin_expect(!!((uint8_t)sub_1453597b0(((void *)(self->f0x8_64)), 36) == 0 && self->f0x53c_32 != 0), 0)) {
                self->sub_145e75dd0(0);
            }
            if (self->f0x19c_32 == 2 || a2->f0xe68_32 == 2) {
                v2 = (void *)self->f0x568_64;
                if (v2 != NULL && *(uint64_u *)v2 != 0) {
                    sub_14570d910(self);
                }
            }
        } else {
            if (__builtin_expect(!!(a3 != 0), 0)) {
                ((struct class_1466851e0 *)((struct class_1466851e0 *)self))->vf54(a2, a3); return;
            }
            v3 = (struct s_140663b00_32 *)sub_144eae890(self->f0x110_32);
            if (v3 == NULL) {
                self->sub_1407d05b0();
                ((struct class_1466851e0 *)((struct class_1466851e0 *)self))->vf54(a2, a3); return;
            }
            v4 = (struct s_140663b00_33 *)sub_144f12500(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x216_8 = v4->f0x216_8 | 4;
                v5 = *(uint32_u *)(self->f0x8_64 + 164);
                if (v5 != 0) {
                    sub_1439964a0(((struct s_1409c9040_0 *)(v4)), v5);
                }
            }
            v6 = (struct s_140663b00_34 *)self->f0x8_64;
            v7 = (struct s_144885380_1 *)v6->f0x78_64;
            if (v7 != NULL) {
                sub_144885380(v3, v7, 1, ((struct s_1400525e0_33 *)(a2)));
                v6 = (struct s_140663b00_34 *)self->f0x8_64;
            }
            sub_142123e00(((struct s_140225460_33 *)(v6)), self->f0x110_32);
            sub_142123e40(((void *)(self->f0x8_64)));
            self->sub_142123e70();
            sub_1406630b0(((struct s_14023cbc0_0 *)(self->f0x48_64)), self->f0x110_32, 1.0f);
            if (self->f0x54c_32 != 0) {
                v8 = (struct s_14149b2f0_0 *)sub_144f12500(v3->f0x9c_32);
                if (v8 != NULL) {
                    sub_14149b2f0(v8, ((char *)((void *)self)) + 1356);
                }
                self->f0x54c_32 = 0;
            }
            self->sub_1407d05b0();
        }
        ((struct class_1466851e0 *)((struct class_1466851e0 *)self))->vf54(a2, a3); return;
    }
    v9 = self->f0x110_32;
    v10 = (struct s_140663b00_37 *)sub_144eae890(v9);
    if (v10 != NULL) {
        if (self->f0x458_32 == 0) {
            v11 = v9;
        } else {
            v12 = (struct s_140e408b0_0 *)sub_144f12500(v10->f0x9c_32);
            if (v12 == NULL) {
                v11 = v9;
            } else {
                v13 = (struct s_140663b00_38 *)sub_140e408b0(v12);
                sub_1431b21d0(v13->f0x14_32, ((void *)(v13->f0x18_64)), self->f0x458_32, 1);
                v11 = self->f0x110_32;
            }
        }
        v14 = *(uint32_u *)(sub_144eae890(v11) + 156);
        v15 = (struct s_14522cf70_0 *)sub_144e726b0(v14);
        if (v15 != NULL) {
            v16 = self->f0x508_f32;
            ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v15,   &v17);
            if (f32_lessgreater(v16, as_f32((uint32_t)v17)) || f32_unordered(v16, as_f32((uint32_t)v17))) {
                v18 = ((struct s_140004550_0 *)(*(ptr_u *)(self->f0x8_64 + 104)));
                if (v18 == NULL) {
                    v19 = 0.0f;
                } else {
                    v19 = v18->f0xc_f32;
                    if (0.0f > v19) goto L_b39;
                }
                *(ptr_u *)local_68 = local_78;
                *(ptr_u *)&local_68[8] = (void *)sub_144887a50;
                *(ptr_u *)local_78 = v10;
                *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
                *(float_u *)&local_78[8] = v19;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                sub_140242550(local_68);
            }
        }
    L_b39:
        v20 = (struct s_14149b2f0_0 *)sub_144f12500(v10->f0x9c_32);
        if (v20 != NULL) {
            sub_14149b2f0(v20, ((char *)((void *)self)) + 1356);
        }
        if ((self->f0x561_8 & 4) != 0) {
            sub_1406660a0(self, v10->f0x9c_32);
        }
        if ((uint8_t)sub_1453597b0(((void *)(self->f0x8_64)), 36) != 0 && self->f0x53c_32 != 0) {
            self->sub_145e75dd0(0);
        }
    }
    v21 = (struct s_140663b00_41 *)self->f0x430_64;
    if (v21 != NULL) {
        v22 = (struct s_140663b00_41 *)atomic_cas64((uint64_t)&self->f0x430_64, (uint64_t)v21, 0);
        v23 = v21 == v22;
        if ((uint64_t)v21 == (v23 ? (uint64_t)v21 : (uint64_t)v22)) {
            v24 = ((char *)((void *)self)) + 1040;
            v25 = (struct s_140663b00_42 *)v21->f0x18_64;
            for (; v25 != NULL; v25 = ((struct s_140663b00_42 *)(v25->f0x0_64))) {
                v26 = (struct s_140663b00_43 *)v25->f0x8_64;
                if (((v24 == v26) & ((uint64_t)v26 != v25->f0x18_64)) == 1) {
                    v25->f0x8_64 = v26->f0x10_64;
                    v25->f0x28_8 = v25->f0x28_8 & 0xfe;
                }
            }
            v27 = (struct s_140663b00_44 *)v21->f0x0_64;
            if (v27 == v24) {
                v21->f0x0_64 = v27->f0x10_64;
                self->f0x420_64 = 0;
                v28 = (struct s_140663b00_44 *)v21->f0x0_64;
                if (v28 != NULL) {
                    v28->f0x18_64 = 0;
                } else {
                    v21->f0x8_64 = 0;
                }
            } else {
                v29 = (struct s_140663b00_45 *)v21->f0x8_64;
                if (v29 == v24) {
                    v21->f0x8_64 = v29->f0x18_64;
                    self->f0x428_64 = 0;
                    v30 = (struct s_140663b00_45 *)v21->f0x8_64;
                    if (v30 != NULL) {
                        v30->f0x10_64 = 0;
                    }
                } else {
                    v31 = (struct s_140663b00_46 *)self->f0x420_64;
                    *(ptr_u *)(self->f0x428_64 + 16) = v31;
                    v31->f0x18_64 = self->f0x428_64;
                    *(uint128_t *)&self->f0x420_64 = 0;
                }
            }
            v21->f0x10_64 = v21->f0x10_64 - 1;
        }
    }
    self->f0x561_8 = self->f0x561_8 & 0xef;
    ((struct class_1466851e0 *)((struct class_1466851e0 *)self))->vf54(a2, 8);
    return;
}

int8_t sub_140663f80(struct s_140663f80_0 *a1)
{
    uint8_t v1, v8;
    uint32_t v2;
    struct s_140663f80_32 *v3;
    struct s_140663f80_33 *v4;
    uint64_t v5, v7;
    uint32_t v6;

    v1 = a1->f0x10_8;
    v2 = a1->f0x4_32;
    v3 = (struct s_140663f80_32 *)sub_145335e90(v2, v1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (struct s_140663f80_33 *)sub_140661f40(v2, v1);
        if (v4 != NULL) {
            v5 = sub_140665150(a1);
            v6 = (uint32_t)sub_1453d2f00(v4->f0xe4_32, ((void *)(v4->f0xe8_64)), (uint32_t)v5);
            if (v6 >= 0) {
                v7 = (uint64_t)(uint32_t)v6 * 80;
                return *(uint8_t *)(v4->f0xf8_64 + v7 + 69) & 1;
            }
        }
        v8 = 0;
    } else {
        v8 = (v3->f0xf9_8 & 4) >> 2;
    }
    return v8;
}

void sub_140664000(struct s_140664000_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_140664000_32 *v3;
    struct s_140664000_33 *v4;
    uint64_t v5, v7;
    int32_t v6;

    v1 = a1->f0x4_32;
    v2 = a1->f0x10_8;
    v3 = (struct s_140664000_32 *)sub_145335e90(v1, v2);
    if (v3 == NULL) {
        v4 = (struct s_140664000_33 *)sub_140661f40(v1, v2);
        if (v4 != NULL) {
            v5 = sub_140665150(a1);
            v6 = (uint32_t)sub_1453d2f00(v4->f0xe4_32, ((void *)(v4->f0xe8_64)), (uint32_t)v5);
            if (v6 >= 0) {
                v7 = v4->f0xf8_64 + (uint64_t)(uint32_t)v6 * 80 + 69;
                *(uint8_t *)v7 = (*(uint8_t *)v7 & 0xfe) | a2;
            }
        }
    } else {
        v3->f0xf8_32 = (v3->f0xf8_32 & 0xfffffbff) | ((uint32_t)a2 << 10);
    }
    return;
}

void sub_1406640a0(struct class_1466854c0 *a1, uint8_t a2)
{
    struct s_1406640a0_33 *v1;
    uint32_t v2, v7, v15, v18, v29, v31, v34, v39, v44, v51, v52, v53;
    uint64_t v3, v9, v10, v16, v19, v20, v21, v22, v24, v25, v27, v28, v36, v37, v40, v41, v42, v43, v45,
        v54;
    uint8_t v4, v5, v6, v11, v13, v23, v32;
    struct s_1406640a0_34 *v8;
    struct s_1406640a0_35 *v12;
    void *v14, *v17, *v46;
    struct s_1406640a0_41 *v26;
    struct s_1406640a0_37 *v30;
    struct s_1406640a0_38 *v33;
    struct s_1406640a0_42 *v35;
    struct s_1406640a0_43 *v38;
    struct s_1406640a0_40 *v47;
    v256_t v48, v49;
    uint16_t v50;
    uint8_t local_178[88];
    uint64_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[48];
    uint8_t local_d8[16];
    uint8_t local_c8[70];
    uint64_t local_80;
    uint64_t local_60;

    v1 = ((struct s_1406640a0_33 *)(*(ptr_u *)(a1->f0x8_64 + 112)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    *(ptr_u *)&local_178[72] = a1;
    v2 = a1->f0x110_32;
    *(uint8_t *)&local_178[51] = a2;
    v3 = sub_144eae890(v2);
    v4 = v1->f0x2_8;
    *(uint64_u *)&local_178[64] = v3;
    if (v4 == 0) {
        if (v1->f0x0_8 != 1) {
            v5 = 0;
        } else {
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_178[72] + 72) + 80);
        }
    } else {
        v5 = 1;
    }
    if (*(uint64_u *)&local_178[64] == 0) {
        return;
    }
    v6 = v1->f0x0_8 | v5;
    *(uint64_u *)&local_178[80] = v1->f0x20_64;
    if (v6 == 0 && *(uint64_u *)&local_178[80] == 0) {
        return;
    }
    if ((uint8_t)sub_144fc0700(((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[64]))) == 0) {
        return;
    }
    v7 = (uint32_t)sub_14522cfc0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[64])), local_108, 6);
    *(uint32_u *)&local_178[52] = v7;
    if (v7 == 0) {
        return;
    }
    *(uint16_u *)&local_178[60] = 257;
    *(uint32_u *)&local_178[56] = 0x1010101;
    v8 = (struct s_1406640a0_34 *)v1->f0x18_64;
    if (__builtin_expect(!!(v8 != NULL), 1)) {
        v9 = *(uint32_u *)&local_178[52];
        v10 = 0;
        v11 = 0;
        do {
            v12 = (struct s_1406640a0_35 *)sub_14546d520(((struct s_1400016d0_33 *)(*(uint64_u *)(local_178 + (v10 << 3) + 112))));
            if (__builtin_expect(!!(v12 == NULL), 0)) {
                v13 = 1;
            } else {
                v15 = v8->f0xc_32;
                v14 = (void *)v8->f0x10_64;
                v16 = (uint64_t)v15 << 2;
                v17 = ((char *)(v14)) + v16;
                if (v15 != 0) {
                    v18 = v12->f0x8_32;
                    while (*(uint32_u *)v14 != v18) {
                        if (v16 == 4) {
                            v14 = v17;
                            break;
                        }
                        v14 = ((char *)(v14)) + 4;
                        v16 = v16 - 4;
                    }
                }
                v19 = VCALL(v8, 1)(v8);
                if (__builtin_expect(!!(v19 == *(uint64_u *)&g_146df1188), 0)) {
                    v13 = v14 == v17;
                } else {
                    v20 = (uint64_t)v14 ^ (uint64_t)v17;
                    v21 = VCALL(v8, 1)(v8);
                    v22 = (v21 ^ *(uint64_u *)&g_146df11a8) | v20;
                    v13 = v22 != 0;
                }
            }
            *(uint8_t *)(local_178 + v10 + 56) = v13;
            v23 = v11 | v13;
            v10 = v10 + 1;
            v11 = v23;
        } while (v10 != v9);
        if ((v23 & 1) == 0) {
            return;
        }
    }
    if (v5 == 0) {
        if (*(uint8_t *)&local_178[51] != 0) {
            return;
        }
        if (__builtin_expect(!!(v1->f0x0_8 != 1), 1)) {
            if (*(uint64_u *)&local_178[80] == 0) {
                return;
            }
            v24 = *(uint32_u *)&local_178[52];
            v25 = 0;
            do {
                if (*(uint8_t *)(local_178 + v25 + 56) == 1) {
                    v26 = (struct s_1406640a0_41 *)v1->f0x20_64;
                    sub_143043530(((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[64])), ((struct s_1400016d0_33 *)(*(uint64_u *)(local_178 + (v25 << 3) + 112))), v26->f0x0_32, v26->f0x4_32, v26->f0x8_8, 0);
                }
                v25 = v25 + 1;
            } while (v24 != v25);
            return;
        }
        v27 = *(uint32_u *)&local_178[52];
        v28 = 0;
        v29 = 0;
        do {
            if (*(uint8_t *)(local_178 + v28 + 56) != 1) goto continue_b36;
            v30 = ((struct s_1406640a0_37 *)(*(ptr_u *)(local_178 + (v28 << 3) + 112)));
            if (v30 == NULL) {
                v31 = 0x1ffff;
            } else {
                v32 = v30->f0x30_8;
                v33 = ((struct s_1406640a0_38 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3))));
                v34 = (uint32_t)(((uint64_t)v30 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
                v31 = (((uint32_t)v32 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)(local_178 + ((uint64_t)v29 << 2) + 96) = v31;
            v29 = v29 + 1;
        continue_b36:
            v28 = v28 + 1;
        } while (v27 != v28);
        if (v29 == 0) {
            return;
        }
        v35 = ((struct s_1406640a0_42 *)(*(ptr_u *)&local_178[64]));
        v36 = (uint32_t)v1->f0x1_8 << 6;
        v37 = sub_144e238f0(v35->f0x9c_32);
        v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v39 = (uint32_t)(((uint64_t)v35 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_d8 = (*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000) | v39;
        *(uint32_u *)&local_d8[4] = ((uint32_t)(uint8_t)v37 << 20) + v36 + 2052;
        *(uint32_u *)&local_d8[8] = v29 > 3 ? v29 : 3;
        memcpy(local_c8, local_118, (uint64_t)v29 << 2);
        *(uint32_u *)&local_d8[12] = v29;
        local_80 = (uint64_t)local_d8;
        v40 = (uint64_t)sub_144888680;
        v41 = (uint64_t)&local_80;
        v42 = (uint64_t)sub_144888890;
        v43 = (uint64_t)sub_143672840;
    } else {
        v44 = v1->f0x10_32;
        if (v44 == 0) {
            v45 = 0;
        } else {
            sub_140240750(((struct class_1463cd830 *)(*(uint64_u *)(*(uint64_u *)&local_178[72] + 72))), local_d8, v44, 1, 0);
            v46 = *(ptr_u *)local_d8;
            if (v46 == NULL) {
                v45 = 0;
            } else {
                v45 = ((uint32_t (*)(FD_ANYARGS))VCALL(v46, 6))(v46)   == 24 ? (uint64_t)v46 : 0;
            }
        }
        sub_1454f86a0(((struct s_140005030_32 *)(&local_120)), *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_178[72] + 72) + 96), 0);
        v47 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v48 = *(v256_u *)local_108;
        v49 = *(v256_u *)&local_108[16];
        v50 = *(uint16_u *)&local_178[60];
        v51 = *(uint32_u *)&local_178[56];
        v52 = (uint32_t)((*(uint64_u *)&local_178[64] - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
        v53 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v52 << 2)) & 0xfffe0000;
        *(uint8_t *)local_d8 = *(uint8_t *)&local_178[51];
        v54 = local_120;
        *(uint32_u *)&local_d8[4] = v53 | v52;
        *(uint32_u *)&local_d8[8] = *(uint32_u *)&local_178[52];
        *(uint64_u *)local_c8 = v45;
        *(uint64_u *)&local_c8[8] = v54;
        *(v256_u *)&local_c8[16] = v48;
        *(v256_u *)&local_c8[32] = v49;
        *(uint32_u *)&local_c8[64] = v51;
        *(uint16_u *)&local_c8[68] = v50;
        local_60 = (uint64_t)local_d8;
        v40 = (uint64_t)sub_1448882a0;
        v41 = (uint64_t)&local_60;
        v42 = (uint64_t)sub_144888640;
        v43 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v41 + 8) = v40;
    *(uint64_u *)(v41 + 16) = v42;
    *(uint64_u *)(v41 + 24) = v43;
    sub_140242550(((void *)(v41)));
    return;
}

void class_1466851e0::vf54(struct s_140662d40_1 *a2, uint64_t a3)
{
    int64_t v1, v4, v14, v15, v23, v25;
    struct s_1406644f0_32 *v2, *v11;
    uint32_t v3, v6, v7, v13, v17, v18, v19;
    struct s_1406644f0_37 *v5;
    void *v8, *v9, *v20, *v24, *v27;
    struct s_141307e40_0 *v10;
    uint8_t v12;
    struct s_1406644f0_33 *v16;
    struct s_1456d01a0_0 *v21;
    int32_t v22;
    struct s_1406644f0_34 *v26;
    struct s_1406644f0_35 *v28;

    if ((uint32_t)a3 == 0) {
        v1 = this->vt->vf84(this);
        if ((uint8_t)v1 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_14570d910)(this,   &v1);
        }
        v2 = (struct s_1406644f0_32 *)a2->f0x8_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if ((v2->f0x158_8 & 1) != 0) {
                v3 = this->f0x3a4_32;
                v4 = (uint64_t)v3 & 0x1ffff;
                if (v4 == 0x1ffff) goto L_b47;
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                if (v5 == NULL) goto L_b47;
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) != v3 >> 22) goto L_b47;
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) goto L_b47;
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) goto L_b47;
                v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                if (*(uint8_t *)(((char *)(v9)) + 48) != 3) goto L_b47;
                if (sub_1453df200(3) != 0) {
                    v10 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6818));
                    if (v10 != NULL) {
                        sub_141307e40(v10, ((struct s_1400016d0_33 *)(v9)));
                    }
                }
                this->f0x3a4_32 = 0x1ffff;
                v11 = (struct s_1406644f0_32 *)a2->f0x8_64;
                if (v11 == NULL) goto L_b9;
                v12 = (v11->f0x158_8 & 1) == 0;
            } else {
                v12 = 1;
            }
            if (v12 == 0) goto L_b47;
        }
    L_b9:
        if (this->f0x3b8_32 != 0) {
        L_b47:
            this->vt->vf78(this, -1.0f, 0);
        }
        v13 = this->f0x110_32;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) {
            v15 = v13;
        } else {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v16 == NULL) {
                v15 = v13;
            } else {
                v17 = v13 >> 22;
                v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                if (((v18 >> 17) & 0x3ff) != v17) {
                    v15 = v17;
                } else {
                    v19 = v16->f0x30_32;
                    if ((v18 & v19) != v19) {
                        v15 = v19;
                    } else {
                        v15 = v16->f0x0_64;
                        if (__builtin_expect(!!(v15 != 0), 1)) {
                            sub_1406658c0(this, ((struct s_1400016d0_33 *)(v15 + (uint32_t)v14 * v16->f0x8_32)));
                            v15 = __clobbered_rdx;
                        }
                    }
                }
            }
        }
        if (a2->f0x50_8 == 1 && (this->f0x310_8 != 1 || this->f0x30c_8 == 1)) {
            if (sub_144dd0bd0(this->f0x110_32) == 0) {
                v15 = __clobbered_rdx;
            } else {
                sub_140665980(((struct s_140665980_0 *)(this)), 0, 0);
                v15 = __clobbered_rdx;
            }
        }
        v20 = (void *)this->f0x120_64;
        if (v20 == NULL) {
            a3 = 0;
            ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf54(__noarg, a3); return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 8))(v20, v15, 0)   != 0) {
            v21 = (struct s_1456d01a0_0 *)sub_140664a00(((void *)(this->f0x120_64)));
            if (v21 != NULL) {
                sub_1456d01a0(v21);
            }
        }
        a3 = 0;
    } else if ((uint32_t)a3 != 1) {
        if ((uint32_t)a3 != 8) {
            ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf54(__noarg, a3); return;
        }
        v22 = this->f0x2fc_32;
        if (__builtin_expect(!!(v22 > 0), 0)) {
            v23 = 0;
            for (;;) {
                v24 = *(ptr_u *)(this->f0x300_64 + (v23 << 3));
                if (v24 != NULL) {
                    VCALL(v24, 0)(v24, 1);
                }
                v23 = v23 + 1;
                if ((uint32_t)v22 == v23) break;
            }
        }
        this->f0x2fc_32 = 0;
        v25 = this->f0x300_64;
        if (__builtin_expect(!!(v25 != 0), 0)) {
            sub_144d9c130(v25);
        }
        this->f0x300_64 = 0;
        this->f0x2f8_32 = 0;
        if (__builtin_expect(!!((uint8_t)sub_145359720(((struct s_14023e560_33 *)(this->f0x8_64)), ((struct s_14023cbc0_0 *)(this->f0x48_64)), 3) != 0), 0)) {
            v26 = (struct s_1406644f0_34 *)sub_144dd0bd0(this->f0x110_32);
            if (v26 != NULL) {
                v26->f0xee_8 = v26->f0xee_8 & 0xdf;
            }
        }
        if (this->f0x310_8 != 1 || this->f0x30c_8 == 1) {
            v27 = (void *)sub_144dd0bd0(this->f0x110_32);
            if (v27 != NULL) {
                sub_140665980(((struct s_140665980_0 *)(this)), 0, 0);
                if (this->f0x310_8 == 1 && this->f0x30c_8 == 1) {
                    VCALL(v27, 98)(v27, 5);
                }
            }
        }
        if ((int8_t)this->f0x6c_8 >= 0) {
            if ((uint8_t)sub_145100650(((struct s_14023dde0_0 *)(this))) == 0) {
                sub_140665880(((void *)(this->f0x48_64)), this->f0x84_32);
            }
        }
        if ((uint8_t)sub_145100650(((struct s_14023dde0_0 *)(this))) != 0 && (int8_t)this->f0x10c_8 <= 0) {
            this->sub_14084b670();
        }
        this->f0x316_8 = 0;
        a3 = 8;
    } else {
        if (__builtin_expect(!!(this->f0x313_8 == 1), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab3fee8)));
            sub_140664a50(((struct s_1400016d0_33 *)(sub_144dd0bd0(this->f0x110_32))));
            this->f0x313_8 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab3fee8)));
        } else {
            if (this->f0x314_8 != 1) {
                sub_140ce9b50(((struct class_1466854c0 *)(this)), (uint32_t)(a2->f0xe68_32 == 2) + 1);
                a3 = 1;
                ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf54(__noarg, a3); return;
            }
            v28 = (struct s_1406644f0_35 *)sub_144dd0bd0(this->f0x110_32);
            if (v28 != NULL && v28->f0x30_8 == 3) {
                *(uint16_u *)(((char *)(sub_144e726b0(v28->f0x9c_32))) + 98) = 257;
            }
            this->f0x314_8 = 0;
        }
        sub_140ce9b50(((struct class_1466854c0 *)(this)), (uint32_t)(a2->f0xe68_32 == 2) + 1);
        a3 = 1;
    }
    ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf54(__noarg, a3); return;
}

void class_146685d60::vf54(uint64_t a2, uint32_t a3)
{
    uint8_t v1;

    if (__builtin_expect(!!(a3 == 8), 0)) {
        v1 = this->f0x175_8;
        this->f0x175_8 = v1 & 0x7f;
        if ((v1 & 1) != 0) {
            this->vt->vf72(this); return;
        }
    }
    return;
}

uint64_t class_146685a80::vf84()
{
    if ((this->f0x420_8 & 0x10) != 0) {
        return 0;
    }
    return ((uint64_t)(sub_145359720(((struct s_14023e560_33 *)(this->f0x8_64)), ((struct s_14023cbc0_0 *)(this->f0x48_64)), 14)));
}

void class_1466851e0::vf72()
{
    struct s_1406656c0_1 *v1;

    v1 = (struct s_1406656c0_1 *)sub_144dd0bd0(this->f0x110_32);
    if (v1 != NULL) {
        sub_1406656c0(((struct s_14023dde0_0 *)(this)), v1);
    }
    ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf72(); return;
}

void *sub_140664a00(void *a1)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 5)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146d82760) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146d82760)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146d82760 ? a1 : NULL;
    }
    return v1;
}

void sub_140664a50(struct s_140667f20_0 *a1)
{
    sub_140667f20(a1, 1, 0); return;
}

void sub_140664a60(struct s_140664a60_0 *a1)
{
    struct s_140664a60_32 *v1;
    struct s_144feb630_0 *v2;
    uint64_t v3, v35;
    struct s_140664a60_33 *v4;
    struct s_140664a60_34 *v5;
    struct s_140664a60_35 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29;
    struct s_140664a60_36 *v30;
    uint8_t v31;
    struct s_140664a60_38 *v32;
    uint32_t v33, v34, v37;
    struct s_140664a60_37 *v36;
    uint32_t local_9c;
    uint8_t local_98[16];

    v1 = (struct s_140664a60_32 *)sub_144eae890(a1->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144feb630_0 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(sub_144feb630(v2, 0)));
    if ((uint16_t)v3 == 0) {
        return;
    }
    v4 = (struct s_140664a60_33 *)sub_144f1b9b0((uint16_t)v3);
    if (v4 == NULL) {
        return;
    }
    a1->f0x470_32 = v4->f0x8_32;
    v5 = (struct s_140664a60_34 *)sub_144da10f0(v1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140664a60_35 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 114);
    if (v6 == NULL) {
        return;
    }
    sub_140664db0(((struct s_14062f890_33 *)(v6->f0x4c8_64)), v6->f0x5b0_32, local_98);
    a1->f0x474_32 = *(uint32_u *)local_98;
    *(uint128_t *)local_98 = 0;
    local_9c = 0;
    sub_1408fd000(v6, local_98, &local_9c);
    v7 = *(uint128_t *)local_98;
    v8 = v_shuffle32x4(v7, (uint128_t)local_9c, -1, -1, 4, -1);
    v9 = v_fmul32x4(v8, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v8));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v16 = v11 & u128(0x100000001, 0x100000001);
    v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
    v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
    v20 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_shuffle32x4(v21, v20, 2, 6, 3, 7);
    v24 = v_shuffle32x4(v_shuffle32x4(v22, v21, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v25 = (uint32_t)v20;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (uint32_t)v21;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v_fmul32x4(v23, v_shuffle32x4(v20, v21, 1, 1, 5, 4));
    *(uint128_t *)(((char *)((void *)a1)) + 1152) = v_fmul32x4(v23, v_shuffle32x4(v21, v22, 1, 1, 5, 4));
    *(uint128_t *)(((char *)((void *)a1)) + 1168) = v_fmuladd32x4(v24, v28, v_fmul32x4(v29, v26));
    *(uint128_t *)(((char *)((void *)a1)) + 1184) = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fmul32x4(v29, v28));
    *(uint128_t *)(((char *)((void *)a1)) + 1200) = v7;
    v30 = (struct s_140664a60_36 *)((struct class_1463fc300 *)((struct class_1463fc300 *)v6))->vf132();
    if (__builtin_expect(!!(v30 != NULL), 0)) {
        v31 = v30->f0x30_8;
        v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
        v33 = (uint32_t)(((uint64_t)v30 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
        v34 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
    } else {
        v34 = 0x1ffff;
    }
    a1->f0x4c0_32 = v34;
    v35 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)v6))->vf67(0)));
    if (v35 != 0) {
        v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v37 = (uint32_t)((v35 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
        a1->f0x4c4_32 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
    }
    return;
}

void sub_140664db0(struct s_140664db0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else if (a1->f0x10_16 <= a2) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)a2 << 3));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)v2;
        }
    }
    *(uint32_u *)a3 = v1;
    return;
}

void class_146685d60::vf72()
{
    uint32_t v1, v4, v5, v11;
    uint64_t v2, v7, v10;
    struct s_140664de0_32 *v3;
    void *v6, *v8, *v9;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = this->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = (uint32_t)v2 * v3->f0x8_32;
                        sub_1403db0b0(((struct s_1400716e0_0 *)(&g_14ab43058)));
                        v8 = ((char *)(v6)) + v7;
                        v9 = ((char *)(v8)) + 156;
                        v10 = ((uint64_t)(sub_1406663a0(*(uint32_u *)v9)));
                        if (v10 != 0) {
                            v11 = this->f0x84_32;
                            sub_1454f86a0(((struct s_140005030_32 *)(&local_58)), *(uint32_u *)(this->f0x48_64 + 96), 0);
                            if (__builtin_expect(!!((uint8_t)sub_1406668d0(v10, local_58, v11) == 0 && !(((uint32_t)28 >> (*(uint32_u *)(((char *)(v8)) + 48) & 0x1f)) & 1)), 0)) {
                                sub_14084bf60(*(uint32_u *)v9);
                            }
                        }
                        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab43058)));
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(this->f0x170_32 != 0), 0)) {
        *(ptr_u *)local_50 = &local_60;
        *(ptr_u *)&local_50[8] = (void *)sub_144880df0;
        local_60 = (uint64_t)this;
        *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_140242550(local_50);
    } else {
        sub_140665b40(((struct s_14023dde0_0 *)(this)), 0);
        this->f0x110_32 = 0x1ffff;
        this->f0x175_8 = this->f0x175_8 & 0xfe;
    }
    return;
}

uint64_t class_1466865e0::sub_140664f40(uint8_t a2)
{
    uint64_t v1, v2, v7, v8;
    uint8_t v3, v9, v10, v13, v16;
    void *v4;
    uint32_t v5;
    struct s_140664f40_33 *v6;
    struct s_140666ae0_0 *v11;
    struct s_140666ae0_1 *v12;
    struct s_140664f40_34 *v14;
    struct s_140b62320_0 *v15;
    uint8_t local_68[64];

    v1 = sub_145335db0(this->f0x10c_32, this->f0x118_8);
    if ((uint8_t)v1 == 0) {
        if (a2 != 0) {
            v2 = this->sub_140661b80();
            v3 = (uint8_t)v2 << 6;
            this->f0x179_8 = (this->f0x179_8 & 0xbf) | v3;
            v1 = (v2 & 0xffffffffffffff00) | v3;
        }
        return v1;
    }
    v4 = ((char *)((void *)this)) + 264;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149fd6458)));
    if (a2 != 0) {
        sub_140664000(((struct s_140607850_1 *)(v4)), 0);
    }
    if (__builtin_expect(!!((uint8_t)sub_140665190(((struct s_140607850_1 *)(v4))) != 0), 0)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fd6458)))));
    }
    if (sub_1406652a0(((struct s_140607850_1 *)(v4))) == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fd6458)))));
    }
    if ((this->f0x179_8 & 4) != 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fd6458)))));
    }
    v5 = *(uint32_u *)(((char *)(sub_1407c0e30(((struct s_140607850_1 *)(v4))))) + 156);
    v6 = (struct s_140664f40_33 *)sub_14509f480(v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        this->f0x178_8 = (this->f0x178_8 & 0xf0) + 1;
    } else {
        v7 = sub_140665150(((struct s_140607850_1 *)(v4)));
        v8 = ((uint64_t)(sub_144e9db80(v6->f0x14_32, ((struct s_140348d30_0 *)(v6->f0x18_64)), (uint32_t)v7)));
        v9 = this->f0x178_8 & 0xf0;
        if (v8 == 0) {
            v10 = v9 | 2;
        } else {
            v10 = v9 | 3;
        }
        this->f0x178_8 = v10;
    }
    v11 = (struct s_140666ae0_0 *)this->f0x120_64;
    v12 = (struct s_140666ae0_1 *)sub_1406652a0(((struct s_140607850_1 *)(v4)));
    sub_140666ae0(v11, v12);
    this->f0x128_64 = ((uint64_t)(sub_1407c10d0(this)));
    v13 = this->f0x179_8 | 4;
    this->f0x179_8 = v13;
    v14 = (struct s_140664f40_34 *)sub_1407c0e30(((struct s_140607850_1 *)(v4)));
    this->f0x179_8 = (v13 & 0xf7) | ((uint8_t)sub_140665430(((struct s_140607850_1 *)(v4))) << 3);
    v15 = (struct s_140b62320_0 *)sub_145335e90(this->f0x10c_32, this->f0x118_8);
    if (v15 != NULL) {
        sub_144fcf720(v15, local_68);
        sub_140b62320(v15);
    }
    sub_1406651f0(((struct s_140607850_1 *)(v4)), 0);
    v16 = this->f0x179_8;
    this->f0x179_8 = (v16 & 0xbe) + 1;
    if (__builtin_expect(!!((v16 & 2) != 0 && v14 != NULL), 1)) {
        if (this->f0x138_64 == 0) {
            if ((uint8_t)sub_144fbbe40(v14->f0xb4_32, v14->f0xcc_32) != 0) {
                this->f0x138_64 = sub_140667370(((struct s_140667370_0 *)(*(uint64_u *)&g_149fd6650)), ((struct class_1462e6510 *)(v14)));
            }
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fd6458)))));
}

int32_t sub_140665150(struct s_140665150_0 *a1)
{
    struct s_140665150_32 *v1;
    uint32_t v2;

    v1 = (struct s_140665150_32 *)sub_145335e90(a1->f0x4_32, a1->f0x10_8);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v2 = *(uint32_u *)(v1->f0xe0_64 + 160);
    }
    if (v1 == NULL) {
        v2 = a1->f0x8_32;
    }
    return v2;
}

int8_t sub_140665190(struct s_140665190_0 *a1)
{
    uint8_t v1, v5;
    uint32_t v2;
    struct s_140665190_32 *v3;
    struct s_1435caf30_0 *v4;

    v1 = a1->f0x10_8;
    v2 = a1->f0x4_32;
    v3 = (struct s_140665190_32 *)sub_145335e90(v2, v1);
    if (v3 == NULL) {
        v4 = (struct s_1435caf30_0 *)sub_140661f40(v2, v1);
        if (v4 != NULL) {
            return sub_1435caf30(v4, a1->f0x8_32);
        }
        v5 = 0;
    } else {
        v5 = (v3->f0xf9_8 & 8) >> 3;
    }
    return v5;
}

uint64_t sub_1406651f0(struct s_1406651f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_140665390_1 *v3;
    uint8_t v4;

    v1 = sub_145335db0(a1->f0x4_32, a1->f0x10_8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = sub_1407c11e0(a1);
    if ((uint8_t)v1 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1492d7bf8)));
        v2 = sub_140665330(a1);
        v3 = (struct s_140665390_1 *)sub_1407c0e30(a1);
        sub_140665390(((struct s_14011d5f0_0 *)(sub_1406652a0(a1))), v3, (uint32_t)v2, 1);
        v4 = a1->f0x10_8;
        if (__builtin_expect(!!((((v4 & 3) != 2) | a2) == 0), 0)) {
            a1->f0x4_32 = 0x1ffff;
            a1->f0x10_8 = v4 | 4;
            sub_140661bd0(a1);
        }
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492d7bf8)))));
    }
    return v1;
}

void *sub_1406652a0(struct s_1406652a0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v5;
    struct s_1406652a0_32 *v3;
    struct s_1406652a0_33 *v4;
    void *v6;
    uint64_t v7;

    v1 = a1->f0x10_8;
    v2 = a1->f0x4_32;
    v3 = (struct s_1406652a0_32 *)sub_145335e90(v2, v1);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        return (void *)v3->f0xe0_64;
    }
    v3 = (struct s_1406652a0_32 *)sub_1407c17b0(a1, 0);
    if (v3 != NULL) {
        return (void *)v3->f0xe0_64;
    }
    v4 = (struct s_1406652a0_33 *)sub_140661f40(v2, v1);
    if (v4 != NULL) {
        v5 = v4->f0xe4_32;
        v6 = (void *)v4->f0xe8_64;
        v7 = sub_1453d2f00(v5, v6, a1->f0x8_32);
        if ((uint32_t)v7 != -1) {
            return sub_144fdebb0(v5, v6, (uint32_t)v7);
        }
        sub_140ca3e70(a1);
    }
    return NULL;
}

int32_t sub_140665330(struct s_140665330_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_140665330_32 *v3;

    v1 = a1->f0x10_8;
    v2 = a1->f0x4_32;
    v3 = (struct s_140665330_32 *)sub_145335e90(v2, v1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct s_140665330_32 *)sub_1407c17b0(a1, 0);
        if (v3 == NULL) {
            v3 = (struct s_140665330_32 *)sub_140661f40(v2, v1);
            if (v3 == NULL) {
                return 0xffffffff;
            }
        }
    }
    return (v3->f0xb4_32 >> 1) & 0x1f;
}

void sub_140665390(struct s_140665390_0 *a1, struct s_140665390_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    struct s_140665390_32 *v2;
    void *v3;
    struct s_140c32040_0 *v4;

    v1 = sub_1406654c0(a1, a2->f0x9c_32, a4);
    if (__builtin_expect(!!(a1 == NULL || (uint8_t)v1 != 0), 1)) {
        return;
    }
    v2 = (struct s_140665390_32 *)a1->f0x48_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_140060170(v2->f0x30_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140c32040_0 *)sub_1435cbb70(a2, *(uint64_u *)v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v4 = (struct s_140c32040_0 *)sub_140c32580(a3, a2, v3, 1, a1->f0x114_32);
        if (v4 == NULL) {
            return;
        }
    }
    sub_140c32040(v4, a1, 0); return;
}

int8_t sub_140665430(struct s_140665430_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_1452d02f0_0 *v3;
    struct s_140665430_32 *v4;
    uint64_t v5, v7;
    uint32_t v6;

    v1 = a1->f0x10_8;
    v2 = a1->f0x4_32;
    v3 = (struct s_1452d02f0_0 *)sub_145335e90(v2, v1);
    if (v3 != NULL) {
        return sub_1452d02f0(v3);
    }
    v4 = (struct s_140665430_32 *)sub_140661f40(v2, v1);
    if (v4 != NULL) {
        v5 = sub_140665150(a1);
        v6 = (uint32_t)sub_1453d2f00(v4->f0xe4_32, ((void *)(v4->f0xe8_64)), (uint32_t)v5);
        if (v6 >= 0) {
            v7 = (uint64_t)(uint32_t)v6 * 80;
            return (*(uint8_t *)(v4->f0xf8_64 + v7 + 68) & 2) >> 1;
        }
    }
    return 0;
}

int32_t sub_1406654c0(struct s_1406654c0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1406654c0_32 *v1;
    uint32_t v2, v3, v12;
    void *v4, *v9;
    uint64_t v5, v7, v11;
    struct s_1406654c0_33 *v6;
    struct s_1406654c0_34 *v8;
    struct s_1406654c0_35 *v10;
    struct s_1406654c0_36 *v13;
    uint16_t local_42;

    v1 = (struct s_1406654c0_32 *)sub_145162130(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0xa0_32;
    v4 = (void *)v1->f0x40_64;
    v5 = 0;
    for (;;) {
        v6 = ((struct class_14646fb50 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        v7 = sub_1453d2f00(v6->f0xe4_32, ((void *)(v6->f0xe8_64)), v3);
        if ((uint32_t)v7 != -1) break;
        v5 = v5 + 1;
        if (v2 == v5) {
            return 0;
        }
    }
    v8 = (struct s_1406654c0_34 *)a1->f0x48_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = (void *)sub_140060170(v8->f0x30_32);
        if (v9 != NULL) {
            v10 = (struct s_1406654c0_35 *)v6->f0x20_64;
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v11 = v10->f0x60_64;
            }
            if (v11 != *(uint64_u *)v9) {
                local_42 = *(uint16_u *)(v6->f0xf8_64 + (uint64_t)(uint32_t)v7 * 80 + 68);
                sub_140a56a70(v6, (uint32_t)v7, 1);
                v12 = (v6->f0xb4_32 >> 1) & 0x1f;
                v13 = (struct s_1406654c0_36 *)sub_140c32580(v12 != 12 ? v12 : 8, ((struct class_1462e68f0 *)(v6->f0x100_64)), v9, 1, a1->f0x114_32);
                if (v13 != NULL) {
                    sub_140c32040(((struct class_14646fb50 *)(v13)), a1, 0);
                    if (a3 != 0) {
                        sub_1435cad60(((void *)(v13->f0xf8_64 + 68)), &local_42);
                    }
                }
                if (v6->f0xf4_32 == 0) {
                    sub_140a560d0(v6);
                }
            } else {
                sub_140665650(v6, (uint32_t)v7);
            }
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
    }
    sub_140a56a70(v6, (uint32_t)v7, 0);
    if (v6->f0xf4_32 != 0) {
        return 0;
    }
    sub_140a560d0(v6);
    return 0;
}

void sub_140665650(struct s_140665650_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = a2;
    sub_14509e250(a1, ((void *)(a1->f0x100_64 + 64)), ((struct s_14011d5f0_0 *)(*(uint64_u *)(a1->f0xe8_64 + (v1 << 3)))), ((struct s_140196dd0_0 *)(v1 * 80 + a1->f0xf8_64)), 0, 1);
    v2 = a1->f0x10c_8;
    v3 = (v2 >> 4) & 1;
    a1->f0x10c_8 = (v3 << 6) | ((v2 & 0x9f) | (v3 << 5));
    return;
}

void sub_1406656c0(struct s_1406656c0_0 *a1, struct s_1406656c0_1 *a2)
{
    uint64_t v1, v2, v3, v9, v10;
    uint8_t v4;
    bool v5;
    struct s_1406656c0_32 *v6;
    uint32_t v7;
    void *v8, *v11;

    v1 = sub_144ef4040(a2);
    v2 = sub_14524c060();
    v3 = (uint32_t)v1;
    v4 = (uint8_t)v2 ^ 1;
    VCALL(a1, 82)(a1, a2, v3);
    sub_140665910(((struct class_1466851e0 *)(a1)), 1, (uint8_t)v1);
    sub_140665980(((struct s_140665980_0 *)(a1)), (uint8_t)v1, v4);
    sub_140665880(((void *)(a1->f0x48_64)), a1->f0x84_32);
    v5 = (uint8_t)v1 != 0;
    if (!v5) {
        if (__builtin_expect(!!(a1->f0x313_8 == 1), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab3fee8)));
            sub_140664a50(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab3fee8)));
        } else if (a1->f0x314_8 == 1 && a2->f0x30_8 == 3) {
            v6 = (struct s_1406656c0_32 *)sub_144e726b0(a2->f0x9c_32);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v6->f0x62_16 = 257;
            }
        }
    }
    a1->f0x313_16 = 0;
    sub_1406658c0(((struct class_1466851e0 *)(a1)), a2);
    if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(a1->f0x8_64)), ((struct s_14023cbc0_0 *)(a1->f0x48_64)), 3) != 0) {
        a2->f0xee_8 = a2->f0xee_8 & 0xdf;
    }
    if (__builtin_expect(!!(a1->f0x310_8 == 1), 0)) {
        if (!v5) {
            VCALL(a2, 98)(a2, 5, 3);
            VCALL(a1, 74)(a1, 2);
            if (a1->f0x30c_8 == 0) {
                sub_140662960((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x310_8, a2, 0);
                sub_1406675c0(a1);
            }
        }
        a1->f0x310_8 = 0;
    }
    v7 = a1->f0x3cc_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x3d0_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)(((char *)(v8)) + v10);
            VCALL(v11, 3)(v11, a1, v3);
            v10 = v10 + 8;
            if (v9 == v10) break;
        }
    }
    a1->f0x3cc_32 = 0;
    sub_140665b40(a1, (uint32_t)v1); return;
}

uint64_t sub_140665880(void *a1, uint32_t a2)
{
    struct s_140665a50_0 *v1;
    uint32_t local_4;

    local_4 = a2;
    v1 = (struct s_140665a50_0 *)sub_1453597d0(a1, 0xffffffff);
    if (v1 != NULL) {
        v1 = (struct s_140665a50_0 *)sub_140665a50(v1, &local_4);
    }
    return (uint64_t)v1;
}

void class_146685a80::vf82()
{
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 1104))); return;
}

void sub_1406658c0(struct s_1406658c0_0 *a1, struct s_1406658c0_1 *a2)
{
    struct s_141307e40_0 *v1;

    if (__builtin_expect(!!(a1->f0x3c4_8 != 1), 1)) {
        return;
    }
    if (sub_1453df200(a2->f0x30_8) != 0) {
        v1 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
        if (v1 != NULL) {
            sub_141307e40(v1, a2);
        }
    }
    a1->f0x3c4_8 = 0;
    return;
}

void sub_140665910(struct s_140665910_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1, v3;
    uint64_t v2;
    struct s_140665910_32 *v4;
    struct s_1406676b0_0 *v5;

    v1 = a1->f0x3a0_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((a2 | a3) == 0), 0)) {
        if (v1 == 0) {
            return;
        }
        v3 = v2 - 1;
    } else {
        v3 = 0;
    }
    a1->f0x3a0_8 = v3;
    if ((a3 | (v3 != 0) | (v1 == 0)) != 0) {
        return;
    }
    v4 = (struct s_140665910_32 *)sub_144dd0bd0(a1->f0x110_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1406676b0_0 *)sub_1406663a0(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    sub_1406676b0(v5); return;
}

void sub_140665980(struct s_140665980_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_140665980_32 *v1;
    struct s_140667730_0 *v2;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        a1->f0x39a_32 = 0;
        return;
    }
    if (a1->f0x39a_8 == 0 && a1->f0x39b_8 == 0 && a1->f0x39c_8 == 0 && a1->f0x39d_8 != 1) {
        a1->f0x39a_32 = 0;
        return;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_1403db0b0(((struct s_1400716e0_0 *)(&g_14ab43058)));
    }
    v1 = (struct s_140665980_32 *)sub_144dd0bd0(a1->f0x110_32);
    if (v1 != NULL) {
        v2 = (struct s_140667730_0 *)sub_1406663a0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140667730(v2, a1->f0x39a_8, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x39b_8, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x39c_8, a1->f0x39d_8);
        }
    }
    if (a3 != 0) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab43058)));
    }
    a1->f0x39a_32 = 0;
    return;
}

int32_t sub_140665a50(struct s_140665a50_0 *a1, void *a2)
{
    struct s_140004b40_0 *v1;
    int32_t v2;
    uint32_t v3, v5;
    void *v4, *v9, *v10;
    struct s_140665a50_32 *v6;
    uint64_t v7, v8, v11;
    uint8_t local_4c[12];

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 80));
    sub_140004b40(v1);
    v2 = a1->f0x24_32;
    if (v2 < 1) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v5 = *(uint32_u *)a2;
    v4 = (void *)a1->f0x28_64;
    v6 = ((struct s_140665a50_32 *)(*(ptr_u *)v4));
    sub_140019da0(v6->f0x0_32, local_4c);
    if (*(uint32_u *)local_4c != v5) {
        *(ptr_u *)&local_4c[4] = v1;
        v7 = (int64_t)v2 - 1;
        v8 = 0;
        do {
            if (v7 == v8) {
                v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_4c[4]));
                v3 = 0;
                sub_144d9dab0(v1);
                return v3;
            }
            v6 = ((struct s_140665a50_32 *)(*(ptr_u *)(((char *)(v4)) + (v8 << 3) + 8)));
            sub_140019da0(v6->f0x0_32, local_4c);
            v8 = v8 + 1;
        } while (*(uint32_u *)local_4c != v5);
        v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_4c[4]));
        v3 = ((uint64_t)local_4c & 0xffffffffffffff00) | (uint8_t)(v8 < (uint64_t)v2);
    } else {
        v8 = 0;
        v3 = ((uint64_t)local_4c & 0xffffffffffffff00) | 1;
    }
    v9 = ((char *)((void *)a1)) + 32;
    v10 = ((char *)(v4)) + (v8 << 3);
    v11 = sub_144e07ba0(v6->f0x38_8, 4);
    sub_14052f4e0(((struct s_1400095e0_32 *)(v9)), v10);
    sub_144e7b8c0(((struct s_144e7b820_0 *)(a1)), 1, 1);
    if ((uint8_t)v11 == 0) {
        sub_144d9dab0(v1);
        return v3;
    }
    sub_14436b0a0(a1);
    sub_144d9dab0(v1);
    return v3;
}

void sub_140665b40(struct s_140665b40_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140665b40_32 *v3;
    void *v6;
    struct s_140665b40_33 *v7;

    if (__builtin_expect(!!(a1->f0x170_32 == 0), 1)) {
        return;
    }
    if ((uint8_t)a2 == 0) {
        v1 = a1->f0x110_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5) {
                        v6 = (void *)v3->f0x0_64;
                        if (v6 != NULL) {
                            v7 = (struct s_140665b40_33 *)sub_1406663a0(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
                            if (v7 != NULL) {
                                sub_140344ee0(v7);
                                if ((int8_t)v7->f0xfc_8 > 0) {
                                    a1->f0x170_32 = 0;
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    VCALL(a1, 68)(a1, a2);
    a1->f0x170_32 = 0;
    return;
}

void sub_140665c20(struct s_140665c20_0 *a1, struct s_140665c20_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x10_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_140665d2f;
                        v17 = v15 | (v9 << 4);
                        v16 = v1 << 4;
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x0_64 = (uint64_t)v7;
                        a2->f0x10_8 = 0;
                        return;
                    continue_140665d2f:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b13;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v27 = (void *)a1->f0x10_64;
            v26 = (v9 << 4) | v25;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b13:
        sub_143146f30(a1, v24 << 1);
    }
    return;
}

uint64_t class_14670cd30::vf3()
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x8_64 + 72);
    if (__builtin_expect(!!(v1 != NULL && *(uint32_u *)v1 != 0), 0)) {
        return this->sub_144c92030(1);
    }
    return this->sub_1413d99a0(1);
}

uint64_t class_146703e10::vf3(uint64_t a2, uint8_t a3)
{
    this->sub_14062a4c0(a3);
    return ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf3(__noarg, a3);
}

int8_t class_1466854c0::vf82(struct s_1400016d0_33 *a2, uint8_t a3)
{
    struct s_140665e40_32 *v1;
    struct s_140665e40_33 *v2;
    struct s_1458f7f40_0 *v3;
    uint32_t v4, v7, v9;
    struct s_1437e29b0_0 *v5;
    struct s_14149b2f0_0 *v6;
    uint8_t v8;
    uint8_t local_40[8];
    uint8_t local_38[16];

    if (a3 == 0) {
        v1 = (struct s_140665e40_32 *)this->f0x48_64;
        if ((v1->f0x82_8 & 2) != 0) {
            v2 = (struct s_140665e40_33 *)sub_144f664d0(a2->f0x9c_32);
            if (v2 != NULL) {
                sub_1454f86a0(((struct s_140005030_32 *)(local_40)), v1->f0x60_32, 0);
                if (v2->f0x58_32 == *(uint32_u *)local_40) {
                    sub_14525fbb0(local_40);
                    ((void (*)(FD_ANYARGS))sub_140666090)(v2, *(uint64_u *)local_40, 0);
                }
            }
        }
        if ((this->f0x563_8 & 0x10) != 0) {
            sub_143e4c1a0(((struct s_140004ce0_1 *)(local_38)));
            sub_1427ab720(a2, ((struct s_140014c20_0 *)(local_38)), 0, 29);
        }
        if ((this->f0x438_8 & 0x40) != 0) {
            v3 = (struct s_1458f7f40_0 *)sub_1451cada0(a2->f0x9c_32);
            if (v3 != NULL) {
                sub_1458f7f40(v3);
            }
        }
        v4 = this->f0x548_32;
        if (v4 != 0) {
            v5 = (struct s_1437e29b0_0 *)sub_1406663a0(a2->f0x9c_32);
            if (v5 != NULL) {
                sub_1437e29b0(v5, v4);
            }
        }
    }
    this->f0x438_8 = this->f0x438_8 & 0xbf;
    this->f0x548_32 = 0;
    this->f0x563_8 = this->f0x563_8 & 0xef;
    if (this->f0x560_8 == 1) {
        sub_144887490(this, 0, *(uint8_t *)(this->f0x48_64 + 80), a3);
    }
    if (this->f0x54c_32 != 0) {
        if (a3 == 0) {
            v6 = (struct s_14149b2f0_0 *)sub_144f12500(a2->f0x9c_32);
            if (v6 != NULL) {
                sub_14149b2f0(v6, ((char *)((void *)this)) + 1356);
            }
        }
        this->f0x54c_32 = 0;
    }
    sub_1406660a0(this, a2->f0x9c_32);
    if ((uint8_t)sub_140006170(this->f0x53c_32) != 0) {
        this->sub_145e75dd0(a3);
    }
    v7 = this->f0x438_32;
    if (((uint8_t)v7 & 0x20) != 0) {
        sub_144887670(this, 0, 0, a3);
        v8 = this->f0x438_32;
    } else {
        v8 = v7;
    }
    if ((v8 & 8) != 0) {
        v9 = *(uint32_u *)(sub_144eae890(this->f0x110_32) + 156);
        sub_1448876f0(this, v9, 0);
    }
    return this->sub_1407d05b0();
}

void sub_140666090(struct s_140666090_0 *a1, uint64_t a2)
{
    a1->f0x58_64 = a2;
    a1->f0x18_8 = a1->f0x18_8 & 0xef;
    return;
}

uint64_t sub_1406660a0(struct s_1406660a0_0 *a1, uint32_t a2)
{
    struct s_1437e1880_0 *v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11;
    void *v3, *v12, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31;
    uint64_t v8, v13, v14, v15;
    struct s_1406660a0_32 *v9;

    v1 = (struct s_1437e1880_0 *)sub_1406663a0(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v3 = (void *)a1->f0x558_64;
        v2 = a1->f0x550_32;
    } else {
        v4 = a1->f0x550_32;
        v3 = (void *)a1->f0x558_64;
        v5 = v4 << 4;
        if (v5 != 0) {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        } else {
            v6 = 0;
        }
        v8 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3);
        if (v8 != (uint64_t)v5 * 9) {
            v9 = ((struct s_140005030_32 *)(((char *)(v3)) + (v8 + 16)));
            for (;;) {
                sub_1406685c0(v9->f0x0_32, v9->f0x4_32, v1, 0);
                if (__builtin_expect(!!(v6 == v5), 0)) {
                    v10 = v5;
                } else {
                    v10 = v6 + 1;
                    for (;;) {
                        if (__builtin_expect(!!(v10 >= v5), 0)) {
                            if (v10 == v5) {
                                v10 = v5;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))) break;
                        v10 = v10 + 1;
                    }
                }
                v11 = a1->f0x550_32;
                v12 = (void *)a1->f0x558_64;
                v13 = (uint64_t)(v10 >> 4) * 144 + (uint64_t)v3 + ((uint64_t)(v10 & 0xf) << 3);
                v9 = (struct s_1406660a0_32 *)(v13 + 16);
                if (v13 == (uint64_t)(v11 & 0xfffffff) * 144 + (uint64_t)v12) {
                    v2 = v11;
                    v3 = v12;
                    break;
                }
                v6 = v10;
            }
        } else {
            v2 = v4;
        }
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        a1->f0x554_32 = 0;
        return (uint64_t)v1;
    }
    v14 = v2;
    v1 = (struct s_1437e1880_0 *)((v14 << 4) + (v14 << 7));
    v15 = 0;
    for (;;) {
        v16 = ((char *)(v3)) + v15;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v16)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v16)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v16)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v16)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v16)) + 5;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v21)), 0)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v16)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v16)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v16)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v16)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v16)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v16)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v16)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v16)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v16)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v16)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v15 = v15 + 144;
        if ((uint64_t)v1 == v15) break;
    }
    a1->f0x554_32 = 0;
    return (uint64_t)v1;
}

void *sub_1406663a0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3f3 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void class_1467068d0::vf3(uint64_t a2, uint8_t a3)
{
    this->sub_141421dc0(-1.0f);
    if (a3 != 0) {
        this->f0x13c_8 = 0;
        return;
    }
    sub_140a10bc0(((struct s_140001440_32 *)(sub_140bbcd70(this))), ((char *)((void *)this)) + 316); return;
}

uint64_t class_146705a30::vf3(uint64_t a2, uint64_t a3)
{
    struct s_140666460_32 *v1;
    uint32_t v2;
    struct s_140666460_33 *v3;
    struct s_142966f10_0 *v4;
    uint64_t local_28;

    if ((uint8_t)a3 != 0) {
        this->f0x152_8 = this->f0x152_8 & 0x3f;
        return ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf3(__noarg, a3);
    }
    if (__builtin_expect(!!(this->f0x158_64 != 0), 0)) {
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_28);
        sub_144c4b6d0(((struct s_140380670_0 *)(this)), ((struct s_14023cbc0_0 *)(local_28)), -1.0f);
    }
    v1 = (struct s_140666460_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    a3 = (uint32_t)a3;
    if (v1 == NULL) {
        this->f0x152_8 = this->f0x152_8 & 0x3f;
        return ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf3(__noarg, a3);
    }
    v2 = this->f0x150_32;
    if (__builtin_expect(!!((v2 >> 22) & 1), 0)) {
        v3 = (struct s_140666460_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0xdb0_8 = v3->f0xdb0_8 & 0xfd;
        }
    }
    if ((v2 >> 23) & 1) {
        v4 = (struct s_142966f10_0 *)sub_144f20ff0(v1->f0x9c_32);
        if (v4 != NULL) {
            sub_142966f10(v4);
        }
    }
    this->f0x152_8 = this->f0x152_8 & 0x3f;
    return ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf3(__noarg, a3);
}

uint64_t class_146712b10::vf3(uint64_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_140c3bb40(this, a3);
    this->f0x152_8 = this->f0x152_8 & 0xf7;
    return v1;
}

void class_1466865e0::sub_140666550()
{
    uint8_t v1, v2, v5;
    void *v3;
    uint32_t v4;
    struct s_140666550_32 *v6;
    uint64_t v7, v9, v11;
    int32_t v8;
    struct s_140666ae0_0 *v10;
    struct s_140666ae0_0 *v12;
    uint8_t local_68[64];

    v1 = this->f0x179_8;
    v2 = v1;
    if ((v1 & 4) == 0) {
        this->f0x179_8 = v2 & 0xfb;
        this->sub_140ca3d80(); return;
    }
    if ((uint8_t)sub_145335db0(this->f0x10c_32, this->f0x118_8) == 0) {
        this->f0x179_8 = v2 & 0xfb;
        this->sub_140ca3d80(); return;
    }
    v3 = ((char *)((void *)this)) + 264;
    if ((uint8_t)sub_1407c11e0(((struct s_140607850_1 *)(v3))) != 0) {
        this->f0x179_8 = v2 & 0xfb;
        this->sub_140ca3d80(); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149fd6458)));
    sub_140666700(this, 1);
    sub_1407c2500(((struct s_140607850_1 *)(v3)), (this->f0x179_8 & 8) >> 3);
    v4 = this->f0x10c_32;
    v5 = this->f0x118_8;
    v6 = (struct s_140666550_32 *)sub_145335e90(v4, v5);
    if (v6 == NULL) {
        v6 = (struct s_140666550_32 *)sub_140661f40(v4, v5);
        if (v6 == NULL) {
            v6 = (struct s_140666550_32 *)(uint64_t)v2;
        } else {
            v7 = sub_140665150(((struct s_140607850_1 *)(v3)));
            v8 = (uint32_t)sub_1453d2f00(v6->f0xe4_32, ((void *)(v6->f0xe8_64)), (uint32_t)v7);
            if (v8 >= 0) {
                if (this->f0x120_64 != 0) {
                    v9 = (uint64_t)(uint32_t)v8 * 80;
                    if ((*(uint8_t *)(v6->f0xf8_64 + v9 + 68) & 0x40) != 0) {
                        v10 = (struct s_140666ae0_0 *)sub_1407c10d0(this);
                        sub_140666ae0(v10, ((struct s_14011d5f0_0 *)(this->f0x120_64)));
                        v11 = v6->f0xf8_64 + v9 + 68;
                        *(uint8_t *)v11 = *(uint8_t *)v11 & 0x7f;
                    }
                }
            }
        }
    } else {
        v12 = (struct s_140666ae0_0 *)sub_1407c10d0(this);
        sub_140666ae0(v12, ((struct s_14011d5f0_0 *)(this->f0x120_64)));
        sub_144fcf720(((struct s_14006aa70_0 *)(v6)), local_68);
        if (((uint32_t)*(uint16_u *)(this->f0x120_64 + 152) & 0x180) == 0 && (v6->f0xf8_8 & 8) != 0) {
            sub_145452450(((struct s_140338ea0_34 *)(v6)));
        }
        v6->f0xf9_8 = v6->f0xf9_8 & 0xf7;
    }
    sub_1406651f0(((struct s_140607850_1 *)(v3)), 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fd6458)));
    v2 = this->f0x179_8;
    this->f0x179_8 = v2 & 0xfb;
    this->sub_140ca3d80(); return;
}

uint64_t sub_140666700(struct s_140666700_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_140666700_32 *v2;
    struct s_140666700_33 *v3;
    struct s_140666700_34 *v4, *v8;
    uint8_t v5, v10;
    uint64_t v6, v7;
    struct s_140666700_35 *v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 264;
    v2 = (struct s_140666700_32 *)sub_1407c0e30(((struct s_140607850_1 *)(v1)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140666700_33 *)sub_14509f480(v2->f0x9c_32);
    v4 = (struct s_140666700_34 *)sub_145335db0(a1->f0x10c_32, a1->f0x118_8);
    if ((uint8_t)(uint64_t)v4 == 0 || v3 == NULL) {
        return (uint64_t)v4;
    }
    if (__builtin_expect(!!((a1->f0x179_8 & 4) == 0), 0)) {
        v5 = (a1->f0x178_8 & 0xf) != 1;
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        if (((a2 ^ 1) | v5) == 0 && v3->f0x14_32 == 0) {
            return sub_1451f2a20(v2->f0x9c_32);
        }
        return v6;
    }
    v4 = (struct s_140666700_34 *)sub_144e9db80(v3->f0x14_32, ((struct s_140348d30_0 *)(v3->f0x18_64)), *(uint32_u *)(a1->f0x120_64 + 160));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = (a1->f0x178_8 & 0xf) != 1;
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        if (((a2 ^ 1) | v5) == 0 && v3->f0x14_32 == 0) {
            return sub_1451f2a20(v2->f0x9c_32);
        }
        return v6;
    }
    if (__builtin_expect(!!((a1->f0x178_8 & 0xf) != 3), 0)) {
        v7 = sub_140665150(((struct s_140607850_1 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_145452370)(v3, (uint32_t)v7,   &v4);
    } else {
        v8 = (struct s_140666700_34 *)sub_1407c10d0(a1);
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v4 = v8;
            v5 = (a1->f0x178_8 & 0xf) != 1;
            v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
            if (((a2 ^ 1) | v5) == 0 && v3->f0x14_32 == 0) {
                return sub_1451f2a20(v2->f0x9c_32);
            }
            return v6;
        }
        v9 = (struct s_140666700_35 *)a1->f0x120_64;
        v8->f0x68_16 = v9->f0x68_16;
        v8->f0x6a_16 = v9->f0x6a_16;
        v8->f0x6c_16 = v9->f0x6c_16;
        v8->f0x6e_16 = v9->f0x6e_16;
        sub_1400f2130(v4, ((char *)((void *)v8)) + 104);
        v4->f0x27_8 = v4->f0x27_8 & 0xf7;
        v10 = a1->f0x118_8;
        if ((v10 & 3) == 2) {
            local_58 = v_fadd32x4(*(uint128_t *)v8->f0x48_64, *(uint128_u *)(((char *)((void *)v8)) + 16));
        } else {
            local_48 = *(uint128_t *)(((char *)(sub_145335e90(a1->f0x10c_32, v10))) + 112);
            sub_144dc3790(&local_48, &local_58);
        }
        ((void (*)(FD_ANYARGS))sub_140348e70)(v4, &local_58, sub_145162130(v2->f0x9c_32),   &v4);
    }
    v5 = (a1->f0x178_8 & 0xf) != 1;
    v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    if (((a2 ^ 1) | v5) == 0 && v3->f0x14_32 == 0) {
        return sub_1451f2a20(v2->f0x9c_32);
    }
    return v6;
}

struct class_14659e650 *class_1467206c8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df0bc8));
}

int8_t sub_1406668d0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v12, v20, v26, v28;
    uint32_t v2, v8, v13, v18, v21, v27;
    struct s_1406668d0_32 *v6;
    void *v9, *v11, *v14, *v15, *v17, *v19, *v22, *v23, *v24, *v25;
    struct s_1437e1bd0_1 *v10;
    int32_t v16;
    uint8_t local_38[16];

    if ((*(uint8_t *)(a1 + 321) & 8) != 0) {
        return 1;
    }
    v1 = a1 + 36;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v2;
        return (uint32_t)v3 != 0;
    }
    v5 = a1 + 40;
    v6 = ((struct s_1406668d0_32 *)(*(ptr_u *)v5));
    v7 = (uint64_t)v2 << 6;
    for (;;) {
        if (v6->f0x0_32 != (uint32_t)a2) goto continue_140666912;
        if (v6->f0x4_32 != (uint32_t)(a2 >> 32)) goto continue_140666912;
        v8 = v6->f0xc_32;
        if (v8 == 0) {
            v3 = 1;
            v4 = v7;
            return (uint32_t)v3 != 0;
        }
        v9 = (void *)v6->f0x10_64;
        v10 = ((struct s_140058f30_0 *)(((char *)((void *)v6)) + 72));
        v4 = (uint64_t)v9 + (uint64_t)v8 * 12;
        v11 = v9;
        v12 = ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3);
        while (*(uint32_u *)v11 != a3) {
            if (v12 == 12) {
                v3 = 1;
                return (uint32_t)v3 != 0;
            }
            v11 = ((char *)(v11)) + 12;
            v12 = v12 - 12;
        }
        v13 = (uint32_t)(((uint64_t)v11 - (uint64_t)v9) >> 2) * 0xaaaaaaab;
        if (v13 == -1) {
            v3 = 1;
            return (uint32_t)v3 != 0;
        }
        v14 = ((char *)(v9)) + (uint64_t)v13 * 12;
        v15 = ((char *)(v14)) + 8;
        v16 = *(uint32_u *)v15;
        *(uint32_u *)v15 = v16 - 1;
        if (v16 > 1) {
            v3 = 1;
            return (uint32_t)v3 != 0;
        }
        v17 = ((char *)(v14)) + 12;
        ((void * (*)(FD_ANYARGS))memmove)(v14, v17, v4 - (uint64_t)v17,   &v4);
        v18 = v6->f0xc_32;
        v6->f0xc_32 = v18 - 1;
        v3 = *(uint32_u *)v1;
        if (v18 != 1) {
            return (uint32_t)v3 != 0;
        }
        v19 = *(ptr_u *)v5;
        v20 = (v3 << 6) + (uint64_t)v19;
        if ((uint64_t)v6 + 64 != v20) {
            for (;;) {
                *(uint64_u *)(((char *)((void *)v10)) - 72) = *(uint64_u *)(((char *)((void *)v10)) - 8);
                sub_1437e1bd0(((struct s_140058f30_0 *)(((char *)((void *)v10)) - 64)), v10);
                if ((uint64_t)v10 + 56 != v20) {
                    v10 = ((struct s_140058f30_0 *)(((char *)((void *)v10)) + 64));
                } else {
                    break;
                }
            }
            v3 = *(uint32_u *)v1;
            v19 = *(ptr_u *)v5;
        }
        v21 = (uint32_t)v3 - 1;
        *(uint32_u *)v1 = v21;
        v22 = ((char *)(v19)) + ((uint64_t)v21 << 6);
        v23 = ((char *)(v22)) + 8;
        *(uint32_u *)(((char *)(v22)) + 12) = 0;
        v24 = ((char *)(v22)) + 16;
        v25 = *(ptr_u *)v24;
        if (__builtin_expect(!!((uint64_t)v22 + 24 != (uint64_t)v25 && v25 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v25)));
            v19 = *(ptr_u *)v5;
        }
        *(uint32_u *)v23 = 3;
        *(uint64_u *)v24 = 0;
        v26 = a1 + 320;
        *(uint8_t *)v26 = *(uint8_t *)v26 & 0xf7;
        v27 = *(uint32_u *)v1;
        if (v27 == 0) {
            v3 = 0;
            v4 = a1;
            return (uint32_t)v3 != 0;
        }
        v28 = ((uint64_t)v27 << 6) + (uint64_t)v19;
        do {
            sub_140073530(((struct class_14670d520 *)(local_38)), *(uint32_u *)v19, *(uint32_u *)(((char *)(v19)) + 4));
            v4 = sub_144da3550(*(uint64_u *)&local_38[8]);
            if ((uint8_t)v4 == 0) goto continue_b24;
            v4 = sub_140a326b0(((struct s_140014c20_0 *)(local_38)), 3);
            if ((uint8_t)v4 != 0) {
                *(uint8_t *)v26 = *(uint8_t *)v26 | 8;
            }
        continue_b24:
            v19 = ((char *)(v19)) + 64;
        } while ((uint64_t)v19 != v28);
        v3 = *(uint32_u *)v1;
        return (uint32_t)v3 != 0;
    continue_140666912:
        v4 = v7 - 64;
        if (v7 != 64) {
            v6 = ((struct s_1406668d0_32 *)(((char *)((void *)v6)) + 64));
            v7 = v4;
        } else {
            break;
        }
    }
    v3 = 1;
    return (uint32_t)v3 != 0;
}

uint64_t sub_140666ae0(struct s_140666ae0_0 *a1, struct s_140666ae0_1 *a2)
{
    struct s_140666ae0_32 *v1, *v26, *v37, *v57, *v58, *v69, *v71, *v81, *v100;
    uint64_t v2, v3, v8, v10, v12, v14, v19, v21, v23, v31, v33, v35, v42, v44, v46, v49, v50, v51, v52,
        v55, v61, v62, v63, v64, v67, v73, v74, v75, v76, v79, v83, v84, v85, v86, v89, v92, v93, v94,
        v95, v98;
    struct s_140666ae0_40 *v4;
    uint32_t v5, v6, v7, v9, v11, v16, v17, v18, v20, v22, v28, v29, v30, v32, v34, v39, v40, v41, v43,
        v45, v54, v66, v78, v88, v97;
    bool v13, v24, v36, v47, v53, v65, v77, v87, v96;
    struct s_140666ae0_38 *v15;
    uint8_t v25, v70;
    struct s_140666ae0_37 *v27, *v38;
    struct s_140666ae0_33 *v48;
    void *v56, *v68, *v80, *v90, *v99;
    v256_t v59;
    struct s_140666ae0_35 *v60;
    struct s_140666ae0_39 *v72;
    struct s_140666ae0_36 *v82;
    struct s_140666ae0_34 *v91;

    v1 = (struct s_140666ae0_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x14_32 = 0;
        v2 = v1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x4_32 = 0;
        v3 = v1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e32d0));
        v5 = ((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v8 = v4->f0x20_64;
        v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        v10 = v7 & 0x1ffff;
        v11 = v7 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
            v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) + 0x100000000) | v10);
            v13 = v8 == v12;
            if (v8 != v12) {
                v8 = v13 ? v8 : v12;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v4, v1, 0);
        }
    }
    v14 = a1->f0x48_64;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999f020));
        v16 = (v14 - v15->f0x0_64) / v15->f0x8_32;
        v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
        v19 = v15->f0x20_64;
        v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
        v21 = v18 & 0x1ffff;
        v22 = v18 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v15->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0x1ffff) | v22;
            v23 = atomic_cas64((uint64_t)&v15->f0x20_64, v19, ((v19 & 0xffffffff00000000) + 0x100000000) | v21);
            v24 = v19 == v23;
            if (v19 != v23) {
                v19 = v24 ? v19 : v23;
            } else {
                break;
            }
        }
        if (v15->f0x18_64 != 0) {
            sub_140189080(v15, ((void *)(v14)));
        }
    }
    v25 = a1->f0x11d_8;
    if (__builtin_expect(!!((uint8_t)sub_145229600(v25) != 0), 0)) {
        v26 = (struct s_140666ae0_32 *)a1->f0x50_64;
        if (v26 == NULL) goto L_b5;
        v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1058));
        v28 = ((uint64_t)v26 - v27->f0x0_64) / v27->f0x8_32;
        v29 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
        v30 = v29 < 0xfffe0000 ? v29 + 0x20000 : (v28 & 0x1ffff) | 0x20000;
        v31 = v27->f0x20_64;
        v32 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
        v33 = v30 & 0x1ffff;
        v34 = v30 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v27->f0x28_64 + (v33 << 2)) = ((uint32_t)v31 & 0x1ffff) | v34;
            v35 = atomic_cas64((uint64_t)&v27->f0x20_64, v31, ((v31 & 0xffffffff00000000) + 0x100000000) | v33);
            v36 = v31 == v35;
            if (v31 != v35) {
                v31 = v36 ? v31 : v35;
            } else {
                break;
            }
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144ed4520(v25) != 0), 0)) {
            v37 = (struct s_140666ae0_32 *)a1->f0x50_64;
            if (v37 == NULL) goto L_b5;
            v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1060));
            sub_1455060a0(v38, v37);
            if (v38->f0x18_64 == 0) goto L_b5;
            sub_140189080(v38, v37);
            goto L_b5;
        }
        if ((uint8_t)sub_14537c400(v25) == 0) goto L_b5;
        v26 = (struct s_140666ae0_32 *)a1->f0x50_64;
        if (v26 == NULL) goto L_b5;
        v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1068));
        v39 = ((uint64_t)v26 - v27->f0x0_64) / v27->f0x8_32;
        v40 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000) | v39;
        v41 = v40 < 0xfffe0000 ? v40 + 0x20000 : (v39 & 0x1ffff) | 0x20000;
        v42 = v27->f0x20_64;
        v43 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
        v44 = v41 & 0x1ffff;
        v45 = v41 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v27->f0x28_64 + (v44 << 2)) = ((uint32_t)v42 & 0x1ffff) | v45;
            v46 = atomic_cas64((uint64_t)&v27->f0x20_64, v42, ((v42 & 0xffffffff00000000) + 0x100000000) | v44);
            v47 = v42 == v46;
            v42 = v47 ? v42 : v46;
            if (v47) break;
        }
    }
    if (v27->f0x18_64 != 0) {
        sub_140189080(v27, v26);
    }
L_b5:
    memcpy(a1, a2, 304);
    if (a1->f0x48_64 != 0) {
        v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999f020));
        v49 = v48->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v49 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v50 = (uint64_t)(uint32_t)v49 << 2;
            v51 = (*(uint32_u *)(v48->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000);
            v52 = atomic_cas64((uint64_t)&v48->f0x20_64, v49, v51);
            v53 = v49 == v52;
            if (v49 != v52) {
                v49 = v53 ? v49 : v52;
            } else {
                break;
            }
        }
        v54 = atomic_add32((uint64_t)&v48->f0x10_32, 1);
        v55 = v48->f0x28_64 + v50;
        *(uint32_u *)v55 = *(uint32_u *)v55 | v48->f0x30_32;
        v56 = (void *)v48->f0x0_64;
        if (v56 == NULL) {
            __trap("bp");
        }
        v57 = ((struct s_140059f30_0 *)(((char *)(v56)) + v48->f0x8_32 * (uint32_t)v49));
        if (v48->f0x18_64 != 0) {
            sub_14004c030(v48, v57);
        }
        *(uint32_u *)(((char *)((void *)v57)) + 48) = 0;
        v58 = (struct s_140666ae0_32 *)a1->f0x48_64;
        v59 = *(v256_u *)v58;
        *(v256_u *)(((char *)((void *)v57)) + 32) = *(v256_u *)(((char *)((void *)v58)) + 32);
        *(v256_u *)v57 = v59;
        a1->f0x48_64 = (uint64_t)v57;
    }
    if (a1->f0x40_64 != 0) {
        v60 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e32d0));
        v61 = v60->f0x20_64;
        for (;;) {
            if ((uint32_t)v61 == 0x1fffe) {
                __trap("bp");
            }
            v62 = (uint64_t)(uint32_t)v61 << 2;
            v63 = (*(uint32_u *)(v60->f0x28_64 + v62) & 0x1ffff) | (v61 & 0xffffffff00000000);
            v64 = atomic_cas64((uint64_t)&v60->f0x20_64, v61, v63);
            v65 = v61 == v64;
            if (v61 != v64) {
                v61 = v65 ? v61 : v64;
            } else {
                break;
            }
        }
        v66 = atomic_add32((uint64_t)&v60->f0x10_32, 1);
        v67 = v60->f0x28_64 + v62;
        *(uint32_u *)v67 = *(uint32_u *)v67 | v60->f0x30_32;
        v68 = (void *)v60->f0x0_64;
        if (v68 == NULL) {
            __trap("bp");
        }
        v69 = ((struct s_140059f30_0 *)(((char *)(v68)) + v60->f0x8_32 * (uint32_t)v61));
        if (v60->f0x18_64 != 0) {
            sub_14004c030(v60, v69);
        }
        sub_1453599d0(((struct s_1453599d0_0 *)(v69)));
        sub_1406671a0(v69, ((struct s_140059f30_0 *)(a2->f0x40_64)));
        a1->f0x40_64 = (uint64_t)v69;
    }
    v70 = a1->f0x11d_8;
    if ((uint8_t)sub_145229600(v70) == 0) {
        if ((uint8_t)sub_144ed4520(v70) == 0) {
            v71 = (struct s_140666ae0_32 *)sub_14537c400(v70);
            if ((uint8_t)(uint64_t)v71 == 0) {
                return (uint64_t)v71;
            }
            v72 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1068));
            v73 = v72->f0x20_64;
            for (;;) {
                if ((uint32_t)v73 == 0x1fffe) {
                    __trap("bp");
                }
                v74 = (uint64_t)(uint32_t)v73 << 2;
                v75 = (*(uint32_u *)(v72->f0x28_64 + v74) & 0x1ffff) | (v73 & 0xffffffff00000000);
                v76 = atomic_cas64((uint64_t)&v72->f0x20_64, v73, v75);
                v77 = v73 == v76;
                if (v73 != v76) {
                    v73 = v77 ? v73 : v76;
                } else {
                    break;
                }
            }
            v78 = atomic_add32((uint64_t)&v72->f0x10_32, 1);
            v79 = v72->f0x28_64 + v74;
            *(uint32_u *)v79 = *(uint32_u *)v79 | v72->f0x30_32;
            v80 = (void *)v72->f0x0_64;
            if (v80 == NULL) {
                __trap("bp");
            }
            v81 = ((struct s_140059f30_0 *)(((char *)(v80)) + v72->f0x8_32 * (uint32_t)v73));
            if (v72->f0x18_64 != 0) {
                sub_14004c030(v72, v81);
            }
            sub_140438820(v81);
            v71 = (struct s_140666ae0_32 *)a1->f0x50_64;
            *(uint128_u *)v81 = *(uint128_u *)v71;
        } else {
            v82 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1060));
            v83 = v82->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v83 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v84 = (uint64_t)(uint32_t)v83 << 2;
                v85 = (*(uint32_u *)(v82->f0x28_64 + v84) & 0x1ffff) | (v83 & 0xffffffff00000000);
                v86 = atomic_cas64((uint64_t)&v82->f0x20_64, v83, v85);
                v87 = v83 == v86;
                if (v83 != v86) {
                    v83 = v87 ? v83 : v86;
                } else {
                    break;
                }
            }
            v88 = atomic_add32((uint64_t)&v82->f0x10_32, 1);
            v89 = v82->f0x28_64 + v84;
            *(uint32_u *)v89 = *(uint32_u *)v89 | v82->f0x30_32;
            v90 = (void *)v82->f0x0_64;
            if (v90 == NULL) {
                __trap("bp");
            }
            v81 = ((struct s_140059f30_0 *)(((char *)(v90)) + v82->f0x8_32 * (uint32_t)v83));
            if (v82->f0x18_64 != 0) {
                sub_14004c030(v82, v81);
            }
            sub_1407cc710(v81);
            v71 = ((struct s_140059f30_0 *)(*(ptr_u *)a1->f0x50_64));
            v81->f0x0_64 = (uint64_t)v71;
        }
    } else {
        v91 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1058));
        v92 = v91->f0x20_64;
        for (;;) {
            if ((uint32_t)v92 == 0x1fffe) {
                __trap("bp");
            }
            v93 = (uint64_t)(uint32_t)v92 << 2;
            v94 = (*(uint32_u *)(v91->f0x28_64 + v93) & 0x1ffff) | (v92 & 0xffffffff00000000);
            v95 = atomic_cas64((uint64_t)&v91->f0x20_64, v92, v94);
            v96 = v92 == v95;
            if (v92 != v95) {
                v92 = v96 ? v92 : v95;
            } else {
                break;
            }
        }
        v97 = atomic_add32((uint64_t)&v91->f0x10_32, 1);
        v98 = v91->f0x28_64 + v93;
        *(uint32_u *)v98 = *(uint32_u *)v98 | v91->f0x30_32;
        v99 = (void *)v91->f0x0_64;
        if (v99 == NULL) {
            __trap("bp");
        }
        v81 = ((struct s_140059f30_0 *)(((char *)(v99)) + v91->f0x8_32 * (uint32_t)v92));
        if (v91->f0x18_64 != 0) {
            sub_14004c030(v91, v81);
        }
        sub_144e95ce0(v81);
        v100 = (struct s_140666ae0_32 *)a1->f0x50_64;
        *(uint128_u *)v81 = *(uint128_u *)v100;
        v71 = (struct s_140666ae0_32 *)v100->f0x10_64;
        v81->f0x10_64 = (uint64_t)v71;
    }
    a1->f0x50_64 = (uint64_t)v81;
    return (uint64_t)v71;
}

int8_t sub_1406671a0(struct s_1406671a0_0 *a1, struct s_1406671a0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v7, v11, v12, v14, v15, v17;
    void *v3, *v6, *v8, *v10, *v13, *v16, *v19;
    uint64_t v9, v18;
    uint8_t v20;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = a1->f0x4_32;
        v3 = (void *)a2->f0x8_64;
        v4 = v2 + v1;
        if (v4 <= a1->f0x0_32) {
            v5 = v2;
            v6 = (void *)a1->f0x8_64;
        } else {
            v6 = (void *)sub_144d9c140(16, (uint64_t)v4 << 4);
            v7 = a1->f0x4_32;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v8 = (void *)a1->f0x8_64;
                if (__builtin_expect(!!(v7 == 1), 1)) {
                    *(uint128_t *)v6 = *(uint128_t *)v8;
                } else if (v7 != 2) {
                    memcpy(v6, v8, (uint64_t)v7 << 4);
                } else {
                    *(v256_u *)v6 = *(v256_u *)v8;
                }
            }
            v9 = a1->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x8_64 = (uint64_t)v6;
            a1->f0x0_32 = v4;
            v5 = a1->f0x4_32;
        }
        v10 = ((char *)(v6)) + ((uint64_t)v5 << 4);
        if (__builtin_expect(!!(v1 == 2), 1)) {
            *(v256_u *)v10 = *(v256_u *)v3;
        } else if (v1 != 1) {
            memcpy(v10, v3, (uint64_t)v1 << 4);
        } else {
            *(uint128_t *)v10 = *(uint128_t *)v3;
        }
        a1->f0x4_32 = a1->f0x4_32 + v1;
    }
    v11 = a2->f0x14_32;
    if (v11 != 0) {
        v12 = a1->f0x14_32;
        v13 = (void *)a2->f0x18_64;
        v14 = v12 + v11;
        if (v14 <= a1->f0x10_32) {
            v15 = v12;
            v16 = (void *)a1->f0x18_64;
        } else {
            v16 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
            v17 = a1->f0x14_32;
            if (v17 != 0) {
                memcpy(v16, ((void *)(a1->f0x18_64)), (uint64_t)v17 << 2);
            }
            v18 = a1->f0x18_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            a1->f0x18_64 = (uint64_t)v16;
            a1->f0x10_32 = v14;
            v15 = a1->f0x14_32;
        }
        v19 = ((char *)(v16)) + ((uint64_t)v15 << 2);
        if (__builtin_expect(!!(v11 == 2), 1)) {
            *(uint64_u *)v19 = *(uint64_u *)v13;
        } else if (v11 != 1) {
            memcpy(v19, v13, (uint64_t)v11 << 2);
        } else {
            *(uint32_u *)v19 = *(uint32_u *)v13;
        }
        a1->f0x14_32 = a1->f0x14_32 + v11;
    }
    a1->f0x21_8 = a2->f0x21_8;
    v20 = a2->f0x22_8;
    a1->f0x22_8 = v20;
    return v20;
}

uint64_t sub_140667370(struct s_140667370_0 *a1, struct s_1410daf60_1 *a2)
{
    uint64_t v1, v2, v8, v9, v10, v11, v15, v16, v17, v18, v21, v25;
    uint32_t v3, v4, v6, v20, v26, v28, v30;
    bool v5, v19, v27, v32, v36;
    void *v7, *v12, *v13, *v22;
    struct s_140667370_32 *v14;
    struct s_1410daf10_0 *v23, *v24;
    uint64_t v29, v31, v33, v34, v35;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = ((uint64_t)(sub_1406151a0(a2)));
    local_60 = v1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x3210_32;
        for (;;) {
        continue_b2:
            if ((v3 & 0x10000ff) == 0) {
                v4 = atomic_cas32((uint64_t)&a1->f0x3210_32, v3, v3 | 0x1000000);
                v5 = v3 == v4;
                if (v3 != v4) {
                    v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                    continue;
                }
                sub_143c49070(((struct s_140005030_32 *)(a1)), ((struct s_1400155c0_1 *)(local_58)), &local_60);
                v6 = *(uint32_u *)&local_58[12];
                if (*(uint8_t *)&local_58[16] != 0) {
                    v7 = *(ptr_u *)local_58;
                    v9 = v6 >> 4;
                    v8 = v6 & 0xf;
                    v10 = v9 * 400 + (uint64_t)v7 + v8 * 24;
                    *(uint64_u *)(v10 + 16) = local_60;
                    *(uint64_u *)(v10 + 24) = 0;
                    *(uint32_u *)(v10 + 31) = 0;
                } else {
                    v9 = v6 >> 4;
                    v8 = v6 & 0xf;
                    v7 = *(ptr_u *)local_58;
                }
                v11 = v9 * 400 + (uint64_t)v7 + v8 * 24;
                v12 = (void *)(v11 + 32);
                *(uint8_t *)v12 = *(uint8_t *)v12 + 1;
                v13 = (void *)(v11 + 24);
                if (*(uint64_u *)v13 != 0) {
                    v2 = local_60;
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                    return v2;
                }
                v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d7d90));
                if (v14->f0xc_32 != v14->f0x10_32) {
                    v15 = v14->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v15 == 0xfffffe) break;
                        v16 = (uint64_t)(uint32_t)v15 << 2;
                        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0xffffff) | (v15 & 0xffffffff00000000);
                        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
                        v19 = v15 == v18;
                        if (v15 == v18) {
                            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                            v21 = v14->f0x28_64 + v16;
                            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
                            v22 = (void *)v14->f0x0_64;
                            if (v22 == NULL) break;
                            v23 = ((struct s_1410daf10_0 *)(((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15));
                            if (v14->f0x18_64 != 0) {
                                sub_14004c030(v14, v23);
                            }
                            sub_1410daf10(v23, a2, 2);
                            *(ptr_u *)v13 = v23;
                            v2 = local_60;
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                            return v2;
                        }
                        v15 = v19 ? v15 : v18;
                    }
                    __trap("bp");
                }
                v24 = NULL;
                *(ptr_u *)v13 = v24;
                v2 = local_60;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                return v2;
            }
            v25 = v3;
            v26 = atomic_cas32((uint64_t)&a1->f0x3210_32, v3, v3 + 0x10000);
            v27 = v3 == v26;
            if (v3 != v26) {
                v3 = v27 ? v25 : (uint64_t)v26;
                continue;
            }
            v28 = ((uint32_t)a1->f0x3220_64 >> 7) & 0xffffff;
            v29 = a1->f0x3220_64;
            v30 = v28;
            while (v30 != 0) {
                if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                    pause();
                    v29 = a1->f0x3220_64;
                } else {
                    v31 = atomic_cas64((uint64_t)&a1->f0x3220_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) {
                        v3 = v25;
                        goto continue_b2;
                    }
                    v29 = v33;
                }
                v30 = v30 - 1;
            }
            v34 = a1->f0x3220_64;
            do {
                *(uint64_u *)local_58 = v34;
                for (; v34 <= 4294967295; v34 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x3220, 1, local_58) != 0) {
                        v3 = v25;
                        goto continue_b2;
                    }
                }
                v35 = atomic_cas64((uint64_t)&a1->f0x3220_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                v36 = v34 == v35;
                v34 = v36 ? v34 : v35;
            } while (*(uint64_u *)local_58 != (uint64_t)v34);
            v3 = v25;
        }
    }
    return v2;
}

void sub_1406675c0(struct s_1406675c0_0 *a1)
{
    struct s_1406675c0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_28;

    v1 = (struct s_1406675c0_32 *)sub_144dd0bd0(a1->f0x110_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1406663a0(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = a1->f0x84_32;
            sub_1454f86a0(((struct s_140005030_32 *)(&local_28)), *(uint32_u *)(a1->f0x48_64 + 96), 0);
            sub_140667670(v2, local_28, v3);
        }
    }
    VCALL(a1, 88)(a1);
    return;
}

void class_146685a80::vf88()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1453d5d80(this->f0x110_32)));
    sub_140667820(((struct s_14023cbc0_0 *)(this->f0x48_64)), ((void *)(v1))); return;
}

void sub_140667670(uint64_t a1, uint64_t a2, uint32_t a3)
{
    sub_1403db0b0(((struct s_1400716e0_0 *)(&g_14ab43058)));
    sub_1406668d0(a1, a2, a3);
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab43058))); return;
}

void sub_1406676b0(struct s_1406676b0_0 *a1)
{
    uint64_t v1;
    struct s_1403dd960_0 *v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        sub_1437e2590(a1);
        if (a1->f0x120_32 == 0) {
            v2 = (struct s_1403dd960_0 *)sub_1403ddb40(*(uint32_u *)(v1 + 156));
            if (v2 != NULL) {
                sub_1403dd960(v2, 4, 0);
                sub_1403dd960(v2, 1, 0);
                sub_1403dd960(v2, 6, 0); return;
            }
        }
    }
    return;
}

void sub_140667730(struct s_140667730_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    int8_t v1, v2, v3;

    v1 = -(uint8_t)a2;
    v2 = -(uint8_t)a3;
    v3 = -(uint8_t)a4;
    a1->f0xfd_32 = v_add8x16((uint128_t)a1->f0xfd_32, insert128(insert128(insert128((uint128_t)(uint32_t)((a2 & 0xffffffffffffff00) | v1), v2, 8, 8), v3, 16, 8), (uint8_t)-a5, 24, 8));
    sub_1406683b0(((struct s_1406683b0_0 *)(a1)), v1, (a3 & 0xffffffffffffff00) | v2, (a4 & 0xffffffffffffff00) | v3); return;
}

void class_1466851e0::vf74(uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140667770_32 *v3;
    void *v6;

    v1 = this->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        this->f0x312_8 = 1;
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        this->f0x312_8 = 1;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            sub_140667800(((struct class_1462e68f0 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), a2, ((char *)((void *)this)) + 784); return;
        }
    }
    this->f0x312_8 = 1;
    return;
}

void sub_140667800(struct s_141215fe0_0 *a1, uint32_t a2, void *a3)
{
    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)a3 != 1) {
        sub_141215fe0(a1, a2); return;
    }
    *(uint8_t *)a3 = 0;
    sub_141215fe0(a1, a2); return;
}

void sub_140667820(struct s_140667820_0 *a1, void *a2)
{
    struct s_140667820_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;
    uint8_t local_28[5];
    uint8_t local_20[32];

    if (a2 != NULL) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = (a1->f0x497_8 >> 6) & 1;
        v3 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
        *(uint8_t *)&local_28[4] = v2;
        *(ptr_u *)local_20 = local_28;
        *(uint32_u *)local_28 = v4 | v3;
        *(ptr_u *)&local_20[8] = (void *)sub_144881950;
        *(ptr_u *)&local_20[16] = (void *)sub_142533cd0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_140242550(local_20);
    }
    return;
}

void sub_1406678b0(struct s_1406678b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    a1->f0xfd_32 = v_add8x16((uint128_t)a1->f0xfd_32, insert128(insert128(insert128((uint128_t)(uint32_t)a2, (uint8_t)a3, 8, 8), (uint8_t)a4, 16, 8), a5, 24, 8));
    sub_14205af30(((struct s_1406683b0_0 *)(a1)), a2, a3, a4); return;
}

int8_t class_1466857a0::vf84()
{
    struct s_1406678f0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_1406678f0_32 *)this->f0x8_64;
    v2 = ((uint64_t)(sub_145359720(v1, ((struct s_14023cbc0_0 *)(this->f0x48_64)), 14)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = 1;
    } else {
        v3 = (v1->f0x68_8 & 0x10) >> 4;
    }
    return v3;
}

uint64_t sub_140667930(struct s_140667930_0 *a1)
{
    struct s_140667930_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140667930_32 *)a1->f0x8_64;
    v2 = v1->f0xb0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v1 = (struct s_140667930_32 *)sub_144eae890(a1->f0x110_32);
        if (v1 != NULL) {
            v3 = *(uint32_u *)(((char *)((void *)v1)) + 156);
            v1 = (struct s_140667930_32 *)sub_144f3f020(v3);
            if (v1 != NULL) {
                return sub_1406685d0(((struct s_1406685d0_0 *)(a1)), v2, v3);
            }
        }
    }
    return (uint64_t)v1;
}

void sub_140667990(struct s_140667990_0 *a1, uint8_t a2, struct s_140667990_2 *a3)
{
    uint128_t xmm7;
    struct s_140667990_32 *v1;
    uint8_t v2, v3;
    uint32_t v4, v22, v71;
    uint64_t v5, v7, v8, v9, v10, v12, v14, v17, v19, v21, v23, v24, v25, v30, v31, v36, v42, v43, v50,
        v51, v56, v62, v63, v68, v69, v73;
    int32_t v6;
    uint16_t v11, v15, v18, v70;
    uint128_t v13, v29, v34, v41, v45, v49, v54, v61, v65;
    void *v16, *v20, *v26, *v27, *v28, *v32, *v33, *v37, *v38, *v39, *v40, *v47, *v48, *v52, *v53, *v57,
        *v58, *v59, *v60, *v67;
    v256_t v35, v44, v46, v55, v64, v66;
    struct s_140667990_34 *v72;
    uint64_t local_70;

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_14ab41f10 == 0) {
        return;
    }
    v1 = (struct s_140667990_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x99_8;
    if (a1->f0x30_8 != 4) {
        v3 = 0;
    } else {
        v3 = (a1->f0xb4_32 & 0x3e) == 14;
    }
    v4 = (uint32_t)v2 & 7;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if ((uint8_t)(v4 - 4) > 2) {
            return;
        }
    }
    local_70 = (uint64_t)a1;
    v5 = sub_141f665e0(((struct s_1400016d0_33 *)(a1)));
    if ((uint32_t)v5 == -1) {
        v6 = *(uint32_u *)&g_14ab41f08;
        v7 = (int64_t)v6 << 5;
        *(uint32_u *)&g_14ab41f08 = v6 + 1;
        sub_145302dc0(g_14ab3ff08 + v7, ((struct s_1400016d0_33 *)(a1)));
        v8 = v7 + (uint64_t)g_14ab3ff10;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint64_u *)v8 = 0;
        *(uint32_u *)(g_14ab3ff18 + v7) = 0;
        *(uint32_u *)(g_14ab3ff20 + v7) = 0;
        v5 = *(uint32_u *)&g_14ab41f08 - 1;
    }
    v10 = (uint64_t)(uint32_t)v5 << 5;
    if (a2 == 0) {
        v11 = a3->f0x8_16;
        if (v11 == 0) {
            v12 = v10 + (uint64_t)g_14ab3ff22;
            *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
            return;
        }
        v13 = v_eq32x4(xmm7, xmm7);
        v14 = 0;
        v15 = v11;
        do {
            v16 = (void *)a3->f0x0_64;
            v17 = v10 + (uint64_t)g_14ab3ff18;
            v18 = *(uint16_u *)v17;
            v19 = v10 + (uint64_t)g_14ab3ff10;
            v20 = *(ptr_u *)v19;
            v21 = v14 << 2;
            v22 = (uint32_t)sub_1421f83b0(*(uint32_u *)(((char *)(v16)) + v21), v20, v18);
            if (v22 == -1) {
                v23 = v10 + (uint64_t)g_14ab3ff1a;
                if (v18 != *(uint16_u *)v23) {
                    v24 = v18;
                } else {
                    v25 = (uint64_t)v18 << 3;
                    v26 = (void *)sub_144d9c140(4, v25 + 128);
                    memcpy(v26, v20, v25);
                    v27 = ((char *)(v26)) + v25;
                    v28 = ((char *)(v27)) + 8;
                    v29 = v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2);
                    v30 = v_truncsats32to16x4(v_eq64x2(v29, 0));
                    v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v13);
                    if (((uint8_t)v31 & 1) != 0) {
                        *(uint32_u *)v27 = 0;
                    }
                    v32 = ((char *)(v27)) + 16;
                    v33 = ((char *)(v27)) + 24;
                    if (((uint8_t)(v31 >> 16) & 1) != 0) {
                        *(uint32_u *)v28 = 0;
                    }
                    v34 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v29), *(v256_u *)&g_145f437e0));
                    v35 = concat256_128(v34, v34);
                    v36 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v13);
                    if (((uint8_t)v36 & 1) != 0) {
                        *(uint32_u *)v32 = 0;
                    }
                    if (((uint8_t)(v36 >> 16) & 1) != 0) {
                        *(uint32_u *)v33 = 0;
                    }
                    v37 = ((char *)(v27)) + 48;
                    v38 = ((char *)(v27)) + 56;
                    v39 = ((char *)(v27)) + 32;
                    v40 = ((char *)(v27)) + 40;
                    v41 = v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)(uint64_t)v40, 0, 2);
                    v42 = v_truncsats32to16x4(v_eq64x2(v41, 0));
                    v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v13);
                    if (((uint8_t)(v43 >> 32) & 1) != 0) {
                        *(uint32_u *)v39 = 0;
                    }
                    if (((uint8_t)(v43 >> 48) & 1) != 0) {
                        *(uint32_u *)v40 = 0;
                    }
                    v44 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)(uint64_t)v38, 0, 2), v41), *(v256_u *)&g_145f437e0);
                    v45 = v_truncsats32to16x8(v44);
                    v46 = concat256_128(v45, v45);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v13) >> 32) & 1) != 0) {
                        *(uint32_u *)v37 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v13) >> 48) & 1) != 0) {
                        *(uint32_u *)v38 = 0;
                    }
                    v47 = ((char *)(v27)) + 64;
                    v48 = ((char *)(v27)) + 72;
                    v49 = v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2);
                    v50 = v_truncsats32to16x4(v_eq64x2(v49, 0));
                    v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v13);
                    if (((uint8_t)v51 & 1) != 0) {
                        *(uint32_u *)v47 = 0;
                    }
                    v52 = ((char *)(v27)) + 80;
                    v53 = ((char *)(v27)) + 88;
                    if (((uint8_t)(v51 >> 16) & 1) != 0) {
                        *(uint32_u *)v48 = 0;
                    }
                    v54 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v53, 0, 2), v49), *(v256_u *)&g_145f437e0));
                    v55 = concat256_128(v54, v54);
                    v56 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128) ^ v13);
                    if (((uint8_t)v56 & 1) != 0) {
                        *(uint32_u *)v52 = 0;
                    }
                    if (((uint8_t)(v56 >> 16) & 1) != 0) {
                        *(uint32_u *)v53 = 0;
                    }
                    v57 = ((char *)(v27)) + 96;
                    v58 = ((char *)(v27)) + 112;
                    v59 = ((char *)(v27)) + 104;
                    v60 = ((char *)(v27)) + 120;
                    v61 = v_shuffle64x2((uint128_t)(uint64_t)v57, (uint128_t)(uint64_t)v59, 0, 2);
                    v62 = v_truncsats32to16x4(v_eq64x2(v61, 0));
                    v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v13);
                    if (((uint8_t)(v63 >> 32) & 1) != 0) {
                        *(uint32_u *)v57 = 0;
                    }
                    if (((uint8_t)(v63 >> 48) & 1) != 0) {
                        *(uint32_u *)v59 = 0;
                    }
                    v64 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v58, (uint128_t)(uint64_t)v60, 0, 2), v61), *(v256_u *)&g_145f437e0);
                    v65 = v_truncsats32to16x8(v64);
                    v66 = concat256_128(v65, v65);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), 128) ^ v13) >> 32) & 1) != 0) {
                        *(uint32_u *)v58 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v13) >> 48) & 1) != 0) {
                        *(uint32_u *)v60 = 0;
                    }
                    if (v20 != NULL) {
                        sub_144d9c130(((uint64_t)(v20)));
                    }
                    *(uint16_u *)v23 = v18 + 16;
                    *(ptr_u *)v19 = v26;
                    v24 = *(uint16_u *)v17;
                    v16 = (void *)a3->f0x0_64;
                    v20 = v26;
                }
                *(uint16_u *)v17 = v24 + 1;
                v67 = ((char *)(v20)) + ((uint64_t)(uint16_t)v24 << 3);
                *(uint32_u *)v67 = *(uint32_u *)(((char *)(v16)) + v21);
                *(uint16_u *)(((char *)(v67)) + 4) = 1;
                v15 = a3->f0x8_16;
            } else {
                v68 = (uint64_t)v20 + ((uint64_t)v22 << 3) + 4;
                *(uint16_u *)v68 = *(uint16_u *)v68 + 1;
            }
            v14 = v14 + 1;
        } while (v14 < v15);
        v12 = v10 + (uint64_t)g_14ab3ff22;
        *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
    } else {
        v69 = v10 + (uint64_t)g_14ab3ff20;
        v70 = *(uint16_u *)v69;
        if (v70 != 0) {
            v71 = v70;
            *(uint16_u *)v69 = v71 + 1;
            return;
        }
        if (v4 == 4) {
            sub_1410e88c0(((struct s_1410e88c0_0 *)(v1)));
            v71 = *(uint16_u *)v69;
        } else {
            if (v4 != 5) {
                if (v3 != 0) {
                    v72 = (struct s_140667990_34 *)sub_144e91330(((struct class_1463e5de0 *)(v1)));
                    if (v72 != NULL) {
                        *(uint32_u *)(g_14ab3ff24 + v10) = v72->f0x70_32;
                        v72->f0x70_32 = 0x461c3800;
                    }
                }
            } else {
                v73 = ((uint64_t)(((char *)(sub_144ec8c40(a1->f0x9c_32))) + 16));
                *(uint8_t *)v73 = *(uint8_t *)v73 | 0x20;
            }
            v71 = 0;
        }
        *(uint16_u *)v69 = v71 + 1;
    }
    return;
}

void sub_140667f20(struct s_140667f20_0 *a1, uint8_t a2, struct s_140667f20_2 *a3)
{
    uint64_t r12;
    struct s_140667f20_32 *v1;
    uint8_t v2, v3, v4, v23;
    uint64_t v5, v7, v9, v11, v13, v14, v15, v19, v20, v22, v24, v27, v32, v33, v34, v36, v40, v41, v42,
        v43, v44, v46, v47, v59, v60;
    int32_t v6, v17, v21, v28;
    uint16_t v8, v10, v16, v18, v25, v35, v37, v38, v39;
    void *v12, *v48, *v49, *v50, *v58;
    struct s_140667f20_34 *v26;
    int64_t v29, v30, v31;
    v256_t v45, v51, v52, v53, v54, v55;
    uint128_t v56, v57;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_14ab41f10 == 0) {
        return;
    }
    v1 = (struct s_140667f20_32 *)a1->f0x20_64;
    v2 = v1->f0x99_8;
    if (a1->f0x30_8 != 4) {
        v3 = 0;
    } else {
        v3 = (a1->f0xb4_32 & 0x3e) == 14;
    }
    v4 = v2 & 7;
    v5 = (r12 & 0xffffffffffffff00) | v4;
    if (v3 == 0) {
        if ((uint8_t)(v5 - 4) > 2) {
            return;
        }
    }
    v6 = (uint32_t)sub_141f665e0(a1);
    if (v6 == -1) {
        return;
    }
    v7 = (uint64_t)(uint32_t)v6 << 5;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v8 = a3->f0x8_16;
        if (v8 != 0) {
            v9 = 0;
            v10 = v8;
            do {
                v11 = v7 + (uint64_t)g_14ab3ff10;
                v12 = *(ptr_u *)v11;
                v13 = v7 + (uint64_t)g_14ab3ff18;
                v14 = sub_1421f83b0(*(uint32_u *)(a3->f0x0_64 + (v9 << 2)), v12, *(uint16_u *)v13);
                if ((uint32_t)v14 == -1) goto continue_b20;
                v15 = (uint64_t)v12 + ((uint64_t)(uint32_t)v14 << 3) + 4;
                v16 = *(uint16_u *)v15;
                *(uint16_u *)v15 = v16 - 1;
                if (v16 != 1) goto continue_b20;
                v17 = (uint32_t)*(uint16_u *)v13 - 1;
                if (v17 <= (uint16_t)v14) {
                    v18 = v17;
                } else {
                    v19 = (uint16_t)v14;
                    do {
                        v20 = *(uint64_u *)v11 + (v19 << 3);
                        *(uint64_u *)v20 = *(uint64_u *)(v20 + 8);
                        v19 = v19 + 1;
                        v21 = (uint32_t)*(uint16_u *)v13 - 1;
                    } while (v21 > (int32_t)v19);
                    v18 = v21;
                }
                *(uint16_u *)v13 = v18;
                v10 = a3->f0x8_16;
            continue_b20:
                v9 = v9 + 1;
            } while (v9 < v10);
        }
        v22 = v7 + (uint64_t)g_14ab3ff22;
        *(uint16_u *)v22 = *(uint16_u *)v22 - 1;
        v23 = *(uint16_u *)(g_14ab3ff20 + v7) == 0;
    } else {
        v24 = v7 + (uint64_t)g_14ab3ff20;
        v25 = *(uint16_u *)v24;
        *(uint16_u *)v24 = v25 - 1;
        if (v25 != 1) {
            return;
        }
        if (v4 != 5) {
            v23 = 1;
            if (((v3 ^ 1) | (v4 == 4)) == 0) {
                v26 = (struct s_140667f20_34 *)sub_144e91330(v1);
                v26->f0x70_32 = *(uint32_u *)(g_14ab3ff24 + v7);
            }
        } else {
            v27 = ((uint64_t)(((char *)(sub_144ec8c40(a1->f0x9c_32))) + 16));
            *(uint8_t *)v27 = *(uint8_t *)v27 & 0xdf;
            v23 = 1;
        }
    }
    if (v23 == 0) {
        return;
    }
    if (*(uint16_u *)(g_14ab3ff22 + v7) != 0) {
        return;
    }
    v28 = *(uint32_u *)&g_14ab41f08 - 1;
    if (v28 <= v6) {
        v29 = (uint32_t)v28;
        *(uint32_u *)&g_14ab41f08 = v29;
        return;
    }
    v30 = v6;
    do {
        v31 = v30 + 1;
        v32 = v30 << 5;
        v33 = v31 << 5;
        sub_145302dc0(g_14ab3ff08 + v32, ((struct s_1400016d0_33 *)(*(uint64_u *)(g_14ab3ff08 + v33))));
        v34 = v32 + (uint64_t)g_14ab3ff18;
        v35 = *(uint16_u *)v34;
        v36 = v33 + (uint64_t)g_14ab3ff18;
        v37 = *(uint16_u *)v36;
        if (__builtin_expect(!!(v35 == v37 || *(uint16_u *)(g_14ab3ff1a + v32) == 0), 0)) {
            v38 = v35;
            v39 = v37;
        } else {
            v40 = *(uint64_u *)(g_14ab3ff10 + v32);
            if (__builtin_expect(!!(v40 == 0), 1)) {
                v38 = v35;
                v39 = v37;
            } else {
                sub_144d9c130(v40);
                v38 = *(uint16_u *)v34;
                v39 = *(uint16_u *)v36;
            }
        }
        if (__builtin_expect(!!(v38 != v39), 0)) {
            *(uint16_u *)v34 = v39;
            *(uint16_u *)(g_14ab3ff1a + v32) = v39;
            if (v39 == 0) {
                *(uint64_u *)(g_14ab3ff10 + v32) = 0;
                goto continue_b31;
            }
            v41 = (uint64_t)v39 + 0x1fffffffffffffff;
            v42 = sub_144d9c140(4, (uint32_t)v39 << 3);
            v43 = v41 & 0x1fffffffffffffff;
            v44 = v43 - ((uint32_t)v41 & 7) + 8;
            local_80 = v44;
            v45 = or256(v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v46 = 0;
            v47 = 0;
            do {
                v48 = (void *)(v42 + v46);
                v49 = ((char *)(v48)) + 32;
                local_70 = (uint64_t)v49;
                v50 = ((char *)(v48)) + 40;
                local_78 = (uint64_t)v50;
                v51 = v_shuffle64x4(zext256_64(v47), zext256_64(v47), 0, 0, 0, 0);
                v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v45)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v45)));
                v53 = not256(v_shuffle64x4(v52, v52, 0, 2, 1, 3));
                v54 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 48), (uint128_t)((uint64_t)v48 + 56), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v50, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v48 + 16), (uint128_t)((uint64_t)v48 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)((uint64_t)v48 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v55 = not256(v_shuffle64x4(v54, v54, 0, 2, 1, 3));
                v56 = (((uint128_t)v_truncsats32to16x4(extract128_256(v53, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v53))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55)));
                if (((uint8_t)v56 & 1) != 0) {
                    *(uint32_u *)(v42 + (v47 << 3)) = 0;
                }
                v57 = v_shuffle32x4(v56, v56, 0, 2, 1, 3);
                if (((uint8_t)(v57 >> 16) & 1) != 0) {
                    *(uint32_u *)(v42 + (v47 << 3) + 8) = 0;
                }
                if (((uint8_t)(v57 >> 32) & 1) != 0) {
                    *(uint32_u *)(v42 + (v47 << 3) + 16) = 0;
                }
                if (((uint8_t)(v57 >> 48) & 1) != 0) {
                    *(uint32_u *)(v42 + (v47 << 3) + 24) = 0;
                }
                if (((uint8_t)(v57 >> 64) & 1) != 0) {
                    *(uint32_u *)(v42 + (v47 << 3) + 32) = 0;
                }
                if (((uint8_t)(v57 >> 80) & 1) != 0) {
                    *(uint32_u *)(v42 + (v47 << 3) + 40) = 0;
                }
                if (((uint8_t)(v57 >> 96) & 1) != 0) {
                    *(uint32_u *)(v42 + (v47 << 3) + 48) = 0;
                }
                if (((uint8_t)(v57 >> 112) & 1) != 0) {
                    *(uint32_u *)(v42 + (v47 << 3) + 56) = 0;
                }
                v47 = v47 + 8;
                v46 = v46 + 64;
            } while (v44 != v47);
            *(uint64_u *)(g_14ab3ff10 + v32) = v42;
            v39 = *(uint16_u *)v34;
        } else {
            v42 = *(uint64_u *)(g_14ab3ff10 + v32);
        }
        if (v39 == 0) goto continue_b31;
        v58 = *(ptr_u *)(g_14ab3ff10 + v33);
        v59 = (uint32_t)v39 << 3;
        v60 = 0;
        for (;;) {
            *(uint64_u *)(v42 + v60) = *(uint64_u *)(((char *)(v58)) + v60);
            v60 = v60 + 8;
            if (v59 == v60) break;
        }
    continue_b31:
        *(uint64_u *)(g_14ab3ff20 + v32) = *(uint64_u *)(g_14ab3ff20 + v33);
        v29 = (int64_t)*(int32_u *)&g_14ab41f08 - 1;
        v30 = v31;
    } while (v30 < v29);
    *(uint32_u *)&g_14ab41f08 = v29;
    return;
}

void sub_1406683b0(struct s_1406683b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v6, *v9, *v11;
    uint8_t v2, v5, v10, v12, v13, v16;
    uint32_t v4, v7;
    uint64_t v8, v14, v15;
    struct s_1406683b0_32 *v17;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0xfd_8 == 0) {
        v2 = a1->f0x102_8;
        if ((v2 & 1) != 0) {
            a1->f0x102_8 = v2 & 0xfe;
            v3 = ((char *)(v1)) + 48;
            if (((uint32_t)28 >> (*(uint32_u *)v3 & 0x1f)) & 1) {
                if (*(uint64_u *)(((char *)(v1)) + 224) == 0) {
                    v4 = *(uint32_u *)(((char *)(v1)) + 236);
                    if ((v4 >> 17) & 1) {
                        v5 = a1->f0x103_8;
                        if (!((!((v4 >> 23) & 1) & v5) == 0)) {
                            VCALL(v1, 41)(v1, (v5 & 2) >> 1, 1, 1);
                        } else {
                            VCALL(v1, 40)(v1, 0, 1, 0);
                        }
                    }
                }
                v6 = ((char *)(v1)) + 236;
                v7 = *(uint32_u *)v6;
                *(uint32_u *)v6 = v7 & 0xff7fffff;
                if ((v7 >> 22) & 1) {
                    sub_142750480(*(uint32_u *)(((char *)(v1)) + 156));
                }
                if (*(uint8_t *)v3 == 3) {
                    v8 = sub_144e63d10(*(uint32_u *)(((char *)(v1)) + 156));
                    if (v8 != 0) {
                        v9 = (void *)(v8 + 566);
                        *(uint8_t *)v9 = *(uint8_t *)v9 & 0x7f;
                    }
                }
            }
        }
    }
    if (a1->f0xfe_8 == 0) {
        v10 = a1->f0x102_8;
        if ((v10 & 2) != 0) {
            a1->f0x102_8 = v10 & 0xfd;
            if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v1)) + 48) & 0x1f)) & 1) {
                v11 = ((char *)(v1)) + 236;
                *(uint32_u *)v11 = (*(uint32_u *)v11 & 0xfffffffe) | (((uint32_t)a1->f0x103_8 >> 2) & 1);
            }
        }
    }
    if (a1->f0xff_8 == 0) {
        v12 = a1->f0x102_8;
        if ((v12 & 4) != 0) {
            a1->f0x102_8 = v12 & 0xfb;
            v13 = *(uint8_t *)(((char *)(v1)) + 48);
            if (v13 == 2) {
                v14 = ((uint64_t)(sub_14502b780(*(uint32_u *)(((char *)(v1)) + 156))));
                if (v14 != 0) {
                    *(uint8_t *)(v14 + 600) = (a1->f0x103_8 >> 3) & 1;
                }
            } else if (v13 == 3) {
                v15 = ((uint64_t)(sub_14528ee90(*(uint32_u *)(((char *)(v1)) + 156))));
                if (v15 != 0) {
                    *(uint8_t *)(v15 + 480) = (a1->f0x103_8 >> 3) & 1;
                }
            }
        }
    }
    if (a1->f0x100_8 == 0) {
        v16 = a1->f0x102_8;
        if ((v16 & 8) != 0) {
            a1->f0x102_8 = v16 & 0xf7;
            v17 = (struct s_1406683b0_32 *)sub_1450bb780(*(uint32_u *)(((char *)(v1)) + 156));
            if (v17 != NULL) {
                sub_143be3180(v17->f0x8_64, 0); return;
            }
        }
    }
    return;
}

void sub_1406685c0(uint32_t a1, uint32_t a2, struct s_1437e1880_0 *a3, uint32_t a4)
{
    sub_1437e1880(a3, a1, a2, a4); return;
}
