#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140301cf0.h"
#include "americas/src/sub_story/game/task/ai_140302620.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_140494a30.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/system/system_14077d170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b7730.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_14082f130.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/task/ai_140c3e0b0.h"
#include "americas/src/sub_story/game/task/ai_140c3e1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/animation/animation_141111070.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/peds/peds_141196cc0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141262dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412631d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412636e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412638a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141263af0.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/vfx/vfx_14141c660.h"
#include "americas/src/sub_story/game/streaming/streaming_14142d050.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/task/ai_14165f700.h"
#include "americas/src/sub_story/game/scene/scene_14166ac50.h"
#include "americas/src/sub_story/game/frontend/frontend_14168fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/audio/audio_1419a9390.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc3c0.h"
#include "americas/src/sub_story/game/audio/audio_141f873b0.h"
#include "americas/src/sub_story/game/task/ai_142025c40.h"
#include "americas/src/sub_story/game/task/ai_142025cb0.h"
#include "americas/src/sub_story/game/task/ai_142025ce0.h"
#include "americas/src/sub_story/game/task/ai_142025e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14202ca80.h"
#include "americas/src/sub_story/game/streaming/streaming_142555dd0.h"
#include "americas/src/sub_story/game/peds/peds_14347f130.h"
#include "americas/src/sub_story/game/peds/peds_14347f1a0.h"
#include "americas/src/sub_story/game/peds/peds_14347f1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/system/system_143adef80.h"
#include "americas/src/sub_story/game/system/system_143adef90.h"
#include "americas/src/sub_story/game/peds/peds_143c955e0.h"
#include "americas/src/sub_story/game/peds/peds_143c95600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ab60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/audio/audio_1450507e0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145180d80.h"
#include "americas/src/sub_story/game/physics/physics_145181490.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/camera/camera_1452bd3a0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/task/ai_14535d330.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/audio/audio_1454640f0.h"
#include "americas/src/sub_story/game/camera/camera_1454a3c10.h"
#include "americas/src/sub_story/game/streaming/streaming_145506c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456eb1c0.h"
#include "americas/src/sub_story/game/audio/audio_145747a20.h"
#include "americas/src/sub_story/game/audio/audio_145747a30.h"
#include "americas/src/sub_story/game/renderer/renderer_145747a60.h"
#include "americas/src/sub_story/game/audio/audio_145747a90.h"
#include "americas/src/sub_story/game/audio/audio_145747c60.h"
#include "americas/src/sub_story/game/audio/audio_145747db0.h"
#include "americas/src/sub_story/game/audio/audio_145747fe0.h"
#include "americas/src/sub_story/game/audio/audio_145748030.h"
#include "americas/src/sub_story/game/audio/audio_145748180.h"
#include "americas/src/sub_story/game/audio/audio_145748350.h"

int32_t class_14640f810::vf27(uint32_t a2, uint64_t a3)
{
    int64_t v1, v3;
    struct s_141262dc0_1 *v2;
    uint32_t v4;
    uint128_t local_18;

    if ((int32_t)a2 >= 0) {
        if (a2 > 17) {
            return 1;
        }
        v1 = a2;
        v2 = (struct s_141262dc0_1 *)this->f0x10_64;
        v3 = *(int32_u *)(g_146757dd4 + (v1 << 2)) + (uint64_t)g_146757dd4;
        switch (v1) {
        case 0:
            if ((uint32_t)a3 == 1) {
                sub_14125fd60(this);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
                v4 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v4;
            }
            if ((uint32_t)a3 == 1) {
                sub_14347f440(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14347f1f0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                sub_141259c50(this);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_14125c0a0(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_141259bd0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                sub_14125d5f0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_14125d180(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14125f330(this);
            return 0;
        case 4:
            if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                sub_141259890(this, v3, a3, 0x46757dd4);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_14125d280(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14125d850(this);
            return 0;
        case 5:
            if ((uint32_t)a3 == 1) {
                sub_14125e5a0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_14125d150(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1412621e0(this);
            return 0;
        case 6:
            if ((uint32_t)a3 == 1) {
                sub_14125cf00(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_145747a20(v2);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_145747c60(this);
            return 0;
        case 7:
            if ((uint32_t)a3 == 1) {
                sub_1412609b0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_145747b10(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_145748030(this, v3, a3, 0x46757dd4);
            return 0;
        case 8:
            if ((uint32_t)a3 == 1) {
                sub_14125de00(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_141261500(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1412631d0(this, v3, a3, 0x46757dd4);
            return 0;
        case 9:
            if ((uint32_t)a3 == 1) {
                sub_14125c910(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_14125cd70(this, v3, a3, 0x46757dd4);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14125f690(this);
            return 0;
        case 10:
            if ((uint32_t)a3 == 1) {
                sub_14125a030(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                sub_141259880(v2, __noarg, __noarg, 0x46757dd4);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14125e200(this);
            return 0;
        case 11:
            if ((uint32_t)a3 == 1) {
                sub_14125c7b0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_14125e170(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_141260640(this);
            return 0;
        case 12:
            if ((uint32_t)a3 == 1) {
                sub_14125c800(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_14125e4d0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_141261aa0(this, v3, a3, 0x46757dd4);
            return 0;
        case 13:
            if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                local_18 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_1412607e0(this, &local_18);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_141262dc0(this, v2);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_1412619a0(this, v2);
            return 0;
        case 14:
            if ((uint32_t)a3 == 1) {
                sub_141260ab0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_145747a60(v2);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_145747db0(this);
            return 0;
        case 15:
            if ((uint32_t)a3 == 1) {
                sub_14125bf60(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_145747a30(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_145747a90(this);
            return 0;
        case 16:
            if ((uint32_t)a3 == 1) {
                sub_14125cdc0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_14125dd70(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_141260ff0(this);
            return 0;
        case 17:
            if ((uint32_t)a3 == 1) {
                sub_14125f630(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                v4 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v4;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_145748350(this);
            return 0;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v4 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v4;
}

void sub_141259880(struct s_1452c44c0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    sub_141259bc0(a1, __noarg, __noarg, a4); return;
}

void sub_141259890(struct class_14640f810 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_141259890_34 *v1;
    void *v2, *v4;
    struct s_141259890_35 *v3;
    struct s_141259890_33 *v5;
    uint64_t v6;
    struct s_141259890_32 *v7;
    uint8_t v8;
    uint128_t local_38;

    if (__builtin_expect(!!((int8_t)a1->f0x5e4_8 > -1), 0)) {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
        v1 = (struct s_141259890_34 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v2 = ((char *)((void *)a1)) + 312;
            if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) == 0) {
                v3 = (struct s_141259890_35 *)v1->f0x11e8_64;
                if (v3 == NULL || v3->f0x276b_8 == 0) {
                    v4 = ((char *)((void *)a1)) + 672;
                    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
                    sub_14125bef0(((struct class_1466e16d8 *)(v4)), &local_38);
                    sub_1405bd7f0(v1, ((struct s_140003340_34 *)(v4)), ((struct class_1461bf888 *)(v2)));
                }
            }
        }
        if ((uint8_t)sub_141259ad0(a1) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
        v5 = (struct s_141259890_33 *)a1->f0x10_64;
        if ((uint8_t)sub_144f8be40(v5->f0x9c_32, 0, 0) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
        v6 = sub_145204f00(v5, 0, 0, 0, 0, 0);
    } else {
        sub_1408817c0(a1, a2, a3, a4);
        v7 = (struct s_141259890_32 *)sub_141259a30(a1);
        if (v7 != NULL) {
            v8 = v7->f0x1d4_8;
            if (__builtin_expect(!!((uint8_t)sub_141259a20(v8, 4) != 0), 0)) {
                sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 7, 0);
                sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 8, 1);
                a1->f0x484_8 = 1;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2); return;
            }
            if (__builtin_expect(!!((uint8_t)sub_141259ad0(a1) != 0), 1)) {
                v7->f0x1d4_8 = v8 | 0x40;
                sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 9, 0);
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2); return;
            }
        }
        v6 = sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0);
    }
    if ((uint8_t)v6 != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

int8_t sub_141259a20(uint8_t a1, uint32_t a2)
{
    return ((uint32_t)a1 >> (a2 & 7)) & 1;
}

void *sub_141259a30(struct class_14640f810 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_141259a30_32 *v5;
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return NULL;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return NULL;
    }
    do {
        v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8)));
        if ((v5->f0xd0_32 & 0x7ff) == 436) {
            return (void *)v5;
        }
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) continue;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    } while (v3 != 0);
    return NULL;
}

int32_t sub_141259ad0(struct class_14640f810 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4, v6, v7, v10;
    struct s_141259ad0_33 *v2;
    struct s_141259ad0_34 *v3;
    struct s_141259ad0_35 *v5;
    void *v8;
    struct s_141259ad0_36 *v9;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0x5e5_8 & 2) != 0), 1)) {
    L_b3:
        return v1;
    }
    if (a1->f0x488_32 - 1 >= 2) {
        return 0;
    }
    v2 = (struct s_141259ad0_33 *)sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141259ad0_34 *)v2->f0x88_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 != NULL) {
        v9 = (struct s_141259ad0_36 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
        if (v9 != NULL) {
            if ((v9->f0x11cb_8 & 2) == 0) {
                return v1;
            }
            v10 = v9->f0x338_32;
            if (*(uint32_u *)((v10 < v9->f0x330_16 ? (uint64_t)v10 * 20 + v9->f0x328_64 : 0) + 12) == 0) goto L_b3;
        }
    }
    return 0;
}

void sub_141259bc0(struct s_1452c44c0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    sub_140881990(a1, 0xd7b57cc9, 0, a4); return;
}

void sub_141259bd0(struct class_14640f810 *a1)
{
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 11, 0);
    ((void (*)(FD_ANYARGS))sub_141259c00)(a1->f0x10_64, 11, 0);
    a1->f0x607_8 = 0;
    return;
}

void sub_141259c00(struct s_1452c44c0_0 *a1)
{
    struct s_1400b25e0_0 *v1;

    v1 = (struct s_1400b25e0_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1402191e0(v1, 0xf2cec40b);
    sub_1402191e0(v1, 0x363bed95);
    sub_1400b25e0(v1, 0x6618db8f); return;
}

void sub_141259c50(struct class_14640f810 *a1)
{
    struct s_141259c50_32 *v1;
    uint64_t v2, v4;
    struct s_141259c50_33 *v3;
    struct s_141259c50_34 *v5;
    uint8_t v6, v8, v17, v18;
    struct s_141259c50_37 *v7;
    struct s_141259c50_35 *v9;
    uint32_t v10, v12, v13, v20, v30, v33;
    struct s_141259c50_36 *v11;
    void *v14;
    struct s_141259c50_38 *v15;
    struct s_141259c50_39 *v16;
    int32_t v19;
    struct s_141259c50_40 *v21;
    uint128_t v22, v23, v24, v25, v26, v27, v29, v32;
    float v28, v31;
    uint8_t local_98[21];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_141259c50_32 *)a1->f0x10_64;
    sub_14125af90(a1, ((struct s_140001830_35 *)(local_98)), v1);
    if (*(uint8_t *)&local_98[20] == 1) {
        if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 19) == 0) {
            v2 = ((uint64_t)(sub_144edb7b0(v1->f0x9c_32)));
            if (v2 != 0) {
                v3 = (struct s_141259c50_33 *)sub_145451d80(((void *)(v2)));
                if (__builtin_expect(!!(v3 != NULL && (v3->f0x30_8 & 4) != 0), 0)) {
                    v4 = 16;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
                }
            }
        } else {
            sub_14125a300(a1, ((struct s_14125a300_1 *)(local_98)), v1->f0x9c_32);
            if (*(uint8_t *)&local_98[16] == 1) {
                sub_1412636e0(a1, ((struct s_140050480_35 *)(local_98)), ((char *)((void *)a1)) + 1120);
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 17);
                return;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 17) == 0), 0)) {
        v5 = (struct s_141259c50_34 *)sub_1450e1520(v1->f0x9c_32);
        v6 = 1;
        if (v5 == NULL) {
            v7 = NULL;
            v8 = 0;
        } else {
            v9 = (struct s_141259c50_35 *)v5->f0x88_64;
            if (v9 == NULL) {
                v7 = NULL;
                v8 = 0;
            } else {
                v10 = v9->f0x18_32;
                if (v10 == 0x1ffff) {
                    v7 = NULL;
                    v8 = 0;
                } else {
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v12 = v10 & 0x1ffff;
                    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                    if ((~v13 & v11->f0x30_32) != 0) {
                        v7 = NULL;
                        v8 = 0;
                    } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                        v7 = NULL;
                        v8 = 0;
                    } else {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 == NULL) {
                            v7 = NULL;
                            v8 = 0;
                        } else {
                            v7 = (struct s_141259c50_37 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
                            if (v7 == NULL) {
                                v8 = 0;
                            } else if ((uint8_t)sub_1450aa7c0(v7, 0xffffffff) == 0) {
                                v6 = 0;
                                v8 = 0;
                            } else {
                                v8 = (uint8_t)sub_1401eadd0(v7);
                                v6 = 0;
                            }
                        }
                    }
                }
            }
        }
        v15 = (struct s_141259c50_38 *)sub_1454a3c10(a1->f0x57c_32);
        if (v8 == 0) {
            if (__builtin_expect(!!(v15->f0x74_f32 >= 0.0f), 0)) {
                v16 = (struct s_141259c50_39 *)sub_144edb7b0(v1->f0x9c_32);
                if (v16 == NULL) {
                    v17 = 0;
                } else {
                    v18 = 1;
                    if ((a1->f0x5e7_8 & 0x10) != 0) {
                        if (v6 == 0) {
                            if ((v7->f0x11cb_8 & 2) == 0) {
                                v19 = 0;
                            } else {
                                v20 = v7->f0x338_32;
                                v19 = *(uint32_u *)((v20 < v7->f0x330_16 ? (uint64_t)v20 * 20 + v7->f0x328_64 : 0) + 12);
                            }
                            if (v19 < *(int32_u *)&g_148765234) goto L_b37;
                        }
                        v21 = (struct s_141259c50_40 *)sub_145451d80(v16);
                        if (v21 == NULL) {
                            v18 = 0;
                        } else {
                            v18 = (v21->f0x38_8 & 0x40) >> 6;
                        }
                    }
                L_b37:
                    v22 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v24 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v23, v23, 1, 3)), 0x4200000042000000, v_fneg32x4(v22)), *(uint128_u *)(((char *)((void *)a1)) + 1136));
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = *(float_u *)&g_148765230;
                    v29 = (uint128_t)as_u32(v28 * v28);
                    v30 = movemask32x4(v_fcmp_uge32x4(v27, v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
                    v17 = v30 == 0;
                    if (v18 == 0 && (uint8_t)v30 != 0) {
                        if ((uint8_t)sub_140d272f0(a1, 1) == 0) {
                            v17 = 0;
                        } else if ((uint8_t)sub_140d272f0(a1, 2) == 0) {
                            v17 = 0;
                        } else {
                            v31 = v16->f0x1704_f32;
                            v32 = (uint128_t)as_u32(v31 * v31);
                            if ((v_fcmp_uge32x4(v27, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                local_48 = 0;
                                if ((uint32_t)sub_140d27310(((struct s_140aa1750_0 *)(a1)), 1, &local_48, 0) == 0) goto L_b8;
                                local_58 = 0;
                                if ((uint32_t)sub_140d27310(((struct s_140aa1750_0 *)(a1)), 2, &local_58, 0) == 0) goto L_b8;
                                v17 = 0;
                            } else {
                                v17 = 0;
                            }
                        }
                    }
                }
                if ((uint8_t)sub_140d272f0(a1, 5) != 0) {
                    if (v17 != 0) {
                        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 1136);
                        if ((uint32_t)sub_140d27310(((struct s_140aa1750_0 *)(a1)), 3, &local_68, 0) == 0) goto L_b8;
                    }
                    local_78 = 0;
                    sub_140d27310(((struct s_140aa1750_0 *)(a1)), 5, &local_78, 0);
                }
            }
        }
    }
L_b8:
    v33 = (uint32_t)sub_141262560(a1);
    if (__builtin_expect(!!(v33 == 18 || v33 == (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)), 1)) {
        return;
    }
    v4 = v33;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_14125a030(struct class_14640f810 *a1)
{
    struct s_14125a030_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v9, v11, v13, v14;
    uint32_t v4;
    float v8, v10, v12;
    uint64_t v15;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[18];
    uint8_t local_78[25];

    sub_14125a300(a1, ((struct s_14125a300_1 *)(local_98)), *(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(*(uint8_t *)&local_98[16] != 1 || *(uint8_t *)&local_98[17] != 0), 1)) {
        if ((uint32_t)sub_14125a2d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x5e4_32) != 1) {
            v1 = (struct s_14125a030_32 *)a1->f0x10_64;
            if (__builtin_expect(!!((uint8_t)sub_145451d40(v1->f0x9c_32, 140) == 0), 0)) {
                if (__builtin_expect(!!((a1->f0x5e5_8 & 0x10) == 0), 0)) {
                    v2 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
                    local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_e8, &local_a8);
                    v3 = v_fsub32x4(v2, local_a8);
                    *(uint128_t *)local_78 = 0;
                    *(uint64_u *)&local_78[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_78[24] = 2;
                    local_f8 = v3;
                    sub_1452444e0(local_78, &local_f8);
                    sub_14125bab0(a1, ((struct s_140030e90_1 *)(local_78)), 2);
                    sub_14125bdf0(a1);
                } else {
                    v4 = a1->f0x290_32;
                    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 640);
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v4, 1,   &v5);
                    v6 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
                    local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_d8, &local_b8);
                    v7 = v_fsub32x4(v6, local_b8);
                    v8 = as_f32((uint32_t)v5) - as_f32((uint32_t)sub_144f7b090(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3)));
                    v9 = insert128(v5, as_u32(v8), 0, 32);
                    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v11 = fmodf(v10 + v8, 6.2831855f);
                    v12 = as_f32((uint32_t)v11) - v10;
                    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
                    v14 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v8), v9, v13), v13);
                    if (f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)) > 1.0471976f) {
                        sub_14125c1b0(a1, ((char *)((void *)a1)) + 496);
                        v15 = 11;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v15); return;
                    }
                }
                sub_14125acc0(a1);
                return;
            }
            sub_14125e100(a1);
        }
        if ((a1->f0x5e5_8 & 0x10) == 0) {
            v15 = 16;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v15); return;
        }
        sub_14125c1b0(a1, ((char *)((void *)a1)) + 496);
        v15 = 11;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v15); return;
    }
    sub_14125d840(a1);
    return;
}

int32_t sub_14125a2d0(struct s_1404e99a0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!((a2 >> 27) & 1), 0)) {
        return 2;
    }
    if (__builtin_expect(!!((a2 >> 20) & 1), 0)) {
        return 1;
    }
    return sub_14125a2f0(a1);
}

int32_t sub_14125a2f0(struct s_1404e99a0_0 *a1)
{
    return sub_1404e99a0(a1, 0x5e3078b5);
}

uint64_t sub_14125a300(struct class_14640f810 *a1, struct s_14125a300_1 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint8_t local_90[8];
    uint8_t local_88[88];

    v1 = (void *)sub_1450bd950(a3);
    if (v1 != NULL) {
        v2 = ((char *)(v1)) + 1840;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v1)) + 4000))) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v1)) + 4016))) & 7) == 0) {
            v1 = (void *)sub_140677150(v2);
            if (v1 == NULL) goto L_b7;
        } else {
            v1 = ((char *)(v1)) + 3984;
        }
        sub_14125a3e0(a1->f0x57c_32, local_90);
        sub_14125a400(a1, ((struct s_14125a400_1 *)(local_88)), v2);
        v1 = (void *)sub_14125a640(a1, a2, ((struct s_1400ef5e0_0 *)(v1)), local_88, ((uint64_t)(local_90)));
        return (uint64_t)v1;
    }
L_b7:
    *(uint64_u *)a2 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 8) = 0x7f8000007f800000;
    a2->f0x10_16 = 0;
    a2->f0x14_32 = 2;
    return (uint64_t)v1;
}

uint64_t sub_14125a3e0(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(((char *)(sub_1454a3c10(a1))) + 4);
    *(uint64_u *)a2 = v1;
    return v1;
}

uint64_t sub_14125a400(struct class_14640f810 *a1, struct s_14125a400_1 *a2, void *a3)
{
    struct s_14125a400_32 *v1;
    uint128_t v2, v4, v7;
    uint32_t v3;
    void *v5;
    uint64_t v6, v8;

    v1 = (struct s_14125a400_32 *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v3 = v1->f0x64_32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a3)) + 2160))) & 7) != 0) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a3)) + 2176))) & 7) != 0), 0)) {
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
            sub_14125a520(a1, a2, a3);
            v5 = ((char *)(a3)) + 2336;
            *(uint128_t *)(((char *)((void *)a2)) + 16) = v4;
            *(uint128_t *)(((char *)((void *)a2)) + 32) = v2;
            a2->f0x30_64 = (uint64_t)a3 + 2256;
            a2->f0x38_64 = (uint64_t)v5;
            a2->f0x40_32 = v3;
            return (uint64_t)v5;
        }
    }
    v6 = sub_140d27780(((struct s_140aa1750_0 *)(a1)), 5);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        sub_14125a520(a1, a2, a3);
        v8 = sub_143adef90(a3);
        v5 = (void *)sub_143adef80(a3);
    } else {
        v8 = sub_14125baa0(a3);
        v5 = (void *)sub_14125a630(a3);
        *(uint128_t *)a2 = v7;
    }
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v7;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v2;
    a2->f0x30_64 = (uint64_t)v5;
    a2->f0x38_64 = v8;
    a2->f0x40_32 = v3;
    return (uint64_t)v5;
}

void sub_14125a520(struct class_14640f810 *a1, void *a2, void *a3)
{
    struct s_14125a520_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 4) != 0), 1)) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a3)) + 2160))) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a3)) + 2176))) & 7) == 0), 0)) {
            v1 = (struct s_14125a520_32 *)sub_140677150(a3);
            if (v1 == NULL) {
                v2 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                *(uint128_t *)a2 = v2;
                return;
            }
        } else {
            v1 = ((struct s_1400ef5e0_0 *)(((char *)(a3)) + 2144));
        }
        sub_144f7ad70(v1->f0x8_32, v1->f0xc_8, &local_48, ((struct s_140005a50_0 *)(((char *)((void *)v1)) + 64)));
        sub_144f7ad70(v1->f0x8_32, v1->f0xc_8, &local_58, ((struct s_140005a50_0 *)(((char *)((void *)v1)) + 48)));
        v3 = local_58;
        v4 = v_fmuladd32x4(v_fsub32x4(local_48, v3), u128(0x3f0000003f000000, 0x3f0000003f000000), v3);
        sub_144f7ab60(v1, ((struct s_140005a50_0 *)(&local_68)));
        v2 = v_fmuladd32x4(u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), local_68, v4);
        *(uint128_t *)a2 = v2;
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
    return;
}

uint64_t sub_14125a630(void *a1)
{
    return sub_14125bf20(a1, 0, 0);
}

