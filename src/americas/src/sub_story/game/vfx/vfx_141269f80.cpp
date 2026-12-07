#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/scene/scene_140072cf0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014d520.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/stats/stats_14034cec0.h"
#include "americas/src/sub_story/game/stats/stats_14034d1e0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cad0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/camera/camera_140527480.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_140603230.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14085eec0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8dc90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92d20.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/peds/peds_140b9cf20.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/peds/peds_140de6b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/script/script_140e5f1b0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/scene/scene_140ec9d00.h"
#include "americas/src/sub_story/game/scene/scene_140ec9e50.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/task/ai_1410c9e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/network/network_141212e60.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/frontend/frontend_14169dae0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169dec0.h"
#include "americas/src/sub_story/game/task/ai_14170c7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141755d40.h"
#include "americas/src/sub_story/game/audio/audio_14179ef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1417e2020.h"
#include "americas/src/sub_story/game/peds/peds_141bae830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/scene/scene_141fe08b0.h"
#include "americas/src/sub_story/game/scene/scene_142134610.h"
#include "americas/src/sub_story/game/scene/scene_1421347c0.h"
#include "americas/src/sub_story/game/scene/scene_142134b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e41b50.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/script/script_1430fda10.h"
#include "americas/src/sub_story/game/network/network_1430fded0.h"
#include "americas/src/sub_story/game/script/script_1430fe030.h"
#include "americas/src/sub_story/game/script/script_1430fe3b0.h"
#include "americas/src/sub_story/game/task/ai_1449a93b0.h"
#include "americas/src/sub_story/game/task/ai_1449a95b0.h"
#include "americas/src/sub_story/game/task/ai_1449a9630.h"
#include "americas/src/sub_story/game/task/ai_1449b0600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/camera/camera_144f8d2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145054730.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"
#include "americas/src/sub_story/game/renderer/renderer_145206b00.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453d7ff0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/script/script_1454ada80.h"
#include "americas/src/sub_story/game/network/network_1454adb30.h"
#include "americas/src/sub_story/game/animation/animation_145541010.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457485c0.h"
#include "americas/src/sub_story/game/audio/audio_145748610.h"
#include "americas/src/sub_story/game/audio/audio_145748650.h"
#include "americas/src/sub_story/game/audio/audio_1457486c0.h"
#include "americas/src/sub_story/game/audio/audio_145748750.h"
#include "americas/src/sub_story/game/audio/audio_1457488b0.h"
#include "americas/src/sub_story/game/audio/audio_145748930.h"
#include "americas/src/sub_story/game/vfx/vfx_1457489c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145748ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_145748af0.h"
#include "americas/src/sub_story/game/vfx/vfx_145748b20.h"
#include "americas/src/sub_story/game/vfx/vfx_145748b60.h"
#include "americas/src/sub_story/game/vfx/vfx_145748c00.h"
#include "americas/src/sub_story/game/vfx/vfx_145748c50.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"
#include "americas/src/sub_story/game/scene/scene_14586d520.h"
#include "americas/src/sub_story/game/task/ai_145e88a10.h"
#include "americas/src/sub_story/game/stats/stats_145e88ca0.h"
#include "americas/src/sub_story/game/audio/audio_145f33730.h"

int32_t class_1466beb80::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14126a220_1 *v1;
    uint32_t v2;

    v1 = (struct s_14126a220_1 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
        sub_144ecf9b0();
        v2 = 1;
    } else {
        if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
            if (__builtin_expect(!!(a2 == 6), 1)) {
                if (__builtin_expect(!!(a3 == 1), 1)) {
                    sub_14126a220(this, v1);
                    return 0;
                }
                if (a3 == 0) {
                    sub_14126e160(this, v1);
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_14126bff0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a2 > 11), 1)) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    return sub_1412700e0(this, v1);
                }
                break;
            case 1:
                if (a3 == 1) {
                    sub_1412708d0(this, v1);
                    return 0;
                }
                if (a3 == 2) {
                    sub_14126cd30(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                return sub_141271750(this, v1);
            case 2:
                if (__builtin_expect(!!(a3 == 1), 1)) {
                    sub_141271f90(this, v1);
                    return 0;
                }
                if (a3 == 2) {
                    sub_145748c50(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_145748c00(this, v1);
                return 0;
            case 3:
                if (a3 == 1) {
                    sub_1412731d0(this, v1);
                    return 0;
                }
                if (a3 == 2) {
                    sub_145748b60(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1457488b0(this, v1);
                return 0;
            case 4:
                if (a3 == 1) {
                    sub_14126e260(this, v1);
                    return 0;
                }
                if (a3 == 2) {
                    sub_145748650(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1457485c0(this, v1);
                return 0;
            case 5:
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 == 1) {
                    sub_1449a95b0(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1449a93b0(this, v1);
                return 0;
            case 6:
                return 1;
            case 7:
                if (a3 == 1) {
                    sub_145748610(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_145748de0(this);
                return 0;
            case 8:
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 == 1) {
                    sub_1449a9720(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1449a9630(this, v1);
                return 0;
            case 9:
                if (a3 == 1) {
                    sub_14126fce0(this, v1);
                    return 0;
                }
                if (a3 == 2) {
                    sub_1457486c0(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_145749b80(this, v1);
                return 0;
            case 10:
                if (a3 == 1) {
                    sub_141271ca0(this);
                    return 0;
                }
                if (a3 == 0) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_145749390(this, v1);
                return 0;
            case 11:
                if (a3 == 1) {
                    return sub_141272600(this, v1);
                }
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_145748750(this, v1);
                return 0;
            default:
                __unreachable();
            }
        }
        if ((a3 & 0xfffffffd) != 0) {
            v2 = 0;
        } else {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            v2 = 0;
        }
    }
    return v2;
}

void sub_14126a220(struct class_1466beb80 *a1, struct s_14126a220_1 *a2)
{
    struct s_14126a220_32 *v1, *v2;
    uint32_t v3, v6, v7, v9, v10, v11, v12;
    bool v4;
    uint64_t v5, v8, v14;
    uint128_t v13, v17, v18;
    struct s_14126a220_35 *v15;
    struct s_14126a220_36 *v16;
    float v19, v20, v21;
    void *v22;
    uint8_t local_60[4];
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_14126a220_32 *)a1->f0x20_64;
    }
    v2 = (uint8_t)sub_14126a640(v1) != 0 ? v1 : NULL;
    v3 = a1->f0x488_32 & 0xfffffffe;
    if (((v2 != NULL) | (v3 != 6)) == 0) {
        v2 = (struct s_14126a220_32 *)sub_141270f90(a1, a2);
    }
    v4 = v2 == NULL;
    if (v4) {
        v5 = sub_140c3d4e0(a2->f0x9c_32, 516, 1, 0);
        if (v3 != 6 && (uint8_t)v5 == 0) goto L_b29;
    } else {
        v6 = v2->f0x338_16;
        v2->f0x338_16 = a1->f0x1b8_8 == 0 ? (v6 & 0xfffffff5) | 8 : v6 | 0xa;
        v7 = v2->f0x334_32;
        if ((v7 & 5) == 1 && ((uint8_t)v7 & 0x40) == 0 && ((uint32_t)*(uint16_u *)(v2->f0x260_64 + 2544) & 3) == 0) {
            v8 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
            sub_144ecf9b0(); return;
        }
        if (!(a1->f0xd4_f32 > 1.0f)) {
            v9 = v7;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_14126a890(a2) != 0), 0)) {
                v8 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
                sub_144ecf9b0(); return;
            }
            v9 = v2->f0x334_32;
        }
        v10 = a1->f0x140_32;
        v11 = a2->f0xfa_8 == 1 ? v10 : v10 & 0xfffdffff;
        if (__builtin_expect(!!((v9 >> 17) & 1), 0)) {
            if ((v10 >> 10) & 1) {
                v12 = v11 & 0xfffffbff;
            } else {
                v12 = v11 | 0x400;
            }
        } else {
            v12 = v11;
        }
        sub_14126a630(v2, ((struct s_1400016d0_33 *)(sub_1404e2c40(a1->f0x1f0_32))));
        if ((v2->f0x339_8 & 1) == 0) {
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            sub_1452fe170(v2, &local_48);
        }
        if (a2->f0xfa_8 == 1) {
            v13 = a1->f0x1d4_32;
        } else if ((v2->f0x335_8 & 1) == 0) {
            if ((v2->f0x338_8 & 0x10) == 0) {
                v13 = 0;
            } else {
                v13 = a1->f0x1d4_32;
            }
        } else {
            v13 = a1->f0x1d4_32;
        }
        sub_1453e5ef0(v2, v13);
        v2->f0x15c_32 = a1->f0x454_32;
        if (v2->f0x140_32 != v12) {
            v2->f0x140_32 = v12;
        }
        v14 = sub_14126a9a0(a1, a2);
        if (v2->f0x318_64 != v14) {
            v2->f0x338_8 = v2->f0x338_8 | 0x40;
        }
        v2->f0x318_64 = v14;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 384);
        sub_1402f1240(v2, &local_58);
    }
    sub_14126a660(a1, a2);
    if (*(uint8_t *)(a1->f0x3b0_64 + 2528) == 1) {
        if ((uint8_t)sub_14126abe0(a1) == 0 && a1->f0x4c4_32 == 1) {
            sub_14126b4e0(a1, a2);
            sub_14126acf0(a1, a2);
            sub_14126c3a0(a1, a2);
            sub_14126ae60(a1, a2);
        }
    }
    if (__builtin_expect(!!(v4), 0)) {
    L_b29:
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
            sub_141270f90(a1, a2);
        }
    }
    if (__builtin_expect(!!((a1->f0x2f1_8 & 2) == 0), 1)) {
        sub_144ecf9b0(); return;
    }
    v15 = (struct s_14126a220_35 *)a1->f0x3a8_64;
    if (v15 == NULL) {
        sub_144ecf9b0(); return;
    }
    v16 = (struct s_14126a220_36 *)v15->f0x700_64;
    if ((int32_t)v16->f0x15f0_32 < 1) {
        sub_144ecf9b0(); return;
    }
    v17 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v16)) + 5712), *(uint128_u *)(((char *)((void *)v16)) + 5792));
    v18 = v_fmul32x4(v17, v17);
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32)));
    if (v21 > 15.0f) {
        sub_14126f710(a1, a2);
        if (a1->f0x324_f32 > 5.0f) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        }
    }
    if (!(15.0f > a1->f0xd4_f32)) {
        sub_144ecf9b0(); return;
    }
    v22 = (void *)sub_144eb3550(a2->f0x9c_32);
    if (v22 == NULL) {
        sub_144ecf9b0(); return;
    }
    sub_144fe3300(a2, &local_5c, local_60);
    if (!(v21 >= as_f32(local_5c))) {
        sub_144ecf9b0(); return;
    }
    sub_14505a930(v22, 6, 1);
    sub_144ecf9b0(); return;
}

int32_t sub_14126a630(void *a1, struct s_14126a770_1 *a2)
{
    return sub_14126a770(((struct s_140fdecc0_1 *)(((char *)(a1)) + 256)), a2);
}

uint64_t sub_14126a640(struct s_14126a640_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((int32_t)(a1->f0xd0_32 << 21) >> 21) - 516;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 < 3);
}

void sub_14126a660(struct class_1466beb80 *a1, struct s_14126a660_1 *a2)
{
    uint32_t v1;
    struct s_14126a660_32 *v2;
    uint128_t v3, v4, v5;
    void *v6, *v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((int32_t)a1->f0x4c4_32 <= 1), 1)) {
        return;
    }
    v1 = a1->f0x68_32;
    v2 = (struct s_14126a660_32 *)sub_14126bf60(((struct class_1463ca1c0 *)(a1->f0x20_64)), v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_14126bf30(((struct s_14126bf30_0 *)(v2->f0x260_64))) != 0) {
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            VCALL(a2, 138)(a2, &local_48, 0);
            v4 = v_fsub32x4(v3, local_48);
            v5 = v_fmul32x4(v4, v4);
            if (*(float_u *)(g_146183328 + ((uint64_t)(a2->f0xfa_8 == 1) << 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                v6 = ((char *)((void *)a1)) + 256;
                sub_1449b0600(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1216)), ((char *)((void *)a1)) + 1232);
                v7 = ((char *)((void *)a1)) + 1296;
                local_58 = *(uint128_t *)v7;
                sub_1452fe1a0(v6, &local_58);
                local_68 = *(uint128_t *)v7;
                sub_1452fe170(v2, &local_68);
                v2->f0x338_8 = v2->f0x338_8 | 0x40;
            }
        }
    }
    return;
}

int32_t sub_14126a770(struct s_14126a770_0 *a1, struct s_14126a770_1 *a2)
{
    uint32_t v1, v6, v7, v8, v11;
    uint64_t v2, v4, v5;
    struct s_14126a770_33 *v3;
    uint8_t v9;
    struct s_14126a770_32 *v10;
    uint128_t v12;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a1->f0xf0_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 == NULL) {
                v4 = 0;
                v5 = v1;
            } else {
                v6 = v3->f0x30_32;
                v7 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                v8 = ((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
                v4 = v8 == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
                v5 = v8;
            }
        } else {
            v4 = 0;
            v5 = v1;
        }
        if (v4 != (uint64_t)a2) {
            v9 = a2->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            a1->f0xf0_32 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
            v5 = v11;
        }
    } else {
        a1->f0xf0_32 = 0x1ffff;
        v12 = a1->f0xf4_32;
        local_28 = 0;
        local_18 = v12;
        v5 = sub_144fdb1a0(&local_18, &local_28);
        if ((uint8_t)v5 == 0) {
            a1->f0xf4_32 = 0;
        }
    }
    return v5;
}

int8_t sub_14126a890(struct s_14126a890_0 *a1)
{
    uint8_t v1;
    struct s_14126a890_32 *v2;
    float v3, v8;
    uint128_t v4, v5, v6, v7;
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = a1->f0xfa_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 > 14) {
            return 0;
        }
        if (!(((uint32_t)0x718c >> ((uint32_t)v1 & 0x1f)) & 1)) {
            return 0;
        }
    }
    if (v1 <= 11) {
        v2 = (struct s_14126a890_32 *)sub_14522be80(a1->f0x9c_32);
        if (v2 != NULL && (int32_t)v2->f0x15f0_32 >= 1) {
            v3 = v2->f0x16a8_f32;
            VCALL(a1, 138)(a1, local_38, 0);
            VCALL(a1, 138)(a1, local_48, 1);
            v4 = sub_140378240(a1);
            v5 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v7)) * as_f32((uint32_t)v4);
            return f32_min_x86(v8 - *(float_u *)&local_38[8] + v3, v8 - *(float_u *)&local_48[8] + v3) > 3.5f;
        }
    }
    return 0;
}

uint64_t sub_14126a9a0(struct class_1466beb80 *a1, struct s_14126a9a0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v10, v11, v17;
    struct s_14126a9a0_32 *v2;
    uint32_t v3, v7, v9;
    struct s_14126a9a0_33 *v8;
    uint8_t v12;
    uint128_t v13, v14;
    float v15, v16;
    struct s_14126a9a0_34 *v18;
    struct s_14126a9a0_35 *v19;
    struct s_14126a9a0_36 *v20;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_14126abe0(a1);
    v2 = (struct s_14126a9a0_32 *)a2->f0x20_64;
    v3 = a2->f0x9c_32;
    v4 = (uint32_t)(uint8_t)v1 << 3;
    v5 = a1->f0x488_32 != 6 ? v4 : v4 + 1024;
    v6 = (uint8_t)sub_14126ac30(v2, v3) == 0 ? v5 : v5 | 0x20000000000;
    v7 = a1->f0x140_32;
    v8 = (struct s_14126a9a0_33 *)sub_144e24640(v3);
    if (v8 == NULL) {
        if ((v7 >> 9) & 1) goto L_b6;
    } else if (((v7 & 0x200) | (v8->f0x78c_32 & 0x20000)) != 0) goto L_b6;
    v9 = v2->f0x5c_32;
    if ((uint8_t)sub_144fc6490(v9) != 0) {
        v6 = v6 | 0x8000020000;
    } else if ((uint8_t)sub_144fc64b0(v9) != 0) {
        v6 = v6 | 0x8000020000;
    } else {
        v10 = v6 | 0x20000;
        if (a1->f0x3f8_32 == 4) {
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            sub_14126cda0(&local_5c, &local_48);
            v11 = ((uint64_t)(sub_14120ab50(local_5c)));
            if (__builtin_expect(!!(v11 == 0), 0)) {
                v6 = v10;
            } else {
                v6 = (uint8_t)sub_14170ce60(*(uint32_u *)(sub_14094fd20(*(uint32_u *)v11) + 40)) == 0 ? v10 : v6 | 0x8000020000;
            }
        } else {
            v6 = v10;
        }
    }
L_b6:
    if ((v7 & 0x40010000) != 0) {
        v12 = (v7 >> 30) & 1;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_58);
        v13 = local_58;
        v14 = v_fmul32x4(v13, v13);
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32))) > 100.0f;
    }
    v17 = v12 == 0 ? v6 : v6 | 2;
    if ((uint8_t)sub_144fc6490(*(uint32_u *)(a2->f0x20_64 + 92)) == 0) {
        return v17;
    }
    v18 = (struct s_14126a9a0_34 *)sub_144eb3750(a2->f0x9c_32);
    if (v18 != NULL) {
        v19 = (struct s_14126a9a0_35 *)sub_144da10f0(v18->f0x9c_32);
        if (v19 != NULL) {
            v20 = (struct s_14126a9a0_36 *)sub_144f3ea40(((struct class_146628a10 *)(v19->f0x650_64)), 119);
            if (v20 != NULL) {
                v17 = (uint8_t)sub_14126ac90(v20->f0x14c_32) != 0 ? v17 | 0x8000000 : v17;
            }
        }
    }
    return v17;
}

int8_t sub_14126abe0(struct s_14126abe0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t local_18;

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_18);
    if (__builtin_expect(!!(a1->f0x488_32 != 6 || a1->f0x230_8 == 0), 1)) {
        v1 = movemask32x4(v_fcmp_oeq32x4(0, local_18));
        v2 = ~(uint8_t)v1;
        if (__builtin_expect(!!((v2 & 7) != 0), 1)) {
            return (a1->f0x142_8 & 0x20) >> 5;
        }
    }
    return 1;
}

int32_t sub_14126ac30(struct s_14506c670_0 *a1, uint32_t a2)
{
    struct s_14126ac30_32 *v1;
    struct s_14126ac30_33 *v2;
    uint32_t v3;

    v1 = (struct s_14126ac30_32 *)sub_144fe39f0(a2);
    if (v1 != NULL && (v1->f0x61_8 & 8) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_14506c670(a1, a2) != 0) {
        v2 = (struct s_14126ac30_33 *)sub_144e24670(a2);
        if (v2 != NULL) {
            v3 = v2->f0x10_32;
            if ((v3 >> 16) & 1) {
                v1 = (struct s_14126ac30_32 *)(uint64_t)v3;
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            return (v3 >> 17) & 1;
        }
    }
    return 0;
}

int8_t sub_14126ac90(uint32_t a1)
{
    struct s_14126ac90_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    struct s_14126ac90_33 *v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        return 0;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 != NULL) {
        v6 = ((struct s_140b9cf20_32 *)(*(ptr_u *)(((char *)(v5)) + v2 * v1->f0x8_32 + 104)));
        if (v6 != NULL) {
            return v6->f0x5b_8;
        }
    }
    return 0;
}

void sub_14126acf0(struct class_1466beb80 *a1, struct s_14126acf0_1 *a2)
{
    struct s_14126acf0_32 *v1;
    int32_t v2, v4, v5;
    void *v3;
    struct s_14126acf0_33 *v6;
    struct s_14126acf0_34 *v7;
    int16_t v8;
    struct s_14126acf0_36 *v9;
    uint8_t v10;
    uint32_t v11;
    struct s_14126acf0_35 *v12;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[24];

    if ((uint8_t)sub_14126b040(a1, a2, ((uint64_t)(&local_5c)), ((uint64_t)(&local_60))) == 0) {
        return;
    }
    v1 = (struct s_14126acf0_32 *)sub_144f85630(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x0_16, v1->f0x8_16) == 0) {
        return;
    }
    v2 = local_5c;
    v3 = ((char *)((void *)v1)) + ((int64_t)v2 << 3);
    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v3)) - 8) == 0xffff), 0)) {
        v4 = 0;
    } else {
        v4 = *(int8_t *)(((char *)(v3)) - 2);
    }
    v5 = local_60;
    if (__builtin_expect(!!(v5 == v4), 1)) {
        return;
    }
    v6 = (struct s_14126acf0_33 *)a1->f0x3a8_64;
    v7 = (struct s_14126acf0_34 *)sub_1451af120((uint16_t)v6->f0x130_32, v6->f0x180_64);
    if (v7 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v7->f0x30_32 == 4), 0)) {
        v8 = v1->f0x118_16;
        v9 = (struct s_14126acf0_36 *)sub_144f589c0(v7->f0x18_32, ((struct s_1414e0810_1 *)(v7->f0x20_64)));
        if (v9 != NULL) {
            if ((int16_t)v9->f0x4_16 <= v8) {
                return;
            }
        }
    }
    v10 = a1->f0x364_8;
    v11 = *(uint32_u *)v3;
    v12 = (struct s_14126acf0_35 *)sub_140883bb0(v7, v10);
    if (v12 != NULL) {
        if (v12->f0x8_32 != v11) {
            sub_140a8dc90(v7, v10); return;
        }
    } else {
        *(uint32_u *)&local_58[12] = 0;
        *(uint8_t *)&local_58[17] = 255;
        *(uint32_u *)&local_58[20] = 0;
        *(uint32_u *)local_58 = v5 > v4 ? (uint32_t)32 : 8;
        *(uint32_u *)&local_58[4] = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)((v2 > 2 ? v2 : 2) - 2) << 3));
        *(uint32_u *)&local_58[8] = v11;
        *(uint8_t *)&local_58[16] = 1;
        a1->f0x364_8 = (uint8_t)sub_140885680(v7, ((struct s_140885680_1 *)(local_58)));
    }
    return;
}

void sub_14126ae60(struct class_1466beb80 *a1, struct s_14126ae60_1 *a2)
{
    struct s_14006c4f0_0 *v1;
    uint128_t v2;
    float v3;
    struct s_14126b2f0_0 *v4;
    uint64_t v5, v8;
    uint32_t v6, v10, v12;
    uint16_t v7, v11;
    void *v9;
    uint8_t local_1d8[104];
    uint8_t local_170[104];
    uint8_t local_108[104];
    uint8_t local_a0[104];

    if (__builtin_expect(!!((a1->f0x2f1_8 & 1) == 0), 0)) {
        return;
    }
    v1 = (struct s_14006c4f0_0 *)sub_144e9dbe0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1412707c0(a1, a2);
    v3 = f32_max_x86(as_f32((uint32_t)sub_1412706c0(a1, a2)), 20.0f);
    v4 = (struct s_14126b2f0_0 *)sub_144f85630(a2->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        v5 = sub_14126b2f0(v4, 0xffffffff);
    }
    v6 = a1->f0x488_32;
    v7 = a1->f0x2d8_16;
    if (__builtin_expect(!!(((v6 == 4) | (uint8_t)v5 | !(v3 > as_f32((uint32_t)v2))) == 0), 1)) {
        if (__builtin_expect(!!((v7 >> 8) & 1), 0)) {
            return;
        }
        if ((uint8_t)sub_14126bf40(v6) != 0) {
            v8 = (uint64_t)local_a0;
            v9 = (void *)&g_1466cea30;
        } else {
            v8 = (uint64_t)local_108;
            v9 = (void *)&g_146700b80;
        }
        *(uint128_u *)(v8 + 80) = 0;
        *(uint64_u *)(v8 + 96) = 0;
        sub_14006be10(v1, v9, 5, 1, 0, 0, v8);
        v10 = a1->f0x2d8_32;
        if ((v10 >> 8) & 1) {
            return;
        }
        v11 = v10 | 0x100;
    } else {
        if (!((v7 >> 8) & 1)) {
            return;
        }
        *(uint128_u *)&local_170[80] = 0;
        *(uint64_u *)&local_170[96] = 0;
        sub_14006be10(v1, ((void *)(&g_1466cea30)), 5, 0, 0, 0, ((uint64_t)(local_170)));
        *(uint64_u *)&local_1d8[96] = 0;
        *(uint128_u *)&local_1d8[80] = 0;
        sub_14006be10(v1, ((void *)(&g_146700b80)), 5, 0, 0, 0, ((uint64_t)(local_1d8)));
        v12 = a1->f0x2d8_32;
        if (!((v12 >> 8) & 1)) {
            return;
        }
        v11 = v12 & 0xfeff;
    }
    a1->f0x2d8_16 = v11;
    return;
}

int32_t sub_14126b040(struct s_14126b040_0 *a1, struct s_14126b040_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v6, v7, v12, v21, v23, v26, v27;
    struct s_14126b040_32 *v2;
    struct s_14126b040_33 *v5;
    uint128_t v8, v9, v10, v19;
    struct s_14126b040_34 *v11;
    uint64_t v13, v17, v22, v28;
    struct s_14126b040_35 *v14;
    int32_t v15, v16;
    void *v18, *v20;
    struct s_14126b040_36 *v24;
    struct s_14126b040_37 *v25;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;

    if ((uint8_t)sub_14126abe0(a1) != 0) {
        return 0;
    }
    if (a1->f0x4c4_32 != 1) {
        return 0;
    }
    v1 = a1->f0x488_32;
    if (v1 > 8) {
        return 0;
    }
    if (!(((uint32_t)318 >> (v1 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14126b040_32 *)sub_14126bf60(((struct class_1463ca1c0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_14126bf30(((struct s_14126bf30_0 *)(v2->f0x260_64))) == 0) {
            return 0;
        }
    }
    v3 = a1->f0x1f0_32;
    if ((uint8_t)sub_14085f840(v3) != 0) {
        v4 = v3 & 0x1ffff;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        v6 = v5->f0x30_32;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
        ((void (*)(FD_ANYARGS))sub_144fe3470)(local_78, (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) != 0 ? 0 : v4 * v5->f0x8_32 + v5->f0x0_64, 0, (uint8_t)v6);
        v8 = *(uint128_t *)local_78;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 25.0f) {
            return 0;
        }
    }
    v11 = (struct s_14126b040_34 *)sub_144f85630(a2->f0x9c_32);
    if (v11 == NULL) {
        v12 = 0;
    } else if ((uint8_t)sub_144eb5740(v11->f0x0_16, v11->f0x8_16) == 0) {
        v12 = 0;
    } else {
        v13 = sub_144eb6c10(v11);
        v14 = (struct s_14126b040_35 *)a1->f0x2a0_64;
        v15 = (uint32_t)v13 - 1;
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            *(uint32_u *)local_78 = v14->f0xc_32;
            v16 = (uint32_t)sub_144f4aa40(v11, local_78);
            v17 = (uint32_t)(v16 > 0 ? v16 : v15);
            v18 = ((char *)((void *)v14)) + 240;
        } else {
            v17 = (uint32_t)v15;
            v18 = ((char *)((void *)a1)) + 528;
        }
        local_88 = a3;
        local_80 = a4;
        if ((int32_t)v17 < 1) {
            v12 = 0;
        } else {
            v19 = *(uint128_t *)v18;
            v20 = *(ptr_u *)&g_14a9e88c0;
            v21 = *(uint32_u *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)(v17 - 1) << 3));
            v22 = (uint32_t)v17;
            v23 = *(uint32_u *)(((char *)((void *)v11)) + (v22 << 3));
            local_90 = v22;
            v24 = (struct s_14126b040_36 *)sub_1451b68d0(v20, v21, v23);
            v25 = (struct s_14126b040_37 *)sub_1451b69f0(v20, v21, v23);
            if (v24 == NULL) {
                v26 = 0xffffffff;
            } else {
                v26 = v24->f0x14_32;
            }
            if (v25 == NULL) {
                v27 = 0xffffffff;
            } else {
                v27 = v25->f0x14_32;
            }
            if ((uint32_t)v17 != 1) {
                v26 = *(uint32_u *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)(v17 - 2) << 3));
            }
            if ((int32_t)v17 < (int32_t)((uint32_t)sub_144eb6c10(v11) - 1)) {
                v27 = *(uint32_u *)(((char *)((void *)v11)) + (local_90 << 3) + 8);
            }
            *(uint32_u *)local_88 = v17;
            local_68 = v19;
            v28 = sub_140ec6200(v20, v26, v21, v23, v27, ((uint64_t)(&local_68)), 1, 0);
            *(uint32_u *)local_80 = v28;
            v12 = (v17 & 0xffffffffffffff00) | 1;
        }
    }
    return v12;
}

int32_t sub_14126b2f0(struct s_14126b2f0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v4, v8, v9, v14;
    struct s_14126b2f0_35 *v2;
    uint16_t v3, v10;
    bool v5;
    uint8_t v6;
    struct s_14126b2f0_32 *v7, *v16;
    uint64_t v11;
    struct s_14126b2f0_33 *v12;
    uint32_t v13, v19;
    struct s_14126b2f0_34 *v15;
    uint128_t v17, v18;

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        rbx = 0;
        return rbx;
    }
    v1 = a2 & 0xffff;
    if (v1 != 0xffff) {
        if (v1 > 4799) {
            rbx = 0;
            return rbx;
        }
        v2 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120)));
        if (v2 == NULL) {
            rbx = 0;
            return rbx;
        }
        v3 = v2->f0x8_16;
        v4 = a2 >> 16;
        v5 = v3 != 0;
        v6 = v2->f0x48_16 != 0;
        if (v4 >= v3 || (v5 | v6) == 0) {
            rbx = 0;
            return rbx;
        }
        v7 = (struct s_14126b2f0_32 *)((uint64_t)v4 * 52 + v2->f0x0_64);
        rbx = 0;
    } else {
        v8 = (uint32_t)(sub_144eb6c10(a1) - 1);
        v7 = (struct s_14126b2f0_32 *)sub_144eb7050(a1, v8);
    }
    if (v7 == NULL) {
        rbx = 0;
        return rbx;
    }
    if (sub_145229d80(a1) == (uint64_t)v7) {
        rbx = 0;
        return rbx;
    }
    v9 = a1->f0x118_32;
    v10 = (int16_t)v9 < 2 ? 1 : v9;
    if ((int32_t)sub_144eb6c10(a1) < v10) {
        rbx = 0;
        return rbx;
    }
    v11 = (uint32_t)v10 - 1;
    for (;;) {
        v12 = (struct s_14126b2f0_33 *)sub_144eb7050(a1, (uint32_t)v11);
        if (v12 == NULL) goto continue_b9;
        v13 = v12->f0xc_32;
        if (((uint8_t)v13 & 0x10) == 0) goto continue_b9;
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v13 > -1) {
            return rbx;
        }
        v14 = a1->f0x118_32;
        if ((uint32_t)v11 == (uint32_t)(uint16_t)((int16_t)v14 < 2 ? 1 : v14) - 1) goto continue_b9;
        if (__builtin_expect(!!((uint32_t)v11 == 0), 0)) {
            v15 = (struct s_14126b2f0_34 *)sub_1451ba5a0(a1);
        } else {
            v15 = (struct s_14126b2f0_34 *)sub_144eb7050(a1, (uint32_t)(v11 - 1));
        }
        if ((int32_t)v11 >= (int32_t)((uint32_t)sub_144eb6c10(a1) - 1)) {
            v16 = v7;
        } else {
            v16 = (struct s_14126b2f0_32 *)sub_144eb7050(a1, (uint32_t)(v11 + 1));
        }
        if (v15 == NULL || v16 == NULL) {
            return rbx;
        }
        if (v15->f0x2b_8 <= 4 && v16->f0x2b_8 < 5) goto continue_b9;
        v17 = *(uint128_u *)v12;
        v18 = v_fmul32x4(v_fsub32x4(*(uint128_u *)v16, v17), v_fsub32x4(v17, *(uint128_u *)v15));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) >= 0.9f)) {
            return rbx;
        }
    continue_b9:
        v19 = (uint32_t)v11 + 1;
        if (v19 < (int32_t)sub_144eb6c10(a1)) {
            v11 = (uint32_t)v19;
        } else {
            break;
        }
    }
    rbx = 0;
    return rbx;
}

