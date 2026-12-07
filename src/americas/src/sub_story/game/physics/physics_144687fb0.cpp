#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144687fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404deda0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/control/control_1407582f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a030.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140958250.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a4d440.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/physics/physics_140bfca50.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/network/network_140e14390.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/system/system_140fa4120.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/frontend/frontend_14105dc80.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/animation/animation_14136d040.h"
#include "americas/src/sub_story/game/task/ai_14139dd30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1414064a0.h"
#include "americas/src/sub_story/game/task/ai_1414535a0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/network/network_1414e6fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae2370.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e50.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_142648db0.h"
#include "americas/src/sub_story/game/task/ai_142648f10.h"
#include "americas/src/sub_story/game/peds/peds_1426ee470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14270c710.h"
#include "americas/src/sub_story/game/peds/peds_1427870e0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_142d55040.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/task/ai_142e89cc0.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/text/text_142e8f840.h"
#include "americas/src/sub_story/game/network/network_142e919d0.h"
#include "americas/src/sub_story/game/system/system_142f217b0.h"
#include "americas/src/sub_story/game/animation/animation_14304fb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8680.h"
#include "americas/src/sub_story/game/task/ai_143478d30.h"
#include "americas/src/sub_story/game/peds/peds_14347f1f0.h"
#include "americas/src/sub_story/game/task/ai_1434ee270.h"
#include "americas/src/sub_story/game/frontend/frontend_1435382c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/audio/audio_143c644b0.h"
#include "americas/src/sub_story/game/task/ai_143c73f50.h"
#include "americas/src/sub_story/game/task/ai_143c77900.h"
#include "americas/src/sub_story/game/system/system_1443c0080.h"
#include "americas/src/sub_story/game/scene/scene_144633220.h"
#include "americas/src/sub_story/game/physics/physics_14467c410.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/peds/peds_1446aa410.h"
#include "americas/src/sub_story/game/peds/peds_1446aa470.h"
#include "americas/src/sub_story/game/peds/peds_1446abbc0.h"
#include "americas/src/sub_story/game/peds/peds_1446abbd0.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_144722940.h"
#include "americas/src/sub_story/game/task/ai_144b57320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_1457639a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457901b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6460.h"
#include "americas/src/sub_story/game/physics/physics_1459740f0.h"

int32_t class_14665bec0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 7) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_144688460(this);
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
                sub_1446885e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446884f0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 == 1) {
                return sub_144688940(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144688820(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144688ac0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144688970(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144688d90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144688cc0(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144688f10(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144688ea0(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144688fa0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144688f80(this);
            return 0;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446890f0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143c75f50(((struct class_1463fa7c0 *)(this)));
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

int32_t class_14665bec0::vf28()
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3, v6, v7, v8, v9, v10, v13;
    struct s_144688140_32 *v5;
    uint8_t v11, v12;

    v1 = this->f0x10_64;
    v2 = ((char *)((void *)this)) + 304;
    if ((uint8_t)sub_145311e60(v2) == 0) {
        sub_14087a050(((struct s_1401013c0_1 *)(v2)), ((void *)(v1)));
    } else {
        v3 = this->f0x140_32;
        if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
            v4 = 0;
        } else {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v7 = v3 & 0x1ffff;
            v6 = v3 & 0xfffe0000;
            v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2));
            v9 = ~v8 & v5->f0x30_32;
            v10 = v8 & 0x7fe0000;
            v11 = v10 == v6;
            v12 = v9 == 0;
            if (__builtin_expect(!!(v9 != 0 || v10 != v6), 0)) {
                if ((v12 & v11) == 1) {
                    v4 = v7 * v5->f0x8_32 + v5->f0x0_64;
                } else {
                    v4 = 0;
                }
            } else {
                v4 = v7 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        if (v4 != v1) {
            sub_14087a050(((struct s_1401013c0_1 *)(v2)), ((void *)(v1)));
        }
    }
    if ((uint8_t)sub_145311e60(v2) == 0 || (this->f0xd0_32 & 0x1fc0000) != 0x80000) {
        v13 = 1;
    } else {
        sub_144688250(this);
        v13 = 0;
    }
    return v13;
}

void class_14665bec0::vf31()
{
    struct s_144688210_32 *v1;
    struct s_144688210_33 *v2;

    if (this->f0x1e0_8 != 1) {
        return;
    }
    v1 = (struct s_144688210_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_144688210_33 *)sub_144ef6280(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x37_8 = v2->f0x37_8 & 0xfd;
        }
    }
    this->f0x1e0_8 = 0;
    return;
}

void sub_144688250(struct class_14665bec0 *a1)
{
    struct s_144688250_33 *v1;
    float v2, v4;
    struct s_140872830_2 *v3;
    uint128_t v5, v6, v7, v8;
    uint32_t v9, v13, v14;
    uint64_t v10;
    struct s_140872830_3 *v11;
    struct s_144688250_36 *v12;
    struct s_1450cb0e0_0 *v15;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint64_t local_68;

    v1 = (struct s_144688250_33 *)sub_144f200a0(a1->f0x178_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a1->f0x1c0_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    a1->f0x1c0_f32 = v2;
    if (*(float_u *)&g_149e3f268 > v2) {
        return;
    }
    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)), &local_1b8, 0);
    v3 = (struct s_140872830_2 *)a1->f0x10_64;
    v4 = *(float_u *)&g_149e3f26c;
    v5 = (uint128_t)as_u32(v4 * v4);
    local_1d8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_1d8, &local_1c8);
    v6 = v_fsub32x4(local_1b8, local_1c8);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v9 = a1->f0x178_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (struct s_140872830_3 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
        }
    }
    ((struct class_14625dc00 *)((struct class_14625dc00 *)&local_168))->ctor_2(v3, v11);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_1a0)));
    a1->f0x1c0_32 = 0;
    local_168 = (uint64_t)&g_1467149b0;
    v15 = (struct s_1450cb0e0_0 *)local_68;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, &local_68);
    }
    local_68 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    return;
}

void sub_144688460(struct class_14665bec0 *a1)
{
    struct s_144688460_32 *v1;
    uint32_t v2, v6;
    struct s_144688460_33 *v3;
    uint64_t v4, v7;
    uint16_t v5;

    v1 = (struct s_144688460_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144688460_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = (uint64_t)(uint8_t)sub_144689290(v2) * 3 + 1;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    v5 = v3->f0x10_32;
    if ((((uint8_t)v5 & 0x20) != 0 && v3->f0x898_64 != 0) || ((v5 >> 11) & 1 && v3->f0x8e8_64 != 0)) {
        v6 = *(uint32_u *)(sub_144e58980(v2) + 156);
        v7 = sub_144eb3780(v6);
        if (v7 != 0) {
            if (((uint64_t)(sub_144eb37f0(((void *)(v7 + 64))))) != (uint64_t)v1) {
                v4 = 6;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
        }
    }
    v4 = (uint64_t)(uint8_t)sub_144689290(v2) * 3 + 1;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_1446884f0(struct class_14665bec0 *a1)
{
    struct s_1446884f0_32 *v1;
    struct class_14653b5d0 *v2;
    struct s_1446884f0_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;

    if ((a1->f0x1d8_8 & 4) == 0) {
        v1 = (struct s_1446884f0_32 *)a1->f0x10_64;
        if (sub_144f3a1d0(v1->f0x9c_32) != 0) {
            sub_1430c8820(v1, 0);
        }
    }
    v2 = (struct class_14653b5d0 *)sub_144689160(a1);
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
            ((struct class_14665c300 *)((struct class_14665c300 *)v12))->ctor(((struct s_140792d60_1 *)(((char *)((void *)a1)) + 304)), 2.0f);
            sub_144689cf0(((struct class_14665c300 *)(v12)), v2);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1446885e0(struct class_14665bec0 *a1)
{
    int32_t v1, v4, v7, v13, v20;
    uint32_t v2, v16, v19;
    uint64_t v3, v5, v8, v9, v12, v14, v21, v22, v23;
    struct s_1446885e0_32 *v6;
    void *v10, *v17, *v18;
    struct s_145072400_1 *v11;
    struct s_1446885e0_33 *v15;
    uint8_t local_1d8[32];
    uint8_t local_1b8[272];
    uint8_t local_a8[120];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (int64_t)v1 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_1d8 + ((int64_t)v4 << 3) + 32) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        if (v4 == 0) {
            v2 = v1;
        } else {
            for (;;) {
                v6 = ((struct s_1402a1a50_0 *)(*(ptr_u *)(local_1d8 + ((int64_t)v4 << 3) + 24)));
                if ((v6->f0xd0_32 & 0x7ff) == 411) break;
                v7 = v6->f0x68_32;
                v4 = v4 - 1;
                if (v7 < 1) goto continue_b13;
                v8 = (int64_t)v7 + 1;
                do {
                    v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                    if (v9 != 0) {
                        *(uint64_u *)(local_1d8 + ((int64_t)v4 << 3) + 32) = v9;
                        v4 = v4 + 1;
                    }
                    v8 = v8 - 1;
                } while (v8 > 1);
            continue_b13:
                if (v4 == 0) {
                    v2 = v1;
                    goto L_b17;
                }
            }
            v10 = ((char *)((void *)v6)) + 304;
            v11 = (struct s_145072400_1 *)sub_144edcb00(((char *)((void *)a1)) + 304);
            if (__builtin_expect(!!((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v10)), ((struct s_1401013c0_1 *)(v11)), 1.1920929e-7f) != 0), 0)) {
                v2 = v1;
            } else {
                sub_145072400(((struct s_1400ff690_0 *)(local_1b8)), v11);
                sub_143c77900(v6, ((struct s_1401013c0_1 *)(local_1b8)), 0);
                v2 = a1->f0x68_32;
            }
        }
    }
L_b17:
    if (__builtin_expect(!!((int32_t)v2 >= 1), 0)) {
        v12 = (uint64_t)v2 + 1;
        v13 = 0;
        do {
            v14 = *(uint64_u *)(((char *)((void *)a1)) + (v12 << 3) + 16);
            if (v14 != 0) {
                *(uint64_u *)(local_1d8 + ((int64_t)v13 << 3) + 32) = v14;
                v13 = v13 + 1;
            }
            v12 = v12 - 1;
        } while (v12 > 1);
        for (;;) {
            if (v13 == 0) break;
            v15 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_1d8 + ((int64_t)v13 << 3) + 24)));
            v16 = v15->f0xd0_32;
            if ((v16 & 0x7ff) == 401) {
                v17 = ((char *)((void *)v15)) + 1152;
                v18 = ((char *)((void *)a1)) + 304;
                if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(v18)), ((struct s_14005d3e0_40 *)(v17))) != 0) goto L_b31;
                sub_1411e4d50(((struct class_1464029b0 *)(local_a8)), ((struct s_1411e4d50_1 *)(v18)));
                if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(local_a8)), ((struct s_14005d3e0_40 *)(v17))) != 0) {
                    v19 = v16;
                } else {
                    sub_140792d60(((struct class_1464029b0 *)(v17)), ((struct s_140792d60_1 *)(local_a8)));
                    v19 = v15->f0xd0_32;
                }
                if ((v19 & 0x1fc0000) == 0x1c0000) goto L_b31;
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return;
            }
            v20 = v15->f0x68_32;
            v13 = v13 - 1;
            if (v20 < 1) continue;
            v21 = (int64_t)v20 + 1;
            do {
                v22 = *(uint64_u *)(((char *)((void *)v15)) + (v21 << 3) + 16);
                if (v22 != 0) {
                    *(uint64_u *)(local_1d8 + ((int64_t)v13 << 3) + 32) = v22;
                    v13 = v13 + 1;
                }
                v21 = v21 - 1;
            } while (v21 > 1);
        }
    }
    v15 = NULL;
L_b31:
    if ((uint8_t)sub_144689320(a1, ((struct s_144689320_1 *)(v15))) != 0) {
        return;
    }
    if ((uint8_t)sub_144689960(a1) == 0) {
        if ((uint8_t)sub_144689290(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            return;
        }
        v23 = 4;
    } else {
        v23 = 3;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v23);
    return;
}

void sub_144688820(struct class_14665bec0 *a1)
{
    uint128_t v1, v2, v3, v4;
    uint32_t v5;
    void *v6;
    struct s_144688820_32 *v7;
    uint8_t local_268[64];
    uint8_t local_228[208];
    uint8_t local_148[21];
    uint8_t local_130[32];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    sub_1443c0080(((struct s_140005030_32 *)(local_268)), 1, 1);
    v1 = *(uint128_u *)local_268;
    v2 = *(uint64_u *)&local_268[16];
    v3 = *(uint64_u *)&local_228[200];
    *(uint64_u *)&local_268[56] = *(uint64_u *)&local_268[16];
    *(uint128_u *)&local_268[40] = v1;
    if (((v2 ^ v3) | (v1 ^ *(uint128_u *)&local_228[184])) != 0) {
        v4 = *(uint128_u *)local_268;
        *(uint64_u *)&local_228[200] = *(uint64_u *)&local_268[16];
        *(uint128_u *)&local_228[184] = v4;
    }
    v5 = *(uint32_u *)&local_228[196];
    v6 = ((char *)((void *)a1)) + 304;
    if (!((v5 >> 9) & 1)) {
        *(uint32_u *)&local_228[196] = v5 | 0x200;
    }
    v7 = (struct s_144688820_32 *)sub_144edcb00(v6);
    if ((uint8_t)sub_1451ab600(v7, ((struct s_1401013c0_1 *)(local_148)), 1.1920929e-7f) == 0) {
        *(uint64_u *)&local_148[13] = v7->f0xd_64;
        *(uint128_t *)local_148 = *(uint128_t *)v7;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_130)), ((struct s_1400028d0_0 *)(((char *)((void *)v7)) + 24)));
        *(uint64_u *)&local_130[24] = v7->f0x30_64;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

int32_t sub_144688940(struct class_14665bec0 *a1)
{
    sub_144689220(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    return (uint32_t)a1->f0xca_16 & 1;
}

void sub_144688970(struct class_14665bec0 *a1)
{
    void *v1, *v11, *v12, *v13;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_144688970_33 *v3;
    bool v8;
    uint32_t v9;
    uint8_t v14, v15;
    uint8_t local_48[48];

    v1 = (void *)sub_144f200a0(a1->f0x178_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v2 != 0) {
        *(uint64_u *)local_48 = 0x300000002;
        *(uint8_t *)&local_48[12] = 0;
        *(uint32_u *)&local_48[8] = 0;
        *(uint16_u *)&local_48[13] = 257;
        *(uint32_u *)&local_48[15] = 0;
        *(uint16_u *)&local_48[19] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_141463af0(((void *)(v2 + 16)), 1, ((struct s_1405332f0_3 *)(local_48)));
    }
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
            ((struct class_146414aa0 *)((struct class_146414aa0 *)v12))->ctor(v1);
            v13 = ((char *)(v12)) + 456;
            v14 = *(uint8_t *)v13;
            v15 = v14 | 1;
            if (v14 != v15) {
                *(uint8_t *)v13 = v15;
            }
            *(ptr_u *)(((char *)(v12)) + 280) = (void *)sub_144689720;
            *(ptr_u *)(((char *)(v12)) + 288) = (void *)sub_1446897f0;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_144688ac0(struct class_14665bec0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v10, v11, v16, v17;
    struct s_144688ac0_32 *v5;
    uint32_t v9, v13, v14, v15, v19, v20;
    struct s_144688ac0_33 *v12;
    struct s_144688ac0_34 *v18;
    uint8_t local_148[32];
    uint8_t local_128[272];

    v1 = a1->f0x68_32;
    if (v1 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if (a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if (v1 < 1) {
        sub_144689320(a1, 0);
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 32) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        sub_144689320(a1, 0);
        return;
    }
    for (;;) {
        v5 = ((struct s_1402a1a50_0 *)(*(ptr_u *)(local_148 + ((int64_t)v3 << 3) + 24)));
        if ((v5->f0xd0_32 & 0x7ff) == 411) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b16;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 32) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b16:
        if (v3 == 0) {
            sub_144689320(a1, 0);
            return;
        }
    }
    v9 = v5->f0x158_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = 0;
    } else {
        v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0;
        }
    }
    v15 = a1->f0x178_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        v17 = 0;
    } else {
        v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            v17 = 0;
        } else {
            v19 = v18->f0x30_32;
            v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
            v17 = (((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0;
        }
    }
    if (v11 != v17) {
        sub_145072400(((struct s_1400ff690_0 *)(local_128)), ((struct s_1404e9720_34 *)(sub_144edcb00(((char *)((void *)a1)) + 304))));
        sub_143c77900(v5, ((struct s_1401013c0_1 *)(local_128)), 0);
    }
    sub_144689320(a1, 0);
    return;
}

void sub_144688cc0(struct class_14665bec0 *a1)
{
    struct s_144688cc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_88[112];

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
            sub_1410975e0(((struct class_1464029b0 *)(local_88)), ((struct s_1404e9720_34 *)(sub_144edcb00(((char *)((void *)a1)) + 304))));
            ((struct class_14665b660 *)((struct class_14665b660 *)v10))->ctor(((struct s_140792d60_1 *)(local_88)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144688d90(struct class_14665bec0 *a1)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_144688d90_33 *v5;
    void *v9;
    uint8_t local_148[32];
    uint8_t local_128[272];

    if (a1->f0x68_32 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1);
    } else if (a1->f0x20_64 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1);
    } else if ((a1->f0xca_8 & 1) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1);
    } else if ((uint8_t)sub_144689290(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1);
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v3 = 0;
    v2 = (int64_t)v1 + 1;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 32) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return;
    }
    for (;;) {
        v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v3 << 3) + 24)));
        if ((v5->f0xd0_32 & 0x7ff) == 395) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b18;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 32) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b18:
        if (v3 == 0) {
            return;
        }
    }
    v9 = ((char *)((void *)v5)) + 304;
    sub_1410975e0(((struct class_1464029b0 *)(local_128)), ((struct s_1404e9720_34 *)(sub_144edcb00(((char *)((void *)a1)) + 304))));
    if (__builtin_expect(!!((uint8_t)sub_141096800(((struct class_1464029b0 *)(v9)), ((struct s_14005d3e0_40 *)(local_128))) == 0), 0)) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_144688ea0(struct class_14665bec0 *a1)
{
    struct s_144688ea0_33 *v1;
    float v2, v3;
    uint64_t v4, v5;

    v1 = (struct s_144688ea0_33 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = v1->f0x1698_f32;
    v3 = v1->f0x16b0_f32;
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    a1->f0x1b4_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
    return;
}

void sub_144688f10(struct class_14665bec0 *a1)
{
    float v1;

    sub_144689220(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v1 = a1->f0x1b4_f32;
    if (!(1e-6f >= v1)) {
        if (!(a1->f0xd4_f32 > v1)) {
            return;
        }
    }
    if ((*(uint32_u *)(((char *)(sub_1450f21c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 1196) & 0xf) != 3) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

void sub_144688f80(struct class_14665bec0 *a1)
{
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_144689160(a1))), 0); return;
}

void sub_144688fa0(struct class_14665bec0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_144688fa0_32 *v5;
    void *v9;
    struct s_145072400_1 *v10;
    uint8_t local_148[32];
    uint8_t local_128[264];

    v1 = a1->f0x68_32;
    if (v1 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if (a1->f0x20_64 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if (v1 >= 1) {
        v2 = (uint64_t)(uint32_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 32) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        if (v3 != 0) {
            for (;;) {
                v5 = ((struct s_1402a1a50_0 *)(*(ptr_u *)(local_148 + ((int64_t)v3 << 3) + 24)));
                if ((v5->f0xd0_32 & 0x7ff) == 411) break;
                v6 = v5->f0x68_32;
                v3 = v3 - 1;
                if (v6 < 1) goto continue_b16;
                v7 = (int64_t)v6 + 1;
                do {
                    v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                    if (v8 != 0) {
                        *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 32) = v8;
                        v3 = v3 + 1;
                    }
                    v7 = v7 - 1;
                } while (v7 > 1);
            continue_b16:
                if (v3 == 0) goto L_b21;
            }
            v9 = ((char *)((void *)v5)) + 304;
            v10 = (struct s_145072400_1 *)((void * (*)(FD_ANYARGS))sub_144edcb00)(((char *)((void *)a1)) + 304, 255);
            if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v9)), ((struct s_1401013c0_1 *)(v10)), 1.1920929e-7f) == 0) {
                sub_145072400(((struct s_1400ff690_0 *)(local_128)), v10);
                sub_143c77900(v5, ((struct s_1401013c0_1 *)(local_128)), 0);
            }
        }
    }
L_b21:
    if ((uint8_t)sub_144689110(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 7);
    }
    return;
}

void sub_1446890f0(struct class_1463fa7c0 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    return;
}