uint64_t sub_14125a640(struct class_14640f810 *a1, struct s_14125a640_1 *a2, struct s_14125a640_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v22;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v13, v16, v18, v19, v23, v24, v25, v26, v29, v30, v31,
        v32;
    uint64_t v8, v21;
    float v12, v14, v15, v17, v27, v28;
    uint32_t v20, v34;
    bool v33;
    struct s_14125a640_32 *v35;
    uint128_t local_128;
    uint8_t local_118[41];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    v1 = (void *)a5;
    local_a8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_a8, &local_e8);
    sub_144f7ab60(a3, ((struct s_140005a50_0 *)(local_118)));
    v2 = *(uint32_u *)v1;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fmuladd32x4(v3, *(uint128_u *)local_118, v_shuffle32x4(v3, (uint128_t)a1->f0x558_32, -1, -1, 4, -1));
    sub_144f7ad70(a3->f0x8_32, a3->f0xc_8, local_118, ((struct s_140005a50_0 *)(((char *)((void *)a3)) + 16)));
    v5 = v_fadd32x4(v4, *(uint128_u *)local_118);
    sub_144f7ad70(a3->f0x8_32, a3->f0xc_8, local_118, ((struct s_140005a50_0 *)(((char *)((void *)a3)) + 32)));
    v6 = v_fadd32x4(v4, *(uint128_u *)local_118);
    v7 = v_fsub32x4(v6, v5);
    v8 = ((uint64_t)(sub_140d277b0(((struct s_140aa1750_0 *)(a1)))));
    if (__builtin_expect(!!((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 26) != 0 && v8 != 0), 1)) {
        v9 = (void *)(v8 + 304);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v9)) & 7) != 0) {
            local_e8 = *(uint128_t *)v9;
        }
    }
    v10 = local_e8;
    local_c8 = v7;
    local_b8 = v5;
    local_d8 = v10;
    v11 = sub_1402b5fb0(&local_b8, &local_c8, &local_d8);
    v12 = 1.0f - as_f32((uint32_t)v11);
    v13 = insert128(0x3f800000, as_u32(v12), 0, 32);
    v14 = f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v11 ^ 0x80000000));
    v15 = f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12);
    if (!(v15 >= v14)) {
        v16 = v_fsub32x4(v5, v6);
        v5 = v6;
    } else {
        v16 = v7;
    }
    v17 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)!(v14 <= v15), 0, 32), v13, v11));
    v18 = (uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17));
    v19 = v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v5);
    local_128 = v19;
    v20 = *(uint32_u *)(a1->f0x10_64 + 156);
    v21 = ((uint64_t)(sub_140aa1550(v20)));
    if (v21 != 0) {
        v22 = (void *)(v21 + 32);
        v23 = *(uint128_t *)v22;
        v24 = v_fsub32x4(v23, v19);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.01f) {
            *(uint128_t *)local_98 = v23;
            *(uint128_t *)&local_98[16] = v_fsub32x4(v19, v23);
            sub_14125aa30(((struct s_14003eee0_32 *)(v22)), local_118, ((struct s_140001830_35 *)(local_98)));
            if ((*(uint8_t *)&local_118[40] & 1) != 0) {
                v27 = *(float_u *)&local_118[36];
                v28 = *(float_u *)&local_118[32];
                v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < v28), (uint128_t)as_u32(v28), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32));
                v30 = (uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < v28), 0, 32), (uint128_t)as_u32(v28), (uint128_t)as_u32(f32_min_x86(v27, as_f32((uint32_t)v29))));
                v19 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)&local_118[16], *(uint128_t *)local_118);
                local_128 = v19;
            }
        }
        v31 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(*(uint128_t *)a4, v19)), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 0.0f;
        v21 = sub_14125a980(v20, a4, &local_128);
        if ((uint8_t)v21 != 0) {
            v34 = (uint32_t)v33 + 1;
            *(uint128_t *)local_118 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
            v35 = (struct s_14125a640_32 *)a1->f0x10_64;
            if (v35 == NULL) {
                v21 = ((uint64_t)v35 & 0xffffffffffffff00) | 1;
            } else {
                v21 = sub_14125a980(v35->f0x9c_32, local_118, &local_128);
            }
            *(uint128_t *)a2 = v19;
            a2->f0x10_8 = 1;
            a2->f0x11_8 = v21;
            a2->f0x14_32 = v34;
            return v21;
        }
    }
    *(uint64_u *)a2 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 8) = 0x7f8000007f800000;
    a2->f0x10_16 = 0;
    a2->f0x14_32 = 2;
    return v21;
}

int32_t sub_14125a980(uint32_t a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)sub_1450bd950(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = (uint64_t)v1;
    } else {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v1)) + 4000))) & 7) != 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v1)) + 4016))) & 7) != 0) {
            v4 = sub_1400ef5e0(((struct s_1400ef5e0_0 *)(((char *)(v1)) + 3984)), a3, a2, 0.0f);
            if ((uint8_t)v4 != 0) {
                v2 = (uint32_t)v4;
                return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)((v4 & 0xffffffffffffff00) | 1));
            }
        }
        local_28 = *(uint128_t *)a2;
        local_38 = *(uint128_t *)a3;
        v3 = sub_14125bfa0(((struct s_140036d30_32 *)(((char *)(v1)) + 1840)), &local_38, &local_28);
        v2 = __clobbered_rcx;
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v3);
}

void sub_14125aa30(struct s_14125aa30_0 *a1, void *a2, struct s_14125aa30_2 *a3)
{
    v256_t v1;
    uint128_t v2, v3, v5, v6, v7, v12, v18, v19, v22;
    uint32_t v4, v9, v11, v14;
    float v8, v16, v21;
    uint8_t v10;
    void *v13, *v15;
    uint64_t v17, v23;
    bool v20;
    struct s_14125aa30_32 *v24;
    uint8_t local_184[12];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;

    v1 = *(v256_u *)a3;
    *(ptr_u *)&local_184[4] = a2;
    v2 = *(uint128_t *)a1;
    *(v256_u *)a2 = v1;
    v3 = *(uint128_t *)a3;
    v4 = a1->f0x14_32;
    v5 = v_fsub32x4(v3, v2);
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)(~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0001f), 0, 32) & 0x7f800000));
    if (v4 == 0) {
        v9 = as_u32(v8);
        v10 = 0;
        v11 = 0x7f800000;
    } else {
        v12 = a3->f0x10_64;
        v13 = (void *)a1->f0x18_64;
        v14 = v4 - 1;
        v15 = v13;
        v10 = 0;
        v16 = as_f32(0x7f800000);
        v17 = 0;
        do {
            v18 = *(uint128_t *)v15;
            v19 = *(uint128_t *)(((char *)(v13)) + ((uint64_t)v14 << 4));
            local_118 = v2;
            local_108 = v3;
            local_128 = v19;
            local_138 = v18;
            v20 = (uint8_t)sub_1451815d0(&local_108, &local_118, &local_128, &local_138) != 0;
            v10 = v20 ? 1 : (uint32_t)v10;
            if (v20) {
                v8 = 0.0f;
            }
            *(uint32_u *)local_184 = 0;
            local_158 = v18;
            local_148 = v19;
            if ((uint8_t)sub_145181410(a3, &local_148, &local_158, local_184) == 0) goto continue_b5;
            v21 = *(float_u *)local_184;
            if (!(v21 + 1e-6f > 0.0f)) goto continue_b5;
            local_178 = v18;
            local_168 = v19;
            sub_1402b6010(&local_f8, &local_168, &local_178);
            v22 = v_fmul32x4(v12, (uint128_t)local_f8);
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                v8 = f32_min_x86(v8, v21);
            } else {
                v16 = f32_min_x86(v16, v21);
            }
            v10 = 1;
        continue_b5:
            v23 = v17 + 1;
            v14 = v17;
            v15 = ((char *)(v15)) + 16;
            v17 = v23;
        } while (v4 != v17);
        v9 = as_u32(v8);
        v11 = as_u32(v16);
    }
    v24 = ((struct s_14001f4e0_0 *)(*(ptr_u *)&local_184[4]));
    v24->f0x20_32 = v9;
    v24->f0x28_8 = v10;
    v24->f0x24_32 = v11;
    return;
}

void sub_14125acc0(struct class_14640f810 *a1)
{
    struct s_14125acc0_32 *v1, *v4;
    uint8_t v2;
    uint128_t v3;
    uint64_t v5, v9, v13;
    uint32_t v6, v7, v8, v10;
    struct s_14125acc0_34 *v11;
    struct s_143481a20_0 *v12;
    struct s_14125acc0_33 *v14;
    uint8_t local_50[21];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14125acc0_32 *)a1->f0x10_64;
    sub_14125aea0(a1);
    sub_14125af90(a1, ((struct s_140001830_35 *)(local_50)), v1);
    v2 = *(uint8_t *)&local_50[20];
    if (v2 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 27) != 0), 0)) {
            if (*(float_u *)&local_50[16] > *(float_u *)&local_50[8]) {
                sub_140881990(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0xd7b57cc9, 1, __noarg);
            }
        }
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_14aaf3f98;
    v4 = (struct s_14125acc0_32 *)a1->f0x10_64;
    local_38 = *(uint64_u *)&g_14aaf3fa0;
    local_28 = v3;
    sub_140aef9d0(v4, &local_28, &local_38);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if ((uint8_t)sub_141260e60(a1, v1) != 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 3) != 0), 0)) {
            v5 = 2;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        v6 = a1->f0x5dc_32;
        v7 = *(uint32_u *)&g_14abbef40;
        if (v6 != 0) {
            v8 = v7;
            v9 = v6;
        } else {
            a1->f0x5dc_32 = v7;
            v10 = v1->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_145451d40(v10, 133) != 0), 0)) {
                v11 = (struct s_14125acc0_34 *)sub_144da10f0(v10);
                if (v11 == NULL) {
                    v8 = v7;
                    v9 = v7;
                } else {
                    v12 = (struct s_143481a20_0 *)sub_1400febc0(((void *)(v11->f0x650_64)), ((void *)(v11->f0x660_64)), 434, 1);
                    if (v12 == NULL) {
                        v8 = v7;
                        v9 = v7;
                    } else {
                        sub_143481a20(v12);
                        v8 = *(uint32_u *)&g_14abbef40;
                        v9 = a1->f0x5dc_32;
                    }
                }
            } else {
                v8 = v7;
                v9 = v7;
            }
        }
        v13 = sub_144dc06d0(v9, v8);
        if ((uint32_t)v13 < *(uint32_u *)&g_148765248) {
            return;
        }
        sub_14125d840(a1); return;
    }
    if (v2 != 2) {
        return;
    }
    if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 3) != 0) {
        v5 = 2;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    v14 = (struct s_14125acc0_33 *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
    if (v14 == NULL) {
        return;
    }
    if (v14->f0x80_32 == 0) {
        return;
    }
    if (a1->f0x520_32 != 0) {
        a1->f0x520_32 = 0;
    }
    v5 = 5;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
}

uint64_t sub_14125aea0(struct class_14640f810 *a1)
{
    struct s_14125b0c0_2 *v1;
    struct s_1400b25e0_0 *v2;
    struct s_14125aea0_32 *v3;
    uint128_t v4;
    uint8_t v5;
    uint8_t local_31;
    uint8_t local_30[21];

    v1 = (struct s_14125b0c0_2 *)a1->f0x10_64;
    sub_14125af90(a1, ((struct s_140001830_35 *)(local_30)), v1);
    if (*(uint8_t *)&local_30[20] != 1) {
        v2 = (struct s_1400b25e0_0 *)sub_1452c44c0(v1);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        sub_1400b25e0(v2, 0xb7bb323);
    } else {
        v3 = (struct s_14125aea0_32 *)sub_1454a3c10(a1->f0x57c_32);
        if (__builtin_expect(!!(v3->f0x64_8 == 1), 1)) {
            v4 = v3->f0x60_32;
            v5 = (uint32_t)(v_fcmp_olt32x4(0, v4) & v_fcmp_oeq32x4((uint128_t)*(uint32_u *)local_30, v4));
        } else {
            v5 = 0;
        }
        v2 = (struct s_1400b25e0_0 *)sub_1452c44c0(v1);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        sub_14017c310(v2, 0xb7bb323, local_30, 0x8000);
        if ((v5 & 1) != 0) {
            local_31 = 1;
            v2 = (struct s_1400b25e0_0 *)sub_140264ac0(v2, 0xe1de2f18, &local_31, 0x8000);
            return (uint64_t)v2;
        }
    }
    return sub_1402191e0(v2, 0xe1de2f18);
}

uint64_t sub_14125af90(struct class_14640f810 *a1, struct s_14125af90_1 *a2, struct s_14125b0c0_2 *a3)
{
    uint8_t v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint8_t local_88[24];
    uint128_t local_68;
    uint8_t local_58[36];

    if ((a1->f0x5e4_8 & 1) == 0) {
        v1 = 1;
        sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 0, 1);
        local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v2 = sub_144dc3790(&local_68, local_88);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
        *(uint128_t *)local_58 = v_fsub32x4(*(uint128_t *)local_88, v_shuffle32x4(v2, (uint128_t)a1->f0x558_32, -1, -1, 4, -1));
        *(uint128_t *)&local_58[16] = v3;
        *(uint32_u *)&local_58[32] = 0;
        sub_14125b0c0(a1, ((struct s_14125b0c0_1 *)(local_88)), a3, local_58);
        a1->f0x574_64 = *(uint64_u *)&local_88[16];
        *(uint128_u *)&a1->f0x564_32 = *(uint128_u *)local_88;
        sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 21, a1->f0x564_f32 / a1->f0x560_f32 > 1.45f);
        if (a1->f0x578_8 != 1 || !(a1->f0x564_f32 > a1->f0x574_f32)) {
            v1 = 0;
        }
        sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 25, v1);
    }
    v4 = a1->f0x574_64;
    a2->f0x10_64 = v4;
    *(uint128_u *)a2 = *(uint128_u *)&a1->f0x564_32;
    return v4;
}

void sub_14125b0c0(struct class_14640f810 *a1, struct s_14125b0c0_1 *a2, struct s_14125b0c0_2 *a3, void *a4)
{
    uint64_t v1, v4, v11, v12, v13, v14, v15, v16, v17;
    v256_t v2;
    void *v3;
    struct s_14125b0c0_32 *v5;
    uint128_t v6;
    float v7, v8, v9, v10;
    uint8_t local_90[8];
    uint8_t local_88[48];

    v1 = ((uint64_t)(sub_1450bd950(a3->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint128_u *)a2 = 0;
        a2->f0xd_64 = 0;
    } else {
        v2 = *(v256_u *)(((char *)(a4)) + 16);
        v3 = (void *)(v1 + 1840);
        *(v256_u *)local_88 = *(v256_u *)a4;
        *(v256_u *)&local_88[16] = v2;
        sub_14125b740(((struct s_140089a50_32 *)(local_90)), ((struct s_14004af20_33 *)(sub_140d277b0(((struct s_140aa1750_0 *)(a1))))), ((struct s_14125b740_2 *)(v3)), ((struct s_1404771d0_35 *)(local_88)), ((uint64_t)(a3)));
        v4 = sub_14125b2a0(a3);
        v5 = (struct s_14125b0c0_32 *)sub_1454a3c10(a1->f0x57c_32);
        v6 = sub_14125b610(a3->f0x9c_32);
        v7 = *(float_u *)&local_90[4];
        v8 = *(float_u *)local_90;
        if (__builtin_expect(!!(!(as_f32((uint32_t)v4) > v7) || !(as_f32((uint32_t)v4) > v8)), 0)) {
            v9 = a1->f0x560_f32;
            v10 = v8 + as_f32((uint32_t)v6) + v5->f0x48_f32;
            if (v10 >= v9 * v5->f0x58_f32) {
                if (v9 * v5->f0x5c_f32 >= v10) {
                    v11 = *(uint64_u *)local_90;
                    a2->f0x0_32 = v11;
                    a2->f0x4_64 = v11;
                    a2->f0xc_64 = v4;
                    a2->f0x14_8 = 1;
                    return;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 27) != 0), 0)) {
                if (as_f32((uint32_t)(v4 >> 32)) > v7) {
                    v12 = *(uint64_u *)local_90;
                    a2->f0x0_f32 = v7;
                    a2->f0x4_64 = v12;
                    a2->f0xc_64 = v4;
                    a2->f0x14_8 = 1;
                    return;
                }
                v13 = sub_140d27780(((struct s_140aa1750_0 *)(a1)), 15);
                v14 = *(uint64_u *)local_90;
                if ((uint8_t)v13 != 0) {
                    a2->f0x0_f32 = as_f32((uint32_t)(v4 >> 32)) * a1->f0x560_f32;
                    a2->f0x4_64 = v14;
                    a2->f0xc_64 = v4;
                    a2->f0x14_8 = 1;
                    return;
                }
                a2->f0x0_f32 = v7;
                a2->f0x4_64 = v14;
                a2->f0xc_64 = v4;
            } else {
                v15 = sub_140d27780(((struct s_140aa1750_0 *)(a1)), 15);
                v16 = *(uint64_u *)local_90;
                a2->f0x0_32 = v16;
                a2->f0x4_64 = v16;
                a2->f0xc_64 = v4;
                if ((uint8_t)v15 != 0) {
                    a2->f0x14_8 = 1;
                    return;
                }
            }
            a2->f0x14_8 = 2;
        } else {
            v17 = *(uint64_u *)local_90;
            a2->f0x0_32 = v17;
            a2->f0x4_64 = v17;
            a2->f0xc_64 = v4;
            a2->f0x14_8 = 0;
        }
    }
    return;
}

uint64_t sub_14125b2a0(struct s_14125b2a0_0 *a1)
{
    struct s_14125b2a0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    uint128_t v6, v7;
    float v8;

    v1 = (struct s_14125b2a0_32 *)sub_145506c10(a1->f0x9c_32);
    v2 = v1->f0x28_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x20_64;
        v4 = (uint64_t)((uint32_t)v2 << 2) * 3;
        v5 = 0;
        v6 = 0x4cbebc20;
        for (;;) {
            v7 = *(uint64_u *)(((char *)(v3)) + v5);
            v5 = v5 + 12;
            v6 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v7, v6, 0, 5, 2, 3), v_shuffle32x4(v6, v7, 0, 5, 2, 3)), v7, v6);
            if (v4 == v5) {
                v8 = as_f32((uint32_t)sub_14125b340(a1));
                return ((uint64_t)as_u32(v8 * as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))) << 32) | as_u32(v8 * as_f32((uint32_t)v6));
            }
        }
    }
    v6 = 0x4cbebc20;
    v8 = as_f32((uint32_t)sub_14125b340(a1));
    return ((uint64_t)as_u32(v8 * as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))) << 32) | as_u32(v8 * as_f32((uint32_t)v6));
}

float sub_14125b340(struct s_1452c44c0_0 *a1)
{
    uint128_t v1, v4;
    uint64_t v2;
    uint32_t v3, v6, v7;
    float v5;
    uint32_t local_2c;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    local_2c = 0x1c2b2213;
    v2 = sub_14125b460(a1, &local_2c);
    v3 = local_2c;
    if (__builtin_expect(!!(*(int32_u *)&g_14876525c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14876525c);
        v2 = (uint32_t)v2;
        if (*(uint32_u *)&g_14876525c == -1) {
            *(uint32_u *)&g_148765258 = (uint32_t)sub_1456eb1c0();
            sub_1455db934(&g_14876525c);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_148765264 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148765264);
        v2 = (uint32_t)v2;
        if (*(uint32_u *)&g_148765264 == -1) {
            *(uint32_u *)&g_148765260 = (uint32_t)sub_1456eb230();
            sub_1455db934(&g_148765264);
        }
    }
    v4 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v5 = as_f32((uint32_t)v4) + 1.0f;
    v6 = as_u32(v5);
    if (v3 != 0x1c2b2213) {
        v7 = as_u32(v5 * *(float_u *)&g_148765260 / *(float_u *)&g_148765258);
    } else {
        v7 = v6;
    }
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v7 = v6;
    }
    return as_f32(v7);
}

int32_t sub_14125b460(struct s_1452c44c0_0 *a1, void *a2)
{
    struct s_140140130_0 *v1, *v2;

    v1 = (struct s_140140130_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        *(uint32_u *)a2 = 0;
        v2 = (struct s_140140130_0 *)sub_140140130(v1, 0x91936ea7, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

void sub_14125b4a0(void *a1, uint32_t a2)
{
    struct s_14125b4a0_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v10, v13, v15, v16, v17, v18, v20, v22, v23, v26, v28, v29, v30;
    struct s_14125b4a0_33 *v3;
    void *v6, *v11, *v14, *v19, *v24, *v27;
    uint128_t v8, v12, v21, v25;

    v1 = (struct s_14125b4a0_32 *)sub_144edb7b0(a2);
    if (v1 == NULL) {
        v2 = 0xe4df46d5;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (struct s_14125b4a0_33 *)sub_145451d80(v1);
    v4 = *(uint32_u *)&g_1487651e8;
    if (v3 != NULL) {
        if (v4 == 0) {
            v2 = 0xe4df46d5;
            *(uint32_u *)a1 = v2;
            return;
        }
        v5 = v3->f0xa8_32;
        v7 = v4 - 1;
        v6 = *(ptr_u *)&g_1487651f0;
        v8 = (uint8_t)v5 & 0x7f;
        v9 = v5 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = ((char *)(v6)) + (uint64_t)v10 * 2192;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + ((v16 << 7) + ((uint64_t)v16 << 3))) == v5) {
                        if ((v16 | (v10 << 4)) == -1) goto break_b11;
                        v2 = v5;
                        *(uint32_u *)a1 = v2;
                        return;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b11:
    v18 = v1->f0x15f8_32;
    *(uint32_u *)a1 = v18;
    if (v4 == 0) {
        v2 = 0xe4df46d5;
        *(uint32_u *)a1 = v2;
        return;
    }
    v19 = *(ptr_u *)&g_1487651f0;
    v20 = v4 - 1;
    v21 = (uint8_t)v18 & 0x7f;
    v22 = v18 >> 7;
    for (;;) {
        v23 = v22 & v20;
        v24 = ((char *)(v19)) + (uint64_t)v23 * 2192;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v26 != 0) {
            v27 = ((char *)(v24)) + 16;
            v28 = (uint16_t)v26;
            do {
                v29 = ctz32(v28);
                if (*(uint32_u *)(((char *)(v27)) + ((v29 << 7) + ((uint64_t)v29 << 3))) != v18) goto continue_14125b5d1;
                if ((v29 | (v23 << 4)) != -1) {
                    return;
                }
                v2 = 0xe4df46d5;
                *(uint32_u *)a1 = v2;
                return;
            continue_14125b5d1:
                v30 = (v28 - 1) & v28;
                v28 = v30;
            } while (v28 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
        v22 = v23 + 1;
    }
    v2 = 0xe4df46d5;
    *(uint32_u *)a1 = v2;
    return;
}

float sub_14125b610(uint32_t a1)
{
    uint64_t v1, v8;
    struct s_14125b610_32 *v2;
    struct s_1401d89d0_1 *v3;
    void *v4;
    struct s_14125b610_33 *v5;
    struct s_1450507e0_0 *v6;
    struct s_144ec0a70_0 *v7;
    uint32_t v9;
    float v10;
    uint8_t local_a8[60];
    uint8_t local_68[60];

    v1 = ((uint64_t)(sub_144f3a1d0(a1)));
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = (struct s_14125b610_32 *)sub_145097680(((struct s_140407090_0 *)(v1 + 5136)), 0);
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = (struct s_1401d89d0_1 *)v2->f0x0_64;
    if (v3 == NULL) {
        return 0.0f;
    }
    v4 = ((char *)((void *)v2)) + 128;
    if (sub_1401d89d0(((struct s_1401eb240_34 *)(v4)), v3) == 0) {
        return 0.0f;
    }
    v5 = (struct s_14125b610_33 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v4)), ((struct s_1400016d0_33 *)(v2->f0x0_64)));
    v6 = (struct s_1450507e0_0 *)sub_144eaa5a0(v5->f0x9c_32);
    v7 = (struct s_144ec0a70_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v5);
    if (v6 == NULL) {
        return 0.0f;
    }
    v8 = sub_14125b720(v6, 0xffffffff);
    if (v7 == NULL) {
        return 0.0f;
    }
    if ((int32_t)v8 < 0) {
        return 0.0f;
    }
    v9 = v2->f0xbc_32;
    if (__builtin_expect(!!(v9 == -1), 0)) {
        v10 = 0.0f;
    } else {
        sub_144ec0a70(v7, v9, local_68);
        v10 = *(float_u *)&local_68[56];
    }
    sub_144ec0a70(v7, (uint32_t)v8, local_a8);
    return *(float_u *)&local_a8[56] - v10;
}

int32_t sub_14125b720(struct s_1450507e0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_1450507e0(a1, a2))) + 64);
    return v1;
}