void sub_14126b4e0(struct class_1466beb80 *a1, struct s_14126b4e0_1 *a2)
{
    void *v1, *v18, *v24;
    uint64_t v2, v17, v26, v46;
    int32_t v3, v4, v10, v15, v16, v21, v27, v35, v37, v39, v42, v45, v48, v49, v50;
    struct s_14126b4e0_37 *v5;
    uint8_t v6, v7, v22, v23;
    struct s_14126b4e0_38 *v8;
    struct s_14126b4e0_39 *v9, *v13;
    struct s_14126b4e0_42 *v11;
    struct s_14126b4e0_35 *v12, *v38;
    int32_t v14;
    struct s_14126b4e0_40 *v19;
    uint16_t v20;
    struct s_14126b4e0_41 *v25;
    uint128_t v28, v29, v32, v33, v34;
    float v30, v31;
    struct s_14126b4e0_32 *v36, *v41;
    struct s_14126b4e0_36 *v40;
    struct s_14126b4e0_33 *v43;
    bool v44, v51;
    struct s_14126b4e0_34 *v47;
    struct s_1449aa980_0 *v52;
    struct s_1430fda10_0 *v53;
    struct s_145748ca0_0 *v54;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_14126bd30(a1, a2) != 0) {
        sub_1412716e0(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_14126bda0(a1) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14126bf90(a1, a2->f0x9c_32) != 0), 0)) {
        sub_1449afd00(a1, a2); return;
    }
    a1->f0x241_8 = 1;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    v1 = ((char *)((void *)a1)) + 880;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        local_58 = *(uint128_t *)v1;
    } else {
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_58);
    }
    v2 = (uint64_t)a1 + 592;
    if (__builtin_expect(!!(a1->f0x2ac_8 != 1), 0)) {
        a1->f0x2c0_8 = 0;
        *(uint128_t *)v2 = local_58;
        sub_1451b9ca0(((char *)((void *)a1)) + 1632, ((void *)(v2)));
        v3 = a1->f0x434_32;
        a1->f0x260_32 = a1->f0x414_32;
        a1->f0x26c_32 = v3;
        a1->f0x274_8 = 0;
        v4 = a1->f0x488_32;
        if (__builtin_expect(!!(v4 != 8), 0)) {
            if (v4 == 4) {
                a1->f0x270_32 = 4;
                a1->f0x275_8 = 1;
                sub_14126cf30(((struct s_1402f2cc0_37 *)(v2)));
                goto L_b61;
            }
            if (v4 != 2) goto L_b61;
            a1->f0x270_32 = 2;
        } else {
            v5 = (struct s_14126b4e0_37 *)sub_144eb3780(a2->f0x9c_32);
            if (v5 == NULL) {
                v6 = 0;
                v7 = 0;
            } else {
                v6 = (v5->f0x14_32 >> 12) & 1;
                v8 = (struct s_14126b4e0_38 *)sub_144eb37f0(((char *)((void *)v5)) + 64);
                if (__builtin_expect(!!(v8 == NULL), 0)) {
                    v7 = 0;
                } else {
                    v7 = (uint8_t)sub_144e72580(v8->f0x9c_32);
                }
            }
            if (__builtin_expect(!!(v6 != 0 || v7 != 0), 0)) {
                if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
                    v9 = (struct s_14126b4e0_39 *)a1->f0x3b0_64;
                    if ((uint8_t)sub_144eb5740(v9->f0x220_16, v9->f0x228_16) != 0) {
                        v10 = (uint32_t)(sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v9)) + 544))) - 1);
                        v11 = (struct s_14126b4e0_42 *)sub_144eb7050(((char *)((void *)v9)) + 544, v10);
                        if (v11 != NULL) {
                            if (__builtin_expect(!!(v11->f0x2b_8 >= 5), 1)) {
                                sub_140e01f30(a1, 2);
                                a1->f0x270_32 = 2;
                                if (v11->f0x2b_8 == 6) {
                                    a1->f0x284_32 = 4;
                                }
                            }
                        }
                    }
                }
                a1->f0x27a_8 = 1;
                if (v7 != 0) {
                    a1->f0x27b_8 = 1;
                    a1->f0x268_32 = 0x40400000;
                }
            } else {
                v12 = (struct s_14126b4e0_35 *)a1->f0x3a8_64;
                if (__builtin_expect(!!(v12 != NULL && (v12->f0x18_8 & 0x40) != 0), 0)) {
                    a1->f0x27a_8 = 1;
                }
            }
            if (a1->f0x488_32 == 8) {
                a1->f0x270_32 = 64;
                a1->f0x276_8 = 0;
            }
        }
        if (a1->f0x68_32 != 0) {
            if (__builtin_expect(!!(a1->f0x20_64 != 0), 1)) {
                v13 = (struct s_14126b4e0_39 *)a1->f0x3b0_64;
                if ((uint8_t)sub_144eb5740(v13->f0x220_16, v13->f0x228_16) == 0) goto L_b61;
                v14 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v13)) + 544)));
                v15 = *(uint32_u *)(((char *)((void *)v13)) + 544 + ((int64_t)v14 << 3) - 8);
                a1->f0x27c_32 = v15;
                if (__builtin_expect(!!(v14 >= 2), 1)) {
                    v16 = *(uint32_u *)(((char *)((void *)v13)) + 544 + ((uint64_t)(uint32_t)(v14 - 2) << 3));
                    a1->f0x280_32 = v16;
                    v17 = (uint64_t)v16 & 0xffff;
                    if (v17 != 0xffff && (uint32_t)v17 <= 4799) {
                        v18 = *(ptr_u *)&g_14a9e88c0;
                        v19 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v18)) + (v17 << 3) + 3120)));
                        if (v19 != NULL) {
                            v20 = v19->f0x8_16;
                            v21 = v16 >> 16;
                            v22 = v20 != 0;
                            v23 = v19->f0x48_16 != 0;
                            if (v21 < v20) {
                                if ((v22 | v23) != 0) {
                                    v24 = (void *)v19->f0x0_64;
                                    if (v24 != NULL) {
                                        v25 = (struct s_14126b4e0_41 *)sub_1451b69f0(v18, v16, v15);
                                        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v24)) + (uint64_t)v21 * 52 + 44) > 2), 1)) {
                                            v26 = sub_144f4a800(v16);
                                            if (v25 != NULL) {
                                                a1->f0x280_32 = a1->f0x27c_32;
                                                a1->f0x27c_32 = v25->f0x14_32;
                                            }
                                        } else {
                                            if (v25 == NULL || v25->f0x2c_8 <= 2) {
                                                v27 = v15;
                                                goto L_b58;
                                            }
                                            v26 = sub_144f4a800(v25->f0x14_32);
                                        }
                                        if (v26 == 0) {
                                            v27 = a1->f0x27c_32;
                                        L_b58:
                                            v26 = sub_144f4a800(v27);
                                            if (v26 == 0) goto L_b59;
                                        }
                                        v28 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v26 + 3104), *(uint128_u *)(v26 + 3088)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                        v29 = v_fmul32x4(v28, v28);
                                        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                                        v31 = as_f32(rsqrtss(as_u32(v30)));
                                        a1->f0x260_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32))) + a1->f0x260_f32;
                                    }
                                }
                            }
                        }
                    }
                }
            L_b59:
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 114))(a2)   != 0) {
                    a1->f0x277_8 = 1;
                }
                sub_14126cf30(((struct s_1402f2cc0_37 *)(v2)));
                a1->f0x31c_32 = *(uint32_u *)&g_14abbef40 + 1000;
                goto L_b61;
            }
        }
        if ((uint8_t)sub_141270680(a1, a2) != 0) {
            sub_14126cf30(((struct s_1402f2cc0_37 *)(v2)));
        }
    L_b61:
        if (a1->f0x2ac_8 != 1) {
            return;
        }
    } else {
        v32 = v_fsub32x4(*(uint128_t *)v2, local_58);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 6.25f) {
            *(uint128_t *)v2 = local_58;
        } else if ((a1->f0x2c0_8 & 1) == 0) goto L_b9;
        a1->f0x2c0_8 = 0;
        sub_1430fe3b0(((struct s_1402f2cc0_37 *)(v2)));
        a1->f0x36c_32 = 0xffffffff;
        v35 = a1->f0x2d8_32;
        if ((v35 >> 9) & 1) {
            a1->f0x2d8_16 = v35 & 0xfdff;
        }
    }
L_b9:
    if (a1->f0x294_32 != 0) {
        if (__builtin_expect(!!(a1->f0x2ad_8 == 0), 1)) {
            sub_14126cfa0(((struct s_1402f2cc0_37 *)(v2)), 1);
            if (a1->f0x2ad_8 != 1) {
                return;
            }
        }
        v36 = (struct s_14126b4e0_32 *)a1->f0x2a0_64;
        if (v36 == NULL) {
            sub_141272700(((struct s_1402f2cc0_37 *)(v2)));
            v36 = (struct s_14126b4e0_32 *)a1->f0x2a0_64;
            if (v36 == NULL) goto L_b64;
        }
        v37 = v36->f0x18_32;
        if (a1->f0x488_32 == 4) {
            v38 = (struct s_14126b4e0_35 *)a1->f0x3a8_64;
            v39 = v38->f0x10_32;
            if (__builtin_expect(!!(!((v39 >> 14) & 1)), 0)) {
                v38->f0x10_32 = v39 | 0x4000;
                if ((v38->f0x30_64 | v38->f0x20_64) != 0) {
                    ((fn_t)v38->f0x38_64)(((char *)((void *)v38)) + 32, 14);
                }
            }
            v40 = (struct s_14126b4e0_36 *)sub_14120ab50(v36->f0x18_32);
            if (v40 != NULL && v40->f0x18_8 == 0) {
                sub_145748ca0(v40, a2);
            }
        }
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x240000), 0)) {
            sub_14126bd20(((struct s_1402f2cc0_37 *)(v2)));
            v41 = (struct s_14126b4e0_32 *)a1->f0x2a0_64;
            if ((v41->f0x100_8 & 0x40) == 0) goto L_b15;
            sub_141272700(((struct s_1402f2cc0_37 *)(v2)));
            v41 = (struct s_14126b4e0_32 *)a1->f0x2a0_64;
            if (v41 != NULL) goto L_b15;
            sub_14126bd20(((struct s_1402f2cc0_37 *)(v2)));
            sub_141272700(((struct s_1402f2cc0_37 *)(v2)));
            if (a1->f0x2a0_64 == 0) {
                if ((uint8_t)sub_1449a9870(a1->f0x488_32, a2->f0xe8_32) == 0) {
                    sub_1449afd60(a1);
                } else {
                    sub_1449a9890(a1, a2->f0x9c_32);
                }
            } else {
                sub_140e01f30(a1, a1->f0x3f8_32);
            }
        }
        v41 = (struct s_14126b4e0_32 *)a1->f0x2a0_64;
        if (v41 == NULL) {
            return;
        }
    L_b15:
        v42 = a2->f0x9c_32;
        v43 = (struct s_14126b4e0_33 *)sub_144eb34d0(v42);
        v44 = v43 != NULL;
        if (v44) {
            v45 = v43->f0x118_32;
            if (v45 == 0x1ffff) {
                v46 = 0;
            } else {
                v47 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
                v48 = v45 & 0x1ffff;
                v49 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2));
                if ((v45 ^ v49) > 0x1ffff) {
                    v46 = 0;
                } else {
                    v50 = v47->f0x30_32;
                    if ((v49 & v50) != v50) {
                        v46 = 0;
                    } else {
                        v46 = v48 * v47->f0x8_32 + v47->f0x0_64;
                    }
                }
            }
        } else {
            v46 = 0;
        }
        if (__builtin_expect(!!(v41 == v36), 1)) {
            v51 = (uint64_t)v36 != v46;
            if (v41->f0x18_32 == v37 && (v44 & v51) == 0) {
                sub_14126c040(a1, ((struct s_140006c10_32 *)(v41)));
                return;
            }
        }
        v52 = (struct s_1449aa980_0 *)sub_14126f6e0(((struct s_14126bf90_32 *)(a1->f0x20_64)), a1->f0x68_32);
        if (__builtin_expect(!!(v52 != NULL), 1)) {
            sub_1449aa980(v52, v42, v41);
        }
        if (a1->f0x488_32 != 4) {
            sub_14126c040(a1, ((struct s_140006c10_32 *)(v41)));
            return;
        }
        v53 = (struct s_1430fda10_0 *)sub_14120ab50(v36->f0x18_32);
        if (v53 != NULL) {
            sub_1430fda10(v53);
        }
        v54 = (struct s_145748ca0_0 *)sub_14120ab50(v41->f0x18_32);
        if (v54 == NULL) {
            sub_14126c040(a1, ((struct s_140006c10_32 *)(v41)));
            return;
        }
        sub_145748ca0(v54, a2);
        local_48 = *(uint128_t *)(((char *)((void *)v41)) + 240);
        sub_1452fe1a0(((char *)((void *)a1)) + 256, &local_48);
        sub_14126c040(a1, ((struct s_140006c10_32 *)(v41)));
        return;
    }
L_b64:
    if ((uint8_t)sub_1449a9870(a1->f0x488_32, a2->f0xe8_32) == 0) {
        sub_1449afd60(a1);
    } else {
        sub_1449a9890(a1, a2->f0x9c_32);
    }
    return;
}

void sub_14126bd20(struct s_14126cfa0_0 *a1)
{
    sub_14126cfa0(a1, 0); return;
}

int8_t sub_14126bd30(struct class_1466beb80 *a1, struct s_1412706c0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (a1->f0x294_32 == 0 || a1->f0x2a0_64 != 0) {
        return 0;
    }
    v1 = a1->f0x3f8_32;
    if (v1 == 8 || v1 == 2) {
        v2 = *(uint32_u *)&g_14abbef40;
        if (v2 - a1->f0x368_32 >= 1000) {
            v3 = sub_141270680(a1, a2);
            if ((uint8_t)v3 == 0) {
                a1->f0x368_32 = v2;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_14126bda0(struct class_1466beb80 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v6, v10, v14;
    struct s_14126bda0_32 *v3;
    struct s_14126bda0_33 *v4;
    struct s_14126bda0_36 *v5;
    uint64_t v7;
    struct s_14126bda0_37 *v8;
    uint16_t v9;
    uint8_t v11, v12;
    void *v13;
    struct s_14126bda0_38 *v15;
    struct s_14126bda0_35 *v16;
    uint32_t local_1c;

    v1 = a1->f0x488_32;
    if ((uint8_t)sub_14126bf40(v1) == 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x68_32 == 0) {
        return v2;
    }
    v3 = (struct s_14126bda0_32 *)a1->f0x20_64;
    if (v3 == NULL || (v3->f0xc0_8 & 2) != 0 || (v3->f0xd0_32 & 0x7ff) == 525) {
        return v2;
    }
    if (__builtin_expect(!!(v1 == 4), 0)) {
        v4 = (struct s_14126bda0_33 *)a1->f0x3a8_64;
        if ((uint8_t)sub_144eb5740(v4->f0x5d0_16, v4->f0x5d8_16) != 0) {
            v5 = (struct s_14126bda0_36 *)a1->f0x2a0_64;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                v6 = v5->f0xc_32;
                v7 = (uint64_t)v6 & 0xffff;
                if (v7 != 0xffff && (uint32_t)v7 <= 4799) {
                    v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v7 << 3) + 3120)));
                    if (v8 != NULL) {
                        v9 = v8->f0x8_16;
                        v10 = v6 >> 16;
                        v11 = v9 != 0;
                        v12 = v8->f0x48_16 != 0;
                        if (v10 < v9) {
                            if ((v11 | v12) != 0) {
                                v13 = (void *)v8->f0x0_64;
                                if (v13 != NULL && *(uint8_t *)(((char *)(v13)) + (uint64_t)v10 * 52 + 43) < 5) {
                                    local_1c = v6;
                                    if ((uint8_t)sub_144eb6bb0(((struct s_14000e2a0_36 *)(((char *)((void *)v4)) + 1488)), &local_1c, 0, 0) != 0) {
                                        a1->f0x241_8 = 1;
                                        ((void (*)(FD_ANYARGS))sub_1451ba480)(a1, 2, 0, 0);
                                        return v2;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v14 = (uint32_t)(sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v4)) + 1488))) - 1);
            v15 = (struct s_14126bda0_38 *)sub_144eb7050(((char *)((void *)v4)) + 1488, v14);
            if (v15 != NULL) {
                if (v15->f0x2b_8 > 4) {
                    return v2;
                }
            }
        }
    }
    if (*(int32_u *)(*(uint64_u *)(a1->f0x3a8_64 + 1792) + 5616) >= 1) {
        v16 = (struct s_14126bda0_35 *)sub_14126bf60(((struct class_1463ca1c0 *)(a1->f0x20_64)), a1->f0x68_32);
        if (v16 == NULL) {
            return v2;
        }
        if ((uint8_t)sub_14126bf30(((struct s_14126bf30_0 *)(v16->f0x260_64))) != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_14126bf30(struct s_14126bf30_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x9e0_8;
}

uint64_t sub_14126bf40(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)276 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 9));
}

void *sub_14126bf60(struct s_14126bf60_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0 || a1 == NULL || (a1->f0xd0_32 & 0x7ff) != 516), 0)) {
        a1 = NULL;
    }
    return (void *)a1;
}

int32_t sub_14126bf90(struct class_1466beb80 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    struct s_14126bf90_32 *v2;
    struct s_14126bf90_33 *v3;

    v1 = a1->f0x488_32;
    if (v1 != 8 && v1 != 2) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x68_32 == 0), 1)) {
        return 0;
    }
    v2 = (struct s_14126bf90_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0xd0_32 & 0x7ff) != 516) {
        return 0;
    }
    v3 = (struct s_14126bf90_33 *)sub_144eb34d0(a2);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if ((int8_t)v4 < 0) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        return (v4 & 2) >> 1;
    }
    return 0;
}

void sub_14126bff0(struct class_1466beb80 *a1, struct s_14126bff0_1 *a2)
{
    void *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_144ee7290(a2->f0x9c_32) != 0) {
        v1 = (void *)a1->f0x3b0_64;
        if (v1 != NULL) {
            sub_1402fe3a0(((char *)(v1)) + 2532);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_14126c040(struct class_1466beb80 *a1, struct s_14126c040_1 *a2)
{
    uint32_t v1, v6, v12, v19, v24, v38;
    struct s_14126a640_0 *v2, *v3;
    struct s_14126c040_32 *v4;
    uint128_t v5, v16, v34, v35, v36, v39, v40, v41, v42, v43;
    struct s_14126c040_33 *v7;
    uint64_t v8, v17, v20;
    void *v9, *v15, *v21, *v27;
    struct s_14126c040_34 *v10;
    uint16_t v11, v23, v28;
    bool v13, v29;
    uint8_t v14, v18, v25, v26, v37;
    struct s_14126c040_35 *v22;
    int32_t v30;
    int64_t v31;
    struct s_14126c040_36 *v32;
    struct s_14126c040_37 *v33;
    uint8_t local_84[12];
    uint128_t local_78;

    v1 = a1->f0x68_32;
    v2 = (struct s_14126a640_0 *)a1->f0x20_64;
    v3 = v1 != 0 ? v2 : NULL;
    if (__builtin_expect(!!((uint8_t)sub_14126a640(v3) == 0), 1)) {
        return;
    }
    v4 = (struct s_14126c040_32 *)sub_14126bf60(v2, v1);
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 240);
    v6 = a2->f0xc_32;
    v7 = (struct s_14126c040_33 *)a1->f0x3a8_64;
    *(uint32_u *)local_84 = v6;
    v8 = (uint64_t)v6 & 0xffff;
    if (__builtin_expect(!!(v8 == 0xffff), 1)) {
        return;
    }
    if ((uint32_t)v8 > 4799) {
        return;
    }
    v9 = *(ptr_u *)&g_14a9e88c0;
    v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v8 << 3) + 3120)));
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x8_16;
    v12 = v6 >> 16;
    v13 = v11 != 0;
    v14 = v10->f0x48_16 != 0;
    if (v12 >= v11 || (v13 | v14) == 0) {
        return;
    }
    v15 = (void *)v10->f0x0_64;
    if (v15 == NULL) {
        return;
    }
    v16 = *(uint128_u *)(((char *)(v15)) + (uint64_t)v12 * 52);
    if ((uint8_t)sub_144eb5740(v7->f0x5d0_16, v7->f0x5d8_16) != 0) {
        v17 = sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v7)) + 1488)));
        v18 = 1;
        v19 = *(uint32_u *)(((char *)((void *)v7)) + 1488 + ((int64_t)(int32_t)v17 << 3) - 8);
        v20 = (uint64_t)v19 & 0xffff;
        if (v20 == 0xffff) {
            v21 = NULL;
        } else if ((uint32_t)v20 > 4799) {
            v21 = NULL;
        } else {
            v22 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v20 << 3) + 3120)));
            if (v22 == NULL) {
                v21 = NULL;
            } else {
                v24 = v19 >> 16;
                v23 = v22->f0x8_16;
                v25 = v23 != 0;
                v26 = v22->f0x48_16 != 0;
                if (v24 >= v23) {
                    v21 = NULL;
                } else if ((v25 | v26) == 0) {
                    v21 = NULL;
                } else {
                    v27 = (void *)v22->f0x0_64;
                    if (__builtin_expect(!!(v27 == NULL), 1)) {
                        v21 = NULL;
                    } else {
                        v21 = ((char *)(v27)) + (uint64_t)v24 * 52;
                        if (*(uint8_t *)(((char *)(v21)) + 43) != 10) {
                            v28 = a1->f0x2f0_16;
                            if (__builtin_expect(!!(((uint8_t)v28 & 8) == 0), 0)) {
                                a1->f0x2f0_16 = v28 | 8;
                            }
                        }
                        v18 = 0;
                    }
                }
            }
        }
        if (__builtin_expect(!!(v19 != v6), 0)) {
            if (a1->f0x36c_32 != v6) {
                v29 = a1->f0x488_32 == 4;
                if (v29 || (a1->f0x140_32 & 0x4000000) == 0) {
                    if (v29) {
                        v30 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v7)) + 1488)));
                        v31 = (uint32_t)((v30 > 6 ? v30 : 6) - 6);
                    } else {
                        v31 = 0;
                    }
                } else {
                    *(uint64_u *)&local_84[4] = sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v7)) + 1488)));
                    v32 = (struct s_14126c040_36 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v7)) + 1488)));
                    v33 = ((struct s_140088aa0_34 *)(*(ptr_u *)&local_84[4]));
                    if (((v32 == NULL) | (v33 == NULL)) != 0 || (v33->f0xc_8 & 0x10) != 0 || (v18 | ((v32->f0xc_8 & 0x10) >> 4)) != 0 || (v34 = v_fsub32x4(*(uint128_u *)v32, *(uint128_u *)v21), v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7), v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), !(5625.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))))) goto L_b18;
                    v31 = 0;
                }
                v37 = (uint8_t)sub_144eb6bb0(((struct s_14000e2a0_36 *)(((char *)((void *)v7)) + 1488)), local_84, v31, 0);
                if (v37 == 0) {
                    sub_140ec9d00(v4, (uint32_t)((int32_t)(int16_t)v7->f0x6e8_16 + 1));
                    v4->f0x339_8 = v4->f0x339_8 | 1;
                    v38 = a1->f0x2d8_32;
                    if (!((v38 >> 9) & 1)) {
                        a1->f0x2d8_16 = v38 | 0x200;
                    }
                    a1->f0x36c_32 = v6;
                    if (((v4 == NULL) | v37) == 0) {
                        v4->f0x338_8 = v4->f0x338_8 | 0x40;
                    }
                }
            }
        }
    }
L_b18:
    v39 = v_fsub32x4(v5, v16);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    local_78 = v_fmuladd32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v16);
    sub_1452fe170(v3, &local_78);
    return;
}

__regs_t sub_14126c3a0(struct class_1466beb80 *a1, struct s_14126c3a0_1 *a2)
{
    uint128_t xmm0;
    struct s_14126c3a0_32 *v1, *v30, *v33, *v40;
    struct s_14126c3a0_33 *v2;
    uint8_t v3, v23, v35, v42, v49, v63, v65;
    void *v4, *v15, *v24, *v52;
    uint32_t v5, v6, v8, v11, v12, v17, v21, v26, v31, v46, v53;
    bool v7, v22;
    uint64_t v9, v14, v16, v18, v29, v32, v39, v47, v50, v57, v64, v67;
    struct s_14126c3a0_38 *v10;
    uint128_t v13, v54, v55, v60;
    struct s_14126c3a0_40 *v19;
    int16_t v20, v61;
    struct s_14126c3a0_34 *v25, *v28;
    struct s_14126c3a0_36 *v27, *v48;
    struct s_14126c3a0_35 *v34, *v41, *v51;
    int32_t v36, v38, v45, v56;
    int16_t v37, v43, v44;
    float v58, v66;
    struct s_14126c3a0_39 *v59, *v62;
    uint8_t local_268[52];
    uint8_t local_234[12];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[100];

    if (__builtin_expect(!!((int8_t)a1->f0x140_8 <= -1), 1)) {
        v1 = (struct s_14126c3a0_32 *)a1->f0x3a8_64;
        v2 = (struct s_14126c3a0_33 *)sub_144f589a0(v1->f0x130_32, v1->f0x180_64);
        if (v2 != NULL) {
            v3 = a1->f0x364_8;
            if (v3 != 255) {
                v4 = (void *)((int8_t (*)(FD_ANYARGS))sub_140883a50)(v2, v3,   &xmm0);
                if ((uint8_t)(uint64_t)v4 != 0 && (v2->f0x34_8 & 4) == 0) {
                    return __regs(  (uint64_t)v4,   xmm0);
                }
            }
        }
    }
    v5 = a1->f0x488_32;
    v6 = a1->f0x140_32;
    v7 = v5 == 6;
    if ((uint8_t)v7 != (uint8_t)((v6 >> 29) & 1)) {
        a1->f0x140_32 = ((uint32_t)v7 << 29) | (v6 & 0xdfffffff);
    }
    v4 = (void *)sub_140c3d4e0(a2->f0x9c_32, 516, 1, 0);
    if (__builtin_expect(!!(v5 > 9), 0)) {
        return __regs(  (uint64_t)v4,   xmm0);
    }
    switch ((uint64_t)v5) {
    case 0:
        v8 = a1->f0x1f0_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) == v12 && v10->f0x0_64 != 0) {
                        return __tailcall(sub_140e01f30(a1, 7));
                    }
                }
            }
        }
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        v4 = (void *)((int8_t (*)(FD_ANYARGS))sub_14522b360)(*(uint64_u *)&g_14a9e88c0, v13, a1->f0x214_32,   &xmm0);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 0)) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        sub_14014cfe0(((struct s_14014cfe0_0 *)(local_1b8)));
        *(uint128_t *)local_1b8 = v13;
        *(uint32_u *)&local_1b8[16] = 0x41700000;
        *(uint32_u *)&local_1b8[52] = 0x3fff;
        if ((uint8_t)(a2->f0xfa_8 - 9) < 3) {
            v14 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else {
            v14 = (uint32_t)sub_144dd09f0(a2->f0x9c_32);
        }
        sub_1403fc0d0(((struct s_140173510_0 *)(local_1b8)), v14);
        ((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_1b8,   &v15,   &xmm0);
        if (__builtin_expect(!!(*(uint16_u *)&local_1b8[56] == 0xffff), 0)) {
            v16 = 3;
            sub_140e01f30(a1, v16);
            return __regs(  (uint64_t)v15,   xmm0);
        }
        v17 = *(uint32_u *)&local_1b8[56];
        v18 = (uint64_t)v17 & 0xffff;
        if (v18 == 0xffff || (uint32_t)v18 > 4799) {
            v16 = 0.0f > *(float_u *)&local_1b8[96] ? (uint32_t)1 : 8;
            v15 = (void *)1;
            xmm0 = 0;
            sub_140e01f30(a1, v16);
            return __regs(  (uint64_t)v15,   xmm0);
        }
        v19 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v18 << 3) + 3120)));
        if (v19 == NULL) {
            v16 = 0.0f > *(float_u *)&local_1b8[96] ? (uint32_t)1 : 8;
            v15 = (void *)1;
            xmm0 = 0;
            sub_140e01f30(a1, v16);
            return __regs(  (uint64_t)v15,   xmm0);
        }
        v20 = v19->f0x8_16;
        v21 = v17 >> 16;
        v22 = v20 != 0;
        v23 = v19->f0x48_16 != 0;
        if (v21 < v20 && (v22 | v23) != 0) {
            v24 = (void *)v19->f0x0_64;
            if (v24 != NULL && *(uint8_t *)(((char *)(v24)) + (uint64_t)v21 * 52 + 43) == 10) {
                local_1c8 = v13;
                v15 = (void *)((int8_t (*)(FD_ANYARGS))sub_14014cc50)(&local_1c8, &local_228, 0,   &xmm0);
                if ((uint8_t)(uint64_t)v15 != 0) {
                    v16 = 4;
                    sub_140e01f30(a1, v16);
                    return __regs(  (uint64_t)v15,   xmm0);
                }
            }
        }
        v16 = 0.0f > *(float_u *)&local_1b8[96] ? (uint32_t)1 : 8;
        v15 = (void *)1;
        xmm0 = 0;
        sub_140e01f30(a1, v16);
        return __regs(  (uint64_t)v15,   xmm0);
    case 1:
        if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 0)) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        return __tailcall(sub_145e88a10(a1, a2));
    case 2: case 8:
        v25 = (struct s_14126c3a0_34 *)a1->f0x2a0_64;
        if (v25 == NULL) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        v26 = v25->f0x4_32;
        if (v26 != 2 && v26 != 64) {
            a1->f0x2c0_8 = 1;
        }
        if (a1->f0x2c0_8 != 0) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        if (((uint8_t)(uint64_t)v4 | (uint8_t)sub_14169dec0(v25, ((uint64_t)v26 & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1)) == 1) {
            return __tailcall(sub_145e88ca0(a1, a2));
        }
        return __tailcall(sub_142134b00(a1, a2));
    case 3:
        if (__builtin_expect(!!(a1->f0x68_32 == 0), 0)) {
            v27 = NULL;
        } else {
            v27 = (struct s_14126c3a0_36 *)a1->f0x20_64;
        }
        v4 = (void *)((int8_t (*)(FD_ANYARGS))sub_141270680)(a1, a2,   &xmm0);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0 || (v27 != NULL && (v27->f0x335_8 & 2) != 0)), 1)) {
            return __tailcall(sub_145e88ca0(a1, a2));
        }
        return __regs(  (uint64_t)v4,   xmm0);
    case 4:
        v28 = (struct s_14126c3a0_34 *)a1->f0x2a0_64;
        if (__builtin_expect(!!(v28 == NULL), 1)) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        if (v28->f0x4_32 != 4) {
            a1->f0x2c0_8 = 1;
            return __regs(  (uint64_t)v4,   xmm0);
        }
        if ((a1->f0x2c0_8 & 1) != 0) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        v29 = ((int32_t (*)(FD_ANYARGS))sub_14169dce0)(v28, a2,   &xmm0);
        if ((uint8_t)v29 == 0) {
            return __regs(  v29,   xmm0);
        }
        v30 = (struct s_14126c3a0_32 *)a1->f0x3a8_64;
        v31 = v30->f0x14_32;
        if (!((v31 >> 11) & 1)) {
            v30->f0x14_32 = v31 | 0x800;
            if ((v30->f0x30_64 | v30->f0x20_64) != 0) {
                ((fn_t)v30->f0x38_64)(((char *)((void *)v30)) + 32, 43);
            }
        }
        if (((uint8_t)(uint64_t)v4 | (uint8_t)sub_14169dec0(v28, 0, 0)) == 1) {
            return __tailcall(sub_145e88ca0(a1, a2));
        }
        v4 = (void *)((int8_t (*)(FD_ANYARGS))sub_142134610)(a1, a2, v28,   &xmm0);
        if ((uint8_t)(uint64_t)v4 == 0) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        return __tailcall(sub_145e88a10(a1, a2));
    case 5:
        if (a1->f0x230_8 != 0) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        v32 = ((int8_t (*)(FD_ANYARGS))sub_141270680)(a1, a2,   &xmm0);
        if ((uint8_t)v32 != 0) {
            return __tailcall(sub_145e88a10(a1, a2));
        }
        v33 = (struct s_14126c3a0_32 *)a1->f0x3a8_64;
        v34 = (struct s_14126c3a0_35 *)a1->f0x3b0_64;
        if ((uint8_t)sub_144eb5740(v33->f0x5d0_16, v33->f0x5d8_16) == 0) {
            v35 = 1;
        } else {
            v36 = (int16_t)v33->f0x6e8_16;
            v35 = (int32_t)((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v33)) + 1488))) - 1) > v36;
        }
        v4 = (void *)sub_144eb5740(v34->f0x220_16, v34->f0x228_16);
        if ((uint8_t)(uint64_t)v4 == 0) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        v37 = v34->f0x338_16;
        v4 = (void *)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v34)) + 544)));
        if (((~*(uint8_t *)(a1->f0x3b0_64 + 2528) | v35) & 1) != 0) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        v38 = (uint32_t)(uint64_t)v4 - 1;
        if (v38 > v37) {
            return __regs(  (uint32_t)v38,   xmm0);
        }
        return __tailcall(sub_145e88ca0(a1, a2));
    case 6:
        if (a1->f0x230_8 != 0) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        v39 = ((int8_t (*)(FD_ANYARGS))sub_141270680)(a1, a2,   &xmm0);
        if (__builtin_expect(!!((uint8_t)v39 == 0), 1)) {
            v40 = (struct s_14126c3a0_32 *)a1->f0x3a8_64;
            v41 = (struct s_14126c3a0_35 *)a1->f0x3b0_64;
            if ((uint8_t)sub_144eb5740(v40->f0x5d0_16, v40->f0x5d8_16) == 0) {
                v42 = 0;
            } else {
                v43 = v40->f0x6e8_16;
                v42 = (int32_t)((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v40)) + 1488))) - 1) <= v43;
            }
            v4 = (void *)sub_144eb5740(v41->f0x220_16, v41->f0x228_16);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 1)) {
                return __regs(  (uint64_t)v4,   xmm0);
            }
            v44 = v41->f0x338_16;
            v4 = (void *)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v41)) + 544)));
            if ((v42 & v41->f0x3f5_8) != 1) {
                return __regs(  (uint64_t)v4,   xmm0);
            }
            v45 = (uint32_t)(uint64_t)v4 - 1;
            if (v45 > v44) {
                return __regs(  (uint32_t)v45,   xmm0);
            }
        }
        v46 = a1->f0x140_32;
        if (!((v46 >> 17) & 1)) {
            a1->f0x140_32 = v46 | 0x20000;
        }
        ((void (*)(FD_ANYARGS))sub_145299790)(a1, 1,   &v47);
        v48 = (struct s_14126c3a0_36 *)a1->f0x20_64;
        v49 = a1->f0x68_32 == 0;
        if (__builtin_expect(!!(((v48 == NULL) | v49) != 0), 0)) {
            return __regs(  (v47 & 0xffffffffffffff00) | v49,   xmm0);
        }
        sub_145f33730(((char *)((void *)v48)) + 256);
        ((int32_t (*)(FD_ANYARGS))sub_14126a630)(v48, 0,   &xmm0);
        v4 = (void *)sub_14126bf60(((struct class_1463ca1c0 *)(a1->f0x20_64)), a1->f0x68_32);
        if (v4 == NULL) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        v50 = ((uint64_t (*)(FD_ANYARGS))sub_14126a9a0)(a1, a2,   &xmm0);
        *(uint64_u *)(((char *)(v4)) + 792) = v50;
        *(uint8_t *)(((char *)(v4)) + 824) = *(uint8_t *)(((char *)(v4)) + 824) | 0x40;
        return __regs(  v50,   xmm0);
    case 7:
        return __regs(  (uint64_t)v4,   xmm0);
    case 9:
        v51 = (struct s_14126c3a0_35 *)a1->f0x3b0_64;
        if (__builtin_expect(!!(v51 == NULL || v51->f0x9e0_8 != 1), 1)) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        v52 = ((char *)((void *)a1)) + 880;
        *(uint128_t *)v52 = 0;
        v4 = (void *)sub_144eb5740(v51->f0x220_16, v51->f0x228_16);
        if ((uint8_t)(uint64_t)v4 == 0) {
            xmm0 = 0;
            return __regs(  (uint64_t)v4,   xmm0);
        }
        v53 = (uint32_t)(sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v51)) + 544))) - 1);
        v4 = (void *)sub_144eb7050(((char *)((void *)v51)) + 544, v53);
        if (v4 == NULL) {
            xmm0 = 0;
            return __regs(  (uint64_t)v4,   xmm0);
        }
        v54 = *(uint128_u *)v4;
        v55 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint64_u *)local_1b8 = 70;
        local_1d8 = v54;
        ((void (*)(FD_ANYARGS))sub_1417e2d10)(local_1b8, &local_1d8, 20.0f,   &xmm0,   &v15);
        v56 = *(uint32_u *)&local_1b8[4];
        if (v56 < 1) {
            v16 = 8;
            sub_140e01f30(a1, v16);
            return __regs(  (uint64_t)v15,   xmm0);
        }
        *(uint64_u *)&local_234[4] = 0;
        v57 = 0;
        v58 = 3.4028235e38f;
        v59 = NULL;
        v60 = v55;
        for (;;) {
            v61 = *(uint16_u *)(local_268 + (v57 << 2) + 184);
            if (v61 >= *(uint16_u *)&g_14a951d10) {
                v15 = (void *)(uint64_t)v61;
                goto continue_b60;
            }
            v62 = ((struct s_140de6b10_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v61 << 3))));
            if (__builtin_expect(!!(v62 == NULL || ((v62->f0xbc_8 & 1) != 0 && (*(uint8_t *)(((char *)(v4)) + 17) & 0x10) == 0)), 0)) {
                v15 = (void *)(uint64_t)v61;
                goto continue_b60;
            }
            v63 = *(uint8_t *)(((char *)(v4)) + 43);
            if (v63 > 10 || !(((uint32_t)1567 >> ((uint32_t)v63 & 0x1f)) & 1)) {
                local_1f8 = v55;
                v15 = (void *)((int8_t (*)(FD_ANYARGS))sub_14126ceb0)(v62, &local_1f8, &local_228,   &xmm0);
                if ((uint8_t)(uint64_t)v15 != 0) break;
            } else {
                local_218 = v54;
                v64 = ((uint64_t (*)(FD_ANYARGS))sub_145206b00)(v62, &local_218, 1,   &xmm0);
                if (__builtin_expect(!!(v56 != 1 || (uint8_t)v64 == 0), 0)) {
                    v65 = ~(uint8_t)v64;
                    if ((v65 & (v63 == 9)) != 0) {
                        v15 = (void *)((v64 & 0xffffffffffffff00) | v65);
                        goto continue_b60;
                    }
                } else if (v63 >= 5) break;
                local_208 = v55;
                v15 = (void *)((void * (*)(FD_ANYARGS))sub_1430f4730)(v62, &local_208, local_234, v63 < 5, 0x41200000,   &xmm0);
                if (v15 == NULL) goto continue_b60;
                v66 = *(float_u *)local_234;
                if (v58 > v66) {
                    v67 = VCALL(v15, 7)(v15, &local_228,   &xmm0);
                    v60 = local_228;
                    v15 = (void *)((v67 & 0xffffffffffffff00) | 1);
                    *(ptr_u *)&local_234[4] = v15;
                    v58 = v66;
                    v59 = v62;
                }
            }
        continue_b60:
            v57 = v57 + 1;
            if ((uint64_t)v56 == v57) {
                if (v59 != NULL) {
                    v62 = v59;
                    break;
                }
                if ((*(uint8_t *)&local_234[4] & 1) == 0) {
                    v16 = 8;
                    sub_140e01f30(a1, v16);
                    return __regs(  (uint64_t)v15,   xmm0);
                }
                v16 = 4;
                sub_140e01f30(a1, v16);
                return __regs(  (uint64_t)v15,   xmm0);
            }
        }
        sub_140e01f30(a1, 4);
        local_1e8 = v55;
        v4 = (void *)((uint64_t (*)(FD_ANYARGS))sub_145206b00)(v62, &local_1e8, 1,   &xmm0);
        if ((uint8_t)(uint64_t)v4 != 0) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        *(uint128_t *)v52 = v60;
        return __regs(  (uint64_t)v4,   xmm0);
    default:
        __unreachable();
    }
}

