#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/audio/audio_140a32350.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808a0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_140b96340.h"
#include "americas/src/sub_story/game/audio/audio_140c3e170.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/scene/scene_140dd2c40.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/text/text_140e789a0.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/renderer/renderer_141070560.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_141352c00.h"
#include "americas/src/sub_story/game/peds/peds_141353ae0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/stats/stats_1414e9b80.h"
#include "americas/src/sub_story/game/scene/scene_14157ed90.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/script/script_141970b20.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a160.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/animation/animation_141d5eb60.h"
#include "americas/src/sub_story/game/audio/audio_141fcce00.h"
#include "americas/src/sub_story/game/peds/peds_1420c6500.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cb850.h"
#include "americas/src/sub_story/game/task/ai_14283ac40.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/scene/scene_142968d40.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf2330.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf45b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4660.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf46e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf49c0.h"
#include "americas/src/sub_story/game/animation/animation_142bf4bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6090.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf61e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6490.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6860.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6e30.h"
#include "americas/src/sub_story/game/weapons/weapons_142c142c0.h"
#include "americas/src/sub_story/game/peds/peds_142fd6400.h"
#include "americas/src/sub_story/game/peds/peds_142fd6a30.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/peds/peds_14347cbe0.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_14363f2b0.h"
#include "americas/src/sub_story/game/peds/peds_1437edee0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26c10.h"
#include "americas/src/sub_story/game/peds/peds_143a3fe30.h"
#include "americas/src/sub_story/game/peds/peds_143a480a0.h"
#include "americas/src/sub_story/game/peds/peds_143c91c00.h"
#include "americas/src/sub_story/game/peds/peds_143c91c10.h"
#include "americas/src/sub_story/game/peds/peds_143c91c70.h"
#include "americas/src/sub_story/game/peds/peds_143c91c90.h"
#include "americas/src/sub_story/game/peds/peds_143c91cc0.h"
#include "americas/src/sub_story/game/peds/peds_143c95fb0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/audio/audio_1442c7110.h"
#include "americas/src/sub_story/game/peds/peds_1442c74d0.h"
#include "americas/src/sub_story/game/text/text_1442cc0b0.h"
#include "americas/src/sub_story/game/camera/camera_1442d7810.h"
#include "americas/src/sub_story/game/camera/camera_1442d7cb0.h"
#include "americas/src/sub_story/game/animation/animation_1442daa50.h"
#include "americas/src/sub_story/game/weapons/weapons_1442df6c0.h"
#include "americas/src/sub_story/game/audio/audio_1442ebff0.h"
#include "americas/src/sub_story/game/peds/peds_14433e590.h"
#include "americas/src/sub_story/game/peds/peds_14433e9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ee90.h"
#include "americas/src/sub_story/game/peds/peds_14433ef40.h"
#include "americas/src/sub_story/game/audio/audio_1443ba010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144e74220.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/physics/physics_14556f630.h"
#include "americas/src/sub_story/game/physics/physics_14556f6e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456f4230.h"
#include "americas/src/sub_story/game/frontend/frontend_1458091a0.h"
#include "americas/src/sub_story/game/stats/stats_14586e5e0.h"
#include "americas/src/sub_story/game/animation/animation_145b2fa10.h"

uint64_t class_146522550::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 13) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143a40e40(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a40cd0(this);
            return 0;
        case 1:
            if (a3 == 2) {
                sub_143a41ee0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143a41230(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a41210(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_143a42710(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143a426b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a42510(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_143a424d0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143a41f70(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a41ef0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_143a428e0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143a427c0(this, a2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a42780(this);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_143a42bc0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143a429c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a42920(this);
            return 0;
        case 6:
            if (a3 == 2) {
                sub_143a42d30(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_143a42c40(this, a2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a42be0(this);
            return 0;
        case 7:
            if (a3 == 2) {
                sub_143a43340(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143a42fb0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a42d70(this);
            return 0;
        case 8:
            if (a3 == 2) {
                sub_143a43420(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143a433c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a43360(this);
            return 0;
        case 9:
            if (a3 == 2) {
                sub_143a43640(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143a43540(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a43450(this);
            return 0;
        case 10:
            if (a3 == 2) {
                sub_143a439f0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_143a43790(this, a2);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a43680(this);
            return 0;
        case 11:
            if (a3 == 0) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 2) {
                sub_143a447a0(((struct class_1462e6510 *)(this->f0x10_64)), this->f0x2dc_32);
                return 0;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_143a44160(this);
            return 0;
        case 12:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a43f20(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a43b10(this);
            return 0;
        case 13:
            if (a3 == 1) {
                return sub_14347d380(((struct class_1462e6510 *)(this->f0x10_64)));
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

int32_t class_146522550::vf28()
{
    struct s_143a40620_32 *v1;
    struct s_143a40620_33 *v2;
    uint32_t v3, v6, v8;
    struct s_143a40620_34 *v4;
    struct s_143a40620_35 *v5;
    struct s_143a40620_36 *v7;
    struct s_143a40620_37 *v9;
    struct s_144e43940_1 *v10;
    struct s_143a40620_38 *v11;
    struct s_143a40620_39 *v12;
    uint8_t v13, v14;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct s_143a40620_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), 13);
        return 0;
    }
    v2 = (struct s_143a40620_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_140ecd880(((struct class_1463ca1c0 *)(this)), 13);
        return 0;
    }
    if (sub_140b961d0(this->f0x2d0_32) == 0) {
        if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(this)), 13);
            return 0;
        }
    } else {
        sub_140e77c50(((struct s_140e77940_0 *)(((char *)((void *)this)) + 720)));
    }
    if ((uint32_t)this->vf149() == 0x8451f94f) {
        if (this->f0x3ac_8 == 0) {
            if ((uint8_t)sub_140a39500(v1->f0x9c_32) != 0) {
                v2->f0x16d_8 = v2->f0x16d_8 | 0x40;
            }
        }
    }
    if (((uint32_t)this->f0xd2_16 & 0x1f8) != 0) {
        v3 = this->f0x2dc_32;
        local_60 = 0;
        v4 = (struct s_143a40620_34 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_143a40620_35 *)v4->f0x6e70_64;
            if (v5 != NULL) {
                *(uint32_u *)local_58 = v3;
                *(ptr_u *)local_48 = local_58;
                *(ptr_u *)&local_48[8] = (void *)sub_14556f630;
                *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
                local_50 = (uint64_t)&local_60;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_144ecfc10(v5->f0x14_32, ((void *)(v5->f0x18_64)), ((struct s_144ecfc10_2 *)(local_48)));
                if (local_60 != 0) goto L_b14;
            }
        }
        v6 = *(uint32_u *)(this->f0x10_64 + 156);
        if ((uint8_t)sub_143a40c40(v6) == 0) {
            if ((uint8_t)sub_143a40c70(v6) == 0) {
                sub_140ecd880(((struct class_1463ca1c0 *)(this)), 13);
                return 0;
            }
        }
    }
L_b14:
    v7 = (struct s_143a40620_36 *)sub_144e63d10(v1->f0x9c_32);
    if (v7 != NULL) {
        v7->f0x223_8 = v7->f0x223_8 | 0x20;
        v8 = this->f0xd0_32;
        if ((v8 & 0x1fc0000) == 0x1c0000) {
            sub_1404e1a70(((struct s_1400016d0_33 *)(this->f0x10_64)), v8, 1);
            v9 = (struct s_143a40620_37 *)sub_140b961d0(this->f0x2d0_32);
            if (v9 != NULL) {
                if (((uint32_t)28 >> (v9->f0x30_32 & 0x1f)) & 1) {
                    v10 = (struct s_144e43940_1 *)v9->f0x38_64;
                    if (v10 != NULL) {
                        sub_144e43930(v10, ((struct s_14016a100_0 *)(&local_50)));
                        *(ptr_u *)local_58 = v7;
                        *(ptr_u *)local_48 = local_58;
                        *(ptr_u *)&local_48[8] = (void *)sub_143a40ca0;
                        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
                    }
                }
            }
        }
    }
    v11 = (struct s_143a40620_38 *)sub_144da6540(v1->f0x9c_32);
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_143a40620_39 *)v11->f0x10a8_64;
    if (v12 == NULL) {
        return 0;
    }
    v14 = (v12->f0xcb2_8 & 0x30) != 0;
    v13 = this->f0x3a9_8;
    if ((v14 & (v13 == v14)) == 0) {
        sub_143c91c70(v2, v14 & (v13 != v14));
    }
    this->f0x3a9_8 = v14;
    return 0;
}

void class_146522550::vf31()
{
    struct s_143a40880_32 *v1;
    uint32_t v2, v4;
    struct s_142968d40_0 *v3;
    void *v5;
    uint64_t v6;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    v1 = (struct s_143a40880_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_142968d40_0 *)sub_144e726b0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_142968d40(v3, 0.25f);
        v4 = v1->f0x9c_32;
    }
    v5 = (void *)sub_144e6ea40(v4);
    if (v5 != NULL) {
        sub_140c5aec0(v5, 0x389bde07, 1, 250);
        v4 = v1->f0x9c_32;
    }
    v6 = ((uint64_t)(sub_14074f4f0(v4)));
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_1409c72e0(((void *)(v6)));
        sub_140dd2c40(((void *)(v6)));
        sub_1456f4230(v6);
        v4 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_140a39500(v4) == 0) {
        sub_143a40b20(this, v1); return;
    }
    return;
}

int32_t class_146522550::vf32(uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 != 1) {
        if ((uint8_t)sub_140a39500(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_141070a90(this->f0x294_32) != 0), 0)) {
                v1 = 0;
            }
        }
    }
    return v1;
}

int8_t class_146522550::vf106()
{
    uint32_t v1;

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    return (lshr8(124, (uint8_t)v1 & 0x1f) | (v1 > 7)) & 1;
}

void class_146522550::vf117()
{
    this->f0x3a4_8 = 1;
    return;
}

uint64_t class_146522550::vf118(uint64_t a2, uint32_t a3)
{
    if ((uint8_t)sub_143a40b00(this->f0xd0_32, (a2 & 0xffffffffffffff00) | this->f0x3a4_8) == 0) {
        return this->vf27((uint32_t)a2, a3);
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(this)), 13);
    return 0;
}

int8_t class_146522550::vf138()
{
    return (((this->f0xd0_32 & 0x1fc0000) != 0x40000) | this->f0x3ab_8) & 1;
}

uint64_t class_146522550::vf139()
{
    uint32_t v1, v2;

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    v2 = (uint32_t)2055 >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | (((uint8_t)v2 | (v1 > 12)) & 1);
}

void *class_146522550::vf148()
{
    return ((char *)((void *)this)) + 720;
}

uint64_t class_146522550::vf149(uint64_t x1)
{
    uint32_t v1;
    struct s_143a40a60_32 *v2;
    struct s_143a40a60_33 *v3;
    struct s_143a40a60_34 *v4;
    struct s_143a40a60_35 *v5;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = this->f0x2dc_32;
    v2 = (struct s_143a40a60_32 *)this->f0x10_64;
    local_40 = 0;
    if (v2 == NULL) {
        return 0x8451f94f;
    }
    v3 = (struct s_143a40a60_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_143a40a60_34 *)v3->f0x6e70_64;
        if (v4 != NULL) {
            *(uint32_u *)local_38 = v1;
            *(ptr_u *)local_28 = local_38;
            *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_28[8] = (void *)sub_14556f6e0;
            *(ptr_u *)&local_38[8] = &local_40;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_144ecfc10(v4->f0x14_32, ((void *)(v4->f0x18_64)), ((struct s_144ecfc10_2 *)(local_28)));
            v5 = (struct s_143a40a60_35 *)local_40;
            if (v5 != NULL) {
                return v5->f0x34_32;
            }
        }
    }
    return 0x8451f94f;
}

int8_t sub_143a40b00(uint32_t a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = (int32_t)(a1 << 7) >> 25;
    if (v1 == 7 || v1 == 13) {
        v2 = 0;
    } else {
        v2 = a2;
    }
    return v2 & 1;
}

void sub_143a40b20(struct class_146522550 *a1, struct s_143a40b20_1 *a2)
{
    struct s_143a40b20_32 *v1;
    struct s_14049c360_0 *v2;
    uint32_t v3, v5, v7;
    uint64_t v4;
    void *v6;
    struct s_143a40b20_33 *v8;
    struct s_143a40b20_34 *v9;
    struct s_143a40b20_35 *v10;
    int32_t v11;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143a40b20_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14049c360_0 *)v1->f0x6e68_64;
        if (v2 != NULL) {
            sub_14049c360(v2, 0x1a53e8e4);
            a1->f0x3a2_8 = 0;
        }
        if (v1->f0x1bd0_32 == 1) {
            sub_141d24590(v1);
        }
    }
    v3 = a2->f0x9c_32;
    v4 = sub_144fa1860(v3);
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = (void *)(v4 + 3648);
        *(uint128_u *)v6 = *(uint128_u *)v6 & u128(0xfeffffffffffffff, 0xffffffffffffffdf);
        v5 = a2->f0x9c_32;
    }
    v7 = a1->f0x2dc_32;
    local_50 = 0;
    v8 = (struct s_143a40b20_33 *)sub_144d9f7c0(v5);
    if (v8 == NULL) {
        sub_1442c7340(a2);
        return;
    }
    v9 = (struct s_143a40b20_34 *)v8->f0x6e70_64;
    if (v9 != NULL) {
        *(uint32_u *)local_48 = v7;
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[8] = (void *)sub_142bf3040;
        *(ptr_u *)&local_48[8] = &local_50;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_144ecfc10(v9->f0x14_32, ((void *)(v9->f0x18_64)), ((struct s_144ecfc10_2 *)(local_38)));
        v10 = (struct s_143a40b20_35 *)local_50;
        if (v10 != NULL) {
            v11 = v10->f0xd4_32;
            if (v11 >= 0) {
                sub_142bf2990((uint32_t)v11);
            }
        }
    }
    sub_1442c7340(a2);
    return;
}

int32_t sub_143a40c40(uint32_t a1)
{
    struct s_143a40c40_33 *v1;

    v1 = ((struct s_140040480_32 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(a1))) + 0x6e68)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_1406d3bd0(v1->f0x24_32, 0x1a53e8e4);
}

int32_t sub_143a40c70(uint32_t a1)
{
    struct s_143a40c70_33 *v1;

    v1 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(a1))) + 0x6e68)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_1406d3bd0(v1->f0x30_32, 0x1a53e8e4);
}

void sub_143a40ca0(struct s_143a40ca0_0 *a1)
{
    struct s_143c95fb0_0 *v1;
    uint64_t local_8;

    v1 = (struct s_143c95fb0_0 *)a1->f0x0_64;
    local_8 = a1->f0x8_64;
    sub_143c95fb0(v1, &local_8);
    return;
}

void sub_143a40cd0(struct class_146522550 *a1)
{
    struct s_143a40cd0_32 *v1;
    uint32_t v2;
    struct s_143a40cd0_33 *v3;
    struct s_143a40cd0_34 *v4;
    uint64_t v5, v7;
    float v6;
    uint8_t local_28[5];

    v1 = (struct s_143a40cd0_32 *)a1->f0x10_64;
    *(uint8_t *)&local_28[4] = 2;
    *(uint32_u *)local_28 = 0x3ecccccd;
    sub_145b2fc60(((struct s_14586e5e0_0 *)(((char *)((void *)a1)) + 960)), v1, local_28, 0);
    v2 = v1->f0x9c_32;
    v3 = (struct s_143a40cd0_33 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13); return;
    }
    v4 = (struct s_143a40cd0_34 *)sub_144fa1860(v2);
    if (v4 != NULL) {
        v4->f0xe4f_8 = v4->f0xe4f_8 | 1;
    }
    v5 = ((uint64_t)(sub_1443ba010(a1)));
    if (v5 != 0) {
        memcpy(((char *)((void *)a1)) + 656, ((void *)(v5 + 48)), 224);
        sub_143a480a0(a1);
    }
    sub_143c91c00(((struct s_143a47870_33 *)(sub_144d9f7c0(v1->f0x9c_32))), 0);
    v6 = a1->f0x294_f32;
    if (v6 != 0.0f) {
        sub_1440e0890(((char *)((void *)v3)) + 7120, ((char *)((void *)a1)) + 656);
    }
    a1->f0x27c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x280_32 = 500;
    a1->f0x284_8 = 1;
    v3->f0x175_8 = v3->f0x175_8 | 4;
    v7 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
    if (v7 != 0) {
        if ((uint8_t)sub_140070800(((struct s_140070800_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 80))), ((void *)(v7))) == 0) {
            sub_140dd2c40(((void *)(v7)));
        }
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(((char *)((void *)v3)) + 5264)));
    sub_143a45d60(((struct class_1462e6510 *)(a1->f0x10_64)));
    a1->f0x3b4_8 = 0;
    return;
}