int8_t sub_144689110(uint32_t a1)
{
    struct s_144689110_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144689110_32 *)sub_144e58980(a1);
    if (v1 != NULL) {
        v2 = sub_144eb3780(v1->f0x9c_32);
        if (v2 != 0) {
            if (__builtin_expect(!!(sub_144eb37f0(((void *)(v2 + 64))) == 0), 1)) {
                v3 = sub_1413f8190(a1);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

struct class_14653b5d0 *sub_144689160(struct class_14665bec0 *a1)
{
    struct s_144689160_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14653b5d0 *v10;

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
            v10 = ((struct class_14653b5d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14653b5d0 *)(v10))->ctor(((struct s_1401013c0_1 *)(sub_144edcb00(((char *)((void *)a1)) + 304))), 16, 0.34906584f, 0);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144689220(struct class_14665bec0 *a1, struct s_144689220_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_144689220_32 *v2;
    void *v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144689220_32 *)sub_144ef6280(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x34_32;
        if ((v4 >> 25) & 1 || (v2->f0xc3_8 & 2) != 0) {
            v3 = v1;
        } else {
            v2->f0x34_32 = v4 | 0x2000000;
            a1->f0x1e0_8 = 1;
            v3 = a2->f0x9c_32;
        }
    }
    v5 = (void *)sub_144d9f7c0(v3);
    if (v5 == NULL) {
        return;
    }
    sub_1452bf8e0(v5, 0); return;
}

int32_t sub_144689290(uint32_t a1)
{
    struct s_144f02e30_0 *v1;
    struct s_144689290_32 *v2;
    struct s_144689290_33 *v3;
    uint64_t v4;
    struct s_144689290_34 *v5;
    struct s_144689290_35 *v6;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144689290_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144689290_33 *)sub_144f3a220(v2->f0xe80_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144ef6280(v3->f0x9c_32);
    if ((*(uint8_t *)(v4 + 71) & 0x20) == 0 && (*(uint8_t *)(v4 + 211) & 0x20) == 0) {
        return 0;
    }
    v5 = (struct s_144689290_34 *)v2->f0x1250_64;
    if (v5 == NULL) {
        return 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 26))(v5)   == 0) {
        return 1;
    }
    v6 = (struct s_144689290_35 *)v5->f0x478_64;
    if (v6 == NULL || v6->f0xcfc_32 > 1) {
        return 1;
    }
    return 0;
}

int32_t sub_144689320(struct class_14665bec0 *a1, struct s_144689320_1 *a2)
{
    uint64_t v1;
    bool v2;
    void *v3;
    struct s_144ef6ee0_0 *v4;
    uint128_t local_38;
    uint8_t local_20[15];

    *(uint32_u *)&local_20[8] = 0xbf800000;
    *(uint16_u *)&local_20[12] = 0;
    *(uint8_t *)&local_20[14] = 0;
    *(ptr_u *)local_20 = a2;
    if ((uint8_t)sub_144689440(a1, ((struct s_144689440_1 *)(local_20))) != 0) {
        if (*(uint8_t *)&local_20[14] == 1) {
            v1 = 2;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        v2 = a2 == NULL;
        if (!v2) {
            if ((uint8_t)sub_140065eb0(a2->f0x610_16) == 0) {
                sub_1446894b0(a2, 1);
                return 0;
            }
            if (*(uint8_t *)&local_20[12] == 1) {
                sub_1446894e0(((struct s_1415bdfd0_35 *)(a2)));
            }
        }
        v3 = (void *)sub_144f200a0(a1->f0x178_32);
        if (v3 != NULL) {
            v4 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
            if (v4 != NULL) {
                local_38 = 0;
                if ((int32_t)sub_144ef66d0(v4, v3, 4096, 0, __unset(stack_28), __unset(stack_30)) >= 2) {
                    if (!v2) {
                        sub_1446894f0(a2, 1);
                    }
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    v1 = 5;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
                    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                }
            }
        }
        if (!v2) {
            sub_1446894f0(a2, 0);
        }
        v1 = 2;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    if (a2 != NULL) {
        sub_1446894b0(a2, 0);
        sub_1446894f0(a2, 0);
        return 0;
    }
    return 0;
}

int32_t sub_144689440(struct class_14665bec0 *a1, struct s_144689440_1 *a2)
{
    uint64_t v1, v3;
    struct s_144689440_33 *v2;

    v1 = sub_144689520(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint8_t)a1->f0x178_32, a2);
    if ((uint8_t)v1 == 0 || a2->f0xe_8 != 0) {
        return v1;
    }
    if (a2->f0xd_8 == 0) {
        v2 = (struct s_144689440_33 *)a2->f0x0_64;
        if (v2 != NULL) {
            v3 = sub_14139dd30(((uint64_t)v2 & 0xffffffffffffff00) | v2->f0x315_8);
            v1 = (uint32_t)v1;
            if ((uint8_t)v3 != 0) {
                a2->f0xc_8 = 1;
                return v1;
            }
        }
        sub_1446895e0(*(uint32_u *)(a1->f0x10_64 + 156));
        v1 = (uint32_t)v1;
    }
    a2->f0xc_8 = 1;
    return v1;
}

void sub_1446894b0(struct s_1446894b0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x610_16;
    if ((uint8_t)((v1 >> 8) & 1) != a2) {
        a1->f0x610_16 = ((uint32_t)a2 << 8) | (v1 & 0xfffffeff);
    }
    return;
}

void sub_1446894e0(struct s_1446894e0_0 *a1)
{
    a1->f0x314_8 = 1;
    return;
}

void sub_1446894f0(struct s_1446894f0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x610_16;
    if ((uint8_t)((v1 >> 10) & 1) != a2) {
        a1->f0x610_16 = ((uint32_t)a2 << 10) | (v1 & 0xfffffbff);
    }
    return;
}

int32_t sub_144689520(struct s_144689520_0 *a1, uint64_t a2, struct s_144689520_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_144689520_32 *v3;
    struct s_144f02e30_0 *v5;
    struct s_144689520_33 *v6;
    struct s_14385ea40_0 *v7;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if ((*(uint8_t *)(v2 + 32) & 4) != 0 || (*(uint8_t *)(v2 + 172) & 4) != 0) {
        return 0;
    }
    v3 = (struct s_144689520_32 *)a3->f0x0_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_1407bdfb0(v3->f0x610_16) != 0) {
            v4 = v1;
            a3->f0xe_8 = 1;
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v5 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_144689520_33 *)sub_144f02e30(v5, 0);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_14385ea40_0 *)sub_144f3a220(v6->f0xe80_32);
    if ((((void *)v7 == a1) | (v7 == NULL)) == 0) {
        if ((*(uint8_t *)(v2 + 31) & 2) != 0 || (*(uint8_t *)(v2 + 171) & 2) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_14385ea40(v7, a1) != 0), 0)) {
                v4 = 0;
                a3->f0xe_8 = 1;
                return (v4 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

void sub_1446895e0(uint32_t a1)
{
    if ((uint8_t)sub_144ecebe0(a1) == 0) {
        return;
    }
    sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(a1))), 71); return;
}

int8_t sub_144689610(uint32_t a1)
{
    struct s_144689610_32 *v1, *v3;
    struct s_144689610_33 *v2;
    uint32_t v4;
    struct s_144689610_34 *v5;
    struct s_144689610_35 *v6;
    uint64_t v7;
    uint128_t v8, v9, v10;

    v1 = (struct s_144689610_32 *)sub_144f200a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144689610_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v3 = (struct s_144689610_32 *)v2->f0x8e8_64;
        if (((v3 == NULL) | ((v2->f0x11_8 & 8) == 0)) == 1) {
            v3 = v1;
        }
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144689610_34 *)sub_144e63d10(v4);
    if ((v5->f0x236_8 & 0x10) == 0) {
        return 0;
    }
    v6 = (struct s_144689610_35 *)sub_140edb990(v4);
    if (v6 != NULL && v6->f0x30_8 == 2) {
        v7 = sub_14467c410(((void *)(v6->f0x20_64)), v6->f0xfa_8);
        if ((uint8_t)v7 != 0) {
            v8 = *(uint128_t *)(((char *)((void *)v5)) + 2080);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1446896e0(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!((a1 & 0x1fc0000) == 0x180000), 0)) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_140006170(a2) == 0) {
            return 0;
        }
        v1 = sub_141453a40(a2);
    }
    *(uint32_u *)a3 = v1;
    return 1;
}

int8_t sub_144689720(void *a1, struct s_144689720_1 *a2)
{
    struct s_144689720_32 *v1;
    uint32_t v2, v5, v6;
    uint128_t v3, v8;
    struct s_144689720_33 *v4;
    void *v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144689720_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = v1->f0x198_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (__builtin_expect(!!(v7 == NULL), 1)) {
                v3 = 0;
            } else {
                local_48 = *(uint128_t *)(((char *)(v7)) + v5 * v4->f0x8_32 + 112);
                sub_140e14390(&local_38, &local_48);
                v3 = local_38;
            }
        }
    }
    v8 = *(uint128_t *)a2;
    local_68 = v3;
    local_58 = v8;
    sub_144689920(a1, &local_58, &local_68);
    return v1 != NULL;
}

struct s_1446897f0_0 *sub_1446897f0(struct s_1446897f0_0 *a1, struct s_1446897f0_1 *a2)
{
    struct s_1446897f0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1446897f0_33 *v3;
    void *v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1446897f0_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x198_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        local_28 = *(uint128_t *)(((char *)(v6)) + v4 * v3->f0x8_32 + 112);
                        sub_140e14390(&local_38, &local_28);
                        sub_1446898b0(a1, ((struct s_1400016d0_33 *)(v1->f0x10_64)), &local_38);
                        return a1;
                    }
                }
            }
        }
        local_38 = 0;
        sub_1446898b0(a1, ((struct s_1400016d0_33 *)(v1->f0x10_64)), &local_38);
        return a1;
    }
    a1->f0x0_64 = 0x3f0000003f000000;
    a1->f0x8_64 = 0x200000001;
    return a1;
}

void sub_1446898b0(struct s_1446898b0_0 *a1, struct s_1405c2db0_0 *a2, void *a3)
{
    uint128_t local_98;
    uint8_t local_88[112];

    a1->f0x8_64 = 0x200000001;
    a1->f0x0_64 = 0x3f0000003f000000;
    local_98 = *(uint128_t *)a3;
    sub_141814b40(((struct s_141814b40_0 *)(local_88)), &local_98);
    sub_1405c2db0(a2, a1, ((struct class_1464029b0 *)(local_88)), 1);
    return;
}

void sub_144689920(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    *(uint32_u *)a1 = (uint32_t)as_u128(atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v1, v1, 1, 1, 3, 3)));
    return;
}

int8_t sub_144689960(struct class_14665bec0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v10, v12, v13, v16, v17;
    struct s_144689960_32 *v3;
    void *v6;
    struct s_144689960_33 *v7;
    struct s_144689960_34 *v8;
    struct s_144689960_35 *v9;
    uint32_t v11, v15;
    struct s_144689960_36 *v14;
    uint8_t local_148[304];

    v1 = a1->f0x178_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 48) != 3) {
        return 0;
    }
    v7 = (struct s_144689960_33 *)a1->f0x10_64;
    v8 = (struct s_144689960_34 *)sub_14526f770(v7->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_144689960_35 *)v8->f0x1b80_64;
    if (v9 == NULL) {
        return 0;
    }
    if ((v9->f0x18_8 & 1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v8)) + 4256))) == 0) {
        return 0;
    }
    v10 = sub_140876e50(v7, v9);
    if ((uint8_t)v10 != 0) {
        return 0;
    }
    v11 = a1->f0x68_32;
    if (v11 < 1) {
        return 1;
    }
    v12 = (int64_t)v11 + 1;
    v10 = 0;
    do {
        v13 = *(uint64_u *)(((char *)((void *)a1)) + (v12 << 3) + 16);
        if (v13 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)(int32_t)v10 << 3) + 40) = v13;
            v10 = (uint32_t)v10 + 1;
        }
        v12 = v12 - 1;
    } while (v12 > 1);
    if ((uint32_t)v10 == 0) {
        return 1;
    }
    for (;;) {
        v14 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_148 + ((int64_t)(int32_t)v10 << 3) + 32)));
        if ((v14->f0xd0_32 & 0x7ff) == 434) break;
        v15 = v14->f0x68_32;
        v10 = (uint32_t)v10 - 1;
        if (v15 < 1) goto continue_b26;
        v16 = (int64_t)v15 + 1;
        do {
            v17 = *(uint64_u *)(((char *)((void *)v14)) + (v16 << 3) + 16);
            if (v17 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)(int32_t)v10 << 3) + 40) = v17;
                v10 = (uint32_t)v10 + 1;
            }
            v16 = v16 - 1;
        } while (v16 > 1);
    continue_b26:
        if ((uint32_t)v10 == 0) {
            return 1;
        }
    }
    v10 = ((int32_t (*)(FD_ANYARGS))sub_1405b7b00)(v14, 255);
    if ((uint8_t)v10 != 0) {
        return 0;
    }
    return 1;
}

struct class_14665c300 *class_14665c300::ctor(struct s_140792d60_1 *a2, float a3)
{
    struct class_14665c300 *self = this;
    void *v1, *v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    self->vt = ((struct class_14665c300_vtbl *)((void *)&g_14665c300));
    *(ptr_u *)v1 = (void *)&g_14665c720;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    sub_144689d60(((struct s_14000b8b0_2 *)(((char *)((void *)self)) + 288)));
    self->f0x1b8_64 = 0;
    self->f0x1c0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 456) = 0;
    self->f0x1b0_64 = (uint64_t)&g_1466dff70;
    sub_142e8f5a0(((struct s_142e8f5a0_0 *)(((char *)((void *)self)) + 480)));
    sub_1446aa410(((struct s_1446aa410_0 *)(((char *)((void *)self)) + 864)));
    v2 = ((char *)((void *)self)) + 1152;
    *(v256_u *)(((char *)((void *)self)) + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1120) = v256(0, 0, 0, 0);
    sub_14087ac50(((struct class_1464029b0 *)(v2)));
    sub_140792d60(((struct class_1464029b0 *)(v2)), a2);
    *(uint128_t *)(((char *)((void *)self)) + 1264) = 0;
    self->f0x500_64 = 0x1ffff;
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)&self->f0x508_64))->ctor(0);
    self->f0x508_64 = (uint64_t)&g_146672c50;
    *(uint128_u *)(((char *)((void *)self)) + 1320) = 0;
    self->f0x538_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1344) = 0;
    self->f0x550_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1368) = 0;
    self->f0x568_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1392) = 0;
    self->f0x580_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1416) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1429) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1448) = 0;
    self->f0x5b8_32 = 0;
    self->f0x5bc_32 = as_u32(a3);
    self->f0x5c0_32 = 0;
    self->f0x5c4_8 = 0;
    sub_1408490b0(((char *)((void *)self)) + 1480);
    sub_1408490b0(((char *)((void *)self)) + 1484);
    self->f0x650_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1504) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1517) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1536) = 0;
    self->f0x610_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1560) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1573) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1592) = 0;
    self->f0x648_8 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 1624)))->ctor_5();
    sub_144689d80(self);
    return self;
}

void sub_144689cf0(struct class_14665c300 *a1, struct class_14653b5d0 *a2)
{
    sub_144689d20(a1);
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)a1 + 1288)))->vf1(((struct class_1463ca1c0 *)(a2))); return;
}

void sub_144689d20(struct class_14665c300 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x520_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)a1 + 1288)))->vf1(0); return;
}

struct s_144689d60_0 *sub_144689d60(struct s_144689d60_0 *a1)
{
    sub_144689eb0(((struct s_14000b830_32 *)(a1)));
    a1->f0x80_8 = 0;
    return a1;
}

void sub_144689d80(struct class_14665c300 *a1)
{
    uint64_t v1, v2;
    uint8_t local_40[48];

    if (a1->f0x550_32 != 0) {
        a1->f0x550_32 = 0;
    }
    a1->f0x5f4_32 = 0;
    if (a1->f0x568_32 != 0) {
        a1->f0x568_32 = 0;
    }
    if (a1->f0x580_32 != 0) {
        a1->f0x580_32 = 0;
    }
    a1->f0x5d8_8 = 0;
    a1->f0x5d4_32 = 0;
    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) | 0x191;
    if ((*(uint8_t *)&g_14a955042 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 0x20000);
    }
    if ((*(uint8_t *)&g_14a9550c2 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 0x20000);
    }
    sub_144689e50(local_40);
    sub_145974190(((struct s_141c86e50_0 *)(((char *)((void *)a1)) + 1040)), local_40);
    return;
}

void sub_144689e50(void *a1)
{
    v256_t v1, v2, v5, v8;
    uint128_t v3, v4, v6, v7, v9;

    v1 = *(v256_t *)&g_14617fd00;
    v2 = zext256_32(*(uint32_u *)&g_149e3f2d0);
    __unknown("unlifted vpermps mem=read",   trunc128_256(v1),   extract128_256(v1, 128),   &v3,   &v4);
    v5 = v_shuffle32x8(concat256_128(v3, v4), v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7);
    __unknown("unlifted vpermilps mem=read",   trunc128_256(v5),   extract128_256(v5, 128),   &v6,   &v7);
    v8 = zext256_64(*(uint64_u *)&g_149e3f2d4);
    v9 = v_shuffle8x16(*(uint128_u *)&g_149e3f2e4, *(uint128_u *)&g_149e3f2d4, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
    *(v256_u *)a1 = v_shuffle32x8(concat256_128(v6, v7), v_shuffle64x4(v8, v8, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
    *(uint128_u *)(((char *)(a1)) + 32) = v9;
    return;
}

struct s_144689f20_0 *sub_144689eb0(struct s_144689f20_0 *a1)
{
    sub_144689ee0(((struct s_1400b6b80_33 *)(a1)));
    sub_144689f00(((struct s_140958260_33 *)(((char *)((void *)a1)) + 64)));
    sub_144689f20(a1);
    return a1;
}

struct s_144689f50_0 *sub_144689ee0(struct s_144689f50_0 *a1)
{
    sub_144689f50(a1);
    return a1;
}

struct s_144689f00_0 *sub_144689f00(struct s_144689f00_0 *a1)
{
    a1->f0x10_32 = 0xffffffff;
    sub_144689f60(a1);
    return a1;
}

void sub_144689f20(struct s_144689f20_0 *a1)
{
    sub_144689f50(((struct s_1400b6b80_33 *)(a1)));
    sub_144689f60(((struct s_140958260_33 *)(((char *)((void *)a1)) + 64)));
    a1->f0x60_64 = 0;
    return;
}

void sub_144689f50(struct s_144689f50_0 *a1)
{
    a1->f0x31_8 = 0;
    return;
}

void sub_144689f60(struct s_144689f60_0 *a1)
{
    a1->f0x14_16 = 0;
    return;
}

uint64_t class_1465304f0::class_14665c300__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_14665c300 *)((struct class_14665c300 *)((uint64_t)this - 256)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_14665c300__vf1_off256(struct s_1400189b0_35 *a2)
{
    if (this->f0x258_64 != 0 && (uint32_t)(((int32_t)(*(uint32_u *)(((char *)((void *)this)) - 48) << 7) >> 25) - 1) <= 1) {
        sub_142e8f710(((struct s_1426be430_0 *)(((char *)((void *)this)) + 224)), a2);
    }
    return 7;
}

struct class_14665c300 *class_14665c300::deleting_dtor(uint32_t a2)
{
    struct s_144689fc0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14468a090(this);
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

void sub_14468a090(struct class_14665c300 *a1)
{
    struct s_14468a090_32 *v1;
    int16_t v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!((a1->f0x338_64 | a1->f0x358_64) != 0), 0)) {
        ((struct class_14665c300 *)(a1))->vf31();
    }
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)a1 + 1288)))->dtor();
    a1->f0x1b0_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x1c8_64 != 0) {
        v1 = (struct s_14468a090_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 432)));
        if (v1 != NULL) {
            v2 = a1->f0x1c0_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x1b8_64 + (v3 << 2)), a1->f0x1c8_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x1c0_16 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x1b0_64 = (uint64_t)&g_146187b70;
    if (a1->f0x1c2_16 != 0) {
        v4 = a1->f0x1b8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

struct s_140f1af60_33 *class_14665c300::vf31()
{
    struct s_14468a180_32 *v1;
    struct s_14468a180_33 *v2;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14468a180_32 *)this->f0x10_64;
    this->f0x5d8_8 = 0;
    this->f0xdc_8 = this->f0xdc_8 + 1;
    local_38 = (uint64_t)this;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_14468a220;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    v2 = (struct s_14468a180_33 *)sub_14526f780(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(v2))), ((char *)((void *)this)) + 1616);
        v2->f0x1cd0_64 = 0;
    }
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