void sub_14126cd30(struct class_1466beb80 *a1, struct s_14126cd30_1 *a2)
{
    struct s_14126cd90_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_144ee7290(a2->f0x9c_32) != 0) {
        v1 = (struct s_14126cd90_0 *)a1->f0x3b0_64;
        if (v1 != NULL) {
            sub_14179ef30(v1);
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
                sub_14126cd90(((struct s_14057bf40_0 *)(a1->f0x3b0_64)));
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_14126cd90(struct s_14126cd90_0 *a1)
{
    a1->f0xb34_8 = 0;
    return;
}

void sub_14126cda0(void *a1, void *a2)
{
    uint16_t v1;
    struct s_14126cda0_32 *v2;
    uint32_t v3;
    struct s_14126cda0_33 *v4;
    uint32_t v5;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    sub_145206a40(a1, ((struct s_140025f40_2 *)(&local_38)), 0);
    v1 = *(uint16_u *)a1;
    if (v1 == 0xffff || v1 >= *(uint16_u *)&g_14a951d10) {
        return;
    }
    v2 = ((struct s_140de6b10_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v1 << 3))));
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)a1 = 0xffffffff;
    local_5c = 0xffffffff;
    local_48 = *(uint128_t *)a2;
    sub_14126ceb0(v2, &local_48, &local_5c);
    v3 = local_5c;
    if (v3 == -1 || v3 < 0) {
        return;
    }
    if (v3 < v2->f0x8_16) {
        v4 = ((struct s_140045f20_0 *)(*(ptr_u *)(v2->f0x0_64 + ((uint64_t)(uint32_t)v3 << 3))));
        if (v4 != NULL) {
            local_58 = *(uint128_t *)a2;
            v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 5))(v4, &local_58);
            if (v5 != -1) {
                *(uint32_u *)a1 = *(uint32_u *)(v4->f0x8_64 + ((uint64_t)v5 * 9 + (uint64_t)v5 * 18 + v5));
            }
        }
    }
    return;
}

int32_t class_1463ccba0::vf5()
{
    uint64_t rdx;
    uint8_t local_10[4];
    uint32_t local_c;

    this->vt->vf4(this, rdx, 1, &local_c, local_10);
    return local_c;
}

int8_t sub_14126ceb0(struct s_14126ceb0_0 *a1, void *a2, void *a3)
{
    bool v1;
    uint64_t v2, v5;
    void *v3;
    uint8_t v4, v6;
    uint128_t local_38;

    v1 = a3 == NULL;
    if (!v1) {
        *(uint32_u *)a3 = 0xffffffff;
    }
    if (a1->f0x8_16 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        v4 = a1->f0xbc_8 & 1;
        local_38 = *(uint128_t *)a2;
        v5 = VCALL(v3, 11)(v3, &local_38, v4);
        if ((uint8_t)v5 != 0) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x8_16) {
            return 0;
        }
    }
    v6 = 1;
    if (v1) {
        return v6;
    }
    *(uint32_u *)a3 = v2;
    return v6;
}

void sub_14126cf30(struct s_14126cf30_0 *a1)
{
    if ((uint8_t)sub_14126cf70(((struct s_14126cf70_0 *)(a1))) != 0) {
        a1->f0x5f_8 = 1;
        sub_14126cf60(a1);
        a1->f0x5c_8 = 1;
    }
    return;
}

void sub_14126cf60(struct s_14126cfa0_0 *a1)
{
    sub_14126e220(a1); return;
}

int8_t sub_14126cf70(struct s_14126cf70_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t v2;

    if (!(0.0f >= a1->f0x10_f32)) {
        if (__builtin_expect(!!((a1->f0x20_8 & 2) != 0), 0)) {
            v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1));
            v2 = ~(uint8_t)v1;
            if ((v2 & 7) == 0) {
                return 0;
            }
            rax = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
        }
        return 1;
    }
    return 0;
}

void sub_14126cfa0(struct s_14126cfa0_0 *a1, uint8_t a2)
{
    struct s_14126cfa0_32 *v1;
    int16_t v2, v3, v12, v15, v21, v26, v29, v31, v33, v44, v50, v52, v53;
    uint32_t v4, v34, v43;
    bool v5, v22, v35;
    uint128_t v6, v8, v11, v36, v38, v41;
    struct s_1407e7cc0_0 *v7;
    void *v9, *v16, *v39, *v45;
    struct s_1407e7cc0_0 *v10;
    uint64_t v13, v14, v20, v25, v27, v30, v32, v49, v51;
    v256_t v17, v18, v19, v46, v47, v48;
    struct s_14126cfa0_33 *v23;
    struct s_14126cfa0_35 *v24;
    struct s_14126cfa0_36 *v28;
    struct s_1407e7cc0_0 *v37;
    struct s_1407e7cc0_0 *v40;
    uint8_t v42;
    uint8_t local_4c9;
    uint32_t local_4c8;
    uint32_t local_4c4;
    uint32_t local_4c0;
    uint32_t local_4bc;
    uint128_t local_4b8;
    uint8_t local_4a8[128];
    uint8_t local_420[260];
    uint8_t local_318[681];

    sub_14126d5f0(a1);
    if (__builtin_expect(!!(a1->f0x5d_8 != 1), 1)) {
        return;
    }
    local_4c9 = a2;
    *(uint32_u *)&local_318[648] = 0;
    *(uint64_u *)&local_318[656] = a1->f0x60_64;
    *(ptr_u *)&local_318[664] = a1;
    *(uint8_t *)&local_318[680] = a2;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = (struct s_14126cfa0_32 *)a1->f0x50_64;
        if (v1 != NULL) {
            v2 = v1->f0x100_16;
            if ((uint8_t)sub_14126d5d0((uint16_t)v1->f0x18_32, v2) == 0) {
                v3 = v2;
            } else {
                v4 = v1->f0x4_32;
                v5 = v4 == 64;
                if (v4 == 2) {
                    v6 = 0x40200000;
                } else {
                    v6 = *(uint32_u *)(g_14616b8b0 + ((uint64_t)v5 << 2));
                }
                v7 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
                local_4c0 = 0;
                local_4bc = 1025;
                local_4c4 = 0;
                local_4c8 = 0;
                v8 = insert128(v6, as_u32(as_f32((uint32_t)v6) * v1->f0xd4_f32), 0, 32);
                v9 = ((char *)((void *)v1)) + 240;
                *(uint128_t *)local_4a8 = *(uint128_t *)v9;
                *(uint32_u *)&local_420[256] = (uint32_t)sub_1453e2820(v7, local_4a8, v8, ((uint64_t)(local_420)), 32, ((uint64_t)(&local_4c4)), ((uint64_t)(&local_4c8)), 0);
                v10 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
                v11 = insert128(v6, as_u32(as_f32((uint32_t)v6) * v1->f0xd4_f32), 0, 32);
                local_4b8 = *(uint128_t *)v9;
                *(uint32_u *)&local_318[256] = (uint32_t)sub_1453e2820(v10, &local_4b8, v11, ((uint64_t)(local_318)), 32, ((uint64_t)(&local_4bc)), ((uint64_t)(&local_4c0)), 0);
                *(ptr_u *)&local_318[672] = v1;
                sub_14126d9f0(((struct s_14126d9f0_0 *)(local_420)));
                v12 = v1->f0x100_16;
                if (__builtin_expect(!!((int8_t)v12 > -1), 0)) {
                    v1->f0x100_16 = v12 | 0x80;
                    v13 = sub_14126dc80(((struct s_14126cfa0_36 *)(*(uint64_u *)&local_318[672])));
                    v1->f0x100_16 = ((uint32_t)(uint8_t)v13 << 8) | ((uint32_t)v1->f0x100_16 & 0xfffffeff);
                }
                v14 = sub_14126db10(((struct s_14126db10_0 *)(local_420)));
                v15 = v1->f0x100_16;
                if (__builtin_expect(!!((uint8_t)v14 != 0), 0)) {
                    v3 = (uint32_t)v15 | 0x40;
                } else {
                    v3 = (uint32_t)v15 & 0xffbf;
                }
                v1->f0x100_16 = v3;
                if (((uint8_t)v3 & 0x40) == 0) {
                    v16 = *(ptr_u *)&local_318[672];
                    v17 = *(v256_u *)(((char *)(v16)) + 80);
                    v18 = *(v256_u *)(((char *)(v16)) + 112);
                    v19 = *(v256_u *)(((char *)(v16)) + 144);
                    *(v256_u *)&local_4a8[96] = *(v256_u *)(((char *)(v16)) + 176);
                    *(v256_u *)&local_4a8[64] = v19;
                    *(v256_u *)&local_4a8[32] = v18;
                    *(v256_u *)local_4a8 = v17;
                    if (__builtin_expect(!!(a1->f0x2a_8 == 1), 0)) {
                        *(float_u *)&local_4a8[52] = *(float_u *)&local_4a8[52] + 1.0f;
                        sub_144f1c300(((struct s_14096bda0_0 *)(local_4a8)));
                    }
                    v20 = sub_14126d5c0(((struct s_14126d680_0 *)(local_420)), ((struct s_14096bda0_0 *)(local_4a8)));
                    v21 = v1->f0x100_16;
                    v22 = (uint8_t)v20 != 0;
                    if (v22) {
                        v3 = (uint32_t)v21 | 0x40;
                    } else {
                        v3 = (uint32_t)v21 & 0xffbf;
                    }
                    v1->f0x100_16 = v3;
                    v23 = (struct s_14126cfa0_33 *)sub_14120ab50(v1->f0x18_32);
                    if (__builtin_expect(!!(v23 != NULL && (v22 || v23->f0x18_8 != 1)), 1)) {
                        v24 = (struct s_14126cfa0_35 *)sub_144eb34d0(*(uint32_u *)(a1->f0x60_64 + 156));
                        if (v24 != NULL) {
                            v24->f0x118_32 = 0x1ffff;
                        }
                        sub_141272930(a1, 1);
                        v3 = v1->f0x100_16;
                    }
                }
                if (((uint8_t)v3 & 0x40) == 0) {
                    v25 = sub_14126d8d0(((struct s_14126d8d0_0 *)(local_420)));
                    v26 = v1->f0x100_16;
                    if (__builtin_expect(!!((uint8_t)v25 != 0), 0)) {
                        v3 = (uint32_t)v26 | 0x40;
                    } else {
                        v3 = (uint32_t)v26 & 0xffbf;
                    }
                    v1->f0x100_16 = v3;
                }
            }
            if (__builtin_expect(!!(((uint8_t)v3 & 0x40) == 0), 0)) {
                return;
            }
        }
    }
    if (a1->f0x44_32 == 0) {
        return;
    }
    v27 = 0;
    do {
        v28 = ((struct s_14126cfa0_36 *)(*(ptr_u *)(a1->f0x48_64 + (v27 << 3))));
        if (local_4c9 != 0 && (uint64_t)v28 == a1->f0x50_64) goto continue_b46;
        v29 = v28->f0x100_16;
        if ((int8_t)v29 < 0) {
            v30 = v29;
        } else {
            v31 = (uint32_t)v29 | 0x80;
            v28->f0x100_16 = v31;
            v32 = ((int8_t (*)(FD_ANYARGS))sub_14126dc80)(v28, (uint8_t)v31);
            v33 = v28->f0x100_16;
            if (!((uint8_t)v32 != 0)) {
                v30 = (uint32_t)v33 & 0xfeff;
            } else {
                v30 = (uint32_t)v33 | 0x100;
            }
            v28->f0x100_16 = v30;
        }
        if ((uint8_t)sub_14126d5d0((uint16_t)v28->f0x18_32, v30) == 0) goto continue_b46;
        v34 = v28->f0x4_32;
        v35 = v34 == 64;
        if (v34 == 2) {
            v36 = 0x40200000;
        } else {
            v36 = *(uint32_u *)(g_14616b8b0 + ((uint64_t)v35 << 2));
        }
        local_4bc = 1025;
        local_4c0 = 0;
        local_4c4 = 0;
        local_4c8 = 0;
        v37 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
        v38 = insert128(v36, as_u32(as_f32((uint32_t)v36) * v28->f0xd4_f32), 0, 32);
        v39 = ((char *)((void *)v28)) + 240;
        *(uint128_t *)local_4a8 = *(uint128_t *)v39;
        *(uint32_u *)&local_420[256] = (uint32_t)sub_1453e2820(v37, local_4a8, v38, ((uint64_t)(local_420)), 32, ((uint64_t)(&local_4c4)), ((uint64_t)(&local_4c8)), 0);
        v40 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        v41 = insert128(v36, as_u32(as_f32((uint32_t)v36) * v28->f0xd4_f32), 0, 32);
        local_4b8 = *(uint128_t *)v39;
        *(uint32_u *)&local_318[256] = (uint32_t)sub_1453e2820(v40, &local_4b8, v41, ((uint64_t)(local_318)), 32, ((uint64_t)(&local_4bc)), ((uint64_t)(&local_4c0)), 0);
        *(ptr_u *)&local_318[672] = v28;
        sub_14126d9f0(((struct s_14126d9f0_0 *)(local_420)));
        v42 = (uint8_t)sub_14126db10(((struct s_14126db10_0 *)(local_420)));
        v43 = ((uint32_t)v42 << 6) | ((uint32_t)v28->f0x100_16 & 0xffffffbf);
        v28->f0x100_16 = v43;
        if (__builtin_expect(!!(v42 != 0), 0)) {
            v44 = v43;
        } else {
            v45 = *(ptr_u *)&local_318[672];
            v46 = *(v256_u *)(((char *)(v45)) + 80);
            v47 = *(v256_u *)(((char *)(v45)) + 112);
            v48 = *(v256_u *)(((char *)(v45)) + 144);
            *(v256_u *)&local_4a8[96] = *(v256_u *)(((char *)(v45)) + 176);
            *(v256_u *)&local_4a8[64] = v48;
            *(v256_u *)&local_4a8[32] = v47;
            *(v256_u *)local_4a8 = v46;
            if (__builtin_expect(!!(a1->f0x2a_8 == 1), 0)) {
                *(float_u *)&local_4a8[52] = *(float_u *)&local_4a8[52] + 1.0f;
                sub_144f1c300(((struct s_14096bda0_0 *)(local_4a8)));
            }
            v49 = sub_14126d5c0(((struct s_14126d680_0 *)(local_420)), ((struct s_14096bda0_0 *)(local_4a8)));
            v50 = v28->f0x100_16;
            if (__builtin_expect(!!((uint8_t)v49 != 0), 0)) {
                v44 = (uint32_t)v50 | 0x40;
            } else {
                v44 = (uint32_t)v50 & 0xffbf;
            }
            v28->f0x100_16 = v44;
        }
        if (((uint8_t)v44 & 0x40) != 0) goto continue_b46;
        v51 = sub_14126d8d0(((struct s_14126d8d0_0 *)(local_420)));
        v52 = v28->f0x100_16;
        if (__builtin_expect(!!((uint8_t)v51 != 0), 0)) {
            v53 = (uint32_t)v52 | 0x40;
        } else {
            v53 = (uint32_t)v52 & 0xffbf;
        }
        v28->f0x100_16 = v53;
    continue_b46:
        v27 = v27 + 1;
    } while (v27 < a1->f0x44_32);
    return;
}

int32_t sub_14126d5c0(struct s_14126d680_0 *a1, struct s_144ed86f0_0 *a2)
{
    return sub_14126d680(a1, a2);
}

int8_t sub_14126d5d0(uint16_t a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1 != 0xffff), 0)) {
        if (((uint8_t)a2 & 0x40) == 0) {
            return 1;
        }
    } else if ((uint16_t)((uint32_t)a2 & 0x36) == 18) {
        return 1;
    }
    return 0;
}

void sub_14126d5f0(struct s_14126d5f0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_14126d5f0_32 *v3;
    uint32_t v4;

    if (__builtin_expect(!!(a1->f0x5d_8 != 0), 1)) {
        return;
    }
    a1->f0x5d_8 = 1;
    if (a1->f0x44_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 104;
    v2 = 0;
    do {
        v3 = ((struct s_14126d5f0_32 *)(*(ptr_u *)(a1->f0x48_64 + (v2 << 3))));
        sub_14126dd10(v3, ((struct class_1461f7650 *)(a1->f0x60_64)), v1);
        sub_14126dfb0(v3, ((struct class_1461f7650 *)(a1->f0x60_64)), __noarg);
        v4 = v3->f0x100_16;
        if (((uint8_t)((v4 >> 9) & 1) | (((uint8_t)~v4 & 0x12) == 0)) == 0) {
            a1->f0x5d_8 = 0;
        }
        v2 = v2 + 1;
    } while (v2 < a1->f0x44_32);
    return;
}

int32_t sub_14126d680(struct s_14126d680_0 *a1, struct s_144ed86f0_0 *a2)
{
    uint64_t rbp;
    int32_t v1, v3;
    int64_t v2, v8;
    struct s_14126d680_32 *v4;
    uint32_t v5;
    uint64_t v6, v10;
    void *v7, *v9;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = a1->f0x100_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (struct s_14126d680_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3)) - 1780));
            if (v4 == NULL) goto continue_b6;
            v5 = v4->f0x9c_32;
            if ((uint8_t)sub_14126d860(v5) != 0) {
                rbp = v5;
                goto continue_b6;
            }
            v6 = ((uint64_t)(sub_144eb4210(v5)));
            if (__builtin_expect(!!(v6 == 0), 0)) {
                *(uint64_u *)&local_e8[16] = 0x3f8000003f800000;
                *(uint64_u *)&local_e8[24] = 0x3f8000003f800000;
                *(uint64_u *)&local_e8[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_e8[40] = 0x3f8000003f800000;
                *(uint64_u *)&local_e8[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_e8[56] = 0x3f8000003f800000;
                *(uint128_t *)local_e8 = 0;
                rbp = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                sub_14014d520(((struct s_14096bda0_0 *)(local_e8)), v4, 1);
                if ((uint8_t)sub_144f8d2c0(a2, ((struct s_14000c980_2 *)(local_e8))) != 0) {
                    return rbp;
                }
                v3 = a1->f0x100_32;
            } else {
                v7 = (void *)(v6 + 192);
                if ((uint8_t)sub_144f8d2c0(a2, ((struct s_14000c980_2 *)(v7))) != 0) {
                    rbp = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                    return rbp;
                }
                rbp = v5;
            }
        continue_b6:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (__builtin_expect(!!((int32_t)a1->f0x208_32 < 1), 1)) {
        rbp = 0;
        return rbp;
    }
    v8 = 0;
    do {
        v9 = (void *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v8 << 3) + 264) - 32) & 0xfffffffffffffff0);
        if (v9 == NULL) goto continue_b11;
        local_108 = *(uint128_t *)(((char *)(v9)) + 112);
        sub_144dc3790(&local_108, &local_f8);
        local_118 = local_f8;
        if ((uint8_t)sub_144ed86f0(a2, &local_118) == 0) goto continue_b11;
        if ((uint8_t)sub_1453d7ff0(((struct s_1400016d0_33 *)(v9))) == 0) goto continue_b11;
        v10 = sub_144da10f0(*(uint32_u *)(((char *)(v9)) + 156));
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v10 == 0) {
            return rbp;
        }
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v10 + 288)), 167) == -1) {
            return rbp;
        }
    continue_b11:
        v8 = v8 + 1;
    } while (v8 < (int32_t)a1->f0x208_32);
    rbp = 0;
    return rbp;
}

int8_t sub_14126d860(uint32_t a1)
{
    struct s_14126d860_32 *v1;
    void *v2;
    struct s_14126d860_33 *v3;
    uint8_t v4;

    v1 = (struct s_14126d860_32 *)sub_144f855e0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x1e0_8 != 14), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144ee7290(a1) == 0), 1)) {
            return 0;
        }
        v2 = (void *)sub_144eb3780(a1);
        if (v2 != NULL) {
            if ((uint8_t)sub_140603230(v2) != 0) {
                return 0;
            }
        }
        v3 = (struct s_14126d860_33 *)sub_144eb34d0(a1);
        v4 = 1;
        if (__builtin_expect(!!(v3 == NULL || (v3->f0x10_8 & 2) == 0), 1)) {
            return v4;
        }
        v4 = 0;
    } else {
        v4 = 1;
    }
    return v4;
}

int8_t sub_14126d8d0(struct s_14126d8d0_0 *a1)
{
    struct s_14126d8d0_32 *v1;
    uint32_t v2, v3, v10;
    bool v4;
    uint128_t v5, v7, v8, v9;
    struct s_14126d8d0_33 *v6;
    uint64_t v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = (struct s_14126d8d0_32 *)a1->f0x3a8_64;
    v2 = v1->f0x4_32;
    if (v2 != 64 && v2 != 2) {
        return 0;
    }
    v3 = v1->f0x8_32;
    v4 = v3 == 4;
    if (v3 == 2) {
        v5 = 0x3f666666;
    } else {
        v5 = *(uint32_u *)(g_14616b8b8 + ((uint64_t)v4 << 2));
    }
    v6 = (struct s_14126d8d0_33 *)a1->f0x3a0_64;
    if (__builtin_expect(!!(v6 != NULL && v6->f0x2b_8 != 0), 0)) {
        v5 = 0x3e99999a;
    }
    v7 = *(uint128_t *)(((char *)((void *)v1)) + 224);
    v8 = (uint128_t)as_u32(f32_fma(v1->f0xd4_f32, 0.5f, as_f32((uint32_t)v5) * 1.5f));
    v9 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 240));
    *(uint64_u *)&local_98[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[56] = 0x3f8000003f800000;
    *(uint128_t *)local_98 = 0;
    v10 = v1->f0xd0_32;
    local_b8 = v7;
    local_a8 = v9;
    sub_14521f310(((struct s_14096bda0_0 *)(local_98)), &local_a8, &local_b8, insert128(v5, as_u32(as_f32((uint32_t)v5) * 3.0f), 0, 32), v10, 1);
    v11 = sub_14126d5c0(((struct s_14126d680_0 *)(a1)), ((struct s_14096bda0_0 *)(local_98)));
    if ((uint8_t)v11 != 0) {
        return 1;
    }
    return 0;
}

void sub_14126d9f0(struct s_14126d9f0_0 *a1)
{
    struct s_14126d9f0_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3, v9;
    struct s_14126d9f0_33 *v6;
    struct s_14126d9f0_34 *v7;
    struct s_14126d9f0_35 *v8;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = (struct s_14126d9f0_32 *)a1->f0x398_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_144e4f2a0(v1->f0x9c_32)));
    }
    v3 = a1->f0x100_32;
    if (v3 < 1) {
        return;
    }
    v4 = (int64_t)v3 + 1;
    do {
        v5 = (uint64_t)a1 + (v4 << 3) - 16;
        v6 = (struct s_14126d9f0_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)v5 - 1780));
        if (__builtin_expect(!!((uint64_t)v6 != v2 && v6 != NULL && (uint64_t)v6 != a1->f0x398_64), 1)) {
            v7 = (struct s_14126d9f0_34 *)a1->f0x3a8_64;
            if (v7 == NULL || v7->f0x4_32 != 64) goto continue_b13;
            v8 = (struct s_14126d9f0_35 *)sub_144eb34d0(v6->f0x9c_32);
            if (v8 == NULL) goto continue_b13;
            if ((v8->f0x10_8 & 0x10) == 0) goto continue_b13;
            sub_1402c1010(((struct s_1400095e0_35 *)(local_68)));
            *(uint8_t *)&local_68[24] = *(uint8_t *)&local_68[24] | 8;
            *(uint32_u *)&local_68[28] = 0x40800000;
            *(uint32_u *)&local_68[16] = 0x41700000;
            local_78 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            sub_144dc3790(&local_78, local_68);
            if ((uint8_t)sub_1402c1040(((struct s_1402c1040_0 *)(local_68))) != 0) goto continue_b13;
        }
        v9 = a1->f0x100_32;
        a1->f0x100_32 = v9 - 1;
        *(uint64_u *)v5 = *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v9 << 3) - 8);
    continue_b13:
        v4 = v4 - 1;
    } while (v4 > 1);
    return;
}