void sub_143a40e40(struct class_146522550 *a1)
{
    struct s_143a40e40_32 *v1;
    uint32_t v2, v4, v5, v10, v12, v14, v18;
    struct s_143a40e40_33 *v3;
    struct s_143a40e40_34 *v6;
    struct s_143a40e40_35 *v7;
    struct s_143a40e40_36 *v8;
    uint64_t v9, v11, v13;
    struct s_143a40e40_37 *v15;
    struct s_143a40e40_38 *v16;
    struct s_1442ebff0_0 *v17;
    struct s_143a40e40_39 *v19;
    struct s_143a40e40_40 *v20;
    struct s_143a40e40_41 *v21;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[32];

    if (__builtin_expect(!!((uint8_t)sub_14157ed90(a1->f0xd4_32, 5.0f) != 0), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13); return;
    }
    v1 = (struct s_143a40e40_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143a40e40_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL || v3->f0x6e68_64 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13); return;
    }
    if (sub_140b961d0(a1->f0x2d0_32) == 0 || (int32_t)a1->f0x2d4_32 <= -1) {
        if ((uint8_t)sub_143a48040(a1) == 0) {
            return;
        }
        v4 = v1->f0x9c_32;
    } else {
        v4 = v2;
    }
    if ((uint8_t)sub_140a39500(v4) == 0) {
        sub_142bf2400(((struct class_1461bf888 *)(((char *)((void *)a1)) + 720)));
    } else {
        v5 = a1->f0x2dc_32;
        local_68 = 0;
        v6 = (struct s_143a40e40_34 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_143a40e40_35 *)v6->f0x6e70_64;
            if (v7 != NULL) {
                *(uint32_u *)local_60 = v5;
                *(ptr_u *)local_50 = local_60;
                *(ptr_u *)&local_60[8] = &local_68;
                *(ptr_u *)&local_50[8] = (void *)sub_142bf3040;
                *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                sub_144ecfc10(v7->f0x14_32, ((void *)(v7->f0x18_64)), ((struct s_144ecfc10_2 *)(local_50)));
                v8 = (struct s_143a40e40_36 *)local_68;
                if (v8 != NULL) {
                    if (a1->f0x2d0_32 != v8->f0x20_32 || a1->f0x2d4_32 != v8->f0x24_32) {
                        v9 = 13;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
                        return;
                    }
                    if (a1->f0x2d8_32 != v8->f0x28_32) {
                        v9 = 13;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
                        return;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_143a48070(a1->f0x2ec_32) != 0) {
        a1->f0x3ac_8 = 1;
    }
    v10 = v1->f0x9c_32;
    if ((uint8_t)sub_140a39500(v10) == 0) {
        sub_143c91cc0(((struct s_143c91c90_0 *)(v3)), a1->f0x290_32);
        sub_143a48080(a1, a1->f0x298_32);
        v11 = sub_145440dc0(v1->f0x9c_32);
        if ((uint8_t)sub_141070a90(a1->f0x294_32) == 0) {
            v12 = a1->f0x278_32;
            if (v12 == 0xce7c6bfe) {
                v13 = 3;
            } else if (a1->f0x29e_8 == 1) {
                v13 = ((uint64_t)a1->f0x3ac_8 << 1) + 3;
            } else if ((uint8_t)v11 != 0) {
                v13 = 1;
            } else {
                if (__builtin_expect(!!((uint32_t)sub_142bf6090(((struct class_1461bf888 *)(((char *)((void *)a1)) + 720)), v1, v12) == 0), 0)) {
                    v9 = 13;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
                    return;
                }
                v13 = ((uint64_t)a1->f0x3ac_8 << 1) + 3;
            }
        } else {
            sub_143a48080(a1, 0x5a42134c);
            v13 = 2;
        }
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
        if ((uint8_t)sub_143a448a0(a1) == 0) {
            v9 = 13;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
            return;
        }
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000) {
            return;
        }
        sub_143a44970(*(uint32_u *)(a1->f0x10_64 + 156));
        v3->f0x6ed8_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v14 = a1->f0x2dc_32;
    local_68 = 0;
    v15 = (struct s_143a40e40_37 *)sub_144d9f7c0(v10);
    if (v15 != NULL) {
        v16 = (struct s_143a40e40_38 *)v15->f0x6e70_64;
        if (v16 != NULL) {
            *(uint32_u *)local_60 = v14;
            *(ptr_u *)local_50 = local_60;
            *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_50[8] = (void *)sub_143492480;
            *(ptr_u *)&local_60[8] = &local_68;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_144ecfc10(v16->f0x14_32, ((void *)(v16->f0x18_64)), ((struct s_144ecfc10_2 *)(local_50)));
            v17 = (struct s_1442ebff0_0 *)local_68;
            if (v17 != NULL) {
                sub_1442ebff0(v17, ((struct s_1442ebff0_1 *)(((char *)((void *)a1)) + 656)));
            }
        }
    }
    if ((uint8_t)sub_143a48070(a1->f0x2ec_32) != 0) {
        v9 = 5;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
        return;
    }
    v18 = a1->f0x2dc_32;
    local_68 = 0;
    v19 = (struct s_143a40e40_39 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v19 != NULL) {
        v20 = (struct s_143a40e40_40 *)v19->f0x6e70_64;
        if (v20 != NULL) {
            *(uint32_u *)local_60 = v18;
            *(ptr_u *)local_50 = local_60;
            *(ptr_u *)&local_60[8] = &local_68;
            *(ptr_u *)&local_50[8] = (void *)sub_14556f630;
            *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_144ecfc10(v20->f0x14_32, ((void *)(v20->f0x18_64)), ((struct s_144ecfc10_2 *)(local_50)));
            v21 = (struct s_143a40e40_41 *)local_68;
            if (v21 != NULL) {
                v9 = 4 - (uint32_t)(uint8_t)sub_1442c47b0(v21->f0xc8_32);
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
                return;
            }
        }
    }
    v9 = 4;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
    return;
}

void sub_143a41210(struct class_146522550 *a1)
{
    sub_140c3e170(((struct class_146400d50 *)(((char *)((void *)a1)) + 1024)), 0x1071bf3d, ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

void sub_143a41230(struct class_146522550 *a1)
{
    struct s_143a41230_32 *v1, *v101;
    uint64_t v2, v29, v53, v56, v92, v93, v106;
    void *v3, *v5, *v9, *v61, *v116;
    int32_t v4, v7, v25, v35, v41, v48, v55, v73, v95, v102, v103, v109, v110, v111;
    uint128_t v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v39, v40,
        v42, v43, v44, v45, v46, v51, v54, v57, v58, v59, v60, v65, v66, v67, v70, v71, v76, v77, v78,
        v79, v80, v81, v82, v86, v88, v90, v91, v94, v96, v97, v98, v99, v100, v108, v112, v114, v115;
    bool v8, v36, v37, v83;
    struct s_143a41230_33 *v26;
    struct s_143a41230_34 *v27;
    struct s_143a41230_35 *v28;
    struct s_144fc6390_0 *v30;
    struct s_143a41230_36 *v31;
    int8_t v32, v33, v38, v72, v104, v105;
    struct s_143a41230_37 *v34;
    struct s_143a41230_38 *v47;
    struct s_143a41230_39 *v49;
    struct s_143a41230_40 *v50;
    struct s_143a41230_41 *v52;
    struct s_143a41230_42 *v62;
    float v63, v64, v68, v69, v74, v75, v84, v85, v89, v107, v113;
    struct s_143a41230_43 *v87;
    uint8_t local_359;
    uint8_t local_358[16];
    uint8_t local_348[25];
    uint8_t local_328[16];
    uint8_t local_318[48];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (struct s_143a41230_32 *)a1->f0x10_64;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_14433e590(*(uint32_u *)&g_149aa3638, v2) == 0), 1)) {
        v3 = ((char *)((void *)v1)) + 112;
        local_118 = *(uint128_t *)v3;
        sub_144dc3790(&local_118, local_f8);
        v4 = *(uint32_u *)&local_f8[8];
        v5 = ((char *)((void *)a1)) + 800;
        v6 = *(uint128_t *)v5;
        v7 = a1->f0x278_32;
        v8 = v7 == 0x4c5dd09a;
        local_138 = *(uint128_t *)(((char *)((void *)a1)) + 864);
        local_128 = v6;
        sub_142bf2cd0(&local_128, &local_138, &local_108, v4);
        v9 = ((char *)((void *)a1)) + 832;
        v10 = *(uint128_t *)v9;
        v11 = local_108;
        v12 = *(uint128_t *)local_f8;
        v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v10);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = *(uint32_u *)(g_14615eac0 + ((uint64_t)v8 << 2));
        v23 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        v24 = v_fmuladd32x4(v23, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v11);
        local_2e8 = v24;
        v25 = v1->f0x9c_32;
        v26 = (struct s_143a41230_33 *)sub_144f3a1d0(v25);
        v27 = (struct s_143a41230_34 *)sub_144da6540(v25);
        if (v27 != NULL) {
            v28 = (struct s_143a41230_35 *)v27->f0x10a8_64;
            if (((v28 == NULL) | (v26 == NULL)) == 0 && v28->f0xcb2_8 >= 64) {
                if ((uint8_t)sub_140b808a0(v26->f0x8_64, 0) == 0) {
                    v29 = 13;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
                }
            }
        }
        v30 = (struct s_144fc6390_0 *)sub_144e63d10(v25);
        v31 = (struct s_143a41230_36 *)sub_144dd1230(v25);
        if (v31 == NULL) {
            if (v30 == NULL) {
                v29 = 13;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
            }
            v32 = 0;
        } else {
            v33 = v31->f0x10_8;
            if (v30 == NULL) {
                if ((v33 & 1) != 0) goto L_b13;
                v29 = 13;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
            }
            v32 = v33;
        }
        if (__builtin_expect(!!((((uint8_t)sub_144fc6390(v30) | v32) & 1) == 0), 0)) {
            v29 = 13;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
        }
    L_b13:
        v34 = (struct s_143a41230_37 *)sub_145245a70(v1);
        if (__builtin_expect(!!(v34 != NULL), 0)) {
            if ((uint8_t)sub_1403e33e0(v34->f0x70_32) != 0) {
                v29 = 13;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
            }
        }
        v35 = a1->f0x278_32;
        v36 = v35 == 0xcadd9676;
        v37 = v35 != 0xcadd9676;
        v38 = (uint8_t)sub_141c1bb10(v1, 1);
        if (((v37 | v38) & ((v38 ^ 1) | v36)) == 0) {
            v29 = 13;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
        }
        v39 = v_fsub32x4(v24, v12);
        v40 = (uint64_t)v39;
        v41 = *(uint32_u *)(a1->f0x10_64 + 156);
        v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v40);
        v47 = (struct s_143a41230_38 *)sub_144d9f7c0(v41);
        if (__builtin_expect(!!(v47 == NULL), 0)) {
            v48 = v41;
        } else {
            if (__builtin_expect(!!(v47->f0x1bd0_32 != 1), 0)) {
                v29 = 13;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
            }
            sub_1450a1490(v47, 1);
            v49 = (struct s_143a41230_39 *)v47->f0x6e68_64;
            if (__builtin_expect(!!(v49 != NULL), 1)) {
                if ((uint8_t)sub_1406d3bd0(v49->f0x24_32, 0x62d04e19) != 0) {
                    v29 = 13;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
                }
            }
            if (!(*(float_u *)sub_144edcaf0(v47) > 0.0f)) {
                v50 = (struct s_143a41230_40 *)sub_144e63d10(v1->f0x9c_32);
                if (__builtin_expect(!!(v50 == NULL), 0)) {
                    v51 = 0;
                } else {
                    v52 = (struct s_143a41230_41 *)v50->f0x860_64;
                    if (__builtin_expect(!!(v52 == NULL), 1)) {
                        sub_144e40a00(v50, local_348);
                        v51 = v_fsub32x4(*(uint128_t *)local_348, *(uint128_u *)(((char *)((void *)v50)) + 2096));
                    } else if ((v52->f0x1d_8 & 2) == 0) {
                        sub_144e40a00(v50, local_348);
                        v51 = v_fsub32x4(*(uint128_t *)local_348, *(uint128_u *)(((char *)((void *)v50)) + 2096));
                    } else {
                        v53 = v50->f0x688_64;
                        *(uint64_u *)local_358 = 0xffffffff00000000;
                        *(uint64_u *)local_348 = v53;
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v54);
                        v55 = (uint32_t)(uint16_t)v54 | 0x10000;
                        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v50))->vf47(local_348, local_358, v55) != 0) {
                            sub_144e40a00(v50, local_348);
                            local_148 = *(uint128_t *)v3;
                            sub_144dc3790(&local_148, &local_2d8);
                            v56 = *(uint64_u *)local_358;
                            local_158 = local_2d8;
                            sub_14551dd20(v56, local_318, &local_158, v55);
                            v51 = v_fsub32x4(*(uint128_t *)local_348, *(uint128_u *)local_318);
                        } else {
                            sub_144e40a00(v50, local_348);
                            v51 = v_fsub32x4(*(uint128_t *)local_348, *(uint128_u *)(((char *)((void *)v50)) + 2096));
                        }
                    }
                }
                v57 = v_fmul32x4(v51, v51);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) >= 0.05f)) {
                    sub_141083330(local_328, v1, 1);
                    v58 = *(uint128_t *)local_328;
                    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) >= 0.001f)), 0)) {
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13);
                        return;
                    }
                }
            }
            v61 = ((char *)((void *)a1)) + 720;
            v62 = (struct s_143a41230_42 *)sub_143a47da0(((struct s_140036d30_32 *)(sub_140e77fd0(((struct s_140e77940_0 *)(v61))))));
            sub_141083180(v47->f0x8_64, ((struct s_140008a30_3 *)(local_348)), ((struct s_140341340_1 *)(((char *)((void *)v47)) + 5264)), v47->f0x1318_32);
            *(uint32_u *)&local_358[8] = *(uint32_u *)&local_348[4];
            sub_141083330(local_348, v1, 1);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_348)) & 7) == 0) {
                sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(v47))), local_348, 1);
            }
            v63 = *(float_u *)&g_1491ad5e0 * 0.5f;
            local_178 = v23;
            local_168 = v11;
            local_188 = v12;
            local_198 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14433e9e0(local_318, &local_168, &local_178, &local_188, ((uint64_t)(&local_198)));
            if (v62 == NULL) {
                v64 = v63;
            } else {
                v64 = v62->f0xc_f32;
            }
            v65 = v_fsub32x4(*(uint128_t *)local_318, v11);
            v66 = v_fmul32x4(v65, v65);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            *(uint128_t *)&local_318[16] = v67;
            v68 = v64 * 0.5f;
            v69 = v68 * v68;
            v70 = (uint128_t)as_u32(v63 - v68);
            *(float_u *)&local_358[12] = v69;
            *(uint128_t *)&local_318[32] = v46;
            v71 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v46, v46, 2, 0, 5, 7)));
            v72 = (v69 > as_f32((uint32_t)v67)) | v8;
            v73 = a1->f0x278_32;
            v74 = *(float_u *)&local_358[8];
            v75 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_shuffle64x2(v71, v71, 1, 2))), v70 ^ u128(0x8000000080000000, 0x8000000080000000), v70)) * 0.5f;
            v76 = *(uint128_t *)(((char *)((void *)a1)) + 816);
            local_1a8 = v76;
            local_1b8 = *(uint128_t *)v9;
            local_1c8 = v12;
            local_1d8 = v24;
            sub_142bf5ea0(&local_1a8, &local_1b8, &local_2d8, &local_1c8, ((uint64_t)(&local_1d8)), v73, v74 >= 1.001f);
            v77 = local_2d8;
            v78 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v77, v77, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 1, 2, 4, 7), 0x3f800000));
            v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = rsqrtps(v81);
            v83 = v72 != 0;
            if (v83) {
                v84 = 0.0f;
            } else {
                v84 = v75;
            }
            if (v83) {
                v85 = 0.0f;
            } else {
                v85 = as_f32(as_u32(v75) & 0x7fffffff);
            }
            v86 = *(uint128_t *)local_348;
            local_1f8 = v77;
            local_208 = v12;
            local_218 = v86;
            local_1e8 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v84), (uint128_t)as_u32(v84), 0, 0, 0, 0), v78), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v11);
            if ((uint8_t)sub_142bf5e40(&local_1e8, &local_1f8, v63 - v85, &local_208, ((uint64_t)(&local_218))) == 0) {
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13);
                return;
            }
            a1->f0x3ab_8 = 0;
            *(uint32_u *)local_358 = 5;
            local_359 = 0;
            if ((uint8_t)sub_142bf2d50(((struct class_1461bf888 *)(v61)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400044d0_16 *)(&local_2e8))) != 0) {
                a1->f0x3ab_8 = 1;
                *(uint32_u *)local_358 = 1;
            }
            v87 = (struct s_143a41230_43 *)sub_143a48000(a1->f0x278_32);
            v88 = v87->f0x0_32;
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(v47))), local_328, 1);
            v46 = *(uint128_t *)&local_318[32];
            v89 = v87->f0x4_f32 * 0.5f;
            if (v87->f0x8_8 == 0) {
                v90 = v23;
            } else {
                v90 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v91 = *(uint128_t *)local_328;
            local_238 = v90;
            local_228 = v_fmuladd32x4(v23, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v11);
            local_248 = v12;
            local_258 = v91;
            v92 = sub_142bf5e40(&local_228, &local_238, v89, &local_248, ((uint64_t)(&local_258)));
            if (a1->f0x3ab_8 == 0) {
                v93 = sub_142bf36d0(((struct s_140e77940_0 *)(v61)), v1, 2, local_358, ((uint64_t)(&local_359)), 0);
                a1->f0x3ab_8 = (uint8_t)v93 ^ 1;
                if ((uint8_t)v92 != 0) {
                    v95 = *(uint32_u *)local_358;
                    v94 = *(uint128_t *)v5;
                    local_268 = v94;
                    local_278 = *(uint128_t *)v9;
                    if ((uint8_t)sub_1413534d0(&local_268, &local_278, v1, (uint8_t)v93, v95) != 0) {
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 12);
                    } else {
                        local_298 = *(uint128_t *)v9;
                        v96 = *(uint128_t *)v5;
                        local_288 = v96;
                        if ((uint8_t)sub_142bf6490(&local_288, &local_298, v1) != 0) {
                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 12);
                        }
                    }
                }
            }
            if (a1->f0x3ab_8 == 1) {
                if ((*(uint32_u *)local_358 & 0xfffffffd) != 1) {
                    if ((a1->f0xd0_32 & 0x1fc0000) != 0x300000) {
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13);
                        return;
                    }
                } else {
                    v97 = v_fmul32x4(v39, v39);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = ~insert128(v98, (uint32_t)-(int32_t)(as_f32((uint32_t)v98) <= 1.0f), 0, 32) & 0x3f0ccccd;
                    *(uint64_u *)&local_328[8] = 0x500000000;
                    *(uint32_u *)local_328 = v99;
                    sub_1409c7a60(((struct s_140341340_1 *)(local_328)), v99);
                    *(uint32_u *)&local_328[4] = 0x3f000000;
                    v100 = *(uint64_u *)local_328;
                    v101 = (struct s_143a41230_32 *)a1->f0x10_64;
                    local_2b8 = *(uint64_u *)&local_328[8];
                    local_2a8 = v100;
                    sub_140aef9d0(v101, &local_2a8, &local_2b8);
                    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_328)));
                }
            }
            v102 = (uint32_t)sub_142bf6090(((struct class_1461bf888 *)(v61)), v1, a1->f0x278_32);
            if ((uint8_t)v92 == 0) {
                v103 = a1->f0x278_32;
                v104 = 1;
                v105 = 1;
                if (__builtin_expect(!!(v103 != 0xcadd9676 && v103 != 0xeee0a2b6 && v103 != 0x4c5dd09a), 0)) {
                    v105 = 0;
                }
                v106 = sub_142bf61e0(((struct class_1461bf888 *)(v61)), v1, 1, v103);
                v107 = v62->f0xc_f32;
                ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v1,   &v108);
                v109 = a1->f0x278_32;
                if (v105 != 0) {
                    v104 = (v109 != 0xcadd9676) & !(*(float_u *)&local_358[12] > *(float_u *)&local_318[16]);
                }
                if (((v109 == 0x71de4c68) & (*(float_u *)&local_358[8] >= 1.001f) & (v102 != 0)) != 0) {
                    v110 = v102;
                    v111 = v102;
                } else if ((((uint32_t)v106 != 0) & (v104 ^ 1)) != 0) {
                    v110 = 1;
                    v111 = 1;
                } else {
                    v112 = v_fsub32x4(v11, v12);
                    v113 = f32_fma(v107, 0.5f, as_f32((uint32_t)v108));
                    v114 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    if (!(v113 * v113 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))))) {
                        v48 = *(uint32_u *)(a1->f0x10_64 + 156);
                        goto L_b69;
                    }
                    v110 = 1;
                    v111 = (uint32_t)((uint32_t)v106 == 0) + 1;
                }
            } else {
                v110 = v102;
                v111 = v102;
            }
            if (v110 == 0) {
                v48 = *(uint32_u *)(a1->f0x10_64 + 156);
            } else if (a1->f0x3ab_8 != 0) {
                v48 = *(uint32_u *)(a1->f0x10_64 + 156);
            } else {
                sub_143c91c90(((struct s_143c91c90_0 *)(v47)), v111);
                v47->f0x6ed8_32 = *(uint32_u *)&g_14abbef40;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), ((uint64_t)a1->f0x3ac_8 << 1) + 3);
                sub_143a44970(*(uint32_u *)(a1->f0x10_64 + 156));
                v48 = *(uint32_u *)(a1->f0x10_64 + 156);
            }
        }
    L_b69:
        if ((uint8_t)sub_143a40c70(v48) == 0) {
            if ((uint8_t)sub_143a40c40(v48) == 0) {
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13);
                return;
            }
        }
        if ((uint8_t)sub_14157ed90(a1->f0xd4_32, 5.0f) == 0) {
            v116 = ((char *)((void *)a1)) + 1024;
            *(uint128_t *)local_348 = 0;
            *(uint64_u *)&local_348[16] = 0x3f00000000000000;
            *(uint8_t *)&local_348[24] = 2;
            local_2c8 = v46;
            sub_1452444e0(local_348, &local_2c8);
            sub_144fb8210(((struct s_140030e40_0 *)(local_348)), local_318, 1);
            sub_1404ddea0(((struct class_146400d50 *)(v116)), ((uint64_t)(local_318)));
            return;
        }
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13);
        return;
    }
    v29 = 3;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
}

void sub_143a41ee0(struct class_146522550 *a1)
{
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 1024))); return;
}

void sub_143a41ef0(struct class_146522550 *a1)
{
    struct s_143a41ef0_32 *v1, *v2;

    v1 = (struct s_143a41ef0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140a39500(v1->f0x9c_32) != 0) {
            return;
        }
    }
    sub_143a47620(v1);
    sub_143a476b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v2 = (struct s_143a41ef0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_145440dc0(v2->f0x9c_32) == 0) {
        sub_142bf49c0(((char *)((void *)a1)) + 720, v2);
    }
    a1->f0x3a0_16 = 0;
    a1->f0x3a8_8 = 1;
    a1->f0x3ad_8 = 0;
    return;
}