void sub_14125b740(struct s_14125b740_0 *a1, struct s_14125b740_1 *a2, struct s_14125b740_2 *a3, struct s_14125b740_3 *a4, uint64_t a5)
{
    float v1, v4, v10, v11, v12, v13, v14, v15;
    uint32_t v2, v8;
    struct s_1452c44c0_0 *v3;
    void *v5, *v6, *v9;
    uint8_t v7;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[28];

    if (a2 != NULL) {
        v1 = a2->f0x9c_f32;
        if (v1 > 0.0f) {
            v2 = as_u32(v1);
            goto L_b24;
        }
    }
    v3 = (struct s_1452c44c0_0 *)a5;
    local_80 = 0xbf800000;
    if ((uint8_t)sub_14125b950(v3, &local_80) != 0) {
        v4 = as_f32(local_80);
        if (v4 > 0.0f) {
            v2 = as_u32(v4);
            goto L_b24;
        }
    }
    v5 = ((char *)((void *)a3)) + 2160;
    v6 = ((char *)((void *)a3)) + 2144;
    v7 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7;
    if (__builtin_expect(!!(a3->f0x3c_32 != 0), 1)) {
        if (v7 == 7 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a3)) + 2176))) & 7) == 0) {
            v8 = 2;
        } else {
            v8 = ((uint64_t)(a3->f0x970_f32 > 0.0f) << 3) + 2;
        }
        v9 = ((char *)((void *)a4)) + 16;
        local_7c = v8;
        sub_14125b990(a3, ((struct s_140004220_32 *)(local_78)), ((struct s_140005030_32 *)(a4)), ((struct s_140005030_32 *)(v9)), ((uint64_t)(&local_7c)));
        v10 = *(float_u *)&local_78[20];
        v11 = *(float_u *)&local_78[24];
        if (!(v10 > 1e-6f) || a4->f0x20_32 != 0) {
            v12 = v11;
        } else {
            v12 = a4->f0x8_f32;
        }
        v13 = v11 - v12;
        v14 = v13 + *(float_u *)&local_78[16];
        v15 = v13 + v10;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a3)) + 2176))) & 7) != 0) {
                if (a3->f0x970_f32 > v14) {
                    if ((uint8_t)sub_1400ef5e0(((struct s_1400ef5e0_0 *)(v6)), a4, v9, 0.0f) != 0) {
                        v14 = a3->f0x970_f32;
                        v15 = v14;
                    }
                }
            }
        }
        a1->f0x0_f32 = v14;
        a1->f0x4_f32 = v15;
        return;
    }
    if (__builtin_expect(!!(v7 == 7), 1)) {
        a1->f0x0_64 = 0;
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a3)) + 2176))) & 7) == 0) {
        a1->f0x0_64 = 0;
        return;
    }
    if (!(a3->f0x970_f32 > 0.0f)) {
        a1->f0x0_64 = 0;
        return;
    }
    if ((uint8_t)sub_1400ef5e0(((struct s_1400ef5e0_0 *)(v6)), a4, ((char *)((void *)a4)) + 16, 0.0f) == 0) {
        a1->f0x0_64 = 0;
        return;
    }
    v2 = a3->f0x970_32;
L_b24:
    a1->f0x0_32 = v2;
    a1->f0x4_32 = v2;
    return;
}

int32_t sub_14125b950(struct s_1452c44c0_0 *a1, void *a2)
{
    struct s_14027f120_0 *v1, *v2;

    v1 = (struct s_14027f120_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        *(uint32_u *)a2 = 0;
        v2 = (struct s_14027f120_0 *)sub_14027f120(v1, 0x73b46289, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

void sub_14125b990(struct s_14125b990_0 *a1, struct s_14125b990_1 *a2, struct s_1407b7730_2 *a3, struct s_1407b7730_3 *a4, uint64_t a5)
{
    uint32_t v1, v7;
    void *v2;
    struct s_14528cc50_0 *v3;
    uint64_t v4;
    struct s_14125b990_32 *v5;
    struct s_14125b990_33 *v6;
    bool v8;
    uint8_t local_6c[4];
    uint8_t local_68[32];

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a5;
    *(uint32_u *)local_6c = 0;
    if (v2 != NULL) {
        *(uint32_u *)local_6c = *(uint32_u *)v2;
    }
    v3 = ((struct s_140b8b5a0_32 *)(((char *)((void *)a1)) + 64));
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    do {
        v5 = (struct s_14125b990_32 *)sub_14528cc50(v3);
        if (v5 == NULL) goto continue_b11;
        v6 = (struct s_14125b990_33 *)sub_144de7c70(v5->f0x1270_32);
        if (v6 == NULL) {
            if ((*(uint8_t *)local_6c & 8) != 0) goto continue_b11;
        } else {
            v8 = v6->f0x30_8 == 2;
            v7 = *(uint32_u *)local_6c;
            *(uint32_u *)local_6c = (v7 & 0xfffffffe) | v8;
            if (((uint8_t)v7 & 8) != 0 && !v8) goto continue_b11;
        }
        sub_1407b7730(v5, ((struct s_1407b7730_1 *)(local_68)), a3, a4, ((uint64_t)(local_6c)));
        if (__builtin_expect(!!(*(float_u *)&local_68[16] > a2->f0x10_f32), 0)) {
            *(v256_u *)a2 = *(v256_u *)local_68;
        }
    continue_b11:
        v3 = ((struct s_140b8b5a0_32 *)(((char *)((void *)v3)) + 24));
        v4 = v4 - 24;
    } while (v4 != 0);
    return;
}

uint64_t sub_14125baa0(void *a1)
{
    return sub_14125bf20(a1, 0, 1);
}

uint64_t sub_14125bab0(struct class_14640f810 *a1, struct s_14125bab0_1 *a2, uint32_t a3)
{
    struct s_14125bab0_32 *v1;
    void *v2, *v3, *v4, *v5, *v6;
    uint32_t v7;
    uint128_t v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14125bab0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14125bab0_32 *)sub_1450bd950(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)a1)) + 640;
    if (v2 != a2) {
        *(uint128_t *)v2 = *(uint128_t *)a2;
        a1->f0x290_64 = a2->f0x10_64;
        a1->f0x298_8 = a2->f0x18_8;
    }
    v3 = ((char *)((void *)a1)) + 976;
    sub_144fb8210(((struct s_140030e40_0 *)(v2)), &local_48, 1);
    sub_1404ddea0(((struct class_146400d50 *)(v3)), ((uint64_t)(&local_48)));
    v4 = ((char *)((void *)a1)) + 1072;
    v5 = ((char *)((void *)a1)) + 1096;
    v6 = ((char *)((void *)a1)) + 672;
    if (__builtin_expect(!!(a3 == 2), 0)) {
        local_48 = u128(0x3e860a92, 0x0);
        sub_14125bc70(((struct class_146400d50 *)(v4)), ((uint64_t)(&local_48)));
        local_48 = u128(0xbe860a92, 0x0);
        sub_14125bc70(((struct class_146400d50 *)(v5)), ((uint64_t)(&local_48)));
        a1->f0x2b0_32 = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(((char *)((void *)a1)) + 704)));
        a1->f0x330_8 = 0;
        a1->f0x348_64 = *(uint64_u *)&g_14a955128;
        a1->f0x338_64 = 0;
        a1->f0x360_32 = 0xbf800000;
        a1->f0x358_32 = 0;
        a1->f0x370_8 = 0;
        a1->f0x380_8 = 0;
        return sub_14087ac80(((struct class_1466e16d8 *)(v6)), 1);
    }
    local_48 = u128(0x3edf66f3, 0x0);
    sub_14125bc70(((struct class_146400d50 *)(v4)), ((uint64_t)(&local_48)));
    local_48 = u128(0xbedf66f3, 0x0);
    sub_14125bc70(((struct class_146400d50 *)(v5)), ((uint64_t)(&local_48)));
    local_38 = *(uint128_t *)v2;
    v7 = a1->f0x290_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v7, 1,   &v8);
    sub_1411f2b40(((struct class_1466e16d8 *)(v6)), v8);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14125bcc0)(((struct class_1466e16d8 *)(v6)), 0.43633232f)));
}

void sub_14125bc70(struct s_14125bc70_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    struct s_1452bd3a0_0 *v3;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_140c3e0b0(a1, a1->f0x10_32, ((struct s_1400016d0_33 *)(a1->f0x0_64)));
        v2 = a1->f0x14_32;
    } else {
        v2 = v1;
    }
    if (v2 == 1) {
        v3 = (struct s_1452bd3a0_0 *)a1->f0x8_64;
        if (v3 != NULL) {
            sub_1452bd3a0(v3, a2); return;
        }
    }
    return;
}

void sub_14125bcc0(struct s_14125bcc0_0 *a1, uint128_t a2)
{
    float v1, v3, v6;
    uint128_t v2, v4, v5;
    uint32_t v7;

    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + as_f32((uint32_t)a2), 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    v5 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a2)), a2, v4), v4);
    v6 = *(float_u *)&g_14a955124;
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)f32_unordered(as_f32((uint32_t)v5), as_f32((uint32_t)v5)), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_max_x86(v6, as_f32((uint32_t)v5))));
    a1->f0x94_32 = v7;
    a1->f0xb0_32 = v7;
    a1->f0xa4_8 = 0;
    sub_14125bda0(a1, a1->f0xb4_8); return;
}

void sub_14125bda0(struct s_14125bda0_0 *a1, uint8_t a2)
{
    float v1, v2, v3;

    a1->f0xb4_8 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = *(float_u *)&g_14a955148;
        a1->f0xb8_f32 = v1;
        v2 = a1->f0x94_f32;
        if (v2 > 0.0f) {
            v3 = *(float_u *)&g_14a95514c;
            if (v3 > v2 * v1) {
                a1->f0xb8_f32 = v3 / v2;
            }
        }
    }
    return;
}

void sub_14125bdf0(struct class_14640f810 *a1)
{
    float v1;
    bool v2;
    void *v3, *v5;
    uint128_t v4, v6, v7, v8, v9, v10, v11;
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0x330_8 == 1), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_145311e60(((char *)((void *)a1)) + 704) != 0), 0)) {
            return;
        }
    } else {
        v1 = a1->f0x2b0_f32;
        v2 = f32_unordered(v1, 40000.0f);
        if (__builtin_expect(!!(f32_lessgreater(v1, 40000.0f) || v2), 1)) {
            return;
        }
    }
    v3 = ((char *)((void *)a1)) + 672;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
    v5 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 1)) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0), 1)) {
            local_18 = v4;
            sub_14125bef0(((struct class_1466e16d8 *)(v3)), &local_18);
            return;
        }
    }
    v6 = *(uint128_t *)(((char *)(v5)) + 80);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    sub_1411f2b40(((struct class_1466e16d8 *)(v3)), sub_144f7b090(v11, v_shuffle32x4(v11, v11, 1, 1, 3, 3))); return;
}

int32_t sub_14125bef0(struct s_14125bef0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 64)), &local_18);
    a1->f0x90_8 = 1;
    return v1;
}

uint64_t sub_14125bf20(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_14125bf50(((struct s_14012e780_1 *)(((char *)(a1)) + (uint32_t)sub_140676fb0(a2, a3) * 96 + 5792)));
}

uint64_t sub_14125bf50(struct s_14125bf50_0 *a1)
{
    return a1->f0x50_8 != 255 ? (uint64_t)a1 : 0;
}

void sub_14125bf60(struct class_14640f810 *a1)
{
    sub_140aa1510(((struct s_140aa1510_0 *)(((char *)((void *)a1)) + 1512)));
    if (a1->f0x5f8_32 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

int8_t sub_14125bfa0(struct s_14125bfa0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    struct s_14528cc50_0 *v2;
    uint64_t v3, v5;
    struct s_14125c030_0 *v4;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x3c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = ((struct s_140b8b5a0_32 *)(((char *)((void *)a1)) + 64));
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    do {
        v4 = (struct s_14125c030_0 *)sub_14528cc50(v2);
        if (v4 != NULL) {
            local_48 = *(uint128_t *)a3;
            local_58 = *(uint128_t *)a2;
            v5 = sub_14125c030(v4, ((struct s_140005030_32 *)(&local_58)), ((struct s_140005030_32 *)(&local_48)));
            if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
                return 1;
            }
        }
        v2 = ((struct s_140b8b5a0_32 *)(((char *)((void *)v2)) + 24));
        v3 = v3 - 24;
    } while (v3 != 0);
    return 0;
}

int8_t sub_14125c030(struct s_14125c030_0 *a1, struct s_1407b7730_2 *a2, struct s_1407b7730_3 *a3)
{
    uint32_t local_2c;
    uint8_t local_28[20];

    if (a1->f0x14_32 != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            local_2c = 4;
            sub_1407b7730(a1, ((struct s_1407b7730_1 *)(local_28)), a2, a3, ((uint64_t)(&local_2c)));
            return *(float_u *)&local_28[16] > 0.0f;
        }
    }
    return 0;
}

void sub_14125c0a0(struct class_14640f810 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_38, local_28);
    sub_14125c1b0(a1, local_28);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 11, 0);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 15, 1);
    sub_140881990(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0xdfff0cc9, 0, __noarg);
    sub_140881990(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x1dfbbb00, 0, __noarg);
    sub_14125c3e0(a1, 0, 2, 0, 0);
    sub_1411e61f0(((struct class_1465f5630 *)(a1)), 0xffffffff);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 4, 0);
    sub_14125c300(a1, 0, 0, 0);
    sub_14125c1c0(((struct s_140aa1750_0 *)(a1)), 5);
    v1 = ((char *)((void *)a1)) + 1512;
    v2 = sub_140d27780(((struct s_140aa1750_0 *)(a1)), 14);
    sub_14125c6b0(((struct s_140aa1510_0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint8_t)v2);
    a1->f0x607_8 = 1;
    a1->f0x609_8 = 1;
    sub_144ecf9b0(); return;
}

void sub_14125c1b0(struct class_14640f810 *a1, void *a2)
{
    sub_1451b9ca0(((char *)((void *)a1)) + 512, a2); return;
}

struct s_14125c1c0_16 *sub_14125c1c0(struct s_14125c1c0_0 *a1, uint32_t a2)
{
    struct s_14125c1c0_16 *v1;
    uint128_t v2, v3;
    bool v4;

    v1 = (struct s_14125c1c0_16 *)sub_1454a3c10(a1->f0x57c_32);
    if (a2 != 5) {
        if (a2 > 4) {
            return v1;
        }
        sub_14125c250(a1, a2, v1->f0x6c_32, v1->f0x70_32);
        v2 = v1->f0x74_32;
        v3 = v1->f0x78_32;
    } else {
        v4 = (a1->f0x5e4_32 >> 29) & 1;
        if (v4) {
            v3 = 0x41700000;
        } else {
            v3 = v1->f0x78_32;
        }
        if (v4) {
            v2 = 0x41200000;
        } else {
            v2 = v1->f0x74_32;
        }
    }
    return ((struct s_14125c1c0_16 *)(sub_14125c250(a1, 5, v2, v3)));
}

int8_t sub_14125c250(void *a1, int32_t a2, float a3, float a4)
{
    uint64_t v1, v3, v9;
    uint32_t v2, v8;
    int32_t v4;
    uint64_t v5, v6, v7;
    uint64_t local_50;

    v1 = (uint64_t)a1 + ((int64_t)a2 << 2) + 1472;
    v2 = *(uint32_u *)v1;
    sub_144e523e0(&local_50, v2);
    v3 = local_50;
    v4 = f32_to_i32_trunc(a3 * 1000.0f);
    v5 = ((uint32_t)(v3 >> 32) + (uint32_t)v3 * 0x5cdcfaa7) & 0x7fffffff;
    v6 = (int32_t)(f32_to_i32_trunc(a4 * 1000.0f) - v4 + 1);
    v7 = v5 / v6;
    if ((int32_t)v7 != v7) __trap("de");
    v8 = (uint32_t)(v5 % v6) + v4 + *(uint32_u *)&g_14abbef40;
    v9 = ((int8_t (*)(FD_ANYARGS))sub_144e3f230)(v8, v2, (uint8_t)v4);
    if ((uint8_t)v9 != 0) {
        *(uint32_u *)v1 = v8;
    }
    return v9;
}

void sub_14125c300(struct class_14640f810 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140a00f00_0 *v1;
    struct s_1402191e0_0 *v2;
    uint8_t local_2e;
    uint8_t local_2d;
    uint32_t local_2c;

    v1 = (struct s_140a00f00_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_140a00f00(v1, a2, 0, 0);
        if (a3 != 0) {
            sub_140bd3520(((struct s_140030170_0 *)(((char *)((void *)v1)) + 8144)));
        }
    }
    v2 = (struct s_1402191e0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v2 == NULL) {
        return;
    }
    local_2c = a2;
    sub_1404b8950(v2, 0x6618db8f, &local_2c, 0x8000);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        local_2d = 1;
        sub_140264ac0(v2, 0x1dfbbb00, &local_2d, 0x8000);
    } else {
        sub_1402191e0(v2, 0x1dfbbb00);
    }
    if (__builtin_expect(!!(a2 == 1), 0)) {
        local_2e = 1;
        sub_140264ac0(v2, 0xf2cec40b, &local_2e, 0x8000);
    }
    return;
}

void *sub_14125c3e0(struct class_14640f810 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1, v8;
    struct s_1400b25e0_0 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7, v9, v10, v11;
    void *v12;
    uint32_t local_34;

    v1 = a5;
    if (a1->f0x4c0_32 != a2) {
        a1->f0x4c0_32 = a2;
    }
    if (a1->f0x4d8_32 != a3) {
        a1->f0x4d8_32 = a3;
    }
    if (a1->f0x4f0_32 != a4) {
        a1->f0x4f0_32 = a4;
    }
    if (a1->f0x520_32 != v1) {
        a1->f0x520_32 = v1;
    }
    v2 = (struct s_1400b25e0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if (__builtin_expect(!!(a2 == 1), 0)) {
            local_34 = 0x420cda0e;
            v4 = (uint64_t)&local_34;
            sub_1404b8950(v2, 0xa2e817c2, ((void *)(v4)), 0x8000);
        } else if (a2 == 2) {
            local_34 = 0x2d0648ce;
            v5 = (uint64_t)&local_34;
            sub_1404b8950(v2, 0xa2e817c2, ((void *)(v5)), 0x8000);
        } else {
            sub_1400b25e0(v2, 0xa2e817c2);
        }
        if (__builtin_expect(!!(a3 != 2), 0)) {
            if (__builtin_expect(!!(a3 == 1), 0)) {
                local_34 = 0x4d5fa44b;
                v6 = (uint64_t)&local_34;
                sub_1404b8950(v2, 0x14f67d9b, ((void *)(v6)), 0x8000);
            } else {
                sub_1400b25e0(v2, 0x14f67d9b);
            }
        } else {
            local_34 = 0x12067e90;
            v7 = (uint64_t)&local_34;
            sub_1404b8950(v2, 0x14f67d9b, ((void *)(v7)), 0x8000);
        }
        if (__builtin_expect(!!(a4 != 0), 0)) {
            v8 = a4 - 1;
            if (v8 > 6) {
                v3 = 0;
            } else {
                switch ((uint64_t)v8) {
                case 0:
                    local_34 = 0x4fc3a622;
                    v9 = (uint64_t)&local_34;
                    sub_1404b8950(v2, 0x35bc1204, ((void *)(v9)), 0x8000);
                    v3 = 1;
                    goto L_b16;
                case 1:
                    local_34 = 0xfc7ae718;
                    v10 = (uint64_t)&local_34;
                    break;
                case 2:
                    local_34 = 0xf3cd1239;
                    v11 = (uint64_t)&local_34;
                    sub_1404b8950(v2, 0x35bc1204, ((void *)(v11)), 0x8000);
                    v3 = 1;
                    goto L_b16;
                case 3:
                    local_34 = 0xabfa8d56;
                    v10 = (uint64_t)&local_34;
                    break;
                case 4:
                    local_34 = 0xcfd20f3e;
                    v10 = (uint64_t)&local_34;
                    break;
                case 5:
                    local_34 = 0x78914577;
                    v10 = (uint64_t)&local_34;
                    break;
                case 6:
                    local_34 = 0x23c1f2e5;
                    v10 = (uint64_t)&local_34;
                    break;
                default:
                    __unreachable();
                }
                sub_1404b8950(v2, 0x35bc1204, ((void *)(v10)), 0x8000);
                v3 = 0;
            }
        } else {
            sub_1400b25e0(v2, 0x35bc1204);
            v3 = 0;
        }
    L_b16:
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_14125c690(&local_34, v1);
            sub_1404b8950(v2, 0x5319c55a, &local_34, 0x8000);
        } else {
            sub_1400b25e0(v2, 0x5319c55a);
        }
    }
    v12 = (void *)sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v12 == NULL) {
        return v12;
    }
    return ((void *)(sub_14125c650(((char *)(v12)) + 1928, 3, v3)));
}

int32_t sub_14125c650(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3, v5;

    v1 = *(uint32_u *)(((char *)(a1)) + 248) - 1;
    if (__builtin_expect(!!(v1 < 5), 0)) {
        v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        if (__builtin_expect(!!(a3 != 0), 0)) {
            v3 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 280;
            *(uint32_u *)v3 = *(uint32_u *)v3 | v2;
            return v2;
        }
        v4 = ~v2;
        v5 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 280;
        *(uint32_u *)v5 = *(uint32_u *)v5 & v4;
        v6 = v4;
    } else {
        v6 = v1;
    }
    return v6;
}

void sub_14125c690(void *a1, int32_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(g_14640fcc0 + ((int64_t)a2 << 2));
    return;
}

void sub_14125c6b0(struct s_14125c6b0_0 *a1, struct s_14125c6b0_1 *a2, uint8_t a3)
{
    uint8_t v1, v4, v7;
    uint64_t v2;
    struct s_14125c6b0_32 *v3;
    void *v5;
    struct s_14125c6b0_1 *v6;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x1d_8 = 0;
    if (__builtin_expect(!!(((a2 == NULL) | (a3 ^ 1)) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_144edb7b0(a2->f0x9c_32)));
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (struct s_14125c6b0_32 *)sub_145451dc0(((void *)(v2)));
            v4 = v3->f0x450_8;
            if ((v4 & 0x10) != 0) {
                if ((v4 & 8) != 0) {
                    v1 = 0;
                    goto L_b13;
                }
                v5 = ((char *)((void *)v3)) + 584;
            } else {
                v5 = (void *)sub_140a404f0(v3->f0x344_32);
                if (v5 == NULL) {
                    v1 = 0;
                    goto L_b13;
                }
            }
            if (*(int8_t *)(((char *)(v5)) + 49) > -1) {
                v1 = 0;
            } else if ((*(uint8_t *)(((char *)(v5)) + 56) & 2) != 0) {
                v1 = 0;
            } else {
                v1 = 1;
                if ((*(uint8_t *)(((char *)(v5)) + 52) & 4) == 0) {
                    if ((uint8_t)sub_14534c8f0(a2) != 0) {
                        v1 = a1->f0x1d_8 != 0;
                    }
                }
            }
        }
    }
L_b13:
    v6 = (struct s_14125c6b0_1 *)a1->f0x0_64;
    v7 = (1.0f > as_f32((uint32_t)sub_145255c10(v6->f0xf8_16, 0.0f, 1.0f))) & v1;
    a1->f0x1d_8 = v7;
    a1->f0x1f_8 = 0;
    a1->f0x18_32 = 0x3f400000;
    a1->f0x1e_8 = v7;
    if ((uint8_t)sub_145451d40(v6->f0x9c_32, 103) != 0) {
        a1->f0x1d_16 = 257;
        a1->f0x18_32 = 0x3f800000;
        a1->f0x22_8 = 1;
    }
    return;
}

void sub_14125c7b0(struct class_14640f810 *a1)
{
    sub_14125aea0(a1);
    if (__builtin_expect(!!((a1->f0x5e5_8 & 0x10) == 0), 0)) {
        if (!(a1->f0xd4_f32 > 1.5f)) {
            return;
        }
    } else if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 9); return;
}

void sub_14125c800(struct class_14640f810 *a1)
{
    struct s_14125c800_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_50[21];
    uint8_t local_38[40];

    sub_14125aea0(a1);
    if ((a1->f0x5e6_8 & 1) != 0) {
        sub_14125e100(a1);
    }
    sub_14125e030(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140030e90_1 *)(local_38)));
    sub_14125bab0(a1, ((struct s_140030e90_1 *)(local_38)), 2);
    v1 = (struct s_14125c800_32 *)sub_141259a30(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_141259a20(v1->f0x1d4_8, 4) != 0) {
            sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 8, 1);
            v2 = 9;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
            return;
        }
        if ((uint8_t)sub_14125dfc0(a1, v1) != 0) {
            sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 13, 1);
        }
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        sub_14125af90(a1, ((struct s_140001830_35 *)(local_50)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (__builtin_expect(!!(*(uint8_t *)&local_50[20] != 0), 0)) {
            return;
        }
        sub_14125d840(a1);
        return;
    }
    v3 = a1->f0x5e4_32;
    if ((v3 >> 16) & 1) {
        v2 = 9;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
        return;
    }
    if ((v3 >> 13) & 1) {
        sub_14125c1b0(a1, ((char *)((void *)a1)) + 496);
        v2 = 11;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
        return;
    }
    v2 = 10;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    return;
}