int8_t sub_14126db10(struct s_14126db10_0 *a1)
{
    struct s_14126db10_32 *v1;
    uint32_t v2, v4, v14;
    float v3, v8, v10;
    bool v5, v7;
    void *v6;
    uint128_t v9, v11, v12, v13;
    uint64_t v15;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = (struct s_14126db10_32 *)a1->f0x3a8_64;
    v2 = v1->f0x4_32;
    if (v2 == 64) {
        v3 = 1.0f;
    } else {
        if (__builtin_expect(!!(v2 != 2), 1)) {
            return 0;
        }
        v4 = v1->f0x8_32;
        v5 = v4 == 4;
        if (v4 == 2) {
            v3 = 0.9f;
        } else {
            v3 = *(float_u *)(g_14616b8b8 + ((uint64_t)v5 << 2));
        }
    }
    v6 = (void *)a1->f0x3a0_64;
    v7 = v6 == NULL;
    if (!v7 && *(uint8_t *)(((char *)(v6)) + 43) != 0) {
        v3 = 0.7f;
    }
    v8 = v1->f0xd4_f32 * 0.5f;
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 3.0f), u128(0x4040000040400000, 0x4040000040400000), insert128(0x40c00000, as_u32(f32_min_x86(6.0f, v8)), 0, 32));
    v10 = as_f32((uint32_t)v9) * v3;
    v11 = *(uint128_t *)(((char *)((void *)v1)) + 224);
    v12 = (uint128_t)as_u32(v10 + v8);
    v13 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 240));
    *(uint64_u *)&local_98[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[56] = 0x3f8000003f800000;
    *(uint128_t *)local_98 = 0;
    v14 = v1->f0xd0_32;
    local_b8 = v11;
    local_a8 = v13;
    sub_14521f310(((struct s_14096bda0_0 *)(local_98)), &local_a8, &local_b8, insert128(v9, as_u32(v10 + v10), 0, 32), v14, 1);
    if (!v7 && *(uint8_t *)(((char *)(v6)) + 42) == 1) {
        *(float_u *)&local_98[52] = *(float_u *)&local_98[52] + 1.0f;
        sub_144f1c300(((struct s_14096bda0_0 *)(local_98)));
    }
    v15 = sub_14126d5c0(((struct s_14126d680_0 *)(a1)), ((struct s_14096bda0_0 *)(local_98)));
    if ((uint8_t)v15 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_14126dc80(struct s_14126dc80_0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_88[104];

    if (__builtin_expect(!!(a1->f0x8_32 != 1), 1)) {
        return 0;
    }
    v1 = a1->f0x4_32;
    if (v1 != 64 && v1 != 2) {
        return 0;
    }
    if (a1->f0xc_16 == 0xffff) {
        return 0;
    }
    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_88)));
    *(uint128_t *)local_88 = *(uint128_t *)(((char *)((void *)a1)) + 240);
    *(uint32_u *)&local_88[16] = 0x41a00000;
    *(uint32_u *)&local_88[100] = 0x40a00000;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_88)), 0);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_88, 0)   != 0) {
        v2 = a1->f0xc_32;
        if (__builtin_expect(!!(*(uint32_u *)&local_88[56] != v2 && *(uint32_u *)&local_88[60] != v2), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_14126dd10(struct s_14126dd10_0 *a1, struct s_14126de50_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v10, v11;
    int32_t v4;
    void *v5, *v8;
    uint64_t v6, v7, v12;
    uint128_t v9;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    sub_14126de50(a1, a2);
    v1 = a1->f0x104_32;
    if (v1 == 0) {
        return;
    }
    local_5c = 0;
    v2 = (uint32_t)sub_1410c9f90(v1, ((char *)((void *)a1)) + 272, &local_5c);
    if (v2 != 21) {
        if (__builtin_expect(!!(v2 == 19), 0)) {
            sub_14126de50(a1, a2);
        } else {
            v3 = a1->f0x100_32;
            a1->f0x100_16 = v3 | 2;
            v4 = local_5c;
            if (v4 < 1) {
                a1->f0x104_32 = 0;
                return;
            }
            v5 = ((char *)((void *)a1)) + 80;
            v6 = ((int64_t)v4 << 4) + ((int64_t)v4 << 5);
            v7 = 0;
            for (;;) {
                v8 = ((char *)((void *)a1)) + v7;
                v9 = *(uint128_t *)(((char *)(v8)) + 272);
                local_48 = *(uint128_t *)(((char *)(v8)) + 288);
                local_58 = v9;
                if ((uint8_t)sub_14137ca80(((struct s_14096bda0_0 *)(v5)), &local_58, &local_48) != 0) break;
                v7 = v7 + 48;
                if (__builtin_expect(!!(v6 == v7), 1)) {
                    a1->f0x104_32 = 0;
                    return;
                }
            }
            a1->f0x100_16 = v3 | 6;
            a1->f0x104_32 = 0;
        }
    } else {
        v10 = *(uint32_u *)a3;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v11 = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)a3 = v11;
            v12 = v11;
        } else {
            v12 = v10;
        }
        if ((uint32_t)sub_144dc06c0(v12) >= 1001) {
            ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(a1->f0x104_32);
            a1->f0x104_32 = 0;
            a1->f0x101_8 = a1->f0x101_8 | 2;
        }
    }
    return;
}

void sub_14126de50(struct s_14126de50_0 *a1, struct s_14126de50_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_14126de50_32 *v4;
    uint128_t local_2d8;
    uint8_t local_2c8[688];

    v1 = a1->f0x100_16;
    if (a1->f0x4_32 == 4) {
        v2 = (uint32_t)v1 | 2;
        a1->f0x100_16 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    if (__builtin_expect(!!((v3 & 2) != 0), 1)) {
        return;
    }
    if (a1->f0x104_32 != 0) {
        return;
    }
    if ((v3 & 1) == 0) {
        local_2d8 = *(uint128_t *)(((char *)((void *)a1)) + 240);
        if (__builtin_expect(!!((uint8_t)sub_1452fb540(&local_2d8) == 0), 1)) {
            v4 = (struct s_14126de50_32 *)sub_144eb3780(a2->f0x9c_32);
            if (v4 != NULL && v4->f0x41_8 != 0) {
                return;
            }
            v5 = a1->f0x4_32;
            if (v5 != 64 && v5 != 2) {
                return;
            }
            a1->f0x100_8 = a1->f0x100_8 | 2;
            return;
        }
        a1->f0x100_8 = a1->f0x100_8 | 1;
    }
    *(uint32_u *)&local_2c8[648] = 0;
    *(uint32_u *)local_2c8 = 0;
    *(uint32_u *)&local_2c8[32] = 0xffffffff;
    *(uint64_u *)&local_2c8[48] = 0x900000000;
    *(uint64_u *)&local_2c8[40] = 0xbf800000;
    *(uint8_t *)&local_2c8[60] = 0;
    *(uint64_u *)&local_2c8[84] = 0;
    *(uint128_t *)&local_2c8[64] = 0;
    *(uint32_u *)&local_2c8[79] = 0;
    *(uint128_t *)&local_2c8[96] = 0;
    *(uint32_u *)&local_2c8[116] = 0xbf800000;
    *(uint128_u *)&local_2c8[120] = 0;
    *(v256_u *)&local_2c8[656] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_2c8[16] = *(uint128_t *)(((char *)((void *)a1)) + 240);
    *(uint32_u *)&local_2c8[36] = a1->f0xd4_32;
    *(uint32_u *)&local_2c8[56] = 0;
    *(uint64_u *)&local_2c8[64] = 0x401280;
    *(uint32_u *)&local_2c8[112] = 16;
    a1->f0x104_32 = (uint32_t)sub_14126dfa0(((struct s_1402b64e0_0 *)(local_2c8)));
    return;
}

int32_t sub_14126dfa0(struct s_1402b64e0_0 *a1)
{
    return sub_1402b64e0(a1);
}

void sub_14126dfb0(struct s_14126dfb0_0 *a1, struct s_142e41b50_0 *a2, uint32_t a3)
{
    uint16_t v1;
    int32_t v2, v7;
    void *v3, *v5;
    uint128_t v4, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20;
    int64_t v6;
    struct s_14126dfb0_32 *v8;
    struct s_14126dfb0_33 *v9;
    uint32_t v17;
    uint8_t local_88[16];
    uint128_t local_78;

    if (__builtin_expect(!!((a1->f0x100_8 & 0x10) != 0), 1)) {
        return;
    }
    sub_141275220(a1, a2, a3);
    v1 = a1->f0x100_16;
    if (((uint8_t)v1 & 8) == 0) {
        return;
    }
    a1->f0x100_16 = v1 | 0x10;
    v2 = a1->f0x590_32;
    if (v2 < 1) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 80;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = ((char *)((void *)a1)) + 1040;
    v6 = 0;
    v7 = v2;
    do {
        v8 = ((struct s_14126dfb0_32 *)(*(ptr_u *)v5));
        if ((v8->f0xb0_8 & 0x20) != 0) goto continue_b11;
        v9 = (struct s_14126dfb0_33 *)v8->f0x20_64;
        if (v9 != NULL && (v9->f0x53_8 & 0x10) != 0) goto continue_b11;
        if ((uint8_t)sub_140072cf0(((struct s_140072cf0_0 *)(v9)), local_88) != 0) {
            v10 = *(uint32_u *)local_88;
            v11 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            v12 = *(uint32_u *)&local_88[4];
            v13 = *(uint32_u *)&local_88[8];
            v14 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 96), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 80), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 64), v11)));
            v15 = v_shuffle32x4(v14, v11, 0, 1, 2, 7);
            v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v15));
            v17 = *(uint32_u *)&local_88[12];
            v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
            v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11), 0, 1, 2, 7);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_78 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
            if ((uint8_t)sub_141fe08b0(((struct s_14096bda0_0 *)(v3)), &local_78, v17) != 0) {
                a1->f0x100_8 = a1->f0x100_8 | 0x20;
                return;
            }
        }
        v7 = a1->f0x590_32;
    continue_b11:
        v6 = v6 + 1;
        v5 = ((char *)(v5)) + 16;
    } while (v6 < v7);
    return;
}

void sub_14126e160(struct class_1466beb80 *a1, struct s_14126e160_1 *a2)
{
    struct s_14126e160_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14126e160_34 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141270f90(a1, a2);
    v1 = (struct s_14126e160_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 8) != 0) {
            v1->f0x10_32 = v2 & 0xfffffff7;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 3);
            }
        }
    }
    if (__builtin_expect(!!((a2->f0xe8_32 & 0x380000) != 0x180000), 0)) {
        v3 = a1->f0x3a8_64 + 0x3030;
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)(((char *)(sub_141755d40(a2->f0x9c_32))) + 8) = 0;
            *(uint32_u *)v3 = 0;
        }
    }
    v4 = (struct s_14126e160_34 *)a1->f0x3b0_64;
    if (v4 != NULL) {
        v4->f0xb38_32 = 0;
    }
    sub_144ecf9b0(); return;
}

void sub_14126e220(struct s_14126cfa0_0 *a1)
{
    sub_141273c70(a1);
    sub_141272d50(a1);
    sub_141272930(a1, 0);
    sub_141274320(a1);
    sub_14126cfa0(a1, 1); return;
}

void sub_14126e260(struct class_1466beb80 *a1, struct s_14126e260_1 *a2)
{
    uint32_t v1, v3, v11, v23;
    struct s_14126e260_32 *v2;
    uint64_t v4, v14, v15;
    struct s_14126e260_33 *v5;
    uint128_t v6, v16, v17, v18, v19, v20, v21;
    uint8_t v7, v26, v27;
    void *v8, *v13, *v25;
    struct s_14126e260_35 *v9;
    struct s_14126e260_36 *v10;
    struct s_14126e260_34 *v12;
    float v22;
    struct s_14126e260_37 *v24;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[305];

    sub_14505a930(sub_144eb3550(a2->f0x9c_32), 6, 1);
    v1 = a2->f0x9c_32;
    v2 = (struct s_14126e260_32 *)sub_144eb34d0(v1);
    if (v2 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v3 = a1->f0x360_32;
    v4 = ((uint64_t)(sub_14120ab50(v3)));
    if (__builtin_expect(!!(v4 == 0 || (uint16_t)v3 == 0xffff), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    sub_14126e710(v1);
    sub_14126e740(a1, a2);
    v5 = (struct s_14126e260_33 *)sub_144fe39f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0x40a00000;
    } else {
        v7 = v5->f0x60_32;
        if (__builtin_expect(!!((v7 & 2) != 0), 0)) {
            v6 = *(uint32_u *)(g_14616c1a8 + ((uint64_t)((v7 & 4) == 0) << 2));
        } else {
            v6 = 0x40a00000;
        }
    }
    v8 = (void *)sub_14126f6e0(((struct s_14126bf90_32 *)(a1->f0x20_64)), a1->f0x68_32);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        if ((a1->f0x2d8_8 & 4) != 0) {
            return;
        }
        if ((uint8_t)sub_1402fad60(*(uint16_u *)(a1->f0x3b0_64 + 2532)) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
        }
        v9 = (struct s_14126e260_35 *)sub_141272b70(4, a2);
        if (v9 == NULL) {
            return;
        }
        sub_145748f00(a2, v9, a1->f0x360_32);
        v9->f0x14_8 = 5;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a1e8388));
        v11 = (uint32_t)(((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v2->f0x118_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        v12 = (struct s_14126e260_34 *)a1->f0x3b0_64;
        v13 = ((char *)((void *)v12)) + 544;
        v14 = sub_144eb7050(v13, 1);
        v15 = sub_144eb7050(v13, 0);
        if (__builtin_expect(!!(v14 == 0), 0)) {
            v14 = ((uint64_t)(sub_140a71560(v12->f0x9e8_32)));
        }
        v16 = *(uint128_u *)v14;
        if (__builtin_expect(!!(v15 == 0), 0)) {
            v15 = ((uint64_t)(sub_140a71560(v12->f0x9e4_32)));
        }
        v17 = v_fsub32x4(v16, *(uint128_u *)v15);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_1b8))->ctor();
        *(ptr_u *)local_1b8 = (void *)&g_146714218;
        *(uint32_u *)&local_1b8[64] = a1->f0x140_32;
        *(uint128_t *)&local_1b8[48] = 0;
        *(uint32_u *)&local_1b8[88] = 0;
        *(uint128_u *)&local_1b8[72] = 0;
        *(uint32_u *)&local_1b8[92] = a1->f0x15c_32;
        *(uint32_u *)&local_1b8[96] = 0;
        *(uint8_t *)&local_1b8[100] = 0;
        *(uint128_t *)&local_1b8[112] = 0;
        *(uint128_t *)&local_1b8[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_1b8[144] = 0;
        *(uint8_t *)&local_1b8[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_1b8[168] = 0;
        *(uint8_t *)&local_1b8[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_1b8[208] = 0;
        *(uint128_t *)&local_1b8[192] = 0;
        v22 = f32_min_x86(as_f32((uint32_t)v6), a1->f0x1d4_f32);
        *(uint32_u *)&local_1b8[216] = 0;
        *(uint8_t *)&local_1b8[220] = 0;
        *(uint128_t *)&local_1b8[224] = 0;
        *(uint32_u *)&local_1b8[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_1b8[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_1b8[256] = 0;
        *(uint128_t *)&local_1b8[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_1b8[288] = 0;
        *(uint8_t *)&local_1b8[304] = a1->f0x230_8;
        *(float_u *)&local_1b8[212] = v22;
        local_1c8 = *(uint128_t *)(((char *)((void *)a1)) + 768);
        sub_1452fe1a0(local_1b8, &local_1c8);
        *(uint32_u *)&local_1b8[92] = 0;
        if (__builtin_expect(!!(*(uint8_t *)&local_1b8[304] != 0), 0)) {
            *(uint8_t *)&local_1b8[304] = 0;
        }
        v23 = *(uint32_u *)&local_1b8[64];
        if (__builtin_expect(!!((v23 >> 17) & 1), 0)) {
            *(uint32_u *)&local_1b8[64] = v23 & 0xfffdffff;
        }
        v24 = (struct s_14126e260_37 *)sub_14130ca10();
        local_1d8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        sub_140950650(*(uint32_u *)v4, local_1e8);
        ((struct class_1466c0cb0 *)((struct class_1466c0cb0 *)v24))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), local_1e8, 5, 0, 0, 1, ((uint64_t)(&local_1d8)));
        v24->f0x279_8 = 1;
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v24)), 0);
    } else {
        sub_1453e5ef0(v8, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), a1->f0x1d4_f32)), 0, 32));
        v25 = ((char *)(v8)) + 636;
        v26 = *(uint8_t *)v25;
        if (__builtin_expect(!!((a1->f0x2d8_8 & 4) != 0), 0)) {
            v27 = v26 | 2;
        } else {
            v27 = v26 & 0xfd;
        }
        *(uint8_t *)v25 = v27;
        if (*(uint8_t *)(((char *)(v8)) + 560) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
        }
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 525) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
        }
    }
    return;
}

uint64_t sub_14126e710(uint32_t a1)
{
    struct s_1403dd6f0_0 *v1;

    v1 = (struct s_1403dd6f0_0 *)sub_144da0df0(a1);
    sub_1403dd6f0(v1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140743850)(v1)));
}

void sub_14126e740(struct class_1466beb80 *a1, struct s_14126e740_1 *a2)
{
    uint32_t v1, v5, v15, v17, v23, v28, v31, v36, v40, v44, v47, v48, v51, v52, v53, v57, v62;
    struct s_14126e740_32 *v2;
    uint8_t v3, v4, v8, v9, v11, v29, v30;
    uint64_t v6, v14, v16, v24, v32, v43, v45, v50, v61;
    struct s_14126f710_1 *v7;
    uint128_t v10, v18, v19, v20;
    bool v12, v37, v38;
    float v13;
    struct class_1466beb80 *v21;
    void *v22, *v41, *v42, *v49;
    struct s_144eb5520_1 *v25;
    struct s_14126e740_34 *v26;
    uint16_t v27, v35, v55;
    struct s_144eb5520_2 *v33;
    struct s_14126e740_35 *v34;
    struct s_14126e740_36 *v39;
    struct s_14126e740_38 *v46;
    struct class_1466beb80 *v54;
    struct s_140acb390_0 *v56;
    struct s_14126e740_33 *v58, *v59;
    struct class_1466c1590 *v60;
    uint64_t local_a8;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;

    v1 = a2->f0x9c_32;
    local_98 = (uint64_t)a2;
    v2 = (struct s_14126e740_32 *)sub_144fe39f0(v1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v2->f0x60_32;
        v3 = (v5 & 6) == 2;
        v4 = (v5 >> 11) & 1;
    }
    v6 = sub_14505a9f0(v1);
    v7 = (struct s_14126f710_1 *)local_98;
    v8 = a1->f0x140_32;
    local_9c = a1->f0xd0_32 & 0x1fc0000;
    sub_14126f710(a1, v7);
    v9 = v3 | v4;
    if (v9 != 0) {
        v10 = 0x41200000;
    } else {
        v10 = 0x40a00000;
    }
    v11 = a1->f0x2f0_8 & 2;
    local_a8 = (uint64_t)a1;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v12 = local_9c == 0x100000;
        if ((v9 | ((v8 & 1) == 0)) == 0 && ((uint8_t)v6 | v12) != 0) {
            v13 = *(float_u *)(local_a8 + 804);
            if (5.0f > v13) {
                v14 = local_a8 + 800;
                v15 = *(uint32_u *)v14;
                v16 = sub_144dd0bd0(v15);
                v17 = v15 | 0x1ffff;
                local_90 = v16;
                *(uint32_u *)v14 = v17;
                if (__builtin_expect(!!(!(v13 > 0.0f)), 0)) {
                    sub_144fe3470(&local_88, ((struct s_1400016d0_33 *)(local_98)), 0);
                    v18 = local_88;
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) goto L_b11;
                }
                v21 = (struct class_1466beb80 *)local_a8;
                v22 = *(ptr_u *)&g_14a9e88c0;
                v23 = v21->f0x310_32;
                v24 = (uint64_t)v23 & 0xffff;
                if (v24 == 0xffff) {
                    v25 = NULL;
                } else if ((uint32_t)v24 > 4799) {
                    v25 = NULL;
                } else {
                    v26 = ((struct s_14126e740_34 *)(*(ptr_u *)(((char *)(v22)) + (v24 << 3) + 3120)));
                    if (v26 == NULL) {
                        v25 = NULL;
                    } else {
                        v27 = v26->f0x8_16;
                        v28 = v23 >> 16;
                        v29 = v27 != 0;
                        v30 = v26->f0x48_16 != 0;
                        if (v28 >= v27 || (v29 | v30) == 0) {
                            v25 = NULL;
                        } else {
                            v25 = (struct s_144eb5520_1 *)((uint64_t)v28 * 52 + v26->f0x0_64);
                        }
                    }
                }
                v31 = v21->f0x314_32;
                v32 = (uint64_t)v31 & 0xffff;
                if (v32 == 0xffff) {
                    v33 = NULL;
                } else if ((uint32_t)v32 > 4799) {
                    v33 = NULL;
                } else {
                    v34 = ((struct class_1463ca1c0 *)(*(ptr_u *)(((char *)(v22)) + (v32 << 3) + 3120)));
                    if (v34 == NULL) {
                        v33 = NULL;
                    } else {
                        v35 = (*(uint16_u *)((char *)(v34) + 0x8));
                        v36 = v31 >> 16;
                        v37 = v35 != 0;
                        v38 = v34->f0x48_16 != 0;
                        if (!(v36 >= v35 || (v37 | v38) == 0)) {
                            v33 = (struct s_144eb5520_2 *)((uint64_t)v36 * 52 + v34->f0x0_64);
                        } else {
                            v33 = NULL;
                        }
                    }
                }
                v39 = (struct s_14126e740_36 *)sub_144eb5520(v22, v25, v33);
                if (v39 == NULL) {
                    v40 = 0;
                } else {
                    v40 = ((uint64_t)v17 & 0xffffffffffffff00) | ((v39->f0x14_8 & 0x20) >> 5);
                }
                if (__builtin_expect(!!(local_90 != 0), 0)) {
                    if ((uint8_t)sub_14126ecf0(v21, ((struct s_1400016d0_33 *)(local_98)), ((struct s_1400016d0_33 *)(local_90)), v40, !(v13 > 0.0f)) != 0) {
                        v21->f0x320_32 = *(uint32_u *)(local_90 + 156);
                    }
                }
                if ((~v21->f0x320_32 & 0x1ffff) == 0) {
                    v41 = (void *)(*(uint64_u *)(local_a8 + 936) + 2528);
                    v42 = (void *)VCALL(v41, 1)(v41);
                    v43 = VCALL(v41, 2)(v41);
                    while ((uint64_t)v42 != v43) {
                        v44 = *(uint32_u *)v42;
                        v45 = (uint64_t)v44 & 0x1ffff;
                        if (v45 == 0x1ffff) goto continue_b66;
                        v46 = ((struct s_14126e740_38 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
                        if (v46 == NULL) goto continue_b66;
                        v47 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                        if (((v47 >> 17) & 0x3ff) != v44 >> 22) goto continue_b66;
                        v48 = v46->f0x30_32;
                        if ((v47 & v48) != v48) goto continue_b66;
                        v49 = (void *)v46->f0x0_64;
                        if (v49 == NULL) goto continue_b66;
                        for (;;) {
                            v50 = (uint32_t)v45 * v46->f0x8_32 + (uint64_t)v49;
                            if (local_90 != v50) {
                                if (__builtin_expect(!!((uint8_t)sub_14126ecf0(((struct class_1466beb80 *)(local_a8)), ((struct s_1400016d0_33 *)(local_98)), ((struct s_1400016d0_33 *)(v50)), v40, !(v13 > 0.0f)) != 0), 0)) {
                                    *(uint32_u *)(local_a8 + 800) = *(uint32_u *)(v50 + 156);
                                    goto L_b11;
                                }
                            }
                            for (;;) {
                                v42 = ((char *)(v42)) + 4;
                                if ((uint64_t)v42 == v43) goto L_b11;
                                v51 = *(uint32_u *)v42;
                                v45 = (uint64_t)v51 & 0x1ffff;
                                if (v45 == 0x1ffff) continue;
                                v46 = ((struct s_14126e740_38 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
                                if (v46 == NULL) continue;
                                v52 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                                if (((v52 >> 17) & 0x3ff) != v51 >> 22 || (v53 = v46->f0x30_32, (v52 & v53) != v53)) continue;
                                v49 = (void *)v46->f0x0_64;
                                if (v49 != NULL) break;
                            }
                        }
                    continue_b66:
                        v42 = ((char *)(v42)) + 4;
                    }
                }
            }
        }
    }
L_b11:
    v54 = (struct class_1466beb80 *)local_a8;
    v55 = v54->f0x2d8_16;
    if ((~v54->f0x320_32 & 0x1ffff) != 0) {
        if (((uint8_t)v55 & 4) == 0) {
            v54->f0x2d8_16 = v55 | 4;
        }
        v54->f0x241_8 = 1;
        sub_1451ba480(((struct class_1463ca1c0 *)(v54)), 2);
        v56 = (struct s_140acb390_0 *)sub_144eb3550(*(uint32_u *)(local_98 + 156));
        if (v56 != NULL) {
            sub_140acb390(v56);
        }
        v57 = v54->f0x68_32;
        v58 = (struct s_14126e740_33 *)v54->f0x20_64;
        v59 = v57 != 0 ? v58 : NULL;
        if (local_9c != 0x100000) {
            if (v59 != NULL) {
                if ((v59->f0xd0_32 & 0x7ff) == 519) {
                    return;
                }
            }
            v60 = (struct class_1466c1590 *)sub_14130ca10();
            if (v60 != NULL) {
                ((struct class_1466c1590 *)(v60))->ctor(2);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(v54)), ((struct class_1463ca1c0 *)(v60)), 0);
            return;
        }
        v61 = ((uint64_t)(sub_14126f6e0(v58, v57)));
        if (v61 == 0) {
            return;
        }
        v10 = 0;
    } else {
        if (((uint8_t)v55 & 4) != 0) {
            v54->f0x2d8_16 = (uint32_t)v55 & 0xfffb;
        }
        v62 = local_9c;
        v54->f0x241_8 = 0;
        if (v62 != 0x100000) {
            return;
        }
        v61 = ((uint64_t)(sub_14126f6e0(((struct s_14126bf90_32 *)(v54->f0x20_64)), v54->f0x68_32)));
        if (v61 == 0) {
            return;
        }
    }
    sub_1453e5ef0(((void *)(v61)), v10);
    return;
}

int32_t sub_14126ecf0(struct class_1466beb80 *a1, struct s_14126ecf0_1 *a2, struct s_14126ecf0_2 *a3, uint32_t a4, uint8_t a5)
{
    uint64_t r12;
    uint32_t v1, v3, v9, v15, v18, v22, v35, v58, v64, v68, v72, v84, v90, v93, v97;
    struct s_144e40a00_0 *v2;
    uint128_t v4, v5, v28, v29, v30, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v51, v52,
        v55, v56, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v114, v115, v117,
        v118;
    float v6, v7, v31, v45, v46, v47, v48, v49, v50, v53, v54, v113, v116;
    struct s_14126ecf0_32 *v8;
    void *v10, *v25, *v59, *v75, *v76, *v78, *v85, *v100;
    uint64_t v11, v19, v27, v34, v60, v69, v83, v86, v87, v94;
    struct s_14126f950_1 *v12;
    struct s_14126ecf0_40 *v13;
    uint16_t v14, v21, v63, v71, v89, v96;
    uint8_t v16, v17, v23, v24, v65, v66, v73, v74, v79, v82, v91, v92, v98, v99;
    struct s_14126ecf0_39 *v20;
    int32_t v26, v67, v80;
    int16_t v57, v101;
    struct s_14126f950_1 *v61;
    struct s_14126ecf0_33 *v62;
    struct s_14126ecf0_34 *v70;
    struct s_14126ecf0_35 *v77;
    bool v81;
    struct s_14126ecf0_37 *v88;
    struct s_14126ecf0_38 *v95;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a3->f0x9c_32;
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = v1;
    } else {
        sub_144e40a00(v2, local_108);
        v4 = *(uint128_t *)local_108;
        v5 = v_fmul32x4(v4, v4);
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        if (__builtin_expect(!!(1.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)))), 1)) {
            r12 = 0;
            return r12;
        }
        v3 = a3->f0x9c_32;
    }
    v8 = (struct s_14126ecf0_32 *)sub_144f85630(v3);
    if (v8 == NULL) {
        r12 = 0;
        return r12;
    }
    if ((uint8_t)sub_144eb5740(v8->f0x0_16, v8->f0x8_16) == 0) {
        r12 = 0;
        return r12;
    }
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        local_12c = 0xffffffff;
        if ((uint8_t)sub_144eb6bb0(v8, ((char *)((void *)a1)) + 788, (uint32_t)(int16_t)v8->f0x118_16, &local_12c) == 0) {
            v9 = a1->f0x314_32;
            v10 = *(ptr_u *)&g_14a9e88c0;
            v11 = (uint64_t)v9 & 0xffff;
            if (v11 != 0xffff) {
                if ((uint32_t)v11 > 4799) {
                    v12 = NULL;
                } else {
                    v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3) + 3120)));
                    if (__builtin_expect(!!(v13 == NULL), 1)) {
                        v12 = NULL;
                    } else {
                        v14 = v13->f0x8_16;
                        v15 = v9 >> 16;
                        v16 = v14 != 0;
                        v17 = v13->f0x48_16 != 0;
                        if (v15 >= v14) {
                            v12 = NULL;
                        } else if ((v16 | v17) == 0) {
                            v12 = NULL;
                        } else {
                            v12 = (struct s_14126f950_1 *)((uint64_t)v15 * 52 + v13->f0x0_64);
                        }
                    }
                }
            } else {
                v12 = NULL;
            }
            if (__builtin_expect(!!((uint8_t)sub_14126f950(v10, v12, ((struct s_1409de670_35 *)(sub_145229d80(v8))), 0) == 0), 1)) {
                r12 = 0;
                return r12;
            }
            r12 = 0;
        }
        v18 = a1->f0x314_32;
        v19 = (uint64_t)v18 & 0xffff;
        if (v19 != 0xffff && (uint32_t)v19 <= 4799) {
            v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v19 << 3) + 3120)));
            if (v20 != NULL) {
                v21 = v20->f0x8_16;
                v22 = v18 >> 16;
                v23 = v21 != 0;
                v24 = v20->f0x48_16 != 0;
                if (v22 < v21 && (v23 | v24) != 0) {
                    v25 = (void *)v20->f0x0_64;
                    if (__builtin_expect(!!(v25 != NULL), 0)) {
                        v26 = local_12c;
                        if (((v26 > 0) & (*(uint8_t *)(((char *)(v25)) + (uint64_t)v22 * 52 + 12) >> 4)) == 1) {
                            if (a1->f0x310_32 != *(uint32_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)(v26 - 1) << 3))) {
                                r12 = 0;
                                return r12;
                            }
                        }
                    }
                }
            }
        }
        v27 = sub_144fe3840(a2, 0);
        VCALL(a2, 142)(a2, local_108, (uint32_t)v27);
        v28 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        VCALL(a3, 138)(a3, &local_118, 0);
        v29 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
        if (as_f32(as_u32(v31) & 0x7fffffff) > 0.9f) {
            local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_e8, local_128);
            local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_f8, &local_88);
            v32 = v_fsub32x4(*(uint128_t *)local_128, local_88);
            v33 = v_fmul32x4(v32, v32);
            if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
                if (v31 > 0.0f) {
                    v34 = sub_141271eb0(a2, a3);
                } else {
                    local_98 = 0;
                    v34 = sub_144eb2490(a2, a3, &local_98);
                }
                if ((uint8_t)v34 != 0) {
                    r12 = (r12 & 0xffffffffffffff00) | 1;
                    return r12;
                }
            }
        }
        v35 = local_12c;
        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v35 != -1);
        if (!(v31 > 0.0f)) {
            return r12;
        }
        if (v35 != -1) {
            v36 = *(uint128_t *)(((char *)((void *)a1)) + 768);
            v37 = local_118;
            v38 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v36, v37), v28), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 0.0f) {
                v40 = v_fsub32x4(v37, v36);
                v41 = v_fmul32x4(v40, v40);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a3->f0x9c_32))), local_128);
                v43 = *(uint128_t *)local_128;
                v44 = v_fmul32x4(v43, v43);
                v45 = as_f32(rsqrtss((uint32_t)v42));
                v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                v47 = as_f32(rsqrtss(as_u32(v46)));
                v48 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v42)), 0, 32) & insert128(v42, as_u32(f32_fma(f32_fma(-0.5f, v45 * v45 * as_f32((uint32_t)v42), 0.5f), v45, v45) * as_f32((uint32_t)v42)), 0, 32)));
                v49 = 5.0f;
                v50 = v48 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(f32_fma(f32_fma(-0.5f, v47 * v47 * v46, 0.5f), v47, v47) * v46));
                if (!(v49 > v50)) {
                    r12 = 0;
                    return r12;
                }
                r12 = (r12 & 0xffffffffffffff00) | 1;
                return r12;
            }
        }
        VCALL(a3, 138)(a3, local_128, 1);
        v51 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)(((char *)((void *)a1)) + 768));
        v52 = v_fmul32x4(v51, v51);
        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
        v54 = as_f32(rsqrtss(as_u32(v53)));
        v49 = 9.0f;
        v50 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v53), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53), 0, 32)));
        if (!(v49 > v50)) {
            r12 = 0;
            return r12;
        }
        r12 = (r12 & 0xffffffffffffff00) | 1;
        return r12;
    }
    v55 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a3)) + 80), *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    if (-0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)))) {
        r12 = 0;
        return r12;
    }
    *(uint32_u *)local_108 = 0xffffffff;
    v57 = v8->f0x118_16;
    if (__builtin_expect(!!((uint8_t)sub_144eb6bb0(v8, ((char *)((void *)a1)) + 788, v57 - (uint32_t)(v57 > 0), local_108) == 0), 0)) {
        v58 = a1->f0x314_32;
        v59 = *(ptr_u *)&g_14a9e88c0;
        v60 = (uint64_t)v58 & 0xffff;
        if (v60 == 0xffff) {
            v61 = NULL;
        } else if ((uint32_t)v60 > 4799) {
            v61 = NULL;
        } else {
            v62 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v59)) + (v60 << 3) + 3120)));
            if (v62 == NULL) {
                v61 = NULL;
            } else {
                v63 = v62->f0x8_16;
                v64 = v58 >> 16;
                v65 = v63 != 0;
                v66 = v62->f0x48_16 != 0;
                if (v64 >= v63) {
                    v61 = NULL;
                } else if ((v65 | v66) == 0) {
                    v61 = NULL;
                } else {
                    v61 = (struct s_14126f950_1 *)((uint64_t)v64 * 52 + v62->f0x0_64);
                }
            }
        }
        if ((uint8_t)sub_14126f950(v59, v61, ((struct s_1409de670_35 *)(sub_145229d80(v8))), 0) == 0) {
            r12 = 0;
            return r12;
        }
    }
    v67 = *(uint32_u *)local_108;
    if (v67 == -1) {
        r12 = 0;
        return r12;
    }
    v68 = a1->f0x314_32;
    v69 = (uint64_t)v68 & 0xffff;
    if (v69 != 0xffff && (uint32_t)v69 <= 4799) {
        v70 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v69 << 3) + 3120)));
        if (v70 != NULL) {
            v71 = v70->f0x8_16;
            v72 = v68 >> 16;
            v73 = v71 != 0;
            v74 = v70->f0x48_16 != 0;
            if (v72 < v71) {
                if ((v73 | v74) != 0) {
                    v75 = (void *)v70->f0x0_64;
                    if (v75 != NULL) {
                        v76 = ((char *)(v75)) + (uint64_t)v72 * 52;
                        if (v67 >= 1 && (*(uint32_u *)(((char *)(v76)) + 12) & 0x10) != 0 && a1->f0x310_32 != *(uint32_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)(v67 - 1) << 3))) {
                            r12 = 0;
                            return r12;
                        }
                        v77 = (struct s_14126ecf0_35 *)sub_145229d80(v8);
                        if (__builtin_expect(!!(v77 != NULL), 0)) {
                            if (*(uint8_t *)(((char *)(v76)) + 43) > 4) {
                                if (v77->f0x2b_8 < 5) {
                                    r12 = 0;
                                    return r12;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v78 = ((char *)((void *)v8)) + ((int64_t)v67 << 3);
    v79 = *(uint8_t *)(a1->f0x3b0_64 + 2542);
    if (*(uint16_u *)v78 == 0xffff) {
        v80 = 0;
    } else {
        v80 = *(int8_t *)(((char *)(v78)) + 6);
    }
    v81 = (uint32_t)v80 != v79;
    if (v80 < v79) {
        r12 = 0;
        return r12;
    }
    v82 = a5;
    if (__builtin_expect(!!((v81 & v82) != 0), 0)) {
        r12 = 0;
        return r12;
    }
    if (v82 != 0) {
        v83 = ((uint64_t)(sub_144e24640(a3->f0x9c_32)));
        if (v83 == 0 || (*(uint8_t *)(v83 + 1606) & 4) == 0 || (*(uint8_t *)(v83 + 236) & 1) == 0) {
            r12 = 0;
            return r12;
        }
        if ((uint8_t)sub_140527480(a2, ((struct s_140001550_33 *)(v83 + 32))) == 0) {
            r12 = 0;
            return r12;
        }
    }
    if ((uint8_t)sub_141271eb0(a2, a3) != 0) {
        r12 = 1;
        return r12;
    }
    v84 = a1->f0x310_32;
    v85 = *(ptr_u *)&g_14a9e88c0;
    v86 = (uint64_t)v84 & 0xffff;
    if (v86 == 0xffff) {
        v87 = 0;
    } else if ((uint32_t)v86 > 4799) {
        v87 = 0;
    } else {
        v88 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v85)) + (v86 << 3) + 3120)));
        if (v88 == NULL) {
            v87 = 0;
        } else {
            v89 = v88->f0x8_16;
            v90 = v84 >> 16;
            v91 = v89 != 0;
            v92 = v88->f0x48_16 != 0;
            if (v90 >= v89) {
                v87 = 0;
            } else if ((v91 | v92) == 0) {
                v87 = 0;
            } else {
                v87 = (uint64_t)v90 * 52 + v88->f0x0_64;
            }
        }
    }
    v93 = a1->f0x314_32;
    v94 = (uint64_t)v93 & 0xffff;
    if (__builtin_expect(!!(v94 != 0xffff && (uint32_t)v94 <= 4799), 0)) {
        v95 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v85)) + (v94 << 3) + 3120)));
        if (v95 != NULL) {
            v96 = v95->f0x8_16;
            v97 = v93 >> 16;
            v98 = v96 != 0;
            v99 = v95->f0x48_16 != 0;
            if (v97 < v96) {
                if ((v98 | v99) != 0 && v87 != 0) {
                    v100 = (void *)v95->f0x0_64;
                    if (v100 != NULL) {
                        v101 = v8->f0x118_16;
                        if (*(uint32_u *)(((char *)((void *)v8)) + ((uint64_t)(uint16_t)(v101 > 1 ? (int32_t)v101 : 1) << 3) - 8) == v93 || *(uint32_u *)(((char *)((void *)v8)) + ((int64_t)v101 << 3)) == v93) {
                            v102 = *(uint128_u *)v87;
                            v103 = *(uint128_u *)(((char *)(v100)) + (uint64_t)v97 * 52);
                            local_c8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                            v104 = v_fsub32x4(v103, v102);
                            sub_144dc3790(&local_c8, &local_a8);
                            v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                            v108 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_a8, v102), v104), 0, 0, 1, 2, 7);
                            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                            v110 = rcpps(v107);
                            v111 = v_fsub32x4(v_fmuladd32x4(v104, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v107) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))), v110, v110), v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v102), *(uint128_u *)(((char *)((void *)a1)) + 768));
                            v112 = v_fmul32x4(v111, v111);
                            sub_1452d4d70(((struct class_1461f7650 *)(a3)), &local_118, local_128);
                            v113 = *(float_u *)local_128;
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) > v113 * v113) {
                                v114 = v_fmul32x4(v111, v104);
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))) > 0.0f) {
                                    r12 = 0;
                                    return r12;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1452d4d70(((struct class_1461f7650 *)(a2)), &local_118, local_128);
    ((uint64_t (*)(FD_ANYARGS))sub_140ec9e50)(a3, 0,   &v115);
    v116 = f32_fma(as_f32((uint32_t)v115), 3.0f, *(float_u *)local_128 + 5.0f);
    local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_d8, &local_b8);
    v117 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 768), local_b8);
    v118 = v_fmul32x4(v117, v117);
    r12 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))) > v116 * v116);
    return r12;
}

