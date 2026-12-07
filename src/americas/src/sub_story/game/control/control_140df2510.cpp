#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/peds/peds_140265230.h"
#include "americas/src/sub_story/game/renderer/renderer_14028b800.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_140379820.h"
#include "americas/src/sub_story/game/task/ai_1403ab6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9470.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/system/system_1408c5130.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/camera/camera_140b400d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b5fcf0.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d4a0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/control/control_140be3610.h"
#include "americas/src/sub_story/game/control/control_140be36c0.h"
#include "americas/src/sub_story/game/control/control_140be3920.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/audio/audio_140c3e170.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/script/script_140c96fd0.h"
#include "americas/src/sub_story/game/network/network_140d62d70.h"
#include "americas/src/sub_story/game/network/network_140d63670.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/stats/stats_140d8a4a0.h"
#include "americas/src/sub_story/game/control/control_140df78f0.h"
#include "americas/src/sub_story/game/control/control_140df7970.h"
#include "americas/src/sub_story/game/control/control_140df7a30.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fcc6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105d130.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/network/network_141424310.h"
#include "americas/src/sub_story/game/audio/audio_141549ce0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/task/ai_1416b47f0.h"
#include "americas/src/sub_story/game/camera/camera_1416db5a0.h"
#include "americas/src/sub_story/game/camera/camera_1417898e0.h"
#include "americas/src/sub_story/game/physics/physics_141792100.h"
#include "americas/src/sub_story/game/network/network_14192add0.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/audio/audio_141a43870.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1a60.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141da5030.h"
#include "americas/src/sub_story/game/network/network_141df6cd0.h"
#include "americas/src/sub_story/game/physics/physics_141fa9240.h"
#include "americas/src/sub_story/game/physics/physics_141fa9270.h"
#include "americas/src/sub_story/game/task/ai_141faeb50.h"
#include "americas/src/sub_story/game/scene/scene_141faebf0.h"
#include "americas/src/sub_story/game/physics/physics_141fedd40.h"
#include "americas/src/sub_story/game/task/ai_142026490.h"
#include "americas/src/sub_story/game/task/ai_142026590.h"
#include "americas/src/sub_story/game/task/ai_142026700.h"
#include "americas/src/sub_story/game/task/ai_142026980.h"
#include "americas/src/sub_story/game/task/ai_1420269b0.h"
#include "americas/src/sub_story/game/camera/camera_14203a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14203a770.h"
#include "americas/src/sub_story/game/system/system_14210b9b0.h"
#include "americas/src/sub_story/game/peds/peds_1424b2240.h"
#include "americas/src/sub_story/game/peds/peds_142822420.h"
#include "americas/src/sub_story/game/renderer/renderer_142822680.h"
#include "americas/src/sub_story/game/task/ai_142830350.h"
#include "americas/src/sub_story/game/task/ai_1428375c0.h"
#include "americas/src/sub_story/game/peds/peds_142d6e090.h"
#include "americas/src/sub_story/game/peds/peds_142db16a0.h"
#include "americas/src/sub_story/game/peds/peds_142db2490.h"
#include "americas/src/sub_story/game/peds/peds_142db2510.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_143203260.h"
#include "americas/src/sub_story/game/peds/peds_143208470.h"
#include "americas/src/sub_story/game/peds/peds_1432093e0.h"
#include "americas/src/sub_story/game/peds/peds_14347eb50.h"
#include "americas/src/sub_story/game/peds/peds_14347ec40.h"
#include "americas/src/sub_story/game/peds/peds_14347edc0.h"
#include "americas/src/sub_story/game/peds/peds_143484a60.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_143493660.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/peds/peds_14362ac10.h"
#include "americas/src/sub_story/game/audio/audio_14362ac90.h"
#include "americas/src/sub_story/game/camera/camera_1438ced40.h"
#include "americas/src/sub_story/game/peds/peds_1439a9e80.h"
#include "americas/src/sub_story/game/peds/peds_1439ab230.h"
#include "americas/src/sub_story/game/peds/peds_1439ab300.h"
#include "americas/src/sub_story/game/peds/peds_143a27d00.h"
#include "americas/src/sub_story/game/peds/peds_143a48560.h"
#include "americas/src/sub_story/game/peds/peds_143c939c0.h"
#include "americas/src/sub_story/game/peds/peds_143c93c20.h"
#include "americas/src/sub_story/game/text/text_143c952f0.h"
#include "americas/src/sub_story/game/peds/peds_143c954e0.h"
#include "americas/src/sub_story/game/peds/peds_143c95530.h"
#include "americas/src/sub_story/game/peds/peds_143c95fe0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/weapons/weapons_1440d82d0.h"
#include "americas/src/sub_story/game/peds/peds_1440e4650.h"
#include "americas/src/sub_story/game/camera/camera_1440e4670.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/audio/audio_1443b8280.h"
#include "americas/src/sub_story/game/audio/audio_1443b9540.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/task/ai_144fb8420.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145d2ac30.h"
#include "americas/src/sub_story/game/task/ai_145d59ee0.h"

int32_t class_146411980::vf27(int32_t a2, uint64_t a3)
{
    struct s_140df2510_32 *v1;
    int32_t v2, v3;

    v1 = (struct s_140df2510_32 *)this->f0x10_64;
    if ((uint32_t)a3 == 2) {
        sub_140df7510(this);
        a3 = (uint32_t)a3;
    }
    if (__builtin_expect(!!(a2 >= 0), 0)) {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            v2 = a2 - 1;
            if (v2 > 17) {
                return 1;
            }
            switch ((uint64_t)v2) {
            case 0:
                if ((uint32_t)a3 == 1) {
                    sub_14348d340(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348d290(((struct class_1465f5630 *)(this)));
                    return 0;
                }
                break;
            case 1:
                if ((uint32_t)a3 == 1) {
                    sub_14348d8b0(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348d590(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_14348de30(this, v1);
                return 0;
            case 2:
                if ((uint32_t)a3 == 1) {
                    return sub_14348deb0(this, v1);
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348de90(v1->f0x9c_32);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_14348e120(*(uint32_u *)(this->f0x10_64 + 156), v1);
                return 0;
            case 3:
                if ((uint32_t)a3 == 1) {
                    sub_14348e420(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348e150(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_14348e960(this, v1);
                return 0;
            case 4:
                if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                    return sub_14348ea40(this);
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348ea10(v1->f0x9c_32);
                    return 0;
                }
                break;
            case 5:
                if ((uint32_t)a3 == 1) {
                    sub_14348eab0(this);
                    return 0;
                }
                if ((uint32_t)a3 == 2) {
                    sub_14348ebf0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            case 6:
                if ((uint32_t)a3 == 1) {
                    sub_14348ecc0(this);
                    return 0;
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348ec00(this);
                    return 0;
                }
                break;
            case 7:
                if ((uint32_t)a3 == 1) {
                    sub_14348eda0(this);
                    return 0;
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348ecf0(this);
                    return 0;
                }
                break;
            case 8:
                if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                    return a3;
                }
                if ((uint32_t)a3 == 1) {
                    sub_14348ee10(((struct class_1463fa7c0 *)(this)));
                    return 0;
                }
                break;
            case 9:
                if ((uint32_t)a3 == 1) {
                    sub_14348ee80(((struct class_1463fa7c0 *)(this)));
                    return 0;
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348ee20(((struct class_1465f5630 *)(this)));
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_14348eeb0();
                return 0;
            case 10:
                if ((uint32_t)a3 == 1) {
                    sub_14348f000(this);
                    return 0;
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348eec0(this);
                    return 0;
                }
                break;
            case 11:
                if ((uint32_t)a3 == 1) {
                    sub_14348f0f0(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348f050(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_14348f190(this, v1);
                return 0;
            case 12:
                if ((uint32_t)a3 == 1) {
                    sub_14348f350(this);
                    return 0;
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348f1d0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_14348f390(this);
                return 0;
            case 13:
                if ((uint32_t)a3 == 1) {
                    sub_14348f550(this);
                    return 0;
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348f500(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_14348f640(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            case 14:
                if ((uint32_t)a3 == 1) {
                    sub_14348f6f0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_14348f670(this);
                return 0;
            case 15:
                if ((uint32_t)a3 == 1) {
                    sub_14348f7e0(this);
                    return 0;
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348f730(this);
                    return 0;
                }
                break;
            case 16:
                if ((uint32_t)a3 == 1) {
                    sub_14348f950(this);
                    return 0;
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348f820(this);
                    return 0;
                }
                break;
            case 17:
                if ((uint32_t)a3 == 1) {
                    sub_14348fc50(this);
                    return 0;
                }
                if ((uint32_t)a3 == 0) {
                    sub_14348fa90(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_14348ffa0(this);
                return 0;
            default:
                __unreachable();
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            v3 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v3;
        }
        if ((uint32_t)a3 == 1) {
            return sub_140df2960(this, v1);
        }
        if ((uint32_t)a3 != 0) {
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_140df7490(this, v1);
            return 0;
        }
        sub_140df75a0(this, v1);
        return 0;
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v3 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

int32_t sub_140df2960(struct class_146411980 *a1, struct s_140df2960_1 *a2)
{
    uint64_t v1, v3, v7, v8, v12, v23, v33, v47, v53, v54;
    uint32_t v2, v4, v11, v32, v35, v36, v37, v39, v45, v48, v49;
    struct s_140df2960_35 *v5;
    void *v6, *v10, *v20, *v27, *v43, *v51, *v52;
    int8_t v9, v15, v19, v21, v55;
    struct s_140df2960_50 *v13;
    bool v14;
    struct s_1402191e0_0 *v16;
    struct s_140df2960_34 *v17;
    uint16_t v18, v42;
    struct s_14198c8a0_0 *v22;
    struct s_140df2960_46 *v24;
    struct class_1464130c0 *v25;
    struct s_140df2960_36 *v26;
    struct s_140df2960_37 *v28;
    struct s_140df2960_47 *v29;
    struct class_146522a20 *v30, *v31;
    struct s_140df2960_51 *v34;
    struct s_140066b50_0 *v38;
    struct s_140df2960_38 *v40;
    struct s_140df2960_39 *v41;
    struct s_140df2960_44 *v44;
    uint128_t v46, v58, v59;
    struct s_140df2960_40 *v50;
    struct s_140df2960_42 *v56;
    struct s_140df2960_43 *v57;
    float v60;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[25];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140df3590(*(uint32_u *)(a1->f0x10_64 + 156));
    v1 = sub_144ead890(a2);
    v2 = a2->f0x9c_32;
    if ((uint8_t)v1 != 0) {
        if (sub_144dd7510(v2) == 0) {
            v3 = 8;
            goto L_b51;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140aef940(v2) == 0), 0)) {
        v4 = a2->f0x9c_32;
        v5 = (struct s_140df2960_35 *)sub_144d9f7c0(v4);
        v6 = (void *)sub_144e6ea40(v4);
        if (__builtin_expect(!!((uint8_t)sub_144ead8e0(a2, 0) != 0), 1)) {
            v7 = 7;
        } else {
            v8 = sub_144eadac0(a2, 0);
            v9 = (uint8_t)sub_144f874e0(a2->f0x9c_32);
            if (__builtin_expect(!!(((v5 == NULL) | (v9 ^ 1)) == 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_143209ce0(a2) != 0), 1)) {
                    if ((uint8_t)sub_143c952f0(v5) == 0) {
                        if (__builtin_expect(!!((((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)v5)) + 8144))) ^ 1) | (uint8_t)v8) == 0), 1)) {
                            if ((uint8_t)sub_140299090(a2) != 0) {
                                if ((uint8_t)sub_143495900(((struct class_1462e6510 *)(a1->f0x10_64))) != 0) {
                                    sub_143209520(a2);
                                    v10 = (void *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 8144);
                                    sub_1409d4f50(((struct s_140030170_0 *)(v10)), 64);
                                    sub_1409d4f50(((struct s_140030170_0 *)(v10)), 512);
                                    v11 = 0;
                                    sub_144ecf9b0();
                                    return v11;
                                }
                            }
                        }
                        v12 = sub_144ef6280(a2->f0x9c_32);
                        if (v12 != 0) {
                            if ((*(uint8_t *)(v12 + 137) & 0x20) != 0 || (*(uint8_t *)(v12 + 277) & 0x20) != 0) goto L_b4;
                        }
                        v13 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
                        if ((uint8_t)sub_14014c9a0(v13->f0xe94_32, ((void *)(v13->f0xe98_64)), 0x44558e2) == 0) {
                            ((struct s_145224aa0_0 * (*)(FD_ANYARGS))sub_145224aa0)(local_128, a2, 226);
                            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x29b61fd6, ((struct s_1404e9720_34 *)(local_128)));
                        }
                    }
                }
            }
        L_b4:
            v14 = (uint8_t)v8 != 0;
            if (__builtin_expect(!!(v14), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_144eadc30(((struct class_1462e6510 *)(a2))) == 0 && v6 != NULL), 1)) {
                    if ((uint8_t)sub_14203a770(a2) != 0) {
                        sub_1409628c0(((struct s_1409622f0_0 *)(a1)), ((struct s_140196350_32 *)(local_128)));
                        if (0.0f > *(float_u *)&local_128[4]) {
                            sub_140c5aec0(v6, 0x79b59a0d, 1, 400);
                        }
                    }
                }
            }
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                v15 = 0;
            } else {
                v16 = (struct s_1402191e0_0 *)sub_144e6e9f0(v6);
                if ((uint8_t)sub_14044d3a0(v16, 0x79b59a0d) != 0) {
                    v17 = (struct s_140df2960_34 *)sub_140a33620(a2, 1);
                    if (v17 == NULL) {
                        v17 = (struct s_140df2960_34 *)(uint64_t)v4;
                    } else {
                        v18 = v17->f0x2b58_16;
                        v19 = v17->f0x2b5a_8;
                        v20 = ((char *)((void *)v17)) + 704;
                        local_170 = (uint64_t)v20;
                        *(uint16_u *)local_128 = v18;
                        *(uint8_t *)&local_128[2] = v19;
                        *(uint8_t *)&local_128[3] = 0;
                        sub_14198c8a0(((struct class_1465b4a10 *)(v20)), ((struct s_140143bb0_42 *)(local_128)), 0);
                        v21 = v17->f0x2b56_8;
                        *(uint16_u *)local_128 = v17->f0x2b54_16;
                        *(uint8_t *)&local_128[2] = v21;
                        v22 = (struct s_14198c8a0_0 *)local_170;
                        *(uint8_t *)&local_128[3] = 0;
                        sub_14198c8a0(v22, ((struct s_140143bb0_42 *)(local_128)), 0);
                    }
                } else {
                    v17 = (struct s_140df2960_34 *)(uint64_t)v4;
                }
                v23 = sub_144e2c670(0x68d7cfaa);
                v15 = 1;
                if ((uint8_t)v23 != 0) {
                    if ((uint8_t)sub_14044d3a0(v16, 0xee3aabbd) != 0) {
                        sub_1402191e0(v16, 0xee3aabbd);
                        v24 = ((struct s_140df2960_46 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 5904)));
                        if (v24 != NULL) {
                            if ((uint8_t)sub_1440e4650(((struct s_141a2d710_0 *)(v24->f0x18_64))) != 0) {
                                v25 = (struct class_1464130c0 *)sub_14130ca10();
                                if (v25 != NULL) {
                                    ((struct class_1464130c0 *)(v25))->ctor();
                                }
                                sub_143495a20(v25, ((struct s_1414a3c10_33 *)(sub_140df34e0(((struct s_141a2d710_0 *)(v24->f0x18_64))))));
                                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v25)), 0);
                                v11 = 0;
                                sub_144ecf9b0();
                                return v11;
                            }
                        }
                    }
                }
            }
            if (__builtin_expect(!!(v14), 0)) {
                v11 = 0;
                sub_144ecf9b0();
                return v11;
            }
            sub_140df4490(a1);
            if (__builtin_expect(!!((v5->f0x176_8 & 8) == 0), 1)) {
                if ((uint8_t)sub_140df3b80(a1) != 0) {
                    v11 = 0;
                    sub_144ecf9b0();
                    return v11;
                }
                v26 = (struct s_140df2960_36 *)v5->f0x1710_64;
                if (v26 != NULL) {
                    v27 = (void *)v26->f0x30_64;
                    if ((uint8_t)sub_140df3550(v27) != 0) {
                        sub_1440e4670(v27, ((struct s_14019c630_33 *)(local_128)));
                        if ((uint8_t)sub_143484a60(a2, ((struct s_140196dd0_0 *)(local_128))) != 0) {
                            v3 = 17;
                            goto L_b51;
                        }
                    }
                    v28 = (struct s_140df2960_37 *)sub_140df34e0(((struct s_141a2d710_0 *)(v26->f0x18_64)));
                    if (__builtin_expect(!!(v28 != NULL && (v28->f0x482_8 & 1) != 0), 0)) {
                        v29 = (struct s_140df2960_47 *)a1->f0x20_64;
                        if (((v29 == NULL) | (a1->f0x68_32 == 0)) == 0) {
                            if ((v29->f0xd0_32 & 0x7ff) == 65) goto L_b14;
                        }
                        v30 = (struct class_146522a20 *)sub_14130ca10();
                        if (__builtin_expect(!!(v30 == NULL), 1)) {
                            v31 = NULL;
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v31)), 0);
                        } else {
                            v32 = v28->f0x328_32;
                            v33 = (uint64_t)v32 & 0x1ffff;
                            if (v33 != 0x1ffff) {
                                v34 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                                if (v34 == NULL) {
                                    local_168 = *(uint128_t *)(((char *)((void *)v28)) + 64);
                                    ((struct class_146522a20 *)(v30))->ctor(&local_168);
                                } else {
                                    v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                                    if (((v35 >> 17) & 0x3ff) != v32 >> 22) {
                                        local_168 = *(uint128_t *)(((char *)((void *)v28)) + 64);
                                        ((struct class_146522a20 *)(v30))->ctor(&local_168);
                                    } else {
                                        v36 = v34->f0x30_32;
                                        if ((v35 & v36) != v36) {
                                            local_168 = *(uint128_t *)(((char *)((void *)v28)) + 64);
                                            ((struct class_146522a20 *)(v30))->ctor(&local_168);
                                        } else {
                                            if (v34->f0x0_64 != 0) {
                                                *(uint128_t *)local_128 = *(uint128_t *)(((char *)((void *)v28)) + 112);
                                                sub_141b40fc0(v32, v28->f0x330_64, ((struct s_140005a50_0 *)(&local_168)), local_128);
                                                ((struct class_146522a20 *)(v30))->ctor(&local_168);
                                                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v30)), 0);
                                                goto L_b14;
                                            }
                                            local_168 = *(uint128_t *)(((char *)((void *)v28)) + 64);
                                            ((struct class_146522a20 *)(v30))->ctor(&local_168);
                                        }
                                    }
                                }
                            } else {
                                local_168 = *(uint128_t *)(((char *)((void *)v28)) + 64);
                                ((struct class_146522a20 *)(v30))->ctor(&local_168);
                            }
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v30)), 0);
                        }
                    }
                }
            L_b14:
                if ((uint8_t)sub_140df3570(a2->f0x9c_32) != 0) {
                    v3 = 14;
                    goto L_b51;
                }
                v37 = v5->f0x1bd0_32;
                if (v37 == 1) {
                    v3 = 13;
                    goto L_b51;
                }
                if (v37 == 2) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint32_u *)local_128 = 0;
                    if ((uint8_t)sub_1440d8810(((struct s_14049c3c0_0 *)(((char *)((void *)v5)) + 7120)), local_128) != 0 && (*(uint8_t *)&local_128[1] & 0x10) != 0) {
                        v3 = 16;
                        goto L_b51;
                    }
                }
                if ((v15 & (uint8_t)sub_140aef980(v5->f0x6e88_32)) == 1) {
                    v38 = (struct s_140066b50_0 *)sub_144e6e9f0(v6);
                    if ((uint8_t)sub_140066b50(v38, 0x5c8db9d3) != 0) {
                        sub_1402191e0(v38, 0x5c8db9d3);
                        v3 = 11;
                        goto L_b51;
                    }
                }
                v39 = a2->f0x9c_32;
                v40 = (struct s_140df2960_38 *)sub_144fa1860(v39);
                if ((uint8_t)sub_144e238f0(v39) == 0) {
                    v11 = 1;
                    sub_144ecf9b0();
                    return v11;
                }
                v41 = (struct s_140df2960_39 *)sub_144dd7540(v39);
                if (v41 != NULL) {
                    if ((v41->f0x12_8 & 0x20) == 0) {
                        v42 = v41->f0x38_32;
                        if (!((v42 >> 9) & 1)) {
                            if (((uint8_t)v42 & 0xa0) == 0) goto L_140df2b51;
                            v3 = 5;
                            goto L_b51;
                        }
                    }
                    v43 = (void *)sub_144d9f7c0(v39);
                    v44 = (struct s_140df2960_44 *)sub_144ecfea0(v43);
                    local_138 = *(uint128_t *)v44;
                    v45 = v44->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v45, 1,   &v46);
                    *(uint128_t *)local_128 = 0;
                    *(uint64_u *)&local_128[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_128[24] = 2;
                    sub_144e2d0f0(local_128, v46);
                    sub_144e2c700(v43, ((struct s_144e2c710_1 *)(local_128)));
                    v3 = 6;
                    goto L_b51;
                }
            L_140df2b51:
                v47 = ((uint64_t)(sub_144da6540(v39)));
                if (v9 != 0) {
                    v48 = v39;
                } else if ((uint8_t)sub_140be36c0(v39) != 0) {
                    v48 = a2->f0x9c_32;
                } else {
                    if ((uint8_t)sub_140df34d0(((struct s_140df3ce0_0 *)(v47 + 1488)), a2) != 0) {
                        v3 = 2;
                        goto L_b51;
                    }
                    v49 = a2->f0x9c_32;
                    v50 = (struct s_140df2960_40 *)sub_144da6540(v49);
                    if (v50 == NULL) {
                        v48 = v49;
                    } else {
                        v51 = (void *)v50->f0x10c0_64;
                        if (v51 != NULL && *(uint8_t *)(((char *)(v51)) + 385) == 1 && *(uint8_t *)(((char *)(v51)) + 386) == 1) {
                            v3 = 3;
                            goto L_b51;
                        }
                        v48 = v49;
                    }
                }
                if (sub_144fab120(v48) != 0) {
                    if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_144d9f7c0(v48))) + 0x62f9) == 1), 0)) {
                        v3 = 12;
                        goto L_b51;
                    }
                }
                if ((uint8_t)sub_140df36c0(a1, a2, v5) != 0 || (v40->f0xe5a_8 & 8) != 0) {
                    v11 = 0;
                    sub_144ecf9b0();
                    return v11;
                }
                if ((uint8_t)sub_140df3aa0(a2) != 0) {
                    v3 = 4;
                    goto L_b51;
                }
                v52 = ((char *)((void *)v5)) + 8144;
                v53 = sub_144f14c70(v5->f0x14_32, 1);
                v54 = ((int8_t (*)(FD_ANYARGS))sub_140df34f0)(a2->f0x9c_32, 1);
                sub_1450a1490(v5, 1);
                sub_140df3760(((struct s_1401bd0b0_0 *)(((char *)((void *)v5)) + 0x6e60)), a2->f0x9c_32);
                v55 = (a1->f0x568_8 != 2) & (uint8_t)v54;
                if (v55 == 1) {
                    sub_140a00d80(((struct s_140030170_0 *)(v52)), 0);
                }
                if ((uint8_t)sub_140df3820(((struct class_1462e6510 *)(a1->f0x10_64))) != 0) {
                    *(uint64_u *)&local_128[8] = 2;
                    *(uint64_u *)local_128 = 0x3f000000bf800000;
                    sub_1415bd7a0(v5, 0, ((uint64_t)(local_128)));
                }
                if ((uint8_t)sub_1450a1410(v5) == 0) {
                    if ((*(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 3693) & 0x40) == 0) {
                        if ((uint8_t)sub_140df35c0(a2, v5, v40->f0xe40_64) != 0) {
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                            goto L_b40;
                        }
                        if ((uint8_t)sub_140df38e0(a2) != 0) goto L_b39;
                        v5->f0x1e60_8 = 0;
                        goto L_b40;
                    }
                }
                a1->f0x4a4_32 = 0x7f7fffff;
                if ((uint8_t)sub_140df35c0(a2, v5, v40->f0xe40_64) != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                    goto L_b40;
                }
            L_b39:
                sub_140df5050(a1, a2, 0, 0, 0);
            L_b40:
                v56 = (struct s_140df2960_42 *)sub_144da6540(a2->f0x9c_32);
                if (v56 != NULL) {
                    v57 = (struct s_140df2960_43 *)v56->f0x10c0_64;
                    if (v57 != NULL) {
                        if ((uint32_t)sub_144dc06c0(v57->f0xac_32) < 1000) {
                            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v58);
                            ((uint64_t (*)(FD_ANYARGS))sub_1409068f0)(a2,   &v59);
                            if (as_f32((uint32_t)v58) > 0.2f) {
                                if (as_f32((uint32_t)v59) > 0.2f) {
                                    v60 = f32_fma(as_f32((uint32_t)v59) - as_f32((uint32_t)v58), 0.2f, as_f32((uint32_t)v58));
                                    a1->f0x108_f32 = v60;
                                    a1->f0x10c_64 = 0x23f000000;
                                    a1->f0x114_32 = 5;
                                    local_158 = 0x500000002;
                                    local_148 = v_shuffle32x4(insert128(v59, as_u32(v60), 0, 32), 0x3f00000000000000, 0, 5, 6, 7);
                                    sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v5)) + 5296)), &local_148, &local_158);
                                }
                            }
                        }
                    }
                }
                if ((v55 | ((uint8_t)v53 ^ (uint8_t)sub_144f14c70(v5->f0x14_32, 1))) == 1) {
                    ((void (*)(FD_ANYARGS))sub_140a00ca0)(v52, 1);
                    ((void (*)(FD_ANYARGS))sub_140bd3520)(v52, 1);
                }
                ((void (*)(FD_ANYARGS))sub_140df47b0)(a1, 1);
                if (*(float_u *)sub_144edcaf0(v5) > 0.0f) {
                    if ((uint8_t)sub_144f14c70(v5->f0x14_32, 2) != 0) {
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140217770)(a2->f0x9c_32, 2)   != 0) {
                            sub_140a00f00(v5, v5->f0x10_32, 0, 0);
                            sub_140a00ca0(((struct s_140030170_0 *)(v52)));
                            sub_140bd3520(((struct s_140030170_0 *)(v52)));
                            sub_143c95530(v5);
                            sub_143c954e0(v5);
                        }
                    }
                }
                sub_140df3e60(a1, v5);
                sub_140df42c0(a1, a2);
                if (a1->f0x568_8 == 3) {
                    v11 = 0;
                    sub_144ecf9b0();
                    return v11;
                }
                a1->f0x6fc_64 = 0;
                v11 = 0;
                sub_144ecf9b0();
                return v11;
            }
            v7 = 18;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
        v11 = 0;
        sub_144ecf9b0();
        return v11;
    }
    v3 = 10;