void sub_14125c910(struct class_14640f810 *a1)
{
    struct s_14125c910_32 *v1;
    uint8_t v2, v4, v10, v25;
    uint32_t v3, v11, v12;
    void *v5, *v19, *v23;
    uint128_t v6, v7, v8, v15, v16, v20, v21, v22;
    struct s_14125c910_33 *v9;
    uint64_t v13, v14, v24;
    float v17, v18;
    uint8_t local_158[25];
    uint128_t local_138;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[21];
    uint8_t local_88[25];
    uint8_t local_68[25];

    v1 = (struct s_14125c910_32 *)a1->f0x10_64;
    sub_14125af90(a1, ((struct s_140001830_35 *)(local_a0)), v1);
    v2 = *(uint8_t *)&local_a0[20];
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_14125d840(a1); return;
    }
    v3 = a1->f0x5e4_32;
    if (__builtin_expect(!!(((v2 != 1) | !((v3 >> 14) & 1)) == 0), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    if ((v3 >> 20) & 1) {
        return;
    }
    v4 = (uint8_t)sub_14125f150(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd4_32);
    if (v4 != a1->f0x538_8) {
        a1->f0x538_8 = v4;
    }
    v5 = ((char *)((void *)a1)) + 1120;
    v6 = *(uint128_t *)v5;
    local_d8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_d8, &local_b8);
    v7 = v_fsub32x4(v6, local_b8);
    v8 = sub_144f7b090(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x3f00000000000000;
    *(uint8_t *)&local_68[24] = 2;
    local_e8 = v7;
    sub_1452444e0(local_68, &local_e8);
    sub_14125bab0(a1, ((struct s_140030e90_1 *)(local_68)), 1);
    if (a1->f0x538_8 == 0) {
        v9 = (struct s_14125c910_33 *)sub_140aa1550(v1->f0x9c_32);
        if (v9 == NULL) {
            v10 = 1;
        } else {
            v10 = (v9->f0xcc4_32 == 0) | v9->f0xce0_8;
        }
        if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 3) != 0) {
            sub_14125acc0(a1);
            return;
        }
        if (((v10 | (uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 11)) & 1) != 0) {
            sub_14125acc0(a1);
            return;
        }
        if ((uint8_t)sub_140fc3440(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 672)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), v8) == 0) {
            sub_14125acc0(a1);
            return;
        }
        sub_14125a300(a1, ((struct s_14125a300_1 *)(local_158)), v1->f0x9c_32);
        if (*(uint8_t *)&local_158[16] != 1) {
            v11 = a1->f0x5dc_32;
            v12 = *(uint32_u *)&g_14abbef40;
            if (v11 != 0) {
                v13 = v11;
            } else {
                a1->f0x5dc_32 = v12;
                v13 = v12;
            }
            v14 = sub_144dc06d0(v13, v12);
            if ((uint32_t)v14 >= *(uint32_u *)&g_148765248) {
                sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 2, 1);
                ((uint64_t (*)(FD_ANYARGS))sub_14125d840)(a1, 2);
                return;
            }
        } else {
            a1->f0x5dc_32 = 0;
            if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
                sub_14125acc0(a1);
                return;
            }
            local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_118, &local_138);
            v15 = v_fsub32x4(*(uint128_t *)local_158, local_138);
            v16 = v_fmul32x4(v15, v15);
            if ((a1->f0x5e7_8 & 0x40) == 0) {
                v17 = *(float_u *)&g_148765218;
            } else {
                v17 = 0.1f;
            }
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v18 > v17 * v17), 0)) {
                sub_1412636e0(a1, ((struct s_140050480_35 *)(local_158)), v5);
                if (!(1.0f > v18)) {
                    return;
                }
                sub_1412638a0(a1);
                return;
            }
        }
        sub_14125acc0(a1);
    } else {
        if (2.0f > a1->f0xd4_f32) {
            v19 = ((char *)((void *)a1)) + 672;
            ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(v19, a1->f0x10_64,   &v20);
            v21 = sub_140914160(((struct class_1466e16d8 *)(v19)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
            if ((uint8_t)sub_140fc3660(v1->f0x9c_32, v20, v21) == 0) {
                return;
            }
        }
        sub_14125e030(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140030e90_1 *)(&local_138)));
        sub_144fb81a0(((struct s_140030e40_0 *)(&local_138)), &local_c8, 1);
        *(uint128_t *)local_158 = 0;
        v22 = local_c8;
        *(uint64_u *)&local_158[16] = 0x3f00000000000000;
        *(uint8_t *)&local_158[24] = 2;
        local_f8 = v22;
        sub_1452444e0(local_158, &local_f8);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_158)), &local_138, 1);
        v23 = ((char *)((void *)a1)) + 944;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v23, local_138)) & 7) != 0) {
            *(uint128_t *)v23 = local_138;
        }
        local_108 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_108, &local_138);
        sub_141260520(a1, &local_138);
        sub_14125c1b0(a1, ((char *)((void *)a1)) + 496);
        v25 = *(uint8_t *)&local_158[24];
        v24 = *(uint64_u *)&local_158[16];
        *(uint128_t *)local_88 = *(uint128_t *)local_158;
        *(uint64_u *)&local_88[16] = v24;
        *(uint8_t *)&local_88[24] = v25;
        sub_14125bab0(a1, ((struct s_140030e90_1 *)(local_88)), 1);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 12);
    }
    return;
}

void sub_14125cd70(struct class_14640f810 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1452c44c0_0 *v1;
    struct s_1400b25e0_0 *v2;

    v1 = (struct s_1452c44c0_0 *)a1->f0x10_64;
    v2 = (struct s_1400b25e0_0 *)sub_1452c44c0(v1);
    if (v2 != NULL) {
        sub_1402191e0(v2, 0xf2cec40b);
        sub_1400b25e0(v2, 0x6618db8f);
        v1 = (struct s_1452c44c0_0 *)a1->f0x10_64;
        a4 = __clobbered_r9;
    }
    sub_141259bc0(v1, __noarg, __noarg, a4); return;
}

void sub_14125cdc0(struct class_14640f810 *a1)
{
    struct s_14125cdc0_32 *v1;
    struct s_14125cdc0_34 *v2;
    uint32_t v3;
    struct s_14125cdc0_33 *v4;
    uint64_t v5, v7, v8;
    uint128_t v6;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[24];
    uint8_t local_30[21];

    sub_14125aea0(a1);
    v1 = (struct s_14125cdc0_32 *)a1->f0x10_64;
    sub_14125af90(a1, ((struct s_140001830_35 *)(local_30)), v1);
    if (*(uint8_t *)&local_30[20] == 0) {
        v2 = (struct s_14125cdc0_34 *)sub_145747ac0(v1->f0x9c_32);
        if (v2 != NULL && (v2->f0x420_8 & 0x40) != 0) {
            sub_14125d840(a1); return;
        }
    }
    v3 = a1->f0x5e4_32;
    if (__builtin_expect(!!((v3 >> 12) & 1), 0)) {
        v4 = (struct s_14125cdc0_33 *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v5 = 9;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v7 = (uint64_t)local_68;
        v8 = (uint64_t)local_48;
    } else {
        if (!(a1->f0xd4_f32 > *(float_u *)(g_146162508 + ((uint64_t)!((v3 >> 26) & 1) << 2)))) {
            return;
        }
        v4 = (struct s_14125cdc0_33 *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
        if (v4 == NULL) {
            v5 = 9;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v7 = (uint64_t)local_78;
        v8 = (uint64_t)local_58;
    }
    *(uint128_t *)v7 = v6;
    sub_144dc3790(((void *)(v7)), ((void *)(v8)));
    if ((uint8_t)sub_14125f870(a1, v4, v4->f0x80_32, ((void *)(v8))) != 0) {
        sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 14, 1);
        v5 = 5;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    v5 = 9;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
}

void sub_14125cf00(struct class_14640f810 *a1)
{
    struct s_14125cf00_32 *v1;
    struct s_14125cf00_33 *v2;
    bool v3, v5;
    float v4, v11, v13, v15;
    uint32_t v6, v7;
    uint128_t v8, v9, v10, v12, v14, v16, v17;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14125cf00_32 *)a1->f0x10_64;
    v2 = (struct s_14125cf00_33 *)sub_140aa1550(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xcc4_32 == 0) {
        return;
    }
    if ((v2->f0xce0_8 & 1) != 0) {
        return;
    }
    v3 = (uint32_t)sub_14125a2d0(v1, a1->f0x5e4_32) != 1;
    if (!v3) {
        v4 = a1->f0xd4_f32;
        v5 = f32_unordered(v4, 0.0f);
        if (!f32_lessgreater(v4, 0.0f) && !v5 && (a1->f0x5e6_8 & 0x10) != 0) {
            return;
        }
    }
    sub_14125ea40(a1, ((struct s_14125ea40_1 *)(local_b8)), v1);
    v6 = *(uint32_u *)&local_b8[28];
    if ((uint8_t)sub_140688e20(v6) == 0) {
        *(uint128_u *)(((char *)((void *)a1)) + 620) = *(uint128_u *)&local_b8[12];
        *(uint128_t *)(((char *)((void *)a1)) + 608) = *(uint128_t *)local_b8;
        a1->f0x27c_32 = v6;
        sub_14125d840(a1);
    } else {
        if (!v3) {
            if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) goto L_14125d102;
        }
        if ((uint8_t)sub_145451d40(v1->f0x9c_32, 140) == 0) {
            v7 = a1->f0x290_32;
            local_88 = *(uint128_t *)(((char *)((void *)a1)) + 640);
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v7, 1,   &v8);
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
            local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_98, &local_78);
            v10 = v_fsub32x4(v9, local_78);
            v11 = as_f32((uint32_t)v8) - as_f32((uint32_t)sub_144f7b090(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3)));
            v12 = insert128(v8, as_u32(v11), 0, 32);
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v14 = fmodf(v13 + v11, 6.2831855f);
            v15 = as_f32((uint32_t)v14) - v13;
            v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
            v17 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v11), v12, v16), v16);
            if (!(f32_max_x86(as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v17)) > 1.0471976f)) {
                return;
            }
        } else {
            sub_14125e100(a1);
        }
    L_14125d102:
        sub_14125f000(a1, ((struct s_140173500_0 *)(local_b8)), 1);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 7);
    }
    return;
}

void sub_14125d150(struct class_14640f810 *a1)
{
    sub_141259c00(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_140881990(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x41fdf5e6, 0, __noarg); return;
}

void sub_14125d180(struct class_14640f810 *a1)
{
    struct s_1400b25e0_0 *v1;
    struct s_14125d180_34 *v2;
    uint8_t local_15;
    uint32_t local_14;

    v1 = (struct s_1400b25e0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        sub_1400b25e0(v1, 0x8562558);
    }
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 1048)));
    local_15 = 0;
    sub_1408819c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x2fc0b33, &local_15, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
    v2 = (struct s_14125d180_34 *)sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v2->f0x880_32 == 0 || v2->f0x790_32 != 0x32bbf212), 1)) {
        return;
    }
    local_14 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_14 = 0;
    }
    if ((uint8_t)sub_1452d9960(*(uint32_u *)(a1->f0x10_64 + 156), 1, &local_14) != 0) {
        sub_14166ac50(((struct s_140886070_0 *)(((char *)((void *)v2)) + 1928))); return;
    }
    return;
}

void sub_14125d280(struct class_14640f810 *a1)
{
    uint128_t v1, v2, v3;
    struct s_14125d280_34 *v4;
    uint32_t v5;
    struct s_14125d280_32 *v6;
    struct s_1400b25e0_0 *v7;
    struct s_14125d280_33 *v8;
    void *v9;
    uint8_t local_39;
    uint128_t local_38;
    uint128_t local_28;

    if ((a1->f0x5e5_8 & 4) == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 1456) = 0;
    }
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 3, 0);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 10, 0);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 9, 0);
    ((struct s_1402191e0_0 * (*)(FD_ANYARGS))sub_1412f71d0)(a1->f0x10_64, 0xbfcd112a, 0);
    a1->f0x607_8 = 1;
    v1 = *(uint128_t *)(a1->f0x10_64 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    local_28 = v3;
    local_38 = v_fsub32x4(v3, v_shuffle32x4(v1, (uint128_t)a1->f0x558_32, -1, -1, 4, -1));
    sub_14125d530(a1, &local_38);
    sub_14125c1b0(a1, &local_28);
    if (__builtin_expect(!!((a1->f0x5e5_8 & 1) != 0), 0)) {
        v4 = (struct s_14125d280_34 *)sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v4 != NULL && v4->f0x880_32 != 0 && v4->f0x790_32 == 0xd3146c26) {
            sub_14166ac50(((struct s_140886070_0 *)(((char *)((void *)v4)) + 1928)));
        }
    }
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 7, 0);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 8, 0);
    v5 = a1->f0x488_32;
    if (__builtin_expect(!!(a1->f0x484_8 != 0), 0)) {
        sub_14125c250(a1, v5, 0.5f, 0.5f);
    } else {
        ((struct s_14125c1c0_16 * (*)(FD_ANYARGS))sub_14125c1c0)(a1, v5, 0);
    }
    v6 = (struct s_14125d280_32 *)a1->f0x10_64;
    v7 = (struct s_1400b25e0_0 *)sub_1452c44c0(v6);
    if (v7 != NULL) {
        sub_1400b25e0(v7, 0xcf604d7e);
        sub_1400b25e0(v7, 0xba1e22fa);
        sub_1400b25e0(v7, 0x7264c278);
        sub_1400b25e0(v7, 0xa3382a35);
        sub_1400b25e0(v7, 0x2406af87);
        sub_1400b25e0(v7, 0xfc9bd924);
        sub_1400b25e0(v7, 0xcc1b6554);
        local_39 = 255;
        sub_140ac7480(v7, 0xfc8316cd, ((uint64_t)(sub_14347f130)), ((void *)(a1->f0x10_64)), ((uint64_t)(&local_39)));
        sub_1400b25e0(v7, 0xe8a967b);
        sub_1402191e0(v7, 0x867e5059);
        sub_1400b25e0(v7, 0x181ba68c);
        v6 = (struct s_14125d280_32 *)a1->f0x10_64;
    }
    v8 = (struct s_14125d280_33 *)sub_144edb7b0(v6->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)((void *)v8)) + 6016;
    sub_14125d510(v8->f0x1790_64, ((void *)(v8->f0x17a8_64)), 0);
    v8->f0x17e9_8 = v8->f0x17e9_8 & 0xfd;
    ((uint64_t (*)(FD_ANYARGS))sub_14125d560)(v9, 1, 0); return;
}

void sub_14125d510(uint64_t a1, void *a2, uint8_t a3)
{
    if (__builtin_expect(!!(a1 != 0 && a2 != NULL && *(uint8_t *)(((char *)(a2)) + 16) == 1), 1)) {
        *(uint8_t *)(((char *)(a2)) + 18) = a3;
    }
    return;
}

void sub_14125d530(struct class_14640f810 *a1, void *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140d273d0(((struct s_140aa1750_0 *)(a1)))));
    if (v1 == 0) {
        return;
    }
    sub_1451b9ca0(((void *)(v1 + 48)), a2); return;
}

uint64_t sub_14125d560(struct s_14125d560_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5;
    struct s_14125d560_32 *v4;

    v1 = a1->f0x50_32;
    v2 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        v3 = v1;
    } else {
        v4 = (struct s_14125d560_32 *)sub_144f98300(v1, v2);
        if ((uint8_t)(uint64_t)v4 == 0) {
            return (uint64_t)v4;
        }
        v3 = v2;
    }
    v5 = v3 - a2;
    a1->f0x54_32 = 0;
    a1->f0x50_32 = v5;
    a1->f0x34_32 = v5;
    a1->f0x69_8 = a1->f0x69_8 | 0x40;
    v4 = (struct s_14125d560_32 *)a1->f0x28_64;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v4 = (struct s_14125d560_32 *)v4->f0x8_64;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v4 = (struct s_14125d560_32 *)sub_144edb7b0(*(uint32_u *)(((char *)((void *)v4)) + 156));
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    return sub_140da1f40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1656))), v4);
}

void sub_14125d5f0(struct class_14640f810 *a1)
{
    struct s_14125d5f0_32 *v1;
    struct s_14125d5f0_33 *v2;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10, v15;
    struct s_14125d5f0_34 *v7;
    void *v11;
    uint128_t v12, v13;
    struct s_14125d5f0_35 *v14;
    uint8_t local_198[32];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[272];

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        if (!(a1->f0xd4_f32 > 0.5f)) {
            return;
        }
        v1 = (struct s_14125d5f0_32 *)a1->f0x10_64;
        v2 = (struct s_14125d5f0_33 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
        v3 = a1->f0x68_32;
        if (v3 >= 1) {
            v4 = (int64_t)v3 + 1;
            v5 = 0;
            do {
                v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
                if (v6 != 0) {
                    *(uint64_u *)(local_198 + ((int64_t)v5 << 3) + 64) = v6;
                    v5 = v5 + 1;
                }
                v4 = v4 - 1;
            } while (v4 > 1);
            if (v5 != 0) {
                for (;;) {
                    v7 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_198 + ((int64_t)v5 << 3) + 56)));
                    if ((v7->f0xd0_32 & 0x7ff) == 201) break;
                    v8 = v7->f0x68_32;
                    v5 = v5 - 1;
                    if (v8 < 1) goto continue_b26;
                    v9 = (int64_t)v8 + 1;
                    do {
                        v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_198 + ((int64_t)v5 << 3) + 64) = v10;
                            v5 = v5 + 1;
                        }
                        v9 = v9 - 1;
                    } while (v9 > 1);
                continue_b26:
                    if (v5 == 0) goto L_b14;
                }
                v11 = ((char *)((void *)a1)) + 672;
                ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(v11, v1,   &v12);
                if (f32_lessgreater(as_f32((uint32_t)v12), 40000.0f) || f32_unordered(as_f32((uint32_t)v12), 40000.0f)) {
                    v13 = sub_140914160(((struct class_1466e16d8 *)(v11)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    if ((uint8_t)sub_140fc3660(*(uint32_u *)(a1->f0x10_64 + 156), v12, v13) == 0) {
                        ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_158))->ctor(v12, 0);
                        sub_14125bcc0(((struct class_1466e16d8 *)(local_158)), v13);
                        sub_1405c6030(((struct s_1405c6030_0 *)(v7)), ((struct s_140003340_34 *)(local_158)));
                        return;
                    }
                }
            }
        }
    L_b14:
        v14 = (struct s_14125d5f0_35 *)v2->f0x11e8_64;
        v15 = sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
        if (v14 == NULL || (uint8_t)v15 != 0 || v14->f0x276b_8 == 0) {
            local_168 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_168, local_158);
            sub_1451b9ca0(((char *)((void *)a1)) + 512, local_158);
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
        return;
    }
    local_178 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_178, local_158);
    sub_14125c1b0(a1, local_158);
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2); return;
}

uint64_t sub_14125d840(struct class_14640f810 *a1)
{
    return sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13);
}

void sub_14125d850(struct class_14640f810 *a1)
{
    void *v1, *v12, *v15;
    uint64_t v2, v4;
    struct s_1404b8950_0 *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v16;
    struct s_14125d850_33 *v13;
    struct s_1419a9390_0 *v14;
    uint8_t local_e9;
    uint8_t local_e8[16];
    uint8_t local_d8[114];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_30[16];

    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 11, 0);
    if (__builtin_expect(!!((int8_t)a1->f0x5e4_8 > -1), 0)) {
        v1 = ((char *)((void *)a1)) + 1164;
        *(uint64_u *)local_30 = a1->f0x49c_64;
        *(uint64_u *)&local_30[8] = a1->f0x4a4_64;
        ((void (*)(FD_ANYARGS))sub_145748180)(a1, local_30, 0);
        sub_14125dbd0(((struct s_140aa1510_0 *)(((char *)((void *)a1)) + 1512)));
        a1->f0x607_8 = 0;
        sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 3, 1);
        v2 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
        *(uint8_t *)local_d8 = 1;
        sub_1408819c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0xbfcd112a, local_d8, v2);
        sub_141adc3c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0xcc1b6554, v1, v2);
    } else {
        ((void (*)(FD_ANYARGS))sub_14125dbd0)(((char *)((void *)a1)) + 1512, 11, 0);
        a1->f0x607_8 = 0;
        v3 = (struct s_1404b8950_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v3 != NULL) {
            sub_1404b8950(v3, 0xcc1b6554, ((char *)((void *)a1)) + 1164, 0x8000);
            local_e9 = 255;
            sub_1409e5a90(v3, 0xfc8316cd, ((uint64_t)(sub_14347f130)), ((void *)(a1->f0x10_64)), ((uint64_t)(&local_e9)));
        }
        if (a1->f0x488_32 == 0) {
            v4 = ((uint64_t)(sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156))));
            if (__builtin_expect(!!(v4 != 0), 0)) {
                *(uint32_u *)local_d8 = 0x5da46b68;
                *(uint32_u *)&local_d8[32] = 0;
                *(uint128_u *)&local_d8[16] = 0;
                *(uint128_u *)&local_d8[96] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint8_t *)&local_d8[112] = 0;
                }
                *(uint8_t *)&local_d8[113] = 0;
                *(uint64_u *)&local_d8[8] = sub_1411111c0(0x5da46b68);
                sub_141261f90(((struct s_140886070_0 *)(v4 + 1928)), local_e8, ((struct s_141146e20_1 *)(local_d8)));
            }
        }
        sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 3, 1);
        v5 = *(uint128_t *)(a1->f0x10_64 + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v6, v6, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), *(uint128_u *)(((char *)((void *)a1)) + 1120));
        *(uint128_t *)local_d8 = 0;
        *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_d8[24] = 2;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        local_58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        sub_1452444e0(local_d8, &local_58);
        v12 = ((char *)((void *)a1)) + 1000;
        sub_144fb8210(((struct s_140030e40_0 *)(local_d8)), local_e8, 1);
        sub_1404ddea0(((struct class_146400d50 *)(v12)), ((uint64_t)(local_e8)));
        sub_140881990(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x867e5059, 1, __noarg);
        a1->f0x484_8 = 0;
        sub_14125dcb0(a1, a1->f0x490_32, 0x92c073b0, 0xb06d79a3, 0x408367ff);
    }
    v13 = (struct s_14125d850_33 *)a1->f0x10_64;
    v14 = (struct s_1419a9390_0 *)sub_144edb7b0(v13->f0x9c_32);
    if (v14 != NULL) {
        v15 = ((char *)((void *)a1)) + 1456;
        v16 = *(uint128_t *)v15;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 0)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) != 0) {
                local_48 = *(uint128_t *)v15;
                sub_1419a9390(v14, &local_48);
                v13 = (struct s_14125d850_33 *)a1->f0x10_64;
            }
        }
    }
    sub_1412f71d0(v13, 0x3fdbfd6e); return;
}

void sub_14125dbd0(struct s_14125dbd0_0 *a1)
{
    struct s_14125dbd0_32 *v1;
    struct s_14077d170_0 *v2;
    uint64_t v3, v4;

    v1 = (struct s_14125dbd0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x1c_8 == 1), 0)) {
        a1->f0x1c_8 = 0;
        v2 = (struct s_14077d170_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141260a50(v2);
            v1 = (struct s_14125dbd0_32 *)a1->f0x0_64;
        }
    }
    if (__builtin_expect(!!(a1->f0x20_8 == 1), 0)) {
        v3 = sub_14526f780(v1->f0x9c_32);
        if (v3 != 0) {
            if ((uint8_t)sub_141260780(((struct s_141260780_0 *)(sub_145451dc0(((void *)(v3)))))) != 0) goto L_b3;
        }
        sub_1412f71d0(v1, 0xe8f00109);
        a1->f0x20_8 = 0;
        v1 = (struct s_14125dbd0_32 *)a1->f0x0_64;
    }
L_b3:
    sub_1412f71d0(v1, 0x3705fa00);
    v4 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)(a1->f0x0_64 + 156))));
    if (v4 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(((void *)(v4))), ((char *)((void *)a1)) + 20, 0, 0); return;
    }
    return;
}

void sub_14125dcb0(struct class_14640f810 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    void *v1;
    uint32_t v2;
    uint8_t local_3d0[65];
    uint8_t local_388[864];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    ((struct class_14641c790 *)((struct class_14641c790 *)local_3d0))->ctor(a2, a3, a4, a5);
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 != 4 && v2 != 13) {
        *(uint8_t *)&local_3d0[64] = 1;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_12(((struct class_14641c790 *)(local_3d0)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_388)), 0))), 0);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    return;
}

void sub_14125dd70(struct class_14640f810 *a1)
{
    struct s_1402191e0_0 *v1;

    v1 = (struct s_1402191e0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        sub_1402191e0(v1, 0xdfff0cc9);
        sub_1402191e0(v1, 0x5ea576df);
        sub_1402191e0(v1, 0x41fdf5e6);
        sub_1402191e0(v1, 0xf2cec40b);
        sub_1402191e0(v1, 0xc24a5541);
    }
    sub_14125e100(a1);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 26, 0); return;
}