void sub_143a41f70(struct class_146522550 *a1)
{
    struct s_143a41f70_33 *v1;
    struct s_143a41f70_34 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23,
        v24, v25, v26;
    uint32_t v20, v28, v31, v34, v37, v41, v45;
    uint16_t v21, v29, v35;
    uint64_t v27, v30, v33, v40, v46;
    struct s_1440d9ec0_0 *v32;
    float v36;
    struct s_143a41f70_37 *v38;
    struct s_143a41f70_38 *v39;
    struct s_143a41f70_39 *v42;
    struct s_143a41f70_40 *v43;
    struct s_143a41f70_41 *v44;
    uint64_t local_1b0;
    uint8_t local_1a8[16];
    uint8_t local_198[217];

    v1 = (struct s_143a41f70_33 *)a1->f0x10_64;
    if (a1->f0x278_32 == 0x4c5dd09a) {
        v2 = (struct s_143a41f70_34 *)sub_1450718b0(v1, 1);
        if (v2 != NULL) {
            v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            v8 = *(uint128_t *)(((char *)((void *)a1)) + 832);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13)), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.0f) {
                sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_198, v2->f0x2b14_16, v2->f0x2b16_8);
                v20 = *(uint32_u *)&g_14a9b3f50;
                if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_198))))), 0, 0.5f, v20) != 0) {
                    sub_143a46570(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    sub_143a40b20(a1, v1);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_1440e3740(((struct s_1440debb0_2 *)(local_198)), v1, 0);
                    v21 = *(uint16_u *)&local_198[86];
                    v22 = *(uint128_t *)local_198;
                    v23 = *(uint128_t *)&local_198[16];
                    v24 = *(uint128_t *)&local_198[32];
                    v25 = *(uint128_t *)&local_198[48];
                    v26 = *(uint128_t *)&local_198[64];
                    v27 = *(uint64_u *)&local_198[96];
                    v28 = *(uint32_u *)&local_198[104];
                    v29 = *(uint16_u *)&local_198[80];
                    v30 = *(uint64_u *)&local_198[88];
                    v31 = *(uint32_u *)&local_198[108];
                    *(uint32_u *)local_1a8 = *(uint32_u *)&local_198[82];
                    *(uint16_u *)&local_1a8[4] = v21;
                    v32 = (struct s_1440d9ec0_0 *)sub_1405295a0(v1->f0x9c_32);
                    if (v32 == NULL) {
                        v33 = 13;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v33);
                        return;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v34 = *(uint32_u *)local_1a8;
                    *(uint64_u *)&local_198[208] = 0;
                    *(uint8_t *)&local_198[216] = 1;
                    *(uint64_u *)local_198 = 0x1ffff00000000;
                    v35 = *(uint16_u *)&local_1a8[4];
                    *(uint8_t *)&local_198[8] = 0;
                    *(v256_u *)&local_198[12] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_198[41] = 0;
                    *(uint64_u *)&local_198[56] = 0;
                    *(uint128_t *)&local_198[80] = v22;
                    *(uint32_u *)&local_198[64] = 0;
                    *(uint128_t *)&local_198[96] = v23;
                    *(uint128_t *)&local_198[112] = v24;
                    *(uint128_t *)&local_198[128] = v25;
                    *(uint16_u *)&local_198[160] = v29;
                    *(uint128_t *)&local_198[144] = v26;
                    *(uint32_u *)&local_198[162] = v34;
                    *(uint16_u *)&local_198[166] = v35;
                    *(uint64_u *)&local_198[168] = v30;
                    *(uint64_u *)&local_198[176] = v27;
                    *(uint32_u *)&local_198[184] = v28;
                    *(uint32_u *)&local_198[188] = v31;
                    *(uint32_u *)&local_198[192] = 0xbf800000;
                    ((void (*)(FD_ANYARGS))sub_1440d9ec0)(v32, local_198, (uint8_t)v35, (uint8_t)v34);
                    v33 = 13;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v33);
                    return;
                }
            }
        }
    }
    v36 = a1->f0xd4_f32;
    if (__builtin_expect(!!(v36 == 0.0f), 0)) {
        return;
    }
    v37 = a1->f0x2dc_32;
    local_1b0 = 0;
    if (v1 == NULL) {
        return;
    }
    v38 = (struct s_143a41f70_37 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v38 == NULL) {
        return;
    }
    v39 = (struct s_143a41f70_38 *)v38->f0x6e70_64;
    if (v39 == NULL) {
        return;
    }
    *(uint32_u *)local_1a8 = v37;
    *(ptr_u *)local_198 = local_1a8;
    *(ptr_u *)&local_198[8] = (void *)sub_14556f630;
    *(ptr_u *)&local_198[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_1a8[8] = &local_1b0;
    *(ptr_u *)&local_198[24] = (void *)sub_140004380;
    sub_144ecfc10(v39->f0x14_32, ((void *)(v39->f0x18_64)), ((struct s_144ecfc10_2 *)(local_198)));
    if (local_1b0 == 0) {
        return;
    }
    sub_143a47f20(a1);
    sub_143a44a90(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v40 = sub_144e6ea40(v1->f0x9c_32);
    if ((uint8_t)sub_14433e590(*(uint32_u *)&g_149aa363c, v40) == 0) {
        if (a1->f0x3a0_8 == 1) {
            if ((uint32_t)sub_143a451b0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                v33 = 4;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v33);
                return;
            }
        }
        v41 = a1->f0x2dc_32;
        local_1b0 = 0;
        v42 = (struct s_143a41f70_39 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v42 != NULL) {
            v43 = (struct s_143a41f70_40 *)v42->f0x6e70_64;
            if (v43 != NULL) {
                *(uint32_u *)local_1a8 = v41;
                *(ptr_u *)&local_1a8[8] = &local_1b0;
                *(ptr_u *)local_198 = local_1a8;
                *(ptr_u *)&local_198[8] = (void *)sub_14556f630;
                *(ptr_u *)&local_198[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_198[24] = (void *)sub_140004380;
                sub_144ecfc10(v43->f0x14_32, ((void *)(v43->f0x18_64)), ((struct s_144ecfc10_2 *)(local_198)));
                v44 = (struct s_143a41f70_41 *)local_1b0;
                if (v44 != NULL) {
                    if ((uint8_t)sub_1442c47b0(v44->f0xc8_32) == 0) {
                        v33 = 4;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v33);
                        return;
                    }
                }
            }
        }
        if ((uint8_t)sub_143a463f0(a1) != 0) {
            return;
        }
        v45 = *(uint32_u *)(a1->f0x10_64 + 156);
        if ((uint8_t)sub_143a40c40(v45) == 0) {
            if ((uint8_t)sub_143a40c70(v45) == 0) {
                v33 = 13;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v33);
                return;
            }
        }
        if ((uint8_t)sub_14157ed90(a1->f0xd4_32, 10.0f) != 0) {
            v33 = 13;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v33);
            return;
        }
        return;
    }
    v46 = sub_144e6ea40(v1->f0x9c_32);
    if (v46 != 0) {
        sub_143000950(v46, 0xb85fc5a);
    }
    v33 = 4;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v33);
    return;
}

void sub_143a424d0(struct class_146522550 *a1)
{
    uint64_t v1;

    a1->f0x3a0_16 = 257;
    a1->f0x3a8_8 = 0;
    v1 = ((uint64_t)(sub_14074f4f0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 == 0) {
        return;
    }
    sub_140dd2c40(((void *)(v1))); return;
}

void sub_143a42510(struct class_146522550 *a1)
{
    struct s_143a42510_32 *v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11;
    uint32_t v3;
    struct s_143a42510_33 *v4;
    struct s_143a42510_34 *v5;
    float v12;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[36];

    v1 = (struct s_143a42510_32 *)a1->f0x10_64;
    sub_143a47620(v1);
    ((void (*)(FD_ANYARGS))sub_143a476b0)(a1->f0x10_64,   &v2);
    v3 = a1->f0x2dc_32;
    local_90 = 0;
    if (v1 != NULL) {
        v4 = (struct s_143a42510_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_143a42510_34 *)v4->f0x6e70_64;
            if (v5 != NULL) {
                *(uint32_u *)local_78 = v3;
                *(ptr_u *)local_58 = local_78;
                *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_58[8] = (void *)sub_14556f630;
                *(ptr_u *)&local_78[8] = &local_90;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                ((void (*)(FD_ANYARGS))sub_144ecfc10)(v5->f0x14_32, v5->f0x18_64, local_58,   &v2);
                if (local_90 != 0) {
                    ((int8_t (*)(FD_ANYARGS))sub_142bf46e0)(((char *)((void *)a1)) + 720,   &v2);
                }
            }
        }
    }
    v6 = v_shuffle32x4(v2, (uint128_t)a1->f0x294_32, -1, -1, 4, -1);
    sub_1442daa50(&local_88);
    v7 = v_fadd32x4(v6, local_88);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 864);
    v9 = (uint32_t)v7;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 848), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 832), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 816), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v8))));
    v12 = as_f32((uint32_t)as_u128(atan2f(a1->f0x334_32, a1->f0x344_32))) + -3.1415927f;
    *(ptr_u *)&local_78[8] = (void *)sub_143a47eb0;
    *(ptr_u *)local_78 = local_58;
    *(ptr_u *)local_58 = v1;
    *(uint128_t *)&local_58[16] = v11;
    *(float_u *)&local_58[32] = v12;
    *(ptr_u *)&local_78[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    return;
}

void sub_143a426b0(struct class_146522550 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_143a40c70(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v1 = 4;
    } else {
        if ((uint8_t)sub_14157ed90(a1->f0xd4_32, 5.0f) == 0) {
            return;
        }
        v1 = 13;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_143a42710(struct class_146522550 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_143a47de0;
        local_30 = v1;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    sub_143a47df0(a1);
    return;
}

void sub_143a42780(struct class_146522550 *a1)
{
    sub_143a47b20(a1);
    sub_143a47c20(a1);
    if ((int32_t)a1->f0x2e4_32 < 1) {
        return;
    }
    sub_143a47820(a1); return;
}

void sub_143a427c0(struct class_146522550 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_143a427c0_33 *v3;

    sub_143a44a90(a1, (a2 & 0xffffffffffffff00) | 1);
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_143a40c70(v1) == 0) {
        if ((uint8_t)sub_143a40c40(v1) == 0) {
            v2 = 13;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_143a46e50(a1) != 0), 0)) {
        v2 = 6;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (struct s_143a427c0_33 *)sub_140b961d0(a1->f0x2d0_32);
    if (v3 != NULL && ((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
        if ((uint8_t)sub_143a47700(a1) == 0) {
            sub_1442e0970(((struct class_1462e6510 *)(a1->f0x10_64)), 0, 2, -1.0f);
            v2 = 13;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        sub_143a47820(a1);
    }
    if ((uint32_t)((struct class_146522550 *)(a1))->vf149() != 0x8451f94f) {
        sub_143a45070(a1); return;
    }
    if ((uint8_t)sub_143a466e0(a1) == 0) {
        if ((uint8_t)sub_144e2c670(0xa97f9b13) != 0) {
            sub_143a47870(a1); return;
        }
    } else if ((uint8_t)sub_143a46830(a1) != 0) {
        sub_143a46570(((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
    }
    return;
}

void sub_143a428e0(struct class_146522550 *a1)
{
    if (a1->f0x3b4_8 == 1) {
        if ((uint32_t)((struct class_146522550 *)(a1))->vf149() == 0x8451f94f) {
            sub_143a45d60(((struct class_1462e6510 *)(a1->f0x10_64)));
            a1->f0x3b4_8 = 0;
        }
    }
    return;
}

void sub_143a42920(struct class_146522550 *a1)
{
    float v1;
    uint128_t local_48;
    uint8_t local_38[12];

    sub_143a47620(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_143a476b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    a1->f0x3a0_16 = 0;
    a1->f0x3a8_8 = 1;
    v1 = a1->f0x328_f32;
    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, local_38);
    a1->f0x3aa_8 = *(float_u *)&local_38[8] >= v1;
    sub_143a452f0(a1, 0.0f, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_143a45db0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x2dc_32); return;
}

void sub_143a429c0(struct class_146522550 *a1)
{
    struct s_143a429c0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v28;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27;
    uint128_t local_68;
    uint128_t local_58;

    sub_143a47560(a1);
    sub_143a44a90(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_14586e5e0(((struct s_14586e5e0_0 *)(((char *)((void *)a1)) + 960)));
    v1 = (struct s_143a429c0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = v2;
    } else if (a1->f0x3aa_8 == 0) {
        v5 = sub_14433e590(0xab120d43, v3);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 800);
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v7 = v_fsub32x4(v6, local_58);
        v8 = v_fmul32x4(v7, v7);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = rsqrtps(v10);
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 832);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        v23 = v_fmul32x4(v22, v22);
        v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), v22), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000))), v26, v_fneg32x4(v26)));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) {
            v28 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            v28 = (uint32_t)sub_143a46030(a1);
        }
        if (__builtin_expect(!!(((uint8_t)v5 | ((uint8_t)v28 ^ 1)) != 0 || (a1->f0x3e0_8 & 1) != 0), 1)) {
            sub_143a46160(a1, v1, v28, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13); return;
        }
        v4 = *(uint32_u *)(a1->f0x10_64 + 156);
    } else {
        v4 = v2;
    }
    if ((uint8_t)sub_143a40c70(v4) == 0) {
        if ((uint8_t)sub_143a40c40(v4) == 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13); return;
        }
    }
    return;
}

void sub_143a42bc0(struct class_146522550 *a1)
{
    a1->f0x3a0_16 = 257;
    a1->f0x3a8_8 = 0;
    return;
}

void sub_143a42be0(struct class_146522550 *a1)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 1;
        sub_140264ac0(v2, 0x3b9db688e, &local_9, 0x8000);
    }
    a1->f0x3b0_32 = 0;
    return;
}

void sub_143a42c40(struct class_146522550 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    sub_143a44a90(a1, (a2 & 0xffffffffffffff00) | 1);
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_143a40c40(v1) == 0) {
        if ((uint8_t)sub_143a40c70(v1) == 0) {
            v2 = 13;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    if ((uint8_t)sub_143a466e0(a1) != 0) {
        if ((uint8_t)sub_143a46830(a1) == 0) {
            return;
        }
        sub_143a46570(((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
    }
    if ((uint8_t)sub_143a46e50(a1) == 0) {
        v3 = *(uint32_u *)&g_149aa364c;
        sub_143000950(sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156)), v3);
        v2 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint32_t)((struct class_146522550 *)(a1))->vf149() != 0x8451f94f) {
        sub_143a45070(a1); return;
    }
    a1->f0x3b0_f32 = a1->f0x3b0_f32 + *(float_u *)&g_14abbef4c;
    sub_143a463f0(a1); return;
}

void sub_143a42d30(uint32_t a1)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_1;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_1 = 0;
        sub_140264ac0(v2, 0x3b9db688e, &local_1, 1);
    }
    return;
}

void sub_143a42d70(struct class_146522550 *a1)
{
    uint64_t v1, v3, v5, v10;
    int32_t v2, v4, v7, v14, v18;
    struct s_143a42d70_32 *v6;
    uint8_t v8;
    struct s_143a42d70_33 *v9;
    struct s_143a42d70_34 *v11;
    struct s_143a42d70_35 *v12;
    struct s_143a42d70_36 *v13;
    struct s_143a42d70_37 *v15;
    struct s_143a42d70_38 *v16;
    struct s_143a42d70_39 *v17;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[32];

    a1->f0x3a1_8 = 0;
    if ((a1->f0xd0_32 & 0xfe000000) == 0x12000000) {
        return;
    }
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = ((uint64_t)(sub_14074f4f0(v2)));
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_140dd2c40(((void *)(v3)));
        sub_1456f4230(v3);
        v4 = *(uint32_u *)v1;
    } else {
        v4 = v2;
    }
    sub_143000950(sub_144e6ea40(v4), 0xfef94c90);
    v5 = ((struct class_146522550 *)(a1))->vf149();
    v6 = (struct s_143a42d70_32 *)a1->f0x10_64;
    if ((uint32_t)v5 == 0x4c5dd09a) {
        v7 = a1->f0x2dc_32;
        local_58 = 0;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v8 = 0;
            a1->f0x3a7_8 = v8;
            v6 = (struct s_143a42d70_32 *)a1->f0x10_64;
        } else {
            v9 = (struct s_143a42d70_33 *)sub_144d9f7c0(v6->f0x9c_32);
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v11 = (struct s_143a42d70_34 *)v9->f0x6e70_64;
                if (v11 == NULL) {
                    v10 = 0;
                } else {
                    *(uint32_u *)local_50 = v7;
                    *(ptr_u *)local_40 = local_50;
                    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_40[8] = (void *)sub_14556f6e0;
                    *(ptr_u *)&local_50[8] = &local_58;
                    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                    sub_144ecfc10(v11->f0x14_32, ((void *)(v11->f0x18_64)), ((struct s_144ecfc10_2 *)(local_40)));
                    v12 = (struct s_143a42d70_35 *)local_58;
                    if (v12 == NULL) {
                        v10 = 0;
                    } else {
                        v10 = sub_1442c60f0(((struct s_140051d40_34 *)(v12->f0x8_64)), ((void *)(v12->f0x20_64)));
                    }
                }
            }
            a1->f0x3a7_8 = v10;
            v6 = (struct s_143a42d70_32 *)a1->f0x10_64;
        }
    }
    v13 = (struct s_143a42d70_36 *)sub_144d9f7c0(v6->f0x9c_32);
    if (v13 == NULL) {
        a1->f0x3ad_8 = 0;
        return;
    }
    v14 = a1->f0x2dc_32;
    local_58 = 0;
    v15 = (struct s_143a42d70_37 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v15 != NULL) {
        v16 = (struct s_143a42d70_38 *)v15->f0x6e70_64;
        if (v16 != NULL) {
            *(uint32_u *)local_50 = v14;
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_50[8] = &local_58;
            *(ptr_u *)&local_40[8] = (void *)sub_14556f630;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_144ecfc10(v16->f0x14_32, ((void *)(v16->f0x18_64)), ((struct s_144ecfc10_2 *)(local_40)));
            v17 = (struct s_143a42d70_39 *)local_58;
            if (v17 != NULL) {
                v18 = v17->f0xd8_32;
                *(uint32_u *)local_40 = v18;
                *(uint64_u *)&local_40[8] = 0x500000000;
                sub_1409c7a60(((struct s_140341340_1 *)(local_40)), v18);
                *(uint32_u *)&local_40[4] = 0x3f000000;
                v13->f0x1494_32 = 0x3f000000;
                v13->f0x1490_32 = *(uint32_u *)local_40;
                v13->f0x1498_64 = *(uint64_u *)&local_40[8];
                v13->f0x14a0_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_40)), ((struct s_1400016d0_33 *)(v13->f0x8_64 & 0xfffffffffffffff0)), local_50, 0, 0);
            }
        }
    }
    a1->f0x3ad_8 = 0;
    return;
}