L_b51:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    v11 = 0;
    sub_144ecf9b0();
    return v11;
}

int8_t sub_140df34d0(struct s_140df3ce0_0 *a1, struct s_140fcc6a0_1 *a2)
{
    return sub_140df3ce0(a1, a2);
}

uint64_t sub_140df34e0(struct s_143a27d00_0 *a1)
{
    if (a1 != NULL) {
        return sub_143a27d00(a1);
    }
    return 0;
}

int8_t sub_140df34f0(uint32_t a1)
{
    struct s_140df34f0_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = (struct s_140df34f0_32 *)sub_145203940(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0xbb0_8;
        v4 = sub_140df3520(a1);
        v2 = ((uint8_t)v4 ^ 1) & v3;
    }
    return v2;
}

int8_t sub_140df3520(uint32_t a1)
{
    struct s_140df3520_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_140df3520_32 *)sub_1450f21c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x4ac_32 & 0xd;
        v2 = v3 == 4;
    }
    return v2;
}

uint64_t sub_140df3550(void *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a1)) + 32)));
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0);
    }
    return 0;
}

int8_t sub_140df3570(uint32_t a1)
{
    struct s_140df3570_32 *v1;
    uint8_t v2;

    v1 = (struct s_140df3570_32 *)sub_1405295a0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x5c8_8;
    }
    return v2 & 1;
}

void sub_140df3590(uint32_t a1)
{
    struct s_140df3590_32 *v1;
    struct s_140df3640_0 *v2;

    v1 = (struct s_140df3590_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_140df3640_0 *)v1->f0x1130_64;
        if (v2 != NULL) {
            sub_140df3640(v2); return;
        }
    }
    return;
}

int8_t sub_140df35c0(struct s_140df3600_0 *a1, struct s_140df35c0_1 *a2, uint8_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!((a3 & 0x18) == 0), 0)) {
        if ((uint8_t)sub_140df3600(a1, a2->f0x6e60_16) != 0) {
            v1 = sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | a2->f0xf45_8, 0);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

int32_t sub_140df3600(struct s_140df3600_0 *a1, uint16_t a2)
{
    if ((uint8_t)sub_140df3630(a2) != 0) {
        return sub_140df34f0(a1->f0x9c_32);
    }
    return 0;
}

uint64_t sub_140df3630(uint16_t a1)
{
    return sub_14535e590(a1);
}

void sub_140df3640(struct s_140df3640_0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x140_32;
    if (v2 != 0) {
        if (__builtin_expect(!!(v1 - a1->f0x12c_32 >= 1500), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(v2);
            a1->f0x140_32 = 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x144_32 != 0 && v1 - a1->f0x130_32 >= 1500), 0)) {
        sub_140255b70();
        a1->f0x144_32 = 0;
    }
    return;
}

int8_t sub_140df36c0(struct class_146411980 *a1, struct s_140df3fe0_1 *a2, struct s_141df6cd0_0 *a3)
{
    uint64_t v1;
    struct s_140df36c0_32 *v2;
    uint8_t local_19;

    local_19 = 0;
    v1 = sub_140df3fe0(a1, a2, &local_19);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return (uint8_t)v1 ^ 1;
    }
    sub_141df6cd0(a3, 0.0);
    sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)a3)) + 5296)), 0.0);
    v2 = (struct s_140df36c0_32 *)sub_144edcaf0(a3);
    if ((void *)v2 != &a1->f0x108_64) {
        a1->f0x108_64 = v2->f0x0_64;
        a1->f0x110_64 = v2->f0x8_64;
    }
    v1 = (uint32_t)v1;
    if (local_19 == 0) {
        sub_144e2c700(a3, ((struct s_144e2c710_1 *)(sub_144ecfea0(a3))));
    }
    return (uint8_t)v1 ^ 1;
}

uint64_t sub_140df3760(struct s_1403c94d0_0 *a1, uint32_t a2)
{
    struct s_140df3760_32 *v1;
    uint64_t v2;
    void *v3;
    uint8_t v4, v6;
    bool v5;

    v1 = (struct s_140df3760_32 *)sub_145203940(a2);
    v2 = ((uint64_t)(sub_144d9f7c0(a2)));
    if (__builtin_expect(!!(v1 == NULL || v2 == 0), 0)) {
        return sub_14362ac90(a1);
    }
    v3 = (void *)(v2 + 8144);
    v4 = (v1->f0xbb0_8 & 0x10) >> 4;
    v5 = v1->f0xb10_f32 > 0.0f;
    v6 = (uint8_t)sub_140df34f0(a2);
    return sub_140df3800(a1, ((struct s_140030170_0 *)(v3)), v4, v5, v6);
}

uint64_t sub_140df3800(struct s_1403c94d0_0 *a1, struct s_1431fd110_0 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if (__builtin_expect(!!(a3 != 0 || a4 != 0 || v1 != 0), 0)) {
        return sub_14362ac10(a1, a2, 1);
    }
    return sub_1403c94d0(a1);
}

int32_t sub_140df3820(struct s_140df3820_0 *a1)
{
    uint32_t v1, v5;
    struct s_144fb8950_0 *v2;
    struct s_140df3820_32 *v3;
    struct s_140df3820_33 *v4;
    uint64_t local_18;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140905200(v2) == 0) {
        return 0;
    }
    v3 = (struct s_140df3820_32 *)sub_144d9f7c0(v1);
    if (v3 != NULL) {
        if ((uint8_t)sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4) == 0) {
            v4 = (struct s_140df3820_33 *)((uint64_t (*)(FD_ANYARGS))sub_1450718b0)(a1, 1, 4);
            if (v4 != NULL) {
                sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_18, v4->f0x2b14_16, v4->f0x2b16_8);
                v5 = *(uint32_u *)&g_14a9b3f50;
                return sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 0.5f, v5);
            }
        }
    }
    return 0;
}

int8_t sub_140df38e0(struct s_140df38e0_0 *a1)
{
    uint32_t v1;
    struct s_140df38e0_32 *v2;
    void *v3;
    uint64_t v4;
    uint128_t local_48;
    uint8_t local_38[24];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (sub_144da10f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_140df38e0_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = ((char *)((void *)v2)) + 3152;
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_48, local_38);
        sub_140df39e0(((struct s_140df39e0_0 *)(v3)), local_38);
        if (__builtin_expect(!!(v2->f0xc72_8 == 1), 0)) {
            *(uint128_t *)v3 = 0;
            sub_145302dc0(((char *)((void *)v2)) + 3168, 0);
            v2->f0xc6f_32 = 0;
            v2->f0xc68_64 = 0;
        } else if ((v2->f0xc71_8 & 1) != 0) {
            return 0;
        }
    }
    v4 = sub_140df39a0(a1->f0x9c_32);
    return (uint8_t)v4 ^ 1;
}

int8_t sub_140df39a0(uint32_t a1)
{
    struct s_140df39a0_32 *v1;
    struct s_140df39a0_33 *v2;
    uint8_t v3;

    v1 = (struct s_140df39a0_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140df39a0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 266);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = 1;
            if ((v2->f0x1d5_8 & 1) != 0) {
                return v3;
            }
        }
    }
    return 0;
}