void sub_14125de00(struct class_14640f810 *a1)
{
    struct s_14125de00_32 *v1;
    uint64_t v2;
    struct s_14125b0c0_2 *v3;
    uint32_t v4, v7;
    uint128_t v5, v6;
    uint8_t local_b8[21];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[36];

    sub_14125e030(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140030e90_1 *)(local_78)));
    sub_14125bab0(a1, ((struct s_140030e90_1 *)(local_78)), 2);
    v1 = (struct s_14125de00_32 *)sub_141259a30(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_141259a20(v1->f0x1d4_8, 4) != 0), 0)) {
            sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 8, 1);
            v2 = 5;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_14125dfc0(a1, v1) != 0), 0)) {
            sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 13, 1);
        }
    }
    if ((a1->f0x5e6_8 & 1) != 0) {
        sub_14125e100(a1);
    }
    v3 = (struct s_14125b0c0_2 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = a1->f0x290_32;
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 640);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v4, 1,   &v5);
        local_98 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_98, local_b8);
        sub_14125e460(a1, local_b8, v5);
    }
    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0), 1)) {
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
        *(uint128_t *)local_58 = *(uint128_t *)(((char *)((void *)a1)) + 608);
        *(uint128_t *)&local_58[16] = v6;
        *(uint32_u *)&local_58[32] = 0;
        sub_14125b0c0(a1, ((struct s_14125b0c0_1 *)(local_b8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_58);
        if (__builtin_expect(!!(*(uint8_t *)&local_b8[20] == 0), 0)) {
            sub_14125d840(a1);
        }
        return;
    }
    v7 = a1->f0x5e4_32;
    if ((v7 >> 16) & 1) {
        v2 = 5;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
        return;
    }
    if ((v7 >> 13) & 1) {
        sub_14125f000(a1, ((struct s_140173500_0 *)(((char *)((void *)a1)) + 608)), 1);
        v2 = 7;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
        return;
    }
    v2 = 6;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    return;
}

int8_t sub_14125dfc0(struct class_14640f810 *a1, struct s_14125dfc0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x5e4_32;
    if (__builtin_expect(!!((v1 & 0x12000) != 0), 1)) {
        return 0;
    }
    if ((uint32_t)sub_14125a2d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1) != 1) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v2 == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_145451d80(((void *)(v2)))));
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 65) & 0x10) != 0 || (*(uint8_t *)(v3 + 58) & 4) != 0) {
            a2->f0x1d4_8 = a2->f0x1d4_8 | 0x40;
            return 1;
        }
    }
    return 0;
}

void sub_14125e030(struct s_14125e030_0 *a1, struct s_14125e030_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        *(uint128_t *)a2 = 0;
        a2->f0x10_64 = 0x3f00000000000000;
        a2->f0x18_8 = 2;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    } else {
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v1))))), &local_28, 1);
        *(uint128_t *)a2 = 0;
        v7 = local_28;
        a2->f0x10_64 = 0x3f00000000000000;
        a2->f0x18_8 = 2;
    }
    local_38 = v7;
    sub_1452444e0(a2, &local_38);
    return;
}

int32_t sub_14125e100(struct class_14640f810 *a1)
{
    struct s_14125e100_33 *v1;
    struct s_14125e100_34 *v2;
    void *v3;

    v1 = (struct s_14125e100_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14125e100_34 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 338);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x2e0_64;
            if (v3 != NULL) {
                VCALL(v3, 6)(v3);
            }
        }
    }
    return sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 22, 1);
}

void class_1463437d0::vf6()
{
    this->f0xb1_8 = 1;
    return;
}

__regs_t sub_14125e170(struct class_14640f810 *a1)
{
    uint128_t xmm0;
    struct s_14125e170_32 *v1;
    uint16_t v2;
    struct s_1400b25e0_0 *v3;
    void *v4;

    v1 = (struct s_14125e170_32 *)a1->f0x10_64;
    v2 = a1->f0x5e4_32;
    v3 = (struct s_1400b25e0_0 *)sub_1452c44c0(v1);
    if (v3 == NULL) {
        if (!((v2 >> 12) & 1)) {
            return __regs(  (uint64_t)v3,   xmm0);
        }
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1402191e0)(v3, 0x5ea576df,   &v4,   &xmm0);
        if (!((v2 >> 12) & 1)) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        sub_1400b25e0(v3, 0x6618db8f);
        ((uint64_t (*)(FD_ANYARGS))sub_1402191e0)(v3, 0xf2cec40b,   &xmm0);
        v1 = (struct s_14125e170_32 *)a1->f0x10_64;
    }
    v4 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v4 == NULL) {
        return __regs(  (uint64_t)v4,   xmm0);
    }
    return __tailcall(sub_140bd3520(((struct s_140030170_0 *)(((char *)(v4)) + 8144))));
}

void sub_14125e200(struct class_14640f810 *a1)
{
    struct s_14125e030_0 *v1;
    uint128_t v2, v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[25];
    uint8_t local_48[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(&g_14aaf3f98)));
    sub_14125c3e0(a1, 1, 2, 3, 0);
    sub_140881990(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0xdfff0cc9, 1, __noarg);
    v1 = (struct s_14125e030_0 *)a1->f0x10_64;
    if (__builtin_expect(!!((a1->f0x5e5_8 & 0x10) == 0), 0)) {
        sub_140881990(v1, 0x1dfbbb00, 0, __noarg);
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
        local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_88, &local_78);
        v3 = v_fsub32x4(v2, local_78);
        *(uint128_t *)local_68 = 0;
        *(uint64_u *)&local_68[16] = 0x3f00000000000000;
        *(uint8_t *)&local_68[24] = 2;
        local_98 = v3;
        sub_1452444e0(local_68, &local_98);
        sub_14125bab0(a1, ((struct s_140030e90_1 *)(local_68)), 2);
        sub_14125bdf0(a1);
    } else {
        sub_14125e030(v1, ((struct s_140030e90_1 *)(local_48)));
        sub_14125bab0(a1, ((struct s_140030e90_1 *)(local_48)), 2);
        sub_14125c300(a1, a1->f0x550_32, 0, 1);
    }
    sub_14125e350(a1);
    sub_144ecf9b0();
    return;
}

void sub_14125e350(struct class_14640f810 *a1)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_14125e350_33 *v2;
    uint128_t v3, v4, v6;
    int64_t v5;
    uint128_t local_48;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14125e350_33 *)sub_1450bd950(v1);
    if (v2 == NULL) {
        sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 15, 1);
        ((void (*)(FD_ANYARGS))sub_14125e410)(a1, 15); return;
    }
    v3 = v_shuffle32x4(xmm0, (uint128_t)a1->f0x558_32, -1, -1, 4, -1);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    v5 = sub_144e63d10(v1);
    if (v5 == 0) {
        v6 = v_fsub32x4(v4, v3);
    } else {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v5 + 1600)), &local_48);
        v6 = local_48;
    }
    *(uint128_t *)(((char *)((void *)v2)) + 5920) = v6;
    *(uint64_u *)(((char *)((void *)v2)) + 5936) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)v2)) + 5944) = 0x7f8000007f800000;
    v2->f0x1740_32 = 0x7f7fffff;
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 15, 1);
    ((void (*)(FD_ANYARGS))sub_14125e410)(a1, 15); return;
}

void sub_14125e410(struct class_14640f810 *a1)
{
    uint32_t v1;
    uint128_t v2;
    uint128_t local_18;

    v1 = a1->f0x290_32;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 640);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_18, v1, 1,   &v2);
    sub_14125e460(a1, ((char *)((void *)a1)) + 528, v2); return;
}

void sub_14125e460(struct class_14640f810 *a1, void *a2, uint128_t a3)
{
    uint128_t v1;
    uint8_t local_58[32];
    uint8_t local_38[36];

    if (a1->f0x630_16 > 2047) {
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        *(ptr_u *)local_38 = a1;
        v1 = *(uint128_t *)a2;
        *(ptr_u *)local_58 = local_38;
        *(ptr_u *)&local_58[8] = (void *)sub_143481b30;
        *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        *(uint128_t *)&local_38[16] = v1;
        *(uint32_u *)&local_38[32] = a3;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        return;
    }
    sub_142025c40(a1, a2, a3); return;
}

void sub_14125e4d0(struct class_14640f810 *a1)
{
    struct s_14125e4d0_32 *v1;
    struct s_1400b25e0_0 *v2;
    struct s_14125e4d0_33 *v3;

    v1 = (struct s_14125e4d0_32 *)a1->f0x10_64;
    v2 = (struct s_1400b25e0_0 *)sub_1452c44c0(v1);
    if (v2 != NULL) {
        sub_1402191e0(v2, 0xecb48fae);
        sub_1400b25e0(v2, 0x4e947020);
        sub_1400b25e0(v2, 0x6618db8f);
        sub_1402191e0(v2, 0x2571c617);
        sub_1402191e0(v2, 0x17756d7e);
        v1 = (struct s_14125e4d0_32 *)a1->f0x10_64;
    }
    v3 = (struct s_14125e4d0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v3 != NULL) {
        sub_14125d510(v3->f0x1790_64, ((void *)(v3->f0x17a8_64)), 0);
    }
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 16, 0);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 8, 0);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 13, 0);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 19, 0); return;
}

void sub_14125e5a0(struct class_14640f810 *a1)
{
    struct s_1404b8950_0 *r14;
    struct s_14125e5a0_32 *v1;
    uint8_t v2, v8, v29;
    uint64_t v3, v10, v15, v17, v21, v22, v28;
    struct s_14125e5a0_33 *v4;
    void *v5;
    uint32_t v6, v12, v13, v19, v20, v23;
    struct s_1404b8950_0 *v7;
    struct s_14004d4a0_0 *v9;
    bool v11, v16, v18;
    struct s_14125e5a0_34 *v14;
    uint128_t v24, v25;
    float v26, v27;
    uint8_t local_89;
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((a1->f0x5e4_32 & 0x8100000) == 0x100000), 1)) {
        return;
    }
    v1 = (struct s_14125e5a0_32 *)a1->f0x10_64;
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_68);
    sub_14125af90(a1, ((struct s_140001830_35 *)(local_88)), v1);
    v2 = *(uint8_t *)&local_88[20];
    if (__builtin_expect(!!(((v2 ^ 1) | (a1->f0x5e5_8 & 0x40)) == 0), 0)) {
        v3 = 9;
    } else {
        v4 = (struct s_14125e5a0_33 *)sub_140aa1550(v1->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        if (__builtin_expect(!!(v4->f0xcc4_32 == 0 || (v4->f0xce0_8 & 1) != 0), 0)) {
            return;
        }
        sub_14125ea40(a1, ((struct s_14125ea40_1 *)(local_88)), v1);
        *(uint128_u *)(((char *)((void *)a1)) + 620) = *(uint128_u *)&local_88[12];
        v5 = ((char *)((void *)a1)) + 608;
        a1->f0x27c_32 = *(uint32_u *)&local_88[28];
        *(uint128_t *)v5 = *(uint128_t *)local_88;
        if (__builtin_expect(!!(a1->f0x520_32 == 0), 0)) {
            v6 = a1->f0x278_32;
            if (v6 != 0) {
                v7 = (struct s_1404b8950_0 *)sub_1452c44c0(v1);
                if (v7 != NULL) {
                    a1->f0x520_32 = v6;
                    sub_14125c690(local_88, v6);
                    sub_1404b8950(v7, 0x5319c55a, local_88, 0x8000);
                    r14 = v7;
                }
            }
        }
        if ((a1->f0x5e6_8 & 2) == 0) {
            v8 = 0;
        } else {
            v9 = (struct s_14004d4a0_0 *)sub_1452c44c0(v1);
            if (v9 == NULL) {
                v8 = 1;
            } else {
                *(uint8_t *)local_88 = 0;
                if ((uint8_t)sub_14004d4a0(v9, 0x10f4ed993, local_88) == 0 || (*(uint8_t *)local_88 & 1) == 0) {
                    local_89 = 0;
                    v10 = sub_14004d4a0(v9, 0x17b187b9b, &local_89);
                    v8 = (uint8_t)v10 != 0 ? (uint32_t)(local_89 ^ 1) : 1;
                } else {
                    v8 = 0;
                }
            }
            v11 = (v8 & 1) == 0;
            if (__builtin_expect(!!(v11), 0)) {
                a1->f0x5e6_8 = a1->f0x5e6_8 & 0xfd;
            } else if (a1->f0xd4_f32 > 5.0f) {
                a1->f0x5e6_8 = a1->f0x5e6_8 & 0xfd;
            }
            if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 11) != 0) {
                if (v11) goto L_b19;
                if (!(a1->f0xd4_f32 > 0.5f)) goto L_b19;
                v12 = v1->f0x9c_32;
            } else {
                v13 = v1->f0x9c_32;
                if ((uint8_t)sub_145451d40(v13, 171) == 0 || v11) goto L_b19;
                if (!(a1->f0xd4_f32 > 0.5f)) goto L_b19;
                v12 = v13;
            }
            v14 = (struct s_14125e5a0_34 *)sub_1452503a0(v12);
            if (v14 != NULL && (int8_t)v14->f0x420_8 <= -1) {
                v15 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
                if (v15 != 0) {
                    sub_1409d4f50(((struct s_140030170_0 *)(v15 + 8144)), 64);
                }
            }
        }
    L_b19:
        v16 = !((a1->f0x5e4_32 >> 14) & 1);
        v17 = sub_140688e20(a1->f0x27c_32);
        v18 = v2 != 0;
        if (__builtin_expect(!!((uint8_t)v17 == 0 || (v16 | v18) == 0), 0)) {
            v19 = a1->f0x5dc_32;
            v20 = *(uint32_u *)&g_14abbef40;
            if (v19 != 0) {
                v21 = v19;
            } else {
                a1->f0x5dc_32 = v20;
                v21 = v20;
            }
            v22 = sub_144dc06d0(v21, v20);
            if ((uint32_t)v22 < *(uint32_u *)&g_148765248) {
                return;
            }
            v23 = a1->f0x278_32;
            if (v23 != a1->f0x520_32) {
                a1->f0x520_32 = v23;
            }
            sub_14125d840(a1);
            if ((a1->f0x27c_8 & 4) == 0) {
                return;
            }
            if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 19) == 0) {
                return;
            }
            sub_143482180(a1);
            return;
        }
        a1->f0x5dc_32 = 0;
        if ((v8 & 1) != 0) {
            return;
        }
        sub_14125f000(a1, ((struct s_140173500_0 *)(v5)), 1);
        v24 = v_fsub32x4(local_68, *(uint128_u *)(((char *)((void *)a1)) + 528));
        if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 11) == 0 && (a1->f0x5e5_8 & 0x40) == 0) {
            v25 = v_fmul32x4(v24, v24);
            v26 = *(float_u *)&g_148765218;
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            if (!(v26 * v26 > v27)) {
                v28 = sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0);
                if (1.44f > v27 && (uint8_t)v28 != 0) {
                    sub_1412638a0(a1);
                    return;
                }
            }
        }
        v29 = (uint8_t)sub_14125f150(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd4_32);
        if (__builtin_expect(!!(v29 != a1->f0x538_8), 0)) {
            a1->f0x538_8 = v29;
        }
        if (v29 == 0) {
            return;
        }
        if ((uint8_t)sub_140fc3440(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 672)), v1, a1->f0x270_32) == 0) {
            return;
        }
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            return;
        }
        sub_14125f000(a1, ((struct s_140173500_0 *)(v5)), 2);
        v3 = 8;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
    return;
}

void sub_14125ea40(struct class_14640f810 *a1, struct s_14125ea40_1 *a2, struct s_14125ea40_2 *a3)
{
    uint64_t v1;
    void *v2;
    uint8_t local_78[88];

    v1 = ((uint64_t)(sub_1450bd950(a3->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint128_t *)a2 = 0;
        a2->f0xd_64 = 0;
        a2->f0x18_32 = 2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a2->f0x1c_32 = 1;
    } else {
        v2 = (void *)(v1 + 1840);
        sub_14125a400(a1, ((struct s_14125a400_1 *)(local_78)), v2);
        sub_14125eaf0(a1, a2, a3, !((a1->f0x5e4_32 >> 14) & 1), ((uint64_t)(local_78)));
    }
    return;
}

void sub_14125eaf0(struct class_14640f810 *a1, struct s_14125eaf0_1 *a2, struct s_141260e60_1 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14125eaf0_33 *v1;
    struct s_14125eaf0_34 *v2;
    uint128_t v3, v13, v15, v16, v17, v29, v30, v35, v36, v37, v38, v39, v40;
    float v4, v14;
    uint32_t v5, v7, v10, v12, v18, v21, v22, v23, v25, v41;
    struct s_14125eaf0_36 *v6;
    struct s_14125eaf0_37 *v8;
    uint8_t v9;
    uint64_t v11, v20, v24, v26, v27, v28, v31;
    struct s_14125eaf0_42 *v19;
    struct s_14125eaf0_40 *v32;
    struct s_14125eaf0_41 *v33;
    void *v34;
    uint8_t local_128[8];
    uint8_t local_118[28];
    uint32_t local_fc;
    uint8_t local_f8[28];
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14125eaf0_33 *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
    if (v1 != NULL) {
        v2 = (struct s_14125eaf0_34 *)a5;
        if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 11) != 0) {
            ((int8_t (*)(FD_ANYARGS))sub_14142d570)(v1->f0x80_32,   &v3);
            v4 = v1->f0x64_f32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = (uint32_t)((uint8_t)sub_141260e60(a1, a3) ^ 1) << 4;
            v6 = (struct s_14125eaf0_36 *)sub_1454a3c10(a1->f0x57c_32);
            v7 = v1->f0x80_32;
            v8 = (struct s_14125eaf0_37 *)sub_140302620(v6->f0x10_32, ((void *)(v6->f0x18_64)), a4, v7);
            if (v8 == NULL) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v10 = v1->f0x80_32;
                    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                    a2->f0x10_f32 = v4;
                    a2->f0x14_8 = 0;
                    a2->f0x18_32 = v10;
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                    a2->f0x10_f32 = v4;
                    a2->f0x14_8 = 0;
                    a2->f0x18_32 = v7;
                }
                a2->f0x1c_32 = v5;
                v11 = sub_140d27780(((struct s_140aa1750_0 *)(a1)), 21);
            } else {
                v12 = v2->f0x40_32;
                v13 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                v14 = f32_fma(as_f32((uint32_t)v3) * 0.017453292f, v8->f0x10_f32, v4);
                local_88 = *(uint128_t *)(((char *)((void *)v2)) + 32);
                sub_14142d4a0(local_c8, &local_88, v12, v7);
                if (__builtin_expect(!!((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 19) != 0), 1)) {
                    v15 = a1->f0x560_32;
                    v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v8);
                    v17 = (uint32_t)v16;
                    v13 = v_fmuladd32x4(0, *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(*(uint128_t *)local_c8, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)&local_c8[48])));
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v18 = v1->f0x80_32;
                    v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint128_t *)a2 = v13;
                    a2->f0x10_f32 = v14;
                    a2->f0x14_8 = 0;
                    a2->f0x18_32 = v18;
                    if (v19->f0x8_8 != 0) {
                        v20 = v18;
                    } else {
                        sub_1455db994();
                        v20 = v1->f0x80_32;
                    }
                } else {
                    v21 = v1->f0x80_32;
                    *(uint128_t *)a2 = v13;
                    a2->f0x10_f32 = v14;
                    a2->f0x14_8 = 0;
                    a2->f0x18_32 = v21;
                    v20 = v21;
                }
                a2->f0x1c_32 = v5;
                local_78 = v13;
                v11 = sub_14142d5b0(a1, v2, v20, local_c8, ((uint64_t)(&local_78)));
            }
            a2->f0x14_8 = v11;
            return;
        }
        v22 = a1->f0x520_32;
        if (v22 == 0) {
            v23 = v1->f0x80_32;
            if (v23 != 2) {
                if (v23 == 1) {
                    v24 = sub_143481fa0(a1, v2);
                } else {
                    if (__builtin_expect(!!(v23 != 0), 1)) {
                        v25 = v23;
                        *(uint32_u *)local_128 = v25;
                        sub_14142d050(a1, a2, v2, a4, *(uint64_u *)local_128);
                        return;
                    }
                    v26 = v2->f0x38_64;
                    if (v2->f0x30_64 == 0) {
                        if (v26 == 0) goto L_14125ef3e;
                        goto L_14125ef28;
                    }
                    v24 = sub_143481fa0(a1, v2);
                    if (__builtin_expect(!!(v26 != 0), 0)) {
                        v27 = a4;
                        v28 = (uint64_t)(uint8_t)v24 << 1;
                        sub_14142d050(a1, ((struct s_14125ea40_1 *)(local_f8)), v2, v27, (uint32_t)(v28 + 1));
                        sub_14142d050(a1, ((struct s_14125ea40_1 *)(local_118)), v2, v27, (uint32_t)(v28 + 2));
                        if (__builtin_expect(!!((uint8_t)sub_140688e20(local_dc) == 0), 0)) {
                            v29 = *(uint128_u *)&local_118[12];
                            v30 = *(uint128_t *)local_118;
                            v31 = (uint64_t)&local_fc;
                        } else if ((uint8_t)sub_140688e20(local_fc) == 0) {
                            v29 = *(uint128_u *)&local_f8[12];
                            v30 = *(uint128_t *)local_f8;
                            v31 = (uint64_t)&local_dc;
                        } else {
                            v32 = (struct s_14125eaf0_40 *)v2->f0x30_64;
                            sub_144f7ad70(v32->f0x8_32, v32->f0xc_8, &local_d8, ((struct s_140005a50_0 *)(((char *)((void *)v32)) + 16)));
                            v33 = (struct s_14125eaf0_41 *)v2->f0x38_64;
                            v34 = ((char *)((void *)v2)) + 32;
                            v35 = v_fsub32x4(local_d8, *(uint128_u *)v34);
                            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                            sub_144f7ad70(v33->f0x8_32, v33->f0xc_8, &local_d8, ((struct s_140005a50_0 *)(((char *)((void *)v33)) + 16)));
                            v38 = v_fsub32x4(local_d8, *(uint128_u *)v34);
                            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) {
                                v29 = *(uint128_u *)&local_118[12];
                                v30 = *(uint128_t *)local_118;
                                v31 = (uint64_t)&local_fc;
                            } else {
                                v29 = *(uint128_u *)&local_f8[12];
                                v30 = *(uint128_t *)local_f8;
                                v31 = (uint64_t)&local_dc;
                            }
                        }
                        *(uint128_u *)(((char *)((void *)a2)) + 12) = v29;
                        *(uint128_t *)a2 = v30;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        a2->f0x1c_32 = *(uint32_u *)v31;
                        return;
                    }
                }
                if (__builtin_expect(!!((uint8_t)v24 == 0), 0)) {
                    *(uint32_u *)local_128 = 1;
                    sub_14142d050(a1, a2, v2, a4, *(uint64_u *)local_128);
                    return;
                }
                *(uint32_u *)local_128 = 3;
                sub_14142d050(a1, a2, v2, a4, *(uint64_u *)local_128);
                return;
            }
        L_14125ef28:
            if ((uint8_t)sub_143481fa0(a1, v2) == 0) {
                *(uint32_u *)local_128 = 2;
            } else {
                *(uint32_u *)local_128 = 4;
            }
        } else {
            v41 = v22;
            *(uint32_u *)local_128 = v41;
        }
        sub_14142d050(a1, a2, v2, a4, *(uint64_u *)local_128);
        return;
    }
L_14125ef3e:
    *(uint128_t *)a2 = 0;
    a2->f0xd_64 = 0;
    a2->f0x18_32 = 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a2->f0x1c_32 = 2;
    return;
}