void sub_143a42fb0(struct class_146522550 *a1)
{
    struct s_143a42fb0_32 *v1;
    uint32_t v2, v29;
    uint8_t v3, v4, v22, v24, v25, v26;
    struct s_143a42fb0_35 *v5;
    struct s_143a42fb0_33 *v6;
    struct s_143a42fb0_34 *v7;
    struct s_143a42fb0_36 *v8;
    struct s_143a42fb0_37 *v9;
    float v10, v11, v13, v14;
    bool v12, v21;
    uint128_t v15, v23;
    uint64_t v16, v17, v18, v19, v20, v27, v28;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = (struct s_143a42fb0_32 *)a1->f0x10_64;
    v2 = a1->f0x2dc_32;
    local_a0 = 0;
    if (v1 == NULL) {
        v3 = 0;
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = (struct s_143a42fb0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v6 == NULL) {
            v3 = 0;
            v4 = 0;
            v5 = NULL;
        } else {
            v7 = (struct s_143a42fb0_34 *)v6->f0x6e70_64;
            if (v7 == NULL) {
                v3 = 0;
                v4 = 0;
                v5 = NULL;
            } else {
                *(uint32_u *)local_70 = v2;
                *(ptr_u *)local_60 = local_70;
                *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_60[8] = (void *)sub_14556f630;
                *(ptr_u *)&local_70[8] = &local_a0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_144ecfc10(v7->f0x14_32, ((void *)(v7->f0x18_64)), ((struct s_144ecfc10_2 *)(local_60)));
                v5 = (struct s_143a42fb0_35 *)local_a0;
                if (v5 == NULL) {
                    v3 = 0;
                    v4 = 0;
                    v5 = NULL;
                } else {
                    v3 = (v5->f0xfc_8 & 0x40) >> 6;
                    v4 = 1;
                }
            }
        }
    }
    a1->f0x3a0_8 = v3;
    sub_143a44a90(a1, 0);
    v8 = (struct s_143a42fb0_36 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    v8->f0x16e_8 = v8->f0x16e_8 | 0x40;
    if (a1->f0x3a7_8 == 1) {
        v9 = (struct s_143a42fb0_37 *)sub_144edcaf0(v8);
        v10 = v9->f0x0_f32;
        v11 = *(float_u *)&g_14aaf3f98;
        v12 = f32_unordered(v10, v11);
        if (!f32_lessgreater(v10, v11) && !v12 && v9->f0xc_32 == *(uint32_u *)&g_14aaf3fa4 && v9->f0x8_32 == *(uint32_u *)&g_14aaf3fa0) {
            v13 = v9->f0x4_f32;
            v14 = *(float_u *)&g_14aaf3f9c;
            if (v13 == v14) goto L_b15;
        }
        v15 = *(uint64_u *)&g_14a954e40;
        local_98 = *(uint64_u *)&g_14a954e48;
        local_88 = v15;
        sub_140aef9d0(v1, &local_88, &local_98);
    }
L_b15:
    v16 = sub_144e6ea40(v1->f0x9c_32);
    if (__builtin_expect(!!(v16 != 0), 0)) {
        sub_143000950(v16, 0xfef94c90);
        if (a1->f0x3a5_8 == 0) {
            if ((uint8_t)sub_14433e590(0x313c41f7, v16) != 0) {
                a1->f0x3a5_8 = 1;
            }
        }
        if ((uint8_t)sub_143a45f50(a1) != 0) {
            v17 = 11;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v17);
            return;
        }
        v18 = ((struct class_146522550 *)(a1))->vf149((uint64_t)(11));
        if (a1->f0x3a5_8 == 1) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v16))))), 0x32151ee8c) != 0) {
                v19 = sub_144fa1860(v1->f0x9c_32) + 3675;
                *(uint8_t *)v19 = *(uint8_t *)v19 | 8;
            }
            sub_14586e5e0(((struct s_14586e5e0_0 *)(((char *)((void *)a1)) + 960)));
            v20 = sub_143a46030(a1);
            v21 = (uint32_t)v18 != 0x4c5dd09a;
            if (v21 || (a1->f0x3e0_8 & 0x20) == 0) {
                v22 = 0;
            } else {
                v23 = sub_14433ee90(v1, ((struct s_1401e8d30_33 *)(v8)));
                v22 = -0.1f > as_f32((uint32_t)v23);
            }
            if ((((uint8_t)v20 ^ 1) | v22) != 1) {
                v24 = (uint8_t)sub_14433e590(0xab120d43, v16);
                v25 = a1->f0x3e0_8 | v24;
                if (v21 || (v25 & 1) != 0) {
                    v26 = v25 & 1;
                    v27 = sub_142fd6a30(v1->f0x9c_32, v26, 135.0f);
                    if (v26 != 0) {
                        if ((((uint8_t)v27 | a1->f0x3e0_8 | v24) & 1) == 0) goto L_b21;
                        goto L_143a4325b;
                    }
                }
                if (((v4 ^ 1) | v21) != 0 || (v5->f0xfc_8 & 0x40) == 0) goto L_b21;
                if ((uint32_t)sub_143a451b0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 2) goto L_b21;
                v17 = 9;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v17);
                return;
            }
            sub_142fd6a30(v1->f0x9c_32, 1, 135.0f);
        L_143a4325b:
            sub_143a46160(a1, v1, (uint32_t)v20, (__clobbered_r9 & 0xffffffffffffff00) | (((uint32_t)v18 == 0x71de4c68) | ((uint32_t)v18 == 0x4c5dd09a)));
            v28 = sub_144fa1860(v1->f0x9c_32) + 3648;
            *(uint8_t *)v28 = *(uint8_t *)v28 & 0xdf;
            v17 = 13;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v17);
            return;
        }
    }
L_b21:
    if ((uint8_t)sub_143a463f0(a1) == 0) {
        v29 = *(uint32_u *)(a1->f0x10_64 + 156);
        if ((uint8_t)sub_143a40c70(v29) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_143a40c40(v29) == 0), 1)) {
                v17 = 13;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v17);
            }
        }
    }
    return;
}

void sub_143a43340(struct class_146522550 *a1)
{
    a1->f0x3a5_8 = 0;
    a1->f0x3a0_16 = 257;
    sub_143a45da0(((struct class_1462e6510 *)(a1->f0x10_64))); return;
}

void sub_143a43360(struct class_146522550 *a1)
{
    struct s_143a43360_32 *v1;
    struct s_142968d40_0 *v2;

    v1 = (struct s_143a43360_32 *)a1->f0x10_64;
    sub_143a45e40(a1);
    sub_143000950(sub_144e6ea40(v1->f0x9c_32), 0xfef94c90);
    v2 = (struct s_142968d40_0 *)sub_144e726b0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_142968d40(v2, 0.25f);
    }
    sub_143a45db0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x2dc_32); return;
}

void sub_143a433c0(struct class_146522550 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (sub_144e6ea40(v1) != 0) {
        if ((uint8_t)sub_143a40c70(v1) != 0) {
            if ((uint8_t)sub_14157ed90(a1->f0xd4_32, 5.0f) == 0) {
                return;
            }
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13); return;
}

void sub_143a43420(struct class_146522550 *a1)
{
    sub_143a447b0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x2dc_32, 0x8451f94f);
    sub_143a45da0(((struct class_1462e6510 *)(a1->f0x10_64))); return;
}

void sub_143a43450(struct class_146522550 *a1)
{
    uint64_t v1, v2;
    struct s_140264ac0_0 *v3;
    uint32_t v4, v5;
    struct s_143a43450_33 *v6;
    struct s_143a43450_34 *v7;
    struct s_1442c7ac0_0 *v8;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = a1->f0x10_64 + 156;
    v2 = sub_144e6ea40(*(uint32_u *)v1);
    if (v2 != 0) {
        v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
        *(uint8_t *)local_38 = 1;
        sub_140264ac0(v3, 0x3877661b8, local_38, 0x8000);
    }
    a1->f0x3a1_8 = 0;
    v4 = *(uint32_u *)v1;
    if ((uint8_t)sub_144dd11b0(v4) != 0) {
        sub_143a45db0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x2dc_32);
        return;
    }
    v5 = a1->f0x2dc_32;
    local_50 = 0;
    v6 = (struct s_143a43450_33 *)sub_144d9f7c0(v4);
    if (v6 != NULL) {
        v7 = (struct s_143a43450_34 *)v6->f0x6e70_64;
        if (v7 != NULL) {
            *(uint32_u *)local_48 = v5;
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_48[8] = &local_50;
            *(ptr_u *)&local_38[8] = (void *)sub_142bf3040;
            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_144ecfc10(v7->f0x14_32, ((void *)(v7->f0x18_64)), ((struct s_144ecfc10_2 *)(local_38)));
            v8 = (struct s_1442c7ac0_0 *)local_50;
            if (v8 != NULL) {
                sub_1442c7ac0(v8);
            }
        }
    }
    sub_143a45db0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x2dc_32);
    return;
}

void sub_143a43540(struct class_146522550 *a1)
{
    float v1;
    bool v2;
    struct s_143a43540_32 *v3;
    uint32_t v4;
    struct s_143a43540_33 *v5;
    struct s_143a43540_34 *v6;
    struct s_143a43540_35 *v7;
    uint64_t v8;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = a1->f0xd4_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v2), 1)) {
        return;
    }
    v3 = (struct s_143a43540_32 *)a1->f0x10_64;
    v4 = a1->f0x2dc_32;
    local_50 = 0;
    v5 = (struct s_143a43540_33 *)sub_144d9f7c0(v3->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143a43540_34 *)v5->f0x6e70_64;
    if (v6 == NULL) {
        return;
    }
    *(uint32_u *)local_48 = v4;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[8] = (void *)sub_14556f630;
    *(ptr_u *)&local_48[8] = &local_50;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_144ecfc10(v6->f0x14_32, ((void *)(v6->f0x18_64)), ((struct s_144ecfc10_2 *)(local_38)));
    v7 = (struct s_143a43540_35 *)local_50;
    if (v7 != NULL && (int8_t)v7->f0xfc_8 <= -1) {
        v8 = ((uint64_t)(sub_14074f4f0(v3->f0x9c_32)));
        if (v8 != 0) {
            sub_140dd2c40(((void *)(v8)));
        }
        sub_143a447b0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x2dc_32, 0x8451f94f);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 4);
    }
    return;
}

void sub_143a43640(struct class_146522550 *a1)
{
    a1->f0x3a0_16 = 257;
    sub_143a45d60(((struct class_1462e6510 *)(a1->f0x10_64)));
    sub_143a45da0(((struct class_1462e6510 *)(a1->f0x10_64)));
    sub_143a447b0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x2dc_32, 0x8451f94f); return;
}

void sub_143a43680(struct class_146522550 *a1)
{
    struct s_143a43680_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_143a43680_33 *v4;
    struct s_143a43680_34 *v5;
    struct s_1442c77d0_0 *v6;
    uint64_t local_70;
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_143a43680_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 112;
    local_38 = *(uint128_t *)v2;
    sub_144dc3790(&local_38, local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 896) = *(uint128_t *)local_68;
    v3 = a1->f0x2dc_32;
    local_70 = 0;
    v4 = (struct s_143a43680_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_143a43680_34 *)v4->f0x6e70_64;
        if (v5 != NULL) {
            *(uint32_u *)local_28 = v3;
            *(ptr_u *)local_68 = local_28;
            *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_68[8] = (void *)sub_142bf3040;
            *(ptr_u *)&local_28[8] = &local_70;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_144ecfc10(v5->f0x14_32, ((void *)(v5->f0x18_64)), ((struct s_144ecfc10_2 *)(local_68)));
            v6 = (struct s_1442c77d0_0 *)local_70;
            if (v6 != NULL) {
                local_48 = *(uint128_t *)v2;
                sub_144dc3790(&local_48, local_68);
                sub_1442c77d0(v6, (uint32_t)(*(float_u *)&local_68[8] > a1->f0x2b8_f32) + 1, 0);
            }
        }
    }
    return;
}

void sub_143a43790(struct class_146522550 *a1, uint64_t a2)
{
    struct s_143a43790_32 *v1, *v3, *v17;
    uint64_t v2, v4, v10, v11;
    uint128_t v5, v18;
    bool v6;
    float v7, v8, v9, v13;
    struct s_143a43790_33 *v12;
    uint32_t v14, v15, v16;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_143a44a90(a1, (a2 & 0xffffffffffffff00) | 1);
    v1 = (struct s_143a43790_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)((struct class_146522550 *)(a1))->vf149() != 0x8451f94f) {
            sub_143a45070(a1); return;
        }
        if (a1->f0x3a5_8 == 0) {
            if (__builtin_expect(!!(a1->f0xd4_f32 > 10.0f), 1)) {
                v2 = 4;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
        v3 = (struct s_143a43790_32 *)a1->f0x10_64;
        v4 = sub_143a45180(v3);
        if (((uint32_t)sub_143a451b0(v3) | (uint32_t)v4) == 0 || a1->f0x29f_8 != 1) {
            v2 = 4;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 688);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
            v2 = 4;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        v6 = (uint32_t)v4 == 0;
        if (!v6) {
            v7 = a1->f0x2b8_f32;
            v8 = a1->f0x388_f32;
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_68, local_98);
            v9 = *(float_u *)&local_98[8];
            if (v8 > as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2))) {
                if (v7 > v9) {
                    v2 = 4;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
                }
            } else if (v9 > v7) {
                v2 = 4;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
        v10 = sub_143a45260(((struct s_140002b30_32 *)(sub_143a451e0(v1))));
        if (!v6) {
            if ((uint32_t)v10 != 0 && (uint32_t)v10 != (uint32_t)v4) {
                sub_143a449d0(a1);
                v2 = 4;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
        v11 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v11 == 0) {
            v12 = (struct s_143a43790_33 *)&g_14a954e40;
        } else {
            v12 = (struct s_143a43790_33 *)sub_144edcaf0(((void *)(v11)));
        }
        v13 = v12->f0x0_f32;
        v14 = v12->f0x4_32;
        v15 = v12->f0xc_32;
        v16 = v12->f0x8_32;
        *(float_u *)local_98 = v13;
        *(uint32_u *)&local_98[4] = v14;
        *(uint32_u *)&local_98[8] = v16;
        *(uint32_u *)&local_98[12] = v15;
        if (v15 == 0 || (v15 == 5 && 1e-6f >= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13))) {
            *(uint128_u *)local_98 = *(uint128_t *)&g_14a954e40;
        }
        v17 = (struct s_143a43790_32 *)a1->f0x10_64;
        v18 = *(uint64_u *)local_98;
        local_88 = *(uint64_u *)&local_98[8];
        local_78 = v18;
        sub_140aef9d0(v17, &local_78, &local_88);
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_98)));
        return;
    }
    v2 = 13;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_143a439f0(struct class_146522550 *a1)
{
    struct s_143a439f0_32 *v1;
    uint32_t v2;
    struct s_143a439f0_33 *v3;
    struct s_143a439f0_34 *v4;
    struct s_143a439f0_35 *v5;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_143a439f0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_143a449d0(a1);
    v2 = a1->f0x2dc_32;
    local_50 = 0;
    v3 = (struct s_143a439f0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143a439f0_34 *)v3->f0x6e70_64;
    if (v4 == NULL) {
        return;
    }
    *(uint32_u *)local_48 = v2;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[8] = (void *)sub_143492480;
    *(ptr_u *)&local_48[8] = &local_50;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_144ecfc10(v4->f0x14_32, ((void *)(v4->f0x18_64)), ((struct s_144ecfc10_2 *)(local_38)));
    v5 = (struct s_143a439f0_35 *)local_50;
    if (v5 == NULL) {
        return;
    }
    if (a1->f0x29f_8 != 0 && v5->f0x34_32 == 0x8451f94f) {
        if ((uint8_t)sub_1442c25e0(((struct s_140ea2340_32 *)(v5)), ((struct s_1400044d0_16 *)(local_38))) != 0) {
            *(uint32_u *)local_48 = 0;
            if ((uint8_t)sub_1442c5300(((struct s_140ea2340_32 *)(v5)), ((struct s_1400016d0_33 *)(v1)), local_48) != 0) {
                v5->f0x58_32 = *(uint32_u *)local_48;
                v5->f0x60_8 = v5->f0x60_8 | 4;
                sub_143a447b0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x2dc_32, 0x71de4c68);
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 7);
            }
        }
    }
    return;
}

void sub_143a43b10(struct class_146522550 *a1)
{
    struct s_143a43b10_32 *v1;
    uint128_t v2, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t v5, v25, v26, v29, v30;
    float v8, v9;
    void *v23;
    v256_t v24;
    uint64_t v27, v31;
    struct s_143a43b10_33 *v28;
    uint8_t local_9b0[24];
    uint8_t local_998[16];
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint8_t local_938[824];
    uint8_t local_4a8[172];
    uint8_t local_3f8[898];

    v1 = (struct s_143a43b10_32 *)a1->f0x10_64;
    local_968 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_968, &local_958);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 800);
    v3 = local_958;
    *(uint32_u *)local_9b0 = 0x3f800000;
    *(uint128_t *)local_938 = 0;
    *(uint32_u *)&local_938[16] = 0;
    v4 = v_fsub32x4(v3, v2);
    *(uint64_u *)&local_9b0[8] = 0xbf800000;
    *(uint64_u *)&local_9b0[16] = 0x404010ffffffff;
    sub_141353ae0(local_938, v4, v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    v5 = *(uint32_u *)&local_938[16];
    local_978 = *(uint128_t *)local_938;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_978, v5, 1,   &v6);
    *(uint32_u *)&local_9b0[4] = v6;
    v7 = v_fmul32x4(v4, v4);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 832);
    *(uint128_t *)local_3f8 = 0;
    *(uint64_u *)&local_3f8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_3f8[24] = 2;
    v11 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)) * -1.1f);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    local_988 = v21;
    sub_1452444e0(local_3f8, &local_988);
    sub_144e2dff0(((struct s_140030e40_0 *)(local_3f8)), ((struct s_140118050_0 *)(local_938)));
    v22 = *(uint128_t *)&local_938[32];
    v23 = ((char *)((void *)a1)) + 1056;
    *(v256_u *)v23 = *(v256_u *)local_938;
    *(uint128_t *)(((char *)((void *)a1)) + 1088) = v22;
    *(uint128_t *)(((char *)((void *)a1)) + 1104) = v_fmuladd32x4(v21, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v2);
    ((struct class_1465ce930 *)((struct class_1465ce930 *)local_3f8))->ctor();
    *(uint16_u *)&local_3f8[896] = 0;
    ((struct class_14666da28 *)((struct class_14666da28 *)local_938))->ctor();
    v24 = *(v256_t *)&g_1461618e0;
    v25 = *(uint32_u *)&local_9b0[20];
    *(uint64_u *)local_4a8 = 0xffffffff;
    *(v256_u *)&local_4a8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4a8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4a8[68] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4a8[100] = v24;
    *(uint64_u *)&local_4a8[132] = 0xbf80000000000000;
    *(uint64_u *)&local_4a8[148] = 0xbf800000ff7fffff;
    *(uint64_u *)&local_4a8[140] = 0;
    *(uint64_u *)&local_4a8[160] = 0;
    *(uint8_t *)&local_4a8[168] = 0;
    *(uint16_u *)&local_4a8[169] = 6272;
    *(uint8_t *)&local_4a8[171] = *(uint8_t *)&local_4a8[171] & 0xf0;
    *(uint32_u *)&local_4a8[156] = 0x3e4ccccd;
    if ((uint8_t)sub_141a2d5d0(v1, ((struct s_1403ddab0_33 *)(local_3f8)), ((struct s_141a2d5d0_2 *)(local_4a8)), ((struct s_141a2db80_1 *)(local_938)), v25, ((uint64_t)(v23)), 0xffffffff) == 0 || (*(uint32_u *)&local_3f8[64] & 0xfffffffb) != 1) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13);
        return;
    }
    v26 = *(uint32_u *)&local_938[808];
    v27 = (uint64_t)v26 & 0x1ffff;
    if (v27 == 0x1ffff) {
        *(uint128_t *)local_998 = *(uint128_t *)&local_938[48];
    } else {
        v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
        if (v28 == NULL) {
            *(uint128_t *)local_998 = *(uint128_t *)&local_938[48];
        } else {
            v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
            if (((v29 >> 17) & 0x3ff) != v26 >> 22) {
                *(uint128_t *)local_998 = *(uint128_t *)&local_938[48];
            } else {
                v30 = v28->f0x30_32;
                if ((v29 & v30) != v30) {
                    *(uint128_t *)local_998 = *(uint128_t *)&local_938[48];
                } else if (v28->f0x0_64 == 0) {
                    *(uint128_t *)local_998 = *(uint128_t *)&local_938[48];
                } else {
                    v31 = *(uint64_u *)&local_938[816];
                    local_948 = *(uint128_t *)&local_938[96];
                    sub_1417b1710(v26, v31, ((struct s_140005a50_0 *)(local_998)), &local_948);
                }
            }
        }
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_998[8] - as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.3f)), 0)) {
        *(uint32_u *)&local_9b0[20] = v25 | 0x40;
        a1->f0x3a2_8 = 0;
        sub_1458091a0(v1->f0x9c_32, ((struct s_140001830_35 *)(local_9b0)), ((struct class_1465f5630 *)(a1)));
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13);
    return;
}

void sub_143a43f20(struct class_146522550 *a1)
{
    struct s_143a43f20_32 *v1;
    struct s_143a43f20_33 *v2;
    struct s_143a43f20_34 *v3;
    void *v4, *v5, *v9;
    uint128_t v6, v7, v8, v11, v12, v13;
    uint32_t v10;
    float v14, v15;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143a43f20_32 *)a1->f0x20_64;
    v2 = (struct s_143a43f20_33 *)a1->f0x10_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 63) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 149))(v1)   != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 150))(v1)   == 0) {
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13); return;
                }
            }
        }
    }
    if ((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        return;
    }
    v3 = (struct s_143a43f20_34 *)sub_144d9f7c0(v2->f0x9c_32);
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144e2c880(v3))), &local_88, 1);
    v4 = ((char *)((void *)v2)) + 112;
    v5 = ((char *)((void *)a1)) + 800;
    local_68 = *(uint128_t *)v4;
    v6 = *(uint128_t *)v5;
    sub_144dc3790(&local_68, &local_58);
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v6, local_58), local_88), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13); return;
    }
    if ((uint8_t)sub_143a448a0(a1) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13); return;
    }
    v9 = ((char *)((void *)a1)) + 720;
    if ((uint32_t)sub_142bf61e0(((struct class_1461bf888 *)(v9)), v2, 1, a1->f0x278_32) != 0) {
        v10 = 1;
    } else {
        v10 = (uint32_t)sub_142bf6090(((struct class_1461bf888 *)(v9)), v2, 0x4c5dd09a);
    }
    sub_143c91c90(((struct s_143c91c90_0 *)(v3)), v10);
    v3->f0x6ed8_32 = *(uint32_u *)&g_14abbef40;
    local_78 = *(uint128_t *)v4;
    sub_144dc3790(&local_78, &local_88);
    v11 = v_fsub32x4(local_88, *(uint128_u *)v5);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32))) > 2.5f) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13); return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), ((uint64_t)a1->f0x3ac_8 << 1) + 3);
    sub_143a44970(*(uint32_u *)(a1->f0x10_64 + 156)); return;
}