void sub_140df39e0(struct s_140df39e0_0 *a1, void *a2)
{
    float v1, v2;
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_140df3a70(a1->f0x18_32, a1->f0x22_8) != 0), 0)) {
        a1->f0x21_8 = 1;
        v1 = a1->f0x1c_f32;
        if (v1 != 0.0f) {
            local_14 = 0xbf800000;
            if ((uint8_t)sub_142f8e0d0(a2, a1, &local_14, 0) != 0) {
                v2 = as_f32(local_14);
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) * 57.295776f >= a1->f0x1c_f32) {
                    a1->f0x21_16 = 256;
                }
            }
        }
    } else {
        a1->f0x21_8 = 0;
    }
    return;
}

int8_t sub_140df3a70(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = sub_144f982f0(a1);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            v2 = 1;
            if ((a2 & 1) == 0) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_140df3aa0(struct s_140df3aa0_0 *a1)
{
    struct s_140df3aa0_32 *v1;
    bool v2;
    uint128_t v3, v4, v5;
    uint32_t v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140df3aa0_32 *)sub_145069eb0(a1->f0x9c_32);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(!v2), 1)) {
        return v2 & (uint8_t)__clobbered_rcx;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)v1)) + 16)), &local_28);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v3 = v_fsub32x4(local_28, local_38);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 900.0f) {
        return v2 & 0;
    }
    if (v1->f0xd6_8 != 0) {
        return v2 & 1;
    }
    if ((uint8_t)sub_140df4780(((struct class_14647ab10 *)(v1))) != 0) {
        v6 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)v1)) + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        return v2 & ((~(uint8_t)v6 & 7) != 0);
    }
    return v2 & 0;
}

int8_t sub_140df3b80(struct class_146411980 *a1)
{
    struct s_140df3b80_32 *v1;
    uint32_t v2, v6, v7, v10;
    struct s_140df3b80_33 *v3;
    struct s_140df3b80_34 *v4;
    void *v5, *v11, *v14;
    uint8_t v8;
    struct s_140df3b80_35 *v9;
    struct s_143495c70_0 *v12;
    struct s_140df3b80_36 *v13;
    uint8_t local_388[864];

    v1 = (struct s_140df3b80_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140df3b80_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_140df3b80_34 *)sub_1450bd950(v2);
    if (v4 == NULL) {
        return 0;
    }
    if (v3 == NULL) {
        return 0;
    }
    v5 = (void *)v4->f0x2148_64;
    if (v5 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(v5)) + 0x35c16) & 0x18) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(v5)) + 0x35c14) & 1) != 0) {
        return 0;
    }
    v6 = v3->f0x1b8_32;
    if (!((v6 >> 8) & 1)) {
        v7 = v6;
        v8 = 0;
        v3->f0x1b8_32 = v7 & 0xfffffeff;
        return v8;
    }
    v9 = (struct s_140df3b80_35 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v9 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v9->f0xd0_32 & 0x7ff) == 26), 0)) {
        v10 = v6;
        v7 = v10 & 0xffffff7f;
        v8 = 0;
        v3->f0x1b8_32 = v7 & 0xfffffeff;
        return v8;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_4(47, 0xffffffff, 0);
    v11 = (void *)sub_144dd79f0(v1->f0x9c_32);
    v12 = (struct s_143495c70_0 *)sub_1411e4b80(v11, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_388)), 0);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
    v13 = (struct s_140df3b80_36 *)sub_144da6540(v1->f0x9c_32);
    if (v13 != NULL) {
        v14 = (void *)v13->f0x10b8_64;
        if (v14 != NULL) {
            sub_141792100(((struct s_14074f330_0 *)(((char *)(v14)) + 3288)));
        }
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    if (v12 != NULL) {
        sub_143495c70(v12, v1);
        v7 = v3->f0x1b8_32;
        v8 = 1;
        v3->f0x1b8_32 = v7 & 0xfffffeff;
        return v8;
    }
    v10 = v3->f0x1b8_32;
    v7 = v10 & 0xffffff7f;
    v8 = 0;
    v3->f0x1b8_32 = v7 & 0xfffffeff;
    return v8;
}

int8_t sub_140df3ce0(struct s_140df3ce0_0 *a1, struct s_140fcc6a0_1 *a2)
{
    uint64_t v1, v5, v7;
    struct s_140df3ce0_32 *v2;
    struct s_140df3ce0_33 *v3;
    uint32_t v4, v8, v9, v10, v13;
    struct s_140df3ce0_35 *v6;
    uint8_t v11;
    struct s_140df3ce0_34 *v12;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = sub_14210b9b0(a2);
    sub_1446b17f0(a2, (uint32_t)v1, __noarg);
    sub_1446b19f0(((struct s_140101200_32 *)(a1)), a2, (uint32_t)v1);
    if ((int32_t)a1->f0x450_32 >= 1) {
        *(ptr_u *)local_38 = &local_40;
        local_40 = (uint64_t)a1;
        *(ptr_u *)&local_38[8] = (void *)sub_1446b2280;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    v2 = (struct s_140df3ce0_32 *)a1->f0x540_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_140df3ce0_33 *)v2->f0x78_64;
    }
    v4 = a1->f0x558_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (v7 == (uint64_t)v3) {
        sub_140fcc6a0(((struct s_140fcc710_0 *)(((char *)((void *)a1)) + 8)), a2, (uint32_t)v1);
        return a1->f0x11_8 & a1->f0x10_8;
    }
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v10 = 0x1ffff;
    } else {
        v11 = v3->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)v3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x558_32 = v10;
    sub_140fcc6a0(((struct s_140fcc710_0 *)(((char *)((void *)a1)) + 8)), a2, (uint32_t)v1);
    return a1->f0x11_8 & a1->f0x10_8;
}

void sub_140df3e60(struct class_146411980 *a1, struct s_144eea800_0 *a2)
{
    struct s_140df3e60_32 *v1;
    struct s_140df3e60_33 *v2;
    uint32_t v3, v7;
    struct s_140df3e60_34 *v4;
    struct s_140df3e60_35 *v5;
    struct s_141971180_0 *v6;
    float v8;
    uint128_t v9;
    uint64_t local_50;

    if (__builtin_expect(!!((uint8_t)sub_144eea720(a2, 1, 0) == 0), 1)) {
        return;
    }
    v1 = (struct s_140df3e60_32 *)a1->f0x10_64;
    v2 = (struct s_140df3e60_33 *)sub_1450718b0(v1, 1);
    v3 = v1->f0x9c_32;
    v4 = (struct s_140df3e60_34 *)sub_144da6540(v3);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_140df3e60_35 *)v4->f0x10b8_64;
    }
    v6 = (struct s_141971180_0 *)sub_1450dbe50(v3);
    if (((v5 == NULL) | (v6 == NULL)) != 0) {
        return;
    }
    if (v5->f0xe08_8 != 1) {
        sub_143490390(((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
    }
    if (v2 != NULL) {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_50, v2->f0x2b10_16, v2->f0x2b12_8);
        v7 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), 0, 0.5f, v7) != 0) {
            v8 = *(float_u *)&g_14a02e1f0;
            v9 = sub_142db1fd0(v6, 3.0f, 0);
            sub_141971180(v6, insert128(v9, as_u32(as_f32((uint32_t)v9) * -0.001f * f32_min_x86(as_f32((uint32_t)sub_1440f7c10(v5, *(uint32_u *)&g_14a02e1d4)), v8)), 0, 32), 1);
        }
    }
    sub_142db2490(v6); return;
}

int32_t sub_140df3fe0(struct class_146411980 *a1, struct s_140df3fe0_1 *a2, void *a3)
{
    struct s_140df3fe0_32 *r14;
    uint32_t v1, v8, v14, v15;
    struct s_140df3fe0_34 *v2;
    struct s_140df3fe0_32 *v3;
    struct s_140df3fe0_35 *v4;
    uint64_t v5, v7, v11;
    struct s_140470120_0 *v6;
    struct s_140df3fe0_36 *v9;
    struct s_14014da20_0 *v10;
    uint8_t v12;
    struct s_140df3fe0_33 *v13;

    *(uint8_t *)a3 = 0;
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144eb1320(v1) != 0), 0)) {
        v2 = (struct s_140df3fe0_34 *)sub_144fa1860(v1);
        if (__builtin_expect(!!(v2 != NULL && (v2->f0xe6d_8 & 1) != 0), 0)) {
            return 0;
        }
    }
    v3 = (struct s_140df3fe0_32 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144f14c70(v3->f0x14_32, 2) != 0), 0)) {
            v4 = (struct s_140df3fe0_35 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v1, 2);
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140217770)(v1, 2)   == 0) {
                    r14 = v3;
                    goto L_b3;
                }
            } else {
                v5 = v4->f0x10a8_64;
                if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140217770)(v1, 2)   == 0), 0)) {
                    if (v5 == 0) {
                        r14 = v3;
                        goto L_b3;
                    }
                    if ((uint8_t)sub_145268800(a2) == 0) {
                        r14 = v3;
                        goto L_b3;
                    }
                    return 0;
                }
            }
            if (__builtin_expect(!!(v3->f0x1490_f32 > 0.0f), 0)) {
                return 0;
            }
            v6 = (struct s_140470120_0 *)sub_140265230(a2->f0x9c_32);
            if (v6 == NULL) {
                r14 = v3;
            } else {
                if ((uint8_t)sub_140470120(v6, 0) == 0) {
                    return 0;
                }
                r14 = NULL;
            }
        } else {
            r14 = v3;
        }
    }
L_b3:
    if (__builtin_expect(!!((uint8_t)sub_140df41a0(a2, ((char *)((void *)a1)) + 1808, a3) != 0), 0)) {
        return 0;
    }
    v7 = sub_1451ac320(a2->f0x9c_32);
    v8 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
        v9 = (struct s_140df3fe0_36 *)sub_144da6540(v8);
        if (v9 != NULL) {
            v10 = (struct s_14014da20_0 *)v9->f0x10e8_64;
            if (__builtin_expect(!!(v10 != NULL), 1)) {
                v11 = ((uint64_t)(sub_14014da20(v10, 0, 0, 0)));
                v12 = v11 != 0;
                *(uint8_t *)a3 = v12;
                return 0;
            }
        }
        v12 = 0;
        *(uint8_t *)a3 = v12;
        return 0;
    }
    v13 = (struct s_140df3fe0_33 *)sub_1450da490(v8);
    if (v13 != NULL && (v13->f0x59_8 & 1) != 0) {
        return 0;
    }
    v14 = a1->f0x710_32;
    v15 = ((uint64_t)r14 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v14 == 0), 1)) {
        return v15;
    }
    if (v14 >= *(uint32_u *)&g_14abbef40) {
        return 0;
    }
    a1->f0x710_32 = 0;
    return v15;
}

int32_t sub_140df41a0(struct s_140df41a0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_140df41a0_32 *v2;
    struct s_1452feca0_0 *v5;
    struct s_140df41a0_33 *v6;

    *(uint8_t *)a3 = 0;
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_140df41a0_32 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xd0_32;
    v4 = (int32_t)(v3 << 7) >> 25;
    if (v4 == 3 || v4 == 5) {
        return 0;
    }
    v5 = (struct s_1452feca0_0 *)v2->f0x1e0_64;
    if ((uint8_t)sub_1409cca30(v5, ((void *)(v2->f0x3f0_64))) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1452fec40(v3, v5, 0) == 0) {
        return 0;
    }
    v6 = (struct s_140df41a0_33 *)sub_1450bd950(v1);
    if (v6 != NULL && (int8_t)v6->f0x10_8 < 0) {
        return 1;
    }
    sub_1403d2590();
    if ((uint8_t)sub_1424b2250() != 0) {
        if ((uint8_t)sub_1424b2250() != 0) {
            *(uint8_t *)a3 = 1;
            return 1;
        }
    }
    if ((uint8_t)sub_1401f16c0(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1417898e0(v2, 0) == 0) {
        return 0;
    }
    *(uint32_u *)a2 = *(uint32_u *)&g_14abbef40 + 100;
    return 1;
}

void sub_140df42c0(struct class_146411980 *a1, struct s_140df42c0_1 *a2)
{
    uint32_t v1, v9, v12;
    uint64_t v2;
    struct s_140df42c0_32 *v3;
    uint8_t v4;
    struct s_140df42c0_33 *v5;
    struct s_143624990_1 *v6;
    void *v7;
    struct s_140df42c0_34 *v8;
    uint128_t v10, v11;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[25];

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    v3 = (struct s_140df42c0_32 *)sub_144da6540(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_140df42c0_33 *)v3->f0x10c0_64;
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v4 = 0;
        } else if (v5->f0x181_8 == 1) {
            if ((uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)v5)) + 1616))) != 2) {
                v4 = 0;
            } else if (v5->f0x182_8 != 1) {
                v4 = 0;
            } else {
                v6 = (struct s_143624990_1 *)v5->f0x160_64;
                if (v6 == NULL) {
                    v4 = 0;
                } else {
                    v4 = (uint8_t)sub_143624990(a2, v6);
                }
            }
        } else {
            v4 = 0;
        }
    }
    if ((*(uint8_t *)(v2 + 83) & 2) == 0) {
        if ((~v4 & ((*(uint8_t *)(v2 + 223) & 2) == 0)) != 0) {
            return;
        }
    }
    v7 = (void *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_143492fa0(a1) == 0) {
        v8 = (struct s_140df42c0_34 *)sub_145033e90(v7);
        local_58 = *(uint128_t *)v8;
        v9 = v8->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v9, 1,   &v10);
        a1->f0x6f8_32 = v10;
        a1->f0x104_32 = 0xffffffff;
        return;
    }
    if (v4 == 0) {
        if ((uint8_t)sub_1443b8280(((struct class_1465f5630 *)(a1)), ((struct s_1401013c0_1 *)(((char *)(v7)) + 8080)), *(uint32_u *)&g_14a02e260, *(uint32_u *)&g_14a02e264, *(uint32_u *)&g_14a02e26c, *(uint32_u *)&g_14a02e270, *(uint32_u *)&g_14a02e268, ((uint64_t)(((char *)((void *)a1)) + 1784))) == 0) {
            return;
        }
        v11 = a1->f0x6f8_32;
    } else {
        local_5c = 0;
        if ((uint8_t)sub_143624a20(a2->f0x9c_32, &local_5c) == 0) {
            return;
        }
        v12 = local_5c;
        a1->f0x6f8_32 = v12;
        v11 = v12;
    }
    *(uint64_u *)&local_48[16] = 0x3f00000000000000;
    *(uint128_t *)local_48 = 0;
    *(uint8_t *)&local_48[24] = 2;
    sub_144e2d0f0(local_48, v11);
    sub_144e2c700(v7, ((struct s_144e2c710_1 *)(local_48)));
    return;
}

uint64_t sub_140df4490(struct class_146411980 *a1)
{
    uint64_t v1, v10, v11;
    int32_t v2, v7, v14, v15;
    struct s_140df4490_33 *v3;
    struct s_140df4490_34 *v4;
    struct s_140df4490_35 *v5;
    uint8_t v6, v12, v13, v16, v17;
    float v8;
    uint128_t v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_140df4490_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_140df4490_34 *)sub_1450bd950(v2);
    if (__builtin_expect(!!(v4 == NULL || v3 == NULL), 0)) {
        return (uint64_t)v4;
    }
    v5 = (struct s_140df4490_35 *)v4->f0x2148_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return (uint64_t)v4;
    }
    if (v5->f0x35bdc_8 != 1 || v5->f0x35bdd_8 != 1 || (v5->f0x35c16_8 & 2) != 0) {
        v6 = v5->f0x30758_32 != 0;
        if (__builtin_expect(!!((uint8_t)sub_140df4730(v5) != 0 && (v5->f0x35c14_8 & 1) != 0), 1)) {
            sub_1439aa780(v5);
            v6 = 1;
        }
        v7 = v5->f0x3074c_32;
        if (v7 != 0) {
            if (v7 == 5) {
                v8 = v5->f0x30740_f32;
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8)) goto L_b7;
            }
            if ((v5->f0x35c14_8 & 1) != 0) {
                if (__builtin_expect(!!((void *)&v5->f0x30740_32 == &a1->f0x108_64), 0)) {
                    v9 = a1->f0x108_64;
                } else {
                    v10 = v5->f0x30740_64;
                    a1->f0x108_64 = v10;
                    a1->f0x114_32 = v7;
                    a1->f0x110_32 = v5->f0x30748_32;
                    v9 = v10;
                }
                local_58 = a1->f0x110_64;
                local_48 = v9;
                sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v3)) + 5296)), &local_48, &local_58);
            }
        }
    L_b7:
        v11 = sub_1451565c0(a1->f0x178_32, a1->f0x190_32);
        v12 = ((int32_t)sub_140df4750(v5->f0x30754_32) > -1) & (uint8_t)v11;
        if (__builtin_expect(!!(v12 == 0 && ((v6 ^ 1) & 1) == 0), 0)) {
            sub_1439aa500(v4, 0);
        }
        v13 = v6 & v12;
        if (__builtin_expect(!!((v5->f0x35c15_8 & 0x40) != 0), 0)) {
            if (__builtin_expect(!!(v12 == 0), 1)) {
                sub_1439aa500(v4, 0);
                v14 = 0;
            } else {
                v14 = (uint32_t)(v13 | ((uint8_t)sub_143208470(*(uint32_u *)v1) ^ 1)) << 19;
            }
        } else {
            if (v13 == 0) {
                v14 = 0;
                v15 = (v3->f0x174_32 & 0xfff7ffff) | v14;
                v3->f0x174_32 = v15;
                return v15;
            }
            v16 = v5->f0x35bdc_8;
            if (!(v16 == 0)) {
                if (v16 != 1) {
                    v17 = v16;
                } else {
                    sub_1439ab230(v4->f0x8_64, ((struct s_1400016d0_33 *)(v4->f0x2148_64)));
                    v17 = v5->f0x35bdc_8;
                }
                if (v17 != 2) {
                    v14 = 0x80000;
                } else {
                    sub_1439ab300(v4->f0x8_64, ((struct s_1400016d0_33 *)(v4->f0x2148_64)));
                    v14 = 0x80000;
                }
            } else {
                if (__builtin_expect(!!(v17 != 2), 0)) {
                    v14 = 0x80000;
                } else {
                    v5->f0x35c15_8 = v5->f0x35c15_8 | 0x40;
                    v14 = 0;
                }
            }
        }
        v15 = (v3->f0x174_32 & 0xfff7ffff) | v14;
        v3->f0x174_32 = v15;
        v4 = (struct s_140df4490_34 *)(uint64_t)v15;
    }
    return (uint64_t)v4;
}