struct s_14125f000_16 *sub_14125f000(struct class_14640f810 *a1, struct s_14125f000_1 *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4;
    struct s_14125f000_16 *v5;
    uint128_t local_78;
    uint8_t local_68[25];
    uint8_t local_48[25];

    sub_14125f120(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140030e90_1 *)(local_68)), a2->f0x10_32, a3);
    sub_144fb81a0(((struct s_140030e40_0 *)(local_68)), &local_78, 1);
    v1 = ((char *)((void *)a1)) + 944;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, local_78)) & 7) != 0) {
        *(uint128_t *)v1 = local_78;
    }
    v2 = a2->f0x18_32;
    if (__builtin_expect(!!(v2 != a1->f0x520_32), 0)) {
        a1->f0x520_32 = v2;
    }
    v4 = *(uint8_t *)&local_68[24];
    v3 = *(uint64_u *)&local_68[16];
    *(uint128_t *)local_48 = *(uint128_t *)local_68;
    *(uint64_u *)&local_48[16] = v3;
    *(uint8_t *)&local_48[24] = v4;
    sub_14125bab0(a1, ((struct s_140030e90_1 *)(local_48)), a3);
    if (a3 == 1) {
        sub_14125c1b0(a1, a2);
    }
    sub_141260520(a1, a2);
    v5 = (struct s_14125f000_16 *)sub_1450bd950(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v5 != NULL) {
        *(uint128_t *)(((char *)((void *)v5)) + 5920) = *(uint128_t *)a2;
        *(uint64_u *)(((char *)((void *)v5)) + 5936) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)v5)) + 5944) = 0x7f8000007f800000;
        v5->f0x1740_32 = 0x7f7fffff;
    }
    return v5;
}

void sub_14125f120(struct s_14125e030_0 *a1, struct s_14125f120_1 *a2, uint128_t a3, uint32_t a4)
{
    if (a4 != 1) {
        sub_14125e030(a1, a2); return;
    }
    *(uint128_t *)a2 = 0;
    a2->f0x10_64 = 0x3f00000000000000;
    a2->f0x18_8 = 2;
    sub_144e2d0f0(a2, a3); return;
}

int32_t sub_14125f150(struct class_14640f810 *a1, struct s_14125f150_1 *a2, uint128_t a3)
{
    uint64_t rbx;
    uint32_t v1, v8, v14;
    struct s_14125f150_32 *v2;
    struct s_1405b7a50_0 *v3;
    struct s_14125f150_33 *v4;
    uint64_t v5, v6, v7, v9, v12, v13, v15, v16;
    struct s_14125f150_35 *v10;
    float v11;

    if ((uint8_t)sub_144f3a020(a2->f0x9c_32, 1) != 0) {
        return 0;
    }
    v1 = a1->f0x5e4_32;
    if ((v1 & 0x2400000) != 0) {
        return 0;
    }
    if ((v1 >> 23) & 1) {
        if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 19) != 0) {
            v2 = (struct s_14125f150_32 *)sub_144da10f0(a2->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_1405b7a50_0 *)sub_145203960(((void *)(v2->f0x650_64)), ((void *)(v2->f0x660_64)), 434, 1);
                if (v3 != NULL) {
                    v4 = (struct s_14125f150_33 *)sub_1405b7a50(v3);
                    if (v4 != NULL && (v4->f0x56_8 & 2) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v5 = sub_14534c8f0(a2);
    v6 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
        v7 = sub_144ef6280(a2->f0x9c_32);
        if (v7 == 0) {
            if ((uint32_t)sub_14125a2d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x5e4_32) == 2) goto L_b18;
            v6 = 0;
            v8 = (v6 & 0xffffffffffffff00) | (((uint8_t)v6 ^ 1) & (uint8_t)sub_143481bc0(a1, a3));
            return v8;
        }
        if (*(int8_t *)(v7 + 49) >= 0) {
            v6 = (rbx & 0xffffffffffffff00) | (*(uint8_t *)(v7 + 189) >> 7);
        }
    }
    v9 = sub_14125a2d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x5e4_32);
    if (__builtin_expect(!!((uint32_t)v9 != 2), 0)) {
        v8 = (v6 & 0xffffffffffffff00) | (((uint8_t)v6 ^ 1) & (uint8_t)sub_143481bc0(a1, a3));
        return v8;
    }
    if ((uint8_t)v6 != 0) {
        return (v9 & 0xffffffffffffff00) | 2;
    }
L_b18:
    v10 = (struct s_14125f150_35 *)sub_14526f770(a2->f0x9c_32);
    if (v10 != NULL) {
        if ((int8_t)v10->f0x15da_8 < 0) {
            return ((uint64_t)v10 & 0xffffffffffffff00) | 3;
        }
        v8 = ((uint64_t)v10 & 0xffffffffffffff00) | 2;
        if ((v10->f0x15c9_8 & 4) != 0) {
            return v8;
        }
        v11 = v10->f0x176c_f32;
        if (v11 > 0.0f) {
            v12 = *(uint64_u *)&g_146df5b88;
            v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            *(uint64_u *)&g_146df5b88 = v13;
            if (v11 > (float)(int32_t)((uint32_t)v13 & 0x7fff) * 3.051851e-5f) {
                return v8;
            }
        }
    }
    v14 = *(uint32_u *)(a1->f0x10_64 + 156);
    v15 = sub_145451d40(v14, 140);
    if ((uint8_t)v15 != 0) {
        return (v15 & 0xffffffffffffff00) | 2;
    }
    v16 = sub_145451d40(v14, 23);
    return (v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 3);
}

void sub_14125f330(struct class_14640f810 *a1)
{
    uint64_t rbx;
    struct s_140079270_0 *v1;
    struct s_14125f330_32 *v2, *v17;
    uint128_t v3, v4, v15, v16;
    uint8_t v5;
    void *v6, *v10;
    uint64_t v7, v11, v12, v14, v19;
    struct s_14125f330_33 *v8;
    uint32_t v9;
    float v13;
    struct s_1404b8950_0 *v18;
    uint8_t local_78[4];
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_58, local_78);
    sub_14125c1b0(a1, local_78);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 15, 1);
    sub_14125c3e0(a1, 0, 2, 0, 0);
    *(uint8_t *)local_78 = 1;
    sub_1408819c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0xee2391c, local_78, (__clobbered_r9 & 0xffffffffffff0000) | 2);
    v1 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_14125c1c0(((struct s_140aa1750_0 *)(a1)), 5);
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 24) != 0), 0)) {
        v2 = (struct s_14125f330_32 *)a1->f0x10_64;
        *(uint8_t *)local_78 = 0;
        sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 1048)), ((uint64_t)(local_78)), 0xadd6749b, v2);
        *(uint8_t *)local_78 = 1;
        sub_1408819c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x2fc0b33, local_78, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
        rbx = (uint64_t)local_78;
        v3 = 0x41f00000;
    } else {
        v3 = 0x43340000;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
    v5 = 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
            v6 = ((char *)((void *)a1)) + 672;
            local_68 = v4;
            sub_14125bef0(((struct class_1466e16d8 *)(v6)), &local_68);
            sub_14125bcc0(((struct class_1466e16d8 *)(v6)), insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.017453292f), 0, 32));
            v7 = sub_14125f5f0(a1);
            if ((uint32_t)v7 != 6) {
                v8 = (struct s_14125f330_33 *)sub_14125fc50(a1->f0x580_32, (uint32_t)v7);
                if (v8 != NULL) {
                    v9 = v8->f0x4_32;
                    if (v9 != 0) {
                        v10 = (void *)v8->f0x8_64;
                        v11 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6);
                        v12 = 0;
                        v13 = as_f32((uint32_t)v3);
                        do {
                            v14 = v12 + 80;
                            v13 = f32_min_x86(*(float_u *)(((char *)(v10)) + v12 + 72), v13);
                            v12 = v14;
                        } while (v11 != v12);
                        v3 = (uint128_t)as_u32(v13);
                    }
                }
                if (180.0f > as_f32((uint32_t)v3)) {
                    sub_14125bcc0(((struct class_1466e16d8 *)(v6)), insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.017453292f), 0, 32));
                    v15 = sub_140914160(((struct class_1466e16d8 *)(v6)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(v6, a1->f0x10_64,   &v16);
                    v17 = (struct s_14125f330_32 *)a1->f0x10_64;
                    v5 = (uint8_t)sub_140fc3660(v17->f0x9c_32, v16, v15);
                    v18 = (struct s_1404b8950_0 *)sub_1452c44c0(v17);
                    if (v18 != NULL) {
                        *(uint32_u *)local_78 = ((uint64_t)((uint32_t)v7 != 5) << 1) + 1;
                        sub_1404b8950(v18, 0x8562558, local_78, 0x8000);
                    }
                }
            }
        }
    }
    v19 = sub_144eea730(v1, 1, 0);
    if (v5 == 0 || (uint8_t)v19 == 0) {
        sub_1412615e0(a1, insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.017453292f), 0, 32));
    }
    sub_14125c1c0(((struct s_140aa1750_0 *)(a1)), 5);
    sub_144ecf9b0(); return;
}

int32_t sub_14125f5f0(struct class_14640f810 *a1)
{
    struct s_14125f5f0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14125f5f0_32 *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
    if (v1 == NULL) {
        v2 = 6;
    } else {
        v3 = v1->f0xd0_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v2 = 31 - clz32(-v3 & v3);
        } else {
            v2 = 6;
        }
    }
    return v2;
}

void sub_14125f630(struct class_14640f810 *a1)
{
    struct s_14125b0c0_2 *v1;
    uint8_t v2;
    uint8_t local_30[21];

    v1 = (struct s_14125b0c0_2 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
            sub_14125af90(a1, ((struct s_140001830_35 *)(local_30)), v1);
            v2 = *(uint8_t *)&local_30[20];
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2 != 1 ? (uint32_t)((uint64_t)(v2 == 2) * 3 + 2) : 16);
        }
    }
    return;
}

void sub_14125f690(struct class_14640f810 *a1)
{
    struct s_14125f690_33 *v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[25];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(&g_14aaf3f98)));
    sub_14125c3e0(a1, 1, 1, 1, 0);
    sub_140881990(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0xdfff0cc9, 1, __noarg);
    a1->f0x5dc_32 = 0;
    v1 = (struct s_14125f690_33 *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
    if (v1 != NULL) {
        local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_88, local_58);
        if (__builtin_expect(!!((uint8_t)sub_14125f870(a1, v1, v1->f0x80_32, local_58) != 0), 0)) {
            sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 14, 1);
            sub_1412624a0(a1, 1);
        } else {
            sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 14, 0);
        }
    }
    sub_14125c300(a1, 1, 1, 1);
    local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_98, local_68);
    sub_14125c1b0(a1, local_68);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
    local_a8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_a8, &local_78);
    v3 = v_fsub32x4(v2, local_78);
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0x3f00000000000000;
    *(uint8_t *)&local_48[24] = 2;
    local_b8 = v3;
    sub_1452444e0(local_48, &local_b8);
    sub_14125bab0(a1, ((struct s_140030e90_1 *)(local_48)), 1);
    sub_14125bdf0(a1);
    v4 = ((uint64_t)(sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v4 != 0) {
        sub_14166ac50(((struct s_140886070_0 *)(v4 + 1928)));
    }
    sub_14125e350(a1);
    sub_14125fa20(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_144ecf9b0();
    return;
}

int32_t sub_14125f870(struct class_14640f810 *a1, struct s_14125f870_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v6;
    uint128_t v2, v4, v8;
    void *v3;
    uint64_t v5;
    float v7;
    uint32_t local_e4;
    uint8_t local_e0[21];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[36];
    uint8_t local_68[36];

    if (__builtin_expect(!!(a2->f0x80_32 == 0), 1)) {
        return 0;
    }
    v1 = a2->f0x64_32;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v3 = ((char *)((void *)a1)) + 1120;
    v4 = *(uint128_t *)v3;
    local_c8 = v4;
    local_b8 = v2;
    v5 = sub_140301cf0(&local_b8, v1, &local_c8, a3);
    if ((uint8_t)sub_14125f9f0((uint32_t)v5, a3) == 0) {
        return 0;
    }
    *(uint128_t *)local_68 = *(uint128_t *)a4;
    *(uint128_t *)&local_68[16] = v4;
    *(uint32_u *)&local_68[32] = 1;
    sub_14125b0c0(a1, ((struct s_14125b0c0_1 *)(local_e0)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_68);
    if (*(uint8_t *)&local_e0[20] != 1) {
        return 0;
    }
    v6 = ((uint64_t)local_e0 & 0xffffffffffffff00) | 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) == 0) {
        return v6;
    }
    if (!(0.0f >= a2->f0x9c_f32)) {
        return v6;
    }
    v7 = a1->f0x270_f32;
    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 != 0.0f), (uint128_t)as_u32(v7), (uint128_t)a2->f0x64_32);
    local_a8 = *(uint128_t *)a4;
    sub_14125fb80(local_98, &local_a8, v8, a3);
    *(uint128_t *)&local_98[16] = *(uint128_t *)v3;
    *(uint32_u *)&local_98[32] = 1;
    sub_14125b0c0(a1, ((struct s_14125b0c0_1 *)(local_e0)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_98);
    if (__builtin_expect(!!(*(uint8_t *)&local_e0[20] == 0), 1)) {
        sub_141261f10(a1, &local_e4, *(uint32_u *)local_e0);
        if (local_e4 != 0) {
            return v6;
        }
    }
    return 0;
}

int8_t sub_14125f9f0(uint32_t a1, uint32_t a2)
{
    return (a1 == a2) | ((((uint8_t)(a2 ^ a1) & 1) == 0) & (((uint8_t)a1 != 0) & ((uint8_t)a2 != 0)));
}

void sub_14125fa20(struct s_14125fa20_0 *a1)
{
    struct s_14004d4a0_0 *v1;
    uint64_t v2, v3, v9;
    struct s_14125fa20_32 *v4;
    uint32_t v5, v8;
    uint8_t v6;
    struct s_14125fa20_33 *v7;
    uint8_t local_1e9;
    uint8_t local_1e8[228];
    uint8_t local_c8[173];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320a0) == 0) {
        return;
    }
    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        return;
    }
    local_1e9 = 0;
    sub_14004d4a0(v1, 0xe49b665, &local_1e9);
    if (__builtin_expect(!!((local_1e9 & 1) == 0), 1)) {
        return;
    }
    v2 = sub_144f3aef0(a1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = sub_1450e52e0(((void *)(v2 + 16)), 204);
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 204)   > 3500) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v4 = (struct s_14125fa20_32 *)sub_140a60b10(a1, 0, ((void *)(__noarg)), __noarg);
    if (v4 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = v4->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[56] = v5;
    *(uint32_u *)&local_c8[16] = 0x727b8d12;
    *(uint8_t *)&local_1e8[25] = 1;
    *(uint32_u *)&local_c8[96] = 1;
    *(uint8_t *)&local_c8[172] = 1;
    if (__builtin_expect(!!((uint8_t)sub_140fbd330(a1, ((struct s_140fbd330_1 *)(local_1e8))) != 0), 0)) {
        sub_141774140(&g_147c320a0, 8000, 0x4650);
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

void sub_14125fb80(void *a1, void *a2, uint128_t a3, uint32_t a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_68;
    uint8_t local_58[25];

    if (__builtin_expect(!!(a4 == 0), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
    } else {
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        sub_144e2d0f0(local_58, a3);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_58)), &local_68, 1);
        v1 = local_68;
        ((int8_t (*)(FD_ANYARGS))sub_14142d570)(a4,   &v2);
        v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.8f);
        *(uint128_t *)a1 = v_fmuladd32x4(v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000))), v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a2);
    }
    return;
}

void *sub_14125fc50(uint32_t a1, uint32_t a2)
{
    struct s_14125fc50_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v9, v12, v14, v15, v17;
    void *v4, *v10, *v13;
    uint128_t v7, v11;
    bool v16;
    uint32_t local_c;

    sub_14125fd40(&local_c, a2);
    v1 = (struct s_14125fc50_32 *)sub_140d27820(a1);
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x10_64;
    } else {
        v5 = local_c;
        v4 = (void *)v1->f0x10_64;
        v6 = v2 - 1;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v4)) + (uint64_t)v9 * 656;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 40) == v5) {
                        v3 = v15 | (v9 << 4);
                        v16 = v3 == -1;
                        return (void *)(v16 ? 0 : (v16 ? 0 : (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8);
                    }
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
    v16 = v3 == -1;
    return (void *)(v16 ? 0 : (v16 ? 0 : (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8);
}

void sub_14125fd40(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 6) {
        v1 = 0x1d632ba1;
    } else {
        v1 = *(uint32_u *)(g_1464188f4 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_14125fd60(struct class_14640f810 *a1)
{
    struct s_14125fd60_33 *v1, *v3;
    struct s_140c3e100_2 *v2;
    struct s_140264ac0_0 *v4;
    struct s_14125fd60_34 *v5;
    void *v6, *v25, *v28;
    uint128_t v7, v8, v9, v10, v16, v22;
    uint64_t v11, v18, v19, v21, v23;
    struct s_14125fd60_35 *v12;
    struct s_14125fd60_36 *v13;
    int32_t v14, v15, v24, v27;
    struct s_1404b8950_0 *v17;
    uint8_t v20;
    bool v26;
    struct s_14125fd60_38 *v29;
    struct s_14125fd60_40 *v30;
    struct s_14125fd60_39 *v31;
    uint8_t local_e9;
    uint128_t local_e8;
    uint8_t local_d8[25];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14125fd60_33 *)a1->f0x10_64;
    v2 = (struct s_140c3e100_2 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_140c3e1c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 976)), 0x21a47f15, v2);
        sub_140c3e1c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 1000)), 0x69a4afa, v2);
        sub_140c3e100(((struct class_146400d50 *)(((char *)((void *)a1)) + 1072)), 0xec114c5b, v2);
        sub_140c3e100(((struct class_146400d50 *)(((char *)((void *)a1)) + 1096)), 0x5e75cb29, v2);
    }
    sub_141260560(a1, 4);
    v3 = (struct s_14125fd60_33 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_145451d40(v3->f0x9c_32, 168) != 0), 0)) {
        sub_141260560(a1, 11);
        v3 = (struct s_14125fd60_33 *)a1->f0x10_64;
    }
    v4 = (struct s_140264ac0_0 *)sub_1452c44c0(v3);
    if (v4 != NULL) {
        local_e9 = 255;
        sub_1409e5a90(v4, 0x4b9b71a5, ((uint64_t)(sub_14347f1a0)), a1, ((uint64_t)(&local_e9)));
        *(uint8_t *)local_d8 = 1;
        sub_140264ac0(v4, 0x9105fb0, local_d8, 0x8000);
        *(uint8_t *)local_d8 = 1;
        sub_140264ac0(v4, 0x5e5856b0, local_d8, 0x8000);
    }
    sub_1412605a0(a1);
    v5 = (struct s_14125fd60_34 *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
    v6 = ((char *)((void *)v1)) + 112;
    local_98 = *(uint128_t *)v6;
    sub_144dc3790(&local_98, &local_58);
    v7 = *(uint128_t *)(((char *)((void *)v5)) + 64);
    v8 = v_fsub32x4(v7, local_58);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (0.0025000002f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
        local_68 = v_fsub32x4(v7, v_shuffle32x4(v7, (uint128_t)a1->f0x558_32, -1, -1, 4, -1));
        sub_14125d530(a1, &local_68);
    }
    v11 = ((uint64_t)(sub_1450bd950(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v11 != 0) {
        sub_141260530(a1, &local_78);
        *(uint128_t *)(v11 + 1872) = local_78;
    }
    v12 = (struct s_14125fd60_35 *)sub_144e63d10(v1->f0x9c_32);
    if (v12 != NULL) {
        v13 = (struct s_14125fd60_36 *)sub_1450021b0(v12->f0x688_64);
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            if ((uint8_t)sub_144ff6c80(v13->f0x30_8, v13->f0x9c_32) != 0) {
                sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 5, 1);
                sub_141260560(a1, 7);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_t *)(((char *)((void *)a1)) + 608) = 0;
    a1->f0x26d_64 = 0;
    a1->f0x278_64 = 0x100000002;
    v14 = v5->f0x64_32;
    *(uint128_t *)local_d8 = 0;
    *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_d8[24] = 2;
    sub_144e2d0f0(local_d8, v14);
    sub_144fb81a0(((struct s_140030e40_0 *)(local_d8)), &local_e8, 1);
    *(uint128_t *)(((char *)((void *)a1)) + 960) = local_e8;
    *(uint128_t *)local_d8 = 0;
    sub_1451b9ca0(((char *)((void *)a1)) + 576, local_d8);
    v15 = v5->f0x80_32;
    if (v15 != a1->f0x520_32) {
        a1->f0x520_32 = v15;
    }
    local_a8 = *(uint128_t *)v6;
    sub_144dc3790(&local_a8, local_d8);
    sub_14125c1b0(a1, local_d8);
    ((void * (*)(FD_ANYARGS))sub_141260530)(a1, &local_e8,   &v16);
    *(uint128_t *)local_d8 = v_fadd32x4(v_shuffle32x4(v16, (uint128_t)a1->f0x558_32, -1, -1, 4, -1), local_e8);
    sub_141260520(a1, local_d8);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 6, 0);
    v17 = (struct s_1404b8950_0 *)((uint64_t (*)(FD_ANYARGS))sub_1452c44c0)(v1, 6, 0);
    if (v17 != NULL) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d27780)(a1, 0, 0)   != 0) {
            v18 = (uint64_t)&g_14640f800;
            sub_1404b8950(v17, 0x5e3078b5, ((void *)(v18)), 0x8000);
        } else if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 1) != 0) {
            v19 = (uint64_t)&g_14640f804;
            sub_1404b8950(v17, 0x5e3078b5, ((void *)(v19)), 0x8000);
        }
    }
    sub_140aa1750(a1);
    sub_14125af90(a1, ((struct s_140001830_35 *)(local_d8)), v1);
    v20 = *(uint8_t *)&local_d8[20];
    if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 23) != 0) {
        sub_14125d840(a1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 6) != 0), 0)) {
        sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 17, 1);
        v21 = 5;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 2) != 0), 0)) {
        ((void * (*)(FD_ANYARGS))sub_141260530)(a1, &local_e8,   &v22);
        *(uint128_t *)local_d8 = v_fadd32x4(v_shuffle32x4(v22, (uint128_t)a1->f0x558_32, -1, -1, 4, -1), local_e8);
        sub_14125c1b0(a1, local_d8);
        sub_141260520(a1, ((char *)((void *)a1)) + 528);
        sub_1411f2b40(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 672)), v5->f0x64_32);
        v21 = 1;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
    }
    v23 = sub_140d27780(((struct s_140aa1750_0 *)(a1)), 8);
    v24 = v5->f0xd0_32;
    if (__builtin_expect(!!((uint8_t)v23 != 0), 0)) {
        if (v24 != 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 1456) = *(uint128_t *)(((char *)((void *)v5)) + 240);
        }
        v21 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
    }
    if (v24 != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 1456) = *(uint128_t *)(((char *)((void *)v5)) + 240);
        v21 = 2;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
    }
    if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 16) != 0) {
        v25 = ((char *)((void *)a1)) + 1512;
        sub_14125c6b0(((struct s_140aa1510_0 *)(v25)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
        sub_145747fe0(((struct s_140aa1510_0 *)(v25)));
        v21 = 15;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
    }
    if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 3) != 0) {
        v21 = 2;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 1) != 0), 0)) {
        sub_145747b00(a1); return;
    }
    if (v20 == 1) {
        local_b8 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_b8, local_88);
        v26 = (uint8_t)sub_14125f870(a1, v5, v5->f0x80_32, local_88) != 0;
        if (v26) {
            sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 14, 1);
        }
        v27 = v5->f0x64_32;
        *(uint128_t *)local_d8 = 0;
        *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_d8[24] = 2;
        sub_144e2d0f0(local_d8, v27);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_d8)), &local_e8, 1);
        v28 = ((char *)((void *)a1)) + 944;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v28, local_e8)) & 7) != 0) {
            *(uint128_t *)v28 = local_e8;
        }
        v29 = (struct s_14125fd60_38 *)sub_144d9f7c0(v1->f0x9c_32);
        if (__builtin_expect(!!(v29 != NULL), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_144f14c70(v29->f0x14_32, 1) != 0), 0)) {
                sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 26, 1);
                v21 = 16;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
            }
        }
        if (__builtin_expect(!!(v26), 0)) {
            v21 = 16;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
        }
        v21 = 10;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
    }
    if (__builtin_expect(!!(v20 == 2), 0)) {
        if (v5->f0x80_32 != 0) {
            sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 17, 1);
            v21 = 5;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
        }
        v30 = (struct s_14125fd60_40 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v30 == NULL) {
            v21 = 16;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_144f14c70(v30->f0x14_32, 1) == 0), 1)) {
            v21 = 16;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
        }
        v21 = 9;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
    }
    if (v20 != 0) {
        return;
    }
    if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 12) == 0) {
        sub_145747b00(a1); return;
    }
    v31 = (struct s_14125fd60_39 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v31 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144f14c70(v31->f0x14_32, 1) != 0), 0)) {
            v21 = 9;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
        }
    }
    sub_141260560(a1, 7);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 2, 1);
    v21 = 2;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v21); return;
}