void *sub_14126f6e0(struct s_14126f6e0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0 || a1 == NULL || (a1->f0xd0_32 & 0x7ff) != 525), 0)) {
        a1 = NULL;
    }
    return (void *)a1;
}

void sub_14126f710(struct class_1466beb80 *a1, struct s_14126f710_1 *a2)
{
    float v1, v2, v6;
    uint128_t v3, v4, v5;
    struct s_14126f710_33 *v7;
    uint32_t v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_a8;
    uint8_t local_98[40];
    uint8_t local_48[16];
    uint128_t local_38;

    VCALL(a2, 138)(a2, &local_a8, 0);
    v1 = a1->f0x324_f32;
    if (v1 != 0.0f) {
        v2 = v1 + -2.0f;
        v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 816), local_a8);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v2)), 0, 32)));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= v6 * v6)) {
            return;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 816) = local_a8;
    sub_14038bda0(((struct s_14038bda0_0 *)(local_98)));
    *(ptr_u *)local_98 = a2;
    *(uint32_u *)&local_98[32] = 0x3fff;
    v7 = (struct s_14126f710_33 *)sub_144e24670(a2->f0x9c_32);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = v7->f0x3030_32;
        if (v8 != 0) {
            v9 = v8;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint32_u *)&local_98[32] & 0xfffff7ff;
            } else {
                v10 = 0x37ff;
            }
            v11 = v7->f0xe88_32;
            v12 = (v11 & 0x800) | v10;
            *(uint32_u *)&local_98[32] = v12;
            if (a2->f0xfa_8 == 8) {
                v13 = v12;
                v14 = 4096;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v15 = v7->f0xe88_32;
                    v13 = *(uint32_u *)&local_98[32];
                } else {
                    v15 = v11;
                    v13 = v12;
                }
                v14 = v15 & 0x1000;
            }
            v9 = (v13 & 0xffffefff) | v14;
        }
        *(uint32_u *)&local_98[32] = v9;
    }
    if ((a1->f0x143_8 & 4) != 0) {
        *(uint8_t *)&local_98[24] = *(uint8_t *)&local_98[24] & 0xbf;
    } else if (sub_14126a9a0(a1, a2) >> 41 != 0) {
        *(uint8_t *)&local_98[24] = *(uint8_t *)&local_98[24] & 0xbf;
    } else {
        *(uint8_t *)&local_98[24] = *(uint8_t *)&local_98[24] | 0x40;
    }
    local_38 = local_a8;
    sub_14038cad0(((struct s_14038cad0_0 *)(local_98)), &local_38);
    a1->f0x324_32 = *(uint32_u *)&local_98[36];
    VCALL(a2, 138)(a2, local_48, 1);
    sub_14038cad0(((struct s_14038cad0_0 *)(local_98)), local_48);
    a1->f0x324_f32 = f32_min_x86(a1->f0x324_f32, *(float_u *)&local_98[36]);
    return;
}

int8_t sub_14126f950(void *a1, struct s_14126f950_1 *a2, struct s_14126f950_2 *a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v8, v20, v24;
    void *v2;
    uint64_t v5, v11, v21, v27;
    struct s_14126f950_33 *v6;
    uint16_t v7, v23;
    bool v9, v25, v26;
    uint8_t v10;
    struct s_14126f950_1 *v12, *v28;
    float v13, v18, v19, v29, v34, v35;
    uint128_t v14, v15, v16, v17, v30, v31, v32, v33;
    struct s_14126f950_34 *v22;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint8_t local_b0[8];

    *(uint64_u *)&local_c8[8] = a4;
    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x2c_8 > 2 || a3->f0x2c_8 > 2), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((void *)a2 == a3), 0)) {
        v1 = 0;
        return 1;
    }
    if ((uint8_t)sub_1409def80(a2, a3) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v3 = (int16_t)a2->f0x26_16;
    v4 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v3 << 5) + 4);
    v5 = (uint64_t)v4 & 0xffff;
    if (v5 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v5 > 4799) {
        return 0;
    }
    v6 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(a1)) + (v5 << 3) + 3120)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x8_16;
    v8 = v4 >> 16;
    v9 = v7 != 0;
    v10 = v6->f0x48_16 != 0;
    if (v8 >= v7 || (v9 | v10) == 0) {
        return 0;
    }
    v11 = v6->f0x0_64;
    *(uint64_u *)local_c8 = (uint64_t)v8 * 52 + v11;
    if (v11 == 0) {
        return 0;
    }
    local_b8 = (uint64_t)a2;
    v12 = a2;
    v13 = 0.0f;
    for (;;) {
        v14 = v_fsub32x4(*(uint128_u *)*(uint64_u *)local_c8, *(uint128_u *)v12);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32(rsqrtss((uint32_t)v17));
        v19 = v13 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32)));
        v13 = v19;
        if (!(v19 > 3.4028235e38f)) {
            if (__builtin_expect(!!((void *)v12 == a3), 0)) {
                if (__builtin_expect(!!(*(uint64_u *)&local_c8[8] == 0), 1)) {
                    return 1;
                }
                v1 = 1;
                break;
            }
            if ((uint8_t)sub_1454432a0(a1, &local_b8, local_c8, local_b0, ((uint64_t)(a2))) != 0) goto continue_14126fb25;
        }
    L_14126fb3f:
        if (a2->f0x2c_8 == 1) {
            return 0;
        }
        v20 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)(v3 + 1) << 5) + 4);
        v21 = (uint64_t)v20 & 0xffff;
        if (v21 == 0xffff || (uint32_t)v21 > 4799) {
            return 0;
        }
        v22 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(a1)) + (v21 << 3) + 3120)));
        if (v22 == NULL) {
            return 0;
        }
        v23 = v22->f0x8_16;
        v24 = v20 >> 16;
        v25 = v23 != 0;
        v26 = v22->f0x48_16 != 0;
        if (v24 >= v23 || (v25 | v26) == 0) {
            return 0;
        }
        v27 = v22->f0x0_64;
        *(uint64_u *)local_c8 = (uint64_t)v24 * 52 + v27;
        if (v27 == 0) {
            return 0;
        }
        local_b8 = (uint64_t)a2;
        v28 = a2;
        v29 = 0.0f;
        for (;;) {
            v30 = v_fsub32x4(*(uint128_u *)*(uint64_u *)local_c8, *(uint128_u *)v28);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = as_f32(rsqrtss((uint32_t)v33));
            v35 = v29 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v33)), 0, 32) & insert128(v33, as_u32(f32_fma(f32_fma(-0.5f, v34 * v34 * as_f32((uint32_t)v33), 0.5f), v34, v34) * as_f32((uint32_t)v33)), 0, 32)));
            v29 = v35;
            if (v35 > 3.4028235e38f) {
                return 0;
            }
            if ((void *)v28 == a3) {
                if (*(uint64_u *)&local_c8[8] == 0) {
                    return 1;
                }
                v1 = 0;
                *(uint32_u *)*(uint64_u *)&local_c8[8] = v1;
                return 1;
            }
            if ((uint8_t)sub_1454432a0(a1, &local_b8, local_c8, local_b0, ((uint64_t)(a2))) == 0) {
                return 0;
            }
            v28 = (struct s_14126f950_1 *)local_b8;
            if (((v28 == NULL) | (v28->f0x2c_8 > 2)) != 0) {
                return 0;
            }
        }
    continue_14126fb25:
        v12 = (struct s_14126f950_1 *)local_b8;
        if (((v12->f0x2c_8 < 3) & (v12 != NULL)) == 0) goto L_14126fb3f;
    }
    *(uint32_u *)*(uint64_u *)&local_c8[8] = v1;
    return 1;
}

void sub_14126fce0(struct class_1466beb80 *a1, struct s_14126fce0_1 *a2)
{
    struct s_14126fce0_32 *v1;
    void *v2, *v11, *v13;
    uint32_t v3, v5, v9, v10;
    struct s_14126fce0_35 *v4;
    struct s_14126fce0_36 *v6;
    float v7;
    uint8_t v8, v15, v16;
    struct s_14126fce0_33 *v12;
    struct s_14126fce0_34 *v14;
    uint64_t v17, v18;
    struct s_14126fce0_37 *v19;
    uint16_t v20;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[17];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14126b4e0(a1, a2);
    sub_14126e710(a2->f0x9c_32);
    v1 = (struct s_14126fce0_32 *)a1->f0x3a8_64;
    v2 = (void *)sub_1449a9860((uint16_t)v1->f0x130_32, v1->f0x1a8_64);
    if (v2 != NULL) {
        VCALL(v2, 5)(v2, v1->f0x700_64);
    }
    sub_14126ae60(a1, a2);
    v3 = a1->f0x488_32;
    if ((uint8_t)sub_14126bf40(v3) == 0) {
        if (v3 != 1) {
            v4 = (struct s_14126fce0_35 *)a1->f0x20_64;
            v5 = a1->f0x68_32;
            if ((uint8_t)sub_1421347c0(v4, v5) == 0) {
                sub_144ecf9b0();
                return;
            }
            if (__builtin_expect(!!(((v4 == NULL) | (v5 == 0)) == 0), 1)) {
                if ((v4->f0xd0_32 & 0x7ff) == 515) {
                    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_68);
                    sub_1402f1240(v4, local_68);
                    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_78);
                    sub_1452fe170(v4, local_78);
                    if ((*(uint8_t *)(a1->f0x3a8_64 + 20) & 0x10) == 0) {
                        v6 = (struct s_14126fce0_36 *)sub_144fe39f0(a2->f0x9c_32);
                        if (v6 == NULL) {
                            v7 = 5.0f;
                        } else {
                            v8 = v6->f0x60_32;
                            if ((v8 & 2) == 0) {
                                v7 = 5.0f;
                            } else {
                                v7 = *(float_u *)(g_14616c1a8 + ((uint64_t)((v8 & 4) == 0) << 2));
                            }
                        }
                        sub_1453e5ef0(v4, f32_min_x86(a1->f0x1d4_f32, v7));
                    }
                }
            }
            if (a1->f0x488_32 != 3) {
                sub_144ecf9b0();
                return;
            }
            if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 515) == 0) {
                sub_144ecf9b0();
                return;
            }
        } else if ((uint8_t)sub_140c3d4e0(a2->f0x9c_32, 516, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
            v9 = a1->f0x3f8_32;
            if (v9 != 8 && v9 != 2) {
                sub_144ecf9b0();
                return;
            }
            v10 = *(uint32_u *)&g_14abbef40;
            if (v10 <= a1->f0x31c_32) {
                sub_144ecf9b0();
                return;
            }
            v11 = ((char *)((void *)a1)) + 592;
            a1->f0x31c_32 = v10 + 1000;
            sub_14126cf30(((struct s_1402f2cc0_37 *)(v11)));
            sub_141272700(((struct s_1402f2cc0_37 *)(v11)));
            if (a1->f0x2a0_64 == 0) {
                sub_144ecf9b0();
                return;
            }
            sub_140e01f30(a1, a1->f0x3f8_32);
            sub_144ecf9b0();
            return;
        }
    } else {
        v12 = (struct s_14126fce0_33 *)a1->f0x2a0_64;
        if (v12 != NULL) {
            v13 = ((char *)((void *)a1)) + 592;
            if ((v12->f0x100_8 & 0x40) != 0) {
                sub_141272700(((struct s_1402f2cc0_37 *)(v13)));
                v12 = (struct s_14126fce0_33 *)a1->f0x2a0_64;
                if (__builtin_expect(!!(v12 == NULL), 0)) {
                    if ((uint8_t)sub_1449a9870(a1->f0x488_32, a2->f0xe8_32) == 0) goto L_1412700a9;
                    sub_1449a9890(a1, a2->f0x9c_32);
                    sub_144ecf9b0();
                    return;
                }
            }
            v14 = (struct s_14126fce0_34 *)sub_14120ab50(v12->f0x18_32);
            if (v14 != NULL) {
                v15 = v14->f0x18_8;
                if ((v15 & 0xfe) != 2) {
                    v16 = 0;
                } else {
                    v17 = sub_144eae890(v14->f0x4_32);
                    v16 = v17 != (uint64_t)a2;
                }
                if (v15 == 4 || v16 != 0) {
                    v18 = sub_144eae890(v14->f0x4_32);
                    if (v18 != 0) {
                        sub_14051f9f0(((struct s_14051f9f0_0 *)(local_58)));
                        *(uint64_u *)local_58 = v18;
                        *(uint8_t *)&local_58[16] = 1;
                        *(uint32_u *)&local_58[12] = 3;
                        *(uint8_t *)&local_58[9] = *(uint8_t *)&local_58[9] | 0xf0;
                        sub_14051fcb0(((struct s_14051fcb0_0 *)(a1->f0x3a8_64 + 7856)), ((struct s_14051fcb0_1 *)(local_58)), 0);
                    }
                    sub_141272700(((struct s_1402f2cc0_37 *)(v13)));
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
                    sub_144ecf9b0();
                    return;
                }
            }
            if ((uint8_t)sub_142134610(a1, a2, ((struct s_140014c20_0 *)(v12))) != 0) goto L_b39;
        }
        v19 = (struct s_14126fce0_37 *)sub_14126f6e0(((struct s_14126bf90_32 *)(a1->f0x20_64)), a1->f0x68_32);
        if (v19 == NULL) goto L_1412700a9;
        if ((v19->f0x27a_8 & 0x40) != 0) {
            if ((uint8_t)sub_1449a9870(a1->f0x488_32, a2->f0xe8_32) != 0) {
                sub_1449a9910(((struct s_14013d480_33 *)(v19)));
                v20 = a1->f0x2d8_16;
                if ((int8_t)v20 >= 0) {
                    a1->f0x2d8_16 = (uint32_t)v20 | 0x80;
                }
            }
        }
        if (v19->f0x230_8 != 1) {
            sub_144ecf9b0();
            return;
        }
        if (__builtin_expect(!!((int8_t)a1->f0x2d8_8 <= -1), 0)) {
            if ((uint8_t)sub_1449a9870(a1->f0x488_32, a2->f0xe8_32) != 0) {
                sub_1449a9890(a1, a2->f0x9c_32);
                sub_144ecf9b0();
                return;
            }
        }
    L_b39:
        if ((a1->f0x2f0_8 & 1) != 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
        }
    }
    sub_145e88a10(a1, a2);
    sub_144ecf9b0();
    return;
L_1412700a9:
    sub_140e01f30(a1, 1);
    sub_141270f90(a1, a2);
    sub_144ecf9b0();
    return;
}

int32_t sub_1412700e0(struct class_1466beb80 *a1, struct s_1412700e0_1 *a2)
{
    uint32_t v1, v8;
    struct s_1412700e0_32 *v2;
    uint8_t v3;
    uint64_t v4, v6;
    struct class_1466c1590 *v5;
    struct s_14126a640_0 *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x3a8_64 == 0), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_1412700e0_32 *)sub_1450572a0(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x10_8 & 4) == 0), 0)) {
            sub_140407ee0(v2, 1, 0, -1.0f);
        }
        a1->f0x2b0_64 = (uint64_t)a2;
        v3 = a2->f0xfa_8;
        if (v3 <= 6) {
            if (__builtin_expect(!!(((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1), 0)) {
                v4 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
                goto L_b8;
            }
        }
        if (__builtin_expect(!!((*(uint8_t *)(a1->f0x3a8_64 + 17) & 8) == 0), 0)) {
            if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
                v5 = (struct class_1466c1590 *)sub_14130ca10();
                if (v5 != NULL) {
                    ((struct class_1466c1590 *)(v5))->ctor(2);
                }
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v5)), 0);
                a1->f0xca_8 = a1->f0xca_8 | 2;
            }
        } else {
            v6 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
        }
    L_b8:
        if (a1->f0x68_32 == 0) {
            v7 = NULL;
        } else {
            v7 = (struct s_14126a640_0 *)a1->f0x20_64;
        }
        if (__builtin_expect(!!((uint8_t)sub_14126a640(v7) != 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
            a1->f0xca_8 = a1->f0xca_8 | 2;
        }
        if ((~a1->f0x140_32 & 0x4080) != 0) {
            v1 = 0;
        } else {
            v8 = a1->f0x2f0_32;
            if ((v8 >> 8) & 1) {
                v1 = 0;
            } else {
                a1->f0x2f0_16 = v8 | 0x100;
                v1 = 0;
            }
        }
    }
    sub_144ecf9b0();
    return v1;
}

int32_t class_1463ccba0::vf4(uint64_t a2, int32_t a3, void *a4, uint64_t a5)
{
    struct class_1463ccba0 *self = this;
    void *v1, *v26, *v35, *v40, *v51;
    float v2, v9, v29, v39, v48, v49;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v24, v25, v27,
        v31, v34, v36, v37, v38, v42, v44, v45, v46, v47;
    uint8_t v14;
    uint64_t v15, v22, v23, v28, v30, v32, v33;
    uint32_t v41, v43, v50, v52, v53, v54, v55, v56;
    uint32_t v57;
    uint64_t local_140;
    uint128_t local_138;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a5;
    local_140 = a2;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    v2 = self->f0x28_f32;
    v3 = *(uint128_u *)(((char *)((void *)self)) + 64);
    v4 = self->f0x4c_32;
    v5 = *(uint128_u *)&self->f0x50_32;
    v6 = *(uint128_u *)(((char *)((void *)self)) + 96);
    v7 = self->f0x50_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = self->f0x54_f32;
    v10 = (uint128_t)as_u32(f32_fma(-1.5707964f, f32_round_floor(v2 * 0.63661975f), v2)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v11 = tanf(v_select32x4(insert128(0x3f490fdb, (uint32_t)-(int32_t)(0.7853982f < as_f32((uint32_t)v10)), 0, 32), insert128(0x3fc90fdb, as_u32(1.5707964f - as_f32((uint32_t)v10)), 0, 32), v10));
    if (a3 < 1) {
        return 0;
    }
    v12 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v14 = *(uint8_t *)&g_147f0de58;
    v15 = (uint32_t)a3;
    *(ptr_u *)&local_128[24] = a4;
    v16 = v_fmuladd32x4(v13, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v12, 0x3f80000000000000));
    v17 = v_fadd32x4(v16, v16);
    v18 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v12)));
    v19 = v_fmuladd32x4(v18, v8, v6);
    v20 = v_fmuladd32x4(v_fneg32x4(v18), v8, v6);
    if (v14 == 0) {
        v21 = (uint128_t)as_u32(v9 + v9);
        v22 = 0;
        v23 = 0;
        v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v25 = 0;
        do {
            *(uint64_u *)&local_128[16] = v23;
            v26 = (void *)((v22 << 4) + local_140);
            for (;;) {
                local_138 = v20;
                v27 = *(uint128_t *)v26;
                local_d8 = v19;
                local_c8 = v27;
                v28 = ((uint64_t)(sub_141c0d530(self, local_128, &local_c8, &local_138, ((uint64_t)(&local_d8)), (uint32_t)v11, ((uint64_t)(&local_108)))));
                if ((v_fcmp_uge32x4(local_108, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                v22 = v22 + 1;
                if (__builtin_expect(!!(v15 == v22), 0)) {
                    if ((*(uint8_t *)&local_128[16] & 1) != 0) {
                        v29 = as_f32((uint32_t)v24);
                        v30 = (uint64_t)local_128;
                        goto L_b20;
                    }
                    return 0;
                }
                v26 = ((char *)(v26)) + 16;
            }
            v31 = *(uint128_t *)local_128;
            if (__builtin_expect(!!((v_fcmp_uge32x4(v31, v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v24 = v31;
            }
            if ((v_fcmp_uge32x4(v25, v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v25 = v31;
            }
            v22 = v22 + 1;
            v23 = (v28 & 0xffffffffffffff00) | 1;
        } while (v22 != v15);
        v29 = as_f32((uint32_t)v24);
        v30 = (uint64_t)local_128;
    } else {
        v32 = v15 << 4;
        v33 = 0;
        v34 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v25 = 0;
        do {
            v35 = (void *)local_140;
            local_138 = v20;
            v36 = *(uint128_t *)(((char *)(v35)) + v33);
            local_f8 = v19;
            local_e8 = v36;
            sub_141c0d530(self, local_128, &local_e8, &local_138, ((uint64_t)(&local_f8)), (uint32_t)v11, ((uint64_t)(&local_108)));
            v37 = *(uint128_t *)local_128;
            if (__builtin_expect(!!((v_fcmp_uge32x4(v37, v34) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v34 = v37;
            }
            if ((v_fcmp_uge32x4(v25, v37) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v25 = v37;
            }
            v33 = v33 + 16;
        } while (v32 != v33);
        v29 = as_f32((uint32_t)v34);
        v30 = (uint64_t)local_128;
    }
L_b20:
    v38 = v_fsub32x4(v19, v20);
    v39 = as_f32((uint32_t)v5) + as_f32((uint32_t)v5);
    v40 = *(ptr_u *)&local_128[24];
    v41 = (uint8_t)(v5 >> 96);
    v42 = v_fmul32x4(v38, v38);
    v43 = (uint64_t)(uint8_t)(v5 >> 96) - 1;
    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v45 = (uint32_t)v44;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = rsqrtps(v46);
    v48 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v44));
    v49 = 1.0f / (v39 / (float)v41);
    v50 = f32_to_i32_trunc(v48 * v29 * v49);
    v51 = (void *)a5;
    *(uint32_u *)v40 = v50 < 0 ? 0 : (v50 < v43 ? v50 : v43);
    v52 = f32_to_i32_trunc(f32_fma(-v48, as_f32((uint32_t)v25), v39) * v49) + 1;
    v53 = v41 - (v41 < v52 ? v41 : v52);
    v54 = v53 < 0 ? 0 : (v53 < v43 ? v53 : v43);
    *(uint32_u *)v51 = v54;
    v55 = *(uint32_u *)v40;
    if (__builtin_expect(!!(v55 <= v54), 1)) {
        v56 = v55;
    } else {
        *(uint32_u *)v40 = v54;
        *(uint32_u *)v51 = v55;
        v56 = *(uint32_u *)v40;
    }
    v57 = (v30 & 0xffffffffffffff00) | 1;
    if (v56 <= -1) {
        *(uint32_u *)v40 = 0;
    }
    return v57;
}

int8_t sub_141270680(struct class_1466beb80 *a1, struct s_1412706c0_1 *a2)
{
    uint128_t v1;
    bool v2;

    v1 = sub_1412707c0(a1, a2);
    v2 = as_f32((uint32_t)sub_1412706c0(a1, a2)) >= as_f32((uint32_t)v1);
    return v2;
}

float sub_1412706c0(struct s_1412706c0_0 *a1, struct s_1412706c0_1 *a2)
{
    float v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x414_f32;
    if (a1->f0x488_32 != 3) {
        v2 = as_u32(v1);
    } else if ((uint8_t)sub_14085f840(a1->f0x1f0_32) == 0) {
        v2 = as_u32(v1);
    } else {
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_68);
        VCALL(a2, 138)(a2, &local_58, (a1->f0x140_32 >> 10) & 1);
        v3 = v_fsub32x4(local_68, local_58);
        VCALL(a2, 142)(a2, &local_68, (a1->f0x140_32 >> 10) & 1);
        v4 = v_shuffle32x4(v_fmul32x4(v3, local_68), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))), 0)) {
            sub_144fe3370(a2, &local_68, &local_6c, 1);
            v2 = as_u32(f32_max_x86(v1, as_f32(local_6c)));
        } else {
            v2 = as_u32(v1);
        }
    }
    return as_f32(v2);
}

float sub_1412707c0(struct s_1412707c0_0 *a1, struct s_1412707c0_1 *a2)
{
    uint128_t v1, v4;
    float v2, v3, v5, v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_78);
    VCALL(a2, 138)(a2, &local_58, (a1->f0x140_32 >> 10) & 1);
    v1 = v_fsub32x4(local_78, local_58);
    if (a1->f0x488_32 != 3) {
        v2 = 0.0f;
    } else if ((a2->f0xb4_32 & 0x3e) != 52) {
        v2 = 0.0f;
    } else {
        local_68 = local_78;
        if (__builtin_expect(!!((uint8_t)sub_1454ada80(((struct s_140025f40_2 *)(&local_68)), 0) != 0), 0)) {
            v3 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
            v2 = as_f32((uint32_t)-(int32_t)(3.0f < v3) & as_u32(v3 * 10.0f));
        } else {
            v2 = 0.0f;
        }
    }
    v4 = v_fmul32x4(v1, v1);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) + v2;
}

void sub_1412708d0(struct class_1466beb80 *a1, struct s_1412708d0_1 *a2)
{
    void *v1, *v3;
    struct s_1412708d0_32 *v2, *v13;
    uint16_t v4, v6, v21, v22;
    uint64_t v5, v8, v10, v11, v12, v15, v16, v19;
    struct s_14126a640_0 *v7;
    struct s_1412708d0_34 *v9;
    int32_t v14, v17, v18, v20;
    struct s_1412708d0_33 *v23;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((char *)((void *)a2)) + 112;
    local_b8 = *(uint128_t *)v1;
    v2 = (struct s_1412708d0_32 *)a1->f0x3b0_64;
    sub_144dc3790(&local_b8, &local_38);
    local_c8 = local_38;
    if ((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(((char *)((void *)v2)) + 2532)), &local_c8) != 0) {
        if (*(uint32_u *)(((char *)((void *)v2)) + ((int64_t)(int32_t)v2->f0xe4_32 << 2) + 256) == 10) {
            v3 = ((char *)((void *)a1)) + 768;
            sub_1412711d0(a1, a2, ((char *)((void *)a1)) + 788, ((char *)((void *)a1)) + 784, ((uint64_t)(v3)));
            local_d8 = *(uint128_t *)v1;
            sub_144dc3790(&local_d8, local_48);
            if (__builtin_expect(!!((uint8_t)sub_14522b360(((void *)(*(uint64_u *)&g_14a9e88c0)), *(uint32_u *)local_48, *(uint32_u *)&local_48[4]) == 0), 0)) {
                v4 = a1->f0x2d8_16;
                if (((uint8_t)v4 & 0x40) != 0) {
                    v5 = 8;
                    goto L_b19;
                }
                v6 = (uint32_t)v4 | 0x40;
                a1->f0x2d8_16 = v6;
                v5 = 8;
                goto L_b19;
            }
            if (a1->f0x68_32 == 0) {
                v7 = NULL;
            } else {
                v7 = (struct s_14126a640_0 *)a1->f0x20_64;
            }
            if (__builtin_expect(!!((uint8_t)sub_14126a640(v7) != 0 || a1->f0x488_32 == 4), 0)) {
                if ((uint8_t)sub_14126abe0(a1) == 0 && a1->f0x4c4_32 == 1) {
                    if ((uint8_t)sub_141270680(a1, a2) != 0) {
                        sub_14126b4e0(a1, a2);
                        sub_14126c3a0(a1, a2);
                        v8 = 9;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
                        sub_144ecf9b0();
                        return;
                    }
                }
            }
            if (__builtin_expect(!!((a1->f0x2d8_8 & 1) != 0), 0)) {
                v5 = 8;
                goto L_b19;
            }
            v9 = (struct s_1412708d0_34 *)sub_144eb34d0(a2->f0x9c_32);
            if (__builtin_expect(!!(v9 != NULL && v9->f0x104_16 != 0xffff), 0)) {
                v10 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
                sub_144ecf9b0();
                return;
            }
            if (__builtin_expect(!!((uint8_t)sub_141270ce0(((struct s_14057bf40_0 *)(a1->f0x3b0_64))) != 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_141270e30(a1, a2) == 0), 1)) {
                    sub_14126e740(a1, a2);
                    if ((a1->f0x2d8_8 & 4) != 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    v11 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
                    sub_144ecf9b0();
                    return;
                }
            }
            local_e8 = *(uint128_t *)v1;
            sub_144dc3790(&local_e8, local_58);
            if ((uint8_t)sub_1452fb540(local_58) == 0) {
                v12 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
                sub_144ecf9b0();
                return;
            }
            v13 = (struct s_1412708d0_32 *)a1->f0x3b0_64;
            v14 = v13->f0x418_32;
            if (!(v14 == 10)) {
                v17 = v14;
            } else {
                local_68 = *(uint128_t *)v3;
                if ((uint8_t)sub_1457489c0(a2, &local_68) != 0) {
                    v15 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15);
                    sub_144ecf9b0();
                    return;
                }
                if ((a1->f0xd0_32 & 0xfe000000) == 0x8000000) {
                    v16 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
                    sub_144ecf9b0();
                    return;
                }
                v13 = (struct s_1412708d0_32 *)a1->f0x3b0_64;
                v17 = v13->f0x418_32;
            }
            if (v17 == 1) {
                sub_144ecf9b0();
                return;
            }
            if (v17 == 10 && v13->f0x41c_32 == 11) {
                if ((uint8_t)sub_14586d520(v13) != 0) {
                    sub_145748930(a1, a2, ((struct s_1400044d0_16 *)(v3)));
                    sub_144ecf9b0();
                    return;
                }
                v13 = (struct s_1412708d0_32 *)a1->f0x3b0_64;
            }
            v18 = v13->f0x41c_32;
            if (v18 == 10) {
                local_78 = *(uint128_t *)v3;
                VCALL(a2, 138)(a2, local_88, 0);
                if (__builtin_expect(!!((uint8_t)sub_1412730d0(local_88, &local_78) != 0 && a2->f0xfa_8 != 1), 1)) {
                    v19 = 2;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v19);
                    sub_144ecf9b0();
                    return;
                }
                v13 = (struct s_1412708d0_32 *)a1->f0x3b0_64;
                v20 = v13->f0x41c_32;
            } else {
                v20 = v18;
            }
            if (v20 == 11) {
                if ((uint8_t)sub_14586d520(v13) == 0) {
                    local_98 = *(uint128_t *)v3;
                    VCALL(a2, 138)(a2, local_a8, 0);
                    if ((uint8_t)sub_1412730d0(local_a8, &local_98) != 0) {
                        v5 = 8;
                        goto L_b19;
                    }
                    v21 = a1->f0x2d8_16;
                    if (((uint8_t)v21 & 0x20) != 0) {
                        v5 = 8;
                        goto L_b19;
                    }
                    v22 = (uint32_t)v21 | 0x20;
                    a1->f0x2d8_16 = v22;
                    v5 = 8;
                    goto L_b19;
                }
                v20 = *(uint32_u *)(a1->f0x3b0_64 + 1052);
            }
            if (v20 == 0) {
                sub_145748930(a1, a2, ((struct s_1400044d0_16 *)(v3)));
                sub_144ecf9b0();
                return;
            }
            if (v20 - 10 < 2) {
                sub_145748930(a1, a2, ((struct s_1400044d0_16 *)(v3)));
                sub_144ecf9b0();
                return;
            }
            sub_144ecf9b0();
            return;
        }
    }
    if ((uint8_t)sub_1402f9900(v2) == 0) {
        sub_144ecf9b0();
        return;
    }
    v23 = (struct s_1412708d0_33 *)sub_144e24670(a2->f0x9c_32);
    if (v23 == NULL) {
        v5 = 8;
    } else {
        sub_14038b5b0(((void *)(v23->f0x700_64)));
        v5 = 8;
    }
L_b19:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
    sub_144ecf9b0();
    return;
}