void sub_14468a220(void *a1)
{
    struct s_14468a220_32 *v1;

    v1 = ((struct class_14665c300 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    sub_14468a260(v1, 0);
    if (v1->f0x358_64 != 0) {
        v1->f0x358_64 = 0;
    }
    return;
}

void sub_14468a260(struct s_14468a260_0 *a1, struct s_1450bc1b0_1 *a2)
{
    struct s_14468a260_32 *v1;
    void *v2, *v3, *v4;
    struct s_14468a260_34 *v5;

    if (a1->f0x358_64 == 0) {
        a1->f0x358_64 = a1->f0x10_64;
    }
    v1 = (struct s_14468a260_32 *)a1->f0x338_64;
    v2 = ((char *)((void *)a1)) + 480;
    if (v1 == NULL) {
        if (a2 == NULL) {
            return;
        }
    } else {
        v3 = (void *)v1->f0xe8_64;
        if (((v3 == a2) & (v3 != NULL)) != 0) {
            return;
        }
        sub_142e8a880(v1, ((struct s_1403dfed0_0 *)(v2)));
        if (a2 == NULL) {
            return;
        }
    }
    v4 = (void *)sub_142e8efe0(((struct s_142e8efe0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 16))), a2);
    if (v4 == NULL) {
        return;
    }
    sub_142e8eb90(v4, ((struct s_142e8eb90_1 *)(v2)));
    v5 = (struct s_14468a260_34 *)sub_1452da260(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v5 == NULL) {
        return;
    }
    v5->f0x1cd0_64 = (uint64_t)v2;
    return;
}

struct class_14665c300 *class_14665c300::vf4()
{
    struct s_14468a310_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11, v13, v14;
    void *v9, *v12, *v15;
    struct class_14665c300 *v10;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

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
            v10 = ((struct class_14665c300 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665c300 *)(v10))->ctor(((struct s_140792d60_1 *)(((char *)((void *)this)) + 1152)), this->f0x5bc_32);
            sub_1403df4b0(&local_24, this->f0x550_32);
            v11 = local_24;
            v12 = ((char *)((void *)v10)) + 1384;
            if (*(uint32_u *)v12 != v11) {
                *(uint32_u *)v12 = v11;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 1524) = this->f0x5f4_32;
            sub_1403df4b0(&local_20, this->f0x568_32);
            v13 = local_20;
            if (*(uint32_u *)v12 != v13) {
                *(uint32_u *)v12 = v13;
            }
            sub_1403df4b0(&local_1c, this->f0x580_32);
            v14 = local_1c;
            v15 = ((char *)((void *)v10)) + 1408;
            if (*(uint32_u *)v15 != v14) {
                *(uint32_u *)v15 = v14;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 1492) = this->f0x5d4_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14665c300::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 7), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_14468ae50(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                sub_14468b710(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14468b240(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14468b040(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_14468bb50(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14468ba40(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14468b7a0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14468c350(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14468c160(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14468c4a0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_14468c3d0(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_14468c530(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14468c500(this);
            return 0;
        case 6:
            if (a3 == 2) {
                sub_14468c700(this);
                return 0;
            }
            if (a3 != 1) {
                return 0;
            }
            return 1;
        case 7:
            if (a3 == 2) {
                sub_14468c140(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14468bdb0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14468bb70(this);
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

int32_t class_14665c300::vf28()
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_1450bc1b0_1 *v3;
    struct s_14468a5d0_32 *v4;

    if ((uint8_t)sub_145311e60(((char *)((void *)this)) + 1152) == 0) {
        return 1;
    }
    sub_14468a6e0(this);
    v1 = this->f0x500_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1450bc1b0_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    sub_14468a260(this, v3);
    sub_14468a870(*(uint32_u *)(this->f0x10_64 + 156));
    sub_14468a8c0(this);
    return 0;
}

int32_t class_14665c300::vf29()
{
    uint16_t v1;

    sub_1414e6fe0(((struct s_14000b8b0_2 *)(((char *)((void *)this)) + 288)), 0);
    v1 = this->f0x610_16;
    if (((uint8_t)v1 & 1) != 0) {
        this->f0x610_16 = v1 & 0xfffe;
    }
    return 0;
}

void sub_14468a6e0(struct class_14665c300 *a1)
{
    uint32_t v1, v5, v6, v10, v14, v15, v16, v19;
    uint64_t v2, v11, v13;
    struct s_14468a6e0_33 *v3, *v9;
    struct s_14468a6e0_32 *v4;
    struct s_14468a6e0_34 *v7;
    struct s_14468a6e0_35 *v8;
    struct s_14468a6e0_37 *v12;
    uint8_t v17;
    struct s_14468a6e0_36 *v18;

    v1 = a1->f0x4c8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14468a6e0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_14468a6e0_34 *)sub_144f200a0(v1);
    if (v7 != NULL) {
        v8 = (struct s_14468a6e0_35 *)sub_144dd7540(v7->f0x9c_32);
        if (v8 == NULL || (v8->f0x11_8 & 8) == 0) {
            v9 = NULL;
        } else {
            v9 = (struct s_14468a6e0_33 *)v8->f0x8e8_64;
        }
        v3 = v9 != NULL ? v9 : v3;
    }
    v10 = a1->f0x500_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v14 = v12->f0x30_32;
            v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            v13 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
        }
    } else {
        v13 = 0;
    }
    if (v13 == (uint64_t)v3) {
        return;
    }
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v16 = 0x1ffff;
    } else {
        v17 = v3->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)v3 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x500_32 = v16;
    return;
}

void sub_14468a870(uint32_t a1)
{
    struct s_14468a870_32 *v1;
    void *v2;

    v1 = (struct s_14468a870_32 *)sub_14526f780(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1880_64;
        if (v2 != NULL) {
            sub_140a4d440(((struct class_1463708a0 *)(((char *)(v2)) + 32)), 0x52abeeb3, 20.0f, 5000, 0, 0);
        }
    }
    return;
}

void sub_14468a8c0(struct class_14665c300 *a1)
{
    int32_t v1, v17, v18, v20, v29, v30;
    struct s_14468a8c0_32 *v2;
    struct s_14468a8c0_33 *v3;
    struct s_14468a8c0_34 *v4;
    struct s_14468a8c0_35 *v5;
    uint8_t v6, v7, v10, v11, v12, v16, v22, v23;
    uint16_t v8;
    struct s_14468a8c0_36 *v9;
    struct s_14468a8c0_37 *v13;
    struct s_14468a8c0_38 *v14;
    struct s_14468a8c0_39 *v15;
    uint64_t v19, v31, v33;
    struct s_142648db0_0 *v21;
    void *v24, *v25, *v36;
    struct s_14468a8c0_40 *v26;
    struct s_14468a8c0_41 *v27;
    struct s_14468a8c0_42 *v28;
    struct s_14529f360_0 *v32;
    int64_t v34;
    uint128_t v35;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[92];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 > 5), 1)) {
        return;
    }
    if (!(((uint32_t)38 >> (v1 & 0x1f)) & 1)) {
        return;
    }
    v2 = (struct s_14468a8c0_32 *)a1->f0x10_64;
    v3 = (struct s_14468a8c0_33 *)((void * (*)(FD_ANYARGS))sub_1457e6460)(0, 38);
    if (v3 == NULL) {
        v3->f0xba_8 = 0;
    } else if (a1->f0x25c_8 != 1) {
        v3->f0xba_8 = 0;
    } else if ((a1->f0x25d_8 & 1) == 0) {
        v3->f0xba_8 = 0;
    } else {
        v3->f0xba_8 = 1;
        v3->f0x9c_64 = a1->f0x238_64;
    }
    v4 = (struct s_14468a8c0_34 *)sub_145311f50(v2->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_14468a8c0_35 *)sub_145238d70(*(uint32_u *)156);
        if (v5->f0x58_32 == -1) {
            v6 = 0;
            v7 = 0;
        } else if (v5->f0x5c_32 == 0xffff) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = v5->f0x74_16;
            v7 = (uint8_t)v8 >> 7;
            v6 = (uint8_t)sub_142577e50(v8);
        }
        a1->f0x270_8 = v6;
        v9 = (struct s_14468a8c0_36 *)sub_144e63d10(*(uint32_u *)156);
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = (v9->f0x224_8 & 8) >> 3;
        }
        a1->f0x284_8 = v10;
        v12 = a1->f0x280_8;
        v11 = a1->f0x26c_8;
        if ((v11 | v12) == 1) {
            v13 = (struct s_14468a8c0_37 *)sub_144dd79f0(*(uint32_u *)156);
            if (v13 != NULL) {
                v14 = (struct s_14468a8c0_38 *)v13->f0x13b0_64;
                if (v14 != NULL) {
                    v15 = (struct s_14468a8c0_39 *)v13->f0x11e8_64;
                    if (v15 != NULL && (int32_t)v14->f0x14_32 >= 2) {
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_f8))->ctor_5();
                        if ((uint8_t)sub_145156580(v15->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v15->f0x2760_8, *(uint32_u *)&local_f8[64], *(uint32_u *)&local_f8[88]) != 0) {
                            if (v11 == 0) {
                                v16 = 0;
                            } else {
                                v17 = *(uint32_u *)&g_149e3f44c;
                                v18 = *(uint32_u *)&g_149e3f450;
                                sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 1152)), local_1e8, 0);
                                local_198 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                                sub_144dc3790(&local_198, local_108);
                                v16 = (uint8_t)sub_142648f10(v14, local_108, local_1e8, v18, v7, v17);
                            }
                            if (v12 == 0) {
                                v19 = 0;
                            } else {
                                v20 = *(uint32_u *)&g_149e3f448;
                                sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 1152)), local_118, 0);
                                local_1a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                                sub_144dc3790(&local_1a8, local_128);
                                v19 = sub_142648db0(v14, local_128, local_118, 8, v20);
                            }
                            a1->f0x26d_8 = v16;
                            a1->f0x281_8 = v19;
                        }
                    }
                }
            }
            v21 = (struct s_142648db0_0 *)v4->f0xe0_64;
            if (v21 != NULL) {
                if (v11 == 0) {
                    v22 = 0;
                    v23 = 0;
                } else {
                    v24 = ((char *)((void *)a1)) + 1152;
                    sub_144ff9ee0(((struct class_1464029b0 *)(v24)), local_138, 0);
                    v25 = ((char *)((void *)v2)) + 112;
                    local_1b8 = *(uint128_t *)v25;
                    sub_144dc3790(&local_1b8, local_148);
                    if (__builtin_expect(!!((uint8_t)sub_142648db0(v21, local_148, local_138, 16, 0xbf800000) == 0), 1)) {
                        v22 = 0;
                        v23 = 0;
                    } else {
                        v26 = (struct s_14468a8c0_40 *)sub_144dd79f0(*(uint32_u *)156);
                        v27 = (struct s_14468a8c0_41 *)v26->f0x13b0_64;
                        if (v27 != NULL) {
                            v28 = (struct s_14468a8c0_42 *)v26->f0x11e8_64;
                            if (v28 != NULL && (int32_t)v27->f0x14_32 >= 2) {
                                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_f8))->ctor_5();
                                if ((uint8_t)sub_145156580(v28->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v28->f0x2760_8, *(uint32_u *)&local_f8[64], *(uint32_u *)&local_f8[88]) != 0 && v28->f0x276b_8 == 0) {
                                    v29 = *(uint32_u *)&g_149e3f3b8;
                                    sub_144ff9ee0(((struct class_1464029b0 *)(v24)), local_158, 0);
                                    local_1c8 = *(uint128_t *)v25;
                                    sub_144dc3790(&local_1c8, local_168);
                                    v22 = (uint8_t)sub_142648db0(v27, local_168, local_158, 16, v29);
                                    v23 = v22;
                                    goto L_b38;
                                }
                            }
                        }
                        v30 = *(uint32_u *)&g_149e3f3b8;
                        sub_144ff9ee0(((struct class_1464029b0 *)(v24)), local_178, 0);
                        local_1d8 = *(uint128_t *)v25;
                        sub_144dc3790(&local_1d8, local_188);
                        v23 = (uint8_t)sub_142648db0(v21, local_188, local_178, 16, v30);
                        v22 = 1;
                    }
                }
            L_b38:
                if (v4->f0x110_32 == 1 && v4->f0x124_8 == 1) {
                    if ((uint8_t)sub_145311e60(((char *)((void *)v4)) + 80) != 0) {
                        a1->f0x26e_8 = v22;
                    }
                }
                a1->f0x26f_8 = v23;
                a1->f0x282_8 = 0;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x274_8 == 0), 1)) {
        v31 = sub_14468ae30(v2->f0x9c_32);
        v32 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)156);
        if (v32 == NULL) {
            return;
        }
        if ((uint8_t)v31 == 0) {
            if (a1->f0x5d8_8 != 1) {
                return;
            }
            a1->f0x5d8_8 = 0;
            v33 = ((uint64_t)(sub_1408b2db0(v32)));
            if (v33 == 0) {
                return;
            }
            v34 = 0;
            v35 = 0x3f800000;
            goto L_b54;
        }
    } else {
        v32 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)156);
        if (v32 == NULL) {
            return;
        }
    }
    if (a1->f0x5d8_8 != 0) {
        return;
    }
    a1->f0x5d8_8 = 1;
    v33 = ((uint64_t)(sub_1408b2db0(v32)));
    if (v33 == 0) {
        return;
    }
    v34 = 3;
    v35 = 0;
L_b54:
    v36 = (void *)(v33 + 112);
    sub_1404026b0(((struct s_1401bd0b0_0 *)(v36)), v34);
    sub_1435382c0(((struct s_1401bd0b0_0 *)(v36)), 0, v35);
    sub_1435382c0(((struct s_1401bd0b0_0 *)(v36)), 1, v35);
    sub_1435382c0(((struct s_1401bd0b0_0 *)(v36)), 2, v35);
    return;
}

int8_t sub_14468ae30(uint32_t a1)
{
    return sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(a1))), 26);
}

void sub_14468ae50(struct class_14665c300 *a1)
{
    uint64_t v1, v6, v7, v8, v10, v11, v14, v15;
    void *v2, *v3, *v12, *v16, *v19;
    struct s_14468ae50_32 *v4;
    int16_t v5, v18;
    struct s_14542dfb0_0 *v9;
    struct s_14542dfb0_0 *v13;
    struct s_14542dfb0_0 *v17;

    v1 = a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 432;
    v3 = ((char *)((void *)a1)) + 256;
    if (a1->f0x1c8_64 != 0) {
        v4 = (struct s_14468ae50_32 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
        if (v4 != NULL) {
            v5 = a1->f0x1c0_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(a1->f0x1b8_64 + (v6 << 2)), a1->f0x1c8_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x1c0_16 = 0;
    a1->f0x1d0_64 = v1;
    a1->f0x1c8_64 = (uint64_t)v3;
    if (a1->f0x1c2_16 <= 2) {
        v7 = a1->f0x1b8_64;
        v8 = sub_144d9c140(4, 12);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x1c2_16 = 3;
        a1->f0x1b8_64 = v8;
        if (a1->f0x1c8_64 == 0) {
            sub_14468c9b0(a1, (uint64_t)((uint8_t)sub_144690160(a1) ^ 1) * 5 + 2); return;
        }
    }
    v9 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    v10 = a1->f0x1c8_64;
    if (v9 != NULL) {
        v12 = (void *)a1->f0x1b8_64;
        v11 = a1->f0x1c0_16;
        a1->f0x1c0_16 = v11 + 1;
        *(uint32_u *)(((char *)(v12)) + (v11 << 2)) = 260;
        sub_1453b9a10(v9, 260, v10);
        v10 = a1->f0x1c8_64;
    }
    if (v10 == 0) {
        sub_14468c9b0(a1, (uint64_t)((uint8_t)sub_144690160(a1) ^ 1) * 5 + 2); return;
    }
    v13 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    v14 = a1->f0x1c8_64;
    if (v13 != NULL) {
        v16 = (void *)a1->f0x1b8_64;
        v15 = a1->f0x1c0_16;
        a1->f0x1c0_16 = v15 + 1;
        *(uint32_u *)(((char *)(v16)) + (v15 << 2)) = 201;
        sub_1453b9a10(v13, 201, v14);
        v14 = a1->f0x1c8_64;
    }
    if (v14 == 0) {
        sub_14468c9b0(a1, (uint64_t)((uint8_t)sub_144690160(a1) ^ 1) * 5 + 2); return;
    }
    v17 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v17 == NULL) {
        sub_14468c9b0(a1, (uint64_t)((uint8_t)sub_144690160(a1) ^ 1) * 5 + 2); return;
    }
    v19 = (void *)a1->f0x1b8_64;
    v18 = a1->f0x1c0_16;
    a1->f0x1c0_16 = v18 + 1;
    *(uint32_u *)(((char *)(v19)) + ((uint64_t)v18 << 2)) = 32;
    sub_1453b9a10(v17, 32, a1->f0x1c8_64);
    sub_14468c9b0(a1, (uint64_t)((uint8_t)sub_144690160(a1) ^ 1) * 5 + 2); return;
}

void sub_14468b040(struct class_14665c300 *a1)
{
    uint32_t v1, v4, v5, v10;
    uint64_t v2, v11, v14, v15, v16;
    struct s_14468b040_33 *v3;
    void *v6;
    struct s_14468e970_1 *v7;
    struct s_14468b040_36 *v8;
    struct s_142d4be90_1 *v9;
    struct s_144f02e30_0 *v12;
    struct s_14468b040_37 *v13;

    v1 = a1->f0x500_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    if (__builtin_expect(!!(!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 48) & 0x1f)) & 1)), 0)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14468fa80(a1, a1->f0x4c8_32, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    a1->f0x5d0_32 = 6;
    v7 = (struct s_14468e970_1 *)sub_14468e920(a1);
    v8 = (struct s_14468b040_36 *)a1->f0x10_64;
    sub_14468e970(a1, v7);
    v9 = (struct s_142d4be90_1 *)sub_144f200a0(a1->f0x4c8_32);
    v10 = v8->f0x9c_32;
    v11 = ((uint64_t)(sub_144dd30d0(v10)));
    if (v9 != NULL && v11 != 0) {
        v12 = (struct s_144f02e30_0 *)sub_144f02de0(v10);
        if (v12 != NULL) {
            v13 = (struct s_14468b040_37 *)sub_144f02e30(v12, 1);
            if (v13 != NULL) {
                if ((uint8_t)sub_144e23ca0(v13->f0xe80_32, v8) != 0) {
                    sub_142d4be90(v8, v9, 0);
                    goto L_b17;
                }
                goto L_b17;
            }
        }
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        if (((uint32_t)v15 & 0x7fff) <= 0x3ffe) {
            sub_142d4be90(v8, v9, 0);
        }
    }
L_b17:
    v16 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v16 != 0) {
        sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v16))))), 80, 5, ((char *)((void *)a1)) + 1616, 0);
    }
    a1->f0x5d4_32 = 0;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_140bfca50(((void *)(a1->f0x520_64))))), 1); return;
}