int8_t sub_140df4730(struct s_140df4730_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x35c14_8 & 0x10) >> 4;
}

int32_t sub_140df4750(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40 - a1;
    return -(int32_t)(a1 == 0) | (v1 < 2001 ? 2000 - v1 : 0xffffffff);
}

int8_t sub_140df4780(struct s_140df4780_0 *a1)
{
    struct s_140df4780_32 *v1;
    uint8_t v2;

    v1 = (struct s_140df4780_32 *)a1->f0xb0_64;
    if (__builtin_expect(!!(v1->f0x69_8 != 0 || a1->f0xd5_8 == 1), 0)) {
        v2 = a1->f0xd7_8;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140df47b0(struct class_146411980 *a1)
{
    struct s_140df47b0_32 *v1;
    uint32_t v2, v6, v34, v36, v40, v43, v46, v58, v60, v64, v66;
    struct s_140df47b0_33 *v3;
    struct s_140df47b0_34 *v4;
    bool v5, v74, v83;
    uint8_t v7, v10, v16, v17, v41, v69, v70;
    struct s_140df47b0_35 *v8;
    struct s_140df47b0_36 *v9;
    uint64_t v11, v14, v57, v71, v72, v73, v81, v84;
    v256_t v12, v13, v15;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v44, v47,
        v50, v54, v56, v62, v67, v77;
    struct s_140df47b0_37 *v35;
    struct s_140df47b0_38 *v37;
    void *v38, *v79, *v80, *v86;
    float v39, v48, v49, v51, v52, v53, v55, v75, v76, v82;
    struct s_140df47b0_39 *v42;
    struct s_140df47b0_40 *v45;
    struct s_140df47b0_41 *v59;
    int32_t v61;
    struct s_140df47b0_42 *v63;
    struct s_140df47b0_43 *v65;
    struct s_140df47b0_44 *v68;
    struct s_140df47b0_45 *v78;
    struct s_140df47b0_46 *v85;
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[58];
    uint8_t local_148[25];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_140df47b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140df47b0_33 *)sub_144fa1860(v2);
    v4 = (struct s_140df47b0_34 *)sub_144da6540(v2);
    v5 = v4 == NULL;
    if (v5) {
        v6 = v2;
        v7 = 0;
        v8 = NULL;
    } else {
        v8 = (struct s_140df47b0_35 *)v4->f0x1130_64;
        if (v8 == NULL) {
            v6 = v2;
            v7 = 0;
            v8 = NULL;
        } else {
            sub_140df3640(((struct class_1462f70a0 *)(v8)));
            v6 = v1->f0x9c_32;
            v7 = 1;
        }
    }
    v9 = (struct s_140df47b0_36 *)sub_144d9f7c0(v6);
    if (v9 == NULL) {
        return;
    }
    if (v3 == NULL) {
        v10 = 1;
    } else {
        v10 = (v3->f0xe45_8 & 4) == 0;
    }
    if ((uint8_t)sub_144e2c670(0x260bd30a) == 0) {
        v11 = sub_1401e84d0(v1, 0);
    } else {
        v11 = sub_140aa9ea0(v6, 500);
    }
    if (v5) {
        return;
    }
    if ((v7 & v10 & ((uint8_t)v11 ^ 1)) == 0) {
        return;
    }
    VCALL(v8, 2)(v8);
    v12 = *(v256_u *)(((char *)((void *)v8)) + 16);
    v13 = *(v256_u *)(((char *)((void *)v8)) + 48);
    *(v256_u *)local_1a8 = *(v256_u *)(((char *)((void *)v8)) + 80);
    *(v256_u *)local_1c8 = v13;
    *(v256_u *)local_1e8 = v12;
    v14 = v8->f0x70_64;
    *(uint64_u *)local_188 = v14;
    *(uint64_u *)&local_188[8] = v8->f0x78_64;
    v15 = *(v256_u *)(((char *)((void *)v8)) + 128);
    *(v256_u *)&local_188[26] = *(v256_u *)(((char *)((void *)v8)) + 138);
    *(v256_u *)&local_188[16] = v15;
    v16 = *(uint8_t *)&local_188[56];
    v17 = v16;
    if (__builtin_expect(!!((v16 & 1) != 0), 0)) {
        v18 = (uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)local_1e8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1e8[4]));
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_fcmp_olt32x4(v19, 0);
        v21 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v19, v_select32x4(v20, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v20, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v19);
        v22 = v_fmul32x4(v21, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
        v25 = v_sitof32x4(v24);
        v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = v24 & u128(0x100000001, 0x100000001);
        v30 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
        v31 = v_select32x4(v_eq32x4(v29, 0), v30, v28);
        v32 = v_select32x4(v_sub32x4(0, v29), v30, v28);
        *(uint128_t *)local_148 = v_shuffle32x4(0, v_shuffle32x4(v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 1, 6, 7);
        sub_1404ddea0(((struct class_146400d50 *)(((char *)((void *)a1)) + 1224)), ((uint64_t)(local_148)));
        *(uint32_u *)local_148 = 0;
        sub_145d2ac30(((struct class_146400d50 *)(((char *)((void *)a1)) + 1248)), ((uint64_t)(local_148)));
    }
    if ((v16 & 2) != 0) {
        v33 = *(uint128_t *)&local_1e8[16];
        *(uint128_t *)local_148 = 0;
        *(uint64_u *)&local_148[16] = 0x3f00000000000000;
        *(uint8_t *)&local_148[24] = 2;
        local_c8 = v33;
        sub_1452444e0(local_148, &local_c8);
        sub_144e2dd40(v9, ((struct s_144e2c710_1 *)(local_148)));
    }
    v34 = v1->f0x9c_32;
    v35 = (struct s_140df47b0_37 *)sub_144e63d10(v34);
    v36 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    if (v35 == NULL) {
        v37 = NULL;
    } else if ((v35->f0xb79_8 & 8) == 0) {
        v37 = NULL;
    } else {
        v37 = (struct s_140df47b0_38 *)sub_1450021b0(v35->f0x688_64);
        if (v37 != NULL) {
            if (v37->f0x30_8 != 2) {
                v37 = NULL;
            } else {
                if ((uint8_t)(v37->f0xfa_8 - 9) <= 2) {
                    if (a1->f0x718_8 != 0) {
                        v38 = ((char *)((void *)a1)) + 1816;
                        v39 = as_f32((uint32_t)as_u128(atan2f(v37->f0x44_32, v37->f0x54_32)));
                        v40 = 0;
                        goto L_b32;
                    }
                    v41 = 0;
                    v38 = ((char *)((void *)a1)) + 1816;
                    goto L_b34;
                }
                v36 = 0;
            }
        }
    }
    if ((uint8_t)sub_14203a6e0(v34) == 0) {
        a1->f0x718_8 = 0;
        goto L_b45;
    }
    if (a1->f0x718_8 == 0) {
        v41 = v36;
        v38 = ((char *)((void *)a1)) + 1816;
        goto L_b34;
    }
    if ((uint8_t)v36 == 0) {
        v38 = ((char *)((void *)a1)) + 1816;
        v39 = as_f32((uint32_t)as_u128(atan2f(v37->f0x44_32, v37->f0x54_32)));
        v40 = 0;
    } else {
        v42 = (struct s_140df47b0_39 *)sub_144ecfea0(v9);
        v43 = v42->f0x10_32;
        v40 = ((uint64_t)v34 & 0xffffffffffffff00) | 1;
        local_d8 = *(uint128_t *)v42;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v43, 1,   &v44);
        v39 = as_f32((uint32_t)v44);
        v38 = ((char *)((void *)a1)) + 1816;
    }
L_b32:
    v45 = (struct s_140df47b0_40 *)sub_145033e90(v9);
    local_e8 = *(uint128_t *)v45;
    v46 = v45->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v46, 1,   &v47);
    v48 = v39 - as_f32((uint32_t)v47);
    v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v48), 0x40490fdb, 0xc0490fdb));
    v50 = fmodf(v49 + v48, 6.2831855f);
    v51 = as_f32((uint32_t)v50) - v49;
    v52 = a1->f0x714_f32 - as_f32((uint32_t)v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v50, as_u32(v51), 0, 32)));
    v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52), 0x40490fdb, 0xc0490fdb));
    v54 = fmodf(v53 + v52, 6.2831855f);
    v55 = as_f32((uint32_t)v54) - v53;
    v41 = v40;
    v56 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v54, as_u32(v55), 0, 32));
    if (f32_max_x86(as_f32((uint32_t)(v56 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v56)) > 0.2f) {
        *(uint8_t *)v38 = 0;
    }
L_b34:
    v57 = sub_14203a6e0(v1->f0x9c_32);
    v58 = v1->f0x9c_32;
    v59 = (struct s_140df47b0_41 *)sub_144fdf400(v58);
    if (v59 == NULL) {
        v60 = v58;
    } else {
        v61 = (uint64_t)((uint8_t)v57 ^ 1) * 5 + 10;
        if ((int32_t)sub_1406d87b0(v59->f0x6080_16) <= v61) {
            v60 = v58;
        } else {
            if (v41 == 0) {
                v62 = atan2f(v37->f0x44_32, v37->f0x54_32);
            } else {
                v63 = (struct s_140df47b0_42 *)sub_144ecfea0(v9);
                local_f8 = *(uint128_t *)v63;
                v64 = v63->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v64, 1,   &v62);
            }
            v65 = (struct s_140df47b0_43 *)sub_145033e90(v9);
            local_108 = *(uint128_t *)v65;
            v66 = v65->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v66, 1,   &v67);
            a1->f0x714_f32 = as_f32((uint32_t)v62) - as_f32((uint32_t)v67);
            a1->f0x718_8 = 1;
            v60 = v1->f0x9c_32;
        }
    }
    v68 = (struct s_140df47b0_44 *)sub_144eda820(v60);
    if (v68 != NULL && (v68->f0x12_8 & 0x40) != 0) {
        *(uint8_t *)v38 = 0;
    }
    v69 = *(uint8_t *)&local_188[56];
    if (*(uint8_t *)v38 != 1) {
        v17 = v69;
    } else {
        v70 = v69 | 8;
        *(uint8_t *)&local_188[56] = v70;
        *(uint32_u *)&local_188[28] = 0;
        v17 = v70;
    }
L_b45:
    v71 = sub_144f14c70(v9->f0x14_32, 2);
    v72 = ((uint64_t (*)(FD_ANYARGS))sub_144e6ea40)(v1->f0x9c_32, 2);
    if (v72 == 0) {
        v73 = 0;
    } else {
        v73 = sub_140066b50(((struct s_14004d4a0_0 *)(((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v72, 2))), 0x1afd92b09);
    }
    if (((uint8_t)v71 | ((v17 & 0xc) == 0)) != 0 || (uint8_t)v73 != 0) {
        a1->f0x708_32 = 0xc2c60000;
        a1->f0x728_64 = 0xc2c60000c2c60000;
    } else {
        v74 = (v17 & 4) != 0;
        if (v74) {
            v75 = as_f32((uint32_t)sub_1451289a0(((struct s_140341340_1 *)(local_188)), v1, 0));
        } else {
            v75 = *(float_u *)&local_188[28];
        }
        v76 = f32_max_x86(0.0f, v75);
        v77 = sub_1451289a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 264)), v1, 0);
        if (as_f32((uint32_t)v77) > v76) {
            v78 = (struct s_140df47b0_45 *)sub_144da6540(v1->f0x9c_32);
            if (v78 != NULL) {
                v79 = (void *)v78->f0x10b8_64;
                if (v79 != NULL) {
                    v80 = ((char *)(v79)) + 3288;
                    v81 = sub_1428227b0(((struct s_14074f330_0 *)(v80)), v77, 0, 0);
                    sub_142822420(((struct s_14074f330_0 *)(v80)), 0, (uint32_t)v81);
                }
            }
            v82 = a1->f0x708_f32;
            v83 = f32_unordered(v82, -99.0f);
            if (!f32_lessgreater(v82, -99.0f) && !v83) {
                a1->f0x708_32 = v77;
                a1->f0x704_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        a1->f0x728_32 = v77;
        a1->f0x72c_f32 = v76;
        if (v74) {
            a1->f0x108_64 = v14;
            v84 = *(uint64_u *)&local_188[8];
            a1->f0x110_64 = v84;
            local_128 = v84;
            local_118 = v14;
            sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v9)) + 5296)), &local_118, &local_128);
        } else {
            sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)a1)) + 264)), v76);
            sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v9)) + 5296)), v76);
        }
    }
    if (a1->f0x737_8 != 1) {
        return;
    }
    if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v9)) + 5296))) == 0) {
        return;
    }
    if ((v9->f0x170_32 & 0x800) == 0) {
        v85 = (struct s_140df47b0_46 *)sub_144da6540(v1->f0x9c_32);
        if (v85 != NULL) {
            v86 = (void *)v85->f0x10b8_64;
            if (v86 != NULL) {
                sub_141792100(((struct s_14074f330_0 *)(((char *)(v86)) + 3288)));
            }
        }
    }
    return;
}