int32_t sub_141270ce0(struct s_141270ce0_0 *a1)
{
    uint64_t rdi;
    struct s_141270ce0_32 *v1, *v6;
    uint64_t v2, v4, v7;
    void *v3;
    uint32_t v5;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_48[32];

    v1 = (struct s_141270ce0_32 *)a1->f0x408_64;
    v2 = sub_144e24670(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    v3 = (void *)(v2 + 4288);
    v4 = sub_14522b240(v3, 3, 0.0f);
    v5 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    if ((uint8_t)sub_14522b240(v3, 0, 0.0f) != 0) {
        return v5;
    }
    sub_1402c1010(((struct s_1400095e0_35 *)(local_78)));
    *(uint8_t *)&local_78[24] = *(uint8_t *)&local_78[24] | 8;
    *(uint64_u *)local_48 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_48[24] = 0xff7fffffff7fffff;
    sub_144eb41a0(v1, local_48, 1);
    *(float_u *)&local_78[28] = f32_fma(*(float_u *)&local_48[24] - *(float_u *)&local_48[8], 0.5f, 1.0f);
    v6 = (struct s_141270ce0_32 *)a1->f0x408_64;
    v7 = sub_144fe3840(v6, 0);
    VCALL(v6, 138)(v6, &local_88, (uint32_t)v7);
    *(uint128_t *)local_78 = local_88;
    if ((uint8_t)sub_1402c1040(((struct s_1402c1040_0 *)(local_78))) != 0) {
        return v5;
    }
    local_98 = *(uint128_t *)(a1->f0x408_64 + 112);
    sub_144dc3790(&local_98, local_78);
    if ((uint8_t)sub_1402c1040(((struct s_1402c1040_0 *)(local_78))) != 0) {
        return v5;
    }
    return 0;
}

int8_t sub_141270e30(struct class_1466beb80 *a1, void *a2)
{
    uint32_t v1, v7, v10, v14;
    void *v2, *v17, *v18;
    uint64_t v3, v11;
    struct s_141270e30_33 *v4;
    struct s_141270e30_32 *v5;
    uint16_t v6, v13;
    uint8_t v8;
    bool v9, v15, v16;
    struct s_141270e30_34 *v12;
    uint128_t v19, v20;
    uint128_t local_28;

    v1 = a1->f0x310_32;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = NULL;
    } else if ((uint32_t)v3 > 4799) {
        v4 = NULL;
    } else {
        v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) + 3120)));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v6 != 0;
            v9 = v5->f0x48_16 != 0;
            if (v7 >= v6 || (v8 | v9) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_141270e30_33 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            }
        }
    }
    v10 = a1->f0x314_32;
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff || (uint32_t)v11 > 4799) {
        return 0;
    }
    v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v11 << 3) + 3120)));
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x8_16;
    v14 = v10 >> 16;
    v15 = v13 != 0;
    v16 = v12->f0x48_16 != 0;
    if (v14 >= v13 || (v15 | v16) == 0 || v4 == NULL) {
        return 0;
    }
    v17 = (void *)v12->f0x0_64;
    if (__builtin_expect(!!(v17 == NULL), 1)) {
        return 0;
    }
    if (v4->f0x2b_8 <= 4) {
        return 0;
    }
    v18 = ((char *)(v17)) + (uint64_t)v14 * 52;
    if (*(uint8_t *)(((char *)(v18)) + 43) >= 5) {
        if ((v4->f0xc_32 & 0x80000010) != 16 && (*(uint32_u *)(((char *)(v18)) + 12) & 0x80000010) != 16) {
            VCALL(a2, 138)(a2, &local_28, (a1->f0x140_32 >> 10) & 1, v18);
            v19 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 768));
            v20 = v_fmul32x4(v19, v19);
            return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 56.25f;
        }
    }
    return 0;
}

void *sub_141270f90(struct class_1466beb80 *a1, struct s_141270f90_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v5;
    uint64_t v3;
    struct s_141270f90_32 *v4, *v6;
    uint16_t v7;
    uint8_t local_168[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    v1 = a1->f0x140_32;
    *(uint128_t *)&local_168[48] = 0;
    *(uint32_u *)&local_168[88] = 0;
    *(uint32_u *)&local_168[64] = v1;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[96] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    v2 = a1->f0x230_8;
    *(uint8_t *)&local_168[304] = v2;
    *(uint32_u *)&local_168[92] = a1->f0x454_32;
    if ((v1 >> 17) & 1) {
        *(uint32_u *)&local_168[64] = v1 & 0xfffdffff;
    }
    if (v2 != 0) {
        *(uint8_t *)&local_168[304] = 0;
    }
    v3 = sub_14126a9a0(a1, a2);
    v4 = (struct s_141270f90_32 *)a1->f0x20_64;
    v5 = a2->f0xfa_8;
    v6 = a1->f0x68_32 != 0 ? v4 : NULL;
    if (__builtin_expect(!!((uint8_t)((((uint64_t)a2 & 0xffffffffffffff00) | v5) - 5) > 1), 1)) {
        if ((uint8_t)sub_14126a640(v6) == 0 || (v6->f0xc0_8 & 2) != 0) {
            v4 = (struct s_141270f90_32 *)sub_141212e60(v5, ((struct s_140fdecc0_1 *)(local_168)));
            if (v4->f0x318_64 != v3) {
                v4->f0x338_8 = v4->f0x338_8 | 0x40;
            }
            v4->f0x318_64 = v3;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v4, 0);
        } else {
            if (v6->f0x318_64 != v3) {
                v6->f0x338_8 = v6->f0x338_8 | 0x40;
            }
            v6->f0x318_64 = v3;
            sub_140fdecc0(v6, ((struct s_140fdecc0_1 *)(local_168)));
        }
        if ((a1->f0x488_32 & 0xfffffffe) == 6) {
            v4->f0x338_8 = v4->f0x338_8 | 1;
        }
        if ((a1->f0x2f0_8 & 4) != 0) {
            v4->f0x338_8 = v4->f0x338_8 | 0x10;
            v7 = a1->f0x2f0_16;
            if (((uint8_t)v7 & 4) != 0) {
                a1->f0x2f0_16 = v7 & 0xfffb;
            }
        }
    } else {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141212e60(v5, ((struct s_140fdecc0_1 *)(local_168))))), 0);
        v4 = NULL;
    }
    return (void *)v4;
}

void sub_1412711d0(struct class_1466beb80 *a1, struct s_1412711d0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1412711d0_33 *v1;
    void *v2;
    uint32_t v3;
    uint16_t v4;
    uint64_t v5, v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1412711d0_33 *)sub_140a71560(*(uint32_u *)(a1->f0x3b0_64 + 2536));
    if (v1 != NULL) {
        v2 = (void *)a5;
        *(uint32_u *)a3 = v1->f0x14_32;
        v3 = *(uint32_u *)(a1->f0x3b0_64 + 2532);
        *(uint32_u *)a4 = v3;
        v4 = a1->f0x2d8_16;
        if (((uint8_t)v4 & 1) == 0) {
            v5 = v3;
        } else {
            a1->f0x2d8_16 = v4 & 0xfffe;
            v5 = *(uint32_u *)a4;
        }
        sub_141271450(v5, *(uint32_u *)a3, &local_a8, &local_b8, ((uint64_t)(&local_c8)), ((uint64_t)(&local_d8)));
        VCALL(a2, 138)(a2, &local_e8, 0);
        v6 = sub_144fe3840(a2, 0);
        VCALL(a2, 142)(a2, &local_f8, (uint32_t)v6);
        v7 = local_a8;
        v8 = local_b8;
        v9 = v_fmuladd32x4(local_f8, u128(0x4040000040400000, 0x4040000040400000), local_e8);
        v10 = v_fsub32x4(local_c8, v7);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v9, v7), v10), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v16 = rcpps(v15);
        v17 = v_fmuladd32x4(v10, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7);
        v18 = v_fsub32x4(local_d8, v8);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v9, v8), v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v24 = rcpps(v23);
        v25 = v_fmuladd32x4(v18, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v23) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8);
        v26 = v_fsub32x4(v9, v17);
        v27 = v_fsub32x4(v9, v25);
        v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
        *(uint128_t *)v2 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v25, v17);
    }
    return;
}

void sub_141271450(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v15, *v16;
    uint32_t v4, v8, v11, v14;
    struct s_144eb5520_1 *v5;
    struct s_141271450_32 *v6;
    uint16_t v7, v13;
    uint8_t v9, v23, v24;
    bool v10;
    struct s_141271450_33 *v12;
    struct s_141271450_34 *v17;
    uint128_t v18, v19, v27, v28, v29, v30, v31, v32, v33;
    float v20, v21, v22, v26;
    int32_t v25;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = a1 & 0xffff;
    if (v4 == 0xffff) {
        v5 = NULL;
    } else if (v4 > 4799) {
        v5 = NULL;
    } else {
        v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) + 3120)));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x8_16;
            v8 = a1 >> 16;
            v9 = v7 != 0;
            v10 = v6->f0x48_16 != 0;
            if (v8 >= v7 || (v9 | v10) == 0) {
                v5 = NULL;
            } else {
                v5 = (struct s_144eb5520_1 *)((uint64_t)v8 * 52 + v6->f0x0_64);
            }
        }
    }
    v11 = a2 & 0xffff;
    if (v11 == 0xffff || v11 > 4799) {
        return;
    }
    v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v11 << 3) + 3120)));
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x8_16;
    if (((v12->f0x48_16 != 0) | (v13 != 0)) != 1) {
        return;
    }
    v14 = a2 >> 16;
    if (v14 >= v13 || v5 == NULL) {
        return;
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 == NULL) {
        return;
    }
    v16 = ((char *)(v15)) + (uint64_t)v14 * 52;
    v17 = (struct s_141271450_34 *)sub_144eb5520(v3, v5, ((struct s_14006a390_1 *)(v16)));
    if (v17 == NULL) {
        return;
    }
    v18 = *(uint128_u *)v5;
    v19 = v_fsub32x4(*(uint128_u *)v16, v18);
    if (__builtin_expect(!!((v17->f0x14_8 & 0x20) != 0), 0)) {
        v20 = v17->f0x8_f32 * 0.5f;
        v21 = v20;
    } else {
        v23 = v17->f0x1b_8;
        v22 = v17->f0x8_f32;
        v24 = v17->f0x1a_8;
        if (v23 == 0) {
            v25 = v24;
        } else {
            if (v24 != 0) {
                v26 = v17->f0xc_f32 * 0.5f;
                v20 = f32_fma(v22, (float)(int32_t)(uint32_t)v24, v26);
                v21 = f32_fma(v22, (float)(int32_t)(uint32_t)v23, v26);
                goto L_b21;
            }
            v25 = v23;
        }
        v20 = (float)v25 * 0.5f * v22;
        v21 = v20;
    }
L_b21:
    v27 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), 0x3f800000));
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), 0x3f800000);
    v33 = v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v18);
    *(uint128_t *)v2 = v_fmuladd32x4(v32, v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0), v18);
    *(uint128_t *)v1 = v33;
    *(uint128_t *)a3 = v_fadd32x4(v33, v19);
    *(uint128_t *)a4 = v_fadd32x4(v19, *(uint128_u *)v2);
    return;
}

__regs_t sub_1412716e0(struct class_1466beb80 *a1)
{
    uint128_t xmm0;
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 == 0x240000) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)a1)) + 592;
        sub_14126bd20(((struct s_1402f2cc0_37 *)(v3)));
        ((void (*)(FD_ANYARGS))sub_141272700)(v3,   &xmm0,   &v2);
        if (a1->f0x2a0_64 != 0) {
            return __tailcall(sub_140e01f30(a1, a1->f0x270_32 == 64 ? (uint32_t)8 : 2));
        }
    }
    return __regs(  v2,   xmm0);
}

int32_t sub_141271750(struct class_1466beb80 *a1, struct s_141271750_1 *a2)
{
    uint8_t v1, v4, v6, v8, v11;
    uint32_t v2, v12, v15, v19, v20, v22, v25;
    struct s_141271750_32 *v3;
    struct s_141271750_33 *v5;
    struct s_141271750_34 *v7;
    uint128_t v9, v10, v14;
    uint64_t v13, v24, v27, v28, v30;
    struct s_140c8c650_0 *v16;
    uint16_t v17, v18, v21, v23;
    void *v26;
    bool v29;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0xfa_8;
    if (v1 != 0) {
        if (v1 > 14) goto L_b9;
        if (!(((uint32_t)0x718c >> ((uint32_t)v1 & 0x1f)) & 1)) goto L_b9;
    }
    if (v1 <= 11) {
        v2 = a2->f0x9c_32;
        v3 = (struct s_141271750_32 *)sub_144eb34d0(v2);
        if (v3 != NULL && (v3->f0x10_8 & 2) != 0) {
            v4 = v3->f0x104_16 == 0xffff;
        } else {
            v4 = 0;
        }
        v5 = (struct s_141271750_33 *)sub_144fe39f0(v2);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x61_8 >> 7;
        }
        v7 = (struct s_141271750_34 *)sub_144eb3750(v2);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = (uint8_t)sub_144e52850(v7->f0x9c_32);
        }
        sub_144fe3470(local_98, a2, 0);
        v9 = *(uint128_t *)local_98;
        v10 = v_fmul32x4(v9, v9);
        v11 = (v6 | v8) & (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
        if (__builtin_expect(!!((v4 | v11) == 1), 0)) {
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, local_48);
            sub_14126cda0(local_98, local_48);
            v12 = *(uint32_u *)local_98;
            if (v11 != 0) {
                v13 = ((uint64_t)(sub_14120ab50(v12)));
                if (v13 == 0) goto L_b9;
                sub_140950650(*(uint32_u *)v13, local_98);
                v14 = v_fmul32x4((uint128_t)*(uint64_u *)local_98, *(uint128_u *)(((char *)((void *)a2)) + 80));
                if ((!(0.87f > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) & (v12 < 0xff000000)) == 0) goto L_b9;
            } else if (v12 > 0xfeffffff) goto L_b9;
            if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                v15 = 2;
                sub_144ecf9b0();
                return v15;
            }
            v16 = (struct s_140c8c650_0 *)sub_141bae830(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2);
            if (v16 != NULL) {
                sub_140c8c650(v16, 1, 0xffffffff, v12, 1, 1, 1);
            }
        }
    }
L_b9:
    v17 = a1->f0x2d8_16;
    v18 = v17 & 2;
    if (v18 != 0) {
        v19 = (uint32_t)v17 & 0xfffd;
    } else {
        v19 = v17;
    }
    v20 = v19 | 1;
    v21 = (uint16_t)v19 & 0x20;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = v20 & 0xffdf;
    } else {
        v22 = v20;
    }
    v23 = (uint16_t)v22 & 0x40;
    v24 = ((uint64_t)v22 & 0xffffffffffff0000) | v23;
    if (v23 != 0) {
        v22 = v22 & 0xffbf;
    }
    if ((((v18 | v21 | v23) == 0) & (uint8_t)v19) == 0) {
        a1->f0x2d8_16 = v22;
    }
    v25 = a1->f0xd0_32 & 0xfe000000;
    if (v25 == 0x8000000) {
        v26 = (void *)(a1->f0x3b0_64 + 2532);
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = local_58;
        if ((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(v26)), &local_88) != 0) {
            v15 = 0;
            sub_144ecf9b0();
            return v15;
        }
        v27 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v25 == 0x10000000);
        v28 = 0;
    } else {
        v29 = v25 == 0x10000000;
        v27 = (v24 & 0xffffffffffffff00) | (uint8_t)v29;
        if (v29) {
            v30 = (uint32_t)sub_144e24590(a2->f0x9c_32);
            sub_141271a90(a1, a2, v27, v30);
            v15 = 0;
            sub_144ecf9b0();
            return v15;
        }
        v28 = 0;
    }
    sub_141271a90(a1, a2, v27, v28);
    v15 = 0;
    sub_144ecf9b0();
    return v15;
}

void sub_141271a90(struct class_1466beb80 *a1, struct s_141271a90_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_141271a90_33 *v1;
    uint32_t v2;
    struct s_141271a90_34 *v3;
    uint64_t v4, v9;
    struct s_141271a90_36 *v5;
    struct s_141271a90_37 *v6, *v7, *v8;
    uint128_t local_c8;
    uint8_t local_b8[112];

    sub_140cf2340(((struct s_140cf2340_0 *)(local_b8)));
    *(uint32_u *)&local_b8[80] = 1;
    v1 = (struct s_141271a90_33 *)sub_144eb34d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x104_16 == 0xffff), 1)) {
        v2 = 1;
    } else {
        v2 = 3 - (uint32_t)((a1->f0x143_8 & 4) == 0);
    }
    *(uint32_u *)&local_b8[84] = v2;
    v3 = (struct s_141271a90_34 *)a1->f0x3a8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_b8[76] = v3->f0xe88_32;
    v4 = sub_1402fa970(a2, a1->f0x140_32);
    *(uint64_u *)&local_b8[64] = sub_14126a9a0(a1, a2) | v4;
    VCALL(a2, 142)(a2, &local_c8, 0);
    *(uint128_t *)&local_b8[96] = local_c8;
    if (__builtin_expect(!!((uint8_t)sub_14126abe0(a1) != 0), 0)) {
        *(uint8_t *)&local_b8[64] = *(uint8_t *)&local_b8[64] | 8;
    }
    if (__builtin_expect(!!((a1->f0x142_8 & 0x20) != 0), 0)) {
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_c8);
        *(uint128_t *)&local_b8[16] = local_c8;
    }
    v5 = (struct s_141271a90_36 *)sub_144da0df0(a2->f0x9c_32);
    sub_1402fe3a0(((void *)(a1->f0x3b0_64 + 2532)));
    v6 = (struct s_141271a90_37 *)a1->f0x3b0_64;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)v6)) + 2480)));
    v6->f0x418_32 = 0;
    v6->f0x420_8 = 0;
    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)v6)) + 2488)));
    v6->f0x41c_32 = 0;
    v7 = (struct s_141271a90_37 *)a1->f0x3b0_64;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_14586d520(((struct s_14057bf40_0 *)(v7)));
    } else {
        sub_14126cd90(((struct s_14057bf40_0 *)(v7)));
    }
    sub_1402fc4e0(((struct s_14012eab0_0 *)(a1->f0x3b0_64)), ((struct s_1402fc4e0_1 *)(local_b8)));
    v8 = (struct s_141271a90_37 *)a1->f0x3b0_64;
    v9 = sub_144e24590(a2->f0x9c_32);
    v8->f0xb3c_8 = a4;
    v8->f0xb3d_8 = v9;
    sub_1453085b0(v8, v5->f0x68_32);
    return;
}

void sub_141271ca0(struct class_1466beb80 *a1)
{
    struct s_141271ca0_32 *v1;
    uint32_t v2, v3;
    float v4;
    uint128_t v5;
    struct s_141271ca0_33 *v6;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[305];

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_178);
    if (a1->f0x68_32 != 0) {
        v1 = (struct s_141271ca0_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            if ((v1->f0xd0_32 & 0x7ff) == 465) {
                sub_1453e5ef0(v1, a1->f0x1d4_32);
                if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 465) == 0 && v1->f0x230_8 == 0) {
                    v2 = v1->f0x2c0_32;
                    v3 = v1->f0x2c4_32;
                    if ((int32_t)(v2 > v3 ? v2 : v3) <= 7) {
                        return;
                    }
                }
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 11);
                sub_14179ef30(((struct s_14057bf40_0 *)(a1->f0x3b0_64))); return;
            }
        }
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    v4 = a1->f0x1d4_f32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    v5 = local_178;
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    *(float_u *)&local_158[212] = f32_min_x86(v4, 5.0f);
    local_168 = v5;
    sub_1452fe1a0(local_158, &local_168);
    v6 = (struct s_141271ca0_33 *)sub_14130ca10();
    if (v6 != NULL) {
        ((struct class_1466bf460 *)((struct class_1466bf460 *)v6))->ctor(((struct s_140fdecc0_1 *)(local_158)), 0, 0);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v6)), 0);
        v6->f0x2d5_8 = v6->f0x2d5_8 | 8;
    }
    sub_145748ae0(a1, 3000);
    return;
}

int32_t sub_141271eb0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6;
    uint32_t v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    VCALL(a1, 138)(a1, &local_48, 0);
    VCALL(a1, 138)(a1, &local_68, 1);
    v1 = *(uint128_t *)(((char *)(a1)) + 80);
    VCALL(a2, 138)(a2, &local_78, 0);
    VCALL(a2, 138)(a2, &local_58, 1);
    v2 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_58, local_48), v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v4 = 0;
    } else {
        v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_78, local_68), v1), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v4 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return v4;
}

void sub_141271f90(struct class_1466beb80 *a1, struct s_141271f90_1 *a2)
{
    uint64_t v1, v5, v6, v9, v10, v22, v27;
    void *v2, *v21, *v25;
    uint16_t v3;
    bool v4, v8;
    struct s_141271f90_32 *v7, *v26;
    struct s_141271f90_33 *v11;
    uint8_t v12, v13;
    uint32_t v14, v16, v20, v23, v24;
    float v15, v17;
    struct s_141271f90_35 *v18;
    struct s_141271f90_34 *v19;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[305];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x314_16 == 0xffff), 0)) {
        v1 = 1;
    } else {
        v2 = ((char *)((void *)a1)) + 768;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
            sub_14126e740(a1, a2);
            v3 = a1->f0x2d8_16;
            v4 = ((uint8_t)v3 & 4) != 0;
            if (__builtin_expect(!!(!v4), 1)) {
                if ((uint8_t)sub_14522b240(((void *)(a1->f0x3a8_64 + 4288)), 0, 0.0f) != 0) {
                    sub_145748b20(((struct s_14057bf40_0 *)(a1->f0x3b0_64)), a2->f0x9c_32);
                    v5 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                    sub_144ecf9b0();
                    return;
                }
                if (1e-6f > a1->f0x324_f32) {
                    sub_145748b20(((struct s_14057bf40_0 *)(a1->f0x3b0_64)), a2->f0x9c_32);
                    v6 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                    sub_144ecf9b0();
                    return;
                }
            }
            if (a1->f0x68_32 == 0) {
                v7 = NULL;
            } else {
                v7 = (struct s_141271f90_32 *)a1->f0x20_64;
            }
            v8 = v7 == NULL;
            if (!v8 && ((uint32_t)v3 & 4) == 0) {
                if ((v7->f0xd0_32 & 0x7ff) == 465) {
                    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 465) != 0) {
                        sub_145748b20(((struct s_14057bf40_0 *)(a1->f0x3b0_64)), a2->f0x9c_32);
                        v9 = 6;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9);
                        sub_144ecf9b0();
                        return;
                    }
                    if (v7->f0x230_8 == 1) {
                        sub_145748b20(((struct s_14057bf40_0 *)(a1->f0x3b0_64)), a2->f0x9c_32);
                        v10 = 6;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
                        sub_144ecf9b0();
                        return;
                    }
                }
            }
            v11 = (struct s_141271f90_33 *)sub_144fe39f0(a2->f0x9c_32);
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v13 = v11->f0x60_32;
                if (__builtin_expect(!!((v13 & 2) != 0), 0)) {
                    v12 = (v13 & 4) == 0;
                } else {
                    v12 = 0;
                }
            }
            if (!v8) {
                if ((v7->f0xd0_32 & 0x7ff) == 465) goto L_b18;
            }
            if (!v4) {
                ((struct class_1465c1168 *)((struct class_1465c1168 *)local_188))->ctor();
                *(ptr_u *)local_188 = (void *)&g_146714218;
                v14 = a1->f0x140_32;
                *(uint128_t *)&local_188[48] = 0;
                *(uint32_u *)&local_188[88] = 0;
                *(uint32_u *)&local_188[64] = v14;
                *(uint128_u *)&local_188[72] = 0;
                *(uint8_t *)&local_188[100] = 0;
                *(uint128_t *)&local_188[112] = 0;
                *(uint128_t *)&local_188[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
                *(uint128_t *)&local_188[144] = 0;
                *(uint8_t *)&local_188[160] = a1->f0x1a0_8;
                *(uint128_u *)&local_188[168] = 0;
                *(uint8_t *)&local_188[184] = a1->f0x1b8_8;
                *(uint32_u *)&local_188[208] = 0;
                *(uint128_t *)&local_188[192] = 0;
                v15 = a1->f0x1d4_f32;
                *(uint32_u *)&local_188[216] = 0;
                *(uint8_t *)&local_188[220] = 0;
                *(uint128_t *)&local_188[224] = 0;
                v16 = a1->f0x1f4_32;
                *(uint32_u *)&local_188[244] = v16;
                *(uint128_t *)&local_188[256] = 0;
                *(uint128_t *)&local_188[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
                *(uint128_t *)&local_188[288] = 0;
                *(uint8_t *)&local_188[304] = a1->f0x230_8;
                *(uint64_u *)&local_188[92] = 0x40800000;
                if (v12 != 0) {
                    v17 = 10.0f;
                } else {
                    v17 = 5.0f;
                }
                *(float_u *)&local_188[212] = f32_min_x86(v15, v17);
                *(uint32_u *)&local_188[240] = 0x1ffff;
                local_228 = 0;
                local_218 = v16;
                if ((uint8_t)sub_144fdb1a0(&local_218, &local_228) == 0) {
                    *(uint32_u *)&local_188[244] = 0;
                }
                if ((v14 >> 21) & 1) {
                    *(uint32_u *)&local_188[64] = v14 & 0xffdfffff;
                }
                local_198 = *(uint128_t *)v2;
                sub_1452fe1a0(local_188, &local_198);
                local_1a8 = *(uint128_t *)v2;
                sub_140647fa0(local_188, &local_1a8);
                v18 = (struct s_141271f90_35 *)sub_14130ca10();
                if (v18 == NULL) {
                    sub_145748ae0(a1, 3000);
                } else {
                    ((struct class_1466bf460 *)((struct class_1466bf460 *)v18))->ctor(((struct s_140fdecc0_1 *)(local_188)), 0, 0);
                    v18->f0x2d5_8 = v18->f0x2d5_8 | 4;
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
                    sub_145748ae0(a1, 3000);
                }
            }
        L_b18:
            if ((uint8_t)sub_1412725f0(a1->f0x318_32) != 0) {
                sub_145748ae0(a1, 3000);
                if (a1->f0x340_8 == 1) {
                    a1->f0x340_8 = 0;
                }
                VCALL(a2, 138)(a2, local_1b8, 0);
                if ((uint8_t)sub_1452fb540(local_1b8) != 0) {
                    sub_145748af0(a1, a2);
                }
            }
            if (a1->f0x340_8 != 1) {
                sub_14126e710(a2->f0x9c_32);
                sub_144ecf9b0();
                return;
            }
            v19 = (struct s_141271f90_34 *)a1->f0x3b0_64;
            local_238 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_238, &local_1c8);
            local_248 = local_1c8;
            if ((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(((char *)((void *)v19)) + 2532)), &local_248) != 0) {
                if (a1->f0x344_16 == 0xffff) {
                    if (a1->f0x348_16 == 0xffff) {
                        sub_1412711d0(a1, a2, ((char *)((void *)a1)) + 836, ((char *)((void *)a1)) + 840, ((uint64_t)(((char *)((void *)a1)) + 848)));
                        v19 = (struct s_141271f90_34 *)a1->f0x3b0_64;
                    }
                }
            }
            v20 = v19->f0x418_32;
            if (v20 == 10) {
                v21 = ((char *)((void *)a1)) + 848;
                local_1d8 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v21)) & 7) == 0 ? (uint64_t)v2 : (uint64_t)v21);
                if ((uint8_t)sub_1457489c0(a2, &local_1d8) != 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v21)) & 7) != 0) {
                        v22 = a1->f0x344_64;
                        a1->f0x310_64 = ((uint64_t)(uint32_t)v22 << 32) | (uint32_t)(v22 >> 32);
                        *(uint128_t *)v2 = *(uint128_t *)v21;
                    }
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                    a1->f0x340_8 = 0;
                    a1->f0x365_8 = 0;
                    sub_14126e710(a2->f0x9c_32);
                    sub_144ecf9b0();
                    return;
                }
                v19 = (struct s_141271f90_34 *)a1->f0x3b0_64;
                v23 = v19->f0x418_32;
            } else {
                v23 = v20;
            }
            if ((v23 & 0xfffffffe) != 10) {
                sub_14126e710(a2->f0x9c_32);
                sub_144ecf9b0();
                return;
            }
            v24 = v19->f0x41c_32;
            if (__builtin_expect(!!(v24 == 0), 1)) {
                sub_145748930(a1, a2, ((struct s_1400044d0_16 *)(((char *)((void *)a1)) + 848)));
                sub_14126e710(a2->f0x9c_32);
                sub_144ecf9b0();
                return;
            }
            if ((v24 & 0xfffffffe) != 10) {
                sub_14126e710(a2->f0x9c_32);
                sub_144ecf9b0();
                return;
            }
            if (v24 == 10) {
                v25 = ((char *)((void *)a1)) + 848;
                local_1e8 = *(uint128_t *)v25;
                VCALL(a2, 138)(a2, local_1f8, 0);
                if ((uint8_t)sub_1412730d0(local_1f8, &local_1e8) != 0) {
                    v26 = (struct s_141271f90_32 *)a1->f0x20_64;
                    if (((v26 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v26->f0xd0_32 & 0x7ff) == 465) {
                        v27 = a1->f0x344_64;
                        a1->f0x310_64 = ((uint64_t)(uint32_t)v27 << 32) | (uint32_t)(v27 >> 32);
                        *(uint128_t *)v2 = *(uint128_t *)v25;
                        local_208 = *(uint128_t *)v25;
                        sub_1452fe170(v26, &local_208);
                        v26->f0x2d6_8 = v26->f0x2d6_8 | 0x40;
                        sub_145748ae0(a1, 3000);
                    }
                    a1->f0x340_8 = 0;
                    a1->f0x365_8 = 0;
                    sub_14126e710(a2->f0x9c_32);
                    sub_144ecf9b0();
                    return;
                }
            }
            a1->f0x365_8 = 1;
            a1->f0x340_8 = 0;
            sub_14126e710(a2->f0x9c_32);
            sub_144ecf9b0();
            return;
        }
        v1 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0();
    return;
}

int8_t sub_1412725f0(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 >= a1;
}