void sub_14468b240(struct class_14665c300 *a1)
{
    struct s_14468b240_33 *v1;
    uint64_t v2, v7, v24;
    struct s_14468b240_34 *v3;
    uint8_t v4, v11, v12;
    float v5, v6, v8, v17, v26;
    int32_t v9;
    struct s_14468b240_37 *v10;
    uint128_t v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v25, v27, v28, v29, v32, v33, v34, v35,
        v36, v37;
    struct s_14468b240_38 *v30;
    void *v31;
    uint8_t local_168[40];
    uint8_t local_140[24];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    if (__builtin_expect(!!((uint8_t)sub_14468cb90(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0), 0)) {
        v1 = (struct s_14468b240_33 *)a1->f0x10_64;
        v2 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1a0_8);
        v3 = (struct s_14468b240_34 *)sub_14468e920(a1);
        if ((uint8_t)v2 == 0) {
            sub_14468e970(a1, v3);
        }
        if (__builtin_expect(!!(a1->f0x25c_8 != 1), 0)) {
            v4 = 0;
            v5 = -1.0f;
            v6 = -1.0f;
        } else if ((a1->f0x25f_8 & 1) == 0) {
            v4 = 0;
            v5 = -1.0f;
            v6 = -1.0f;
        } else {
            sub_142e8f650(((char *)((void *)a1)) + 480, ((struct s_142e8f650_1 *)(local_168)));
            v5 = *(float_u *)local_168;
            v6 = *(float_u *)&local_168[4];
            if (__builtin_expect(!!((*(uint8_t *)&local_168[10] & 1) == 0), 0)) {
                v4 = 0;
            } else {
                if ((*(uint8_t *)&local_168[8] & 1) != 0) {
                    v7 = 5;
                    sub_14468c9b0(a1, v7); return;
                }
                v4 = 1;
            }
        }
        if ((uint8_t)sub_14468f250(a1) == 0) {
            a1->f0x5d4_32 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = a1->f0x5d4_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0x5d4_f32 = v8;
            if (v8 > *(float_u *)&g_149e3f444) {
                v7 = 7;
                sub_14468c9b0(a1, v7); return;
            }
        }
        v9 = v1->f0x9c_32;
        v10 = (struct s_14468b240_37 *)sub_140d49190(v9, 1);
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            v11 = 0;
            v12 = 0;
        } else {
            ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(v9), 45,   &v13);
            if (v4 == 0) {
                v6 = 3.0f;
            } else {
                v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v5), v13, insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), v5)), 0, 32));
                if (!(v6 >= 0.0f)) {
                    v6 = 3.0f;
                }
            }
            v14 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) != 1.0f), 0, 32), insert128(v13, as_u32(as_f32((uint32_t)v13) * 3.0f), 0, 32), u128(0x4040000040400000, 0x4040000040400000));
            v15 = insert128(v14, as_u32(f32_min_x86(as_f32((uint32_t)v14), v6)), 0, 32);
            if ((v10->f0xd0_32 & 0x7ff) == 251) {
                sub_14468d540(a1, local_78, v3);
                sub_1457901b0(v10, local_78);
                sub_1414066e0(v10, v15);
                v10->f0x5f0_8 = a1->f0x274_8 ^ 1;
                v16 = *(uint128_t *)(a1->f0x10_64 + 112);
                local_f8 = v16;
                sub_144dc3790(&local_f8, &local_88);
                ((struct class_14640ee90 *)((struct class_14640ee90 *)v10))->vf142(&local_98);
                v17 = *(float_u *)&g_149e3f4f0;
                v18 = v_fsub32x4(local_88, local_98);
                local_108 = v16;
                v19 = v_fmul32x4(v18, v18);
                v20 = (uint128_t)as_u32(v17 * v17);
                v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                sub_144dc3790(&local_108, &local_a8);
                sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 1152)), &local_b8, 0);
                v22 = local_b8;
                v23 = local_a8;
                v24 = sub_14468f2e0(a1);
                if ((uint8_t)v24 == 0) {
                    v12 = 0;
                } else {
                    v25 = v_fsub32x4(v23, v22);
                    v26 = *(float_u *)&g_149e3f4ec;
                    v27 = v_fmul32x4(v25, v25);
                    v28 = (uint128_t)as_u32(v26 * v26);
                    v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v12 = (v_fcmp_uge32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                }
                v11 = (uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 0, 0, 0, 0))) == 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 47))(v10, 45, u128(0x4040000040400000, 0x4040000040400000))   == 0) {
                v11 = 0;
                v12 = 0;
            } else {
                sub_14468d540(a1, &local_128, v3);
                v30 = (struct s_14468b240_38 *)v3->f0x60_64;
                if (v30 == NULL) {
                    v31 = ((char *)((void *)a1)) + 1152;
                    sub_144ff9ee0(((struct class_1464029b0 *)(v31)), local_168, 0);
                    v32 = *(uint128_t *)local_168;
                    sub_140982b70(((struct class_1464029b0 *)(v31)), local_168);
                    v33 = *(uint128_t *)local_168;
                } else {
                    local_e8 = *(uint128_t *)(((char *)((void *)v30)) + 112);
                    sub_144dc3790(&local_e8, local_168);
                    v32 = *(uint128_t *)local_168;
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v30->f0x9c_32))), local_168);
                    v33 = *(uint128_t *)local_168;
                }
                v34 = v_fadd32x4(v32, local_128);
                sub_1446ae610(((struct s_1407947a0_34 *)(local_168)));
                *(uint128_t *)local_168 = v34;
                *(uint128_t *)&local_168[16] = v33;
                *(uint64_u *)&local_168[32] = v10->f0x10_64;
                sub_1409c7a60(((struct s_140341340_1 *)(local_140)), v15);
                sub_1446ae630(v10, ((struct s_1404b7280_35 *)(local_168)));
                v11 = 0;
                v12 = 0;
            }
        }
        a1->f0x30c_8 = v11;
        a1->f0x30d_8 = v12;
        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 1152)), &local_c8, 0);
        local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_118, &local_d8);
        v35 = v_fsub32x4(local_d8, local_c8);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        sub_142d55040(v1, ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x4c8_32))), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        return;
    }
    v7 = 4;
    sub_14468c9b0(a1, v7); return;
}

void sub_14468b710(struct class_14665c300 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_14;

    sub_140481510(&local_14);
    v1 = local_14;
    if (a1->f0x568_32 != v1) {
        a1->f0x568_32 = v1;
    }
    sub_1408490d0(((char *)((void *)a1)) + 1480);
    sub_141c86e50(((struct s_141c86e50_0 *)(((char *)((void *)a1)) + 1040)));
    sub_1446ab330(((struct s_1446aa410_0 *)(((char *)((void *)a1)) + 864)));
    v2 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != 0) {
        sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v2))))), ((char *)((void *)a1)) + 1616);
    }
    a1->f0x30d_8 = 0;
    return;
}

void sub_14468b7a0(struct class_14665c300 *a1)
{
    uint128_t v1, v3, v10;
    struct s_14468b7a0_32 *v2;
    int32_t v4, v7, v8, v18;
    struct s_14468b7a0_33 *v5;
    uint16_t v6, v22;
    uint64_t v9, v11, v13, v14, v15, v16, v19;
    struct s_14468b7a0_35 *v12;
    bool v17;
    void *v20, *v21;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_149e3f400;
    v2 = (struct s_14468b7a0_32 *)sub_144f200a0(a1->f0x4c8_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0x3f800000;
    } else {
        v4 = v2->f0x9c_32;
        if ((a1->f0x610_8 & 0x10) != 0) {
            v5 = (struct s_14468b7a0_33 *)sub_144dd7540(v4);
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v1 = 0x3fc00000;
                v3 = *(uint32_u *)&g_149e3f33c;
            } else {
                v6 = v5->f0x10_32;
                if (((uint8_t)v6 & 0x20) == 0 || v5->f0x898_64 == 0) {
                    v1 = 0x3fc00000;
                    v3 = *(uint32_u *)(g_149e3f338 + ((uint64_t)((v5->f0x8e8_64 == 0) | !((v6 >> 11) & 1)) << 2));
                } else {
                    v1 = 0x3fc00000;
                    v3 = *(uint32_u *)g_149e3f338;
                }
            }
        } else {
            v3 = 0x3f800000;
        }
        if ((uint8_t)sub_140a3cda0(((struct s_140a3cda0_0 *)(sub_144e63d10(v4)))) != 0) {
            v3 = *(uint32_u *)&g_149e3f340;
        }
        v7 = *(uint32_u *)&g_149e3f38c;
        local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_98, &local_68);
        v8 = *(uint32_u *)(a1->f0x10_64 + 156);
        local_a8 = local_68;
        if (__builtin_expect(!!((uint8_t)sub_14468cc50(v8, &local_a8, v7) != 0), 0)) {
            v1 = 0x3fc00000;
        }
    }
    v9 = sub_140bfca50(((void *)(a1->f0x520_64)));
    if ((a1->f0x610_8 & 0x10) != 0) {
        v10 = 0;
    } else {
        sub_14468d540(a1, &local_78, 0);
        v10 = local_78;
    }
    v11 = sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)))), 82);
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (__builtin_expect(!!(v13 == v16), 0)) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            local_88 = v10;
            v22 = ((uint32_t)((uint8_t)v11 ^ 1) << 5) | 0x112;
            ((struct class_1463bed10 *)((struct class_1463bed10 *)v21))->ctor(((struct s_14048a690_39 *)(sub_144edcb00(((char *)((void *)a1)) + 1152))), v1, v3, v22, v9, ((uint64_t)(&local_88)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0); return;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

void sub_14468ba40(struct class_14665c300 *a1)
{
    uint64_t v1;
    struct s_14468ba40_32 *v2;
    uint128_t v3;
    void *v4;
    uint8_t local_28[16];

    if (a1->f0x68_32 == 0) {
        v1 = 7;
        sub_14468c9b0(a1, v1); return;
    }
    if (__builtin_expect(!!(a1->f0x20_64 == 0), 0)) {
        v1 = 7;
        sub_14468c9b0(a1, v1); return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 7;
        sub_14468c9b0(a1, v1); return;
    }
    if ((uint8_t)sub_14468d320(a1) != 0) {
        v1 = 7;
        sub_14468c9b0(a1, v1); return;
    }
    if (a1->f0x25c_8 == 1 && (a1->f0x25f_8 & 1) != 0) {
        sub_142e8f650(((char *)((void *)a1)) + 480, ((struct s_142e8f650_1 *)(local_28)));
        if ((*(uint8_t *)&local_28[10] & 1) != 0 && (*(uint8_t *)&local_28[8] & 1) != 0) {
            v1 = 5;
            sub_14468c9b0(a1, v1); return;
        }
    }
    if ((uint8_t)sub_14468cb90(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v1 = 4;
        sub_14468c9b0(a1, v1); return;
    }
    if ((uint8_t)sub_14468cc20(a1) != 0) {
        v1 = 3;
        sub_14468c9b0(a1, v1); return;
    }
    if ((*(uint32_u *)(a1->f0x20_64 + 208) & 0x7ff) != 179 || (a1->f0x610_8 & 0x10) != 0) {
        return;
    }
    sub_14468d540(a1, local_28, 0);
    if (a1->f0x68_32 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_14468ba40_32 *)a1->f0x20_64;
    }
    v3 = *(uint128_t *)local_28;
    v4 = ((char *)((void *)v2)) + 624;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, *(uint128_u *)v4)) & 7) != 0) {
        *(uint128_t *)v4 = v3;
    }
    return;
}

void sub_14468bb50(struct class_14665c300 *a1)
{
    uint16_t v1;

    v1 = a1->f0x610_16;
    if (((uint8_t)v1 & 0x10) != 0) {
        a1->f0x610_16 = (uint32_t)v1 & 0xffef;
    }
    return;
}

void sub_14468bb70(struct class_14665c300 *a1)
{
    float v1, v4;
    struct s_14468bb70_32 *v2;
    struct s_14468bb70_33 *v3;
    struct class_14665c300 *v5;
    struct s_14468bb70_34 *v6;
    uint64_t v7, v8, v9, v10, v13, v16;
    bool v11;
    uint32_t v12;
    void *v14, *v17;
    struct class_146412c90 *v15;
    uint16_t v18;
    uint128_t local_78;
    uint8_t local_68[48];

    v1 = *(float_u *)&g_149e3f374;
    v2 = (struct s_14468bb70_32 *)a1->f0x10_64;
    v3 = (struct s_14468bb70_33 *)sub_144f200a0(a1->f0x4c8_32);
    if ((uint8_t)sub_14468cd30(v2->f0x9c_32) != 0) {
        v4 = v1 * 0.017453292f;
        local_78 = 0;
        *(uint64_u *)local_68 = 0x41700000;
        *(uint64_u *)&local_68[8] = 0x11989500000000;
        *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_68[24] = 0xffffffffffffffff;
        *(uint128_t *)&local_68[32] = 0;
        v5 = a1;
        for (;;) {
            v5 = (struct class_14665c300 *)v5->f0x18_64;
            if (v5 == NULL) {
                *(uint32_u *)&local_68[12] = 0x139895;
                break;
            }
            if ((v5->f0xd0_32 & 0x7ff) == 398) {
                if ((v5->f0x9f6_8 & 1) != 0) break;
                *(uint32_u *)&local_68[12] = 0x139895;
                break;
            }
        }
        *(ptr_u *)&local_68[40] = (void *)sub_1411f3040;
        if (v3 != NULL) {
            if ((uint8_t)sub_1400825f0(v2) != 0) {
                if ((uint8_t)sub_1400818b0(v3->f0x9c_32) != 0) {
                    *(ptr_u *)&local_68[40] = (void *)sub_144633220;
                }
            }
        }
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                v15 = ((struct class_146412c90 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v15);
                }
                ((struct class_146412c90 *)(v15))->ctor(((struct s_140792d60_1 *)(((char *)((void *)a1)) + 1152)), *(uint32_u *)&local_68[12], &local_68[4], ((uint64_t)(&local_68[8])));
                sub_140a429e0(v15, ((struct class_1463ca1c0 *)(sub_140bfca50(((void *)(a1->f0x520_64))))));
                *(ptr_u *)(((char *)((void *)v15)) + 1408) = (void *)sub_14468cef0;
                *(ptr_u *)(((char *)((void *)v15)) + 1416) = (void *)sub_14468cf50;
                *(ptr_u *)(((char *)((void *)v15)) + 1424) = (void *)sub_14468cfd0;
                *(ptr_u *)(((char *)((void *)v15)) + 1432) = (void *)sub_14468d2e0;
                v16 = *(uint64_u *)&local_68[40];
                if (v16 != 0) {
                    *(uint64_u *)(((char *)((void *)v15)) + 1400) = v16;
                    v17 = ((char *)((void *)v15)) + 1800;
                    v18 = *(uint16_u *)v17;
                    if (((uint8_t)v18 & 4) != 0) {
                        *(uint16_u *)v17 = v18 & 0xfffb;
                    }
                }
                if (v4 > 1e-6f) {
                    *(float_u *)(((char *)((void *)v15)) + 1724) = v4;
                }
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0); return;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
    v15 = (struct class_146412c90 *)sub_140bfca50(((void *)(a1->f0x520_64)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0); return;
}

void sub_14468bdb0(struct class_14665c300 *a1)
{
    int64_t v1, v9, v10, v14, v16, v17, v18, v21;
    struct s_14468bdb0_33 *v2;
    bool v3;
    float v4;
    uint16_t v5, v15, v19, v23;
    uint32_t v6, v8, v12, v13, v20, v22;
    struct s_1451d0260_0 *v7;
    struct s_14468bdb0_37 *v11;

    v1 = sub_14468cce0(a1);
    v2 = (struct s_14468bdb0_33 *)a1->f0x20_64;
    v3 = ((v2 == NULL) | (a1->f0x68_32 == 0)) != 0;
    if (v3 || (v2->f0xd0_32 & 0x7ff) != 434) {
        v2 = NULL;
    } else if ((a1->f0xca_8 & 1) == 0) goto L_b18;
    if ((a1->f0x610_8 & 4) != 0) {
        if ((uint8_t)v1 == 0) {
            v4 = a1->f0xd4_f32;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
            }
            if (v4 > *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768)) {
                v5 = a1->f0x610_16;
                if (((uint8_t)v5 & 4) != 0) {
                    v6 = *(uint32_u *)(a1->f0x10_64 + 156);
                    v7 = (struct s_1451d0260_0 *)sub_145311f50(v6);
                    v8 = a1->f0x4c8_32;
                    v9 = (uint64_t)v8 & 0x1ffff;
                    if (__builtin_expect(!!(!(v9 == 0x1ffff)), 1)) {
                        v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                        if (v11 == NULL) {
                            v10 = 0;
                        } else {
                            v12 = v11->f0x30_32;
                            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                            v10 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0;
                        }
                    } else {
                        v10 = 0;
                    }
                    if (v7 != NULL) {
                        if (v10 != 0) {
                            if ((uint8_t)sub_140849e20(v7, ((void *)(v10))) != 0) goto L_b46;
                        }
                        if ((v5 & 0x14) == 16) {
                            v14 = 2;
                            sub_14468c9b0(a1, v14); return;
                        }
                        v15 = (~(uint32_t)v5 & 0x10) | ((uint32_t)v5 & 0xfffffffb);
                        a1->f0x610_16 = v15;
                        v14 = 2;
                        sub_14468c9b0(a1, v14); return;
                    }
                L_b46:
                    v16 = sub_144f3aef0(v6);
                    if (v16 != 0) {
                        v17 = sub_1450e52e0(((void *)(v16 + 16)), 77);
                        v18 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v17, 77);
                        if ((float)(int64_t)(uint64_t)(uint32_t)v18 > *(float_u *)&g_149e3f31c * 1000.0f) {
                            v19 = a1->f0x610_16;
                            if (((uint8_t)v19 & 4) == 0) {
                                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                return;
                            }
                            a1->f0x610_16 = (uint32_t)v19 & 0xfffb;
                            a1->f0xc4_8 = a1->f0xc4_8 | 1;
                            return;
                        }
                    }
                }
            }
        }
    } else if ((uint8_t)sub_14468cd30(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        if (a1->f0xd4_f32 > *(float_u *)&g_149e3f320) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
    }
    if (v3 || (a1->f0xca_8 & 1) != 0) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_140bfca50(((void *)(a1->f0x520_64))))), 0);
    }
    if (v2 == NULL) {
        v20 = a1->f0x610_32;
        if ((v20 >> 9) & 1) goto L_b27;
        a1->f0x610_16 = v20 | 0x200;
        goto L_b27;
    }
L_b18:
    v21 = sub_1405bb7f0(v2, 0);
    v22 = a1->f0x610_16;
    if ((uint8_t)v21 != (uint8_t)((v22 >> 9) & 1)) {
        a1->f0x610_16 = ((uint32_t)(uint8_t)v21 << 9) | (v22 & 0xfffffdff);
    }
    a1->f0x334_8 = (uint8_t)sub_14468c790(a1);
    if (a1->f0x335_8 == 1) {
        if ((uint8_t)sub_14468cd80(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x610_16) != 0) {
            if (v2->f0xd4_f32 > f32_max_x86(0.0f, a1->f0x330_f32 + *(float_u *)&g_149e3f324)) {
                if (__builtin_expect(!!((uint8_t)sub_14468cdc0(a1) != 0), 0)) {
                    return;
                }
            }
        }
    }
L_b27:
    if ((uint8_t)sub_14468cb90(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v14 = 4;
        sub_14468c9b0(a1, v14); return;
    }
    if (((uint8_t)v1 | ((uint8_t)sub_1403e7e90(*(uint32_u *)(a1->f0x10_64 + 156)) ^ 1)) == 0) {
        v23 = a1->f0x610_16;
        if (((uint8_t)v23 & 0x10) != 0) {
            v14 = 2;
            sub_14468c9b0(a1, v14); return;
        }
        v15 = (uint32_t)v23 | 0x10;
        a1->f0x610_16 = v15;
        v14 = 2;
        sub_14468c9b0(a1, v14); return;
    }
    if ((uint8_t)sub_14468ce80(a1) != 0) {
        v14 = 1;
        sub_14468c9b0(a1, v14); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14468cc20(a1) == 0), 1)) {
        return;
    }
    v14 = 3;
    sub_14468c9b0(a1, v14); return;
}

void sub_14468c140(struct class_14665c300 *a1)
{
    uint32_t v1;

    v1 = a1->f0x610_32;
    if ((v1 >> 9) & 1) {
        a1->f0x610_16 = v1 & 0xfdff;
    }
    return;
}

void sub_14468c160(struct class_14665c300 *a1)
{
    struct s_14529f360_0 *v1;
    int32_t v2, v3;
    uint128_t v4;
    uint16_t v5;
    void *v6, *v9;
    uint64_t v7, v8;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint8_t local_8a8[144];
    uint64_t local_818;
    uint64_t local_468;
    uint8_t local_460[25];
    uint8_t local_388[16];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 1152)), &local_8b8, 0);
        local_8c8 = local_8b8;
        sub_14136d120(&local_8b8, &local_8c8);
        v2 = *(uint32_u *)&g_149e3f390;
        v3 = *(uint32_u *)(a1->f0x10_64 + 156);
        local_8d8 = local_8b8;
        if ((uint8_t)sub_14468cc50(v3, &local_8d8, v2) != 0) {
            v4 = 0x3fc00000;
        } else {
            v4 = 0x40400000;
        }
        *(uint32_u *)local_388 = v4;
        *(uint64_u *)&local_388[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_388)), v4);
        *(uint32_u *)&local_388[4] = 0x3f000000;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_818))->ctor(((struct s_140007b80_0 *)(local_388)), &local_8b8);
        *(uint8_t *)&local_460[24] = *(uint8_t *)&local_460[24] | 0x10;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_818)), 0x37e3747d);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(&local_818)));
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1624)), ((struct class_1461bf888 *)(local_8a8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
        local_818 = (uint64_t)&g_1466e1680;
        v5 = *(uint16_u *)&local_460[18];
        if (v5 != 0) {
            v6 = *(ptr_u *)&local_460[8];
            v7 = (uint32_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((char *)(v6)) + v8;
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
                if (v10 != NULL) {
                    sub_1450cb0e0(v10, v9);
                }
                v8 = v8 + 8;
                *(uint64_u *)v9 = 0;
            } while (v7 != v8);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
        }
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
        if (v11 != NULL) {
            sub_1450cb0e0(v11, local_460);
        }
        *(uint64_u *)local_460 = 0;
        v12 = (struct s_1450cb0e0_0 *)local_468;
        if (v12 != NULL) {
            sub_1450cb0e0(v12, &local_468);
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_140bfca50(((void *)(a1->f0x520_64))))), 0);
    return;
}

void sub_14468c350(struct class_14665c300 *a1)
{
    struct s_14468c350_32 *v1;
    struct s_14529f360_0 *v2;
    uint16_t v3;
    uint64_t v4;

    v1 = (struct s_14468c350_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1624))) != 0) {
            v3 = a1->f0x610_16;
            if (((uint8_t)v3 & 2) != 0) {
                return;
            }
            a1->f0x610_16 = (uint32_t)v3 | 2;
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14468cb90(v1) == 0), 1)) {
        if ((uint8_t)sub_14468cc20(a1) != 0) {
            return;
        }
        v4 = 0;
    } else {
        v4 = 4;
    }
    sub_14468c9b0(a1, v4); return;
}