void sub_141260520(struct class_14640f810 *a1, void *a2)
{
    sub_1451b9ca0(((char *)((void *)a1)) + 480, a2); return;
}

void *sub_141260530(struct class_14640f810 *a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + 64);
    }
    return v1;
}

void sub_141260560(struct class_14640f810 *a1, uint32_t a2)
{
    struct s_141260560_32 *v1;
    uint32_t v2;

    v1 = (struct s_141260560_32 *)sub_140d273d0(((struct s_140aa1750_0 *)(a1)));
    if (v1 != NULL) {
        v2 = v1->f0xb8_32;
        if (!((v2 >> (a2 & 0x1f)) & 1)) {
            v1->f0xb8_32 = v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
        }
    }
    return;
}

struct s_1412605a0_16 *sub_1412605a0(struct class_14640f810 *a1)
{
    uint32_t v1, v3;
    struct s_1412605a0_34 *v2;
    struct s_1412605a0_33 *v4;
    struct s_1412605a0_16 *v5;

    v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 556);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(uint32_u *)&g_14a9e88f8;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v4 = ((struct s_1412605a0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v1 % v3) << 3))));
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                while (v4->f0x0_32 != v1) {
                    v4 = (struct s_1412605a0_33 *)v4->f0x10_64;
                    if (v4 == NULL) {
                        v2 = NULL;
                        goto L_b8;
                    }
                }
                v2 = (struct s_1412605a0_34 *)v4->f0x8_64;
            }
        }
    }
L_b8:
    a1->f0x55c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2);
    a1->f0x560_32 = (uint32_t)sub_14125b340(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v5 = (struct s_1412605a0_16 *)a1->f0x10_64;
    a1->f0x558_f32 = (v5->f0x5c_f32 + 1.0f) * v2->f0x28_f32;
    return v5;
}

void sub_141260640(struct class_14640f810 *a1)
{
    struct s_140264ac0_0 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[25];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140264ac0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        local_69 = 1;
        sub_140264ac0(v1, 0xdfff0cc9, &local_69, 0x8000);
        local_69 = 1;
        sub_140264ac0(v1, 0x5ea576df, &local_69, 0x8000);
    }
    sub_14125c3e0(a1, 1, 1, 4, a1->f0x520_32);
    v2 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v2 != 0) {
        v3 = (void *)(v2 + 6016);
        sub_14125d560(((struct s_14125d560_0 *)(v3)), 1);
    }
    sub_14125c300(a1, 1, 1, 1);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 944);
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0x3f00000000000000;
    *(uint8_t *)&local_48[24] = 2;
    local_68 = v4;
    sub_1452444e0(local_48, &local_68);
    sub_14125bab0(a1, ((struct s_140030e90_1 *)(local_48)), 1);
    if ((a1->f0x5e5_8 & 0x10) != 0) {
        local_58 = *(uint128_t *)&g_14a954e40;
        sub_1412612a0(a1, ((struct s_14007c4d0_32 *)(&local_58)));
    }
    sub_144ecf9b0();
    return;
}

int8_t sub_141260780(struct s_141260780_0 *a1)
{
    struct s_141260780_32 *v1;
    uint32_t v2;
    bool v3;
    int32_t v4;

    if (__builtin_expect(!!(a1->f0x3d8_16 == 0), 1)) {
        return 0;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 968));
    v2 = 0;
    do {
        v3 = *(uint32_u *)(v1->f0x8_64 + (uint64_t)v2 * 40 + 4) == 0xe8f00109;
        if (v3) break;
        v4 = v2 + 1;
        if (v4 < v1->f0x10_16) {
            v2 = v4;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return v3;
}

void sub_1412607e0(struct class_14640f810 *a1, void *a2)
{
    void *v1, *v4, *v6, *v9;
    uint128_t v2, v3, v7, v8;
    uint32_t v5;
    uint64_t v10;
    struct s_1412607e0_32 *v11;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = ((char *)((void *)a1)) + 1120;
    v2 = *(uint128_t *)v1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0), 0)) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 944);
        v4 = ((char *)((void *)a1)) + 640;
        a1->f0x290_64 = 0x3f00000000000000;
        a1->f0x298_8 = 2;
        local_88 = v3;
        sub_1452444e0(v4, &local_88);
        v5 = a1->f0x290_32;
        v6 = ((char *)((void *)a1)) + 672;
        local_98 = *(uint128_t *)v4;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v5, 1,   &v7);
        sub_1411f2b40(((struct class_1466e16d8 *)(v6)), v7);
    } else {
        local_58 = *(uint128_t *)a2;
        sub_144dc3790(&local_58, &local_38);
        v8 = v_fsub32x4(v2, local_38);
        a1->f0x290_64 = 0x3f00000000000000;
        a1->f0x298_8 = 2;
        local_68 = v8;
        sub_1452444e0(((char *)((void *)a1)) + 640, &local_68);
        local_78 = *(uint128_t *)v1;
        sub_14125bef0(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 672)), &local_78);
    }
    v9 = ((char *)((void *)a1)) + 976;
    sub_144fb8210(((struct s_140030e40_0 *)(((char *)((void *)a1)) + 640)), local_48, 1);
    sub_1404ddea0(((struct class_146400d50 *)(v9)), ((uint64_t)(local_48)));
    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 23) == 0) {
        v10 = 14;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v10); return;
    }
    if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 8) == 0) {
        v10 = 14;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v10); return;
    }
    v11 = (struct s_1412607e0_32 *)((void * (*)(FD_ANYARGS))sub_140d277b0)(a1, 14);
    if (v11 != NULL && v11->f0xd0_32 != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 1456) = *(uint128_t *)(((char *)((void *)v11)) + 240);
    }
    v10 = 2;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v10); return;
}

void sub_1412609b0(struct class_14640f810 *a1)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = a1->f0x290_32;
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 640);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v2, 1,   &v3);
        local_58 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_58, local_38);
        sub_14125e460(a1, local_38, v3);
    }
    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    return;
}

void sub_141260a50(struct s_14077d170_0 *a1)
{
    uint8_t local_38[16];
    uint8_t local_28[32];

    if ((uint8_t)sub_14077d170(a1) != 0) {
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_143c95600;
        *(ptr_u *)local_38 = a1;
        *(uint8_t *)&local_38[8] = 0;
        *(uint32_u *)&local_38[12] = 0;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    return;
}

void sub_141260ab0(struct class_14640f810 *a1)
{
    uint128_t v1, v3, v4, v5, v6, v7, v11, v12, v14;
    struct s_141260ab0_32 *v2;
    struct s_141260ab0_36 *v8;
    uint64_t v9;
    struct s_141260ab0_33 *v10;
    float v13;
    uint32_t v15, v17, v18, v19, v20, v21, v22, v23;
    struct s_141260ab0_35 *v16;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_80[21];
    uint8_t local_68[25];

    local_118 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
    v1 = local_118;
    v2 = (struct s_141260ab0_32 *)a1->f0x10_64;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
            local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_b8, &local_98);
            v3 = v_fsub32x4(v1, local_98);
            *(uint128_t *)local_68 = 0;
            *(uint64_u *)&local_68[16] = 0x3f00000000000000;
            *(uint8_t *)&local_68[24] = 2;
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            local_c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
            sub_1452444e0(local_68, &local_c8);
            sub_14125bab0(a1, ((struct s_140030e90_1 *)(local_68)), 2);
        }
    }
    sub_14125af90(a1, ((struct s_140001830_35 *)(local_80)), v2);
    if (__builtin_expect(!!(*(uint8_t *)&local_80[20] == 1), 0)) {
        v8 = (struct s_141260ab0_36 *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
        if (v8 != NULL) {
            if (__builtin_expect(!!(v8->f0x9c_f32 > 0.0f), 0)) {
                if ((uint8_t)sub_141260e60(a1, v2) == 0) goto L_b4;
            }
        }
        sub_14125a300(a1, ((struct s_14125a300_1 *)(local_f8)), v2->f0x9c_32);
        if (*(uint8_t *)&local_f8[16] == 1) {
            sub_1412636e0(a1, ((struct s_140050480_35 *)(local_f8)), &local_118);
            v9 = 17;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
            return;
        }
    }
L_b4:
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 436) == 0) {
        return;
    }
    v10 = (struct s_141260ab0_33 *)((void * (*)(FD_ANYARGS))sub_140aa1550)(v2->f0x9c_32, 180);
    if (__builtin_expect(!!((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 1) == 0), 1)) {
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(sub_140d277b0(((struct s_140aa1750_0 *)(a1))))) + 128) != 0), 0)) {
            if (v10 == NULL || v10->f0xcc4_32 == 0 || (v10->f0xce0_8 & 1) != 0) {
                return;
            }
            local_d8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_d8, &local_108);
            v11 = v_fsub32x4(local_108, *(uint128_u *)(((char *)((void *)v10)) + 32));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = a1->f0x55c_f32;
            v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > v13 * v13) {
                local_a8 = local_108;
                sub_1402b5e30(((struct s_1402b5e30_0 *)(v10)), &local_a8);
            }
            sub_14125ea40(a1, ((struct s_14125ea40_1 *)(local_f8)), v2);
            *(uint128_u *)(((char *)((void *)a1)) + 620) = *(uint128_u *)&local_f8[12];
            *(uint128_t *)(((char *)((void *)a1)) + 608) = *(uint128_t *)local_f8;
            v15 = *(uint32_u *)&local_f8[28];
            a1->f0x27c_32 = v15;
            if ((uint8_t)sub_140688e20(v15) == 0) goto L_b8;
            sub_14125f000(a1, ((struct s_140173500_0 *)(local_f8)), 1);
            v9 = 17;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
            return;
        }
    }
    if ((uint8_t)sub_141260e60(a1, v2) != 0) {
    L_b8:
        sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 2, 1);
    }
    v16 = (struct s_141260ab0_35 *)sub_140d273d0(((struct s_140aa1750_0 *)(a1)));
    if (v16 != NULL) {
        v17 = v16->f0xd0_32;
        if (((uint8_t)v17 & 2) != 0) {
            v18 = v17 & 0xfffffffc;
        } else {
            v18 = v17 & 0xfffffffe;
        }
        v19 = v17 & 3;
        v20 = v18 & 4;
        if (v20 != 0) {
            v18 = v18 & 0xfffffffa;
        }
        v21 = v19 | v20;
        v22 = v18 & 0x20;
        if (__builtin_expect(!!(v22 != 0), 0)) {
            v18 = v18 & 0xffffffdf;
        }
        if ((v21 | v22) != 0) {
            v16->f0xd0_32 = v18;
        }
    }
    v23 = (uint32_t)sub_141262560(a1);
    if (__builtin_expect(!!(v23 == 18 || v23 == (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)), 1)) {
        return;
    }
    v9 = v23;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
    return;
}

uint64_t sub_141260e60(struct class_14640f810 *a1, struct s_141260e60_1 *a2)
{
    uint64_t v1;
    struct s_141260e60_33 *v2, *v4;
    bool v3;
    uint8_t v5;
    int32_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_141260e60_32 *v15;
    uint128_t local_68;
    uint8_t local_58[25];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (__builtin_expect(!!((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 20) != 0), 0)) {
        v2 = (struct s_141260e60_33 *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
        v3 = v2 == NULL;
        if (v3) {
            v4 = v2;
            v5 = __clobbered_rcx;
        } else {
            v6 = v2->f0x64_32;
            *(uint128_t *)local_58 = 0;
            *(uint64_u *)&local_58[16] = 0x3f00000000000000;
            *(uint8_t *)&local_58[24] = 2;
            sub_144e2d0f0(local_58, v6);
            v4 = (struct s_141260e60_33 *)sub_144fb81a0(((struct s_140030e40_0 *)(local_58)), &local_68, 1);
            v7 = local_68;
            v8 = v_fadd32x4(v_fmuladd32x4(v7, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_fneg32x4(*(uint128_u *)(((char *)((void *)v2)) + 64))), *(uint128_u *)(((char *)((void *)a1)) + 1120));
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v5 = !(0.087155744f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
        }
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | (v3 | v5);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v15 = (struct s_141260e60_32 *)sub_1450bd950(a2->f0x9c_32);
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 4000))) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v15)) + 4016))) & 7) != 0) {
            return sub_14535de90(((struct s_1400ef5e0_0 *)(((char *)((void *)v15)) + 3984)), ((char *)((void *)a1)) + 1120);
        }
    }
    v1 = ((uint64_t)v15 & 0xffffffffffffff00) | ((v15->f0x11_8 & 2) >> 1);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_141260ff0(struct class_14640f810 *a1)
{
    uint128_t v1, v7, v8, v9, v10, v11, v12, v13, v15;
    struct s_141260ff0_32 *v2, *v3;
    struct s_140264ac0_0 *v4;
    uint64_t v5;
    void *v6, *v14;
    uint8_t local_c9;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[25];

    v1 = *(uint64_u *)&g_14aaf3f98;
    v2 = (struct s_141260ff0_32 *)a1->f0x10_64;
    local_a8 = *(uint64_u *)&g_14aaf3fa0;
    local_98 = v1;
    sub_140aef9d0(v2, &local_98, &local_a8);
    v3 = (struct s_141260ff0_32 *)a1->f0x10_64;
    v4 = (struct s_140264ac0_0 *)sub_1452c44c0(v3);
    if (v4 != NULL) {
        local_c9 = 1;
        sub_140264ac0(v4, 0xdfff0cc9, &local_c9, 0x8000);
        local_c9 = 1;
        sub_140264ac0(v4, 0x5ea576df, &local_c9, 0x8000);
        local_c9 = 1;
        sub_140264ac0(v4, 0x41fdf5e6, &local_c9, 0x8000);
        local_c9 = 1;
        sub_140264ac0(v4, 0xf2cec40b, &local_c9, 0x8000);
        local_c9 = 1;
        sub_140264ac0(v4, 0xc24a5541, &local_c9, 0x8000);
    }
    sub_14125c3e0(a1, 1, 1, 0, a1->f0x520_32);
    v5 = ((uint64_t)(sub_144edb7b0(v3->f0x9c_32)));
    if (v5 != 0) {
        v6 = (void *)(v5 + 6016);
        sub_14125d560(((struct s_14125d560_0 *)(v6)), 1);
    }
    sub_14125c300(a1, 1, 1, 1);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        local_b8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_b8, &local_88);
        v8 = v_fsub32x4(v7, local_88);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f800000);
        v14 = ((char *)((void *)a1)) + 944;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, *(uint128_u *)v14)) & 7) != 0) {
            *(uint128_t *)v14 = v13;
        }
    }
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 944);
    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[16] = 0x3f00000000000000;
    *(uint8_t *)&local_78[24] = 2;
    local_c8 = v15;
    sub_1452444e0(local_78, &local_c8);
    sub_14125bab0(a1, ((struct s_140030e90_1 *)(local_78)), 1);
    sub_14125fa20(v3);
    return;
}

void sub_1412612a0(struct class_14640f810 *a1, struct s_1412612a0_1 *a2)
{
    void *v1, *v3, *v9, *v10, *v11, *v12;
    struct s_1412612a0_32 *v2;
    uint128_t v4, v5, v7;
    float v6;
    uint32_t v8;
    v256_t v13, v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    uint8_t local_6f8[16];
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint8_t local_6c8[516];
    uint8_t local_4b8[238];
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint8_t local_388[864];

    v1 = ((char *)((void *)a1)) + 528;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        return;
    }
    v2 = (struct s_1412612a0_32 *)a1->f0x10_64;
    v3 = (void *)sub_144dd79f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    local_6e8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_6e8, local_6f8);
    if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 9) == 0) {
        sub_1412638a0(a1);
    } else {
        v4 = v_fsub32x4(*(uint128_t *)local_6f8, *(uint128_u *)v1);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = *(float_u *)&g_1487651a8;
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = *(uint32_u *)&local_6f8[8];
        if (v6 * v6 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
            if ((void *)a2 == &g_1487651ac) goto L_b10;
            v9 = (void *)&g_1487651ac;
            v10 = (void *)&g_1487651b0;
            v11 = (void *)&g_1487651b8;
            v12 = (void *)&g_1487651b4;
        } else {
            if ((void *)a2 == &g_1487651bc) goto L_b10;
            v9 = (void *)&g_1487651bc;
            v10 = (void *)&g_1487651c0;
            v11 = (void *)&g_1487651c8;
            v12 = (void *)&g_1487651c4;
        }
        a2->f0x0_32 = *(uint32_u *)v9;
        a2->f0x4_32 = *(uint32_u *)v10;
        a2->f0xc_32 = *(uint32_u *)v11;
        a2->f0x8_32 = *(uint32_u *)v12;
    L_b10:
        sub_141263af0(a1, v8);
        sub_14125bdf0(a1);
        local_6d8 = *(uint128_t *)v1;
        ((struct class_1466e5460 *)((struct class_1466e5460 *)local_6c8))->ctor(((struct s_140007b80_0 *)(a2)), &local_6d8);
        *(uint16_u *)&local_4b8[236] = 257;
        *(uint32_u *)&local_6c8[512] = a1->f0x2b0_32;
        sub_140792d60(((struct class_1464029b0 *)(local_4b8)), ((struct s_140792d60_1 *)(((char *)((void *)a1)) + 704)));
        v13 = *(v256_u *)(((char *)((void *)a1)) + 836);
        *(v256_u *)&local_4b8[112] = *(v256_u *)(((char *)((void *)a1)) + 816);
        *(v256_u *)&local_4b8[132] = v13;
        v14 = *(v256_u *)(((char *)((void *)a1)) + 896);
        *(v256_u *)&local_4b8[176] = *(v256_u *)(((char *)((void *)a1)) + 880);
        *(v256_u *)&local_4b8[192] = v14;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_9(((struct s_1411f3b50_1 *)(local_6c8)));
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_388)), 0))), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
        *(ptr_u *)local_6c8 = (void *)&g_1466e5460;
        v15 = (struct s_1450cb0e0_0 *)local_3b0;
        if (v15 != NULL) {
            sub_1450cb0e0(v15, &local_3b0);
        }
        local_3b0 = 0;
        v16 = (struct s_1450cb0e0_0 *)local_3b8;
        if (v16 != NULL) {
            sub_1450cb0e0(v16, &local_3b8);
        }
    }
    return;
}

void sub_141261500(struct class_14640f810 *a1)
{
    struct s_141261500_32 *v1;
    struct s_1400b25e0_0 *v2;
    struct s_141261500_33 *v3;

    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 16, 0);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 13, 0);
    sub_140881990(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x6d6a0d2d, 0, __noarg);
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 1024)));
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 8, 0);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 3, 0);
    v1 = (struct s_141261500_32 *)a1->f0x10_64;
    v2 = (struct s_1400b25e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_1452c44c0)(v1, 3, 0);
    if (v2 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1400b25e0)(v2, 0x7e22d63f, 0);
        sub_1402191e0(v2, 0xcfd20f3e);
        sub_1402191e0(v2, 0x78914577);
        sub_1402191e0(v2, 0x26d5165b);
        sub_1402191e0(v2, 0x17756d7e);
        v1 = (struct s_141261500_32 *)a1->f0x10_64;
    }
    v3 = (struct s_141261500_33 *)sub_145311f50(v1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x10_8 = v3->f0x10_8 & 0xf7;
    }
    sub_141259c00(v1); return;
}

void sub_1412615e0(struct class_14640f810 *a1, uint128_t a2)
{
    struct s_1412615e0_32 *v1;
    int32_t v2, v7;
    uint64_t v3, v4, v8;
    void *v5;
    uint128_t v6;
    uint8_t local_249;
    uint128_t local_248;
    uint8_t local_238[20];
    uint8_t local_218[164];
    uint8_t local_168[288];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 528))) & 7) == 0) {
        return;
    }
    v1 = (struct s_1412615e0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_144dd79f0(v2) == 0) {
        return;
    }
    v3 = ((uint64_t)(sub_144edb7b0(v2)));
    if (v3 != 0) {
        v4 = sub_144e725b0(v2);
        sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v3))))), (uint8_t)v4 != 0 ? (uint32_t)0xa9ebf1e : 0x4aaaed02, 0, 2000, 5);
    }
    if (__builtin_expect(!!(a1->f0x68_32 != 0 && a1->f0x20_64 != 0), 0)) {
        sub_1411fe4a0(a1, 0);
    }
    v5 = ((char *)((void *)a1)) + 1120;
    v6 = *(uint128_t *)v5;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0), 0)) {
        v7 = *(uint32_u *)(((char *)(sub_140d277b0(((struct s_140aa1750_0 *)(a1))))) + 100);
        sub_144e2d0f0(local_168, v7);
        v6 = *(uint128_t *)v5;
    }
    *(ptr_u *)local_238 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_218)));
    *(ptr_u *)local_238 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_238[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_218)));
    v8 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_218[112] = 0;
    *(uint64_u *)&local_218[136] = v8;
    *(uint64_u *)&local_218[120] = 0;
    *(uint32_u *)&local_218[160] = 0xbf800000;
    *(uint32_u *)&local_218[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_238)), 0);
    local_248 = v6;
    sub_14125bef0(((struct class_1466e16d8 *)(local_238)), &local_248);
    sub_14087ac80(((struct class_1466e16d8 *)(local_238)), 0);
    sub_14125bcc0(((struct class_1466e16d8 *)(local_238)), a2);
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_168))->ctor(((struct s_140003340_34 *)(local_238)), 0xffffffff);
    local_249 = 1;
    sub_1408819c0(v1, 0x3fdbfd6e, &local_249, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
    sub_1412617e0(((struct class_1465f5630 *)(a1)), ((struct s_1412617e0_1 *)(local_168)));
    return;
}

void sub_1412617e0(struct class_1465f5630 *a1, struct s_1412617e0_1 *a2)
{
    void *v1, *v11, *v12, *v13;
    struct class_1465c1168 *v2;
    struct s_1412617e0_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    v256_t v14;
    uint8_t local_380[756];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_3();
    v2 = ((struct class_1465c1168 *)(*(ptr_u *)&local_380[72]));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        *(uint64_u *)&local_380[72] = 0;
    }
    if (*(uint32_u *)&local_380[752] != 2) {
        *(uint32_u *)&local_380[752] = 2;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (__builtin_expect(!!(v4 == v7), 0)) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v12))->ctor();
            *(ptr_u *)v12 = (void *)&g_1466dffe0;
            *(uint128_t *)(((char *)(v12)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v13 = ((char *)(v12)) + 64;
            *(ptr_u *)v13 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)(v12)) + 80) = a2->f0x50_32;
            sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v12)) + 96)), ((struct s_1411e4d50_1 *)(((char *)((void *)a2)) + 96)));
            v14 = *(v256_u *)(((char *)((void *)a2)) + 228);
            *(v256_u *)(((char *)(v12)) + 208) = *(v256_u *)(((char *)((void *)a2)) + 208);
            *(v256_u *)(((char *)(v12)) + 228) = v14;
            *(ptr_u *)v13 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)(v12)) + 272) = a2->f0x110_32;
            if (*(uint64_u *)&local_380[72] != (uint64_t)v12) {
                *(ptr_u *)&local_380[72] = v12;
                *(uint8_t *)&local_380[80] = 0;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_380)), 0))), 0);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1412619a0(struct class_14640f810 *a1, struct s_1452c44c0_0 *a2)
{
    struct s_1400b25e0_0 *v1;
    uint64_t v2, v3;

    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 3, 0);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 18, 0);
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 8, 0);
    v1 = (struct s_1400b25e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_1452c44c0)(a2, 8, 0);
    if (v1 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402191e0)(v1, 0xdfff0cc9, 0);
        sub_1400b25e0(v1, 0x8562558);
        sub_1402191e0(v1, 0xa82de7fa);
        sub_1402191e0(v1, 0xfe97e653);
    }
    v2 = ((uint64_t)(sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v2 != 0) {
        sub_14166ac50(((struct s_140886070_0 *)(v2 + 1928)));
    }
    if (a1->f0x640_32 != 0) {
        v3 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156))));
        if (v3 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(((void *)(v3))), ((char *)((void *)a1)) + 1600, 0, 0);
        }
        a1->f0x640_32 = 0;
    }
    return;
}