uint64_t sub_140df5050(struct class_146411980 *a1, struct s_140df5050_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v5, v15, v16, v20, v26, v43, v45, v54, v61, v75, v84, v92, v100, v113, v116, v121, v128,
        v138, v154, v164, v175, v182, v185, v196, v202, v214, v229, v236, v238, v248, v252, v277, v279,
        v280;
    struct s_141faeb50_0 *v2, *v3;
    bool v4, v47, v83, v155, v225;
    struct s_140df5050_33 *v6;
    struct s_140df5050_34 *v7;
    uint64_t v8, v21, v22, v23, v41, v51, v55, v60, v62, v65, v66, v67, v68, v70, v71, v72, v74, v76,
        v77, v78, v79, v81, v85, v88, v89, v93, v96, v98, v102, v114, v118, v122, v125, v129, v136, v199,
        v217, v218, v219, v246, v278, v305;
    uint128_t v9, v13, v27, v42, v58, v59, v73, v82, v90, v97, v101, v103, v106, v107, v108, v109, v117,
        v123, v135, v144, v146, v149, v161, v165, v169, v178, v189, v197, v204, v206, v209, v211, v220,
        v237, v257, v258, v259, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272,
        v273, v275, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295,
        v296, v297, v298, v299, v300, v301, v302, v303;
    struct s_140df5050_35 *v10;
    float v11, v12, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v110, v111, v112,
        v131, v132, v133, v134, v141, v142, v143, v145, v147, v148, v150, v158, v159, v160, v162, v166,
        v167, v168, v170, v176, v177, v179, v183, v184, v186, v187, v188, v191, v192, v195, v200, v201,
        v203, v205, v207, v208, v210, v227, v242, v245, v253;
    struct s_140df5050_36 *v14;
    uint16_t v17;
    uint8_t v18, v50, v86, v87, v91, v104, v105, v137, v157, v180, v181, v190, v222, v226, v231, v233,
        v247, v254, v255, v306;
    void *v19, *v24, *v25, *v46, *v48, *v49, *v52, *v56, *v152, *v153, *v156, *v174, *v256, *v276;
    struct s_1402648b0_0 *v44;
    struct s_140df5050_80 *v53;
    struct s_140df5050_81 *v57;
    struct s_140df5050_38 *v63;
    struct s_140df5050_39 *v64;
    struct s_140df5050_41 *v69;
    struct s_140df5050_43 *v80;
    struct s_140df5050_49 *v94;
    struct s_140df5050_51 *v95;
    struct s_140df5050_52 *v99;
    struct s_140df5050_54 *v115;
    struct s_140df5050_50 *v119;
    struct s_14089e730_0 *v120;
    struct s_143203260_0 *v124;
    struct s_1405b2860_1 *v126;
    struct s_140df5050_48 *v127;
    struct s_140df5050_55 *v130;
    struct s_140df5050_57 *v139;
    struct s_140df5050_58 *v140;
    struct s_140df5050_56 *v151;
    struct s_140df5050_59 *v163;
    struct s_140df5050_60 *v171;
    struct s_140df5050_61 *v172;
    struct s_142834150_2 *v173;
    struct s_140df5050_66 *v193;
    struct s_140df5050_47 *v194, *v221, *v230;
    struct s_144e2d5a0_0 *v198;
    struct s_140df5050_68 *v212;
    struct s_14073f790_0 *v213;
    struct s_1416db5a0_1 *v215;
    struct s_140df5050_69 *v216;
    struct s_145069ef0_0 *v223;
    struct s_140df5050_72 *v224;
    struct s_140df5050_89 *v228;
    struct s_140df5050_74 *v232;
    struct s_140df5050_75 *v234;
    struct s_140df5050_73 *v235;
    struct s_140df5050_76 *v239;
    struct s_140df5050_77 *v240;
    struct s_140df5050_78 *v241;
    struct s_140df5050_79 *v243;
    struct s_140df5050_83 *v244;
    struct s_140df5050_84 *v249;
    struct s_140df5050_85 *v250;
    struct s_140df5050_86 *v251;
    struct s_1404ddea0_0 *v260;
    struct s_145d2ac30_0 *v274;
    struct s_140df5050_87 *v281;
    struct s_140df5050_88 *v304;
    uint8_t local_2d5;
    uint32_t local_2d4;
    uint8_t local_2d0[7];
    uint8_t local_2c9[5];
    uint8_t local_2c2;
    uint8_t local_2c1[9];
    uint8_t local_2b4[24];
    uint8_t local_29a[1];
    uint8_t local_299[49];
    uint8_t local_268[24];
    uint8_t local_250[88];
    uint8_t local_1f8[16];
    uint8_t local_1e8[9];
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    a1->f0x568_8 = 1;
    a1->f0x4a8_32 = 0;
    *(uint8_t *)&local_299[9] = a4;
    *(uint8_t *)&local_250[8] = a3;
    v1 = a2->f0x9c_32;
    v2 = (struct s_141faeb50_0 *)sub_144da6540(v1);
    v3 = ((struct s_141faeb50_0 *)(((char *)((void *)v2)) + 160));
    v4 = v2 == NULL;
    *(uint64_u *)&local_299[41] = v4 ? (uint64_t)v2 : (uint64_t)v3;
    if (v4) {
        v5 = v1;
    } else {
        sub_141faeb50(v3);
        v5 = a2->f0x9c_32;
    }
    v6 = (struct s_140df5050_33 *)sub_144da6540(v5);
    if (v6 == NULL) {
        *(uint64_u *)&local_250[48] = 0;
    } else {
        *(uint64_u *)&local_250[48] = v6->f0x1080_64;
    }
    v7 = (struct s_140df5050_34 *)sub_144da6540(v5);
    if (v7 == NULL) {
        *(uint64_u *)&local_2b4[4] = 0;
    } else {
        *(uint64_u *)&local_2b4[4] = v7->f0x10b8_64;
    }
    *(uint8_t *)&local_2c9[1] = (uint8_t)sub_140be36c0(v5);
    v8 = sub_14527f5c0(a2, 0, 0, 1);
    ((uint128_t (*)(FD_ANYARGS))sub_140be3610)(a2, 1, 0,   &v9);
    v10 = (struct s_140df5050_35 *)sub_144d9f7c0(a2->f0x9c_32);
    *(uint64_u *)&local_250[64] = sub_140a33620(a2, 1);
    sub_1409628c0(((struct s_1409622f0_0 *)(a1)), ((struct s_140196350_32 *)(local_250)));
    v11 = *(float_u *)local_250;
    v12 = *(float_u *)&local_250[4];
    v13 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, f32_sqrt(f32_fma(v12, v12, v11 * v11)))), 0, 32);
    v14 = (struct s_140df5050_36 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v14 == NULL) {
        v15 = as_u32(v11);
        v16 = as_u32(v12);
    } else if (!(0.1f >= v14->f0x14a0_f32)) {
        v15 = as_u32(v11);
        v16 = as_u32(v12);
    } else {
        v17 = *(uint16_u *)&g_14ab7a50c;
        v18 = *(uint8_t *)&g_14ab7a50e;
        *(ptr_u *)&local_1f8[8] = local_1e8;
        *(uint64_u *)local_1f8 = 8;
        *(uint16_u *)local_268 = v17;
        *(uint8_t *)&local_268[2] = v18;
        *(uint8_t *)&local_268[3] = 0;
        sub_1403d3f80(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_268)), ((struct s_140003fc0_0 *)(local_1f8)));
        v19 = *(ptr_u *)&local_1f8[8];
        v20 = *(uint32_u *)&local_1f8[4];
        if (v20 == 0) {
            v15 = as_u32(v11);
            v16 = as_u32(v12);
        } else {
            v21 = (uint64_t)v20 << 4;
            v22 = 0;
            v15 = as_u32(v11);
            v16 = as_u32(v12);
            do {
                if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(((char *)(v19)) + v22 + 8) + 28) - 7 >= 0xfffffffe), 0)) {
                    v15 = 0;
                    v16 = 0;
                    v13 = 0;
                }
                v22 = v22 + 16;
            } while (v21 != v22);
            *(uint32_u *)&local_250[4] = v16;
            *(uint32_u *)local_250 = v15;
            v23 = 0;
            do {
                v24 = ((char *)(v19)) + v23;
                if (*(uint64_u *)(((char *)(v24)) + 8) != 0) {
                    v25 = *(ptr_u *)v24;
                    v26 = atomic_add32((uint64_t)v25, 0xffffffff);
                }
                v23 = v23 + 16;
                *(uint128_u *)v24 = 0;
            } while (v21 != v23);
            v19 = *(ptr_u *)&local_1f8[8];
        }
        *(uint32_u *)&local_1f8[4] = 0;
        if (__builtin_expect(!!((void *)local_1e8 != v19 && v19 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v19)));
        }
    }
    *(uint32_u *)&local_2b4[12] = v15;
    sub_14105d130(a1, ((struct s_140005030_32 *)(local_250)), v13);
    ((uint128_t (*)(FD_ANYARGS))sub_140d8a4a0)(a1,   &v27);
    v28 = a1->f0x494_f32;
    v29 = a1->f0x5a8_f32;
    v30 = *(float_u *)&g_14a02e020;
    v31 = v29 - v28;
    a1->f0x5b0_f32 = v30;
    v32 = f32_max_x86(0.0f, *(float_u *)&g_14a02e024);
    a1->f0x5b4_f32 = v32;
    a1->f0x5b8_f32 = v28;
    v33 = *(float_u *)&g_14abbef4c;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29)), f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31)) || (v34 = a1->f0x5ac_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v34) ^ 0x80000000), v34)))) {
        if (!(1e-6f > v30)) {
            v35 = v33 * v30;
            v36 = a1->f0x5ac_f32;
            v37 = v30 * v30 * v33;
            v38 = f32_fma(v35 + v35, v32, 1.0f);
            v39 = v33 * v37;
            v40 = 1.0f / (v38 + v39);
            a1->f0x5a8_f32 = f32_fma(v36, v33, f32_fma(v29, v38, v28 * v39)) * v40;
            a1->f0x5ac_f32 = f32_fma(v37, v28 - v29, v36) * v40;
        } else {
            a1->f0x5a8_f32 = v28;
            a1->f0x5ac_32 = 0;
        }
    } else {
        a1->f0x5a8_f32 = v28;
    }
    if (a1->f0x737_8 == 0) {
        sub_143490480(a1, ((struct s_140341340_1 *)(local_268)), v27, v28);
    } else {
        *(uint64_u *)local_268 = 0x3f00000000000000;
        *(uint64_u *)&local_268[8] = 0;
    }
    v41 = sub_144e6ea40(a2->f0x9c_32);
    if (v41 == 0) {
        v42 = *(uint32_u *)&g_14a02e2bc;
        *(uint64_u *)&local_250[40] = 0;
        v43 = 0;
    } else {
        v44 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(v41)));
        *(ptr_u *)&local_250[40] = v44;
        v45 = (uint32_t)sub_1402648b0(v44, 0x6e2a4a53);
        if (__builtin_expect(!!(v45 != 128), 0)) {
            v42 = *(uint32_u *)&g_14a02e2bc;
            v43 = v45;
        } else {
            v42 = 0x4046d3f2;
            v43 = 128;
        }
    }
    v46 = ((char *)((void *)a1)) + 696;
    *(ptr_u *)&local_2c1[1] = v46;
    sub_140df78f0(((struct s_140df7910_0 *)(v46)), a2);
    a1->f0x364_8 = 6;
    v47 = (uint8_t)v8 != 0;
    *(uint128_u *)&a1->f0x354_32 = v_shuffle32x4(v42, (uint128_t)*(uint32_u *)(v47 ? (uint64_t)&g_14a02e014 : (uint64_t)&g_14a02e000), 0, 0, 4, 4);
    if ((*(uint8_t *)(v47 ? (uint64_t)&g_14a02e018 : (uint64_t)&g_14a02e004) & 1) == 0) {
        a1->f0x364_8 = 14;
    }
    v48 = ((char *)((void *)a1)) + 1224;
    if (__builtin_expect(!!(a1->f0x4dc_32 != 1), 1)) {
        sub_140c3e170(((struct class_146400d50 *)(v48)), 0x1e24c27a, a2);
    }
    v49 = ((char *)((void *)a1)) + 1248;
    if (__builtin_expect(!!(a1->f0x4f4_32 != 1), 0)) {
        sub_140df7970(((struct class_146400d50 *)(v49)), 0x1a9c76f9, a2);
    }
    v50 = *(uint8_t *)&local_2c9[1];
    *(ptr_u *)&local_299[33] = v2;
    *(ptr_u *)&local_250[32] = v48;
    *(ptr_u *)&local_250[24] = v49;
    if (v50 == 0) {
        v51 = 0;
    } else {
        v51 = sub_1401f16c0(a2);
    }
    v52 = ((char *)((void *)v10)) + 8144;
    *(uint32_u *)&local_299[17] = v51;
    if ((uint8_t)v51 == 0 && (v10->f0x1708_32 & 8) != 0) {
        *(uint32_u *)local_2b4 = 0;
        *(uint64_u *)local_1f8 = 0;
        *(uint64_u *)&local_1f8[8] = 0x3f80000000000000;
        v53 = (struct s_140df5050_80 *)v10->f0x27d0_64;
        if (((v53 != NULL) & ((v10->f0x27c8_64 != 0) & (v10->f0x27c0_64 != 0))) != 1) {
            v54 = 0;
        } else {
            v54 = v53->f0x30_32;
        }
        if (v43 == 8192 || v54 == 8192) {
            v55 = ((uint64_t)(sub_140265230(a2->f0x9c_32)));
            if (v55 != 0) {
                v56 = (void *)(v55 + 2144);
                sub_145127250(((struct s_1406046d0_16 *)(v56)));
                *(uint128_t *)local_1f8 = *(uint128_t *)v56;
                goto L_b314;
            }
        }
        v57 = (struct s_140df5050_81 *)sub_144ecfea0(v10);
        sub_144fb8210(v57, local_1f8, 0);
        *(uint32_u *)local_2b4 = v57->f0x10_32;
    L_b314:
        sub_1404ddea0(((struct class_146400d50 *)(*(uint64_u *)&local_250[32])), ((uint64_t)(local_1f8)));
        sub_145d2ac30(((struct class_146400d50 *)(*(uint64_u *)&local_250[24])), ((uint64_t)(local_2b4)));
    }
    sub_14192afd0(((struct s_1404d84a0_0 *)(((char *)((void *)a1)) + 1368)), 991);
    v58 = cosf(v27);
    v59 = sinf(v27);
    sub_14105d500(((struct s_140030170_0 *)(v52)), local_299, local_2c1, local_29a, ((uint64_t)(&local_2c2)));
    v60 = sub_140d8a650(a2->f0x9c_32);
    v61 = a2->f0x9c_32;
    v62 = (uint32_t)v60;
    v63 = (struct s_140df5050_38 *)sub_144da6540(v61);
    if (v63 == NULL) {
        *(uint64_u *)&local_299[1] = 0;
        v64 = NULL;
        v65 = 0;
    } else {
        v64 = (struct s_140df5050_39 *)v63->f0x10c0_64;
        if (v64 == NULL) {
            *(uint64_u *)&local_299[1] = 0;
            v64 = NULL;
            v65 = 0;
        } else {
            v66 = v64->f0x10_64;
            *(uint64_u *)&local_299[1] = v66;
            v65 = (v66 & 0xffffffffffffff00) | 1;
        }
    }
    *(ptr_u *)&local_250[72] = v64;
    *(uint64_u *)&local_250[80] = v65;
    if ((uint8_t)v8 == 0) {
        *(uint32_u *)&local_2b4[20] = 0;
        *(uint32_u *)&local_2b4[16] = (v62 & 0xffffffffffffff00) | (((uint8_t)v60 ^ 1) & ((*(uint8_t *)local_2c1 != 0) | local_2c2) & (v43 != 256));
        v67 = v61;
    } else if (*(uint8_t *)(*(uint64_u *)&local_2b4[4] + 3643) == 0) {
        v68 = sub_143c93c20(v10, (__clobbered_rdx & 0xffffffffffffff00) | v10->f0x1e60_8);
        v67 = a2->f0x9c_32;
        *(uint32_u *)&local_2b4[20] = v68;
        *(uint32_u *)&local_2b4[16] = 0;
    } else {
        *(uint32_u *)&local_2b4[16] = 0;
        *(uint32_u *)&local_2b4[20] = 0;
        v67 = v61;
    }
    v69 = (struct s_140df5050_41 *)sub_144fa1860((uint32_t)v67);
    v70 = sub_144dd7540((uint32_t)v67);
    *(uint32_u *)local_2d0 = 0;
    *(uint64_u *)&local_268[16] = v70;
    if (a1->f0x737_8 == 0) {
        v71 = sub_144dd11b0((uint32_t)v67);
        v72 = *(uint64_u *)&local_2b4[4];
        if ((uint8_t)v71 != 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x340000) {
            if (__builtin_expect(!!((uint8_t)sub_141591000(a2) == 0 && (*(uint64_u *)&local_268[16] == 0 || (*(uint8_t *)(*(uint64_u *)&local_268[16] + 18) & 0x20) == 0)), 0)) {
                if ((v69->f0xe40_8 & 4) == 0) {
                    v73 = 0;
                    goto L_b66;
                }
            }
        }
        v73 = sub_144e2d5a0(((struct s_140341340_1 *)(local_268)), a2, local_1f8, 0, 0);
        *(uint32_u *)local_2d0 = v73;
    } else {
        v72 = *(uint64_u *)&local_2b4[4];
        ((void (*)(FD_ANYARGS))sub_140b400d0)(v72, a1->f0x494_32,   &v73);
        *(uint32_u *)local_2d0 = v73;
    }