void sub_14468c3d0(struct class_14665c300 *a1)
{
    struct s_14468c3d0_32 *v1;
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
            ((struct class_1466da7e0 *)((struct class_1466da7e0 *)v10))->ctor(50.0f, 2.0f, 2.0f, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_140bfca50(((void *)(a1->f0x520_64))))), 1); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14468c4a0(struct class_14665c300 *a1)
{
    uint16_t v1;

    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14468c9b0(a1, 0);
    }
    if ((uint8_t)sub_1403e7e90(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v1 = a1->f0x610_16;
        if (((uint8_t)v1 & 2) == 0) {
            a1->f0x610_16 = (uint32_t)v1 | 2;
        }
    }
    return;
}

void sub_14468c500(struct class_14665c300 *a1)
{
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_140bfca50(((void *)(a1->f0x520_64))))), 0); return;
}

__regs_t sub_14468c530(struct class_14665c300 *a1)
{
    uint64_t rax;
    uint128_t xmm0;
    uint64_t v1, v3, v5, v8, v9;
    int32_t v2, v4, v7;
    struct s_14468c530_32 *v6;
    int32_t v10, v11;
    uint8_t local_138[32];
    uint8_t local_118[11];

    if (a1->f0x68_32 == 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return __regs(  rax,   xmm0);
    }
    if (a1->f0x20_64 == 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return __regs(  rax,   xmm0);
    }
    if ((a1->f0xca_8 & 1) != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return __regs(  rax,   xmm0);
    }
    if (__builtin_expect(!!((uint8_t)sub_14468cb90(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0), 0)) {
        if (a1->f0x25c_8 != 1 || (a1->f0x25f_8 & 1) == 0) {
            v1 = 1;
            return __tailcall(sub_14468c9b0(a1, v1));
        }
        rax = ((int8_t (*)(FD_ANYARGS))sub_142e8f650)(((char *)((void *)a1)) + 480, local_118,   &xmm0);
        if ((*(uint8_t *)&local_118[10] & 1) == 0 || (*(uint8_t *)&local_118[8] & 1) == 0) {
            v1 = 1;
            return __tailcall(sub_14468c9b0(a1, v1));
        }
        if ((*(uint8_t *)&local_118[9] & 1) == 0) {
            return __regs(  rax,   xmm0);
        }
        v2 = a1->f0x68_32;
        if (v2 >= 1) {
            v3 = (int64_t)v2 + 1;
            v4 = 0;
            do {
                v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
                if (v5 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v5;
                    v4 = v4 + 1;
                }
                v3 = v3 - 1;
            } while (v3 > 1);
            while (v4 != 0) {
                v6 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v4 << 3) + 24)));
                if ((v6->f0xd0_32 & 0x7ff) == 338) {
                    ((void (*)(FD_ANYARGS))sub_1408490d0)(((char *)((void *)a1)) + 1484, 255);
                    goto L_b31;
                }
                v7 = v6->f0x68_32;
                v4 = v4 - 1;
                if (v7 < 1) continue;
                v8 = (int64_t)v7 + 1;
                do {
                    v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                    if (v9 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v9;
                        v4 = v4 + 1;
                    }
                    v8 = v8 - 1;
                } while (v8 > 1);
            }
        }
        if ((uint8_t)sub_140006170(a1->f0x5cc_32) == 0) {
            sub_140481530(((char *)((void *)a1)) + 1484);
        }
    L_b31:
        v10 = a1->f0x5cc_32;
        rax = sub_140006170(v10);
        if (__builtin_expect(!!((uint8_t)rax == 0), 1)) {
            return __regs(  rax,   xmm0);
        }
        rax = sub_141453a40(v10);
        if ((uint32_t)rax <= *(uint32_u *)&g_149e3f488) {
            return __regs(  rax,   xmm0);
        }
        v11 = a1->f0x610_32;
        if ((v11 >> 11) & 1) {
            rax = v11;
            return __regs(  rax,   xmm0);
        }
        a1->f0x610_16 = v11 | 0x800;
        do {
            a1 = (struct class_14665c300 *)a1->f0x18_64;
            if (a1 == NULL) {
                rax = 2047;
                return __regs(  rax,   xmm0);
            }
        } while ((a1->f0xd0_32 & 0x7ff) != 73);
        return __tailcall(sub_144722940(a1));
    }
    v1 = 4;
    return __tailcall(sub_14468c9b0(a1, v1));
}

void sub_14468c700(struct class_14665c300 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14109b1e0_0 *v3;
    uint32_t local_14;

    sub_140481510(&local_14);
    v1 = local_14;
    if (a1->f0x580_32 != v1) {
        a1->f0x580_32 = v1;
    }
    a1->f0x336_8 = 0;
    v2 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != 0) {
        v3 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v2)));
        sub_141702310(v3, ((char *)((void *)a1)) + 1616);
        sub_14109b1c0(v3, 60, 0, 2000, 5);
    }
    return;
}

int32_t sub_14468c790(struct class_14665c300 *a1)
{
    uint32_t v1, v3, v5, v6, v9, v13;
    struct s_14468c790_32 *v2;
    struct s_14468c790_33 *v4;
    void *v7, *v8, *v15;
    uint64_t v10;
    struct s_14468c790_34 *v11;
    struct class_14665c300 *v12;
    struct s_14468c790_35 *v14;
    uint128_t v16, v17, v18;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x500_32;
    if ((uint8_t)sub_14468c9f0(((struct s_14468a260_32 *)(a1->f0x338_64)), v1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x611_8 & 1) != 0), 1)) {
        return 0;
    }
    v2 = (struct s_14468c790_32 *)a1->f0x10_64;
    v3 = v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v1 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = ((char *)(v7)) + v3 * v4->f0x8_32;
                        if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v8)) + 48) & 0x1f)) & 1) {
                            if ((uint8_t)sub_14468cab0(((struct class_1462e6510 *)(v8)), v2->f0x9c_32) != 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    v9 = v2->f0x9c_32;
    v10 = sub_14526f770(v9);
    if (v10 != 0) {
        v11 = (struct s_14468c790_34 *)sub_145451d80(((void *)(v10)));
        if (v11 != NULL && (v11->f0x37_8 & 8) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(v9))), 45) != 0) {
        return 0;
    }
    v12 = a1;
    for (;;) {
        v12 = (struct class_14665c300 *)v12->f0x18_64;
        if (v12 == NULL) break;
        if ((v12->f0xd0_32 & 0x7ff) == 398) {
            if ((v12->f0xa04_8 & 0x3f) == 0) break;
            return 0;
        }
    }
    v13 = a1->f0xd0_32;
    if ((v13 & 0x1fc0000) == 0x180000) {
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1446896e0(v13, a1->f0x580_32, &local_4c) != 0 && local_4c < 0x3a98) {
        return 0;
    }
    v14 = (struct s_14468c790_35 *)a1->f0x20_64;
    if (((v14 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v14->f0xd0_32 & 0x7ff) == 434) {
        if ((uint8_t)sub_1405bb7f0(v14, 0) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14468cb40(a1) != 0) {
        v15 = ((char *)((void *)a1)) + 1152;
        sub_144ff9ee0(((struct class_1464029b0 *)(v15)), &local_28, 0);
        local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v16 = v_fsub32x4(local_28, local_38);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        return ((uint64_t)&local_28 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), u128(0x4310000043100000, 0x4310000043100000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    }
    return 0;
}

void sub_14468c9b0(struct class_14665c300 *a1, uint32_t a2)
{
    if ((*(uint8_t *)(((char *)(sub_144eda820(*(uint32_u *)(a1->f0x10_64 + 156)))) + 19) & 0x10) != 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
}

int8_t sub_14468c9f0(struct s_14468c9f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    struct s_14468c9f0_32 *v2;
    struct s_14468c9f0_33 *v3;
    void *v6;
    uint64_t v7;
    uint8_t v8;

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = (struct s_14468c9f0_32 *)(uint64_t)v1;
        if (a1 == NULL) {
            return 0;
        }
        return a1->f0x105_8;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        v2 = (struct s_14468c9f0_32 *)(uint64_t)v1;
        if (a1 == NULL) {
            return 0;
        }
        return a1->f0x105_8;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v4 >> 17) & 0x3ff) != a2 >> 22) {
        v2 = (struct s_14468c9f0_32 *)(uint64_t)v1;
    } else {
        v5 = v3->f0x30_32;
        if ((v4 & v5) != v5) {
            v2 = (struct s_14468c9f0_32 *)(uint64_t)v1;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = (struct s_14468c9f0_32 *)(uint64_t)v1;
            } else {
                v2 = (struct s_14468c9f0_32 *)(uint64_t)(v1 * v3->f0x8_32);
                v7 = (uint64_t)v6 + (uint64_t)v2;
                if (*(uint8_t *)(v7 + 48) == 3) {
                    v2 = (struct s_14468c9f0_32 *)sub_144d9f7c0(*(uint32_u *)(v7 + 156));
                    if (v2 != NULL) {
                        v8 = 1;
                        if (v2->f0x1630_f32 > 1.0f) {
                            return v8;
                        }
                        v2 = (struct s_14468c9f0_32 *)(uint64_t)v8;
                    }
                }
            }
        }
    }
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x105_8;
}

int8_t sub_14468cab0(struct s_14468cab0_0 *a1, uint32_t a2)
{
    uint8_t v1, v2, v6;
    struct s_14468cab0_34 *v3;
    struct s_14468cab0_33 *v4;
    uint128_t v5;

    v1 = a1->f0x30_8;
    if (v1 != 3) {
        v2 = v1;
    } else {
        a1 = (struct s_14468cab0_0 *)sub_145478e80(((struct s_1400016d0_33 *)(a1)), 0, 0);
        v2 = a1->f0x30_8;
    }
    if (__builtin_expect(!!(v2 == 2), 1)) {
        v3 = (struct s_14468cab0_34 *)sub_144dd1230(a1->f0x9c_32);
        if (v3 != NULL && (uint8_t)(a1->f0xfa_8 - 9) <= 2) {
            if ((v3->f0x10_8 & 1) != 0) {
                return 1;
            }
        }
    } else if (v2 == 3) {
        v4 = ((struct s_1400d0d50_35 *)(*(ptr_u *)(sub_144e63d10(a2) + 2344)));
        if (v4 != NULL) {
            v5 = sub_140faa580(a1);
            v6 = 1;
            if (as_f32((uint32_t)v5) > v4->f0x28_f32) {
                return v6;
            }
        }
    }
    return 0;
}

uint64_t sub_14468cb40(struct class_14665c300 *a1)
{
    struct s_14468cb40_33 *v1;
    struct s_14468cb40_34 *v2;

    v1 = (struct s_14468cb40_33 *)sub_14526f770(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14468cb40_34 *)v1->f0x1b80_64;
        if (v2 != NULL && (v2->f0x18_8 & 1) != 0) {
            return sub_1457639a0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 1152)), v2);
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_14468cb90(struct s_14468cb90_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_14468ae30(a1->f0x9c_32) == 0), 0)) {
        return sub_14468cbc0(((struct class_1462e6510 *)(a1)));
    }
    return 0;
}

int8_t sub_14468cbc0(struct s_1405298a0_0 *a1)
{
    uint128_t v1;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = sub_1405298a0(a1);
    if (100000000.0f > as_f32((uint32_t)v1)) {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_38, local_28);
        if (as_f32((uint32_t)v1) > *(float_u *)&local_28[8]) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_14468cc20(struct class_14665c300 *a1)
{
    uint8_t local_18[16];

    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 1152)), local_18, 0);
    return sub_142f217b0(local_18);
}

int8_t sub_14468cc50(uint32_t a1, void *a2, float a3)
{
    uint128_t v1, v4, v5, v6;
    struct s_14468cc50_32 *v2;
    void *v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (uint128_t)as_u32(a3 * a3);
    v2 = (struct s_14468cc50_32 *)sub_144dd7540(a1);
    if ((v2->f0x10_32 >> 11) & 1) {
        v3 = (void *)v2->f0x8e8_64;
    } else {
        v3 = NULL;
    }
    local_48 = *(uint128_t *)(((char *)(v3)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v4 = v_fsub32x4(local_38, *(uint128_u *)a2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v1, v1, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t sub_14468cce0(struct class_14665c300 *a1)
{
    struct s_14468cce0_32 *v1;
    struct s_14468cce0_33 *v2;
    struct s_140876e50_1 *v3;

    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 1152) != 0) {
        v1 = (struct s_14468cce0_32 *)a1->f0x10_64;
        v2 = (struct s_14468cce0_33 *)sub_14526f780(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140876e50_1 *)v2->f0x1b80_64;
            if (v3 != NULL) {
                return sub_140876e50(v1, v3);
            }
        }
    }
    return 0;
}

int8_t sub_14468cd30(uint32_t a1)
{
    struct s_14468cd30_32 *v1;
    struct s_14468cd30_33 *v2;
    uint64_t v3;

    v1 = (struct s_14468cd30_32 *)sub_14526f780(a1);
    if (v1->f0x1880_64 != 0) {
        v2 = (struct s_14468cd30_33 *)sub_145451d80(v1);
        if (v2 == NULL || (v2->f0x37_8 & 0x10) == 0) {
            v3 = sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v1)) + 4256)));
            return (uint32_t)v3 != 0;
        }
    }
    return 0;
}

int32_t sub_14468cd80(struct s_14468cd80_0 *a1, uint16_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14468cd80_32 *v2;

    if (!((a2 >> 10) & 1)) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (((uint8_t)a2 & 1) != 0) {
            return v1;
        }
        v2 = (struct s_14468cd80_32 *)sub_144dd79f0(a1->f0x9c_32);
        if (v2 == NULL || v2->f0x14b4_8 == 0) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_14468cdc0(struct class_14665c300 *a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v7;
    struct s_14468cdc0_32 *v3;
    uint64_t v4;
    struct s_14468cdc0_33 *v5;
    int32_t v6, v8;

    v1 = a1->f0x335_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return v2;
    }
    v3 = (struct s_14468cdc0_32 *)a1->f0x10_64;
    v4 = ((uint64_t)(sub_144f3a1d0(v3->f0x9c_32)));
    if (v4 == 0) {
        sub_14468c9b0(a1, 6);
        return v2;
    }
    v5 = (struct s_14468cdc0_33 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v4 + 5136)), 0);
    if (v5 == NULL) {
        sub_14468c9b0(a1, 6);
        return v2;
    }
    if ((v5->f0x11cb_8 & 2) == 0) {
        v6 = 0;
    } else {
        v7 = v5->f0x338_32;
        v6 = *(uint32_u *)((v7 < v5->f0x330_16 ? (uint64_t)v7 * 20 + v5->f0x328_64 : 0) + 12);
    }
    v8 = v5->f0x11a0_32;
    if (v6 < (v8 < 7 ? v8 : 7)) {
        sub_140a42ae0(v3, ((struct class_1463fa7c0 *)(a1)));
        return v2;
    }
    sub_14468c9b0(a1, 6);
    return v2;
}

int32_t sub_14468ce80(struct class_14665c300 *a1)
{
    uint64_t v1, v2;
    struct s_14468ce80_34 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x10_64 + 156;
    v2 = sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)v1))), 66);
    if ((uint8_t)v2 == 0) {
        v3 = ((struct s_1407d4710_36 *)(*(ptr_u *)(((uint64_t (*)(FD_ANYARGS))sub_14526f780)(*(uint32_u *)v1, 66)   + 6280)));
        if (v3 != NULL) {
            if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142e82940)(v3->f0x2ae0_32, 66)   != 0), 0)) {
                return v2;
            }
        }
        sub_140982b70(((struct class_1464029b0 *)(((char *)((void *)a1)) + 1152)), local_28);
    }
    return v2;
}

int8_t sub_14468cef0(void *a1, struct s_14468cef0_1 *a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a2->f0x10_64;
    if (v1 != NULL) {
        sub_1405c3ca0(v1, &local_38);
        v2 = *(uint128_t *)a2;
        local_58 = local_38;
        local_48 = v2;
        sub_144689920(a1, &local_48, &local_58);
    }
    return v1 != NULL;
}

struct s_14468cf50_0 *sub_14468cf50(struct s_14468cf50_0 *a1, struct s_14468cf50_1 *a2)
{
    struct s_14468cf50_32 *v1;
    struct s_14468cf50_33 *v2;
    uint8_t local_28[16];

    v1 = (struct s_14468cf50_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14468cf50_33 *)v1->f0x18_64;
        if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 401) {
            sub_1405c3ca0(v1, local_28);
            sub_1446898b0(a1, ((struct s_1400016d0_33 *)(v1->f0x10_64)), local_28);
            return a1;
        }
    }
    a1->f0x8_64 = 0x200000001;
    a1->f0x0_64 = 0x3f0000003f000000;
    return a1;
}

int32_t sub_14468cfd0(void *a1)
{
    struct s_14468cfd0_32 *v1;
    struct s_14468cfd0_33 *v2;
    struct s_14468cfd0_34 *v3;
    void *v4, *v24;
    uint64_t v5, v7, v14, v15, v18, v19;
    uint32_t v6, v10, v11, v17, v21, v22;
    struct s_14468cfd0_36 *v8;
    struct s_14468cfd0_35 *v9;
    struct s_14468cfd0_37 *v12;
    struct s_142e919d0_0 *v13;
    struct s_1451d0260_0 *v16;
    struct s_14468cfd0_39 *v20;
    struct s_14468cfd0_40 *v23;
    uint128_t v25, v26, v28, v29;
    float v27;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_14468cfd0_32 *)(*(ptr_u *)a1));
    v2 = (struct s_14468cfd0_33 *)v1->f0x18_64;
    if (v2 == NULL || (v2->f0xd0_32 & 0x7ff) != 401) {
        return 0;
    }
    v3 = (struct s_14468cfd0_34 *)v1->f0x10_64;
    v4 = (void *)sub_14526f780(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((uint64_t)(sub_144f200a0(v2->f0x4c8_32)));
    v6 = v2->f0x500_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (struct s_14468cfd0_36 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
        }
    }
    if ((uint32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)(v4)) + 4256))) == 0) {
        return 0;
    }
    v12 = (struct s_14468cfd0_37 *)sub_145451d80(v4);
    if (v12 != NULL && (v12->f0x3f_8 & 0x20) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v2->f0x335_8 == 0), 1)) {
        if ((uint8_t)sub_14468cd80(((struct s_1400016d0_33 *)(v2->f0x10_64)), v2->f0x610_16) != 0) {
            if (v5 != 0) {
                v13 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
                if (v13 != NULL) {
                    v14 = sub_142e919d0(v13, v3, ((void *)(v5)));
                    local_78 = 0;
                    v15 = sub_144ef66d0(v13, ((void *)(v5)), 0, 0, __unset(stack_28), __unset(stack_30));
                    if ((uint8_t)v14 != 0 && (uint32_t)v15 != 1) goto L_b16;
                }
            }
            v5 = (v5 & 0xffffffffffffff00) | 1;
            if ((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v1->f0x764_32) * 0.001f > f32_max_x86(0.0f, v2->f0x330_f32 + *(float_u *)&g_149e3f31c)) {
                return v5;
            }
        }
    }