void sub_143a44160(struct class_146522550 *a1)
{
    void *v1;
    int32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23,
        v24, v25, v28, v40, v44;
    float v17, v18, v26, v27, v42;
    uint32_t v29;
    uint64_t v30, v39, v43;
    v256_t v31, v32, v33, v34, v35, v36;
    struct s_143a44160_33 *v37;
    struct class_1462f7170 *v38;
    struct s_143a44160_35 *v41;
    uint128_t local_ea8;
    uint8_t local_e78[24];
    uint8_t local_e60[37];
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[32];
    uint128_t local_df8;
    uint8_t local_de8[1296];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (void *)a1->f0x10_64;
    local_e38 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_e38, local_e78);
    if ((a1->f0xd0_32 & 0xfe000000) == 0xe000000) {
        v2 = (uint32_t)((struct class_146522550 *)(a1))->vf149();
        if (!(v2 > 287195043)) {
            if (v2 == -891447690) {
                v9 = *(uint128_t *)(((char *)((void *)a1)) + 832);
                v10 = *(uint128_t *)(((char *)((void *)a1)) + 864);
                v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = rsqrtps(v14);
                v16 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_fmul32x4(v9, u128(0x3f4000003f400000, 0x3f4000003f400000)), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10));
                *(uint128_t *)local_e78 = v16;
                sub_145362750(local_8d8);
                local_e28 = *(uint128_t *)local_e78;
                local_ea8 = 0;
                if ((uint32_t)sub_144f413e0(&local_e28, local_de8, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_8d8)), 0) == 0) {
                    v17 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
                    v18 = v17 + 1.0f;
                } else {
                    v18 = *(float_u *)local_de8;
                }
                *(float_u *)&local_e78[8] = v18;
                goto L_b14;
            }
            if (v2 != -287268170) goto L_b14;
        } else {
            if (v2 == 1281216666) {
                v3 = *(uint128_t *)(((char *)((void *)a1)) + 832);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = rsqrtps(v6);
                v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_fmul32x4(v3, u128(0xbf400000bf400000, 0xbf400000bf400000)), *(uint128_u *)(((char *)((void *)a1)) + 800));
                goto L_b11;
            }
            if (v2 != 287195044) goto L_b14;
        }
        v19 = *(uint128_t *)(((char *)((void *)a1)) + 832);
        v20 = *(uint128_t *)(((char *)((void *)a1)) + 864);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v_fmul32x4(v19, u128(0x3f4000003f400000, 0x3f4000003f400000)), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20));
    L_b11:
        *(uint128_t *)local_e78 = v8;
        v26 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
        v27 = v26 + 1.0f;
        *(float_u *)&local_e78[8] = v27;
    }
L_b14:
    v28 = *(uint128_t *)local_e78;
    *(ptr_u *)&local_e78[16] = v1;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v29 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v29 != 0) {
            v30 = (uint64_t)v29 << 2;
            if (v29 >= 257) {
                *(uint32_u *)&local_8d8[32] = v29;
            }
            memcpy(local_8b0, &local_de8[40], v30);
            *(uint32_u *)&local_8d8[36] = v29;
        }
        v31 = *(v256_u *)&local_de8[1096];
        v32 = *(v256_u *)&local_de8[1128];
        v33 = *(v256_u *)&local_de8[1064];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_de8[1141];
        *(v256_u *)&local_8b0[1088] = v32;
        *(v256_u *)&local_8b0[1056] = v31;
        v34 = *(v256_u *)&local_de8[1184];
        v35 = *(v256_u *)&local_de8[1216];
        *(v256_u *)&local_8b0[1024] = v33;
        *(v256_u *)local_438 = v34;
        *(v256_u *)&local_438[32] = v35;
        v36 = *(v256_u *)&local_de8[1264];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_de8[1248];
        *(v256_u *)&local_438[80] = v36;
    }
    *(v256_u *)&local_de8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_de8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_de8[32] = 0xffffffff00000000;
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)local_e60 = local_de8;
    *(uint16_u *)&local_de8[40] = 0xffff;
    *(uint128_u *)&local_e60[8] = 0;
    *(uint64_u *)&local_e60[24] = 0x1ffffffff;
    *(uint32_u *)&local_e60[32] = 0;
    *(uint8_t *)&local_e60[36] = 0;
    v37 = (struct s_143a44160_33 *)sub_144febb80(local_8d8);
    *(uint128_t *)local_e18 = v28;
    *(uint128_t *)&local_e18[16] = v_fadd32x4(v28, u128(0x80000000c0000000, 0x8000000080000000));
    local_df8 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
    sub_1453159b0(v37, local_e18, &local_df8);
    *(ptr_u *)&local_438[376] = local_e60;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), local_de8, 1, 0);
    v38 = ((struct class_1462f7170 *)(*(ptr_u *)&local_e78[16]));
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_e60;
    v37->f0x60_8 = 1;
    v39 = sub_141fcce00(a1->f0x2d0_32, ((struct s_1400016d0_33 *)(v38))) | 0x2004;
    *(ptr_u *)local_e18 = v38;
    *(uint64_u *)&local_8b0[1096] = v39;
    sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), local_e18, 1, 0);
    *(uint64_u *)&local_8b0[1104] = 2560;
    *(uint64_u *)&local_8b0[1112] = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)(v38))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v40);
    *(uint32_u *)&local_8b0[1120] = v40;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0) != 0) {
        v41 = ((struct s_1400044d0_16 *)(*(ptr_u *)local_e60));
        *(uint128_t *)local_e78 = *(uint128_t *)v41;
        v42 = v41->f0x8_f32 + 1.0f;
        *(float_u *)&local_e78[8] = v42;
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_e60)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v43 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v43 && v43 != 0) {
        sub_144d9c130(v43);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    v44 = *(uint128_t *)local_e78;
    *(ptr_u *)local_de8 = v38;
    *(ptr_u *)local_8d8 = local_de8;
    *(ptr_u *)&local_8d8[8] = (void *)sub_143a44860;
    *(ptr_u *)&local_8d8[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_8d8[24] = (void *)sub_140004380;
    *(uint128_t *)&local_de8[16] = v44;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_8d8)));
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13);
    return;
}

void sub_143a447a0(struct s_143a447b0_0 *a1, uint32_t a2)
{
    sub_143a447b0(a1, a2, 0x8451f94f); return;
}

void sub_143a447b0(struct s_143a447b0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143a447b0_32 *v1;
    struct s_143a447b0_33 *v2;
    struct s_143a447b0_34 *v3;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    local_48 = 0;
    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143a447b0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143a447b0_33 *)v1->f0x6e70_64;
        if (v2 != NULL) {
            *(uint32_u *)local_40 = a2;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[8] = (void *)sub_143492480;
            *(ptr_u *)&local_40[8] = &local_48;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_144ecfc10(v2->f0x14_32, ((void *)(v2->f0x18_64)), ((struct s_144ecfc10_2 *)(local_30)));
            v3 = (struct s_143a447b0_34 *)local_48;
            if (v3 != NULL) {
                v3->f0x60_8 = ((a3 == 0x8451f94f) << 3) | (v3->f0x60_8 & 0xf7);
                sub_1442c2970(v3, a3);
            }
        }
    }
    return;
}

void sub_143a44860(void *a1)
{
    struct class_1462e6510 *v1;
    uint128_t local_18;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)(((char *)(a1)) + 16);
    ((struct class_1462e6510 *)(v1))->vf47(&local_18, 0, 1, 1);
    sub_14031ebd0(((struct class_1462e6510 *)(*(uint64_u *)a1)), 0); return;
}

int8_t sub_143a448a0(struct class_146522550 *a1)
{
    uint32_t v1;
    struct s_143a448a0_32 *v2;
    struct s_143a448a0_33 *v3;
    struct s_14363f2b0_0 *v4;
    struct class_1465ce8d0 *v5;
    uint64_t v6;

    if (a1->f0x3a2_8 != 0) {
        return 0;
    }
    v1 = a1->f0x2d0_32;
    if (sub_140b961d0(v1) == 0 || (int32_t)a1->f0x2d4_32 < 0) {
        return 0;
    }
    v2 = (struct s_143a448a0_32 *)a1->f0x10_64;
    v3 = (struct s_143a448a0_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14363f2b0_0 *)v3->f0x6e68_64;
    if (v4 == NULL) {
        return 0;
    }
    if (sub_140b961d0(v1) == 0) {
        return 0;
    }
    v5 = (struct class_1465ce8d0 *)sub_144f97130(192);
    if (v5 == NULL) {
        v6 = 0x1a53e8e4;
        v5 = NULL;
    } else {
        ((struct class_1465ce8d0 *)(v5))->ctor(v2, ((char *)((void *)a1)) + 720, a1->f0x278_32);
        v6 = 0x1a53e8e4;
    }
    sub_140315750(v4, v6, v5);
    a1->f0x3a2_8 = 1;
    v3->f0x175_8 = v3->f0x175_8 | 4;
    return 1;
}

void sub_143a44970(uint32_t a1)
{
    uint64_t v1;
    struct s_140066b50_0 *v2;
    uint8_t local_11;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
        if ((uint8_t)sub_140066b50(v2, 0x3f42a2b30) == 0) {
            local_11 = 1;
            sub_140264ac0(v2, 0x3f42a2b30, &local_11, 0x8000);
        }
    }
    return;
}

void sub_143a449d0(struct class_146522550 *a1)
{
    uint32_t v1;
    struct s_143a449d0_32 *v2;
    struct s_143a449d0_33 *v3;
    struct s_143a449d0_34 *v4;
    struct s_1442ebff0_0 *v5;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    a1->f0x29f_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 688) = 0;
    v1 = a1->f0x2dc_32;
    v2 = (struct s_143a449d0_32 *)a1->f0x10_64;
    local_48 = 0;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143a449d0_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_143a449d0_34 *)v3->f0x6e70_64;
        if (v4 != NULL) {
            *(uint32_u *)local_40 = v1;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[8] = (void *)sub_143492480;
            *(ptr_u *)&local_40[8] = &local_48;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_144ecfc10(v4->f0x14_32, ((void *)(v4->f0x18_64)), ((struct s_144ecfc10_2 *)(local_30)));
            v5 = (struct s_1442ebff0_0 *)local_48;
            if (v5 != NULL) {
                sub_1442ebff0(v5, ((struct s_1442ebff0_1 *)(((char *)((void *)a1)) + 656)));
            }
        }
    }
    return;
}

void sub_143a44a90(struct class_146522550 *a1, uint32_t a2)
{
    struct s_143a44a90_32 *v1, *v45;
    uint32_t v2, v7, v8, v14, v17, v19, v23, v34, v38, v39, v41;
    struct s_143c91c00_0 *v3;
    struct s_143a44a90_33 *v4, *v5;
    uint64_t v6, v9, v12, v16, v26, v29;
    struct s_143a44a90_36 *v10;
    int32_t v11;
    uint128_t v13, v18, v24, v46;
    struct s_143a44a90_38 *v15;
    struct s_143a44a90_39 *v20;
    struct s_143a44a90_40 *v21;
    struct s_143a44a90_41 *v22;
    struct s_143a44a90_42 *v25;
    struct s_143a44a90_34 *v27;
    struct s_143a44a90_35 *v28;
    float v30, v31, v32, v35, v36;
    bool v33, v37, v40;
    struct s_143a44a90_37 *v42, *v43;
    struct s_1442c77d0_0 *v44;
    uint8_t local_128[24];
    uint64_t local_110;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[92];

    if (__builtin_expect(!!(a1->f0x3a6_8 != 0), 0)) {
        return;
    }
    *(uint128_u *)local_128 = *(uint128_u *)&g_14aaf3f98;
    v1 = (struct s_143a44a90_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143c91c00_0 *)sub_144d9f7c0(v2);
    v4 = (struct s_143a44a90_33 *)a1->f0x18_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (v4->f0xd0_32 & 0x7ff) == 14 ? v4 : NULL;
    }
    v6 = sub_143a451b0(v1);
    v7 = a1->f0xd0_32;
    v8 = v6;
    v9 = sub_143a40c70(v2);
    *(ptr_u *)&local_128[16] = v5;
    if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
        if (v3 != NULL) {
            v10 = (struct s_143a44a90_36 *)sub_144edcaf0(v3);
            if ((void *)v10 != local_128) {
                *(uint64_u *)&local_128[8] = v10->f0x8_64;
                *(uint64_u *)local_128 = v10->f0x0_64;
            }
        }
        if ((v7 & 0x1fc0000) == 0x40000) {
            v11 = a1->f0x68_32;
            if (v11 >= 1) {
                v12 = 0;
                for (;;) {
                    if (*(uint64_u *)(((char *)((void *)a1)) + (v12 << 3) + 32) != 0) break;
                    v12 = v12 + 1;
                    if ((uint64_t)v11 == v12) goto L_b20;
                }
                sub_140e76d90(((struct class_1466d7820 *)(a1->f0x20_64)), ((struct s_14055a920_0 *)(local_d0)));
                v13 = *(uint128_u *)local_d0;
                v14 = *(uint32_u *)&local_d0[12];
                *(uint128_u *)local_128 = v13;
                goto L_b23;
            }
        }
    } else if (a1->f0x29f_8 != 1) {
        v15 = (struct s_143a44a90_38 *)sub_143a451e0(v1);
        sub_143a45b00(a1, v15);
        if (v15 != NULL) {
            if ((uint8_t)sub_143a45be0(a1, v15) != 0) {
                if (a1->f0x3a0_8 != 1) {
                    if ((uint32_t)v6 != 0) {
                        v16 = v8;
                        goto L_b63;
                    }
                } else {
                    v16 = sub_143a45260(v15);
                    if ((uint32_t)v16 != 0) goto L_b63;
                    if ((uint32_t)v6 != 0 && a1->f0x3a1_8 == 0) {
                        v16 = v8;
                        goto L_b63;
                    }
                    sub_14501bda0(v15->f0x308_64, v15->f0x2a45_8, local_d0, v15->f0x2b54_16, v15->f0x2b56_8);
                    v17 = *(uint32_u *)&g_14a9b3f50;
                    v18 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d0))))), v17);
                    if (f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18)) >= 0.5f) {
                        a1->f0x27c_32 = *(uint32_u *)&g_14abbef40;
                        a1->f0x280_32 = 500;
                        a1->f0x284_8 = 1;
                    }
                }
                if ((a1->f0xd0_32 & 0x1f40000) == 0x100000) {
                    v8 = 0;
                    goto L_b20;
                }
                v16 = 0;
            L_b63:
                v19 = a1->f0x2dc_32;
                local_110 = 0;
                v8 = v16;
                v20 = (struct s_143a44a90_39 *)sub_144d9f7c0(v1->f0x9c_32);
                if (v20 != NULL) {
                    v21 = (struct s_143a44a90_40 *)v20->f0x6e70_64;
                    if (v21 != NULL) {
                        *(uint32_u *)local_108 = v19;
                        *(ptr_u *)local_d0 = local_108;
                        *(ptr_u *)&local_108[8] = &local_110;
                        *(ptr_u *)&local_d0[8] = (void *)sub_14556f6e0;
                        *(ptr_u *)&local_d0[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
                        sub_144ecfc10(v21->f0x14_32, ((void *)(v21->f0x18_64)), ((struct s_144ecfc10_2 *)(local_d0)));
                        v22 = (struct s_143a44a90_41 *)local_110;
                        if (v22 != NULL && v22->f0x34_32 != 0x8451f94f) {
                            v23 = v22->f0x38_32;
                            *(uint64_u *)local_128 = 0x3f00000000000000;
                            *(uint32_u *)&local_128[12] = v23;
                            *(uint32_u *)&local_128[8] = 1;
                            v14 = v23;
                            v5 = ((struct class_1466d7820 *)(*(ptr_u *)&local_128[16]));
                            goto L_b23;
                        }
                    }
                }
                v5 = ((struct class_1466d7820 *)(*(ptr_u *)&local_128[16]));
                if (__builtin_expect(!!(v5 != NULL), 1)) {
                    sub_140e76d90(v5, ((struct s_14055a920_0 *)(local_d0)));
                    v24 = *(uint128_u *)local_d0;
                    v14 = *(uint32_u *)&local_d0[12];
                    *(uint128_u *)local_128 = v24;
                    goto L_b23;
                }
                if (v3 != NULL) {
                    v25 = (struct s_143a44a90_42 *)sub_144edcaf0(v3);
                    if ((void *)v25 != local_128) {
                        *(uint64_u *)local_128 = v25->f0x0_64;
                        v26 = v25->f0x8_64;
                        *(uint64_u *)&local_128[8] = v26;
                        v14 = v26 >> 32;
                        v5 = ((struct class_1466d7820 *)(*(ptr_u *)&local_128[16]));
                        goto L_b23;
                    }
                }
            }
        }
    } else {
        sub_1409c7a60(((struct s_140341340_1 *)(local_128)), a1->f0x290_32);
        v27 = (struct s_143a44a90_34 *)sub_144dd79f0(v1->f0x9c_32);
        if (__builtin_expect(!!(v27 != NULL), 0)) {
            v28 = (struct s_143a44a90_35 *)v27->f0x11e8_64;
            if (v28 != NULL) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d0))->ctor_5();
                if (__builtin_expect(!!((uint8_t)sub_145156580(v28->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v28->f0x2760_8, *(uint32_u *)&local_d0[64], *(uint32_u *)&local_d0[88]) != 0), 0)) {
                    if ((void *)&v28->f0x28a0_64 != local_128) {
                        *(uint64_u *)local_128 = v28->f0x28a0_64;
                        v29 = v28->f0x28a8_64;
                        *(uint64_u *)&local_128[8] = v29;
                        v14 = v29 >> 32;
                        v5 = ((struct class_1466d7820 *)(*(ptr_u *)&local_128[16]));
                        goto L_b23;
                    }
                }
            }
        }
    }
L_b20:
    v14 = *(uint32_u *)&local_128[12];
    v5 = ((struct class_1466d7820 *)(*(ptr_u *)&local_128[16]));
L_b23:
    if (v14 != 0) {
        if (v14 != 5) {
            v30 = *(float_u *)local_128;
        } else {
            v31 = *(float_u *)local_128;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v31) ^ u128(0x8000000080000000, 0x8000000080000000))), v31)) goto L_b39;
            v30 = v31;
        }
        v32 = a1->f0x128_f32;
        v33 = f32_unordered(v30, v32);
        if (!f32_lessgreater(v30, v32) && !v33 && v14 == a1->f0x134_32) {
            v34 = *(uint32_u *)&local_128[8];
            if (v34 == a1->f0x130_32) {
                if ((void *)&a1->f0x128_32 == local_128) goto L_b39;
                v35 = *(float_u *)&local_128[4];
                v36 = a1->f0x12c_f32;
                v37 = f32_unordered(v35, v36);
                if (f32_lessgreater(v35, v36) || v37) {
                    v38 = as_u32(v35);
                    v39 = v34;
                    goto L_b38;
                }
                goto L_b39;
            }
        }
        if ((void *)&a1->f0x128_32 == local_128) goto L_b39;
        v38 = *(uint32_u *)&local_128[4];
        v39 = *(uint32_u *)&local_128[8];
    L_b38:
        a1->f0x128_f32 = v30;
        a1->f0x12c_32 = v38;
        a1->f0x134_32 = v14;
        a1->f0x130_32 = v39;
    }