int32_t sub_141272600(struct class_1466beb80 *a1, struct s_141272600_1 *a2)
{
    uint32_t v1, v2, v4;
    uint128_t v3, v5, v6;
    float v7, v8, v10;
    struct s_141272600_32 *v9;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x488_32;
    if (v1 == 5 || v1 == 3 || (a1->f0x2f0_8 & 1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 519) != 0), 0)) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    VCALL(a2, 138)(a2, &local_48, 0);
    if (!(a1->f0xd4_f32 > 0.5f)) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v4 = a1->f0x140_32;
    if (!((v4 >> 17) & 1)) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v5 = v_fsub32x4(v3, local_48);
    v6 = v_fmul32x4(v5, v5);
    v7 = a1->f0x15c_f32;
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (!(v8 > v7 * v7)) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v9 = (struct s_141272600_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (__builtin_expect(!!(!((v4 >> 24) & 1) && v9 != NULL), 1)) {
        v10 = a1->f0x414_f32;
        if (!(v8 > v10 * v10) && (v9->f0x10_8 & 2) != 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_141272700(struct s_141272700_0 *a1)
{
    uint32_t v1, v9, v11, v18, v20;
    uint128_t v2, v12, v13, v21, v22, v27, v28;
    void *v3;
    struct s_141272700_32 *v4;
    uint64_t v5, v15, v24;
    float v6, v14, v23, v29;
    struct s_141272700_33 *v7, *v8, *v16, *v17, *v25;
    uint16_t v10, v19, v26;

    a1->f0x50_64 = 0;
    v1 = a1->f0x44_32;
    if (v1 == 0) {
        a1->f0x5f_8 = 0;
        return;
    }
    v2 = *(uint128_t *)a1;
    v3 = (void *)a1->f0x48_64;
    v4 = (struct s_141272700_32 *)a1->f0x60_64;
    v5 = 0;
    v6 = 3.4028235e38f;
    v7 = NULL;
    do {
        v8 = ((struct s_1402f2cc0_38 *)(*(ptr_u *)(((char *)(v3)) + (v5 << 3))));
        if (v8->f0x8_32 != 1) goto continue_b3;
        v9 = v8->f0x4_32;
        if (v9 != 64) {
            if (v9 == 4) goto L_b8;
        } else if (v4 != NULL) {
            if ((uint8_t)sub_144fc6490(*(uint32_u *)(v4->f0x20_64 + 92)) != 0) goto L_b8;
        }
        v10 = v8->f0x100_16;
        if (((uint8_t)v10 & 1) != 0) {
            v11 = v10;
        } else {
            goto continue_b3;
        L_b8:
            v11 = v8->f0x100_16;
        }
        if ((uint8_t)sub_14126d5d0((uint16_t)v8->f0x18_32, (uint16_t)v11) == 0 || (v11 & 0x340) != 0) goto continue_b3;
        v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v8)) + 240), v2);
        v13 = v_fmul32x4(v12, v12);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (v6 > v14) {
            a1->f0x50_64 = (uint64_t)v8;
            v6 = v14;
            v7 = v8;
        }
    continue_b3:
        v5 = v5 + 1;
    } while (v1 != v5);
    if (__builtin_expect(!!(v7 != NULL), 1)) {
        a1->f0x5f_8 = 0;
        return;
    }
    v15 = 0;
    v16 = NULL;
    do {
        v17 = ((struct s_1402f2cc0_38 *)(*(ptr_u *)(((char *)(v3)) + (v15 << 3))));
        if (v17->f0x8_32 != 2) goto continue_b16;
        v18 = v17->f0x4_32;
        if (v18 != 64) {
            if (v18 == 4) goto L_b21;
        } else if (v4 != NULL) {
            if ((uint8_t)sub_144fc6490(*(uint32_u *)(v4->f0x20_64 + 92)) != 0) goto L_b21;
        }
        v19 = v17->f0x100_16;
        if (((uint8_t)v19 & 1) != 0) {
            v20 = v19;
        } else {
            goto continue_b16;
        L_b21:
            v20 = v17->f0x100_16;
        }
        if ((uint8_t)sub_14126d5d0((uint16_t)v17->f0x18_32, (uint16_t)v20) == 0 || (v20 & 0x340) != 0) goto continue_b16;
        v21 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v17)) + 240), v2);
        v22 = v_fmul32x4(v21, v21);
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        if (v6 > v23) {
            a1->f0x50_64 = (uint64_t)v17;
            v6 = v23;
            v16 = v17;
        }
    continue_b16:
        v15 = v15 + 1;
    } while (v1 != v15);
    if (v16 != NULL) {
        a1->f0x5f_8 = 0;
        return;
    }
    v24 = 0;
    do {
        v25 = ((struct s_1402f2cc0_38 *)(*(ptr_u *)(((char *)(v3)) + (v24 << 3))));
        if (v25->f0x8_32 != 4) goto continue_b31;
        v26 = v25->f0x100_16;
        if ((uint8_t)sub_14126d5d0((uint16_t)v25->f0x18_32, v26) == 0 || ((uint32_t)v26 & 0x340) != 0) goto continue_b31;
        v27 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v25)) + 240), v2);
        v28 = v_fmul32x4(v27, v27);
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        if (__builtin_expect(!!(v6 > v29), 0)) {
            a1->f0x50_64 = (uint64_t)v25;
            v6 = v29;
        }
    continue_b31:
        v24 = v24 + 1;
    } while (v1 != v24);
    a1->f0x5f_8 = 0;
    return;
}

void sub_141272930(struct s_141272930_0 *a1, uint8_t a2)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint32_t v1, v4, v8, v9, v14, v16, v18;
    v256_t v2;
    uint16_t v3;
    int32_t v5;
    uint64_t v6, v13, v17;
    float v7, v11;
    struct s_1430f4730_0 *v10;
    struct s_141273110_0 *v12;
    struct s_145748f00_1 *v15;
    void *v19;
    uint8_t local_e8[52];
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x20_32;
    if (v1 != 1) {
        if ((v1 & 4) == 0) {
            return;
        }
    }
    if (__builtin_expect(!!(a1->f0x60_64 == 0), 1)) {
        return;
    }
    v2 = concat256_128(ymm0h, xmm0);
    local_ac = 0;
    *(v256_u *)local_98 = v_eq32x8(v2, v2);
    local_68 = *(uint128_t *)a1;
    if ((uint8_t)sub_1412752e0(((struct s_140025f40_2 *)(&local_68)), ((uint64_t)(local_98)), &local_ac) == 0) {
        return;
    }
    v3 = *(uint16_u *)&g_14a951d10;
    v4 = *(uint32_u *)local_98;
    v5 = local_ac;
    local_b4 = v4;
    if (__builtin_expect(!!(v5 > 1), 0)) {
        v6 = 0;
        v7 = 3.4028235e38f;
        v8 = v4;
        do {
            v9 = *(uint32_u *)(local_e8 + (v6 << 2) + 80);
            if ((uint16_t)v9 >= v3) goto continue_b24;
            v10 = ((struct s_140de6b10_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)(uint16_t)v9 << 3))));
            if (v10 == NULL) goto continue_b24;
            local_a8 = *(uint128_t *)a1;
            if (sub_1430f4730(v10, ((struct s_1400044d0_16 *)(&local_a8)), ((uint64_t)(&local_b0)), 0, 0x3f800000) != 0) {
                v11 = as_f32(local_b0);
                if (v7 > v11) {
                    v7 = v11;
                    v8 = v9;
                }
            }
            v3 = *(uint16_u *)&g_14a951d10;
        continue_b24:
            v6 = v6 + 1;
        } while ((uint64_t)v5 != v6);
        local_b4 = v8;
    } else {
        v8 = v4;
    }
    if (__builtin_expect(!!((uint16_t)v8 >= v3), 0)) {
        v12 = NULL;
    } else {
        v12 = ((struct s_140de6b10_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)(uint16_t)v8 << 3))));
    }
    if ((((uint8_t)sub_141273110(v12, a1->f0x60_64, &local_b4) ^ 1) | a2) == 1) {
        if (__builtin_expect(!!(a1->f0x25_8 != 1), 0)) {
            v13 = sub_14170c7a0(v12, ((struct s_1400016d0_33 *)(a1->f0x60_64)), ((uint64_t)(&local_b4)), 0, 0);
        } else {
            local_78 = *(uint128_t *)a1;
            v13 = sub_14170c870(v12, ((struct s_1400016d0_33 *)(a1->f0x60_64)), ((uint64_t)(&local_78)), ((uint64_t)(&local_b4)), 0);
        }
        if ((uint8_t)v13 == 0) {
            return;
        }
    }
    v14 = local_b4;
    if ((uint16_t)v14 == 0xffff) {
        return;
    }
    v15 = (struct s_145748f00_1 *)sub_141272b70(4, ((void *)(a1->f0x60_64)));
    if (v15 == NULL) {
        return;
    }
    sub_145748f00(((struct s_1400016d0_33 *)(a1->f0x60_64)), v15, v14);
    v16 = a1->f0x44_32;
    if (v16 != a1->f0x40_32) {
        v17 = v16;
    } else {
        v18 = v16 >> 1;
        ((void (*)(FD_ANYARGS))sub_140fdaec0)(((char *)((void *)a1)) + 64, (v16 > 1 ? v18 : 1) + v16, (uint8_t)v18);
        v17 = a1->f0x44_32;
    }
    v19 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v17 + 1;
    *(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v17 << 3)) = v15;
    return;
}

void *sub_141272b70(uint32_t a1, void *a2)
{
    struct s_141272b70_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8, v13;
    struct s_141272b70_33 *v12;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a1e8388));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (__builtin_expect(!!(v11 || v1->f0x18_64 == 0), 0)) {
                if (v11) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            sub_141272c50(((struct s_141272c50_0 *)(v3)), a1);
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            *(uint32_u *)(((char *)(v3)) + 1432) = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
            break;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

struct s_141272c50_0 *sub_141272c50(struct s_141272c50_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = 0;
    a1->f0x4_32 = a2;
    a1->f0x8_64 = 0xffffffff00000001;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x1c_64 = 0xbe00000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0xd0_64 = 0;
    a1->f0x104_32 = 0;
    a1->f0x130_64 = 0;
    a1->f0x160_64 = 0;
    a1->f0x190_64 = 0;
    a1->f0x1c0_64 = 0;
    a1->f0x1f0_64 = 0;
    a1->f0x220_64 = 0;
    a1->f0x250_64 = 0;
    a1->f0x280_64 = 0;
    a1->f0x2b0_64 = 0;
    a1->f0x2e0_64 = 0;
    a1->f0x310_64 = 0;
    a1->f0x340_64 = 0;
    a1->f0x370_64 = 0;
    a1->f0x3a0_64 = 0;
    a1->f0x3d0_64 = 0;
    a1->f0x400_64 = 0;
    a1->f0x590_32 = 0;
    a1->f0x100_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    a1->f0x598_32 = 0x1ffff;
    return a1;
}

void sub_141272d50(struct s_141272d50_0 *a1)
{
    uint32_t v1, v32, v34, v36;
    struct s_141272d50_32 *v2, *v6, *v9, *v11;
    struct s_1451bb950_0 *v3;
    uint128_t v4, v8, v10, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    float v5, v7, v33;
    struct s_141272d50_33 *v12;
    struct s_141272d50_34 *v13;
    void *v14, *v37;
    uint8_t v15;
    struct s_141272d50_35 *v16;
    uint64_t v35;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[96];

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (__builtin_expect(!!((v1 & 0x20) == 0), 1)) {
            return;
        }
    }
    v2 = (struct s_141272d50_32 *)a1->f0x60_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_1451bb950_0 *)sub_14522be80(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    sub_1452d4d70(v2, &local_f0, &local_ec);
    v4 = sub_1430fded0(((struct class_1461f7650 *)(a1->f0x60_64)), 2.5f, a1->f0x29_8);
    v5 = as_f32(local_ec);
    v6 = (struct s_141272d50_32 *)a1->f0x60_64;
    v7 = f32_fma(v5, 0.5f, as_f32((uint32_t)v4));
    VCALL(v6, 138)(v6, &local_c8, 0);
    v8 = local_c8;
    *(uint16_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[36] = 0xffffffffffffffff;
    *(uint64_u *)&local_a8[44] = 0;
    *(uint8_t *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[20] = 0x2300000000;
    *(uint128_t *)local_a8 = 0;
    *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
    local_b8 = v8;
    *(float_u *)&local_a8[28] = v7;
    *(uint16_u *)&local_a8[17] = 0;
    v9 = (struct s_141272d50_32 *)a1->f0x60_64;
    VCALL(v9, 142)(v9, local_a8, 0);
    if ((uint8_t)sub_1451bb950(v3, ((struct s_14000bae0_2 *)(&local_b8))) == 0) {
        return;
    }
    v10 = *(uint128_t *)&local_a8[64];
    local_b8 = v10;
    *(uint8_t *)&local_a8[16] = 1;
    *(uint32_u *)&local_a8[28] = 0x40000000;
    if ((uint8_t)sub_1451bb950(v3, ((struct s_14000bae0_2 *)(&local_b8))) == 0) {
        return;
    }
    v11 = (struct s_141272d50_32 *)a1->f0x60_64;
    v12 = (struct s_141272d50_33 *)sub_144f85630(v11->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_141272d50_34 *)sub_141272b70(2, v11);
    if (v13 == NULL) {
        return;
    }
    v14 = ((char *)((void *)v12)) + ((int64_t)(int16_t)v12->f0x118_16 << 3);
    if (*(uint16_u *)v14 == 0xffff) {
        v15 = 1;
    } else {
        v15 = *(uint8_t *)(((char *)(v14)) + 6) == 0;
    }
    v16 = (struct s_141272d50_35 *)sub_140520a40(v12);
    v17 = *(uint128_t *)&local_a8[64];
    v18 = v_fsub32x4(v17, v10);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
    if (v16 != NULL) {
        if (__builtin_expect(!!(((v15 ^ 1) | (v16->f0x1b_8 < 2)) == 0), 1)) {
            v24 = (uint32_t)v23;
            v25 = v_shuffle64x2(v23, v23, 1, 2);
            v26 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v27 = u128(0xc0200000c0200000, 0xc0200000c0200000);
            goto L_b15;
        }
    }
    v28 = (uint32_t)v23;
    v25 = v_shuffle64x2(v23, v23, 1, 2);
    v26 = v_shuffle32x4(v28, v28, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = u128(0x4020000040200000, 0x4020000040200000);
L_b15:
    v29 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, v23, 1, 1, 3, 3), v25, 0, 4, 1, 5), v26, 0, 4, 1, 5);
    v30 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v29, v27, v10), v_fmuladd32x4(v29, v27, v17)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v31 = (uint128_t)as_u32(v5 * -0.5f);
    *(uint128_t *)(((char *)((void *)v13)) + 240) = v30;
    v13->f0xd4_f32 = v5;
    v32 = local_f0;
    v13->f0xd0_32 = v32;
    *(uint128_t *)(((char *)((void *)v13)) + 48) = v_fmuladd32x4(v23, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v30);
    *(uint128_t *)(((char *)((void *)v13)) + 224) = v23;
    v13->f0x8_32 = 1;
    v13->f0x14_8 = 0;
    local_d8 = v30;
    local_e8 = v23;
    sub_14521f310(((struct s_14096bda0_0 *)(((char *)((void *)v13)) + 80)), &local_d8, &local_e8, v5, v32, 1);
    sub_14126de50(v13, ((struct class_1461f7650 *)(a1->f0x60_64)));
    sub_141275220(v13, ((struct class_1461f7650 *)(a1->f0x60_64)), __noarg);
    v33 = a1->f0x1c_f32;
    sub_1412752d0(((struct s_140096250_33 *)(v13)), v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v33), u128(0x40a0000040a00000, 0x40a0000040a00000), (uint128_t)as_u32(v33)), -0.125f);
    v34 = a1->f0x44_32;
    if (v34 != a1->f0x40_32) {
        v35 = v34;
    } else {
        v36 = v34 >> 1;
        ((void (*)(FD_ANYARGS))sub_140fdaec0)(((char *)((void *)a1)) + 64, (v34 > 1 ? v36 : 1) + v34, (uint8_t)v36);
        v35 = a1->f0x44_32;
    }
    v37 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v35 + 1;
    *(ptr_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v35 << 3)) = v13;
    return;
}

int32_t sub_1412730d0(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    if (__builtin_expect(!!((uint8_t)sub_1452fb540(&local_18) == 0), 0)) {
        v1 = 0;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = sub_1452fb540(&local_28);
    }
    return v1;
}

int32_t sub_141273110(struct s_141273110_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v3;
    struct s_141273110_32 *v2;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        for (;;) {
            v2 = ((struct s_141273110_32 *)(*(ptr_u *)(a1->f0x0_64 + (v1 << 3))));
            v3 = sub_141273170(((struct s_141273170_0 *)(v2->f0x8_64)), v2->f0x10_16, a2, a3);
            if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
                return v3;
            }
            v1 = v1 + 1;
            if (__builtin_expect(!!(v1 >= a1->f0x8_16), 0)) {
                return v3;
            }
        }
    }
    return 0;
}

int8_t sub_141273170(struct s_141273170_0 *a1, uint16_t a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = a2;
    do {
        if (a1->f0x18_8 != 1) goto continue_b3;
        if (sub_144eae890(a1->f0x4_32) == a3) {
            v2 = a1->f0x0_32;
            *(uint32_u *)a4 = v2;
            return 1;
        }
    continue_b3:
        a1 = ((struct s_141273170_0 *)(((char *)((void *)a1)) + 28));
        v1 = v1 - 1;
    } while (v1 != 0);
    return 0;
}

void sub_1412731d0(struct class_1466beb80 *a1, struct s_1412731d0_1 *a2)
{
    uint64_t v1, v3, v6, v7, v14, v15, v16, v17, v27, v37;
    void *v2, *v12, *v31, *v32, *v33, *v34, *v36;
    struct s_1412731d0_32 *v4, *v5;
    uint128_t v8, v9, v19, v20, v22, v24, v25, v28;
    struct s_1412731d0_35 *v10;
    uint32_t v11, v23, v26, v30;
    uint8_t v13;
    bool v18;
    float v21;
    struct s_1412731d0_33 *v29;
    struct s_1412731d0_36 *v35;
    uint32_t local_27c;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint64_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[305];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x314_16 == 0xffff) {
        v1 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    } else {
        v2 = ((char *)((void *)a1)) + 768;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0), 0)) {
            v3 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        } else {
            if (a1->f0x68_32 == 0) {
                v4 = NULL;
            } else {
                v5 = (struct s_1412731d0_32 *)a1->f0x20_64;
                if (v5 == NULL) {
                    v4 = NULL;
                } else {
                    v4 = (v5->f0xd0_32 & 0x7ff) == 515 ? v5 : NULL;
                }
            }
            sub_14505a930(sub_144eb3550(a2->f0x9c_32), 6, 1);
            v6 = sub_144fe3840(a2, 0);
            sub_14126e740(a1, a2);
            if (__builtin_expect(!!((a1->f0x2d8_8 & 4) == 0), 0)) {
                if (!(1e-6f > a1->f0x324_f32)) {
                    if ((uint8_t)sub_14522b240(((void *)(a1->f0x3a8_64 + 4288)), 0, 0.0f) == 0) {
                        v7 = (uint32_t)v6;
                        VCALL(a2, 138)(a2, local_1b8, v7);
                        if ((uint8_t)sub_140a93df0(a1->f0x310_32, a1->f0x314_32, local_1b8, local_1a8) == 0) {
                            VCALL(a2, 138)(a2, &local_1c8, v7);
                            v8 = v_fsub32x4(*(uint128_t *)v2, local_1c8);
                            v9 = v_fmul32x4(v8, v8);
                            if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) goto L_b53;
                        } else if (1.0f > *(float_u *)local_1a8) goto L_b53;
                        if ((uint8_t)sub_1412725f0(a1->f0x318_32) != 0) {
                            sub_145748ae0(a1, 3000);
                            if (__builtin_expect(!!(a1->f0x340_8 == 1), 0)) {
                                a1->f0x340_8 = 0;
                            }
                            VCALL(a2, 138)(a2, local_1d8, 0);
                            if ((uint8_t)sub_1452fb540(local_1d8) != 0) {
                                sub_145748af0(a1, a2);
                            }
                        }
                        if (a1->f0x340_8 == 1) {
                            v10 = (struct s_1412731d0_35 *)a1->f0x3b0_64;
                            local_248 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_248, &local_1e8);
                            local_258 = local_1e8;
                            if ((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(((char *)((void *)v10)) + 2532)), &local_258) != 0) {
                                if (a1->f0x344_16 == 0xffff) {
                                    if (a1->f0x348_16 == 0xffff) {
                                        sub_1412711d0(a1, a2, ((char *)((void *)a1)) + 836, ((char *)((void *)a1)) + 840, ((uint64_t)(((char *)((void *)a1)) + 848)));
                                        v10 = (struct s_1412731d0_35 *)a1->f0x3b0_64;
                                    }
                                }
                            }
                            v11 = v10->f0x418_32;
                            if (v11 == 10) {
                                v12 = ((char *)((void *)a1)) + 848;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v12)) & 7) != 0) {
                                    if (a1->f0x314_32 == a1->f0x344_32) {
                                        v13 = 0;
                                    } else {
                                        local_1f8 = *(uint128_t *)v12;
                                        if ((uint8_t)sub_1457489c0(a2, &local_1f8) != 0) {
                                            v14 = a1->f0x344_64;
                                            a1->f0x310_64 = ((uint64_t)(uint32_t)v14 << 32) | (uint32_t)(v14 >> 32);
                                            *(uint128_t *)v2 = *(uint128_t *)v12;
                                            v13 = 1;
                                        } else {
                                            v13 = 0;
                                        }
                                    }
                                    a1->f0x340_8 = 0;
                                    a1->f0x365_8 = 0;
                                    goto L_b13;
                                }
                            } else if (v11 == 11) {
                                a1->f0x340_8 = 0;
                                a1->f0x365_8 = 0;
                                v15 = 1;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15);
                                sub_144ecf9b0();
                                return;
                            }
                        }
                        v13 = 0;
                        goto L_b13;
                    }
                }
                sub_145748b20(((struct s_14057bf40_0 *)(a1->f0x3b0_64)), a2->f0x9c_32);
                v16 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
                sub_144ecf9b0();
                return;
            }
            v13 = 0;
        L_b13:
            v17 = sub_144e24590(*(uint32_u *)(a1->f0x10_64 + 156));
            v18 = (uint8_t)v6 != 0;
            if (v18) {
                v19 = 0x40f00000;
            } else {
                v19 = 0x41200000;
            }
            if (v18) {
                v20 = 0x40000000;
            } else {
                v20 = 0x40a00000;
            }
            if ((uint8_t)v17 == 0) {
                v19 = v20;
            }
            v21 = f32_min_x86(as_f32((uint32_t)v19), a1->f0x1d4_f32);
            v22 = insert128(v19, as_u32(v21), 0, 32);
            if (v4 == NULL) {
                if (__builtin_expect(!!((a1->f0x2d8_8 & 4) == 0), 1)) {
                    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_1a8))->ctor();
                    *(ptr_u *)local_1a8 = (void *)&g_146714218;
                    *(uint32_u *)&local_1a8[64] = a1->f0x140_32;
                    *(uint128_t *)&local_1a8[48] = 0;
                    *(uint32_u *)&local_1a8[88] = 0;
                    *(uint128_u *)&local_1a8[72] = 0;
                    *(uint32_u *)&local_1a8[92] = a1->f0x15c_32;
                    *(uint32_u *)&local_1a8[96] = 0;
                    *(uint8_t *)&local_1a8[100] = 0;
                    *(uint128_t *)&local_1a8[112] = 0;
                    *(uint128_t *)&local_1a8[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
                    *(uint128_t *)&local_1a8[144] = 0;
                    *(uint8_t *)&local_1a8[160] = a1->f0x1a0_8;
                    *(uint128_u *)&local_1a8[168] = 0;
                    *(uint32_u *)&local_1a8[208] = 0;
                    *(uint8_t *)&local_1a8[184] = a1->f0x1b8_8;
                    *(uint128_t *)&local_1a8[192] = 0;
                    *(uint32_u *)&local_1a8[216] = 0;
                    *(uint8_t *)&local_1a8[220] = 0;
                    *(uint128_t *)&local_1a8[224] = 0;
                    *(uint32_u *)&local_1a8[240] = a1->f0x1f0_32;
                    *(uint32_u *)&local_1a8[244] = a1->f0x1f4_32;
                    *(uint128_t *)&local_1a8[256] = 0;
                    *(uint128_t *)&local_1a8[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
                    *(uint128_t *)&local_1a8[288] = 0;
                    *(uint8_t *)&local_1a8[304] = a1->f0x230_8;
                    *(float_u *)&local_1a8[212] = v21;
                    local_218 = *(uint128_t *)v2;
                    sub_1452fe1a0(local_1a8, &local_218);
                    *(uint32_u *)&local_1a8[92] = 0;
                    if (*(uint8_t *)&local_1a8[304] != 0) {
                        *(uint8_t *)&local_1a8[304] = 0;
                    }
                    v23 = *(uint32_u *)&local_1a8[64];
                    if ((v23 >> 17) & 1) {
                        *(uint32_u *)&local_1a8[64] = v23 & 0xfffdffff;
                    }
                    local_228 = *(uint128_t *)v2;
                    if ((uint8_t)sub_1457489c0(a2, &local_228) != 0) {
                        VCALL(a2, 138)(a2, &local_268, 0);
                        v24 = v_fsub32x4(*(uint128_t *)v2, local_268);
                        VCALL(a2, 142)(a2, &local_238, 0);
                        v25 = v_fmul32x4((uint128_t)local_238, v24);
                        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))), 0)) {
                            v26 = *(uint32_u *)&local_1a8[64];
                            if (!((v26 >> 10) & 1)) {
                                *(uint32_u *)&local_1a8[64] = v26 | 0x400;
                            }
                        }
                    }
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_1a8)), 0))), 0);
                    v27 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
                    if (v27 == 0) goto L_1412736fb;
                    sub_140bca730(((void *)(v27 + 0x3d38)), 1, 5, 0);
                    goto L_1412736fb;
                }
            } else {
                VCALL(a2, 138)(a2, &local_268, (v4->f0x140_32 >> 10) & 1);
                v28 = local_268;
                local_27c = as_u32(v21);
                v29 = (struct s_1412731d0_33 *)a1->f0x3a8_64;
                v30 = v29->f0x10a8_32;
                *(uint128_t *)local_1a8 = v28;
                *(ptr_u *)&local_1a8[16] = &local_278;
                *(ptr_u *)&local_1a8[24] = &local_27c;
                *(uint32_u *)&local_1a8[32] = v30;
                *(uint16_u *)&local_1a8[37] = 1;
                *(uint8_t *)&local_1a8[36] = 0;
                v31 = (void *)v29->f0x700_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 14))(v31, a2, local_1a8)   != 0) {
                    local_208 = local_278;
                    sub_1452fe170(v4, &local_208);
                    sub_1453e5ef0(v4, v22);
                }
            }
            if (v13 != 0) {
            L_1412736fb:
                sub_144eb2360(a2, local_1a8, (uint8_t)v6, 1);
                v32 = (void *)sub_144d9c140(16, 16);
                *(uint128_t *)v32 = *(uint128_t *)local_1a8;
                v33 = (void *)sub_144d9c140(16, 32);
                *(uint128_t *)v33 = *(uint128_t *)v32;
                sub_144d9c130(((uint64_t)(v32)));
                *(uint128_t *)(((char *)(v33)) + 16) = *(uint128_t *)v2;
                v34 = (void *)sub_144d9c140(4, 4);
                *(float_u *)v34 = v21;
                v35 = (struct s_1412731d0_36 *)sub_144d9c140(4, 8);
                v35->f0x0_32 = *(uint32_u *)v34;
                sub_144d9c130(((uint64_t)(v34)));
                v35->f0x4_f32 = v21;
                v36 = *(ptr_u *)(a1->f0x3a8_64 + 1792);
                VCALL(v36, 10)(v36, a2, v33, v35, 2, 1, 0, 0, 0);
                sub_144d9c130(((uint64_t)(v35)));
                sub_144d9c130(((uint64_t)(v33)));
            }
            sub_14126e710(a2->f0x9c_32);
        }
    }
    sub_144ecf9b0();
    return;
L_b53:
    sub_145748b20(((struct s_14057bf40_0 *)(a1->f0x3b0_64)), a2->f0x9c_32);
    v37 = 6;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v37);
    sub_144ecf9b0();
    return;
}

struct class_1466c0cb0 *class_1466c0cb0::ctor(struct s_140fdecc0_1 *a2, void *a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    uint8_t v1, v3;
    void *v2;
    uint32_t v4, v8;
    uint128_t v5;
    uint64_t v6, v7;

    v1 = a7;
    v2 = (void *)a8;
    v3 = a6;
    v4 = a5;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466c0cb0_vtbl *)((void *)&g_1466c0cb0));
    this->f0x250_8 = v1;
    this->f0x251_16 = 0;
    sub_14002fc10(((char *)((void *)this)) + 600);
    this->f0x280_64 = 0;
    this->f0x278_32 = 0;
    this->f0x27b_32 = 0;
    this->f0x28c_32 = 0x7f7fffff;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    sub_141273bf0(((char *)((void *)this)) + 672);
    *(uint128_t *)(((char *)((void *)this)) + 784) = *(uint128_t *)v2;
    this->f0x360_64 = 0;
    this->f0x368_32 = 0x1ffff;
    this->f0x36c_16 = 0;
    v5 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 880) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 896) = v5;
    *(uint128_t *)(((char *)((void *)this)) + 912) = 0;
    this->f0x3a0_32 = 0;
    this->f0x3a4_32 = v4;
    this->f0x3a8_32 = 0;
    this->f0x3ac_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 944) = 0;
    this->f0x3c0_8 = a4;
    *(uint128_u *)(((char *)((void *)this)) + 968) = 0;
    this->f0x3d8_8 = v3;
    this->f0x3e0_16 = 0;
    this->f0x3e4_64 = *(uint64_u *)&g_14a01e708;
    this->f0x3f4_64 = 0;
    this->f0x3fc_32 = 0;
    this->f0x400_8 = 255;
    this->f0x404_32 = 0x1ffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x20d;
    if ((*(uint8_t *)&g_14a955051 & 0x20) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955050, 8192);
    }
    if ((*(uint8_t *)&g_14a9550d1 & 0x20) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a9550d0, 8192);
    }
    v8 = this->f0x140_32;
    if (__builtin_expect(!!((v8 >> 10) & 1), 0)) {
        this->f0x140_32 = v8 & 0xfffffbff;
    }
    return this;
}

void *sub_141273bf0(void *a1)
{
    *(uint64_u *)a1 = 0;
    sub_141273c40(((struct s_141273c40_0 *)(((char *)(a1)) + 8)));
    sub_141273c40(((struct s_141273c40_0 *)(((char *)(a1)) + 28)));
    sub_141273c40(((struct s_141273c40_0 *)(((char *)(a1)) + 48)));
    sub_141273c40(((struct s_141273c40_0 *)(((char *)(a1)) + 68)));
    sub_141273c40(((struct s_141273c40_0 *)(((char *)(a1)) + 88)));
    return a1;
}

struct s_141273c40_0 *sub_141273c40(struct s_141273c40_0 *a1)
{
    sub_140cf22c0(((struct s_1401013c0_1 *)(a1)));
    a1->f0x8_64 = 0xffffffff;
    a1->f0xf_32 = 0;
    return a1;
}