L_b66:
    *(ptr_u *)&local_250[56] = v69;
    v74 = v69->f0xe48_64;
    local_2d5 = v8;
    if ((v74 >> 52) & 1) {
        v75 = a2->f0x9c_32;
        v76 = sub_14347edc0(v75);
        v77 = sub_14347ed50(v75);
        v78 = sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd7eed789);
        if ((uint8_t)v78 != 0) {
            v79 = (v78 & 0xffffffffffffff00) | 1;
        } else {
            v80 = (struct s_140df5050_43 *)sub_14504fd40(a2);
            if (v80 == NULL) {
                v79 = 0;
            } else {
                v79 = sub_140d63670(((struct s_140450eb0_36 *)(v80->f0x78_64)));
            }
        }
        v81 = ((uint64_t)v10 & 0xffffffffffffff00) | local_2d5;
        v72 = *(uint64_u *)&local_2b4[4];
        *(uint64_u *)(*(uint64_u *)&local_250[56] + 3656) = (v74 & 0xffefffffffffffff) | ((uint8_t)v76 == 0 ? 0 : ((uint8_t)v77 == 0 ? 0 : ((uint8_t)v79 != 0 ? (uint64_t)0 : 0x10000000000000)));
        v67 = (uint32_t)v76;
    } else {
        v81 = (uint32_t)v8;
    }
    if (0.0f >= v28) {
        a1->f0x498_8 = 1;
    }
    v10->f0x1408_32 = 0;
    v82 = sub_143490920(*(uint32_u *)&local_268[12]);
    v83 = (uint8_t)v81 == 0;
    if ((uint8_t)v81 != 0) {
        v84 = v82;
    } else {
        v84 = v82 & (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v73));
    }
    if (v83) {
        v85 = 0;
        v82 = v84;
    } else {
        if (*(uint32_u *)(*(uint64_u *)&local_250[48] + 196) != 0) {
            v86 = 1;
            a1->f0x499_8 = v86;
        } else {
            v87 = a1->f0x499_8;
            if (v87 != 1) {
                v86 = v87;
            } else {
                v88 = *(uint64_u *)&local_250[64];
                if (v88 == 0) {
                    *(uint32_u *)(*(uint64_u *)&local_299[41] + 2800) = 0;
                    v82 = 0;
                    v86 = 0;
                    a1->f0x499_8 = v86;
                } else {
                    if (__builtin_expect(!!((uint8_t)sub_140be9bd0(((struct s_1404d8000_16 *)(v88))) == 0), 1)) {
                        sub_14501bda0(*(uint64_u *)(v88 + 776), *(uint8_t *)(v88 + 0x2a45), local_1f8, *(uint16_u *)(v88 + 0x2b10), *(uint8_t *)(v88 + 0x2b12));
                        v89 = sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1f8)));
                        if (*(uint8_t *)(v89 + 69) != 1) {
                            v86 = 0;
                            v67 = (uint64_t)local_1f8;
                            a1->f0x499_8 = v86;
                            goto L_b86;
                        }
                        if ((*(uint8_t *)(v89 + 70) & 1) != 0) {
                            v86 = 0;
                            v67 = (uint64_t)local_1f8;
                            a1->f0x499_8 = v86;
                            goto L_b86;
                        }
                        v88 = (uint64_t)local_1f8;
                        *(uint32_u *)(*(uint64_u *)&local_299[41] + 2800) = 0;
                        v82 = 0;
                    }
                    v86 = 0;
                    a1->f0x499_8 = v86;
                    v67 = v88;
                }
            }
        }
    L_b86:
        if (a1->f0x737_8 == 0) {
            if (as_f32((uint32_t)v82) > 0.0f && v86 == 0) {
                *(uint32_u *)local_2d0 = 0x40000000;
                v73 = 0x40000000;
            }
        }
        if (*(uint8_t *)&local_2b4[20] == 0) {
            v85 = sub_140d677a0(a2);
        } else {
            v85 = 0;
        }
    }
    v90 = a1->f0x4a4_32;
    v91 = *(uint32_u *)&local_299[17];
    local_2d4 = 0;
    v92 = v91 == 0 ? (uint32_t)(uint8_t)v85 : 1;
    *(uint64_u *)&local_299[17] = 0x8000000080000000;
    *(uint64_u *)&local_299[25] = 0x8000000080000000;
    v93 = sub_140d67740(a1, __noarg, __noarg);
    *(uint64_u *)&local_2b4[4] = v72;
    if (__builtin_expect(!!((uint8_t)v93 == 0), 1)) {
        v94 = (struct s_140df5050_49 *)((v67 & 0xffffffffffffff00) | (uint8_t)(v28 > 0.0f));
        if (__builtin_expect(!!(!(v28 > 0.0f)), 1)) {
            v95 = ((struct s_1400c87d0_33 *)(*(ptr_u *)&local_268[16]));
            if (__builtin_expect(!!(v95 != NULL && (v95->f0x12_8 & 0x20) != 0), 0)) {
                local_2d4 = v9;
                v96 = sub_1401a7fc0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x351_8, (uint8_t)v60);
                sub_140df7a30(((struct s_140df7910_0 *)(*(uint64_u *)&local_2c1[1])), v9, (uint8_t)v96);
                v97 = 0;
                v94 = (struct s_140df5050_49 *)((v67 & 0xffffffffffffff00) | 1);
                v98 = (v72 & 0xffffffffffffff00) | 1;
                v90 = 0;
                goto L_b121;
            }
            if (*(uint8_t *)&local_2c9[1] != 0) {
                v99 = (struct s_140df5050_52 *)sub_144ecfea0(v10);
                v100 = v99->f0x10_32;
                local_118 = *(uint128_t *)v99;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v100, 1,   &v101);
                local_2d4 = v101;
                v102 = sub_1401a7fc0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x351_8, (uint8_t)v60);
                sub_140df7a30(((struct s_140df7910_0 *)(*(uint64_u *)&local_2c1[1])), v101, (uint8_t)v102);
                v97 = 0;
                v94 = NULL;
                v98 = 0;
                v9 = 0;
                goto L_b121;
            }
            if (((uint8_t)*(uint32_u *)&local_2b4[20] | (a1->f0x48c_8 ^ 1)) == 0) {
                a1->f0x48c_8 = 0;
                if ((uint8_t)sub_141aa1d20(((struct s_1409c33f0_0 *)(v10->f0x1db8_64))) == 0) {
                    v103 = atan2f(v59, v58);
                    v104 = a1->f0x4bd_8;
                    v105 = v104;
                    if (v104 == 1) {
                        if (a1->f0x4bc_8 == 1) {
                            v106 = a1->f0x4b8_32;
                            v107 = a1->f0x4b4_32;
                            a1->f0x4bc_16 = 0;
                            a1->f0x4b4_64 = 0;
                            v105 = 0;
                            v103 = v_select32x4(insert128(v103, (uint32_t)-(int32_t)(as_f32((uint32_t)v103) < as_f32((uint32_t)v107)), 0, 32), v107, insert128(v106, as_u32(f32_min_x86(as_f32((uint32_t)v106), as_f32((uint32_t)v103))), 0, 32));
                            goto L_b311;
                        }
                    }
                    if (a1->f0x4c0_8 == 1) {
                        v108 = a1->f0x4b0_32;
                        v109 = a1->f0x4ac_32;
                        v103 = v_select32x4(insert128(v103, (uint32_t)-(int32_t)(as_f32((uint32_t)v103) < as_f32((uint32_t)v109)), 0, 32), v109, insert128(v108, as_u32(f32_min_x86(as_f32((uint32_t)v108), as_f32((uint32_t)v103))), 0, 32));
                    }
                L_b311:
                    v110 = as_f32((uint32_t)v103) + as_f32((uint32_t)v9);
                    v90 = v_select32x4(insert128(v103, (uint32_t)-(int32_t)(v110 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v110 + 3.1415927f), insert128(v103, as_u32(v110), 0, 32), insert128(v103, as_u32(v110 + 6.2831855f), 0, 32)), insert128(v103, as_u32(v110 + -6.2831855f), 0, 32));
                    if (__builtin_expect(!!(v105 == 0), 0)) {
                        if (a1->f0x4c0_8 == 0) {
                            ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(v90, a1->f0x4ac_32, a1->f0x4b0_32,   &v90);
                        }
                    } else {
                        v111 = a1->f0x4b8_f32;
                        v112 = a1->f0x4b4_f32;
                        a1->f0x4bc_16 = 0;
                        a1->f0x4b4_64 = 0;
                        v90 = v_select32x4(insert128(v90, (uint32_t)-(int32_t)(as_f32((uint32_t)v90) < v112), 0, 32), (uint128_t)as_u32(v112), (uint128_t)as_u32(f32_min_x86(v111, as_f32((uint32_t)v90))));
                    }
                } else {
                    v94 = (struct s_140df5050_49 *)sub_144ecfea0(v10);
                    v113 = v94->f0x10_32;
                    local_f8 = *(uint128_t *)v94;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v113, 1,   &v90);
                    sub_143c95fe0(v10, v94, a1);
                }
                local_2d4 = v90;
                v114 = sub_1401a7fc0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x351_8, (uint8_t)v60);
                sub_140df7a30(((struct s_140df7910_0 *)(*(uint64_u *)&local_2c1[1])), v90, (uint8_t)v114);
                v97 = v90;
                v94 = (struct s_140df5050_49 *)(((uint64_t)v94 & 0xffffffffffffff00) | 1);
                v98 = (v72 & 0xffffffffffffff00) | 1;
                v9 = v90;
                goto L_b121;
            }
            v115 = (struct s_140df5050_54 *)sub_144ecfea0(v10);
            v116 = v115->f0x10_32;
            local_108 = *(uint128_t *)v115;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v116, 1,   &v117);
            v118 = sub_1401a7fc0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x351_8, (uint8_t)v60);
            sub_140df7a30(((struct s_140df7910_0 *)(*(uint64_u *)&local_2c1[1])), v117, (uint8_t)v118);
            v97 = 0;
            v98 = 0;
            v9 = 0;
        } else {
            ((uint128_t (*)(FD_ANYARGS))sub_143490940)(a1, v59 ^ *(uint128_u *)&local_299[17], v58,   &v97);
            v119 = (struct s_140df5050_50 *)sub_144da6540(a2->f0x9c_32);
            if (v119 == NULL) {
                v120 = NULL;
            } else {
                v120 = (struct s_14089e730_0 *)v119->f0x10a8_64;
            }
            v121 = *(uint32_u *)&local_2b4[16];
            if ((uint8_t)v60 != 0) {
                sub_14089e730(v120, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1);
            }
            v90 = sub_143490af0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v97);
            local_2d4 = v90;
            if (__builtin_expect(!!((uint8_t)v121 == 0), 0)) {
                v122 = sub_1401a7fc0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x351_8, (uint8_t)v60);
                sub_140df7a30(((struct s_140df7910_0 *)(*(uint64_u *)&local_2c1[1])), v90, (uint8_t)v122);
                if (*(uint8_t *)&local_2c9[1] == 0) {
                    v9 = v90;
                } else {
                    v123 = sub_143490d40(v10, v90);
                    local_2d4 = v123;
                    v9 = v97;
                    v97 = v123;
                }
            } else {
                v124 = ((struct s_140df7910_0 *)(*(ptr_u *)&local_2c1[1]));
                a1->f0x358_32 = v42;
                a1->f0x354_32 = v42;
                ((void (*)(FD_ANYARGS))sub_143203260)(v124, v90, v28,   &v9);
                local_2d4 = v9;
            }
            if ((uint8_t)sub_141aa1d20(((struct s_1409c33f0_0 *)(v10->f0x1db8_64))) == 0) {
                v98 = ((uint64_t)v121 & 0xffffffffffffff00) | 1;
            } else {
                v125 = v10->f0x1610_64;
                v126 = (struct s_1405b2860_1 *)sub_144ecfea0(v10);
                v98 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_143c95fe0(v10, v126, ((void *)(v125)));
                v81 = (uint32_t)v81;
                v94 = (struct s_140df5050_49 *)(uint64_t)(uint32_t)(uint64_t)v94;
            }
        }
        if (((uint8_t)v60 | (uint8_t)v81 | *(uint8_t *)&local_2c9[1]) == 0) {
            if ((uint8_t)sub_142026590(a1, v73, v10, &local_2d4) != 0) {
                if ((uint8_t)sub_1450a1410(v10) == 0) {
                    v9 = local_2d4;
                }
            }
        }
    } else {
        v127 = (struct s_140df5050_48 *)sub_144e2c880(v10);
        v128 = v127->f0x10_32;
        v98 = (v72 & 0xffffffffffffff00) | 1;
        local_128 = *(uint128_t *)v127;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v128, 1,   &v90);
        local_2d4 = v90;
        v129 = sub_1401a7fc0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x351_8, (uint8_t)v60);
        sub_140df7a30(((struct s_140df7910_0 *)(*(uint64_u *)&local_2c1[1])), v90, (uint8_t)v129);
        v97 = 0;
        v94 = NULL;
        v9 = v90;
    }