L_b39:
    v40 = v3 == NULL;
    if (!v40) {
        sub_143c91c10(((struct s_143a47430_32 *)(v3)), v8);
    }
    v41 = a1->f0x2dc_32;
    local_110 = 0;
    v42 = (struct s_143a44a90_37 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v42 != NULL) {
        v43 = (struct s_143a44a90_37 *)v42->f0x6e70_64;
        if (v43 != NULL) {
            *(uint32_u *)local_108 = v41;
            *(ptr_u *)local_d0 = local_108;
            *(ptr_u *)&local_108[8] = &local_110;
            *(ptr_u *)&local_d0[8] = (void *)sub_142bf3040;
            *(ptr_u *)&local_d0[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
            sub_144ecfc10(v43->f0x14_32, ((void *)(v43->f0x18_64)), ((struct s_144ecfc10_2 *)(local_d0)));
            v44 = (struct s_1442c77d0_0 *)local_110;
            if (v44 != NULL) {
                if ((uint8_t)sub_1442c77d0(v44, v8, 0) == 0) {
                    *(uint128_u *)local_128 = *(uint128_u *)&g_14aaf3f98;
                }
            }
        }
    }
    if ((((v7 & 0x1f40000) != 0x40000) | v40) == 0) {
        sub_143c91c00(v3, 0);
    }
    if ((uint8_t)a2 != 0) {
        v45 = (struct s_143a44a90_32 *)a1->f0x10_64;
        v46 = *(uint64_u *)local_128;
        local_f8 = *(uint64_u *)&local_128[8];
        local_e8 = v46;
        sub_140aef9d0(v45, &local_e8, &local_f8);
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_128)));
        if (v5 != NULL) {
            ((struct class_1465f5630 *)((struct class_1465f5630 *)v5))->vf137(((struct s_1409027d0_1 *)(local_128)));
        }
    }
    return;
}

void sub_143a45070(struct class_146522550 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_143a45070_32 *v4;
    struct s_143a45070_33 *v5;
    struct s_143a45070_34 *v6;
    struct s_143a45070_35 *v7;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = (uint32_t)((struct class_146522550 *)(a1))->vf149();
    if (v1 != 0x111e3fa4) {
        if (__builtin_expect(!!(v1 != 0xcadd9676), 0)) {
            v2 = 7;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
            return;
        }
    }
    sub_143a452f0(a1, 0.0f, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v3 = a1->f0x2dc_32;
    v4 = (struct s_143a45070_32 *)a1->f0x10_64;
    local_48 = 0;
    if (v4 == NULL) {
        v2 = 8;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
        return;
    }
    v5 = (struct s_143a45070_33 *)sub_144d9f7c0(v4->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_143a45070_34 *)v5->f0x6e70_64;
        if (v6 != NULL) {
            *(uint32_u *)local_40 = v3;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[8] = (void *)sub_143492480;
            *(ptr_u *)&local_40[8] = &local_48;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_144ecfc10(v6->f0x14_32, ((void *)(v6->f0x18_64)), ((struct s_144ecfc10_2 *)(local_30)));
            v7 = (struct s_143a45070_35 *)local_48;
            if (v7 == NULL) {
                v2 = 8;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
                return;
            }
            v7->f0x58_f32 = as_f32((uint32_t)as_u128(atan2f(a1->f0x334_32, a1->f0x344_32))) + 3.1415927f;
            v7->f0x60_8 = v7->f0x60_8 | 4;
            v2 = 8;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
            return;
        }
    }
    v2 = 8;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    return;
}

int32_t sub_143a45180(struct s_143a45180_0 *a1)
{
    uint32_t v1;
    struct s_143a45180_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143a45180_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x6ec4_32;
        }
    }
    return v1;
}

int32_t sub_143a451b0(struct s_143a451b0_0 *a1)
{
    uint32_t v1;
    struct s_143a451b0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143a451b0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x6ec0_32;
        }
    }
    return v1;
}

void *sub_143a451e0(struct s_143a451e0_0 *a1)
{
    uint32_t v1;
    struct s_143a451e0_32 *v2;
    struct s_143a451e0_33 *v3;
    void *v4;
    uint8_t local_a8[92];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v1) == 0) {
        return NULL;
    }
    v2 = (struct s_143a451e0_32 *)sub_144dd79f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_143a451e0_33 *)v2->f0x11e8_64;
        if (v3 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
            if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_a8[64], *(uint32_u *)&local_a8[88]) != 0) {
                return NULL;
            }
        }
    }
    v4 = (void *)sub_1450718b0(a1, 1);
    return v4;
}

int32_t sub_143a45260(struct s_143a45260_0 *a1)
{
    uint32_t v1, v2;
    float v3;
    uint64_t local_18;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_18, a1->f0x2b58_16, a1->f0x2b5a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), v2));
        v1 = !(-0.5f > v3) ? (uint32_t)(v3 > 0.5f) << 1 : 1;
    }
    return v1;
}

void sub_143a452f0(struct class_146522550 *a1, float a2, uint32_t a3)
{
    uint128_t v1, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    struct s_1400d0320_1 *v2;
    void *v3, *v10, *v11, *v29;
    float v6, v7;
    uint64_t v30;
    uint8_t local_968[16];
    uint128_t local_938;
    uint8_t local_920[8];
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint8_t local_8d8[16];
    uint8_t local_8c8[37];
    uint8_t local_898[2032];

    v1 = *(uint128_t *)&g_1491ad680;
    v2 = (struct s_1400d0320_1 *)a1->f0x10_64;
    v3 = ((char *)((void *)a1)) + 720;
    v4 = v_fmul32x4(v1, v1);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32(rsqrtss((uint32_t)v5));
    v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)), 0, 32) & insert128(v5, as_u32(f32_fma(f32_fma(v6 * v6 * as_f32((uint32_t)v5), -0.5f, 0.5f), v6, v6) * as_f32((uint32_t)v5)), 0, 32))) * as_f32(as_u32(a2) ^ 0x80000000);
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v2,   &v8);
    local_8f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_8f8, local_8d8);
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 848);
    v10 = ((char *)((void *)a1)) + 864;
    local_908 = v9;
    local_918 = *(uint128_t *)v10;
    sub_142bf30f0(&local_908, &local_918, local_8c8, local_8d8);
    v11 = ((char *)((void *)a1)) + 832;
    v12 = *(uint128_t *)v11;
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 816);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v12);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = (uint128_t)as_u32(as_f32((uint32_t)v8) + 0.05f);
    v24 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    local_938 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v_fmul32x4(v13, v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)), v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_8c8));
    ((void (*)(FD_ANYARGS))sub_1420c6500)(v2,   &v28);
    v29 = ((char *)((void *)a1)) + 880;
    *(ptr_u *)local_8c8 = local_898;
    *(uint64_u *)&local_8c8[24] = 0x20ffffffff;
    *(uint128_u *)&local_8c8[8] = 0;
    *(uint32_u *)&local_8c8[32] = 0;
    *(uint8_t *)&local_8c8[36] = 0;
    *(v256_u *)&local_898[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_898 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[32] = 0xffffffff00000000;
    *(uint16_u *)&local_898[40] = 0xffff;
    *(v256_u *)&local_898[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[96] = 0xffffffff00000000;
    *(uint16_u *)&local_898[104] = 0xffff;
    *(v256_u *)&local_898[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[160] = 0xffffffff00000000;
    *(uint16_u *)&local_898[168] = 0xffff;
    *(v256_u *)&local_898[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[224] = 0xffffffff00000000;
    *(uint16_u *)&local_898[232] = 0xffff;
    *(v256_u *)&local_898[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[288] = 0xffffffff00000000;
    *(uint16_u *)&local_898[296] = 0xffff;
    *(v256_u *)&local_898[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[352] = 0xffffffff00000000;
    *(uint16_u *)&local_898[360] = 0xffff;
    *(v256_u *)&local_898[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[416] = 0xffffffff00000000;
    *(uint16_u *)&local_898[424] = 0xffff;
    *(v256_u *)&local_898[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[480] = 0xffffffff00000000;
    *(uint16_u *)&local_898[488] = 0xffff;
    *(v256_u *)&local_898[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[544] = 0xffffffff00000000;
    *(uint16_u *)&local_898[552] = 0xffff;
    *(v256_u *)&local_898[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[608] = 0xffffffff00000000;
    *(uint16_u *)&local_898[616] = 0xffff;
    *(v256_u *)&local_898[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[672] = 0xffffffff00000000;
    *(uint16_u *)&local_898[680] = 0xffff;
    *(v256_u *)&local_898[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[736] = 0xffffffff00000000;
    *(uint16_u *)&local_898[744] = 0xffff;
    *(v256_u *)&local_898[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[800] = 0xffffffff00000000;
    *(uint16_u *)&local_898[808] = 0xffff;
    *(v256_u *)&local_898[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[864] = 0xffffffff00000000;
    *(uint16_u *)&local_898[872] = 0xffff;
    *(v256_u *)&local_898[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[928] = 0xffffffff00000000;
    *(uint16_u *)&local_898[936] = 0xffff;
    *(v256_u *)&local_898[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[992] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1000] = 0xffff;
    *(v256_u *)&local_898[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1064] = 0xffff;
    *(v256_u *)&local_898[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1128] = 0xffff;
    *(v256_u *)&local_898[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1192] = 0xffff;
    *(v256_u *)&local_898[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1256] = 0xffff;
    *(v256_u *)&local_898[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1320] = 0xffff;
    *(v256_u *)&local_898[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1384] = 0xffff;
    *(v256_u *)&local_898[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1448] = 0xffff;
    *(v256_u *)&local_898[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1512] = 0xffff;
    *(v256_u *)&local_898[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1576] = 0xffff;
    *(v256_u *)&local_898[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1640] = 0xffff;
    *(v256_u *)&local_898[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1704] = 0xffff;
    *(v256_u *)&local_898[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1768] = 0xffff;
    *(v256_u *)&local_898[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1832] = 0xffff;
    *(v256_u *)&local_898[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1896] = 0xffff;
    *(v256_u *)&local_898[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_898[1960] = 0xffff;
    *(v256_u *)&local_898[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_898[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_898[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_898[2024] = 0xffff;
    v30 = sub_140b96340(v3, ((struct s_140014c20_0 *)(v29)), ((struct s_140b96340_2 *)(local_8c8)), v2, ((uint64_t)(&local_938)), 0.5f * as_f32((uint32_t)v8), (uint32_t)v28, 0, 0, (uint8_t)a3);
    if (*(uint16_u *)&local_8c8[30] == 0) {
        v31 = u128(0x3f800000, 0x0);
    } else {
        v32 = *(uint128_t *)(*(uint64_u *)local_8c8 + 16);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v31 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32), u128(0x3f800000, 0x0));
    }
    if ((uint8_t)v30 != 0) {
        if (40.0f > as_f32(as_u32(as_f32((uint32_t)as_u128(acosf(v_shuffle64x2(v31, v31, 1, 2)))) * 57.295776f) & 0x7fffffff)) goto L_143a459e5;
    }
    v37 = v_shuffle32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), local_938, 4, 5, 2, 3);
    *(uint128_t *)v29 = v_shuffle32x4(v37, v37, 0, 1, 6, 4);
L_143a459e5:
    a1->f0x39c_32 = 0xff7fffff;
    sub_145362750(local_920);
    v38 = *(uint128_t *)v11;
    v39 = *(uint128_t *)v10;
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    local_8e8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v_fmul32x4(v38, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39));
    *(uint128_u *)local_968 = 0;
    sub_144f413e0(&local_8e8, ((char *)((void *)a1)) + 924, 1, 0, *(uint64_u *)local_968, *(uint64_u *)&local_968[8], 1, ((uint64_t)(local_920)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_8c8)));
    return;
}

void sub_143a45b00(struct class_146522550 *a1, struct s_143a45b00_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3;
    bool v4;
    uint64_t local_48;
    uint64_t local_40;

    if (a2 == NULL) {
        return;
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_40, a2->f0x2b58_16, a2->f0x2b5a_8);
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v1);
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_48, a2->f0x2b54_16, a2->f0x2b56_8);
    v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), v1);
    v4 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v2), 0.0f) && !v4) {
        if (!f32_lessgreater(as_f32((uint32_t)v3), 0.0f) && !f32_unordered(as_f32((uint32_t)v3), 0.0f)) {
            return;
        }
    }
    a1->f0x29f_8 = 0;
    return;
}

int32_t sub_143a45be0(struct class_146522550 *a1, struct s_143a45be0_1 *a2)
{
    uint64_t v1, v6, v9, v13;
    uint32_t v2, v4, v7, v11;
    struct s_143a45be0_33 *v3;
    struct s_140a32350_0 *v5;
    struct s_143a45be0_34 *v8;
    struct s_143a45be0_35 *v10;
    uint128_t v12;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_143a45be0_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_140a32350_0 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 18);
        if (v5 == NULL) {
            v4 = v2;
        } else {
            if ((uint8_t)sub_140a3f350(v5) != 0) {
                v6 = 0;
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            }
            if ((uint8_t)sub_140a32350(v5) != 0) {
                v6 = 0;
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            }
            v4 = *(uint32_u *)v1;
        }
    }
    v7 = a1->f0x2dc_32;
    local_68 = 0;
    v8 = (struct s_143a45be0_34 *)sub_144d9f7c0(v4);
    if (v8 == NULL) {
        v9 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        v6 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)(uint64_t)v8);
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v8 = (struct s_143a45be0_34 *)v8->f0x6e70_64;
    if (v8 == NULL) {
        v9 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        v6 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)(uint64_t)v8);
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    *(uint32_u *)local_60 = v7;
    *(ptr_u *)local_50 = local_60;
    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_50[8] = (void *)sub_14556f6e0;
    *(ptr_u *)&local_60[8] = &local_68;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    ((void (*)(FD_ANYARGS))sub_144ecfc10)(v8->f0x14_32, v8->f0x18_64, local_50,   &v8);
    v10 = (struct s_143a45be0_35 *)local_68;
    v9 = ((uint64_t)&local_68 & 0xffffffffffffff00) | 1;
    if (v10 == NULL || v10->f0x34_32 != 0x8451f94f) {
        v6 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)(uint64_t)v8);
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_50, a2->f0x2b58_16, a2->f0x2b5a_8);
    v11 = *(uint32_u *)&g_14a9b3f50;
    v12 = ((uint128_t (*)(FD_ANYARGS))sub_14501bc80)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_50))), v11,   &v8);
    if (!(-0.5f > as_f32((uint32_t)v12))) {
        v6 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)(uint64_t)v8);
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v8 = (struct s_143a45be0_34 *)sub_1442c5290(v10);
    if ((uint8_t)(uint64_t)v8 == 0) {
        v6 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)(uint64_t)v8);
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v13 = sub_1442c60f0(((struct s_140051d40_34 *)(v10->f0x8_64)), ((void *)(v10->f0x20_64)));
    v9 = 0;
    v8 = (struct s_143a45be0_34 *)((v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1));
    v6 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)(uint64_t)v8);
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

void sub_143a45d60(struct s_143a45d60_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x3877661b8); return;
        }
    }
    return;
}

void sub_143a45da0(struct s_1442c7d30_0 *a1)
{
    sub_1442c7d30(a1, 0x4d4cd970); return;
}

void sub_143a45db0(struct s_143a45db0_0 *a1, uint32_t a2)
{
    struct s_143a45db0_32 *v1;
    struct s_143a45db0_33 *v2;
    struct s_1442c2a30_0 *v3;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_40 = 0;
    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143a45db0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143a45db0_33 *)v1->f0x6e70_64;
        if (v2 != NULL) {
            *(uint32_u *)local_38 = a2;
            *(ptr_u *)local_28 = local_38;
            *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_28[8] = (void *)sub_143492480;
            *(ptr_u *)&local_38[8] = &local_40;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_144ecfc10(v2->f0x14_32, ((void *)(v2->f0x18_64)), ((struct s_144ecfc10_2 *)(local_28)));
            v3 = (struct s_1442c2a30_0 *)local_40;
            if (v3 != NULL) {
                sub_1442c2a30(v3);
            }
        }
    }
    return;
}

void sub_143a45e40(struct class_146522550 *a1)
{
    uint32_t v1, v3;
    int32_t v2;
    struct s_143a45e40_33 *v4;
    struct s_140aefa20_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint128_t local_48;
    uint8_t local_38[25];

    if (a1->f0x284_8 != 1) {
        return;
    }
    if (a1->f0x285_8 == 0) {
        v1 = a1->f0x27c_32;
        v2 = *(uint32_u *)&g_14abbef40;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x27c_32 = v3;
        a1->f0x285_8 = 0;
        v1 = v3;
        v2 = v3;
    }
    if ((int32_t)(v1 + a1->f0x280_32) > v2) {
        return;
    }
    v4 = ((struct s_140316980_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 568)));
    if (v4 == NULL) {
        v5 = (struct s_140aefa20_0 *)a1->f0x10_64;
        v6 = *(uint128_t *)(((char *)((void *)v5)) + 80);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    } else {
        v11 = *(uint64_u *)(((v4->f0x29c_8 & 2) == 0 ? (uint64_t)v4 + 32 : (uint64_t)v4 + 208) + 16);
        v5 = (struct s_140aefa20_0 *)a1->f0x10_64;
    }
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0x3f00000000000000;
    *(uint8_t *)&local_38[24] = 2;
    local_48 = v11;
    sub_1452444e0(local_38, &local_48);
    sub_1409d4f80(v5, ((struct s_144e2c710_1 *)(local_38)));
    return;
}

int32_t sub_143a45f50(struct class_146522550 *a1)
{
    uint64_t rax;
    uint32_t v1;
    struct s_143a45f50_32 *v2;
    struct s_143a45f50_33 *v3;
    struct s_143a45f50_34 *v4;
    struct s_143a45f50_35 *v5;
    uint64_t v6;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    if (a1->f0x3a5_8 == 0) {
        if (a1->f0xd4_f32 > 1.5f) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint32_t)((struct class_146522550 *)(a1))->vf149() != 0xeee0a2b6) {
        return 0;
    }
    v2 = (struct s_143a45f50_32 *)a1->f0x10_64;
    v1 = a1->f0x2dc_32;
    local_48 = 0;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143a45f50_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_143a45f50_34 *)v3->f0x6e70_64;
        if (v4 != NULL) {
            *(uint32_u *)local_40 = v1;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_40[8] = &local_48;
            *(ptr_u *)&local_30[8] = (void *)sub_14556f6e0;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_144ecfc10(v4->f0x14_32, ((void *)(v4->f0x18_64)), ((struct s_144ecfc10_2 *)(local_30)));
            v5 = (struct s_143a45f50_35 *)local_48;
            if (v5 != NULL) {
                v6 = sub_14433f320(((struct s_140051d40_34 *)(v5->f0x8_64)), ((void *)(v5->f0x20_64)));
                return v6;
            }
        }
    }
    return 0;
}

int32_t sub_143a46030(struct class_146522550 *a1)
{
    uint64_t rsi;
    struct s_143a46030_32 *v1;
    uint32_t v2;
    struct s_143a46030_33 *v3;
    struct s_143a46030_34 *v4;
    uint128_t v5, v8, v9, v10;
    struct s_143a46030_35 *v6;
    float v7;

    v1 = (struct s_143a46030_32 *)a1->f0x10_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((a1->f0x3e0_8 & 0x20) == 0) {
        return v2;
    }
    v3 = (struct s_143a46030_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_143a46030_34 *)sub_1424cbd10(((void *)(v3->f0x1d70_64)), v3->f0x1d78_16);
    ((void (*)(FD_ANYARGS))sub_140929320)(a1,   &v5);
    if (__builtin_expect(!!(*(float_u *)(g_1491ad6b4 + ((uint64_t)!(1.501f > as_f32((uint32_t)v5)) << 2)) > v4->f0x14_f32), 0)) {
        return 0;
    }
    v6 = (struct s_143a46030_35 *)sub_140543400(((void *)(v3->f0x1d70_64)), v3->f0x1d78_16, 0);
    if ((v6->f0xe0_8 & 1) == 0) {
        return v2;
    }
    v7 = v6->f0x18_f32;
    if ((uint32_t)((struct class_146522550 *)(a1))->vf149() != 0xeee0a2b6) {
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 800);
    } else {
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 864);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    }
    if (!(v7 >= as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)))) {
        return v2;
    }
    if (!(*(float_u *)&g_1491ad6bc > v6->f0xa4_f32)) {
        return v2;
    }
    return 0;
}