L_b16:
    v16 = (struct s_1451d0260_0 *)sub_145311f50(v3->f0x9c_32);
    v17 = v2->f0x4c8_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 == 0x1ffff) {
        v19 = 0;
    } else {
        v20 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v20 == NULL) {
            v19 = 0;
        } else {
            v21 = v20->f0x30_32;
            v22 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
            v19 = (((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v18 + v20->f0x0_64 : 0;
        }
    }
    if (v16 != NULL) {
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if (v19 == 0) {
            return v5;
        }
        if ((uint8_t)sub_140849e20(v16, ((void *)(v19))) == 0) {
            return v5;
        }
    }
    if (v8->f0x30_8 == 3) {
        v23 = (struct s_14468cfd0_40 *)sub_144d9f7c0(v8->f0x9c_32);
        if (v23 != NULL) {
            if (1.0f > v23->f0x14a0_f32) {
                v24 = ((char *)((void *)v2)) + 1152;
                sub_144ff9ee0(((struct class_1464029b0 *)(v24)), &local_48, 0);
                local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_68, &local_58);
                v25 = v_fsub32x4(local_58, local_48);
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = *(float_u *)&g_149e3f32c;
                v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v29 = (uint128_t)as_u32(v27 * v27);
                return ((uint64_t)&local_48 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_shuffle32x4(v29, v29, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            }
        }
    }
    return 0;
}

int8_t sub_14468d2e0(struct s_14468d2e0_0 *a1, void *a2)
{
    uint8_t local_18[16];

    sub_1405c3ca0(((void *)(*(uint64_u *)a2)), local_18);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x4_32 = *(uint32_u *)&g_14a955120;
    a1->f0x8_32 = *(uint32_u *)&g_149e3f31c;
    return 1;
}

int32_t sub_14468d320(struct class_14665c300 *a1)
{
    uint64_t rsi;
    uint16_t v1, v6;
    uint32_t v2, v8, v9, v12, v13, v18;
    struct s_14468d320_32 *v3;
    uint128_t v4;
    struct s_14468d320_33 *v5;
    void *v7, *v19;
    uint64_t v10, v14, v15;
    struct s_14468d320_35 *v11;
    struct s_144ffa120_0 *v16;
    struct s_14468d320_36 *v17;
    struct s_1451d0260_0 *v20;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x610_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 >> 8) & 1) {
        return v2;
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        if (__builtin_expect(!!(*(float_u *)&g_149e3f344 > a1->f0xd4_f32), 0)) {
            return 0;
        }
        v3 = (struct s_14468d320_32 *)sub_144f200a0(a1->f0x4c8_32);
        if (v3 == NULL) {
            v4 = *(uint32_u *)&g_149e3f33c;
        } else {
            v5 = (struct s_14468d320_33 *)sub_144dd7540(v3->f0x9c_32);
            if (v5 == NULL) {
                v4 = *(uint32_u *)&g_149e3f33c;
            } else {
                v6 = v5->f0x10_32;
                if (((uint8_t)v6 & 0x20) == 0 || v5->f0x898_64 == 0) {
                    v4 = *(uint32_u *)(g_149e3f338 + ((uint64_t)((v5->f0x8e8_64 == 0) | !((v6 >> 11) & 1)) << 2));
                } else {
                    v4 = *(uint32_u *)g_149e3f338;
                }
            }
        }
    } else {
        v4 = *(uint32_u *)&g_149e3f334;
    }
    v7 = ((char *)((void *)a1)) + 1152;
    sub_144ff9ee0(((struct class_1464029b0 *)(v7)), &local_58, 0);
    v8 = *(uint32_u *)(a1->f0x10_64 + 156);
    local_68 = local_58;
    if (__builtin_expect(!!((uint8_t)sub_14468cc50(v8, &local_68, v4) != 0), 0)) {
        return v2;
    }
    v9 = a1->f0x4c8_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 != NULL) {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                v13 = v11->f0x30_32;
                if ((v12 & v13) == v13) {
                    v14 = v11->f0x0_64;
                    if (v14 != 0) {
                        v15 = (uint32_t)v10 * v11->f0x8_32;
                        v16 = (struct s_144ffa120_0 *)sub_144f20050(v8);
                        if (v16 != NULL) {
                            v17 = (struct s_14468d320_36 *)sub_144ffa120(v16, ((void *)(v14 + v15)));
                            if (v17 != NULL) {
                                if ((uint8_t)sub_1404221d0(v17->f0x50_32, v17->f0xb0_32) != 0) {
                                    return v2;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v18 = *(uint32_u *)(((char *)(sub_144edcb00(v7))) + 40);
    if (__builtin_expect(!!((uint8_t)sub_144689610(v18) != 0), 1)) {
        return v2;
    }
    if ((uint8_t)sub_14468ce80(a1) != 0) {
        return v2;
    }
    if ((a1->f0x610_8 & 0x10) == 0) {
        v2 = 0;
    } else {
        v19 = (void *)sub_144f200a0(a1->f0x4c8_32);
        if (v19 == NULL) {
            v2 = 0;
        } else {
            v20 = (struct s_1451d0260_0 *)sub_145311f50(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v20 == NULL) {
                v2 = 0;
            } else if ((uint8_t)sub_140849e20(v20, v19) == 0) {
                v2 = 0;
            }
        }
    }
    return v2;
}

void sub_14468d540(struct class_14665c300 *a1, void *a2, struct s_14468d540_2 *a3)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13, v14, v21, v22, v37;
    uint64_t v2, v8, v12, v23;
    struct s_14468d540_32 *v3;
    struct class_14665c300 *v6;
    struct s_14468d540_33 *v9;
    struct s_14468d540_34 *v15;
    uint128_t v16, v17, v18, v19, v20, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v38, v39, v40, v41, v42, v43, v44;
    void *v45;
    struct class_14665c300 *v46;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x500_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if (a3 != NULL && a3->f0x60_64 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        return;
    }
    local_110 = (uint64_t)a1;
    local_118 = (uint64_t)a2;
    if ((uint8_t)sub_14468d8d0(a1, a2) != 0) {
        return;
    }
    v6 = (struct class_14665c300 *)local_110;
    local_b8 = *(uint128_t *)(v6->f0x10_64 + 112);
    sub_144dc3790(&local_b8, &local_d8);
    v7 = v6->f0x500_32;
    v8 = ((uint64_t)((v7 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v9 = ((struct s_14468d540_33 *)(*(ptr_u *)v8));
    v10 = v7 & 0x1ffff;
    v11 = v7 >> 22;
    v12 = v10 << 2;
    v13 = v9->f0x30_32;
    v14 = *(uint32_u *)(v9->f0x28_64 + v12);
    local_c8 = *(uint128_t *)((((((v14 >> 17) & 0x3ff) ^ v11) | ((v14 & v13) ^ v13)) != 0 ? 0 : v9->f0x8_32 * v10 + v9->f0x0_64) + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_c8, &local_e8, (uint8_t)v13);
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)v8));
    v16 = v_fsub32x4(local_d8, local_e8);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19) & v_fmul32x4(rsqrtps(v19), v16);
    local_108 = v20;
    v21 = v15->f0x30_32;
    v22 = *(uint32_u *)(v15->f0x28_64 + v12);
    v23 = ((((v22 >> 17) & 0x3ff) ^ v11) | ((v22 & v21) ^ v21)) != 0 ? 0 : v10 * v15->f0x8_32 + v15->f0x0_64;
    v24 = *(uint128_t *)(v23 + 64);
    v25 = *(uint128_t *)(v23 + 80);
    v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v24, v20), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    if ((uint8_t)sub_14468dc50(v6->f0x4c8_32, v7, ((uint64_t)(&local_f8)), v6->f0x300_32, (v_fcmp_uge32x4(0, v32) & u128(0x8000000080000000, 0x8000000080000000)) == 0) == 0) {
        v37 = 0xbf800000;
    } else {
        v38 = local_f8;
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
        v44 = rcpps(v43);
        local_108 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v38);
        v37 = v43;
    }
    v45 = (void *)local_118;
    local_a8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v25);
    v46 = (struct class_14665c300 *)local_110;
    local_98 = v32;
    sub_14468df60(v46, v45, &local_108, ((uint64_t)(&local_e8)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), v37);
    return;
}

int32_t sub_14468d8d0(struct class_14665c300 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v36, v37, v38,
        v39, v40, v41, v42, v43;
    uint32_t v7, v10, v11, v13, v14, v17, v18, v20;
    uint64_t v8, v12;
    struct s_14468d8d0_32 *v9;
    struct s_1418228a0_0 *v15;
    struct s_14468d8d0_33 *v16;
    struct s_14468d8d0_34 *v19, *v21, *v22;
    struct s_14468d8d0_35 *v31;
    struct s_14468d8d0_36 *v32;
    float v35;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    local_f8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_f8, &local_b8);
    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 1152)), &local_128, 0);
    v1 = local_128;
    v2 = local_b8;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    local_138 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(rsqrtps(v6), v3);
    v7 = a1->f0x500_32;
    v8 = ((uint64_t)((v7 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)v8));
    v11 = v9->f0x30_32;
    v10 = v7 & 0x1ffff;
    v12 = (uint64_t)v10 << 2;
    v13 = *(uint32_u *)(v9->f0x28_64 + v12);
    v14 = v7 >> 22;
    if (!(((uint32_t)28 >> (*(uint32_u *)((((v14 ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * v10 + v9->f0x0_64) + 48) & 0x1f)) & 1)) {
        return 0;
    }
    if (v10 == 0x1ffff) {
        v15 = NULL;
    } else {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)v8));
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + v12);
            v15 = (struct s_1418228a0_0 *)(((v14 ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v10 * v16->f0x8_32 + v16->f0x0_64 : 0);
        }
    }
    v19 = (struct s_14468d8d0_34 *)sub_1418228a0(v15);
    if (v19 == NULL || v19->f0x30_8 != 2 || (v19->f0xfa_8 & 0xfe) != 12) {
        v20 = 0;
    } else {
        v21 = (struct s_14468d8d0_34 *)sub_1408309c0(v19);
        v22 = v21 != NULL ? v21 : v19;
        local_108 = v2;
        sub_143838920(local_a8, ((struct s_140001440_32 *)(sub_1407582f0(v22, &local_108))));
        v23 = v_fsub32x4(v2, *(uint128_u *)&local_a8[48]);
        local_d8 = *(uint128_t *)&local_a8[16];
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        local_e8 = local_128;
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26) & v_fmul32x4(rsqrtps(v26), v23), *(uint128_u *)local_a8), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        local_c8 = v29;
        sub_14468df60(a1, &local_148, &local_138, ((uint64_t)(&local_e8)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), 0xbf800000);
        v30 = v_fadd32x4(v1, local_148);
        local_118 = v30;
        v31 = (struct s_14468d8d0_35 *)sub_1407582f0(v22, &local_118);
        v32 = (struct s_14468d8d0_36 *)v31->f0x20_64;
        if (v32 == NULL) {
            *(uint128_t *)a2 = local_148;
            return ((uint64_t)v32 & 0xffffffffffffff00) | 1;
        }
        sub_143838920(local_a8, ((struct s_140001440_32 *)(v31)));
        v33 = *(uint128_t *)&local_a8[48];
        v34 = *(uint128_t *)local_a8;
        v35 = *(float_u *)&g_149e3f380;
        v36 = v_fsub32x4(v30, v33);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v34), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v29) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v40 = (uint128_t)as_u32(v35 + v32->f0x40_f32);
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v42 = v_fcmp_uge32x4(v39, v41);
        } else {
            v43 = (uint128_t)as_u32(v32->f0x30_f32 - v35);
            v41 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v42 = v_fcmp_uge32x4(v41, v39);
        }
        if (__builtin_expect(!!((v42 & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v36 = v_fmuladd32x4(v_fsub32x4(v41, v39), v34, v36);
        }
        local_148 = v_fsub32x4(v_fadd32x4(v36, v33), v1);
        *(uint128_t *)a2 = local_148;
        v20 = ((uint64_t)v32 & 0xffffffffffffff00) | 1;
    }
    return v20;
}

int8_t sub_14468dc50(uint32_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v2, v12, v13, v17, v18, v24, v26;
    uint8_t v3, v4, v5;
    struct s_14468dc50_32 *v6;
    uint128_t v7, v9, v10, v11, v19, v20, v21, v22, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    struct s_14468dc50_33 *v8;
    uint64_t v14, v16, v29;
    struct s_14468dc50_34 *v15;
    struct s_14468dc50_35 *v23;
    void *v25;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (__builtin_expect(!!(a4 == 2), 1)) {
        v1 = *(uint32_u *)&g_149e3f4fc;
        v2 = 0;
        v3 = 1;
        v4 = 0;
    } else if (a4 == 1) {
        v1 = 0;
        v2 = *(uint32_u *)&g_149e3f500;
        v3 = 0;
        v4 = 1;
    } else {
        if (a4 != 0) {
            return 0;
        }
        v1 = *(uint32_u *)&g_149e3f4f4;
        v2 = *(uint32_u *)&g_149e3f4f8;
        v3 = 1;
        v4 = 1;
    }
    v5 = a5;
    if (v5 == 0) {
        v1 = v1 ^ 0x80000000;
    }
    v6 = (struct s_14468dc50_32 *)sub_144fa4640(a1);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    if (v6->f0x30_8 == 3) {
        v6 = (struct s_14468dc50_32 *)sub_145478e80(v6, 0, 0);
    }
    v8 = (struct s_14468dc50_33 *)v6->f0x20_64;
    v9 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_c0 = a3;
    if (v8 != NULL) {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v10 = (uint128_t)as_u32(as_f32((uint32_t)v7) + *(float_u *)(((char *)((void *)v8)) + ((uint32_t)v5 << 4) + 48));
            v7 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        }
        if (v4 != 0) {
            v11 = v8->f0x34_32;
            v9 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v9);
        }
    }
    v12 = a2 & 0x1ffff;
    v13 = a2 >> 22;
    v14 = ((uint64_t)((a2 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)v14));
    v16 = v12 << 2;
    v17 = v15->f0x30_32;
    v18 = *(uint32_u *)(v15->f0x28_64 + v16);
    local_a8 = *(uint128_t *)((((((v18 >> 17) & 0x3ff) ^ v13) | ((v18 & v17) ^ v17)) != 0 ? 0 : v15->f0x8_32 * v12 + v15->f0x0_64) + 112);
    sub_144dc3790(&local_a8, &local_88);
    v19 = local_88;
    local_b8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_b8, &local_98);
    v20 = *(uint128_t *)(((char *)((void *)v6)) + 64);
    v21 = v_fsub32x4(v19, local_98);
    v22 = *(uint128_t *)(((char *)((void *)v6)) + 80);
    v23 = ((struct s_140001440_34 *)(*(ptr_u *)v14));
    v24 = v23->f0x30_32;
    v25 = (void *)local_c0;
    v26 = *(uint32_u *)(v23->f0x28_64 + v16);
    v27 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = ((((v26 >> 17) & 0x3ff) ^ v13) | ((v26 & v24) ^ v24)) != 0 ? 0 : v12 * v23->f0x8_32 + v23->f0x0_64;
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = *(uint128_t *)(v29 + 64);
    v33 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v_fmul32x4(v20, v21));
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = rsqrtps(v36);
    v39 = v_fmul32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
    v40 = *(uint128_t *)(v29 + 80);
    v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v48 = rsqrtps(v46);
    v49 = rsqrtps(v47);
    *(uint128_t *)v25 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v_fmul32x4(v32, v_fsub32x4(v7, v_shuffle32x4(v37, v37, 0, 0, 0, 0))), v_fmul32x4(v_fmul32x4(v40, v_fsub32x4(v9, v_shuffle32x4(v41, v41, 0, 0, 0, 0))), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48)));
    return 1;
}

void sub_14468df60(struct class_14665c300 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v7, *v8, *v15, *v26, *v57;
    uint32_t v2, v6, v10, v13, v14, v17, v22, v23, v24, v37, v38, v48, v51, v52, v55, v56, v99;
    struct s_14468df60_32 *v3;
    float v4, v58, v95, v96, v97, v107;
    struct s_145454950_0 *v5;
    uint128_t v9, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v98, v101, v102, v103, v104, v105, v106, v108, v109, v110, v111, v112;
    uint64_t v11, v16, v18, v20, v49, v53, v100;
    struct s_14468df60_33 *v12;
    struct s_14468df60_34 *v19;
    struct s_14468df60_35 *v21;
    struct s_14468df60_36 *v25;
    struct s_14468df60_37 *v50;
    struct s_14468df60_38 *v54;
    uint8_t local_16c[4];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[24];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a6;
    v2 = a1->f0xd0_32 & 0x1fc0000;
    local_160 = a4;
    v3 = (struct s_14468df60_32 *)a1->f0x10_64;
    *(uint32_u *)local_16c = movemask32x4(v_fcmp_uge32x4(0, *(uint128_u *)v1));
    v4 = *(float_u *)(g_149e3f360 + ((uint64_t)(v2 == 0x80000) << 3));
    v5 = (struct s_145454950_0 *)sub_144f20050(v3->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = v2;
    } else {
        local_140 = (uint64_t)a2;
        local_168 = (uint64_t)v3;
        sub_145454950(v5, ((struct s_140cac2c0_32 *)(local_f8)));
        v7 = *(ptr_u *)&local_f8[8];
        v8 = *(ptr_u *)&local_f8[16];
        v9 = (uint128_t)as_u32(v4 * v4);
        while (v7 != v8) {
            v10 = *(uint32_u *)v7;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 == 0x1ffff) goto continue_b8;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v12 == NULL) goto continue_b8;
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) != v10 >> 22 || (v14 = v12->f0x30_32, (v13 & v14) != v14)) goto continue_b8;
            v15 = (void *)v12->f0x0_64;
            if (v15 == NULL) goto continue_b8;
            *(ptr_u *)local_f8 = v7;
            v16 = (uint32_t)v11 * v12->f0x8_32;
            v17 = a1->f0x4c8_32;
            v18 = v17 & 0x1ffff;
            local_158 = (v17 >> 17) & 0x1f;
            *(uint64_u *)local_150 = v17 >> 22;
            local_148 = v18;
            v19 = ((struct s_140001440_32 *)(((char *)(v15)) + v16));
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v18 == 0x1ffff), 0)) {
                    v20 = 0;
                } else {
                    v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (local_158 << 3))));
                    if (__builtin_expect(!!(v21 == NULL), 1)) {
                        v20 = 0;
                    } else {
                        v22 = *(uint32_u *)(v21->f0x28_64 + (v18 << 2));
                        v23 = v21->f0x30_32;
                        v20 = (((v22 & v23) ^ v23) | (((v22 >> 17) & 0x3ff) ^ *(uint32_u *)local_150)) != 0 ? 0 : v21->f0x8_32 * (uint32_t)v18 + v21->f0x0_64;
                    }
                }
                if (__builtin_expect(!!((uint64_t)v19 != v20), 0)) {
                    v24 = v19->f0x9c_32;
                    if ((uint8_t)sub_144ed25d0(v24) == 0) {
                        if ((uint8_t)sub_144e3fa30(v24) == 0) {
                            v25 = (struct s_14468df60_36 *)sub_144dd7540(v24);
                            if (v25 != NULL && (v25->f0x11_8 & 8) != 0 && v25->f0x8e8_64 != 0) {
                                v26 = ((char *)((void *)v19)) + 112;
                                local_118 = *(uint128_t *)v26;
                                sub_144dc3790(&local_118, &local_138);
                                local_128 = *(uint128_t *)(local_168 + 112);
                                sub_144dc3790(&local_128, &local_108);
                                v27 = v_fsub32x4(local_138, local_108);
                                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto break_b9;
                                v30 = *(uint128_t *)(local_168 + 64);
                                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                v34 = rsqrtps(v33);
                                v35 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v30, v27), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34)), 0, 0, 1, 2, 7);
                                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                v37 = movemask32x4(v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))));
                                if ((*(uint8_t *)local_16c == 0) ^ (v37 == 0)) {
                                    v38 = *(uint32_u *)(g_149e3f364 + ((uint64_t)((a1->f0xd0_32 & 0x1fc0000) == 0x80000) << 3));
                                    if ((uint8_t)v37 == 0) {
                                        v38 = v38 ^ 0x80000000;
                                    }
                                    v39 = *(uint128_t *)(((char *)((void *)v19)) + 64);
                                    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                    local_c8 = *(uint128_t *)v26;
                                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                    v43 = rsqrtps(v42);
                                    sub_144dc3790(&local_c8, &local_138);
                                    v44 = v_fsub32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v_fmul32x4(v_shuffle32x4((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0), v39), local_138), *(uint128_u *)local_160);
                                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                    *(uint128_t *)a3 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47) & v_fmul32x4(rsqrtps(v47), v44);
                                    goto break_b9;
                                }
                            }
                        }
                    }
                }
                v18 = local_148;
                v7 = ((char *)(v7)) + 4;
                for (;;) {
                    if (v7 == v8) goto break_b9;
                    v48 = *(uint32_u *)v7;
                    v49 = (uint64_t)v48 & 0x1ffff;
                    if (v49 != 0x1ffff) {
                        v50 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
                        if (v50 != NULL) {
                            v51 = *(uint32_u *)(v50->f0x28_64 + (v49 << 2));
                            if (((v51 >> 17) & 0x3ff) == v48 >> 22) {
                                v52 = v50->f0x30_32;
                                if ((v51 & v52) != v52) {
                                    v53 = 0;
                                    goto continue_b48;
                                }
                                v53 = v50->f0x8_32 * (uint32_t)v49 + v50->f0x0_64;
                                goto continue_b48;
                            }
                        }
                    }
                    v53 = 0;
                continue_b48:
                    if (v53 != 0) {
                        if ((uint32_t)v49 == 0x1ffff) goto break_b9;
                        v54 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
                        if (v54 == NULL) goto break_b9;
                        v55 = *(uint32_u *)(v54->f0x28_64 + (v49 << 2));
                        if (((v55 >> 17) & 0x3ff) != v48 >> 22) goto break_b9;
                        v56 = v54->f0x30_32;
                        if ((v55 & v56) != v56) goto break_b9;
                        break;
                    }
                    v7 = ((char *)(v7)) + 4;
                }
                v57 = (void *)v54->f0x0_64;
                if (v57 == NULL) goto break_b9;
                v19 = ((struct s_140001440_32 *)(((char *)(v57)) + v54->f0x8_32 * (uint32_t)v49));
            }
        continue_b8:
            v7 = ((char *)(v7)) + 4;
        }
    break_b9:
        v6 = a1->f0xd0_32 & 0x1fc0000;
        v3 = (struct s_14468df60_32 *)local_168;
        v1 = (void *)a6;
        a2 = (void *)local_140;
    }
    v58 = as_f32(a7);
    if (v6 != 0x80000) {
        v59 = *(uint128_t *)a3;
        v60 = *(uint128_t *)a5;
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
        v63 = v_shuffle32x4(v_fmul32x4(v59, v60), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v67 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
        v68 = rsqrtps(v67);
        v69 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v70 = v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v71 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70);
        v72 = rsqrtps(v71);
        v73 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v71);
        v74 = v_fmul32x4(v69, v69);
        v75 = v_fmuladd32x4(v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v74, v74), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v76 = *(uint32_u *)&g_149e3f35c;
        v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_select32x4(v69, v_fmuladd32x4(v_fneg32x4(v73), v75, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v75, v73)), v77) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            if (*(uint8_t *)local_16c == 0) {
                v78 = (uint32_t)v77;
                v77 = v_shuffle32x4(v78, v78, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v79 = v_fmul32x4(v77, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v80 = (v79 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v81 = v_ftosi_rtz32x4(v_fadd32x4(v79, v80));
            v82 = v_sitof32x4(v81);
            v83 = v_fmuladd32x4(v82, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v82, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v77));
            v84 = v_fmul32x4(v83, v83);
            v85 = v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v86 = v81 & u128(0x100000001, 0x100000001);
            v87 = v_fmuladd32x4(v_fmul32x4(v84, v83), v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v83);
            v88 = v_select32x4(v_eq32x4(v86, 0), v87, v85);
            v89 = v_select32x4(v_sub32x4(0, v86), v87, v85);
            v90 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v81, v_eq32x4(v80, v80)) & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000)), v60);
            v91 = v_fmul32x4(v_select32x4(v_eq32x4(v81 & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000)), v60);
            v92 = v_shuffle32x4(v90, v90, 1, 0, 7, 7);
            v93 = v_fadd32x4(v91, v92);
            *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v92, v91), v93, 0, 4, 1, 5), v_shuffle32x4(v60, v93, 2, 1, 5, 7), 2, 1, 4, 6);
        }
    }
    if (1e-6f > v58) {
        ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(v3->f0x9c_32), 46,   &v94);
        v58 = as_f32((uint32_t)v94);
    }
    if (1e-6f > v58) {
        v95 = *(float_u *)v1;
        if ((a1->f0x610_8 & 8) != 0) {
            v96 = *(float_u *)&g_149e3f358;
            v97 = *(float_u *)&g_149e3f354;
        } else {
            v96 = *(float_u *)&g_149e3f350;
            v97 = *(float_u *)&g_149e3f34c;
        }
        v58 = f32_fma(v96 - v97, v95, v97);
    }
    v98 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0), *(uint128_u *)a3);
    *(uint128_t *)a2 = v98;
    if (a1->f0x25c_8 != 1 || (a1->f0x25e_8 & 1) == 0) {
        return;
    }
    v99 = a1->f0x2bc_32;
    if (v99 == 0) {
        return;
    }
    v100 = sub_144dc06c0(v99);
    if ((uint32_t)v100 >= a1->f0x2c0_32) {
        return;
    }
    v101 = *(uint128_t *)local_160;
    local_d8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_d8, local_f8);
    v102 = *(uint128_t *)local_f8;
    v103 = v_fsub32x4(v101, v102);
    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = as_f32((uint32_t)*(uint128_u *)&g_149e3f3c0);
    v108 = (uint128_t)as_u32(v107 * v107);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v106) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v109 = rsqrtps(v106);
        v110 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v109, v109), v106), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v106);
        v111 = rcpps(v110);
        v112 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))), v111, v111), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v107), (uint128_t)as_u32(v107), 0, 0, 0, 0), v103), v102);
    } else {
        v112 = v_fadd32x4(v101, v98);
    }
    *(uint128_t *)a2 = v_fadd32x4(v_fsub32x4(v112, v101), *(uint128_u *)(((char *)((void *)a1)) + 736));
    return;
}