L_b121:
    v130 = ((struct s_140df5050_55 *)(*(ptr_u *)&local_2b4[4]));
    if (v130->f0xe3b_8 == 1) {
        v131 = f32_max_x86(v130->f0xe40_f32, 0.0f);
        if (!(as_f32((uint32_t)v73) >= v131) || v130->f0xe3e_8 == 1) {
            v132 = v130->f0xe48_f32;
            v133 = v130->f0xe4c_f32;
            if (!(v132 > 0.0f) || !(v133 > v132)) {
                v130->f0xe4c_f32 = v133 + *(float_u *)&g_14abbef4c;
                goto L_b129;
            }
        }
        v130->f0xe3b_8 = 0;
        v130->f0xe4c_32 = 0;
    L_b129:
        if (1e-6f > as_f32((uint32_t)v13) || v130->f0xe3e_8 == 1) {
            v134 = v130->f0xe44_f32;
            if (v130->f0xe3c_8 != 1) {
                v135 = (uint128_t)as_u32(v134);
            } else {
                v135 = (uint128_t)as_u32(v134 + v130->f0xe50_f32);
            }
            v90 = v_select32x4(insert128(v135, (uint32_t)-(int32_t)(as_f32((uint32_t)v135) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v135) + 3.1415927f), v135, insert128(v135, as_u32(as_f32((uint32_t)v135) + 6.2831855f), 0, 32)), insert128(v135, as_u32(as_f32((uint32_t)v135) + -6.2831855f), 0, 32));
        } else {
            v90 = v97;
        }
        local_2d4 = v90;
        *(float_u *)local_2d0 = v131;
        v136 = sub_1401a7fc0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x351_8, (uint8_t)v60);
        sub_140df7a30(((struct s_140df7910_0 *)(*(uint64_u *)&local_2c1[1])), v90, (uint8_t)v136);
        v94 = (struct s_140df5050_49 *)(((uint64_t)v94 & 0xffffffffffffff00) | 1);
        v98 = (v98 & 0xffffffffffffff00) | 1;
        v9 = v90;
        v73 = (uint128_t)as_u32(v131);
    }
    v137 = *(uint8_t *)&local_299[9];
    *(uint32_u *)&local_2c1[1] = (uint32_t)(uint64_t)v94;
    *(uint8_t *)local_2c9 = 0;
    if (v137 == 0 || (*(uint8_t *)&local_2c9[1] | ((uint8_t)v98 ^ 1) | (uint8_t)v92) != 0) {
        if (a5 == 0) {
            if ((uint8_t)v98 != 0 && (uint8_t)v92 == 0) {
                v138 = a2->f0x9c_32;
                v139 = (struct s_140df5050_57 *)sub_144da6540(v138);
                if (v139 != NULL) {
                    v140 = (struct s_140df5050_58 *)v139->f0x10c0_64;
                    if (v140 != NULL) {
                        if ((uint32_t)sub_144dc06c0(v140->f0xa8_32) <= 999) {
                            v141 = as_f32((uint32_t)sub_1416b47f0(v138));
                            v142 = as_f32(local_2d4) - v141;
                            v143 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v142), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v144 = fmodf(v143 + v142, 6.2831855f);
                            v145 = as_f32((uint32_t)v144) - v143;
                            v146 = v_select32x4(insert128(v144, (uint32_t)-(int32_t)(v145 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v144, as_u32(v145), 0, 32));
                            if (1.5f > f32_max_x86(as_f32((uint32_t)(v146 ^ *(uint128_u *)&local_299[17])), as_f32((uint32_t)v146))) {
                                v147 = f32_fma(as_f32((uint32_t)v146), 0.075f, v141);
                                v148 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v147), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                                v149 = fmodf(v147 + v148, 6.2831855f);
                                v150 = as_f32((uint32_t)v149) - v148;
                                v9 = v_select32x4(insert128(v149, (uint32_t)-(int32_t)(v150 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v149, as_u32(v150), 0, 32));
                                local_2d4 = v9;
                            }
                        }
                    }
                }
            }
        } else {
            v151 = (struct s_140df5050_56 *)sub_144da6540(a2->f0x9c_32);
            if (v151 != NULL) {
                v152 = (void *)v151->f0x10c0_64;
                if (v152 != NULL) {
                    v153 = ((char *)(v152)) + 352;
                    v154 = local_2d4;
                    v155 = v28 > 0.0f;
                    v156 = (void *)sub_140f1b110(((struct s_140f1b110_0 *)(((char *)(v152)) + 1616)));
                    v157 = v155 & (uint8_t)v98;
                    sub_142830350(((struct s_142830350_0 *)(v153)), a2, v156, ((struct s_140006c10_32 *)(local_268)), v157, v154, ((uint64_t)(local_1f8)), ((uint64_t)(local_2b4)), ((uint64_t)(local_2c9)));
                    if (v157 != 0) {
                        v158 = *(float_u *)local_2b4;
                        v159 = v158 - as_f32((uint32_t)v97);
                        v160 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v159), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v161 = fmodf(v160 + v159, 6.2831855f);
                        v162 = as_f32((uint32_t)v161) - v160;
                        a1->f0x4a8_32 = v_select32x4(insert128(v161, (uint32_t)-(int32_t)(v162 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v161, as_u32(v162), 0, 32));
                        local_2d4 = *(uint32_u *)local_1f8;
                        v9 = (uint128_t)as_u32(v158);
                    }
                    v81 = (v81 & 0xffffffffffffff00) | local_2d5;
                }
            }
        }
    } else {
        v163 = (struct s_140df5050_59 *)sub_144ecfea0(v10);
        v164 = v163->f0x10_32;
        local_138 = *(uint128_t *)v163;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v164, 1,   &v165);
        v166 = as_f32(local_2d4);
        v167 = v166 - as_f32((uint32_t)v165);
        v168 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v167), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v169 = fmodf(v168 + v167, 6.2831855f);
        v170 = as_f32((uint32_t)v169) - v168;
        a1->f0x600_32 = v_select32x4(insert128(v169, (uint32_t)-(int32_t)(v170 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v169, as_u32(v170), 0, 32));
        v171 = (struct s_140df5050_60 *)sub_144da6540(a2->f0x9c_32);
        if (v171 != NULL) {
            v172 = (struct s_140df5050_61 *)v171->f0x10c0_64;
            if (v172 != NULL && v172->f0x2c_8 == 1) {
                *(uint32_u *)&local_2c9[1] = v98;
                v173 = (struct s_142834150_2 *)v172->f0x708_64;
                v174 = ((char *)((void *)v172)) + 32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v175 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                *(uint32_u *)local_160 = *(uint32_u *)&local_2b4[12];
                *(uint32_u *)&local_160[4] = v16;
                ((__regs_t (*)(FD_ANYARGS))sub_142836520)(v174, a2, v173, v166, (uint32_t)v97, local_160, v175,   &v9);
                v176 = as_f32((uint32_t)v9) - as_f32((uint32_t)v97);
                v177 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v176), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v178 = fmodf(v177 + v176, 6.2831855f);
                v179 = as_f32((uint32_t)v178) - v177;
                v98 = *(uint32_u *)&local_2c9[1];
                a1->f0x4a8_32 = v_select32x4(insert128(v178, (uint32_t)-(int32_t)(v179 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v178, as_u32(v179), 0, 32));
                local_2d4 = v9;
            }
        }
    }
    v180 = *(uint8_t *)&local_250[8];
    a1->f0x4a4_32 = v90;
    if (v180 == 0) {
        if (*(uint8_t *)(*(uint64_u *)&local_2b4[4] + 3643) == 0) {
            if (a1->f0x737_8 != 1) {
                v181 = 0;
            } else {
                v181 = (uint8_t)sub_140b8d4a0(a2, __noarg, 0.0, ((struct s_140b8d4a0_3 *)(a1)));
            }
            if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)&local_299[41] + 3945) & 0x10) != 0), 0)) {
                v82 = insert128(v82, as_u32(f32_min_x86(as_f32((uint32_t)v82), 1.0f)), 0, 32);
            }
            if (!(as_f32((uint32_t)v82) > 0.0f)) {
                if ((~v181 & !(as_f32((uint32_t)v82) > 1.0f)) != 0) goto L_b160;
            } else {
                a1->f0x498_8 = 0;
                if (((as_f32((uint32_t)v82) > 1.0f) | v181) == 0) {
                    v73 = sub_144e2d5a0(((struct s_140341340_1 *)(local_268)), a2, local_1f8, 0, 0);
                    goto L_b160;
                }
            }
            if (a1->f0x737_8 == 0) {
                v73 = sub_144e2d5a0(((struct s_140341340_1 *)(local_268)), a2, local_1f8, 0, 0);
            }
            if (*(uint8_t *)&g_1499aaa31 == 1) {
                v182 = v10->f0x14_32;
                if ((uint8_t)sub_144f14c70(v182, 1) == 0) {
                    if ((uint8_t)sub_144f14c70(v182, 2) == 0) {
                        v81 = ((uint64_t)v182 & 0xffffffffffffff00) | local_2d5;
                        goto L_b232;
                    }
                }
                if ((~v181 & !(as_f32((uint32_t)v82) >= 1.1f)) != 0) {
                    v183 = f32_min_x86(as_f32((uint32_t)v73), 2.0f);
                    *(float_u *)local_2d0 = v183;
                    v73 = insert128(v73, as_u32(v183), 0, 32);
                    v81 = ((uint64_t)v182 & 0xffffffffffffff00) | local_2d5;
                } else if ((int32_t)a1->f0x5a4_32 > -1) {
                    v184 = f32_min_x86(as_f32((uint32_t)v73), 2.0f);
                    *(float_u *)local_2d0 = v184;
                    v73 = insert128(v73, as_u32(v184), 0, 32);
                    v81 = ((uint64_t)v182 & 0xffffffffffffff00) | local_2d5;
                } else {
                    v185 = a2->f0x9c_32;
                    if ((*(uint8_t *)(sub_144fa1860(v185) + 3648) & 4) != 0) {
                        v186 = f32_min_x86(as_f32((uint32_t)v73), 2.0f);
                        *(float_u *)local_2d0 = v186;
                        v73 = insert128(v73, as_u32(v186), 0, 32);
                        v81 = ((uint64_t)v182 & 0xffffffffffffff00) | local_2d5;
                    } else if ((uint8_t)sub_1436287c0(v185) == 0) {
                        v187 = f32_min_x86(as_f32((uint32_t)v73), 2.0f);
                        *(float_u *)local_2d0 = v187;
                        v73 = insert128(v73, as_u32(v187), 0, 32);
                        v81 = ((uint64_t)v182 & 0xffffffffffffff00) | local_2d5;
                    } else if ((uint8_t)sub_143cadf80(((struct class_14653e240 *)(sub_144e63d10(a2->f0x9c_32)))) == 0) {
                        v188 = f32_min_x86(as_f32((uint32_t)v73), 2.0f);
                        *(float_u *)local_2d0 = v188;
                        v73 = insert128(v73, as_u32(v188), 0, 32);
                        v81 = ((uint64_t)v182 & 0xffffffffffffff00) | local_2d5;
                    } else {
                        a1->f0x5a0_32 = *(uint32_u *)&g_14a9ad8e4;
                        a1->f0x5a4_32 = *(uint32_u *)&g_14abbef40;
                        v81 = ((uint64_t)v182 & 0xffffffffffffff00) | local_2d5;
                    }
                }
            }
        L_b232:
            if ((uint8_t)sub_1407caee0(a1->f0x5a0_32, a1->f0x5a4_32) != 0) {
                a1->f0x5a4_32 = 0xffffffff;
                if (*(uint8_t *)&g_1499aaa31 == 1) {
                    sub_1409c4a90(v10, 0, 0);
                }
            }
        }
    L_b160:
        *(uint32_u *)&local_2c9[1] = v98;
        sub_140c96fd0(((struct s_140341340_1 *)(local_1f8)), a2);
        v189 = sub_144e2d5a0(((struct s_140341340_1 *)(local_1f8)), a2, local_2b4, 0, 0);
        v190 = a1->f0x737_8;
        v191 = f32_min_x86(as_f32((uint32_t)v189), as_f32((uint32_t)v73));
        *(uint8_t *)&local_2d0[6] = v60;
        if (v190 != 1) {
            v192 = as_f32((uint32_t)(~insert128(v189, (uint32_t)-(int32_t)(v191 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(a1->f0x49c_f32, v191))));
            *(float_u *)local_2d0 = v192;
            v193 = (struct s_140df5050_66 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1616))), 16);
            v194 = (struct s_140df5050_47 *)((v98 & 0xffffffffffffff00) | (uint8_t)(v193 != NULL));
            if (__builtin_expect(!!(v193 != NULL && (*(uint64_u *)(*(uint64_u *)&local_250[56] + 3648) & 0x1000000000000) != 0), 0)) {
                *(float_u *)local_2d0 = f32_min_x86(v192, v193->f0x100_f32);
                v194 = (struct s_140df5050_47 *)((v98 & 0xffffffffffffff00) | 1);
            }
        } else {
            *(float_u *)local_2d0 = v191;
            v193 = NULL;
            v194 = NULL;
        }
        v195 = as_f32(local_2d4);
        sub_142026700(a1, local_2d0);
        v196 = v10->f0x1550_32;
        local_148 = *(uint128_t *)(((char *)((void *)v10)) + 5440);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v196, 1,   &v197);
        v198 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v10);
        v199 = v10->f0x8_64;
        *(ptr_u *)&local_299[9] = v10;
        sub_141083180(v199, ((struct s_140008a30_3 *)(local_1f8)), v198, v197);
        v200 = *(float_u *)local_1f8;
        v201 = *(float_u *)&local_1f8[4];
        if ((uint8_t)(uint64_t)v194 != 0) {
            v202 = *(uint32_u *)local_2d0;
            if (a1->f0x737_8 == 0) {
                v202 = (uint32_t)sub_1438ced40(((struct s_141fea8f0_37 *)(v193)), v202);
            }
            *(uint32_u *)local_2d0 = v202;
        }
        *(uint128_t *)&local_250[8] = v97;
        v203 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), 0x40490fdb, 0xc0490fdb));
        v204 = fmodf(v203 + as_f32((uint32_t)v9), 6.2831855f);
        v205 = as_f32((uint32_t)v204) - v203;
        v206 = v_select32x4(insert128(v204, (uint32_t)-(int32_t)(v205 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v204, as_u32(v205), 0, 32));
        v207 = as_f32((uint32_t)v206) - v195;
        v208 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v207), 0x40490fdb, 0xc0490fdb));
        v209 = fmodf(v208 + v207, 6.2831855f);
        v210 = as_f32((uint32_t)v209) - v208;
        v211 = v_select32x4(insert128(v209, (uint32_t)-(int32_t)(v210 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v209, as_u32(v210), 0, 32));
        if (f32_max_x86(as_f32((uint32_t)(v211 ^ *(uint128_u *)&local_299[17])), as_f32((uint32_t)v211)) > 0.01f) {
            *(uint8_t *)local_2c9 = 1;
        }
        v212 = ((struct s_1409d8470_35 *)(*(ptr_u *)&local_299[1]));
        if (v212 == NULL) {
            v10 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_299[9]));
            v213 = (struct s_14073f790_0 *)__clobbered_rcx;
            v97 = *(uint128_t *)&local_250[8];
            v214 = ((uint64_t)v194 & 0xffffffffffffff00) | *(uint8_t *)&local_2d0[6];
        } else {
            v213 = (struct s_14073f790_0 *)v212->f0x18_64;
            v215 = (struct s_1416db5a0_1 *)sub_141549ce0(v213);
            v216 = (struct s_140df5050_69 *)sub_1403744e0(v212);
            v97 = *(uint128_t *)&local_250[8];
            if (v215 == NULL) {
                v217 = 0;
            } else {
                v218 = sub_1416db5a0(a2, v215);
                v213 = (struct s_14073f790_0 *)v212->f0x18_64;
                v217 = ((uint64_t)(uint32_t)v218 & 0xffffffffffffff00) | ((uint8_t)v218 ^ 1);
            }
            v219 = sub_141da5030(v213);
            if ((uint8_t)v217 != 0 || (uint8_t)v219 == 0 || v216->f0xb0_8 == 2) {
                v220 = *(uint32_u *)local_2d0;
                v221 = ((struct s_1409d8470_35 *)(*(ptr_u *)&local_299[1]));
                *(uint32_u *)local_168 = *(uint32_u *)&local_2b4[12];
                *(uint32_u *)&local_168[4] = v16;
                sub_141424310(((struct s_140003340_0 *)(v221)), ((struct s_141424310_1 *)(local_1f8)), v220, local_168, 0);
                v222 = *(uint8_t *)&local_1f8[8];
                v10 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_299[9]));
                v81 = (v217 & 0xffffffffffffff00) | local_2d5;
                if (__builtin_expect(!!((v222 & 1) == 0), 1)) {
                    v213 = (struct s_14073f790_0 *)__clobbered_rcx;
                    v214 = ((uint64_t)v221 & 0xffffffffffffff00) | *(uint8_t *)&local_2d0[6];
                } else {
                    v223 = (struct s_145069ef0_0 *)v221->f0x18_64;
                    v224 = (struct s_140df5050_72 *)sub_145069ef0(v223);
                    v214 = ((uint64_t)v221 & 0xffffffffffffff00) | *(uint8_t *)&local_2d0[6];
                    v225 = v224 == NULL;
                    if (v225) {
                        v226 = 0;
                    } else {
                        v226 = v224->f0xda_8;
                    }
                    v227 = *(float_u *)&local_1f8[4];
                    *(uint8_t *)local_2c9 = v226;
                    v228 = ((struct s_140686420_32 *)(*(ptr_u *)&local_299[1]));
                    *(float_u *)local_2d0 = v227;
                    if (v228->f0x18c_8 != 1) {
                        v229 = *(uint32_u *)local_1f8;
                        *(uint32_u *)&local_2c9[1] = ((uint64_t)v228 & 0xffffffffffffff00) | 1;
                        local_2d4 = v229;
                    }
                    if ((v222 & 4) != 0) {
                        v10->f0x168_8 = v10->f0x168_8 | 0x10;
                    }
                    if (__builtin_expect(!!((v222 & 2) != 0), 0)) {
                        v213 = (struct s_14073f790_0 *)0x10000;
                        v10->f0x174_32 = v10->f0x174_32 | (uint32_t)(uint64_t)v213;
                    } else if (v225) {
                        v213 = (struct s_14073f790_0 *)0x10000;
                    } else if (*(uint8_t *)(v224->f0xb0_64 + 102) != 1) {
                        v213 = (struct s_14073f790_0 *)0x20000;
                    } else {
                        v213 = (struct s_14073f790_0 *)0x20000;
                        v10->f0x174_32 = v10->f0x174_32 | (uint32_t)(uint64_t)v213;
                    }
                    if (0.0f >= v227) {
                        if ((uint8_t)sub_145d59ee0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                            v213 = (struct s_14073f790_0 *)__clobbered_rcx;
                        } else {
                            v10->f0x175_8 = v10->f0x175_8 | 0x80;
                            v213 = (struct s_14073f790_0 *)__clobbered_rcx;
                        }
                    }
                }
            } else {
                v230 = (struct s_140df5050_47 *)(uint64_t)v92;
                v10 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_299[9]));
                v81 = (v217 & 0xffffffffffffff00) | local_2d5;
                v214 = ((uint64_t)v230 & 0xffffffffffffff00) | *(uint8_t *)&local_2d0[6];
            }
        }
        v231 = (uint8_t)sub_144f87190(((uint64_t)v213 & 0xffffffffffffff00) | v10->f0xf45_8, 0);
        if (((v231 ^ 1) | (uint8_t)v81) == 0) {
            v232 = (struct s_140df5050_74 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(a2->f0x9c_32, 0);
            v233 = *(uint32_u *)&local_2c9[1];
            if (v232 == NULL || (v232->f0xb79_8 & 8) == 0) goto L_b212;
            v234 = (struct s_140df5050_75 *)((void * (*)(FD_ANYARGS))sub_1450021b0)(v232->f0x688_64, 0);
            if (v234 == NULL) goto L_b212;
            if (v234->f0x30_8 != 2) {
                if (sub_1450021f0(v232->f0x234_32, v232->f0xb30_32) == 0) goto L_b212;
            }
        } else {
            v233 = *(uint32_u *)&local_2c9[1];
            if ((v231 & (uint8_t)v81) != 1) goto L_b212;
        }
        v235 = (struct s_140df5050_73 *)sub_144ecfea0(v10);
        v236 = v235->f0x10_32;
        v233 = 1;
        local_158 = *(uint128_t *)v235;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v236, 1,   &v237);
        local_2d4 = v237;
        *(uint32_u *)local_2d0 = 0;
    L_b212:
        v238 = a2->f0x9c_32;
        v239 = (struct s_140df5050_76 *)sub_144d9f7c0(v238);
        if (v239 != NULL && *(uint32_u *)&g_14abbef40 - v239->f0xe90_32 <= 499) {
            v240 = (struct s_140df5050_77 *)sub_144da6540(v238);
            if (v240 != NULL) {
                v241 = (struct s_140df5050_78 *)v240->f0x1080_64;
                if (v241 != NULL && (int8_t)v241->f0x20_8 < 0) {
                    *(uint32_u *)local_2d0 = 0;
                    v73 = 0;
                    goto L_b238;
                }
            }
        }
        v242 = *(float_u *)local_2d0;
        if (v242 > 1.0f) {
            if ((uint8_t)sub_1406ceb60(v238) != 0) {
                *(uint32_u *)local_2d0 = 0x3f800000;
                v73 = 0x3f800000;
                goto L_b238;
            }
        }
        if ((((uint8_t)*(uint64_u *)&local_250[80] ^ 1) | !(v242 > 1.5f)) != 0) {
            v73 = (uint128_t)as_u32(v242);
        } else {
            v243 = ((struct s_1409a12c0_32 *)(*(ptr_u *)&local_250[72]));
            if (__builtin_expect(!!(v243->f0x181_8 != 1), 0)) {
                v73 = (uint128_t)as_u32(v242);
            } else if ((uint8_t)sub_1428377c0(((char *)((void *)v243)) + 32) == 0) {
                v73 = (uint128_t)as_u32(v242);
            } else {
                *(uint32_u *)local_2d0 = 0x3fc00000;
                v73 = 0x3fc00000;
            }
        }
    L_b238:
        if ((uint8_t)sub_141fedd40(a2->f0x9c_32) != 0) {
            *(uint32_u *)local_2d0 = 0;
            v73 = 0;
        }
        v244 = (struct s_140df5050_83 *)sub_1407bc1b0(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)&local_299[41] + 616))));
        if (v244 != NULL && as_f32((uint32_t)v73) > 2.001f && a1->f0x737_8 != 0) {
            if ((uint8_t)sub_14347eb50(a2) == 0) {
                sub_142822420(((struct s_14074f330_0 *)(*(uint64_u *)&local_2b4[4] + 3288)), 0, (__clobbered_r8 & 0xffffffffffffff00) | 5);
                sub_142db2510(v244->f0x8_64);
                v73 = 0x40000000;
            }
        }
        v245 = v200 * v200;
        v246 = (v81 & 0xffffffffffffff00) | 1;
        if ((v10->f0x176_8 & 0x40) != 0) {
            v247 = *(uint32_u *)&local_2c1[1];
        } else {
            v248 = a2->f0x9c_32;
            v249 = (struct s_140df5050_84 *)sub_1406dd590(v248);
            if (v249 != NULL) {
                v246 = (v81 & 0xffffffffffffff00) | (v249->f0x320_8 ^ 1);
            }
            v250 = (struct s_140df5050_85 *)sub_1450bd950(v248);
            if (v250 != NULL) {
                v251 = (struct s_140df5050_86 *)v250->f0x2148_64;
                if (v251 != NULL) {
                    v252 = v251->f0x3074c_32;
                    if (v252 != 0) {
                        if (v252 == 5) {
                            v253 = v251->f0x30740_f32;
                            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v253) ^ *(uint128_u *)&local_299[17])), v253)) goto L_b258;
                        }
                        if (__builtin_expect(!!((v251->f0x35c14_8 & 1) != 0), 1)) {
                            v247 = *(uint32_u *)&local_2c1[1];
                            if ((((int8_t)v251->f0x35c15_8 < 0) & (uint8_t)v246) != 0) goto L_b259;
                            goto L_b262;
                        }
                    }
                }
            }
        L_b258:
            v247 = *(uint32_u *)&local_2c1[1];
            if ((uint8_t)v246 == 0) {
                v254 = v233 ^ 1;
                v255 = v92;
                goto L_b267;
            }
        L_b259:
            if ((uint8_t)sub_141178cb0(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_250[40]))) == 0) {
                sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v10)) + 5296)), v73);
            } else {
                v256 = (void *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 8144);
                sub_140a00ca0(((struct s_140030170_0 *)(v256)));
                v247 = *(uint32_u *)&local_2c1[1];
                sub_1402651e0(((struct s_140030170_0 *)(v256)));
                v73 = 0;
                sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v10)) + 5296)), v73);
            }
        }
    L_b262:
        v254 = v233 ^ 1;
        if (v233 != 1 || (uint8_t)v92 != 0 || (uint8_t)v246 == 0) {
            v255 = v92;
        } else {
            v257 = local_2d4;
            v258 = v_shuffle32x4(v257, v257, 0, 0, 0, 0);
            v259 = *(uint128_t *)&local_299[17];
            v260 = ((struct class_146400d50 *)(*(ptr_u *)&local_250[32]));
            v261 = v_fcmp_olt32x4(v258, 0);
            v262 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v258, v_select32x4(v261, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v261, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v258);
            v263 = v_fmul32x4(v262, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v264 = (v259 & v263) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v265 = v_ftosi_rtz32x4(v_fadd32x4(v263, v264));
            v266 = v_sitof32x4(v265);
            v267 = v_fmuladd32x4(v266, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v266, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v262, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v268 = v_fmul32x4(v267, v267);
            v269 = v_fmuladd32x4(v268, v_fmuladd32x4(v268, v_fmuladd32x4(v268, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v270 = v265 & u128(0x100000001, 0x100000001);
            v97 = *(uint128_t *)&local_250[8];
            v271 = v_fmuladd32x4(v_fmul32x4(v268, v267), v_fmuladd32x4(v268, v_fmuladd32x4(v268, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v267);
            v272 = v_select32x4(v_eq32x4(v270, 0), v271, v269);
            v273 = v_select32x4(v_sub32x4(0, v270), v271, v269);
            *(uint128_t *)local_1f8 = v_shuffle32x4(0, v_shuffle32x4(v_select32x4(v_eq32x4(v265 & u128(0x200000002, 0x200000002), 0), v272, v259 ^ v272), v_select32x4(v_eq32x4(v_sub32x4(v265, v_eq32x4(v264, v264)) & u128(0x200000002, 0x200000002), 0), v273, v259 ^ v273), 0, 4, 1, 5), 0, 1, 6, 7);
            sub_1404ddea0(v260, ((uint64_t)(local_1f8)));
            v274 = ((struct class_146400d50 *)(*(ptr_u *)&local_250[24]));
            *(uint32_u *)local_1f8 = 0;
            v247 = *(uint32_u *)&local_2c1[1];
            sub_145d2ac30(v274, ((uint64_t)(local_1f8)));
            v254 = 0;
            v255 = 0;
        }
    L_b267:
        v275 = (uint128_t)as_u32(f32_fma(v201, v201, v245));
        v81 = (v246 & 0xffffffffffffff00) | local_2d5;
        if (v247 == 0) {
            v10->f0x173_8 = v10->f0x173_8 & 0xdf;
            if (v10->f0xec4_32 == 1) {
                sub_145436af0(((struct class_146400d50 *)(((char *)((void *)v10)) + 3760)));
            }
            v276 = *(ptr_u *)&local_299[33];
            if (((v254 | v255) & 1) != 0) goto L_b278;
            v206 = local_2d4;
            *(uint128_t *)local_1f8 = 0;
            *(uint64_u *)local_1e8 = 0x3f00000000000000;
            *(uint8_t *)&local_1e8[8] = 2;
        } else {
            v277 = v10->f0x170_32;
            if (*(uint8_t *)local_2c9 != 1) {
                v276 = *(ptr_u *)&local_299[33];
                v10->f0x170_32 = v277 & 0xdfffffff;
                if (v10->f0xec4_32 == 1) {
                    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)v10)) + 3760)));
                }
            } else {
                v10->f0x170_32 = v277 | 0x20000000;
                v278 = v10->f0x8_64;
                *(uint8_t *)local_1f8 = 1;
                sub_14047d840(((struct class_146400d50 *)(((char *)((void *)v10)) + 3760)), ((uint64_t)(local_1f8)), 0x9f09a71d, ((struct s_1400016d0_33 *)(v278 & 0xfffffffffffffff0)));
                v276 = *(ptr_u *)&local_299[33];
            }
            *(uint128_t *)local_1f8 = 0;
            *(uint64_u *)local_1e8 = 0x3f00000000000000;
            *(uint8_t *)&local_1e8[8] = 2;
        }
        sub_144e2d0f0(local_1f8, v206);
        sub_144e2dd40(v10, ((struct s_144e2c710_1 *)(local_1f8)));
    L_b278:
        v279 = v_fcmp_oeq32x4(v275, 0) & v_fcmp_olt32x4(0, v73);
        sub_141fa9240(((struct s_141081720_0 *)(a1->f0x5f8_64)));
        sub_141081720(((struct s_141081720_0 *)(a1->f0x5f8_64)), a2, ((uint64_t)v279 & 0xffffffffffffff00) | ((uint8_t)v279 & 1));
        sub_141fa9270(((struct s_141081720_0 *)(a1->f0x5f8_64)));
        v62 = v214;
    } else {
        v276 = *(ptr_u *)&local_299[33];
    }
    sub_140bf8e50(a2, (uint32_t)v62, (__clobbered_r8 & 0xffffffffffffff00) | (a1->f0x31c_8 ^ 1), 0);
    if ((uint8_t)sub_142026980(a2->f0x9c_32) != 0) {
        sub_143490ee0(a1, a2);
    }
    if ((uint8_t)v81 != 0) {
        if ((uint8_t)sub_144eea720(v10, 1, 0) != 0) {
            v280 = local_2d4;
            *(uint128_t *)local_1f8 = 0;
            *(uint64_u *)local_1e8 = 0x3f00000000000000;
            *(uint8_t *)&local_1e8[8] = 2;
            sub_144e2d0f0(local_1f8, v280);
            sub_144e2c700(v10, ((struct s_144e2c710_1 *)(local_1f8)));
        }
    }
    sub_1420269b0(a1, a2, v10);
    if ((uint8_t)sub_142026490(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        sub_141faebf0(((struct s_140df5050_82 *)(*(uint64_u *)&local_299[41])));
    }
    v281 = (struct s_140df5050_87 *)sub_144edcaf0(v10);
    if ((void *)v281 != &a1->f0x108_64) {
        a1->f0x108_64 = v281->f0x0_64;
        a1->f0x110_64 = v281->f0x8_64;
    }
    if (v276 != NULL) {
        v282 = (uint32_t)v97;
        v283 = v_shuffle32x4(v282, v282, 0, 0, 0, 0);
        v284 = *(uint128_t *)&local_299[17];
        v285 = v_fcmp_olt32x4(v283, 0);
        v286 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v283, v_select32x4(v285, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v285, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v283);
        v287 = v_fmul32x4(v286, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v288 = (v284 & v287) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v289 = v_ftosi_rtz32x4(v_fadd32x4(v287, v288));
        v290 = v_sitof32x4(v289);
        v291 = v_fmuladd32x4(v290, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v290, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v286, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v292 = v_fmul32x4(v291, v291);
        v293 = v_fmuladd32x4(v292, v_fmuladd32x4(v292, v_fmuladd32x4(v292, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v294 = v289 & u128(0x100000001, 0x100000001);
        v295 = v_fmuladd32x4(v_fmul32x4(v292, v291), v_fmuladd32x4(v292, v_fmuladd32x4(v292, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v291);
        v296 = v_select32x4(v_eq32x4(v294, 0), v295, v293);
        v297 = v_select32x4(v_sub32x4(0, v294), v295, v293);
        v298 = v_select32x4(v_eq32x4(v289 & u128(0x200000002, 0x200000002), 0), v296, v284 ^ v296);
        v299 = v_select32x4(v_eq32x4(v_sub32x4(v289, v_eq32x4(v288, v288)) & u128(0x200000002, 0x200000002), 0), v297, v284 ^ v297);
        v300 = v_shuffle32x4(v298, v299, -1, 1, -1, 5);
        v301 = v_shuffle32x4(v_shuffle32x4(v298, v299, 0, 4, 1, 5), v298, 5, -1, -1, 3);
        v302 = v_fmuladd32x4(v301, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v300, u128(0x3f800000, 0x0)));
        v303 = v_fadd32x4(v302, v302);
        *(uint128_t *)(((char *)(v276)) + 4816) = v_fadd32x4(v_fmuladd32x4(v303, v_shuffle32x4(v299, v299, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v301), v_shuffle32x4(v303, v303, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v303, v303, 2, 0, 5, 7), v300)));
    }
    sub_1409622f0(a1, (uint8_t)v62);
    v304 = (struct s_140df5050_88 *)sub_145073c10();
    if (v304->f0xbef_8 == 1) {
        v305 = sub_144f14a50(v10, v73);
        v306 = (uint8_t)sub_140a422f0(v73);
        *(uint32_u *)local_1f8 = (uint32_t)sub_143c939c0(v10, v306, sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v10)) + 5264)), a2, local_1f8, 2, 0), 0.5f);
        *(uint32_u *)&local_1f8[12] = v306;
        *(uint64_u *)&local_1f8[4] = 0x23f000000;
        v304 = (struct s_140df5050_88 *)sub_140e232d0(v10, (uint32_t)v305, 0, 0.0, 0, 0, ((uint64_t)(local_1f8)));
    }
    return (uint64_t)v304;
}