void sub_141261aa0(struct class_14640f810 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint128_t v1, v6;
    uint32_t v2, v9, v11, v13, v19;
    uint8_t v3, v7, v17;
    struct s_140264ac0_0 *v4;
    struct s_141261aa0_33 *v5, *v16;
    uint64_t v8, v10, v18;
    struct s_141261aa0_34 *v12;
    struct s_140264ac0_0 *v14;
    void *v15;
    uint8_t local_ec[4];
    uint8_t local_e8[114];
    uint32_t local_70;
    uint128_t local_58;
    uint8_t local_48[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140881990(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0xdfff0cc9, 1, a4);
    sub_140881990(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0xecb48fae, 1, __noarg);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
    v2 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    v3 = ~(uint8_t)v2;
    if (__builtin_expect(!!((v3 & 7) == 0), 1)) {
        v4 = (struct s_140264ac0_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
    } else {
        v5 = (struct s_141261aa0_33 *)a1->f0x10_64;
        local_58 = v1;
        v6 = ((uint128_t (*)(FD_ANYARGS))sub_140aa1c80)(v5, &local_58,   &v4);
        if (0.0f > as_f32((uint32_t)v6)) {
            if (a1->f0x538_8 != 2) {
                a1->f0x538_8 = 2;
            }
            sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 19, 1);
            v4 = (struct s_140264ac0_0 *)((uint64_t (*)(FD_ANYARGS))sub_1452c44c0)(a1->f0x10_64, 19);
            if (v4 != NULL) {
                *(uint8_t *)local_e8 = 1;
                ((uint64_t (*)(FD_ANYARGS))sub_140264ac0)(v4, 0x2571c617, local_e8, 0x8000,   &v4);
            }
        }
    }
    v7 = a1->f0x538_8;
    v8 = ((uint64_t)v4 & 0xffffffffffffff00) | v7;
    v9 = v7 != 2 ? (uint32_t)(((uint64_t)(v7 == 1) << 2) + 2) : 5;
    if ((uint8_t)(v8 - 1) < 2) {
        sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 16, 1);
        ((int32_t (*)(FD_ANYARGS))sub_14125e100)(a1, 16,   &v10);
        v8 = (v10 & 0xffffffffffffff00) | a1->f0x538_8;
        v11 = 1;
    } else {
        v11 = 2;
    }
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 24, (uint8_t)v8 == 1);
    sub_14125c3e0(a1, 1, v11, v9, a1->f0x520_32);
    sub_14125af90(a1, ((struct s_140001830_35 *)(&local_70)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v12 = (struct s_141261aa0_34 *)sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v12 != NULL) {
        sub_14125d510(v12->f0x1790_64, ((void *)(v12->f0x17a8_64)), 1);
    }
    sub_141261f10(a1, local_e8, local_70);
    v13 = *(uint32_u *)local_e8;
    if (v13 != a1->f0x550_32) {
        a1->f0x550_32 = v13;
    }
    sub_14125c300(a1, (a1->f0x5e4_32 >> 16) & 1 ? 1 : v13, 1, 1);
    v14 = (struct s_140264ac0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        *(uint8_t *)local_e8 = 1;
        sub_140264ac0(v14, 0x1dfbbb00, local_e8, 0x8000);
        if (a1->f0x538_8 != 3) {
            if (a1->f0x550_32 == 0) {
                *(uint32_u *)local_e8 = 0x3a423fe8;
                sub_1404b8950(v14, 0x4e947020, local_e8, 0x8000);
                *(uint32_u *)local_e8 = 0x1bbbad68;
            } else {
                *(uint32_u *)local_e8 = 0xc801d6c;
                sub_1404b8950(v14, 0x4e947020, local_e8, 0x8000);
                *(uint32_u *)local_e8 = 0xe6612d14;
            }
            sub_1404b8950(v14, 0x29d8758c, local_e8, 0x8000);
        }
        if ((a1->f0x5e6_8 & 8) == 0 && a1->f0x538_8 == 2) {
            *(uint8_t *)local_e8 = 1;
            sub_140264ac0(v14, 0x17756d7e, local_e8, 0x8000);
        }
    }
    v15 = ((char *)((void *)a1)) + 672;
    a1->f0x2b0_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(((char *)((void *)a1)) + 704)));
    a1->f0x330_8 = 0;
    a1->f0x348_64 = *(uint64_u *)&g_14a955128;
    a1->f0x338_64 = 0;
    a1->f0x360_32 = 0xbf800000;
    a1->f0x358_32 = 0;
    a1->f0x370_8 = 0;
    a1->f0x380_8 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(v15)), 1);
    v16 = (struct s_141261aa0_33 *)a1->f0x10_64;
    v17 = a1->f0x538_8;
    v18 = ((uint64_t)(sub_1451cada0(v16->f0x9c_32)));
    if (v18 != 0) {
        *(uint32_u *)local_e8 = 0x4ad1dc4f;
        *(uint64_u *)&local_e8[96] = 0;
        *(uint64_u *)&local_e8[104] = 0x600000000;
        *(uint128_u *)&local_e8[16] = 0;
        *(uint32_u *)&local_e8[32] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 0)) {
            *(uint8_t *)&local_e8[112] = 0;
        }
        *(uint8_t *)&local_e8[113] = 0;
        *(uint64_u *)&local_e8[8] = sub_1411111c0(0x4ad1dc4f);
        sub_141261f90(((struct s_140886070_0 *)(v18 + 1928)), local_ec, ((struct s_141146e20_1 *)(local_e8)));
        v16 = (struct s_141261aa0_33 *)a1->f0x10_64;
    }
    v19 = v17 != 1 ? (v17 == 2 ? (uint32_t)0xfcf4d9a0 : 0xa60b2d2d) : 0x7463638d;
    sub_14125e030(v16, ((struct s_140030e90_1 *)(local_48)));
    sub_14125bab0(a1, ((struct s_140030e90_1 *)(local_48)), 2);
    sub_14125dcb0(a1, v19, 0, 0xbd6b2c2c, 0xf1821243);
    sub_144ecf9b0();
    return;
}

void sub_141261f10(struct class_14640f810 *a1, void *a2, float a3)
{
    uint32_t v1;
    struct s_141261f10_32 *v2;
    int16_t v3;
    float v4;
    void *v5;
    uint64_t v6;

    if (__builtin_expect(!!((a1->f0x5e6_8 & 8) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_141261f10_32 *)sub_1454a3c10(a1->f0x57c_32);
        v3 = v2->f0x28_16;
        if (v3 == 0) {
            v1 = 1;
            *(uint32_u *)a2 = v1;
            return;
        }
        v4 = a3 / a1->f0x560_f32;
        v5 = (void *)v2->f0x20_64;
        v6 = v3;
        do {
            if (v4 >= *(float_u *)v5 && *(float_u *)(((char *)(v5)) + 4) >= v4) {
                v1 = *(uint32_u *)(((char *)(v5)) + 8);
                *(uint32_u *)a2 = v1;
                return;
            }
            v5 = ((char *)(v5)) + 12;
            v6 = v6 - 1;
        } while (v6 != 0);
        v1 = 1;
    }
    *(uint32_u *)a2 = v1;
    return;
}

uint64_t sub_141261f90(struct s_141261f90_0 *a1, void *a2, struct s_141261f90_2 *a3)
{
    uint64_t v1, v2;
    int32_t v3, v4, v5;
    uint32_t local_13c;
    uint64_t local_138;
    uint8_t local_130[258];

    if (a1->f0x10d_8 == 0) {
        sub_14168ff10(a1);
    }
    v1 = ((uint64_t)(sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8))));
    local_13c = 5;
    v2 = sub_141146e20(a1, a3, &local_13c);
    if ((uint8_t)v2 == 0) {
        if (a3->f0x1c_32 != 1) {
            *(uint32_u *)a2 = 0;
            return v2;
        }
        sub_14166ac50(a1);
    } else {
        v3 = local_13c;
        if (__builtin_expect(!!(v3 > 4), 0)) {
            *(uint32_u *)a2 = 0;
            v2 = v3;
            return v2;
        }
        switch ((uint64_t)v3) {
        case 0:
            break;
        case 1:
            v2 = *(int32_u *)(g_14674f084 + ((uint64_t)v3 << 2)) + (uint64_t)g_14674f084;
            *(uint32_u *)a2 = 0;
            return v2;
        case 2:
            sub_14166ac50(a1);
            break;
        case 3:
            sub_142555dd0(a1, a3);
            v2 = a1->f0xa0_32;
            *(uint32_u *)a2 = v2;
            return v2;
        case 4:
            if (a3->f0x0_32 == 0xaa6165ef) {
                v4 = a3->f0x68_32;
                if (v4 != a1->f0x70_32) {
                    a1->f0x70_32 = v4;
                }
            }
            v2 = a1->f0x28_32;
            *(uint32_u *)a2 = v2;
            return v2;
        default:
            __unreachable();
        }
    }
    sub_141196cc0(a1);
    a1->f0x28_32 = a3->f0x20_32;
    *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)a3;
    sub_142555f10(((struct s_140096f50_41 *)(((char *)((void *)a1)) + 48)), ((void *)(a3->f0x60_64)));
    a1->f0x70_64 = a3->f0x68_64;
    a1->f0x78_8 = a3->f0x70_8;
    a1->f0x79_8 = a3->f0x71_8;
    a1->f0x10_64 = sub_1411111c0(a3->f0x0_32);
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, ((void *)(v1)));
    local_138 = (uint64_t)a1;
    sub_141146fb0(((struct s_1400b6b50_32 *)(local_130)), ((uint64_t)(&local_138)));
    v2 = sub_141f873b0(((struct s_141f873b0_0 *)(a1->f0x10_64)), ((struct s_1400704c0_1 *)(local_130)));
    a1->f0x18_64 = v2;
    if (v2 == 0) {
        v5 = 0;
    } else {
        sub_14165f700(a1);
        sub_14141c660(a1, 1);
        v2 = sub_140886070(a1);
        if ((uint8_t)v2 != 0) {
            v2 = sub_14082f130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1784))), ((void *)(a1->f0x0_64)));
        }
        v5 = a1->f0x28_32;
    }
    *(uint32_u *)a2 = v5;
    return v2;
}

void sub_141262170(struct s_140da9700_0 *a1, uint8_t a2, uint32_t a3)
{
    uint8_t local_48[16];
    uint8_t local_38[32];

    if ((uint8_t)sub_140da9700(a1, 0) != 0) {
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_143c955e0;
        *(ptr_u *)local_48 = a1;
        *(uint8_t *)&local_48[8] = a2;
        *(uint32_u *)&local_48[12] = a3;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    return;
}

void sub_1412621e0(struct class_14640f810 *a1)
{
    uint128_t v1, v5;
    struct s_1412621e0_32 *v2, *v6;
    struct s_1412621e0_33 *v3;
    void *v4;
    uint32_t v7, v9;
    uint64_t v8, v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[25];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint64_u *)&g_14aaf3f98;
    v2 = (struct s_1412621e0_32 *)a1->f0x10_64;
    local_78 = *(uint64_u *)&g_14aaf3fa0;
    local_68 = v1;
    sub_140aef9d0(v2, &local_68, &local_78);
    sub_14125c3e0(a1, 2, 1, 1, a1->f0x520_32);
    sub_140881990(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0xdfff0cc9, 1, __noarg);
    sub_140881990(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x1dfbbb00, 1, __noarg);
    if ((a1->f0x5e6_8 & 2) != 0) {
        sub_140881990(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x41fdf5e6, 1, __noarg);
    }
    sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 15, 1);
    ((void (*)(FD_ANYARGS))sub_14125e410)(a1, 15);
    a1->f0x5dc_32 = 0;
    sub_141262470(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v3 = (struct s_1412621e0_33 *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
    if (v3 != NULL) {
        local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_88, local_48);
        if ((uint8_t)sub_14125f870(a1, v3, v3->f0x80_32, local_48) == 0) {
            sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 14, 0);
        } else {
            sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 14, 1);
            sub_1412624a0(a1, 1);
            a1->f0x5e6_8 = a1->f0x5e6_8 & 0xfd;
        }
    }
    if (__builtin_expect(!!((a1->f0x5e4_32 & 0x24000) == 0x20000), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140688e20(a1->f0x27c_32) != 0), 0)) {
            sub_14125f000(a1, ((struct s_140173500_0 *)(((char *)((void *)a1)) + 608)), 1);
        } else {
            local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_98, local_58);
            sub_14125c1b0(a1, local_58);
            v4 = ((char *)((void *)a1)) + 640;
            v5 = *(uint128_u *)(((char *)((void *)a1)) + 960) ^ u128(0x8000000080000000, 0x8000000080000000);
            a1->f0x290_64 = 0x3f00000000000000;
            a1->f0x298_8 = 2;
            local_a8 = v5;
            sub_1452444e0(v4, &local_a8);
            *(uint128_t *)local_38 = *(uint128_t *)v4;
            *(uint64_u *)&local_38[16] = a1->f0x290_64;
            *(uint8_t *)&local_38[24] = a1->f0x298_8;
            sub_14125bab0(a1, ((struct s_140030e90_1 *)(local_38)), 1);
        }
    }
    v6 = (struct s_1412621e0_32 *)a1->f0x10_64;
    v7 = v6->f0x9c_32;
    v8 = ((uint64_t)(sub_144d9f7c0(v7)));
    if (v8 == 0) {
        v9 = v7;
    } else {
        sub_140bd3520(((struct s_140030170_0 *)(v8 + 8144)));
        v6 = (struct s_1412621e0_32 *)a1->f0x10_64;
        v9 = v6->f0x9c_32;
    }
    v10 = ((uint64_t)(sub_1451cada0(v9)));
    if (v10 != 0) {
        sub_14166ac50(((struct s_140886070_0 *)(v10 + 1928)));
        v6 = (struct s_1412621e0_32 *)a1->f0x10_64;
    }
    sub_14125fa20(v6);
    sub_144ecf9b0();
    return;
}

struct s_1400b25e0_0 *sub_141262470(struct s_1452c44c0_0 *a1)
{
    struct s_1400b25e0_0 *v1;

    v1 = (struct s_1400b25e0_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_14004d4a0_0 *)(sub_1400b25e0(v1, 0x99cf5933)));
}

__regs_t sub_1412624a0(struct class_14640f810 *a1, uint8_t a2)
{
    uint128_t xmm0;
    struct s_1412624a0_32 *v1;
    struct s_140264ac0_0 *v2;
    struct s_1412624a0_33 *v3;
    uint64_t v4;
    uint8_t local_25;
    uint32_t local_24;

    v1 = (struct s_1412624a0_32 *)a1->f0x10_64;
    v2 = (struct s_140264ac0_0 *)sub_1452c44c0(v1);
    if (v2 != NULL) {
        local_24 = 1;
        sub_1404b8950(v2, 0x6618db8f, &local_24, 0x8000);
        local_25 = 1;
        ((uint64_t (*)(FD_ANYARGS))sub_140264ac0)(v2, 0xf2cec40b, &local_25, 0x8000,   &xmm0);
        v1 = (struct s_1412624a0_32 *)a1->f0x10_64;
    }
    v3 = (struct s_1412624a0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 != NULL && v3->f0x14_32 != 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_141262550)(v3, 0, 0,   &xmm0,   &v4);
        if (a2 != 0) {
            return __tailcall(sub_140bd3520(((struct s_140030170_0 *)(((char *)((void *)v3)) + 8144))));
        }
        v3 = (struct s_1412624a0_33 *)v4;
    }
    return __regs(  (uint64_t)v3,   xmm0);
}

uint64_t sub_141262550(struct s_140a00f00_0 *a1, uint32_t a2, uint32_t a3)
{
    return ((uint64_t)(sub_140a00f00(a1, 1, a2, a3)).reg[0]);
}

int32_t sub_141262560(struct class_14640f810 *a1)
{
    struct s_141262560_33 *v1;
    struct s_141262560_34 *v2;
    uint64_t v3, v5, v6, v40, v42;
    struct s_141262560_35 *v4;
    void *v7, *v8, *v9, *v14, *v26, *v43, *v55;
    int32_t v10, v45, v53;
    struct s_141262560_38 *v11;
    struct s_141262560_39 *v12;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32,
        v33, v36, v38, v44, v46, v50, v51, v52, v54, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66;
    float v34, v35, v37, v47, v48, v49, v67, v68;
    struct s_141262560_40 *v39;
    struct s_141262560_41 *v41;
    struct s_14017c310_0 *v58;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c0[104];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = (struct s_141262560_33 *)a1->f0x10_64;
    if ((uint8_t)sub_140d27700(((struct s_140aa1750_0 *)(a1))) != 0) {
        sub_142025cb0(a1);
    }
    v2 = (struct s_141262560_34 *)sub_140d273d0(((struct s_140aa1750_0 *)(a1)));
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_140d27820(a1->f0x580_32)));
        v2->f0xd0_32 = v2->f0xd0_32 & ~*(uint32_u *)v3;
    }
    v4 = (struct s_141262560_35 *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
    if (v4 != NULL && v4->f0xd0_32 != 0) {
        if ((uint8_t)sub_144f8be40(v1->f0x9c_32, 0, 0) != 0) {
            sub_142025cb0(a1);
        } else if ((uint8_t)sub_145204f00(v1, 0, 0, 0, 0, 0) != 0) {
            sub_142025cb0(a1);
        }
    }
    v5 = sub_14125f5f0(a1);
    v6 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
    if (v6 != 0) {
        v7 = (void *)(v6 + 1928);
        sub_141111070(((struct s_141111070_0 *)(local_1c0)), (uint32_t)v5);
        if ((uint8_t)sub_141146e20(((struct s_140886070_0 *)(v7)), ((struct s_141146e20_1 *)(local_1c0)), &local_1e8) == 0) {
            sub_142025cb0(a1);
            v8 = *(ptr_u *)&local_1c0[96];
            if (v8 == NULL) {
                return 18;
            }
            VCALL(v8, 4)(v8, 1);
            return 18;
        }
        v9 = *(ptr_u *)&local_1c0[96];
        if (v9 != NULL) {
            VCALL(v9, 4)(v9, 1);
        }
    }
    *(uint32_u *)local_1c0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_1c0 = 0;
    }
    v10 = v1->f0x9c_32;
    if ((uint8_t)sub_1452d9960(v10, 7, local_1c0) != 0) {
        v11 = (struct s_141262560_38 *)sub_144f3a1d0(v10);
        if (v11 != NULL && (v11->f0x880_32 == 0 || v11->f0x790_32 != 0xd3146c26)) {
            v12 = (struct s_141262560_39 *)sub_1452503a0(v10);
            if (v12 != NULL) {
                if ((int8_t)v12->f0x420_8 > -1) {
                    return 18;
                }
            }
        }
    }
    if ((uint8_t)sub_1450aa1a0(v1->f0x9c_32, 1) != 0) {
        return 18;
    }
    if ((uint32_t)v5 == 6) {
        sub_140aa1510(((struct s_140aa1510_0 *)(((char *)((void *)a1)) + 1512)));
        if (a1->f0x5f8_32 == 0) {
            return 18;
        }
        sub_142025cb0(a1);
        return 15;
    }
    a1->f0x488_32 = v5;
    local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_118, &local_1e8);
    v13 = local_1e8;
    v14 = ((char *)((void *)a1)) + 1120;
    v15 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v14, v13), 0, 0, 1, 6, 3);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = (uint32_t)v20;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = rcpps(v22);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v15);
    v25 = sub_144f7b090(v24, v_shuffle32x4(v24, v24, 1, 1, 3, 3));
    v26 = ((char *)((void *)v1)) + 80;
    v27 = *(uint128_t *)v26;
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31);
    v33 = v_fmul32x4(v32, v27);
    v34 = as_f32((uint32_t)v25) - as_f32((uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v27), v32, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v33, v33, 1, 1, 3, 3))));
    v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v36 = fmodf(v35 + v34, 6.2831855f);
    v37 = as_f32((uint32_t)v36) - v35;
    v38 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
    v39 = (struct s_141262560_40 *)sub_14125fc50(a1->f0x580_32, (uint32_t)v5);
    v40 = sub_142025ce0(a1, ((struct s_142025ce0_1 *)(v39)), v20, v38);
    v41 = (struct s_141262560_41 *)sub_140aa1550(v1->f0x9c_32);
    if (v40 == 0 || v41 == NULL) {
        if (v40 != 0) {
            return 18;
        }
        sub_142025cb0(a1);
        return 18;
    }
    if (v41->f0xcc4_32 == 0 || (v41->f0xce0_8 & 1) != 0) {
        if ((a1->f0x5e4_8 & 0x40) == 0) {
            return 18;
        }
        v42 = (uint64_t)local_d8;
    } else {
        sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 6, 1);
        v42 = (uint64_t)local_c8;
    }
    *(uint128_t *)v42 = local_1e8;
    sub_1402b5e30(v41, ((void *)(v42)));
    *(uint64_u *)local_b8 = v39->f0x10_64;
    v43 = ((char *)((void *)v41)) + 32;
    *(uint64_u *)&local_b8[8] = v39->f0x18_64;
    v44 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
    local_138 = v24;
    local_128 = v44;
    sub_142025e30(&local_128, ((struct s_142025e30_1 *)(local_1c0)), v1, &local_138, ((uint64_t)(v43)), v40, (uint32_t)v5, ((uint64_t)(local_b8)));
    v45 = *(uint32_u *)&local_1c0[8];
    local_f8 = v24;
    sub_143481cf0(v45, local_e8, &local_f8);
    v46 = atan2f((uint128_t)*(uint32_u *)local_e8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_e8[4]);
    v47 = *(float_u *)&local_1c0[12];
    v48 = as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < v47), 0, 32), u128(0x3f490fdb3f490fdb, 0x3f490fdb3f490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
    v49 = as_f32((uint32_t)sub_141447c00(((struct s_1400f12f0_0 *)(v43)), as_f32((uint32_t)v46) - v48, v48 + as_f32((uint32_t)v46)));
    local_1ec = as_u32(v49);
    v50 = (uint128_t)as_u32(f32_min_x86(v47, v49));
    v51 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)local_e8);
    v52 = v_fadd32x4(v51, v13);
    local_1d8 = v52;
    if ((v41->f0x50_8 & 1) != 0) {
        if (2.5f > v49) {
            v53 = 18;
            sub_142025cb0(a1);
            return v53;
        }
        local_1ec = 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 18;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v52, 0)) & 7) == 0) {
        return 18;
    }
    sub_14125fd40(&local_1f0, (uint32_t)v5);
    ((struct s_1404b8950_0 * (*)(FD_ANYARGS))sub_141adc3c0)(v1, 0xfc9bd924, &local_1f0, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000,   &v54);
    local_108 = v_fsub32x4(v52, v_shuffle32x4(v54, (uint128_t)a1->f0x558_32, -1, -1, 4, -1));
    sub_14125d530(a1, &local_108);
    sub_14125c1b0(a1, &local_1d8);
    local_148 = *(uint128_t *)v14;
    sub_14125bef0(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 672)), &local_148);
    v55 = ((char *)((void *)a1)) + 1164;
    *(uint128_u *)v55 = *(uint128_u *)local_1c0;
    if ((void *)local_1c0 != v55) {
        a1->f0x49c_64 = *(uint64_u *)&local_1c0[16];
        a1->f0x4a4_64 = *(uint64_u *)&local_1c0[24];
    }
    if (a1->f0x490_32 != 0) {
        v56 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v57 = *(uint128_t *)v26;
        sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 7, 1);
        v58 = (struct s_14017c310_0 *)((uint64_t (*)(FD_ANYARGS))sub_1452c44c0)(v1, 7);
        if (v58 != NULL) {
            v59 = v_shuffle32x4(v_fmul32x4(v56, v51), 0, 0, 1, 2, 7);
            v60 = v_shuffle32x4(v_fmul32x4(v57, v51), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            local_1f0 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            sub_14017c310(v58, 0xcf604d7e, &local_1f0, 0x8000);
            local_1f0 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            sub_14017c310(v58, 0xba1e22fa, &local_1f0, 0x8000);
            sub_14017c310(v58, 0x7264c278, &local_1c0[8], 0x8000);
            sub_14017c310(v58, 0xa3382a35, &local_1ec, 0x8000);
            sub_1404b8950(v58, 0xcc1b6554, v55, 0x8000);
            local_1f0 = 0;
            v63 = *(uint128_t *)v14;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v64 = v_fsub32x4(v63, v13);
                v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
                v68 = as_f32(rsqrtss(as_u32(v67)));
                local_1f0 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v67), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v68 * v68 * v67, -0.5f, 0.5f), v68, v68) * v67), 0, 32);
            }
            sub_14017c310(v58, 0x2406af87, &local_1f0, 0x8000);
        }
    }
    sub_14125c1c0(((struct s_140aa1750_0 *)(a1)), (uint32_t)v5);
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 4);
    v53 = 4;
    sub_142025cb0(a1);
    return v53;
}