struct s_14468fd90_1 *sub_14468e920(struct class_14665c300 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_14468fd90_1 *v3;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 288;
    v2 = sub_14468fd80(((struct s_14000b8b0_2 *)(v1)), &local_20);
    v3 = (struct s_14468fd90_1 *)local_20;
    if ((uint8_t)v2 == 0) {
        sub_14468fd90(a1, v3);
        sub_1414e6fe0(((struct s_14000b8b0_2 *)(v1)), 1);
    }
    return v3;
}

__regs_t sub_14468e970(struct class_14665c300 *a1, struct s_14468e970_1 *a2)
{
    void *r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v20, *v42, *v76;
    struct s_14468e970_32 *v2, *v62;
    uint32_t v3, v6, v13, v18, v24, v44, v61, v69, v73;
    struct s_140e5d2f0_0 *v4;
    uint128_t v5, v7, v8, v15, v16, v17, v23, v26, v29, v30, v31, v32, v33, v34, v35, v39, v45, v46, v47,
        v48, v50, v51, v52, v53, v54, v56, v63, v66, v67;
    bool v9, v74, v75;
    uint64_t v10, v11, v12, v14, v19, v21, v22, v25, v27, v36, v37, v41, v49, v57, v68, v70;
    float v28, v43, v55;
    struct s_145224ba0_1 *v38;
    uint16_t v40, v72;
    uint8_t v58, v59, v60, v77, v78, v79;
    struct s_14468e970_33 *v64;
    struct s_14468e970_34 *v65;
    struct s_14468e970_35 *v71;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[60];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = (uint64_t)r15;
    local_10 = r14;
    local_18 = r12;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbp;
    local_38 = rbx;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = ((char *)((void *)a2)) + 64;
    sub_14468f3a0(a1);
    sub_14468f4c0(a1, ((struct s_14468f4c0_1 *)(v1)));
    v2 = (struct s_14468e970_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_140e5d2f0_0 *)sub_144dd79f0(v3);
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v6 = a1->f0x5d0_32;
    local_128 = v5;
    sub_144dc3790(&local_128, &local_208);
    local_138 = v5;
    sub_144dc3790(&local_138, &local_d8);
    v7 = *(uint128_t *)v1;
    v8 = v_fsub32x4(v7, local_d8);
    v9 = v4 == NULL;
    if (v9) {
        v10 = (uint64_t)&local_d8;
        v11 = 0;
    } else {
        v11 = (uint32_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1624)));
        v10 = __clobbered_rdx;
    }
    if (a2->f0x31_8 == 1) {
        v12 = sub_14526f780(v3);
        if (v12 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_14109b1c0)(sub_145451dc0(((void *)(v12))), 63, 0, 2000, 5,   &v7);
            v10 = __clobbered_rdx;
        }
        v13 = v6 - 1;
        if (v13 <= 4) {
            v14 = *(int32_u *)(g_14676b9cc + ((uint64_t)v13 << 2)) + (uint64_t)g_14676b9cc;
            switch ((uint64_t)v13) {
            case 0:
                v15 = *(uint32_u *)&g_149e3f458;
                v16 = *(uint128_t *)(((char *)((void *)a2)) + 32);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v18 = *(uint32_u *)&g_149e3f460;
                    v17 = *(uint32_u *)&g_149e3f45c;
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v4 = (struct s_140e5d2f0_0 *)a1->f0x338_64;
                        if ((uint8_t)sub_142e8f840(((uint64_t)g_14676b9cc & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v4)) + 193)) != 0) goto L_14468ee5f;
                        v19 = ((uint64_t)g_14676b9cc & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v4)) + 192);
                    } else {
                        v20 = (void *)a1->f0x338_64;
                        if (a2->f0x30_8 == 1) {
                            v21 = ((uint64_t)g_14676b9cc & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v20)) + 193);
                            v22 = sub_142e8f840(v21);
                            goto L_b58;
                        }
                        v19 = ((uint64_t)g_14676b9cc & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v20)) + 192);
                    }
                    v22 = sub_142e8f840(v19);
                    goto L_b58;
                }
                v18 = *(uint32_u *)&g_149e3f460;
                if ((int8_t)a1->f0x610_8 >= 0) {
                    v23 = *(uint32_u *)&g_149e3f464;
                    if ((v_fcmp_uge32x4(v16, v_shuffle32x4(v23, v23, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b68;
                    v24 = 5;
                    goto L_b61;
                }
                a2->f0x60_64 = a2->f0x8_64;
                v25 = ((uint64_t)((v_fcmp_uge32x4(v16, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 1) + 3;
                v7 = v_fmul32x4(v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(((char *)((void *)a2)) + 16));
                v14 = *(int32_u *)(g_14676b9e0 + (v25 << 2)) + (uint64_t)g_14676b9e0;
                *(uint128_t *)(((char *)((void *)a2)) + 112) = v7;
                switch (v25) {
                case 0:
                    goto L_b13;
                case 1:
                    goto L_b62;
                case 2:
                    goto L_b65;
                case 3:
                    goto L_b72;
                case 4:
                    goto L_b67;
                case 5:
                    goto L_b74;
                default:
                    __indirect_jump(__undef64(),   v14,   g_14676b9e0,   v10,   v11,   v3,   a1,   a2,   v6,   v4);
                }
                break;
            case 1:
                goto L_14468ee5f;
            case 2:
                v26 = *(uint32_u *)&g_149e3f454;
                v18 = *(uint32_u *)&g_149e3f460;
                if ((v_fcmp_uge32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), v_shuffle32x4(v26, v26, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v24 = 3;
                    goto L_b61;
                }
                v27 = 3;
                break;
            case 3:
                if (__builtin_expect(!!(!v9), 1)) {
                    r15 = ((char *)((void *)a1)) + 1624;
                    v14 = sub_141059680(v4, ((struct class_1461bf888 *)(r15)));
                    if ((uint32_t)v14 == 5) {
                        v28 = as_f32((uint32_t)*(uint128_u *)&g_149e3f2f8);
                        ((uint64_t (*)(FD_ANYARGS))sub_140e5d2f0)(v4, &local_1f8, r15,   &v14);
                        if ((int8_t)a1->f0x610_8 >= 0) {
                            v29 = v_fsub32x4(local_208, local_1f8);
                            v30 = (uint128_t)as_u32(v28 * v28);
                            v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v7 = v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v_shuffle32x4(v30, v30, 0, 0, 0, 0));
                            if ((v7 & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b67;
                        }
                        v18 = *(uint32_u *)&g_149e3f460;
                        v24 = 3;
                        v10 = __clobbered_rdx;
                        goto L_b61;
                    }
                }
                a1->f0x5d0_32 = 3;
                goto L_b67;
            case 4:
                v33 = *(uint32_u *)&g_149e3f458;
                v34 = *(uint128_t *)(((char *)((void *)a2)) + 32);
                v18 = *(uint32_u *)&g_149e3f460;
                if ((v_fcmp_uge32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v34) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if ((int8_t)a1->f0x610_8 < 0) {
                        v24 = 3;
                        goto L_b61;
                    }
                    v35 = *(uint32_u *)&g_149e3f464;
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v34) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v24 = 5;
                        goto L_b61;
                    }
                    goto L_b68;
                }
                v27 = (uint64_t)g_14676b9cc;
                break;
            default:
                __unreachable();
            }
            v4 = (struct s_140e5d2f0_0 *)a1->f0x338_64;
            if ((uint8_t)sub_142e8f840((v27 & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v4)) + 192)) != 0) goto L_14468ee5f;
            v36 = (v27 & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v4)) + 193);
            v22 = sub_142e8f840(v36);
        L_b58:
            if ((uint8_t)v22 != 0) goto L_14468ee5f;
            v24 = 5;
        L_b61:
            a2->f0x60_64 = a2->f0x8_64;
            v37 = v24;
            v7 = v_fmul32x4(v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(((char *)((void *)a2)) + 16));
            v14 = *(int32_u *)(g_14676b9e0 + (v37 << 2)) + (uint64_t)g_14676b9e0;
            *(uint128_t *)(((char *)((void *)a2)) + 112) = v7;
            switch (v37) {
            case 0:
                goto L_b13;
            case 1:
                goto L_b62;
            case 2:
                goto L_b65;
            case 3:
                goto L_b72;
            case 4:
                goto L_b67;
            case 5:
                goto L_b74;
            default:
                __indirect_jump(__undef64(),   v14,   g_14676b9e0,   v10,   v11,   v3,   a1,   a2,   v6,   v4,   r15);
            }
        }
    L_14468ee5f:
        v14 = ((int32_t (*)(FD_ANYARGS))sub_14468d8d0)(a1, &local_1f8,   &v7);
        if ((uint8_t)v14 == 0) goto L_b62;
        ((int32_t (*)(FD_ANYARGS))sub_144ff9ee0)(((char *)((void *)a1)) + 1152, &local_e8, 0,   &v14);
        v38 = (struct s_145224ba0_1 *)a2->f0x0_64;
        v39 = v_fadd32x4(local_1f8, local_e8);
        local_168 = *(uint128_t *)(((char *)((void *)v38)) + 112);
        sub_144dc3790(&local_168, &local_f8);
        v7 = v_fsub32x4(v39, local_f8);
        a2->f0x60_64 = (uint64_t)v38;
        *(uint128_t *)(((char *)((void *)a2)) + 112) = v7;
        goto L_b62;
    }
    v40 = a1->f0x610_16;
    if (((uint8_t)v40 & 8) != 0) {
        if (a2->f0x54_8 == 1) {
            if (a2->f0x50_16 != 0xffff) {
                v41 = 2;
                goto L_b17;
            }
        }
        if (__builtin_expect(!!(v6 == 4), 0)) {
            if (v9) {
                v14 = v40;
            } else {
                v42 = ((char *)((void *)a1)) + 1624;
                v14 = sub_141059680(v4, ((struct class_1461bf888 *)(v42)));
                if (__builtin_expect(!!((uint32_t)v14 == 5), 1)) {
                    v43 = as_f32((uint32_t)*(uint128_u *)&g_149e3f2f8);
                    ((uint64_t (*)(FD_ANYARGS))sub_140e5d2f0)(v4, &local_1f8, v42,   &v7);
                    if ((int8_t)a1->f0x610_8 < 0) {
                        v44 = 2;
                    } else {
                        v45 = v_fsub32x4(local_208, local_1f8);
                        v46 = (uint128_t)as_u32(v43 * v43);
                        v47 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v7 = v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v_shuffle32x4(v46, v46, 0, 0, 0, 0));
                        if ((v7 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v44 = 4;
                        } else {
                            v44 = 2;
                        }
                    }
                    v49 = v44;
                    v14 = *(int32_u *)(g_14676b9e0 + (v49 << 2)) + (uint64_t)g_14676b9e0;
                    switch (v49) {
                    case 0:
                        goto L_b13;
                    case 1:
                        goto L_b62;
                    case 2:
                        goto L_b65;
                    case 3:
                        goto L_b72;
                    case 4:
                        goto L_b67;
                    default:
                        __unreachable();
                    }
                }
            }
            a1->f0x5d0_32 = 2;
            goto L_b67;
        }
        v50 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (v6 == 2) {
            v52 = *(uint32_u *)&g_149e3f2f8;
            v14 = sub_14468f2e0(a1);
            if (__builtin_expect(!!((uint8_t)v14 == 0), 0)) {
                v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            } else {
                v54 = *(uint32_u *)&g_149e3f4ec;
                v53 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            }
            v7 = v_fcmp_uge32x4(v51, v_fmul32x4(v53, v53));
            if ((v7 & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b65;
            goto L_b14;
        }
        if (v6 != 0) {
            v14 = v40;
            goto L_b13;
        }
        v55 = *(float_u *)&g_149e3f2f0;
        v56 = (uint128_t)as_u32(v55 * v55);
        v7 = v_fcmp_uge32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v51);
        v41 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? ((uint32_t)v40 >> 5) & 2 : 0;
    L_b17:
        if ((((uint32_t)v41 ^ 2) | v6) == 0) {
            if ((int8_t)v40 < 0) goto L_14468efa6;
            goto L_b68;
        }
        v57 = (uint32_t)v41;
        v14 = *(int32_u *)(g_14676b9e0 + (v57 << 2)) + (uint64_t)g_14676b9e0;
        switch (v57) {
        case 0:
            goto L_b13;
        case 1:
            goto L_b62;
        case 2:
            break;
        case 3:
            goto L_b72;
        case 4:
            goto L_b67;
        case 5:
            goto L_b74;
        default:
            __indirect_jump(__undef64(),   v14,   v41,   g_14676b9e0,   v11,   v3,   a1,   a2,   v6,   v4);
        }
    L_b65:
        v58 = v6 != 2;
        if (((uint8_t)v11 | v58) == 1) goto L_14468efa6;
        return __regs(  (v14 & 0xffffffffffffff00) | v58,   v7);
    }
    v14 = v40;
L_b13:
    v59 = v6 != 0;
    if (__builtin_expect(!!(((uint8_t)v11 | v59) != 1), 0)) {
        return __regs(  (v14 & 0xffffffffffffff00) | v59,   v7);
    L_b67:
        v60 = v6 != 4;
        if (__builtin_expect(!!(((uint8_t)v11 | v60) != 1), 0)) {
            return __regs(  (v14 & 0xffffffffffffff00) | v60,   v7);
        }
    L_b68:
        v61 = *(uint128_u *)&g_149e3f2fc;
        sub_14014cfe0(((struct s_14014cfe0_0 *)(local_c8)));
        if (a2->f0x31_8 != 1) {
            v62 = (struct s_14468e970_32 *)a1->f0x10_64;
            local_148 = *(uint128_t *)(((char *)((void *)v62)) + 112);
            sub_144dc3790(&local_148, &local_1f8);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v62->f0x9c_32))), &local_108);
            v63 = v61;
            *(uint128_t *)local_c8 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), local_108, local_1f8);
        } else {
            v64 = (struct s_14468e970_33 *)a2->f0x8_64;
            v65 = (struct s_14468e970_34 *)v64->f0x20_64;
            if (v65 == NULL) {
                v66 = 0;
            } else {
                v67 = v65->f0x34_32;
                v66 = v_shuffle32x4(v67, v67, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            local_158 = *(uint128_t *)(((char *)((void *)v64)) + 112);
            sub_144dc3790(&local_158, &local_1f8);
            *(uint128_t *)local_c8 = v_fmuladd32x4(v_fneg32x4(v66), *(uint128_t *)(((char *)((void *)a2)) + 16), local_1f8);
        }
        *(uint32_u *)&local_c8[16] = 0x42480000;
        sub_1403fc0d0(((struct s_140173510_0 *)(local_c8)), 0);
        ((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_c8, 0,   &v7,   &v68);
        if (*(uint16_u *)&local_c8[56] == 0xffff) {
            return __regs(  v68,   v7);
        }
        v69 = *(uint32_u *)&local_c8[56];
        v70 = (uint64_t)v69 & 0xffff;
        if (__builtin_expect(!!(v70 == 0xffff || (uint32_t)v70 > 4799), 0)) {
            return __regs(  v69,   v7);
        }
        v71 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v70 << 3) + 3120)));
        if (v71 == NULL) {
            return __regs(  v69,   v7);
        }
        v72 = v71->f0x8_16;
        v73 = v69 >> 16;
        v74 = v72 != 0;
        v75 = v71->f0x48_16 != 0;
        if (v73 >= v72 || (v74 | v75) == 0) {
            return __regs(  v73,   v7);
        }
        v76 = (void *)v71->f0x0_64;
        if (v76 == NULL) {
            return __regs(  v73,   v7);
        }
        local_118 = *(uint128_u *)(((char *)(v76)) + (uint64_t)v73 * 52);
        ((void (*)(FD_ANYARGS))sub_14468f5f0)(*(uint32_u *)(a1->f0x10_64 + 156), &local_1f8, &local_118,   &v7);
        ((struct s_140f20b70_0 * (*)(FD_ANYARGS))sub_140f20b70)(((char *)((void *)a1)) + 1624, &local_1f8,   &v68);
        a1->f0x5d0_32 = 4;
        return __regs(  v68,   v7);
    L_b74:
        v77 = v6 != 5;
        if (((uint8_t)v11 | v77) != 1) {
            return __regs(  (v14 & 0xffffffffffffff00) | v77,   v7);
        }
        ((void (*)(FD_ANYARGS))sub_14468f730)(a1, &local_1f8, a2,   &v7);
        ((struct s_140f20b70_0 * (*)(FD_ANYARGS))sub_140f20b70)(((char *)((void *)a1)) + 1624, &local_1f8,   &v68);
        a1->f0x5d0_32 = 5;
        return __regs(  v68,   v7);
    L_b72:
        v78 = v6 != 3;
        if (((uint8_t)v11 | v78) != 1) {
            return __regs(  (v14 & 0xffffffffffffff00) | v78,   v7);
        }
        ((void (*)(FD_ANYARGS))sub_14468f580)(a1, &local_1f8, a2->f0x60_64,   &v7);
        ((struct s_140f20b70_0 * (*)(FD_ANYARGS))sub_140f20b70)(((char *)((void *)a1)) + 1624, &local_1f8,   &v68);
        a1->f0x5d0_32 = 3;
        return __regs(  v68,   v7);
    L_14468efa6:
        ((void (*)(FD_ANYARGS))sub_14468f580)(a1, &local_1f8, a2->f0x60_64,   &v7);
        ((struct s_140f20b70_0 * (*)(FD_ANYARGS))sub_140f20b70)(((char *)((void *)a1)) + 1624, &local_1f8,   &v68);
        a1->f0x5d0_32 = 2;
        return __regs(  v68,   v7);
    L_b62:
        v79 = v6 != 1;
        if (((uint8_t)v11 | v79) != 1) {
            return __regs(  (v14 & 0xffffffffffffff00) | v79,   v7);
        }
        ((void (*)(FD_ANYARGS))sub_14468f730)(a1, &local_1f8, a2,   &v7);
        ((struct s_140f20b70_0 * (*)(FD_ANYARGS))sub_140f20b70)(((char *)((void *)a1)) + 1624, &local_1f8,   &v68);
        a1->f0x5d0_32 = 1;
        return __regs(  v68,   v7);
    }