void sub_140df7490(struct class_146411980 *a1, struct s_140df7490_1 *a2)
{
    uint64_t v1;

    sub_141a43870(*(uint32_u *)(a1->f0x10_64 + 156));
    v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v1 != 0) {
        sub_140ac7530(((struct s_140030170_0 *)(v1 + 8144)), ((uint64_t)(sub_143495680)), a1);
        a1->f0x4bf_8 = 0;
        if ((uint8_t)sub_1409d3e70(0x6104bfb8, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
            a1->f0x734_16 = 0;
            a1->f0x736_8 = 0;
        }
    }
    return;
}

uint64_t sub_140df7510(struct class_146411980 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v6;
    struct s_140df7510_33 *v4;

    sub_14192af70(a1);
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = ((uint64_t)(sub_144da6540(v1)));
    if (v2 == 0) {
        v3 = v1;
    } else {
        *(uint64_u *)(v2 + 4816) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)(v2 + 4816))) + 8) = 0x7f8000007f800000;
        v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    }
    v4 = (struct s_140df7510_33 *)sub_1450bd950(v3);
    if (v4 != NULL) {
        v5 = a1->f0xd0_32 & 0x1fc0000;
        if (__builtin_expect(!!(v5 == 0x480000), 0)) {
            v4 = (struct s_140df7510_33 *)(uint64_t)v5;
        } else {
            v6 = sub_144ddb170(v4->f0x2150_16);
            if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                return sub_144ea5550(((struct s_1401bd0b0_0 *)(((char *)((void *)v4)) + 8528)));
            }
            v4 = (struct s_140df7510_33 *)v6;
        }
    }
    return (uint64_t)v4;
}

void sub_140df75a0(struct class_146411980 *a1, struct s_140df75a0_1 *a2)
{
    struct s_140df75a0_35 *v1;
    uint32_t v2, v9;
    struct s_140df75a0_32 *v3;
    uint64_t v4;
    struct s_140df75a0_33 *v5;
    struct s_144e2d5a0_0 *v6;
    float v7, v11, v12, v15;
    struct s_140df75a0_36 *v8;
    uint128_t v10, v13, v17;
    void *v14;
    struct s_140df75a0_34 *v16;
    uint8_t local_94[8];
    uint8_t local_8c[4];
    uint8_t local_88[16];
    uint128_t local_78;

    if (__builtin_expect(!!(a1->f0x737_8 == 0), 0)) {
        v1 = (struct s_140df75a0_35 *)sub_1443b9540(a1);
        if (v1 != NULL) {
            a1->f0x49c_32 = v1->f0x30_32;
        }
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_140df75a0_32 *)sub_144d9f7c0(v2);
    v4 = ((uint64_t)(sub_144da6540(v2)));
    if (__builtin_expect(!!(v4 != 0 && (a1->f0xd0_32 & 0xfe000000) != 0xc000000), 0)) {
        v5 = (struct s_140df75a0_33 *)sub_144fa1860(v2);
        if (v3 != NULL && (v5->f0xe68_64 & 0x400000000) == 0 && a1->f0x737_8 == 0) {
            v6 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v3);
            v7 = as_f32((uint32_t)sub_144e2d5a0(v6, ((struct s_1400016d0_33 *)(v3->f0x8_64 & 0xfffffffffffffff0)), local_88, 0, 0));
            if (v7 >= 2.001f) {
                *(uint8_t *)(v4 + 954) = 1;
                *(uint8_t *)(v4 + 956) = 1;
                *(uint8_t *)(v4 + 958) = 0;
            } else if (v7 >= 1.501f) {
                sub_140c96fd0(((struct s_140341340_1 *)(local_88)), a2);
                *(uint8_t *)(v4 + 954) = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_88)), a2, local_94, 0, 0)) >= 1.501f;
                *(uint8_t *)(v4 + 958) = 0;
            } else if (v7 >= 1.001f) {
                *(uint8_t *)(v4 + 954) = 1;
                *(uint8_t *)(v4 + 958) = 0;
            }
            v8 = (struct s_140df75a0_36 *)sub_145033e90(v3);
            local_78 = *(uint128_t *)v8;
            v9 = v8->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v9, 1,   &v10);
            a1->f0x6f8_32 = v10;
        }
    }
    sub_1409628c0(((struct s_1409622f0_0 *)(a1)), ((struct s_140196350_32 *)(local_94)));
    v11 = *(float_u *)&local_94[4];
    v12 = *(float_u *)local_94;
    v13 = atan2f((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000), v11);
    v14 = ((char *)((void *)a1)) + 696;
    v15 = f32_sqrt(f32_fma(v12, v12, v11 * v11));
    a1->f0x5b8_f32 = v15;
    a1->f0x5a8_f32 = v15;
    a1->f0x5ac_32 = 0;
    a1->f0x58c_32 = 0xffffffff;
    a1->f0x584_32 = 0xffffffff;
    a1->f0x258_32 = 0xffffffff;
    a1->f0x104_32 = 0xffffffff;
    a1->f0x48e_8 = 1;
    sub_140df78f0(((struct s_140df7910_0 *)(v14)), a2);
    sub_140df7a30(((struct s_140df7910_0 *)(v14)), v13, 1);
    if (v3 != NULL) {
        a1->f0x5e5_8 = 0;
        v16 = (struct s_140df75a0_34 *)sub_144edcaf0(v3);
        *(uint64_u *)&local_88[8] = v16->f0x8_64;
        *(uint64_u *)local_88 = v16->f0x0_64;
        v17 = sub_144e2d5a0(((struct s_140341340_1 *)(local_88)), a2, local_8c, 0, 0);
        if (__builtin_expect(!!(as_f32((uint32_t)v17) >= 2.001f), 0)) {
            a1->f0x2b0_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x5e5_8 = 1;
        } else {
            v17 = 0x40001062;
        }
        a1->f0x5d8_32 = v17;
        a1->f0x5d0_32 = v17;
        a1->f0x5c0_32 = v17;
        a1->f0x5c4_32 = 0;
        sub_1409e5b40(((char *)((void *)v3)) + 8144, ((uint64_t)(sub_143495680)), a1);
    }
    a1->f0x5f0_32 = 0xffffffff;
    sub_140c3e170(((struct class_146400d50 *)(((char *)((void *)a1)) + 1224)), 0x1e24c27a, a2);
    sub_140df7970(((struct class_146400d50 *)(((char *)((void *)a1)) + 1248)), 0x1a9c76f9, a2);
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        *(uint8_t *)&g_14a9454c0 = 1;
    }
    return;
}