void sub_143a46160(struct class_146522550 *a1, struct s_143a46160_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_143a46160_32 *v1;
    bool v2;
    uint64_t v3, v6, v9, v14;
    uint32_t v4, v12, v17;
    struct s_143a46160_33 *v5;
    struct s_143a46160_35 *v7;
    struct s_143a46160_34 *v8;
    uint8_t v10, v15;
    struct s_143a46160_36 *v11;
    float v13, v21, v22;
    struct s_144e40a00_0 *v16;
    uint128_t v18, v19, v20;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[16];

    if (a2 == NULL) {
        return;
    }
    sub_143a46570(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v1 = (struct s_143a46160_32 *)sub_144d9f7c0(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        if ((uint8_t)sub_144f14c70(v1->f0x14_32, 3) != 0) {
            if ((uint32_t)((struct class_146522550 *)(a1))->vf149((uint64_t)(3))   != 0xcadd9676) {
                sub_140a00f00(v1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            }
        }
    }
    v3 = sub_143a465b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x2dc_32);
    v4 = a1->f0x2dc_32;
    local_90 = 0;
    v5 = (struct s_143a46160_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = v4;
        v7 = NULL;
    } else {
        v8 = (struct s_143a46160_34 *)v5->f0x6e70_64;
        if (v8 == NULL) {
            v6 = v4;
            v7 = NULL;
        } else {
            *(uint32_u *)local_68 = v4;
            *(ptr_u *)local_88 = local_68;
            *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_88[8] = (void *)sub_14556f6e0;
            *(ptr_u *)&local_68[8] = &local_90;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_144ecfc10(v8->f0x14_32, ((void *)(v8->f0x18_64)), ((struct s_144ecfc10_2 *)(local_88)));
            v6 = (uint64_t)&local_90;
            v7 = (struct s_143a46160_35 *)local_90;
        }
    }
    if ((uint8_t)sub_140e789a0(a1->f0x2ec_32) == 0) {
        if (v7 == NULL) {
            v9 = (v6 & 0xffffffffffffff00) | (uint8_t)((int32_t)v3 < 3);
        } else {
            v9 = (v6 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v7->f0x38_32 >= 2), 0)) {
                v9 = (v9 & 0xffffffffffffff00) | (uint8_t)((int32_t)v3 < 3);
            }
        }
    } else {
        v9 = 0;
    }
    if (v2) {
        v10 = 0;
    } else {
        v11 = (struct s_143a46160_36 *)sub_144edcaf0(v1);
        v12 = v11->f0xc_32;
        if (v12 == 0) {
            v10 = 1;
        } else if (v12 != 5) {
            v10 = 0;
        } else {
            v13 = v11->f0x0_f32;
            v10 = 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13);
        }
    }
    if (__builtin_expect(!!((uint8_t)a3 == 0), 0)) {
        v14 = sub_14586eb50(((struct s_14586e5e0_0 *)(((char *)((void *)a1)) + 960)), 0.4f);
        v15 = 1;
        if (__builtin_expect(!!((uint8_t)v14 == 0), 0)) {
            v15 = (uint8_t)v9 & v10;
        }
    } else {
        v15 = (uint8_t)v9 & v10;
    }
    v16 = (struct s_144e40a00_0 *)sub_144e63d10(a2->f0x9c_32);
    if (v16 == NULL) {
        v17 = 0xbf800000;
    } else {
        sub_144e40a00(v16, local_88);
        v18 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v16)) + 2096));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v22 = as_f32(rsqrtss(as_u32(v21)));
        v17 = (uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21);
    }
    sub_142fd6800(a2, v15 != 0 ? 1 : (uint32_t)v3, sub_143a46640(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x2dc_32), 0, (uint8_t)a4, v17);
    return;
}

int8_t sub_143a463f0(struct class_146522550 *a1)
{
    struct s_141d5eb60_0 *v1;
    uint128_t v2, v3, v4;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141d5eb60_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_143a464f0(a1, local_80) == 0) {
        return 0;
    }
    a1->f0x3ad_8 = 1;
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
        a1->f0x3b0_32 = 0;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 848);
    v3 = local_38;
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 864);
    local_58 = v2;
    local_78 = v3;
    v4 = sub_142bf31b0(&local_58, &local_68, &local_78);
    if (as_f32((uint32_t)sub_14283ac40()) >= as_f32((uint32_t)v4)) {
        if ((uint8_t)sub_141d5eb60(v1, *(uint32_u *)local_80) != 0) {
            sub_1442e0970(((struct class_1462e6510 *)(v1)), 35, 2, *(uint32_u *)&local_80[4]);
            return 1;
        }
    }
    return 0;
}

int8_t sub_143a464f0(struct class_146522550 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 != 7), 1)) {
        if (v1 == 6) {
            if (!(a1->f0x3b0_f32 > *(float_u *)&g_149aa3174)) {
                return 0;
            }
            v2 = (void *)&g_149aa316c;
            *(uint64_u *)a2 = *(uint64_u *)v2;
            return 1;
        }
        if (v1 != 3) {
            return 0;
        }
    }
    if (a1->f0x3ad_8 != 0) {
        return 0;
    }
    v3 = (uint32_t)(v1 != 3) << 5;
    if (!(a1->f0xd4_f32 > *(float_u *)(g_149aa3168 + v3))) {
        return 0;
    }
    v2 = ((char *)((void *)&g_149aa3160)) + v3;
    *(uint64_u *)a2 = *(uint64_u *)v2;
    return 1;
}

void sub_143a46570(struct s_143a46570_0 *a1)
{
    struct s_143a46570_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143a46570_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL && v1->f0x1bd0_32 == 1) {
            sub_141d24590(v1); return;
        }
    }
    return;
}

int32_t sub_143a465b0(struct s_143a465b0_0 *a1, uint32_t a2)
{
    struct s_143a465b0_32 *v1;
    struct s_143a465b0_33 *v2;
    struct s_1442d7b60_0 *v3;
    uint64_t v4;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_40 = 0;
    if (a1 == NULL) {
        return 1;
    }
    v1 = (struct s_143a465b0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143a465b0_33 *)v1->f0x6e70_64;
        if (v2 != NULL) {
            *(uint32_u *)local_38 = a2;
            *(ptr_u *)local_28 = local_38;
            *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_28[8] = (void *)sub_14556f6e0;
            *(ptr_u *)&local_38[8] = &local_40;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_144ecfc10(v2->f0x14_32, ((void *)(v2->f0x18_64)), ((struct s_144ecfc10_2 *)(local_28)));
            v3 = (struct s_1442d7b60_0 *)local_40;
            if (v3 != NULL) {
                v4 = sub_1442d7b60(v3);
                return v4;
            }
        }
    }
    return 1;
}

float sub_143a46640(struct s_143a46640_0 *a1, uint32_t a2)
{
    struct s_143a46640_32 *v1;
    struct s_143a46640_33 *v2;
    struct s_14433f250_0 *v3;
    uint128_t v4;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_40 = 0;
    if (a1 == NULL) {
        return as_f32((uint32_t)0x3e800000);
    }
    v1 = (struct s_143a46640_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143a46640_33 *)v1->f0x6e70_64;
        if (v2 != NULL) {
            *(uint32_u *)local_38 = a2;
            *(ptr_u *)local_28 = local_38;
            *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_28[8] = (void *)sub_14556f6e0;
            *(ptr_u *)&local_38[8] = &local_40;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_144ecfc10(v2->f0x14_32, ((void *)(v2->f0x18_64)), ((struct s_144ecfc10_2 *)(local_28)));
            v3 = (struct s_14433f250_0 *)local_40;
            if (v3 != NULL) {
                v4 = sub_14433f250(v3);
                return as_f32((uint32_t)v4);
            }
        }
    }
    return as_f32((uint32_t)0x3e800000);
}

int32_t sub_143a466e0(struct class_146522550 *a1)
{
    struct s_143a466e0_32 *v1;
    uint32_t v2, v7;
    struct s_143a466e0_33 *v3;
    struct s_143a466e0_34 *v4;
    struct s_143a466e0_35 *v5;
    struct s_143a466e0_36 *v6;
    uint64_t v8;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (0.1f > a1->f0xd4_f32) {
        return 0;
    }
    v1 = (struct s_143a466e0_32 *)a1->f0x10_64;
    v2 = a1->f0x2dc_32;
    local_50 = 0;
    if (v1 != NULL) {
        v3 = (struct s_143a466e0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_143a466e0_34 *)v3->f0x6e70_64;
            if (v4 != NULL) {
                *(uint32_u *)local_48 = v2;
                *(ptr_u *)local_38 = local_48;
                *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_38[8] = (void *)sub_14556f630;
                *(ptr_u *)&local_48[8] = &local_50;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_144ecfc10(v4->f0x14_32, ((void *)(v4->f0x18_64)), ((struct s_144ecfc10_2 *)(local_38)));
                v5 = (struct s_143a466e0_35 *)local_50;
                if (v5 != NULL) {
                    if ((uint8_t)sub_1442c47b0(v5->f0xc8_32) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0 && (a1->f0xd0_32 & 0x1f40000) == 0x100000) {
        v6 = (struct s_143a466e0_36 *)sub_1450718b0(v1, 1);
        if (v6 != NULL) {
            sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, local_38, v6->f0x2b14_16, v6->f0x2b16_8);
            v7 = *(uint32_u *)&g_14a9b3f50;
            v8 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_38))))), 0, 0.5f, v7);
            return v8;
        }
    }
    return 0;
}

int32_t sub_143a46830(struct class_146522550 *a1)
{
    uint64_t v1, v9, v11, v13, v14, v15, v16, v34, v35, v39, v40, v41, v47, v48, v49, v51, v52, v53;
    struct s_143a46830_32 *v2;
    uint128_t v3, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v36, v37,
        v43, v44, v46, v50;
    uint32_t v4, v5, v10;
    struct s_143a46830_33 *v6;
    struct s_143a46830_34 *v7;
    struct s_143a46830_35 *v8;
    float v12, v32, v38, v45;
    bool v33;
    void *v42;
    uint8_t local_108[32];
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143a46830_32 *)sub_143a451e0(((struct s_1400016d0_33 *)(v1)));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_108, v2->f0x2b54_16, v2->f0x2b56_8);
        v4 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_108))))), v4);
    }
    v5 = a1->f0x2dc_32;
    local_e0 = 0;
    v6 = (struct s_143a46830_33 *)sub_144d9f7c0(*(uint32_u *)(v1 + 156));
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_143a46830_34 *)v6->f0x6e70_64;
    if (v7 == NULL) {
        return 0;
    }
    *(uint32_u *)local_d8 = v5;
    *(ptr_u *)local_108 = local_d8;
    *(ptr_u *)&local_108[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_108[8] = (void *)sub_143492480;
    *(ptr_u *)&local_d8[8] = &local_e0;
    *(ptr_u *)&local_108[24] = (void *)sub_140004380;
    sub_144ecfc10(v7->f0x14_32, ((void *)(v7->f0x18_64)), ((struct s_144ecfc10_2 *)(local_108)));
    v8 = (struct s_143a46830_35 *)local_e0;
    if (v8 == NULL) {
        return 0;
    }
    *(uint128_t *)local_d8 = 0;
    if ((uint8_t)sub_1442c25e0(((struct s_140ea2340_32 *)(v8)), ((struct s_1400044d0_16 *)(local_d8))) != 0) {
        *(uint32_u *)local_108 = 0;
        v9 = sub_1442c5300(((struct s_140ea2340_32 *)(v8)), ((struct s_1400016d0_33 *)(v1)), local_108);
        v10 = v9;
        if ((uint8_t)v9 == 0) {
            sub_143a447b0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x2dc_32, 0x8451f94f);
            sub_143a47460(a1, local_d8);
            return v10;
        }
        v8->f0x58_32 = *(uint32_u *)local_108;
        v8->f0x60_8 = v8->f0x60_8 | 4;
        sub_143a447b0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x2dc_32, 0x71de4c68);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 7);
        return v10;
    }
    sub_143a452f0(a1, 0.0f, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v11 = v1 + 112;
    local_88 = *(uint128_t *)v11;
    sub_144dc3790(&local_88, local_108);
    v12 = *(float_u *)&local_108[8] - a1->f0x378_f32;
    if ((uint32_t)sub_143a45180(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 1) {
        if ((uint8_t)sub_1442c4f80(((struct s_140ea2340_32 *)(v8)), ((struct s_1400016d0_33 *)(v1)), 2, v12) != 0) {
            sub_143a447b0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x2dc_32, 0xeee0a2b6);
            v13 = 7;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
            return (v1 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_1442c4e00(((struct s_140ea2340_32 *)(v8)), ((struct s_1400016d0_33 *)(v1)), 2, __noarg) != 0) {
            v14 = a1->f0x10_64;
            v15 = a1->f0x2dc_32;
            v16 = 0xcadd9676;
            sub_143a447b0(((struct class_1462e6510 *)(v14)), v15, v16);
            v13 = 8;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    if (2.25f > v12) {
        sub_143a447b0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x2dc_32, 0x8451f94f);
        v17 = *(uint128_t *)(((char *)((void *)a1)) + 832);
        v18 = *(uint128_t *)(((char *)((void *)a1)) + 864);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v17);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v1,   &v30);
        v31 = (uint128_t)as_u32(as_f32((uint32_t)v30) + as_f32((uint32_t)v30));
        *(uint128_t *)local_108 = v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18));
        sub_143a47460(a1, local_108);
        return (v1 & 0xffffffffffffff00) | 1;
    }
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 832);
    v32 = 1.5707964f - as_f32((uint32_t)sub_140e786c0(&local_98));
    v33 = v32 > 0.17453292f;
    if (v33) {
        if (0.1f > as_f32((uint32_t)v3 & 0x7fffffff)) {
            v34 = *(uint64_u *)&g_146df5b88;
            v35 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
            *(uint64_u *)&g_146df5b88 = v35;
            v3 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)(((uint32_t)v35 & 0x7fff) < 0x3fff) << 2));
        }
    } else if ((uint8_t)sub_144e2c670(0xcecb616e) != 0) {
        v3 = 0;
    }
    sub_143a452f0(a1, v3, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)!(v32 > 0.17453292f));
    ((void (*)(FD_ANYARGS))sub_1420c6500)(v1,   &v36);
    local_a8 = *(uint128_t *)v11;
    sub_144dc3790(&local_a8, local_108);
    if (*(float_u *)&local_108[8] - f32_max_x86(a1->f0x378_f32, a1->f0x39c_f32) >= as_f32((uint32_t)v36)) {
        return 0;
    }
    if (v33) {
        v37 = atan2f(a1->f0x334_32, a1->f0x344_32);
        v38 = as_f32((uint32_t)v37) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v3)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
    } else {
        if ((uint8_t)sub_144e2c670(0xcecb616e) == 0) {
            if (!(as_f32((uint32_t)(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f)) {
                v39 = a1->f0x10_64;
                v40 = a1->f0x2dc_32;
                v41 = 0x111e3fa4;
                sub_143a447b0(((struct class_1462e6510 *)(v39)), v40, v41);
                v13 = 8;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                return (v1 & 0xffffffffffffff00) | 1;
            }
            v42 = ((char *)((void *)a1)) + 720;
            ((void (*)(FD_ANYARGS))sub_1420c6500)(v1,   &v43);
            local_b8 = *(uint128_t *)v11;
            sub_144dc3790(&local_b8, local_108);
            ((void (*)(FD_ANYARGS))sub_142bf6860)(v42, local_108, v1, v43, 1,   &v44);
            local_c8 = *(uint128_t *)v11;
            sub_144dc3790(&local_c8, local_108);
            v45 = *(float_u *)&local_108[8] - as_f32((uint32_t)v44);
            v46 = (uint128_t)as_u32(v45) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (as_f32((uint32_t)(insert128(v46, as_u32(f32_max_x86(as_f32((uint32_t)v46), v45) - v12), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.0f) {
                v1 = (uint64_t)local_108;
                v47 = a1->f0x10_64;
                v48 = a1->f0x2dc_32;
                v49 = 0x111e3fa4;
                sub_143a447b0(((struct class_1462e6510 *)(v47)), v48, v49);
                v13 = 8;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                return (v1 & 0xffffffffffffff00) | 1;
            }
            v1 = (uint64_t)local_108;
        }
        v50 = atan2f(a1->f0x334_32, a1->f0x344_32);
        v38 = as_f32((uint32_t)v50) + 3.1415927f;
    }
    v8->f0x58_32 = as_u32(v38);
    v8->f0x60_8 = v8->f0x60_8 | 4;
    v51 = a1->f0x10_64;
    v52 = a1->f0x2dc_32;
    v53 = 0x111e3fa4;
    sub_143a447b0(((struct class_1462e6510 *)(v51)), v52, v53);
    v13 = 8;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_143a46e50(struct class_146522550 *a1)
{
    uint64_t rbp;
    struct s_143a46e50_32 *v1, *v17;
    uint32_t v2, v20;
    struct s_143a46e50_33 *v3;
    struct s_1442c4910_0 *v4;
    struct s_143a46e50_34 *v5;
    void *v6, *v7;
    uint128_t v8, v9, v10, v19;
    uint64_t v11, v14, v15, v23;
    struct s_143a46e50_35 *v12;
    bool v13;
    uint8_t v16;
    struct s_143a46e50_36 *v18;
    struct s_143a46e50_37 *v21;
    struct s_143a46e50_38 *v22;
    uint64_t local_100;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    if (a1->f0x3a3_8 != 1) {
        rbp = 0;
        return rbp;
    }
    v1 = (struct s_143a46e50_32 *)a1->f0x10_64;
    v2 = a1->f0x2dc_32;
    local_100 = 0;
    v3 = (struct s_143a46e50_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_143a46e50_34 *)v3->f0x6e70_64;
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            *(uint32_u *)local_58 = v2;
            *(ptr_u *)local_f8 = local_58;
            *(ptr_u *)&local_f8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_f8[8] = (void *)sub_14556f630;
            *(ptr_u *)&local_58[8] = &local_100;
            *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
            sub_144ecfc10(v5->f0x14_32, ((void *)(v5->f0x18_64)), ((struct s_144ecfc10_2 *)(local_f8)));
            v4 = (struct s_1442c4910_0 *)local_100;
        }
    }
    v6 = ((char *)((void *)v1)) + 112;
    v7 = ((char *)((void *)a1)) + 720;
    local_88 = *(uint128_t *)v6;
    sub_144dc3790(&local_88, &local_68);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 848);
    v9 = local_68;
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 864);
    local_98 = v8;
    local_b8 = v9;
    v10 = sub_142bf31b0(&local_98, &local_a8, &local_b8);
    v11 = sub_142bf4660(((struct s_140e77940_0 *)(v7)));
    v12 = (struct s_143a46e50_35 *)sub_143a471f0((uint8_t)v11);
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        if (*(float_u *)&g_149aa3660 + v12->f0x8_f32 > as_f32((uint32_t)v10)) {
            rbp = 0;
            return rbp;
        }
        if (((v4 == NULL) | (uint8_t)sub_143a47220(a1, v1)) != 0) {
            rbp = 0;
            return rbp;
        }
    } else {
        v13 = v4 == NULL;
        if (!v13) {
            local_c8 = *(uint128_t *)v6;
            sub_144dc3790(&local_c8, &local_78);
            local_d8 = local_78;
            v14 = sub_1442cc250(v4, &local_d8);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v14 != 0) {
                return rbp;
            }
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (*(float_u *)&g_149aa365c > a1->f0xd4_f32) {
            return rbp;
        }
        v15 = sub_144ef6280(v1->f0x9c_32);
        if (v15 == 0) {
            if (v13) {
                rbp = 0;
                return rbp;
            }
        } else {
            if ((*(uint8_t *)(v15 + 143) & 2) != 0) {
                v16 = 1;
            } else {
                v16 = (*(uint8_t *)(v15 + 283) & 2) >> 1;
            }
            if ((((v12->f0xc_f32 > as_f32((uint32_t)v10)) & v16) | v13) != 0) {
                rbp = 0;
                return rbp;
            }
        }
    }
    if ((uint8_t)sub_1442c4910(v4, 2) != 0) {
        rbp = 0;
        return rbp;
    }
    v17 = (struct s_143a46e50_32 *)a1->f0x10_64;
    if ((uint32_t)sub_143a451b0(v17) != 2) {
        if ((uint32_t)sub_143a47430(v17) != 2) {
            rbp = 0;
            return rbp;
        }
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    v18 = (struct s_143a46e50_36 *)sub_1450718b0(v1, 1);
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_140929320)(a1,   &v19);
        if (as_f32((uint32_t)v19) >= 2.001f) {
            return rbp;
        }
    } else {
        sub_14501bda0(v18->f0x308_64, v18->f0x2a45_8, local_f8, v18->f0x2b58_16, v18->f0x2b5a_8);
        v20 = *(uint32_u *)&g_14a9b3f50;
        if (as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_f8))))), v20)) > 0.5f) {
            v21 = (struct s_143a46e50_37 *)sub_144da6540(v1->f0x9c_32);
            if (v21 == NULL) {
                v22 = NULL;
            } else {
                v22 = (struct s_143a46e50_38 *)v21->f0x10b8_64;
            }
            sub_14501bda0(v18->f0x308_64, v18->f0x2a45_8, local_f8, v18->f0x3754_16, v18->f0x3756_8);
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_f8))))), 0, 0.5f, v20) != 0) {
                return rbp;
            }
            if (v22 != NULL && v22->f0xe0e_8 > 4) {
                return rbp;
            }
        }
    }
    v23 = sub_144ef6280(v1->f0x9c_32);
    if (v23 != 0) {
        if ((*(uint8_t *)(v23 + 112) & 0x40) != 0) {
            return rbp;
        }
        if ((*(uint8_t *)(v23 + 252) & 0x40) != 0) {
            return rbp;
        }
    }
    rbp = 0;
    return rbp;
}