L_b14:
    ((void (*)(FD_ANYARGS))sub_14468f730)(a1, &local_1f8, a2,   &v7);
    ((struct s_140f20b70_0 * (*)(FD_ANYARGS))sub_140f20b70)(((char *)((void *)a1)) + 1624, &local_1f8,   &v68);
    a1->f0x5d0_32 = 0;
    return __regs(  v68,   v7);
}

int8_t sub_14468f250(struct class_14665c300 *a1)
{
    uint128_t v1, v2, v3, v4;
    uint8_t v5;
    uint128_t local_38;

    if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)))), 66) == 0) {
        v1 = *(uint32_u *)&g_149e3f440;
        sub_140982b70(((struct class_1464029b0 *)(((char *)((void *)a1)) + 1152)), &local_38);
        v2 = local_38;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v5 = 1;
        } else {
            v5 = a1->f0x300_32 != 2;
        }
    } else {
        v5 = 0;
    }
    return v5;
}

int32_t sub_14468f2e0(struct class_14665c300 *a1)
{
    uint64_t rsi;
    uint64_t v1, v2;
    uint32_t v3, v4;
    struct s_14468f2e0_33 *v5;
    struct s_14468f2e0_35 *v6;
    struct s_14468f2e0_34 *v7;
    struct s_14468f2e0_36 *v8;

    v1 = a1->f0x10_64 + 156;
    v2 = sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)v1))), 108);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(*(uint32_u *)v1, 108))), 109) != 0) {
        v4 = a1->f0x4c8_32;
        v5 = (struct s_14468f2e0_33 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(v4, 109);
        if (v5 == NULL) {
            v6 = (struct s_14468f2e0_35 *)sub_144fa4640(v4);
            if (v6 != NULL && v6->f0x30_8 == 2) {
                return v3;
            }
        } else {
            v7 = (struct s_14468f2e0_34 *)sub_144dd7540(v5->f0x9c_32);
            if (v7 != NULL && (v7->f0x10_8 & 0x20) != 0) {
                if (v7->f0x898_64 != 0) {
                    return v3;
                }
            }
        }
    }
    v8 = (struct s_14468f2e0_36 *)sub_145451d80(((void *)(sub_14526f780(*(uint32_u *)v1))));
    if (v8 == NULL || (v8->f0x42_8 & 8) == 0) {
        v3 = 0;
    }
    return v3;
}

void sub_14468f3a0(struct class_14665c300 *a1)
{
    uint32_t v1, v7, v8;
    uint64_t v2;
    uint16_t v3, v5;
    float v4;
    bool v6, v9;
    uint128_t local_98;
    uint8_t local_88[100];

    v1 = a1->f0x5c8_32;
    if ((uint8_t)sub_140006170(v1) != 0) {
        v2 = sub_141453a40(v1);
        if ((uint32_t)v2 <= *(uint32_u *)&g_149e3f300) {
            return;
        }
    }
    sub_140481530(((char *)((void *)a1)) + 1480);
    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_88)));
    local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_98, local_88);
    *(uint32_u *)&local_88[16] = 0x42480000;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_88)), 0);
    ((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_88, 0);
    if (*(uint16_u *)&local_88[56] == 0xffff) {
        v3 = a1->f0x610_16;
        if (((uint8_t)v3 & 0xc0) == 0) {
            return;
        }
        a1->f0x610_16 = (uint32_t)v3 & 0xff3f;
        return;
    }
    v4 = *(float_u *)&local_88[96];
    v5 = a1->f0x610_16;
    v6 = *(float_u *)&g_149e3f2ec > v4;
    if ((uint8_t)v6 == (uint8_t)(((uint32_t)v5 & 0x40) >> 6)) {
        v7 = v5;
    } else {
        v8 = ((uint32_t)v6 << 6) | ((uint32_t)v5 & 0xffffffbf);
        a1->f0x610_16 = v8;
        v7 = v8;
    }
    v9 = 0.0f > v4;
    if (v9 ^ ((int8_t)v7 < 0)) {
        a1->f0x610_16 = ((uint32_t)v9 << 7) | (v7 & 0xffffff7f);
    }
    return;
}

uint64_t sub_14468f4c0(struct class_14665c300 *a1, struct s_14468f4c0_1 *a2)
{
    uint32_t v1;
    uint16_t v2;

    if (a2->f0x14_8 != 1) {
        if (a2->f0x15_8 != 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            return sub_14468fa80(a1, a1->f0x4c8_32, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
        }
        v1 = a1->f0x610_16;
    } else {
        v2 = a1->f0x610_16;
        if (a2->f0x10_16 == 0xffff) {
            if (((uint8_t)v2 & 8) != 0) {
                a1->f0x610_16 = v2 & 0xfff7;
            }
            sub_141c86e50(((struct s_141c86e50_0 *)(((char *)((void *)a1)) + 1040)));
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1446ab330)(((struct s_1446aa410_0 *)(((char *)((void *)a1)) + 864)))));
        }
        v1 = v2;
    }
    if (((uint8_t)v1 & 8) == 0) {
        a1->f0x610_16 = v1 | 8;
    }
    sub_1446abbc0(((struct s_141c86e50_0 *)(((char *)((void *)a1)) + 1040)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1446ab330)(((struct s_1446aa410_0 *)(((char *)((void *)a1)) + 864)))));
}

void sub_14468f580(struct class_14665c300 *a1, struct class_1461bf888 *a2, struct s_145224ba0_1 *a3)
{
    uint8_t local_88[112];

    if (sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        sub_14087ac50(((struct class_1464029b0 *)(local_88)));
        if (a3 == NULL) {
            sub_140792d60(((struct class_1464029b0 *)(local_88)), ((struct s_140792d60_1 *)(((char *)((void *)a1)) + 1152)));
        } else {
            sub_14087a030(((struct class_1464029b0 *)(local_88)), a3);
        }
    }
    ((struct class_1461bf888 *)(a2))->ctor_5();
    return;
}

void sub_14468f5f0(uint32_t a1, struct class_1461bf888 *a2, void *a3)
{
    struct s_14529f360_0 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    uint128_t local_828;
    uint8_t local_818[765];
    uint64_t local_468;
    uint8_t local_460[20];
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    local_828 = *(uint128_t *)a3;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(&g_14a94ff78)), &local_828);
    *(uint32_u *)&local_818[756] = 0x3dcccccd;
    *(uint8_t *)&local_818[764] = 0;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor(((struct s_1403f7a80_1 *)(local_818)));
    sub_140f20540(v1, a2, ((struct class_14641c458 *)(local_380)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    *(ptr_u *)local_818 = (void *)&g_1466e1680;
    v2 = *(uint16_u *)&local_460[18];
    if (v2 != 0) {
        v3 = *(ptr_u *)&local_460[8];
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
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v8 != NULL) {
        sub_1450cb0e0(v8, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v9 = (struct s_1450cb0e0_0 *)local_468;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &local_468);
    }
    return;
}

void sub_14468f730(struct class_14665c300 *a1, struct class_1461bf888 *a2, struct s_14468f730_2 *a3)
{
    struct s_14529f360_0 *v1;
    struct s_145224ba0_1 *v2;
    struct s_14468f730_33 *v3;
    uint32_t v4, v8, v9, v17;
    uint64_t v5, v12, v13, v14, v15, v18, v23, v24;
    struct s_14096b6e0_1 *v6;
    struct s_14468f730_34 *v7;
    struct class_1466e0030 *v10;
    struct s_14468f730_35 *v11;
    bool v16;
    void *v19, *v20, *v22, *v25;
    uint16_t v21;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v28;
    uint8_t local_9e8[16];
    uint8_t local_9d8[21];
    uint8_t local_9c0[32];
    uint8_t local_998[756];
    uint8_t local_638[760];
    uint64_t local_288;
    uint8_t local_280[20];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    sub_14468d540(a1, local_9e8, a3);
    sub_145071840(((struct s_1400ff690_0 *)(local_9d8)));
    v2 = (struct s_145224ba0_1 *)a3->f0x60_64;
    if (v2 == NULL) {
        v3 = (struct s_14468f730_33 *)sub_144edcb00(((char *)((void *)a1)) + 1152);
        *(uint128_t *)local_9d8 = *(uint128_t *)v3;
        *(uint64_u *)&local_9d8[13] = v3->f0xd_64;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_9c0)), ((struct s_1400028d0_0 *)(((char *)((void *)v3)) + 24)));
        *(uint64_u *)&local_9c0[24] = v3->f0x30_64;
    } else {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_9d8)), v2, 0);
        *(uint8_t *)&local_9d8[20] = *(uint8_t *)&local_9d8[20] | 1;
    }
    v4 = *(uint32_u *)&local_9c0[16];
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (struct s_14096b6e0_1 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
        }
    }
    sub_14096b6e0(((struct s_1400ff690_0 *)(local_9d8)), v6, local_9e8, 0);
    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_638))->ctor_3(((struct s_140007b80_0 *)(&g_14a94ff78)), ((struct s_1404e9720_34 *)(local_9d8)), 1);
    *(uint32_u *)&local_638[756] = 0x40400000;
    if (a1->f0x274_8 == 0) {
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_638)), 0xb0913103);
    }
    sub_145302dc0(local_280, ((struct s_1400016d0_33 *)(a3->f0x60_64)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_998))->ctor_3();
    v10 = ((struct class_1466e0030 *)(*(ptr_u *)&local_998[72]));
    if (v10 != NULL) {
        v10->vt->vf0(v10, 1);
        *(uint64_u *)&local_998[72] = 0;
    }
    if (*(uint32_u *)&local_998[752] != 11) {
        *(uint32_u *)&local_998[752] = 11;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0xfffffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0xffffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (v12 == v15) {
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v20);
            }
            ((struct class_1466e0030 *)((struct class_1466e0030 *)v20))->ctor_2(((struct s_140f21460_2 *)(local_638)));
            if (*(uint64_u *)&local_998[72] != (uint64_t)v20) {
                *(ptr_u *)&local_998[72] = v20;
                *(uint8_t *)&local_998[80] = 0;
            }
            sub_140f20540(v1, a2, ((struct class_14641c458 *)(local_998)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_998))->dtor();
            *(ptr_u *)local_638 = (void *)&g_1466e1680;
            v21 = *(uint16_u *)&local_280[18];
            if (v21 != 0) {
                v22 = *(ptr_u *)&local_280[8];
                v23 = (uint32_t)v21 << 3;
                v24 = 0;
                do {
                    v25 = ((char *)(v22)) + v24;
                    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)v25));
                    if (__builtin_expect(!!(v26 != NULL), 0)) {
                        sub_1450cb0e0(v26, v25);
                    }
                    v24 = v24 + 8;
                    *(uint64_u *)v25 = 0;
                } while (v23 != v24);
                if (v22 != NULL) {
                    sub_144d9c130(((uint64_t)(v22)));
                }
            }
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_280));
            if (v27 != NULL) {
                sub_1450cb0e0(v27, local_280);
            }
            *(uint64_u *)local_280 = 0;
            v28 = (struct s_1450cb0e0_0 *)local_288;
            if (v28 != NULL) {
                sub_1450cb0e0(v28, &local_288);
            }
            return;
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}

uint64_t sub_14468fa80(struct class_14665c300 *a1, uint32_t a2, float a3)
{
    struct s_145478e80_0 *v1;
    void *v2, *v4, *v9;
    uint128_t v3, v5, v6, v7, v8, v12, v13;
    uint32_t v10, v17;
    float v11;
    uint64_t v14;
    uint16_t v15, v16, v18;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[16];

    v1 = (struct s_145478e80_0 *)sub_144f200a0(a2);
    if (v1 != NULL) {
        a1->f0x5f4_f32 = f32_max_x86(a1->f0x5f4_f32 - a3, 0.0f);
        v2 = (void *)sub_145478e80(v1, 0, 0);
        v3 = *(uint128_t *)(((char *)(v2)) + 80);
        v4 = ((char *)((void *)a1)) + 864;
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        local_c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
        sub_1446aba50(((struct s_1446aa410_0 *)(v4)), v2, &local_c8);
        if (a1->f0x3c0_32 != 1) {
            if (0.0f >= a1->f0x5f4_f32) {
                v9 = ((char *)((void *)a1)) + 1152;
                a1->f0x5f4_32 = *(uint32_u *)&g_149e3f2bc;
                *(uint128_t *)local_a8 = 0;
                *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_a8[24] = 0;
                *(uint64_u *)local_88 = 0x3f80000000000000;
                *(uint64_u *)&local_88[8] = 0;
                *(uint128_t *)&local_88[16] = 0;
                *(uint64_u *)local_68 = 0xbf80000000000000;
                *(uint64_u *)&local_68[8] = 0;
                sub_144ff9ee0(((struct class_1464029b0 *)(v9)), local_a8, 0);
                *(uint128_t *)&local_a8[16] = local_c8;
                sub_140982b70(((struct class_1464029b0 *)(v9)), local_88);
                v10 = *(uint32_u *)&g_149e3f304;
                *(uint128_t *)&local_88[16] = *(uint128_u *)&g_149e3f2a0;
                *(uint64_u *)local_68 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e3f2b0, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
                v11 = *(float_u *)&g_149e3f2b8;
                *(float_u *)&local_68[8] = v11 * v11;
                *(uint32_u *)&local_68[12] = v10;
                sub_1446aa7c0(((struct s_1446aa410_0 *)(v4)), local_a8);
            }
        } else {
            v12 = *(uint128_t *)(((char *)((void *)a1)) + 976);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v12)) & 7) != 0) {
                v13 = *(uint128_t *)(((char *)((void *)a1)) + 992);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, v12)) & 7) != 0) {
                        local_b8 = *(uint128_t *)(((char *)(v2)) + 112);
                        sub_144dc3790(&local_b8, local_a8);
                        *(uint128_t *)&local_a8[16] = local_c8;
                        *(uint128_t *)local_88 = v12;
                        *(uint128_t *)&local_88[16] = v13;
                        *(float_u *)&local_68[8] = a3;
                        sub_1446ab350(((struct s_1446aa410_0 *)(v4)), local_68, &local_68[4]);
                        ((void (*)(FD_ANYARGS))sub_1446abbd0)(((char *)((void *)a1)) + 1040, local_a8,   &v14);
                        if ((uint32_t)v14 == 0) {
                            sub_1446ab330(((struct s_1446aa410_0 *)(v4)));
                            goto L_b15;
                        }
                        if (a1->f0x444_8 != 1) {
                            return v14;
                        }
                        v15 = a1->f0x610_16;
                        if (((uint8_t)v15 & 8) != 0) {
                            return v15;
                        }
                        v14 = (uint32_t)v15 | 8;
                        a1->f0x610_16 = v14;
                        return v14;
                    }
                }
            }
        }
        v16 = a1->f0x610_16;
        if (((uint8_t)v16 & 8) == 0) {
            v14 = v16;
        } else {
            v17 = (uint32_t)v16 & 0xfff7;
            a1->f0x610_16 = v17;
            v14 = v17;
        }
        sub_141c86e50(((struct s_141c86e50_0 *)(((char *)((void *)a1)) + 1040)));
        return v14;
    }
L_b15:
    v18 = a1->f0x610_16;
    if (((uint8_t)v18 & 8) == 0) {
        return v18;
    }
    v14 = (uint32_t)v18 & 0xfff7;
    a1->f0x610_16 = v14;
    return v14;
}

int8_t sub_14468fd80(struct s_14468fd80_0 *a1, void *a2)
{
    *(ptr_u *)a2 = a1;
    return a1->f0x80_8;
}

void sub_14468fd90(struct class_14665c300 *a1, struct s_14468fd90_1 *a2)
{
    sub_144689f20(((struct s_14000b830_32 *)(a2)));
    sub_14468fde0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x4c8_32, ((struct s_143c68c20_32 *)(((char *)((void *)a2)) + 64)));
    if (a2->f0x55_8 != 1) {
        return;
    }
    sub_14468fed0(((void *)(a1->f0x10_64)), a1->f0x4c8_32, ((struct s_14468fed0_2 *)(a2))); return;
}

void sub_14468fde0(struct s_14468fde0_0 *a1, uint32_t a2, struct s_14468fde0_2 *a3)
{
    uint32_t v1, v3, v4;
    struct s_14468fde0_32 *v2;
    uint64_t v5, v6;
    struct s_144ffa120_0 *v7;
    struct s_14468fde0_33 *v8;
    uint8_t local_28[16];

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 != 0) {
        v6 = v1 * v2->f0x8_32;
        v7 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
        if (v7 != NULL) {
            v8 = (struct s_14468fde0_33 *)sub_144ffa120(v7, ((void *)(v5 + v6)));
            if (v8 != NULL) {
                a3->f0x14_8 = (uint8_t)sub_1404221d0(v8->f0x50_32, v8->f0xb0_32);
                a3->f0x15_8 = (v8->f0x5c_8 >> 2) & 1;
                sub_1427870e0(v8, local_28);
                a3->f0x10_32 = *(uint32_u *)local_28;
                sub_144ffa0a0(v8, local_28);
                *(uint128_t *)a3 = *(uint128_t *)local_28;
            }
        }
    }
    return;
}

void sub_14468fed0(void *a1, uint32_t a2, struct s_14468fed0_2 *a3)
{
    struct s_14468fed0_32 *v1;
    struct s_14468fed0_33 *v2, *v3, *v4;
    struct s_14468fed0_34 *v5;
    struct s_14468fed0_35 *v6;
    uint64_t v7, v22;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v23, v24, v25, v26, v27, v28, v29,
        v30;
    struct s_14468fed0_36 *v17;
    struct s_14468fed0_37 *v18;
    struct s_14468fed0_38 *v21;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_14468fed0_32 *)sub_144f200a0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14468fed0_33 *)sub_140edb990(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)sub_14467c410(((void *)(v2->f0x20_64)), v2->f0xfa_8) == 0) {
        return;
    }
    a3->f0x31_8 = 1;
    a3->f0x0_64 = (uint64_t)v2;
    v3 = (struct s_14468fed0_33 *)sub_1408309c0(v2);
    v4 = v3 != NULL ? v3 : v2;
    local_b8 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_b8, local_f8);
    local_c8 = *(uint64_u *)local_f8;
    v5 = (struct s_14468fed0_34 *)sub_1407582f0(v4, &local_c8);
    v6 = (struct s_14468fed0_35 *)sub_144e2a320(v5->f0x9c_32);
    v7 = sub_140a06b70(v6->f0x8_64, (uint8_t)v6->f0x14_32);
    v8 = *(uint128_t *)(((char *)((void *)v5)) + 64);
    v9 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
        v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_d8 = v9;
    sub_144dc3790(&local_d8, &local_98);
    v14 = *(uint128_t *)local_f8;
    v15 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_fmul32x4(v8, v_fsub32x4(v14, local_98))), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    a3->f0x30_8 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    v17 = (struct s_14468fed0_36 *)sub_14105dc80(v2);
    a3->f0x8_64 = (uint64_t)v17;
    v18 = (struct s_14468fed0_37 *)v17->f0x20_64;
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v20 = v18->f0x34_32;
        v19 = v_shuffle32x4(v20, v20, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v21 = (struct s_14468fed0_38 *)sub_144e2a320(v17->f0x9c_32);
    v22 = sub_140a06b70(v21->f0x8_64, (uint8_t)v21->f0x14_32);
    v23 = *(uint128_t *)(((char *)((void *)v17)) + 80);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    if (__builtin_expect(!!((uint8_t)v22 != 0), 0)) {
        v23 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    *(uint128_t *)(((char *)((void *)a3)) + 16) = v28;
    local_e8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
    sub_144dc3790(&local_e8, &local_a8);
    v29 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_a8, v14), v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a3)) + 32) = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), v19);
    return;
}

int32_t sub_144690160(struct class_14665c300 *a1)
{
    int32_t v1, v2, v3;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_14468cce0(a1) == 0) {
        v1 = *(uint32_u *)&g_149e3f330;
        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 1152)), &local_38, 0);
        v2 = *(uint32_u *)(a1->f0x10_64 + 156);
        local_48 = local_38;
        if ((uint8_t)sub_14468cc50(v2, &local_48, v1) != 0) {
            v3 = 0;
        } else {
            v4 = sub_14468ce80(a1);
            v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
    } else {
        v3 = 0;
    }
    return v3;
}