void sub_141273c70(struct s_141273c70_0 *a1)
{
    uint32_t v1, v2, v4, v11, v17, v22, v27, v43, v45, v50;
    uint64_t v3, v5, v20, v29, v30, v47;
    struct s_141273c70_33 *v6;
    void *v7, *v28, *v31;
    struct s_144eb5520_2 *v8;
    struct s_141273c70_34 *v9;
    uint16_t v10, v16;
    uint8_t v12, v13, v26, v53, v54;
    struct s_144eb5520_1 *v14;
    struct s_141273c70_35 *v15;
    bool v18, v19;
    float v21, v44, v49, v51;
    struct s_141273c70_37 *v23;
    struct s_141273c70_38 *v24;
    struct s_141273c70_39 *v25;
    uint128_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v46, v48, v52, v55, v56, v57, v58,
        v59;
    uint32_t local_294;
    uint8_t local_290[8];
    uint32_t local_288;
    uint32_t local_284;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint8_t local_254[4];
    uint8_t local_250[88];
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
    uint8_t local_118[76];

    v1 = a1->f0x20_32;
    if (v1 != 1) {
        if ((v1 & 2) == 0) {
            return;
        }
    }
    v2 = a1->f0x2c_32;
    v3 = (uint64_t)v2 & 0xffff;
    if (__builtin_expect(!!(v3 == 0xffff), 1)) {
        return;
    }
    v4 = a1->f0x30_32;
    v5 = (uint64_t)v4 & 0xffff;
    if (__builtin_expect(!!((uint32_t)v5 == 0xffff), 1)) {
        return;
    }
    v6 = (struct s_141273c70_33 *)a1->f0x60_64;
    if (v6 == NULL) {
        return;
    }
    local_284 = 0x41200000;
    *(uint32_u *)local_290 = 0x40800000;
    sub_1452d4d70(v6, local_290, &local_284);
    v7 = *(ptr_u *)&g_14a9e88c0;
    if ((uint32_t)v3 > 4799) {
        v8 = NULL;
    } else {
        v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v3 << 3) + 3120)));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x8_16;
            v11 = v2 >> 16;
            v12 = v10 != 0;
            v13 = v9->f0x48_16 != 0;
            if (__builtin_expect(!!(v11 >= v10 || (v12 | v13) == 0), 0)) {
                v8 = NULL;
            } else {
                v8 = (struct s_144eb5520_2 *)((uint64_t)v11 * 52 + v9->f0x0_64);
            }
        }
    }
    local_270 = (uint64_t)v8;
    if ((uint32_t)v5 > 4799) {
        v14 = NULL;
    } else {
        v15 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v5 << 3) + 3120)));
        if (v15 == NULL) {
            v14 = NULL;
        } else {
            v16 = v15->f0x8_16;
            v17 = v4 >> 16;
            v18 = v16 != 0;
            v19 = v15->f0x48_16 != 0;
            if (v17 >= v16 || (v18 | v19) == 0) {
                v14 = NULL;
            } else {
                v14 = (struct s_144eb5520_1 *)((uint64_t)v17 * 52 + v15->f0x0_64);
            }
        }
    }
    local_278 = (uint64_t)v14;
    v20 = ((uint64_t)(sub_144eb5520(v7, v14, v8)));
    local_280 = v20;
    v21 = a1->f0x10_f32;
    local_288 = as_u32(v21 * v21);
    if (v20 == 0 || v8 == NULL || v14 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_290[4] = (uint8_t)(*(uint8_t *)(a1->f0x60_64 + 250) - 9) < 3 ? (uint32_t)8 : 21;
    v22 = 0;
    do {
        v23 = (struct s_141273c70_37 *)local_278;
        v24 = (struct s_141273c70_38 *)local_270;
        v25 = (struct s_141273c70_39 *)local_280;
        local_260 = (uint64_t)v23;
        local_268 = (uint64_t)v24;
        v26 = v24->f0x2c_8;
        if (v26 > 2 || v23->f0x2c_8 >= 3) goto continue_b26;
        if (v26 != 0) {
            v27 = v23->f0x14_32;
            v28 = *(ptr_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)v24->f0x14_16 << 3) + 3120) + 16);
            v29 = (int16_t)v24->f0x26_16;
            v30 = v26;
            do {
                v31 = ((char *)(v28)) + ((uint64_t)(uint32_t)v29 << 5);
                if (*(uint32_u *)(((char *)(v31)) + 4) != v27 && v25->f0x1b_8 != *(uint8_t *)(((char *)(v31)) + 27)) goto continue_b26;
                v29 = v29 + 1;
                v30 = v30 - 1;
            } while (v30 != 0);
        }
        if (__builtin_expect(!!(v25->f0x1b_8 == 0), 1)) {
            return;
        }
        sub_145541010(v25, local_254, &local_294, 0);
        v32 = *(uint128_u *)v24;
        local_1e8 = v32;
        v33 = *(uint128_u *)v23;
        v34 = v_fsub32x4(v32, v33);
        local_128 = v33;
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        local_148 = v_fmul32x4(v_fadd32x4(v33, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
        v40 = (uint32_t)v39;
        local_138 = v39;
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
        local_1f8 = v_shuffle32x4(v_shuffle32x4(v41, v39, 5, -1, -1, -1), v41, 0, 4, 1, 5);
        sub_1403781b0(((struct s_1403781b0_0 *)(local_118)));
        *(uint128_t *)local_118 = *(uint128_u *)v24;
        v42 = local_1f8;
        *(uint128_t *)&local_118[16] = v42;
        v43 = *(uint32_u *)&local_290[4];
        *(uint32_u *)&local_118[32] = 0x41a00000;
        *(uint32_u *)&local_118[36] = v43;
        *(uint8_t *)&local_118[44] = 0;
        if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_118))) == 0) {
            v44 = as_f32(local_294);
        } else {
            v45 = *(uint32_u *)&local_118[72];
            v46 = local_1e8;
            v47 = *(uint64_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v45 << 3) + 3120) + 64) + (uint64_t)(v45 >> 16) * 44;
            v48 = *(uint128_u *)v47;
            local_1c8 = *(uint128_u *)(v47 + 12);
            local_1b8 = v48;
            local_1d8 = v46;
            v44 = f32_sqrt(as_f32((uint32_t)sub_145054730(&local_1b8, &local_1c8, &local_1d8)));
        }
        v49 = *(float_u *)local_290;
        *(ptr_u *)local_250 = &local_148;
        *(ptr_u *)&local_250[8] = a1;
        *(ptr_u *)&local_250[16] = &local_288;
        *(ptr_u *)&local_250[24] = &local_1f8;
        *(ptr_u *)&local_250[32] = &local_260;
        *(ptr_u *)&local_250[48] = &local_128;
        *(ptr_u *)&local_250[40] = &local_1e8;
        *(ptr_u *)&local_250[56] = &local_268;
        *(ptr_u *)&local_250[72] = local_290;
        *(ptr_u *)&local_250[80] = &local_138;
        *(ptr_u *)&local_250[64] = &local_284;
        v50 = a1->f0x34_32;
        v51 = f32_fma(v49, -0.5f, -0.5f + v44);
        if (__builtin_expect(!!(v22 == 0), 0)) {
            if (((uint8_t)v50 & 1) != 0) {
                v52 = (uint128_t)as_u32(f32_fma(0.5f, v49, as_f32(local_294)));
                local_158 = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v_shuffle32x4(v52, v52, 0, 0, 0, 0));
                v53 = (uint8_t)sub_1430fe030(((struct s_1430fe030_0 *)(local_250)), &local_158, 1, 0);
                v54 = a1->f0x34_32;
            } else {
                v54 = v50;
                v53 = 0;
            }
            if ((v54 & 2) != 0) {
                v55 = local_294;
                local_168 = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v_shuffle32x4(v55, v55, 0, 0, 0, 0));
                v53 = v53 | (uint8_t)sub_1430fe030(((struct s_1430fe030_0 *)(local_250)), &local_168, 2, 0);
                v54 = a1->f0x34_32;
            }
            if ((v54 & 4) != 0) {
                v56 = (uint128_t)as_u32(f32_fma(-0.5f, *(float_u *)local_290, as_f32(local_294)));
                local_178 = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v_shuffle32x4(v56, v56, 0, 0, 0, 0));
                v53 = v53 | (uint8_t)sub_1430fe030(((struct s_1430fe030_0 *)(local_250)), &local_178, 4, 0);
                v54 = a1->f0x34_32;
            }
        } else {
            v54 = v50;
            v53 = 0;
        }
        if ((v54 & 1) != 0) {
            v57 = (uint128_t)as_u32(f32_fma(0.5f, *(float_u *)local_290, as_f32(local_294)));
            local_188 = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v_shuffle32x4(v57, v57, 0, 0, 0, 0));
            v53 = v53 | (uint8_t)sub_1430fe030(((struct s_1430fe030_0 *)(local_250)), &local_188, 1, 1);
            v54 = a1->f0x34_32;
        }
        if ((v54 & 2) != 0) {
            v58 = local_294;
            local_198 = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v_shuffle32x4(v58, v58, 0, 0, 0, 0));
            v53 = v53 | (uint8_t)sub_1430fe030(((struct s_1430fe030_0 *)(local_250)), &local_198, 2, 1);
            v54 = a1->f0x34_32;
        }
        if ((v54 & 4) != 0) {
            v59 = (uint128_t)as_u32(f32_fma(-0.5f, *(float_u *)local_290, as_f32(local_294)));
            local_1a8 = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v_shuffle32x4(v59, v59, 0, 0, 0, 0));
            if ((v53 | (uint8_t)sub_1430fe030(((struct s_1430fe030_0 *)(local_250)), &local_1a8, 4, 1)) == 0) {
                return;
            }
        } else if (v53 == 0) {
            return;
        }
    continue_b26:
        v22 = v22 + 1;
    } while ((uint8_t)sub_1454432a0(v7, &local_270, &local_278, &local_280, ((uint64_t)(v8))) != 0);
    return;
}

void sub_141274320(struct s_141274320_0 *a1)
{
    uint32_t v1, v3, v5, v8, v14, v23, v39, v53, v54, v55, v57, v83;
    struct s_141274320_33 *v2;
    uint64_t v4, v6, v36, v80;
    struct s_140e5f1b0_0 *v7;
    struct s_141274a60_1 *v9, *v35;
    struct s_141274320_34 *v10;
    uint16_t v11, v17, v59, v64;
    uint8_t v12, v13, v25, v60;
    struct s_141274a60_2 *v15;
    struct s_141274320_35 *v16;
    bool v18, v19, v61, v65, v66;
    struct s_141274320_36 *v20;
    float v21, v34, v38, v40, v41, v51, v77, v78, v82, v84, v85, v95;
    struct s_141274320_38 *v22;
    uint128_t v24, v26, v27, v28, v29, v30, v31, v32, v33, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v52, v68, v69, v70, v71, v72, v73, v74, v75, v76, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v96;
    struct s_141274320_39 *v37;
    struct s_141274a60_2 *v56, *v79;
    struct s_141274320_40 *v58;
    struct s_141274a60_1 *v62;
    struct s_141274320_41 *v63;
    struct s_141274320_42 *v67;
    struct s_141274320_43 *v81;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_14c[12];
    uint32_t local_13c;
    uint8_t local_138[32];
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_10c[4];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(((v1 != 1) & (((uint8_t)v1 & 0x40) == 0)) != 0), 1)) {
        return;
    }
    v2 = (struct s_141274320_33 *)a1->f0x60_64;
    *(ptr_u *)local_138 = v2;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x2c_32;
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff) {
        return;
    }
    v5 = a1->f0x30_32;
    v6 = (uint64_t)v5 & 0xffff;
    if ((uint32_t)v6 == 0xffff) {
        return;
    }
    v7 = ((struct s_140e5f1b0_0 *)(*(ptr_u *)&g_14a9e88c0));
    v8 = v3 >> 16;
    *(uint64_u *)&local_14c[4] = v4;
    if ((uint32_t)v4 > 4799) {
        v9 = NULL;
    } else {
        v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)((void *)v7)) + (v4 << 3) + 3120)));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x8_16;
            v12 = v11 != 0;
            v13 = v10->f0x48_16 != 0;
            if (v8 >= v11 || (v12 | v13) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_141274a60_1 *)((uint64_t)v8 * 52 + v10->f0x0_64);
            }
        }
    }
    v14 = v5 >> 16;
    local_158 = (uint64_t)v9;
    *(uint64_u *)&local_138[8] = v6;
    if ((uint32_t)v6 > 4799) {
        v15 = NULL;
    } else {
        v16 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)((void *)v7)) + (v6 << 3) + 3120)));
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v17 = v16->f0x8_16;
            v18 = v17 != 0;
            v19 = v16->f0x48_16 != 0;
            if (v14 >= v17 || (v18 | v19) == 0) {
                v15 = NULL;
            } else {
                v15 = (struct s_141274a60_2 *)((uint64_t)v14 * 52 + v16->f0x0_64);
            }
        }
    }
    *(uint64_u *)&local_138[16] = v14;
    local_160 = (uint64_t)v15;
    v20 = (struct s_141274320_36 *)sub_144eb5520(v7, v15, v9);
    local_168 = (uint64_t)v20;
    v21 = a1->f0x10_f32;
    local_13c = as_u32(v21 * v21);
    if (__builtin_expect(!!(v20 == NULL || v9 == NULL || v15 == NULL), 1)) {
        return;
    }
    local_118 = ((uint64_t)(sub_14522be80(v2->f0x9c_32)));
    sub_144fe3370(v2, local_10c, local_14c, 1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v22 = ((struct s_140080cb0_32 *)(*(ptr_u *)local_138));
    *(uint64_u *)&local_138[24] = v8;
    if (__builtin_expect(!!((uint8_t)(v22->f0xfa_8 - 9) < 3), 0)) {
        v23 = 8;
    } else {
        v23 = (-a1->f0x27_8 & 2) | 0x15;
    }
    local_110 = v23;
    *(ptr_u *)local_e8 = v7;
    *(ptr_u *)&local_e8[8] = local_138;
    *(ptr_u *)&local_e8[16] = &local_118;
    *(ptr_u *)&local_e8[24] = a1;
    *(ptr_u *)&local_e8[32] = &local_110;
    *(ptr_u *)&local_e8[48] = local_10c;
    *(ptr_u *)&local_e8[40] = &local_13c;
    *(ptr_u *)&local_e8[56] = local_14c;
    v24 = *(uint128_u *)v15;
    v25 = v20->f0x1c_8;
    v26 = v_fsub32x4(*(uint128_u *)v9, v24);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, v24), v26), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = rcpps(v31);
    v33 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v31) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_108 = v_fmuladd32x4(v33, v26, v24);
    if ((uint8_t)sub_141274a60(((struct s_141274a60_0 *)(local_e8)), v9, v15, &local_108) != 0) {
        v34 = as_f32((uint32_t)v33) * (float)(int32_t)(uint32_t)v25;
        v35 = v9;
        v36 = ((uint64_t)v7 & 0xffffffffffff0000) | 1;
        for (;;) {
            v37 = (struct s_141274320_39 *)local_168;
            if (v37 == NULL) break;
            v38 = v34 + 2.5f;
            v39 = as_u32(v38);
            v40 = (float)(int32_t)(uint32_t)v37->f0x1c_8;
            if (__builtin_expect(!!(!(v40 > v38)), 0)) {
                if ((uint8_t)sub_140e5f1b0(v7, &local_158, &local_160, &local_168, ((uint64_t)(v9)), 0) == 0) break;
                v41 = 2.5f + (v34 - v40);
                v35 = (struct s_141274a60_1 *)local_158;
                v15 = (struct s_141274a60_2 *)local_160;
                v42 = v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0);
                v34 = v41;
            } else {
                v42 = v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0);
                v34 = as_f32(v39);
            }
            v43 = *(uint128_u *)v15;
            v44 = v_fsub32x4(*(uint128_u *)v35, v43);
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = rsqrtps(v47);
            v49 = v_fmuladd32x4(v42, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44), v43);
            v50 = v_fsub32x4(v49, *(uint128_u *)a1);
            v51 = a1->f0x10_f32 + *(float_u *)local_14c;
            v52 = v_fmul32x4(v50, v50);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) > v51 * v51) break;
            local_108 = v49;
            if ((uint8_t)sub_141274a60(((struct s_141274a60_0 *)(local_e8)), v35, v15, &local_108) == 0) break;
            if ((uint16_t)v36 >= 5000) break;
            v36 = (uint32_t)(v36 + 1);
        }
    }
    if (a1->f0x26_8 != 0) {
        return;
    }
    v53 = *(uint64_u *)&local_138[24];
    v54 = *(uint64_u *)&local_138[16];
    v55 = *(uint64_u *)&local_138[8];
    if (!(v55 > 4799)) {
        v58 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)((void *)v7)) + ((uint64_t)v55 << 3) + 3120)));
        if (v58 == NULL) {
            v56 = NULL;
            v57 = *(uint64_u *)&local_14c[4];
        } else {
            v59 = v58->f0x8_16;
            v60 = v59 != 0;
            v61 = v58->f0x48_16 != 0;
            if (v54 >= v59) {
                v56 = NULL;
                v57 = *(uint64_u *)&local_14c[4];
            } else {
                v57 = *(uint64_u *)&local_14c[4];
                if ((v60 | v61) == 0) {
                    v56 = NULL;
                } else {
                    v56 = (struct s_141274a60_2 *)((uint64_t)v54 * 52 + v58->f0x0_64);
                }
            }
        }
    } else {
        v56 = NULL;
        v57 = *(uint64_u *)&local_14c[4];
    }
    local_158 = (uint64_t)v56;
    if (v57 > 4799) {
        v62 = NULL;
    } else {
        v63 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)((void *)v7)) + ((uint64_t)v57 << 3) + 3120)));
        if (v63 == NULL) {
            v62 = NULL;
        } else {
            v64 = v63->f0x8_16;
            v65 = v64 != 0;
            v66 = v63->f0x48_16 != 0;
            if (v53 >= v64 || (v65 | v66) == 0) {
                v62 = NULL;
            } else {
                v62 = (struct s_141274a60_1 *)((uint64_t)v53 * 52 + v63->f0x0_64);
            }
        }
    }
    local_160 = (uint64_t)v62;
    v67 = (struct s_141274320_42 *)sub_144eb5520(v7, v62, v56);
    local_168 = (uint64_t)v67;
    if (v56 == NULL || v62 == NULL || v67 == NULL) {
        return;
    }
    v68 = *(uint128_u *)v62;
    v69 = v_fsub32x4(*(uint128_u *)v56, v68);
    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v71 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, v68), v69), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v75 = rcpps(v74);
    v76 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75);
    v77 = as_f32((uint32_t)(insert128(0x2b8cbccc, (uint32_t)-(int32_t)(1e-12f < as_f32((uint32_t)v74)), 0, 32) & insert128(v76, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v76) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))), 0.0f), 1.0f)), 0, 32)));
    v78 = v77 * (float)(int32_t)(uint32_t)v67->f0x1c_8;
    v79 = v56;
    v80 = ((uint64_t)v7 & 0xffffffffffff0000) | 1;
    for (;;) {
        v81 = (struct s_141274320_43 *)local_168;
        if (v81 == NULL) {
            return;
        }
        v82 = v78 + 2.5f;
        v83 = as_u32(v82);
        v84 = (float)(int32_t)(uint32_t)v81->f0x1c_8;
        if (!(v84 > v82)) {
            if ((uint8_t)sub_140e5f1b0(v7, &local_158, &local_160, &local_168, ((uint64_t)(v56)), 0) == 0) {
                return;
            }
            v85 = v78 - v84 + 2.5f;
            v79 = (struct s_141274a60_2 *)local_158;
            v62 = (struct s_141274a60_1 *)local_160;
            v86 = v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v85), 0, 0, 0, 0);
            v78 = v85;
        } else {
            v86 = v_shuffle32x4((uint128_t)as_u32(v82), (uint128_t)as_u32(v82), 0, 0, 0, 0);
            v78 = as_f32(v83);
        }
        v87 = *(uint128_u *)v62;
        v88 = v_fsub32x4(*(uint128_u *)v79, v87);
        v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = rsqrtps(v91);
        v93 = v_fmuladd32x4(v86, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v88), v87);
        v94 = v_fsub32x4(v93, *(uint128_u *)a1);
        v95 = a1->f0x10_f32 + *(float_u *)local_14c;
        v96 = v_fmul32x4(v94, v94);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7))) > v95 * v95) {
            return;
        }
        local_f8 = v93;
        if ((uint8_t)sub_141274a60(((struct s_141274a60_0 *)(local_e8)), v62, v79, &local_f8) == 0) {
            return;
        }
        if ((uint16_t)v80 < 5000) {
            v80 = (uint32_t)(v80 + 1);
        } else {
            break;
        }
    }
    return;
}

int32_t sub_141274a60(struct s_141274a60_0 *a1, struct s_141274a60_1 *a2, struct s_141274a60_2 *a3, void *a4)
{
    uint64_t rdi;
    uint64_t v1, v18, v19, v43, v74, v78;
    struct s_141274a60_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v40, v41, v50, v51, v52, v54, v55, v56, v59, v66, v67;
    void *v11, *v49, *v75;
    float v15, v37, v38, v39, v53, v57, v60, v61, v68, v69, v70, v71;
    uint32_t v17, v22, v42, v46, v73, v76, v77;
    struct s_141274a60_34 *v20;
    uint16_t v21, v45;
    struct s_141274a60_33 *v23, *v72;
    struct s_141274a60_35 *v44;
    uint8_t v47, v48, v62, v63;
    struct s_141274a60_36 *v58;
    int32_t v64, v65;
    uint8_t local_1a8[116];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[96];

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if ((a2->f0xc_32 & 0x80000010) == 16 || (a3->f0xc_32 & 0x80000010) == 16) {
        return v1;
    }
    v2 = (struct s_141274a60_32 *)sub_144eb5520(((void *)(a1->f0x0_64)), a3, a2);
    if (v2 == NULL) {
        return v1;
    }
    if (v2->f0x1b_8 == 0) {
        return v1;
    }
    v3 = *(uint128_u *)a2;
    v4 = v_fsub32x4(v3, *(uint128_u *)a3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v10 = v_fmul32x4(v9, v4);
    if (__builtin_expect(!!(a2->f0x2c_8 > 2 || a3->f0x2c_8 >= 3), 1)) {
        *(uint16_u *)&local_1a8[48] = 0;
        *(uint64_u *)&local_1a8[52] = 0xffffffffffffffff;
        *(uint64_u *)&local_1a8[60] = 0;
        *(uint8_t *)&local_1a8[32] = 0;
        *(uint64_u *)&local_1a8[36] = 0x2300000000;
        *(uint128_t *)&local_1a8[16] = 0;
        *(v256_u *)&local_1a8[80] = v256(0, 0, 0, 0);
        *(uint128_t *)local_1a8 = v3;
        *(uint32_u *)&local_1a8[44] = 0;
        *(uint16_u *)&local_1a8[33] = 0;
        v11 = *(ptr_u *)a1->f0x8_64;
        VCALL(v11, 142)(v11, local_108, 0, v9);
        *(uint128_t *)&local_1a8[16] = *(uint128_t *)local_108;
        if ((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x10_64)), ((struct s_14000bae0_2 *)(local_1a8))) == 0) {
            return v1;
        }
        sub_1402f46c0(((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x10_64)), local_108, ((struct s_14000bae0_2 *)(local_1a8)));
        v12 = *(uint128_t *)local_108;
    } else {
        v13 = (uint32_t)v10;
        v14 = v_shuffle32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 1, 2, 4, 5);
        v12 = v_shuffle32x4(v14, v14, 0, 2, 5, 7);
    }
    sub_1403781b0(((struct s_1403781b0_0 *)(local_108)));
    *(uint128_t *)local_108 = *(uint128_t *)a4;
    *(uint128_t *)&local_108[16] = v12;
    v15 = *(float_u *)(a1->f0x18_64 + 16);
    *(float_u *)&local_108[32] = v15 + v15;
    *(uint32_u *)&local_108[36] = *(uint32_u *)a1->f0x20_64;
    *(uint8_t *)&local_108[44] = 0;
    *(uint32_u *)&local_108[68] = 0x40400000;
    if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_108))) == 0) {
        return 0;
    }
    v16 = *(uint128_t *)&local_108[80];
    v17 = *(uint32_u *)&local_108[72];
    v18 = (uint64_t)v17 & 0xffff;
    if (v18 != 0xffff) {
        if ((uint32_t)v18 > 4799) {
            v19 = 0;
        } else {
            v20 = ((struct s_14011d940_37 *)(*(ptr_u *)(a1->f0x0_64 + (v18 << 3) + 3120)));
            if (v20 == NULL) {
                v19 = 0;
            } else {
                v21 = v20->f0x48_16;
                if (((v21 != 0) | (v20->f0x8_16 != 0)) != 1) {
                    v19 = 0;
                } else {
                    v22 = v17 >> 16;
                    if (v22 >= v21) {
                        v19 = 0;
                    } else {
                        v19 = (uint64_t)v22 * 44 + v20->f0x40_64;
                    }
                }
            }
        }
    } else {
        v19 = 0;
    }
    v23 = (struct s_141274a60_33 *)a1->f0x18_64;
    v1 = ((uint64_t)local_108 & 0xffffffffffffff00) | 1;
    v24 = v_fsub32x4(v16, *(uint128_u *)v23);
    v25 = v_fmul32x4(v24, v24);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > *(float_u *)a1->f0x28_64) {
        return v1;
    }
    v26 = *(uint128_u *)(v19 + 24);
    v27 = v_shuffle32x4(v_fmul32x4(v12, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > -0.9f) {
        return v1;
    }
    v29 = v_fsub32x4(*(uint128_u *)(v19 + 12), *(uint128_u *)v19);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33);
    v35 = v_fmul32x4(v34, v29);
    v36 = v_fmul32x4(v35, v10);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 0.0f)) {
        v35 = v_fmuladd32x4(v_fneg32x4(v34), v29, u128(0x8000000080000000, 0x8000000080000000));
    }
    v37 = *(float_u *)a1->f0x30_64;
    v38 = *(float_u *)a1->f0x38_64;
    v39 = v37 * 0.5f;
    v40 = (uint128_t)as_u32(v39 + v23->f0x14_f32);
    v41 = v_fmuladd32x4(v26, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v16);
    if (__builtin_expect(!!(v23->f0x28_8 == 0), 1)) {
        sub_140bbed00(((struct s_140bbed00_0 *)(local_1a8)));
        *(uint32_u *)&local_1a8[88] = 0x3fff;
        *(uint128_t *)local_1a8 = v41;
        *(uint32_u *)&local_1a8[16] = 0x40a00000;
        if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_1a8))) != 0) {
            v42 = *(uint32_u *)&local_1a8[112];
            v43 = (uint64_t)v42 & 0xffff;
            if (v43 != 0xffff && (uint32_t)v43 <= 4799) {
                v44 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v43 << 3) + 3120)));
                if (v44 != NULL) {
                    v45 = v44->f0x8_16;
                    v46 = v42 >> 16;
                    v47 = v45 != 0;
                    v48 = v44->f0x48_16 != 0;
                    if (v46 < v45) {
                        if ((v47 | v48) != 0) {
                            v49 = (void *)v44->f0x0_64;
                            if (v49 != NULL && (*(uint8_t *)(((char *)(v49)) + (uint64_t)v46 * 52 + 49) & 1) != 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1403781b0(((struct s_1403781b0_0 *)(local_1a8)));
    *(uint128_t *)local_1a8 = v41;
    *(uint128_t *)&local_1a8[16] = v35;
    *(uint32_u *)&local_1a8[32] = 0x41200000;
    *(uint32_u *)&local_1a8[36] = *(uint32_u *)a1->f0x20_64;
    *(uint16_u *)&local_1a8[44] = 1;
    *(uint32_u *)&local_1a8[68] = 0x40400000;
    if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_1a8))) != 0) {
        if (*(uint16_u *)&local_1a8[72] == 0xffff) {
            v1 = (uint64_t)local_1a8;
        } else {
            v1 = ((uint64_t)local_1a8 & 0xffffffffffffff00) | 1;
            v50 = v_fsub32x4(*(uint128_t *)&local_1a8[80], v41);
            v51 = v_fmul32x4(v50, v50);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = as_f32(rsqrtss((uint32_t)v52));
            if (f32_fma(v38, 0.5f, *(float_u *)(a1->f0x18_64 + 24)) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v52)), 0, 32) & insert128(v52, as_u32(f32_fma(f32_fma(v53 * v53 * as_f32((uint32_t)v52), -0.5f, 0.5f), v53, v53) * as_f32((uint32_t)v52)), 0, 32)))) {
                return v1;
            }
        }
        if (*(uint16_u *)&local_1a8[76] != 0xffff) {
            v54 = v_fsub32x4(*(uint128_t *)&local_1a8[96], v41);
            v55 = v_fmul32x4(v54, v54);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = as_f32(rsqrtss((uint32_t)v56));
            if (f32_fma(v38, 0.5f, *(float_u *)(a1->f0x18_64 + 24)) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v56)), 0, 32) & insert128(v56, as_u32(f32_fma(f32_fma(v57 * v57 * as_f32((uint32_t)v56), -0.5f, 0.5f), v57, v57) * as_f32((uint32_t)v56)), 0, 32)))) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v58 = (struct s_141274a60_36 *)sub_141272b70(64, ((void *)(*(uint64_u *)a1->f0x8_64)));
    if (v58 == NULL) {
        return 0;
    }
    v58->f0xc_32 = a2->f0x14_32;
    *(uint128_t *)(((char *)((void *)v58)) + 64) = *(uint128_u *)a2;
    *(uint128_t *)(((char *)((void *)v58)) + 240) = v41;
    v58->f0xd4_f32 = v38;
    v58->f0xd0_f32 = v37;
    v59 = (uint128_t)as_u32(v38 * -0.5f);
    *(uint128_t *)(((char *)((void *)v58)) + 48) = v_fmuladd32x4(v35, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v41);
    *(uint128_t *)(((char *)((void *)v58)) + 224) = v35;
    v58->f0x14_8 = 0;
    local_128 = v35;
    local_118 = v41;
    sub_14521f310(((struct s_14096bda0_0 *)(((char *)((void *)v58)) + 80)), &local_118, &local_128, v38, v37, 1);
    sub_14126de50(v58, ((struct class_1461f7650 *)(*(uint64_u *)(a1->f0x18_64 + 96))));
    sub_141275220(v58, ((struct class_1461f7650 *)(*(uint64_u *)(a1->f0x18_64 + 96))), __noarg);
    if (__builtin_expect(!!((v2->f0x14_8 & 0x20) != 0), 0)) {
        v60 = v2->f0x8_f32 * 0.5f;
    } else {
        v61 = v2->f0x8_f32;
        v62 = v2->f0x1b_8;
        v63 = v2->f0x1a_8;
        if (v62 == 0) {
            v64 = v63;
            v60 = (float)v64 * 0.5f * v61;
        } else if (v63 == 0) {
            v65 = v62;
            v60 = (float)v65 * 0.5f * v61;
        } else {
            v60 = f32_fma(v2->f0xc_f32, 0.5f, v61 * (float)(int32_t)(uint32_t)v62);
        }
    }
    v66 = v_fsub32x4(v16, *(uint128_u *)a4);
    v67 = v_fmul32x4(v66, v66);
    v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
    v69 = as_f32(rsqrtss(as_u32(v68)));
    v70 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v68) & as_u32(f32_fma(f32_fma(v69 * v69 * v68, -0.5f, 0.5f), v69, v69) * v68)) - (v39 + v60);
    if (!(v70 > v37 * 0.75f)) {
        if (!(v70 > 0.0f)) {
            v58->f0x8_32 = 4;
        } else {
            v58->f0x8_32 = 2;
        }
    } else {
        v58->f0x8_32 = 1;
    }
    v71 = *(float_u *)(a1->f0x18_64 + 28);
    sub_1412752d0(((struct s_140096250_33 *)(v58)), v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v71), insert128(0x40000000, as_u32(f32_fma(v70, 2.0f, 6.0f)), 0, 32), (uint128_t)as_u32(v71)), -0.125f);
    v72 = (struct s_141274a60_33 *)a1->f0x18_64;
    v73 = v72->f0x44_32;
    if (v73 != v72->f0x40_32) {
        v74 = v73;
        v75 = (void *)v72->f0x48_64;
    } else {
        v76 = (v73 > 1 ? v73 >> 1 : 1) + v73;
        v75 = (void *)sub_144d9c140(8, (uint64_t)v76 << 3);
        v77 = v72->f0x44_32;
        if (v77 != 0) {
            memcpy(v75, ((void *)(v72->f0x48_64)), (uint64_t)v77 << 3);
        }
        v78 = v72->f0x48_64;
        if (v78 != 0) {
            sub_144d9c130(v78);
        }
        v72->f0x48_64 = (uint64_t)v75;
        v72->f0x40_32 = v76;
        v74 = v72->f0x44_32;
    }
    v72->f0x44_32 = v74 + 1;
    *(ptr_u *)(((char *)(v75)) + ((uint64_t)(uint32_t)v74 << 3)) = v58;
    return ((uint64_t)v58 & 0xffffffffffffff00) | 1;
}

void sub_141275220(struct s_141275220_0 *a1, struct s_142e41b50_0 *a2, uint64_t a3)
{
    uint32_t v1, v3;
    uint8_t v2;
    struct s_145254e00_0 *v4;
    void *v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x4_32;
    if (v1 != 64 && v1 != 4 && v1 != 2) {
        v2 = a1->f0x100_16;
    } else {
        v3 = a1->f0x100_32 | 0x10;
        a1->f0x100_16 = v3;
        v2 = v3;
    }
    if (__builtin_expect(!!((v2 & 0x18) == 0), 0)) {
        v4 = (struct s_145254e00_0 *)sub_144ded1e0(&g_14a024230);
        v5 = ((char *)((void *)a1)) + 240;
        local_28 = *(uint128_t *)v5;
        if ((uint8_t)sub_145254e00(v4, &local_28, (a3 & 0xffffffffffff0000) | 120, 0) != 0) {
            local_38 = *(uint128_t *)v5;
            a1->f0x100_8 = a1->f0x100_8 | 8;
            sub_142e41b50(a2, ((struct s_1400044d0_16 *)(&local_38)), ((struct s_1402e0870_1 *)(((char *)((void *)a1)) + 1040)));
        }
    }
    return;
}

void sub_1412752d0(struct s_1412752d0_0 *a1, float a2, float a3)
{
    a1->f0x1c_32 = as_u32(a2);
    a1->f0x20_32 = as_u32(a3);
    return;
}

int32_t sub_1412752e0(struct s_1412752e0_0 *a1, uint64_t a2, void *a3)
{
    float v1;
    uint32_t v2, v3, v9;
    uint32_t v4, v8;
    void *v5;
    uint64_t v6;
    struct s_1412752e0_32 *v7;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = a1->f0x4_f32;
    local_68 = a2;
    sub_1454adb30(v1 + -300.0f, v1 + 300.0f, &local_5c, &local_60);
    *(uint32_u *)a3 = 0;
    v2 = local_5c;
    v3 = local_60;
    if (__builtin_expect(!!(v2 >= v3), 0)) {
        return 0;
    }
    v4 = v2;
    v5 = *(ptr_u *)&g_14a951d08;
    v6 = 0;
    do {
        v7 = ((struct s_1400ff250_0 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v4 << 3))));
        local_58 = *(uint128_t *)a1;
        if (__builtin_expect(!!((uint8_t)sub_145206b00(((struct s_1400525e0_33 *)(v7)), &local_58, 1) != 0), 0)) {
            *(uint32_u *)(local_68 + ((int64_t)(int32_t)v6 << 2)) = v7->f0xb8_32;
            v8 = *(uint32_u *)a3 + 1;
            *(uint32_u *)a3 = v8;
            v6 = v8;
            v5 = *(ptr_u *)&g_14a951d08;
        }
        v9 = v4 + 1;
        v4 = v9;
    } while ((int32_t)v4 < v3 && (int32_t)v6 < 8);
    return (v6 & 0xffffffffffffff00) | (uint8_t)((int32_t)v6 > 0);
}