void *sub_143a471f0(uint8_t a1)
{
    return ((char *)((void *)&g_1491ad530)) + (a1 != 2 ? (a1 == 3 ? (uint64_t)296 : 256) : 276);
}

int32_t sub_143a47220(struct class_146522550 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t v1;
    uint32_t v2, v4, v5, v7;
    struct s_143a47220_32 *v3;
    void *v6, *v8;
    float v9, v10;
    struct s_143a47220_33 *v11;
    struct s_143a47220_34 *v12;
    struct s_143a47220_35 *v13;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;

    if (a2 == NULL) {
        rbp = 0;
        return rbp;
    }
    v1 = 16;
    do {
        v2 = *(uint32_u *)(g_149a9f9e0 + v1);
        if (v2 == 0x1ffff) goto continue_b17;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) goto continue_b17;
        if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) goto continue_b17;
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) goto continue_b17;
        v7 = *(uint32_u *)(g_149a9f9e4 + v1);
        if (v7 == 0 || *(uint32_u *)(g_149a9f9e8 + v1) == -1) goto continue_b17;
        v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
        if (v8 == a2 || a1->f0x2dc_32 != v7) goto continue_b17;
        local_88 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_88, local_b8);
        v9 = *(float_u *)&local_b8[8];
        local_98 = *(uint128_t *)(((char *)(v8)) + 112);
        sub_144dc3790(&local_98, local_c8);
        v10 = v9 - *(float_u *)&local_c8[8];
        if (!(v10 > 0.0f) || !(5.0f > v10)) goto continue_b17;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)(g_149a9f9f0 + v1) != 0) {
            return rbp;
        }
        local_d0 = 0;
        v11 = (struct s_143a47220_33 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v8)) + 156));
        if (v11 == NULL) goto continue_b17;
        v12 = (struct s_143a47220_34 *)v11->f0x6e70_64;
        if (v12 == NULL) goto continue_b17;
        *(uint32_u *)local_c8 = v7;
        *(ptr_u *)&local_c8[8] = &local_d0;
        *(ptr_u *)local_b8 = local_c8;
        *(ptr_u *)&local_b8[8] = (void *)sub_142bf3040;
        *(ptr_u *)&local_b8[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        sub_144ecfc10(v12->f0x14_32, ((void *)(v12->f0x18_64)), ((struct s_144ecfc10_2 *)(local_b8)));
        v13 = (struct s_143a47220_35 *)local_d0;
        if (__builtin_expect(!!(v13 != NULL && (v13->f0xfc_8 & 8) == 0), 1)) {
            return rbp;
        }
    continue_b17:
        v1 = v1 + 20;
    } while (v1 != 656);
    rbp = 0;
    return rbp;
}

int32_t sub_143a47430(struct s_143a47430_0 *a1)
{
    uint32_t v1;
    struct s_143a47430_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143a47430_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x6ec8_32;
        }
    }
    return v1;
}

void sub_143a47460(struct class_146522550 *a1, void *a2)
{
    uint32_t v1;
    struct s_143a47460_32 *v2;
    struct s_143a47460_33 *v3;
    struct s_143a47460_34 *v4;
    struct s_1442c2910_0 *v5;
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
        if (*(float_u *)&g_149aa365c > a1->f0xd4_f32) {
            return;
        }
    }
    v1 = a1->f0x2dc_32;
    v2 = (struct s_143a47460_32 *)a1->f0x10_64;
    local_50 = 0;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143a47460_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143a47460_34 *)v3->f0x6e70_64;
    if (v4 == NULL) {
        return;
    }
    *(uint32_u *)local_48 = v1;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[8] = (void *)sub_143492480;
    *(ptr_u *)&local_48[8] = &local_50;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_144ecfc10(v4->f0x14_32, ((void *)(v4->f0x18_64)), ((struct s_144ecfc10_2 *)(local_38)));
    v5 = (struct s_1442c2910_0 *)local_50;
    if (v5 == NULL) {
        return;
    }
    a1->f0x29f_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 688) = *(uint128_t *)a2;
    sub_1442c2910(v5, a2, 0);
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 10);
    return;
}

void sub_143a47560(struct class_146522550 *a1)
{
    uint32_t v1;
    struct s_143a47560_32 *v2;
    uint8_t v3;
    struct s_143a47560_33 *v4;
    struct s_143a47560_34 *v5;
    struct s_143a47560_35 *v6;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    if (a1->f0x3a0_8 != 0) {
        return;
    }
    v1 = a1->f0x2dc_32;
    v2 = (struct s_143a47560_32 *)a1->f0x10_64;
    local_48 = 0;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_143a47560_33 *)sub_144d9f7c0(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_143a47560_34 *)v4->f0x6e70_64;
            if (v5 == NULL) {
                v3 = 0;
            } else {
                *(uint32_u *)local_40 = v1;
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_30[8] = (void *)sub_14556f630;
                *(ptr_u *)&local_40[8] = &local_48;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_144ecfc10(v5->f0x14_32, ((void *)(v5->f0x18_64)), ((struct s_144ecfc10_2 *)(local_30)));
                v6 = (struct s_143a47560_35 *)local_48;
                if (v6 == NULL) {
                    v3 = 0;
                } else {
                    v3 = (v6->f0xfc_8 >> 6) & 1;
                }
            }
        }
    }
    a1->f0x3a0_8 = v3;
    a1->f0x3a1_8 = 0;
    return;
}

void sub_143a47620(struct s_143a47620_0 *a1)
{
    struct s_143a47620_32 *v1;
    uint8_t local_c[4];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143a47620_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint64_t)v1 != 0x14aaf2b08) {
            v1->f0x1490_64 = *(uint64_u *)&g_14aaf3f98;
            v1->f0x1498_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        v1->f0x14a0_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_14aaf3f98)), ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_c, 0, 0);
    }
    return;
}

void sub_143a476b0(struct s_143a476b0_0 *a1)
{
    struct s_142968ba0_0 *v1;

    if (__builtin_expect(!!((uint8_t)sub_144e2c670(0xe5d684a4) == 0), 1)) {
        v1 = (struct s_142968ba0_0 *)sub_144e726b0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_142968ba0(v1, 1.0f, 0.25f); return;
        }
    }
    return;
}

int32_t sub_143a47700(struct class_146522550 *a1)
{
    uint64_t rdi;
    struct s_143a47700_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v12;
    struct s_144e258f0_0 *v5;
    bool v6;
    uint8_t v7, v9;
    struct s_143a47700_33 *v8;
    uint64_t v10, v11;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143a47700_32 *)sub_140b961d0(a1->f0x2d0_32);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return v2;
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 832);
    v3 = sub_140e78660(&local_28);
    if (*(float_u *)&g_1491ad5ec > as_f32((uint32_t)v3)) {
        return 0;
    }
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 816);
    v4 = sub_140e78690(&local_38);
    if (as_f32((uint32_t)(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_1491ad5f0) {
        return 0;
    }
    if ((int32_t)a1->f0x2e4_32 < 1) {
        return v2;
    }
    if (sub_140e77fd0(((struct s_140e77940_0 *)(((char *)((void *)a1)) + 720))) == 0) {
        return v2;
    }
    v5 = (struct s_144e258f0_0 *)sub_142bf2330(a1->f0x2d0_32);
    v6 = v5 == NULL;
    if (v6) {
        v7 = 0;
    } else {
        v8 = (struct s_143a47700_33 *)sub_144e258f0(v5);
        if (v8 == NULL) {
            v9 = 1;
        } else {
            v10 = sub_144e25cf0(v8, a1->f0x2e4_32);
            v11 = sub_144e3f970(((struct s_140007c20_0 *)(v8->f0x170_64)), (uint16_t)v10);
            v9 = (uint8_t)v11 ^ 1;
        }
        v12 = sub_143a47a70(a1);
        v7 = (0.5f >= as_f32((uint32_t)v12)) & v9;
    }
    return ((uint64_t)v5 & 0xffffffffffffff00) | (v6 | v7);
}

void sub_143a47820(struct class_146522550 *a1)
{
    v256_t v1;
    uint8_t local_48[64];

    if ((int32_t)a1->f0x2e4_32 >= 1) {
        if ((uint8_t)sub_143a47a10(a1, ((uint64_t)(local_48)))   != 0) {
            v1 = *(v256_u *)local_48;
            *(v256_u *)(((char *)((void *)a1)) + 512) = *(v256_u *)&local_48[32];
            *(v256_u *)(((char *)((void *)a1)) + 480) = v1;
        }
    }
    return;
}

__regs_t sub_143a47870(struct class_146522550 *a1)
{
    uint128_t xmm0;
    struct s_143a47870_33 *rax;
    struct s_143a47870_32 *v1;
    uint32_t v2, v5, v6;
    struct s_1402191e0_0 *v3;
    float v4;
    struct s_143c91c00_0 *v7;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (struct s_143a47870_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = v1->f0x9c_32;
    rax = (struct s_143a47870_33 *)sub_144e6ea40(v2);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v3 = (struct s_1402191e0_0 *)sub_144e6e9f0(rax);
    rax = (struct s_143a47870_33 *)sub_144d9f7c0(v2);
    if (rax != NULL) {
        v4 = (float)(int64_t)(uint64_t)a1->f0x3b8_32 + 500.0f;
        xmm0 = insert128(xmm0, as_u32(v4), 0, 32);
        if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 > v4) {
            v5 = rax->f0x6ec4_32;
            if (v5 != 0) {
                v6 = rax->f0x6ec0_32;
                if (__builtin_expect(!!(v5 != v6 && v6 != 0), 1)) {
                    rax = (struct s_143a47870_33 *)((int32_t (*)(FD_ANYARGS))sub_1442d7cb0)(0xd49dfbf5, v3,   &xmm0);
                    if ((uint8_t)(uint64_t)rax != 0) {
                        if (a1->f0x3b4_8 != 1) {
                            local_29 = 1;
                            sub_140264ac0(v3, 0x3877661b8, &local_29, 0x8000);
                        } else {
                            sub_1402191e0(v3, 0x3877661b8);
                        }
                        v7 = (struct s_143c91c00_0 *)sub_144d9f7c0(v1->f0x9c_32);
                        if (v7 != NULL) {
                            sub_143c91c00(v7, v6);
                        }
                        a1->f0x3b8_32 = *(uint32_u *)&g_14abbef40;
                        a1->f0x3b4_8 = a1->f0x3b4_8 ^ 1;
                        local_2a = 1;
                        ((uint64_t (*)(FD_ANYARGS))sub_140264ac0)(v3, 0x34f905acd, &local_2a, 0x8000,   &rax,   &xmm0);
                    }
                }
            }
        }
    }
    if (a1->f0x3b4_8 == 1) {
        rax = (struct s_143a47870_33 *)((int32_t (*)(FD_ANYARGS))sub_1442d7cb0)(0x27e7a34b, v3,   &xmm0);
        if ((uint8_t)(uint64_t)rax != 0) {
            ((void (*)(FD_ANYARGS))sub_143a45d60)(a1->f0x10_64,   &xmm0);
            a1->f0x3b4_8 = 0;
            rax = (struct s_143a47870_33 *)sub_144d9f7c0(v1->f0x9c_32);
            if (rax != NULL) {
                return __tailcall(sub_143c91c00(rax, rax->f0x6ec0_32));
            }
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

int8_t sub_143a47a10(struct class_146522550 *a1, uint64_t a2)
{
    void *v1;

    if ((int32_t)a1->f0x2e4_32 >= 1) {
        if (sub_140e77fd0(((struct s_140e77940_0 *)(((char *)((void *)a1)) + 720))) != 0) {
            v1 = (void *)sub_140b961d0(a1->f0x2d0_32);
            if (v1 != NULL) {
                VCALL(v1, 26)(v1, a1->f0x2e4_32, a2);
                return 1;
            }
        }
    }
    return 0;
}

uint128_t sub_143a47a70(struct class_146522550 *a1)
{
    uint128_t v1, v2, v3, v4, v5;
    float v6, v7;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[72];

    if ((uint8_t)sub_143a47a10(a1, ((uint64_t)(local_58)))   == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef54;
        local_78 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        sub_144e74220(&local_68, ((struct s_140118050_0 *)(local_58)), ((struct s_140118050_0 *)(((char *)((void *)a1)) + 480)), &local_78);
        v3 = local_68;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v1 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    }
    return v1;
}

void sub_143a47b20(struct class_146522550 *a1)
{
    uint32_t v1;
    struct s_143a47b20_32 *v2;
    struct s_143a47b20_33 *v3;
    struct s_143a47b20_34 *v4;
    struct s_14433f100_0 *v5;
    uint128_t v6, v7, v8;
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_48[32];
    uint8_t local_28[16];

    v1 = a1->f0x2dc_32;
    v2 = (struct s_143a47b20_32 *)a1->f0x10_64;
    local_60 = 0;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143a47b20_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_143a47b20_34 *)v3->f0x6e70_64;
        if (v4 != NULL) {
            *(uint32_u *)local_28 = v1;
            *(ptr_u *)local_48 = local_28;
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_48[8] = (void *)sub_143492480;
            *(ptr_u *)&local_28[8] = &local_60;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_144ecfc10(v4->f0x14_32, ((void *)(v4->f0x18_64)), ((struct s_144ecfc10_2 *)(local_48)));
            v5 = (struct s_14433f100_0 *)local_60;
            if (v5 != NULL) {
                local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
                sub_144dc3790(&local_58, local_48);
                v6 = *(uint128_t *)(((char *)((void *)a1)) + 864);
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
                sub_14433f100(v5, *(float_u *)&local_48[8] - as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)));
            }
        }
    }
    return;
}

void sub_143a47c20(struct class_146522550 *a1)
{
    void *v1;
    struct s_143a47c20_32 *v2;
    float v3, v7;
    uint128_t v4, v5, v6, v8;
    uint128_t local_b8;
    uint32_t local_84;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 720;
    if ((uint8_t)sub_142bf4660(((struct s_140e77940_0 *)(v1))) != 1) {
        a1->f0x3a3_8 = 0;
        return;
    }
    v2 = (struct s_143a47c20_32 *)sub_143a47d80(((struct s_140e77940_0 *)(v1)));
    if (v2 != NULL) {
        a1->f0x3a3_8 = v2->f0x10_8;
    }
    v3 = *(float_u *)&g_149aa3660;
    if (v3 > a1->f0x2e8_f32) {
        a1->f0x3a3_8 = 0;
    }
    local_84 = 0;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 864);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    sub_145362750(local_80);
    local_48 = v6;
    local_b8 = 0;
    if ((uint32_t)sub_144f413e0(&local_48, &local_84, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_80)), 0) == 0) {
        return;
    }
    v7 = as_f32(local_84);
    if (!(v7 >= as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)))) {
        return;
    }
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 800);
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 848);
    local_58 = v8;
    local_78 = v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)as_u32(v7), 0, 1, 4, 3), v6, 0, 1, 2, 4);
    if (!(v3 > as_f32((uint32_t)sub_142bf45b0(&local_58, &local_68, &local_78)))) {
        return;
    }
    a1->f0x3a3_8 = 0;
    return;
}

uint64_t sub_143a47d80(struct s_140e77fd0_0 *a1)
{
    return ((uint64_t)(sub_143a47da0(((struct s_140036d30_32 *)(sub_140e77fd0(a1))))));
}

void *sub_143a47da0(struct s_143a47da0_0 *a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint32_t v3, v4, v5;
    uint64_t v7;

    v1 = *(uint16_u *)&g_1491ad538;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1491ad530;
    v3 = *(uint32_u *)v2;
    if (a1 == NULL) {
        v4 = v3;
    } else {
        v5 = a1->f0x3c_32;
        v4 = v5 != 0 ? v5 : v3;
    }
    v6 = v2;
    v7 = v1;
    while (*(uint32_u *)v6 != v4) {
        if (v7 == 1) {
            v6 = v2;
            break;
        }
        v6 = ((char *)(v6)) + 24;
        v7 = v7 - 1;
    }
    return v6;
}

void sub_143a47de0(void *a1)
{
    ((struct class_146535450 *)((struct class_146535450 *)*(uint64_u *)a1))->vf59(0, 0, 0); return;
}

void sub_143a47df0(struct class_146522550 *a1)
{
    uint32_t v1;
    struct s_143a47df0_32 *v2;
    struct s_143a47df0_33 *v3;
    struct s_143a47df0_34 *v4;
    struct s_143a47df0_35 *v5;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    a1->f0x278_32 = 0x8451f94f;
    sub_1442c7d30(((struct class_1462e6510 *)(a1->f0x10_64)), 0x3e262a74);
    v1 = a1->f0x2dc_32;
    v2 = (struct s_143a47df0_32 *)a1->f0x10_64;
    local_48 = 0;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143a47df0_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_143a47df0_34 *)v3->f0x6e70_64;
        if (v4 != NULL) {
            *(uint32_u *)local_40 = v1;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_40[8] = &local_48;
            *(ptr_u *)&local_30[8] = (void *)sub_142bf3040;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_144ecfc10(v4->f0x14_32, ((void *)(v4->f0x18_64)), ((struct s_144ecfc10_2 *)(local_30)));
            v5 = (struct s_143a47df0_35 *)local_48;
            if (v5 != NULL) {
                v5->f0xc8_32 = 0x8451f94f;
            }
        }
    }
    return;
}

void sub_143a47eb0(struct s_143a47eb0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_143a47eb0_32 *v1;
    struct class_146535450 *v2;
    uint128_t local_18;

    v1 = (struct s_143a47eb0_32 *)a1->f0x0_64;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf47(&local_18, (a3 & 0xffffffffffffff00) | 1, 1, 0);
    ((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0x0_64))->vf48(a1->f0x20_32);
    v2 = (struct class_146535450 *)sub_144e63d10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v2 == NULL) {
        return;
    }
    ((struct class_146535450 *)(v2))->vf59(1, 0, 0); return;
}

void sub_143a47f20(struct class_146522550 *a1)
{
    uint32_t v1;
    struct s_143a47f20_32 *v2;
    struct s_143a47f20_33 *v3;
    struct s_143a47f20_34 *v4;
    uint64_t v5;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    if (__builtin_expect(!!(a1->f0x3a0_8 != 0), 0)) {
        return;
    }
    v1 = a1->f0x2dc_32;
    v2 = (struct s_143a47f20_32 *)a1->f0x10_64;
    local_48 = 0;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143a47f20_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143a47f20_34 *)v3->f0x6e70_64;
    if (v4 == NULL) {
        return;
    }
    *(uint32_u *)local_40 = v1;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[8] = (void *)sub_14556f630;
    *(ptr_u *)&local_40[8] = &local_48;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_144ecfc10(v4->f0x14_32, ((void *)(v4->f0x18_64)), ((struct s_144ecfc10_2 *)(local_30)));
    if (local_48 == 0) {
        return;
    }
    v5 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v5 != 0) {
        if ((uint8_t)sub_14433e590(0x83011d7b, v5) != 0) {
            a1->f0x3a0_8 = 1;
        }
    }
    a1->f0x3a1_8 = a1->f0x3a0_8;
    return;
}

void *sub_143a48000(uint32_t a1)
{
    return (void *)((a1 != 0x71de4c68 ? (a1 == 0xcadd9676 ? (uint64_t)96 : 72) : 84) + 0x1491ad5b8);
}

int32_t sub_143a48040(struct class_146522550 *a1)
{
    uint64_t v1;

    v1 = sub_142bf6e30(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140214c90_1 *)(((char *)((void *)a1)) + 720)));
    if ((uint8_t)v1 != 0) {
        sub_143a480a0(a1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_143a48070(uint32_t a1)
{
    return sub_140e789a0(a1);
}

void sub_143a48080(struct class_146522550 *a1, uint32_t a2)
{
    a1->f0x278_32 = a2;
    if (a2 != 0x8451f94f) {
        sub_1442c2d40(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x3e262a74, a2); return;
    }
    return;
}
