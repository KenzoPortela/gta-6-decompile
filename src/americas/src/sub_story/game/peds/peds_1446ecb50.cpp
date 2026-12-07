#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446ecb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/network/network_14043a470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_140613c40.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f6570.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_141031da0.h"
#include "americas/src/sub_story/game/peds/peds_1410a4240.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/script/script_1414a06b0.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/peds/peds_1418f0040.h"
#include "americas/src/sub_story/game/network/network_141912320.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"
#include "americas/src/sub_story/game/network/network_141a5f530.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aea910.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/peds/peds_14254ac20.h"
#include "americas/src/sub_story/game/peds/peds_1425543a0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9720.h"
#include "americas/src/sub_story/game/peds/peds_14270f220.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/network/network_143672c20.h"
#include "americas/src/sub_story/game/animation/animation_143685220.h"
#include "americas/src/sub_story/game/task/ai_1436ffd70.h"
#include "americas/src/sub_story/game/network/network_143822890.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/streaming/streaming_1438bff30.h"
#include "americas/src/sub_story/game/peds/peds_143d3ed50.h"
#include "americas/src/sub_story/game/stats/stats_143ddc160.h"
#include "americas/src/sub_story/game/camera/camera_143ddc1d0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450f5e0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_1446b8020.h"
#include "americas/src/sub_story/game/peds/peds_1446f3d00.h"
#include "americas/src/sub_story/game/peds/peds_144b096f0.h"
#include "americas/src/sub_story/game/task/ai_144b3d890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f300.h"
#include "americas/src/sub_story/game/streaming/streaming_145c79e80.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"

int32_t class_1466699e0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 9) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1446f1a90(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1446f19d0(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_1446f1ce0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446f1b60(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438c0f40(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446f2200(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_1446f2fa0(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1446f2aa0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446f2330(this);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_1446eddc0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1446efd30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_1446eefc0(this);
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446eeec0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446eef10(this);
            return 0;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446edeb0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1446ede20(this);
            return 0;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446edef0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_1446ee510(this);
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1414a06b0(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1446f2ff0(this);
            return 0;
        case 9:
            if (a3 == 1) {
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
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466699e0::vf28()
{
    uint32_t v1, v5, v6, v7, v8, v9, v10, v14, v15, v17, v22, v25, v26, v29, v32, v33, v37, v41, v46,
        v47;
    uint64_t v2, v11, v18, v23, v30, v35, v39, v40, v42, v43, v45, v48, v49;
    struct s_1446f12a0_1 *v3;
    struct s_1446ecd40_32 *v4;
    struct s_1446ecd40_33 *v12;
    struct s_1446f12a0_1 *v13;
    struct s_1446ecd40_34 *v16;
    struct s_1446ecd40_35 *v19;
    bool v20;
    struct s_1446ecd40_36 *v21;
    struct s_1446ecd40_37 *v24;
    void *v27, *v28, *v34, *v38;
    struct s_1446ecd40_39 *v31;
    struct s_140264ac0_0 *v36;
    struct s_1446ecd40_38 *v44;
    uint8_t local_29;

    v1 = this->f0x160_32;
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
            v3 = (struct s_1446f12a0_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v8 = this->f0x1d8_32;
    v7 = this->f0x1a8_32;
    v9 = this->f0x1c0_32;
    v10 = this->f0x208_32;
    v11 = (uint64_t)v7 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            v14 = v12->f0x30_32;
            v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            v13 = (struct s_1446f12a0_1 *)((((v7 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0);
        }
    } else {
        v13 = NULL;
    }
    this->f0x48c_8 = (uint8_t)sub_1446f0680(this, v13, v3, v10, v9, v8, 0);
    sub_1446f0740(this);
    sub_1446f09a0(this->f0x10_64, this->f0x160_32, this->f0x1d8_32);
    sub_1446f0aa0(this, this->f0x160_32, this->f0x1c0_32);
    v16 = (struct s_1446ecd40_34 *)this->f0x10_64;
    v17 = v16->f0x9c_32;
    v18 = sub_144e52860(v17);
    v19 = (struct s_1446ecd40_35 *)sub_144dd7540(v17);
    v20 = (uint8_t)v18 == 0;
    if (!v20) {
        v21 = (struct s_1446ecd40_36 *)sub_1451cada0(v17);
        if (v21 != NULL) {
            v21->f0x48_8 = v21->f0x48_8 | 0x30;
        }
    }
    v19->f0x3a_8 = v19->f0x3a_8 | 4;
    if (__builtin_expect(!!((int32_t)(this->f0xd0_32 << 7) >= 100663296), 0)) {
        v22 = this->f0x160_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 != 0x1ffff) {
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            if (v24 != NULL) {
                v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                if (((v25 >> 17) & 0x3ff) == v22 >> 22) {
                    v26 = v24->f0x30_32;
                    if ((v25 & v26) == v26) {
                        v27 = (void *)v24->f0x0_64;
                        if (v27 != NULL) {
                            v28 = ((char *)(v27)) + (uint32_t)v23 * v24->f0x8_32;
                            if (*(uint8_t *)(((char *)(v28)) + 48) == 3) {
                                v29 = this->f0x1a8_32;
                                v30 = (uint64_t)v29 & 0x1ffff;
                                if (v30 != 0x1ffff) {
                                    v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                                    if (v31 != NULL) {
                                        v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                                        if (((v32 >> 17) & 0x3ff) == v29 >> 22) {
                                            v33 = v31->f0x30_32;
                                            if ((v32 & v33) == v33) {
                                                v34 = (void *)v31->f0x0_64;
                                                if (v34 != NULL) {
                                                    if (*(uint8_t *)(((char *)(v34)) + (uint32_t)v30 * v31->f0x8_32 + 48) == 3) {
                                                        v35 = sub_144e6ea40(*(uint32_u *)(((char *)(v28)) + 156));
                                                        if (v35 != 0) {
                                                            v36 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v35)));
                                                            local_29 = 1;
                                                            sub_140264ac0(v36, 0xe312e549, &local_29, 8);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v20) {
        return 0;
    }
    v37 = this->f0xd0_32;
    if ((int32_t)(v37 << 7) <= 201326591) {
        v38 = ((char *)((void *)this)) + 288;
        if (this->f0x1c0_32 == -1) {
            v39 = 0;
            sub_143863dc0(v16, ((struct s_140003c80_0 *)(v38)), v39);
        } else if (this->f0x495_8 != 0) {
            v40 = 0;
            sub_143863dc0(v16, ((struct s_140003c80_0 *)(v38)), v40);
        } else {
            v41 = this->f0x160_32;
            v42 = (uint64_t)v41 & 0x1ffff;
            if (v42 == 0x1ffff) {
                v43 = 0;
                sub_143863dc0(v16, ((struct s_140003c80_0 *)(v38)), v43);
            } else {
                v44 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
                if (v44 == NULL) {
                    v45 = 0;
                    sub_143863dc0(v16, ((struct s_140003c80_0 *)(v38)), v45);
                } else {
                    v46 = v44->f0x30_32;
                    v47 = *(uint32_u *)(v44->f0x28_64 + (v42 << 2));
                    if ((((((v37 & 0x1fc0000) ^ 0x40000) | (((v41 >> 22) ^ ((v47 >> 17) & 0x3ff)) | ((v47 & v46) ^ v46))) != 0) | (v44->f0x0_64 == 0)) != 0) {
                        v48 = 0;
                        sub_143863dc0(v16, ((struct s_140003c80_0 *)(v38)), v48);
                    } else {
                        if ((uint8_t)sub_1446f0cb0(this) == 0) {
                            v49 = 0;
                        } else {
                            this->f0x495_8 = 1;
                            v49 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        }
                        sub_143863dc0(v16, ((struct s_140003c80_0 *)(v38)), v49);
                    }
                }
            }
        }
    }
    sub_143ddc1d0();
    if (__builtin_expect(!!(this->f0x494_8 == 0), 1)) {
        if ((uint8_t)sub_140b79480(0) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140b79480(1) == 0) {
            return 0;
        }
        this->f0x494_8 = 1;
    }
    sub_143ddc160(v16);
    return 0;
}

uint64_t class_1466699e0::vf31()
{
    struct s_1446ed140_32 *v1;
    uint32_t v2, v4, v7, v10, v11, v15, v16, v19, v20, v26, v27, v33, v35, v40;
    uint64_t v3, v8, v17, v23, v24, v28, v38, v43;
    struct s_140264ac0_0 *v5;
    struct s_1412f1610_0 *v6;
    struct s_1446ed140_33 *v9;
    void *v12, *v21;
    uint32_t v13, v42;
    struct s_141a6fca0_0 *v14;
    struct s_1446ed140_40 *v18;
    struct s_141a6fca0_0 *v22;
    struct s_1452dfd90_0 *v25;
    struct s_140264ac0_0 *v29;
    struct s_1446ed140_34 *v30;
    struct s_1446ed140_35 *v31;
    uint8_t v32;
    struct s_1446ed140_36 *v34;
    struct s_1446ed140_37 *v36;
    struct s_1446ed140_38 *v37;
    struct s_1446ed140_39 *v39;
    struct s_1452d2330_0 *v41;
    uint8_t local_32;
    uint8_t local_31;
    uint8_t local_30;
    uint8_t local_2f;
    uint8_t local_2e;
    uint8_t local_2d;
    uint8_t local_2c[4];

    v1 = (struct s_1446ed140_32 *)this->f0x10_64;
    sub_1438652f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    sub_1446eee10(this->f0x1a8_32, 0);
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
        local_2d = 1;
        sub_140264ac0(v5, 0x7ee525df, &local_2d, 240);
        local_2e = 0;
        sub_140264ac0(v5, 0x35bd96513, &local_2e, 1000);
        v4 = v1->f0x9c_32;
    }
    if (sub_144e58980(v4) == 0) {
        v6 = (struct s_1412f1610_0 *)sub_144e63d10(v4);
        if (v6 != NULL) {
            sub_1412f1610(v6, 0x1a10b2a1);
        }
    }
    v7 = this->f0x160_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 != 0x1ffff), 1)) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (__builtin_expect(!!(((v10 >> 17) & 0x3ff) == v7 >> 22), 0)) {
                v11 = v9->f0x30_32;
                if ((v10 & v11) == v11) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = this->f0x1d8_32;
                        if (v13 >= 0) {
                            v14 = (struct s_141a6fca0_0 *)sub_1400f7490(*(uint32_u *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32 + 156));
                            if (v14 != NULL) {
                                sub_141a6fca0(v14, v1, (uint32_t)v13);
                                v15 = this->f0x1f0_32;
                                if (v15 != -1) {
                                    v16 = this->f0x1a8_32;
                                    v17 = (uint64_t)v16 & 0x1ffff;
                                    if (v17 != 0x1ffff) {
                                        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                                        if (v18 != NULL) {
                                            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                                            if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                                                v20 = v18->f0x30_32;
                                                if ((v19 & v20) == v20) {
                                                    v21 = (void *)v18->f0x0_64;
                                                    if (v21 != NULL) {
                                                        v22 = (struct s_141a6fca0_0 *)sub_1400f7490(*(uint32_u *)(((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32 + 156));
                                                        if (v22 != NULL) {
                                                            sub_141a6fca0(v22, v1, v15);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v23 = *(uint64_u *)&g_149e41c28;
    if (v23 != 0) {
        v24 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
        if (v24 != 0) {
            sub_1446ac190(((struct s_1446abf60_0 *)(v24 + 1568)), ((void *)(v23)));
            if (__builtin_expect(!!(*(uint64_u *)&g_149e41c28 != 0), 0)) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149e41c28));
                if (v25 != NULL) {
                    sub_1452dfd90(v25, &g_149e41c28);
                }
                *(uint64_u *)&g_149e41c28 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
        }
    }
    v26 = v1->f0x9c_32;
    if (sub_144d9f7c0(v26) == 0) {
        v27 = v26;
    } else {
        v28 = sub_144e6ea40(v26);
        if (v28 == 0) {
            v27 = v26;
        } else {
            v29 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v28)));
            if ((uint8_t)sub_144e238f0(v26) == 0) {
                local_2f = 0;
                sub_140264ac0(v29, 0x35104be48, &local_2f, 10);
                local_30 = 0;
                sub_140264ac0(v29, 0x3a08ecb7f, &local_30, 10);
                local_31 = 0;
                sub_140264ac0(v29, 0x332d26262, &local_31, 10);
            }
            local_32 = 0;
            sub_140264ac0(v29, 0x3685417db, &local_32, 2);
            v27 = v1->f0x9c_32;
        }
    }
    v30 = (struct s_1446ed140_34 *)sub_144fa1860(v27);
    if (v30 != NULL) {
        v30->f0xe4c_8 = v30->f0xe4c_8 & 0xfe;
        v27 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144da28f0(v27) != 0) {
        v31 = (struct s_1446ed140_35 *)sub_140a33620(v1, 1);
        if (v31 != NULL) {
            v32 = v31->f0x2b7a_8;
            *(uint16_u *)local_2c = v31->f0x2b78_16;
            *(uint8_t *)&local_2c[2] = v32;
            *(uint8_t *)&local_2c[3] = 0;
            ((void (*)(FD_ANYARGS))sub_1441cc3a0)(((char *)((void *)v31)) + 704, local_2c, v32);
        }
        v33 = v1->f0x9c_32;
        v34 = (struct s_1446ed140_36 *)sub_144da6540(v33);
        if (v34 == NULL) {
            v35 = v33;
        } else {
            v36 = (struct s_1446ed140_37 *)v34->f0x1098_64;
            if (v36 == NULL) {
                v35 = v33;
            } else {
                v36->f0x424_16 = 0;
                v36->f0x426_8 = 0;
                v35 = v1->f0x9c_32;
            }
        }
        v37 = (struct s_1446ed140_38 *)sub_144e58980(v35);
        if (v37 != NULL) {
            v38 = sub_1450e1ce0(v37->f0x9c_32, v1, 1, 1, 0);
            if ((uint32_t)v38 != -1) {
                if ((uint8_t)sub_14092e530(v37, (uint32_t)v38, 39) == 0) {
                    if ((uint8_t)sub_14092e530(v37, (uint32_t)v38, 18) == 0) {
                        sub_1405625b0(v35, 1.0f, 1);
                    }
                }
            }
        }
    }
    if (this->f0x478_16 != 0) {
        v39 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 1128));
        v40 = 0;
        do {
            v41 = ((struct s_1452d2330_0 *)(*(ptr_u *)(v39->f0x8_64 + ((uint64_t)v40 << 4) + 8)));
            if (v41 != NULL) {
                sub_1452d2330(v41);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 24);
            }
            v42 = v40 + 1;
            if (v42 < v39->f0x10_16) {
                v40 = v42;
            } else {
                v40 = 0;
                v39 = NULL;
            }
        } while (((v39 != NULL) | (v40 != 0)) != 0);
    }
    v43 = this->f0x470_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    this->f0x470_64 = 0;
    this->f0x478_32 = 0;
    this->f0x468_8 = 1;
    return sub_140c30d70(((struct class_146417b70 *)(this)));
}

uint64_t class_1466699e0::vf94()
{
    uint32_t v1, v4, v5, v11, v15, v16, v17, v20;
    uint64_t v2, v12, v14;
    struct s_1446ed600_32 *v3;
    void *v6, *v7;
    int8_t v8, v18, v21;
    struct s_1446ed600_33 *v9;
    struct s_1446ed600_34 *v10;
    struct s_1446ed600_36 *v13;
    struct s_1446ed600_35 *v19;

    v1 = this->f0x160_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v2 = (uint32_t)v2 * v3->f0x8_32;
    v7 = ((char *)(v6)) + v2;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 2) {
        return v2;
    }
    v8 = *(uint8_t *)(((char *)(v7)) + 250) - 12;
    if (v8 > 2) {
        return (v2 & 0xffffffffffffff00) | v8;
    }
    v9 = (struct s_1446ed600_33 *)sub_144e2a320(*(uint32_u *)(((char *)(v7)) + 156));
    v10 = (struct s_1446ed600_34 *)sub_1408309c0(((struct s_1400016d0_33 *)(v7)));
    v11 = this->f0x190_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (__builtin_expect(!!(v12 != 0x1ffff), 0)) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = v13->f0x30_32;
            v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v14 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
        }
    } else {
        v14 = 0;
    }
    if (v14 != (uint64_t)v10) {
        if (v10 == NULL) {
            v17 = 0x1ffff;
        } else {
            v18 = v10->f0x30_8;
            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
            v20 = (uint32_t)(((uint64_t)v10 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            v17 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
            v10 = (struct s_1446ed600_34 *)(uint64_t)v20;
        }
        this->f0x190_32 = v17;
    }
    v21 = v9->f0x19_8;
    v2 = ((uint64_t)v10 & 0xffffffffffffff00) | v21;
    if (this->f0x220_8 != v21) {
        this->f0x220_8 = v21;
    }
    return v2;
}

void class_1466699e0::vf95()
{
    uint32_t v1, v4, v5, v6, v10, v14, v15, v16, v19, v20, v23, v24;
    uint64_t v2, v11, v13, v21;
    struct s_1446ed790_32 *v3;
    void *v7, *v8, *v25, *v26;
    struct s_1446ed790_33 *v9;
    struct s_1446ed790_36 *v12;
    uint8_t v17;
    struct s_1446ed790_35 *v18;
    struct s_1446ed790_34 *v22;

    v1 = this->f0x190_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v5 = (v4 >> 17) & 0x3ff;
            if (__builtin_expect(!!(v5 == v1 >> 22), 0)) {
                v6 = v3->f0x30_32;
                if ((v4 & v6) == v6) {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 != NULL) {
                        v8 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
                        v9 = (struct s_1446ed790_33 *)VCALL(v8, 90)(v8, this->f0x220_8, v7, v5);
                        v10 = this->f0x160_32;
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
                        if (v13 != (uint64_t)v9) {
                            if (v9 == NULL) {
                                v16 = 0x1ffff;
                            } else {
                                v17 = v9->f0x30_8;
                                v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
                                v19 = (uint32_t)(((uint64_t)v9 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                                v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
                            }
                            this->f0x160_32 = v16;
                        }
                    }
                }
            }
        }
    }
    v20 = this->f0x160_32;
    v21 = (uint64_t)v20 & 0x1ffff;
    if (v21 == 0x1ffff) {
        return;
    }
    v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
    if (v22 == NULL) {
        return;
    }
    v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
    if (((v23 >> 17) & 0x3ff) == v20 >> 22) {
        v24 = v22->f0x30_32;
        if ((v23 & v24) == v24) {
            v25 = (void *)v22->f0x0_64;
            if (v25 != NULL) {
                v26 = ((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32;
                sub_143861ef0(*(uint8_t *)(((char *)(v26)) + 48), *(uint32_u *)(((char *)(v26)) + 156), this->f0x1c0_32, ((char *)((void *)this)) + 688); return;
            }
        }
    }
    return;
}

int32_t class_1466699e0::vf118(uint32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2;

    v1 = a3 != 1;
    if (!v1) {
        if (a2 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1446edaf0(a2) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
        }
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 9) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0: case 1:
            goto L_1446ed9c6;
        case 2:
            return 1;
        case 3:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446edb10)(this, 48);
                return 0;
            }
            if (!v1) {
                return ((int32_t (*)(FD_ANYARGS))sub_1446edcc0)(this, 48);
            }
            break;
        case 4:
            if (a3 == 0) {
                return ((int32_t (*)(FD_ANYARGS))sub_1446edd80)(this, 48);
            }
            if (!v1) {
                return ((int32_t (*)(FD_ANYARGS))sub_1446edd90)(this, 48);
            }
            if (a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1446eddc0)(this, 48);
            return 0;
        case 5:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446ede00)(this, 48);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446ede10)(this, 48);
                return 0;
            }
            break;
        case 6:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446ede20)(this, 48);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446edeb0)(this, 48);
                return 0;
            }
            break;
        case 7:
            if (a3 == 0) {
                return ((int32_t (*)(FD_ANYARGS))sub_1446edee0)(this, 48);
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446edef0)(this, 48);
                return 0;
            }
            break;
        case 8:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1446edf30)(this, 48);
            return 0;
        case 9:
            if (v1) goto L_1446ed9c6;
            return 1;
        default:
            __unreachable();
        }
        if (__builtin_expect(!!(a3 == 2), 1)) {
            v2 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v2;
        }
        return 0;
    }
L_1446ed9c6:
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

uint64_t sub_1446edaf0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)624 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 10));
}

void sub_1446edb10(struct class_1466699e0 *a1)
{
    uint32_t v1, v3, v5, v9, v10, v12, v15, v16;
    struct s_1446edb10_33 *v2;
    struct s_1413b7360_0 *v4;
    uint64_t v6, v13;
    uint16_t v7;
    struct s_1446edb10_34 *v8;
    void *v11, *v17;
    struct s_1446edb10_35 *v14;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1446edb10_33 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = v2->f0x10_32;
    if ((((uint8_t)v3 & 0x20) == 0 || v2->f0x898_64 == 0) && (!((v3 >> 11) & 1) || v2->f0x8e8_64 == 0)) {
        return;
    }
    if ((uint8_t)sub_140563400(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288))) == 0 || a1->f0x208_32 == -1) {
        return;
    }
    v4 = (struct s_1413b7360_0 *)sub_144e63d10(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = a1->f0x160_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = v3;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v7 = v3;
        } else {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            if (((v9 >> 17) & 0x3ff) != v5 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) {
                v7 = v3;
            } else {
                v11 = (void *)v8->f0x0_64;
                if (v11 == NULL) {
                    v7 = v3;
                } else {
                    sub_1413b7360(v4, ((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v6 * v8->f0x8_32)), 0, 0x1a10b2a1);
                    v7 = v2->f0x10_32;
                }
            }
        }
    }
    if (!((v7 >> 11) & 1) || v2->f0x8e8_64 == 0) {
        return;
    }
    v12 = a1->f0x1a8_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        return;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
    if (v14 == NULL) {
        return;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) == v12 >> 22 && (v16 = v14->f0x30_32, (v15 & v16) == v16)) {
        v17 = (void *)v14->f0x0_64;
        if (v17 != NULL) {
            sub_1413b7360(v4, ((struct s_1400016d0_33 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32)), 0, 0x1a10b2a1); return;
        }
    }
    return;
}

int32_t sub_1446edcc0(struct class_1466699e0 *a1)
{
    struct s_1446edcc0_32 *v1;
    struct s_1446edcc0_33 *v2;
    uint16_t v3;

    v1 = (struct s_1446edcc0_32 *)a1->f0x10_64;
    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140482910(v1, 1) != 0) {
        return 2;
    }
    v2 = (struct s_1446edcc0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
        return 0;
    }
    v3 = v2->f0x10_32;
    if ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0) {
        sub_142db3fc0(v2, 0, 1, 0, 0);
    } else if (((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) {
        sub_14078d0c0(v2, 768);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    return 0;
}

int32_t sub_1446edd80(struct class_1466699e0 *a1)
{
    return sub_1446eefc0(a1);
}

int32_t sub_1446edd90(struct class_1466699e0 *a1)
{
    uint32_t v1;

    if (a1->f0x68_32 == 0) {
        v1 = 1;
    } else if (a1->f0x20_64 == 0) {
        v1 = 1;
    } else {
        sub_1446efd30(a1);
        v1 = 0;
    }
    return v1;
}

void sub_1446eddc0(struct class_1466699e0 *a1)
{
    sub_1438652f0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)));
    sub_1418f0040(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_14254ac20(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1); return;
}

void sub_1446ede00(struct class_1466699e0 *a1)
{
    sub_1446eef10(a1); return;
}

void sub_1446ede10(struct class_1466699e0 *a1)
{
    sub_1446eeec0(a1); return;
}

void sub_1446ede20(struct class_1466699e0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1446ede20_32 *v3;
    struct s_141bd6660_1 *v6;

    v1 = a1->f0x160_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (struct s_141bd6660_1 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14576f4c0(v6, 0))), 0); return;
        }
    }
    v6 = NULL;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14576f4c0(v6, 0))), 0); return;
}

void sub_1446edeb0(struct class_1466699e0 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 161) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 9); return;
}

int32_t sub_1446edee0(struct class_1466699e0 *a1)
{
    return sub_1446ee510(a1);
}

void sub_1446edef0(struct class_1466699e0 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_1446ee1f0(a1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 9); return;
    }
    return;
}

void sub_1446edf30(struct class_1466699e0 *a1)
{
    struct s_1446edf30_33 *v1;
    uint128_t v2;
    uint32_t v3, v4;
    struct class_14665a3c0 *v5;
    struct class_146714550 *v6;
    uint64_t v7;
    struct s_1446edf30_35 *v8;
    struct s_14049c360_0 *v9;
    uint8_t local_58[60];

    sub_1446ee0d0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x160_32, 0);
    v1 = (struct s_1446edf30_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v2 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_58[32] = v2;
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 24;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint32_u *)&local_58[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v3) == 0) {
        v4 = v3;
    } else {
        if ((uint8_t)sub_140332520(v1, ((struct s_1403315c0_1 *)(local_58))) != 0) {
            v5 = (struct class_14665a3c0 *)sub_144631d70(0, 0xffffffff, 0, 0xffffffff, 0xffffffff);
            v6 = (struct class_146714550 *)sub_140871a00();
            if (v6 == NULL) {
                v7 = v1->f0x9c_32;
                v6 = NULL;
            } else {
                ((struct class_146209880 *)((struct class_146209880 *)v6))->ctor();
                v6->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                v6->f0x10_32 = 344;
                v6->f0xa0_16 = 0;
                v7 = v1->f0x9c_32;
                v6->f0xa8_64 = (uint64_t)v5;
            }
            sub_140871790(v7, v6);
            return;
        }
        v4 = v1->f0x9c_32;
    }
    v8 = (struct s_1446edf30_35 *)sub_144d9f7c0(v4);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_14049c360_0 *)v8->f0x6e68_64;
    if (v9 == NULL) {
        return;
    }
    sub_14049c360(v9, 0x1a10b2a1);
    return;
}

void sub_1446ee0d0(struct s_1446ee0d0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4;
    struct s_1446ee0d0_32 *v2;
    uint64_t v5, v6;
    uint8_t local_58[10];
    uint8_t local_48[32];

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
    if ((v3 & v4) == v4) {
        v5 = v2->f0x0_64;
        if (v5 != 0) {
            v6 = ((uint64_t)(sub_144de6230(a1->f0x9c_32)));
            if (v6 == v5 + v1 * v2->f0x8_32) {
                *(ptr_u *)local_58 = a1;
                *(ptr_u *)local_48 = local_58;
                *(uint16_u *)&local_58[8] = (uint32_t)a3 ^ 5;
                *(ptr_u *)&local_48[8] = (void *)sub_1446ee1b0;
                *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            }
        }
    }
    return;
}

struct s_1412f1610_0 *sub_1446ee1b0(struct s_1446ee1b0_0 *a1)
{
    struct s_1412f1610_0 *v1;

    sub_14031ebd0(((struct class_1462e6510 *)(a1->f0x0_64)), a1->f0x8_16);
    v1 = (struct s_1412f1610_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct class_14653e240 *)(sub_1412f1610(v1, 0x1a10b2a1)));
}

void sub_1446ee1f0(struct class_1466699e0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_1446ee1f0_32 *v3;
    struct s_1446ee1f0_33 *v4;
    struct s_1418bb740_0 *v7;

    if (__builtin_expect(!!((uint8_t)sub_1446ee2b0(a1) == 0), 1)) {
        return;
    }
    v1 = a1->f0x1a8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_1446ee1f0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    sub_145c79e80(v4, 1, 1);
    v7 = (struct s_1418bb740_0 *)sub_144fdf400(v4->f0x9c_32);
    if (v7 != NULL) {
        sub_1418bb740(v7); return;
    }
    return;
}

int8_t sub_1446ee2b0(struct class_1466699e0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_1446ee2b0_32 *v3;
    void *v6, *v8;
    struct s_1446ee2b0_33 *v9;
    struct s_1446ee2b0_34 *v10;

    v1 = a1->f0x1a8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return sub_1446ee3c0(a1);
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return sub_1446ee3c0(a1);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return sub_1446ee3c0(a1);
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return sub_1446ee3c0(a1);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return sub_1446ee3c0(a1);
    }
    if (*(uint8_t *)(((char *)(v6)) + v3->f0x8_32 * (uint32_t)v2 + 48) != 3) {
        return sub_1446ee3c0(a1);
    }
    v7 = sub_144eb3780(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (v7 == 0) {
        return sub_1446ee3c0(a1);
    }
    v8 = (void *)(v7 + 64);
    v9 = (struct s_1446ee2b0_33 *)sub_144db6390(v8, 0);
    if (v9 != NULL) {
        if ((uint8_t)sub_144e52850(v9->f0x9c_32) != 0) {
            return 1;
        }
    }
    v10 = (struct s_1446ee2b0_34 *)sub_144db6390(v8, 1);
    if (v10 != NULL) {
        if ((uint8_t)sub_144e52850(v10->f0x9c_32) != 0) {
            return 1;
        }
    }
    return sub_1446ee3c0(a1);
}

int8_t sub_1446ee3c0(struct class_1466699e0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2, v8, v13, v14;
    struct s_1446ee3c0_32 *v3;
    void *v6;
    struct s_1446ee3c0_33 *v9;
    struct s_1446ee3c0_34 *v12;

    v1 = a1->f0x1a8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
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
    v7 = a1->f0x160_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11) || v9->f0x0_64 == 0) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(v6)) + v3->f0x8_32 * (uint32_t)v2 + 48) != 3) {
        return 0;
    }
    v12 = (struct s_1446ee3c0_34 *)a1->f0x10_64;
    v13 = sub_144eb3780(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (v13 != 0) {
        if (((uint64_t)(sub_144eb37f0(((void *)(v13 + 64))))) != (uint64_t)v12) {
            return 0;
        }
    }
    v14 = sub_144ef6280(v12->f0x9c_32);
    if (v14 != 0) {
        if ((*(uint8_t *)(v14 + 101) & 4) != 0 || (*(uint8_t *)(v14 + 241) & 4) != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1446ee510(struct class_1466699e0 *a1)
{
    uint32_t v1, v4, v5, v10, v12, v16, v20, v21, v24, v25, v26;
    uint64_t v2, v13, v17, v19;
    struct s_1446ee510_33 *v3;
    void *v6, *v8, *v9;
    struct s_1446ee510_34 *v7;
    struct s_1446ee510_35 *v11;
    struct s_140264ac0_0 *v14;
    struct s_1413b7360_0 *v15;
    struct s_1446ee510_38 *v18;
    uint8_t v22;
    struct s_1446ee510_37 *v23;
    uint128_t v27, v28;
    uint128_t local_250;
    uint64_t local_240;
    uint8_t local_238[208];

    v1 = a1->f0x1a8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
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
    v7 = (struct s_1446ee510_34 *)a1->f0x10_64;
    v8 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v9 = ((char *)(v8)) + 48;
    if (*(uint8_t *)v9 != 3) {
        if ((uint8_t)sub_140482910(v7, 1) != 0) {
            return 2;
        }
        v10 = v7->f0x9c_32;
        v11 = (struct s_1446ee510_35 *)sub_144dd7540(v10);
        if (v11 == NULL || (v11->f0x10_8 & 0x20) == 0 || v11->f0x898_64 == 0) {
            v12 = v10;
        } else {
            sub_14078d0c0(v11, 0x800000388);
            v12 = v7->f0x9c_32;
        }
        v13 = sub_144e6ea40(v12);
        if (v13 != 0) {
            v14 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v13)));
            *(uint8_t *)local_238 = 1;
            sub_140264ac0(v14, 0x35bd96513, local_238, 1000);
        }
        sub_1446ee870(a1);
        sub_1446eee10(a1->f0x1a8_32, 1);
    } else if ((uint8_t)sub_144ed25d0(*(uint32_u *)(((char *)(v8)) + 156)) != 0) {
        sub_142db3fc0(((struct class_146377ed0 *)(sub_144dd7540(v7->f0x9c_32))), 0, 0, 20, 0x800000000);
    }
    v15 = (struct s_1413b7360_0 *)sub_144e63d10(v7->f0x9c_32);
    if (v15 != NULL) {
        sub_1413b7360(v15, ((struct s_1400016d0_33 *)(v8)), 0, 0x1a10b2a1);
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v16 = *(uint32_u *)&local_238[64];
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 != 0x1ffff) {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            v19 = 0;
        } else {
            v20 = v18->f0x30_32;
            v21 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            v19 = (((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0;
        }
    } else {
        v19 = 0;
    }
    if (__builtin_expect(!!(v19 != (uint64_t)v8), 0)) {
        v22 = *(uint8_t *)v9;
        v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
        v24 = (uint32_t)(((uint64_t)v8 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[64] = (((uint32_t)v22 & 0x1f) << 17) | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000) | v24;
    }
    if (*(uint32_u *)&local_238[112] != 6) {
        *(uint32_u *)&local_238[112] = 6;
    }
    v25 = a1->f0x1f0_32;
    if (v25 != *(uint32_u *)&local_238[136]) {
        *(uint32_u *)&local_238[136] = v25;
    }
    v26 = a1->f0x208_32;
    if (v26 != *(uint32_u *)&local_238[160]) {
        *(uint32_u *)&local_238[160] = v26;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(uint64_u *)&local_238[200];
    local_250 = u128(0x2000000000200, 0x1010);
    local_240 = 0;
    if ((v27 | (local_250 ^ *(uint128_u *)&local_238[184])) != 0) {
        v28 = local_250;
        *(uint64_u *)&local_238[200] = local_240;
        *(uint128_u *)&local_238[184] = v28;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_238))))), 0);
    return 0;
}

void sub_1446ee870(struct class_1466699e0 *a1)
{
    uint32_t v1, v7, v8, v9, v11, v74, v75, v76, v79, v80, v81, v83, v84, v86, v87, v88;
    struct s_1446ee870_32 *v2;
    int32_t v3;
    uint128_t v4, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71;
    uint64_t v5, v10, v12, v72, v78;
    struct s_1446ee870_33 *v6;
    struct s_1446ee870_34 *v73;
    struct s_1446ee870_36 *v77;
    struct s_1413b7360_0 *v82;
    struct s_1446ee870_37 *v85;
    struct s_1446ee870_38 *v89;
    uint8_t local_158[136];

    v1 = a1->f0x160_32;
    v2 = (struct s_1446ee870_32 *)a1->f0x10_64;
    v3 = a1->f0x1d8_32;
    v4 = v2->f0x68_32;
    v5 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)v5));
    v7 = v1 & 0x1ffff;
    v8 = v1 >> 22;
    v9 = v6->f0x30_32;
    v10 = (uint64_t)v7 << 2;
    v11 = *(uint32_u *)(v6->f0x28_64 + v10);
    v12 = ((v8 ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v9) ^ v9)) == 0 ? v6->f0x8_32 * v7 + v6->f0x0_64 : 0;
    v13 = *(uint128_t *)(v12 + 64);
    v14 = *(uint128_t *)(v12 + 112);
    v15 = *(uint128_t *)(v12 + 80);
    v16 = *(uint128_t *)(v12 + 96);
    v17 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v24 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v19, v19, 1, 3), v_fneg32x4(v14)));
    v25 = v_shuffle32x4(v13, v13, 1, 2, 0, 3);
    v26 = v_shuffle32x4(v13, v13, 2, 0, 1, 3);
    v27 = v_fmuladd32x4(v_fneg32x4(v23), v26, v_fmul32x4(v22, v25));
    v28 = v_fmuladd32x4(v_fneg32x4(v18), v22, v_fmul32x4(v17, v23));
    v29 = v_fmuladd32x4(v_fneg32x4(v25), v17, v_fmul32x4(v18, v26));
    v30 = v_shuffle32x4(v_fmul32x4(v27, v16), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rcpps(v32);
    v34 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
    v35 = v_shuffle32x4(v28, v27, 0, 4, 1, 5);
    v36 = v2->f0x58_32;
    v37 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33) & v_fcmp_une32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32);
    v38 = v_fmul32x4(v37, v_shuffle32x4(v35, v34, 2, 6, 3, 7));
    v39 = v_fmul32x4(v37, v_shuffle32x4(v_shuffle32x4(v28, v27, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v40 = v2->f0x40_32;
    v41 = v_fmul32x4(v37, v_shuffle32x4(v35, v34, 0, 4, 1, 5));
    v42 = v2->f0x44_32;
    v43 = v2->f0x48_32;
    v44 = v2->f0x50_32;
    v45 = v_fmuladd32x4(v39, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    v46 = v2->f0x54_32;
    v47 = v2->f0x60_32;
    v48 = v_fmuladd32x4(v39, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
    v49 = v2->f0x64_32;
    v50 = v_fmuladd32x4(v39, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
    v51 = (uint32_t)v24;
    v52 = v_shuffle32x4(v50, v_shuffle32x4(v45, v48, 0, 5, 2, 3), 4, 5, 2, 3);
    v53 = v_shuffle32x4(v_shuffle32x4(v45, v48, 4, 5, 2, 3), v50, 0, 5, 2, 3);
    v54 = v_shuffle32x4(v53, v53, 1, 2, 4, 4);
    v55 = v_fadd32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 6), v_shuffle32x4(v52, v52, 1, 2, 4, 5));
    v56 = v_fadd32x4(v55, v_shuffle32x4(v52, v52, 0, 1, 6, 4));
    v57 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v52, v55), v56, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v58 = rsqrtps(v57);
    v59 = v_shuffle32x4(v48, v48, 1, 1, 5, 5);
    v60 = v_shuffle32x4(v_shuffle32x4(v48, v50, 4, 5, 2, 3), v45, 2, 0, 5, 4);
    v61 = (uint32_t)v45;
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = v_fadd32x4(v60, v54);
    v64 = v_fsub32x4(v60, v54);
    v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v66 = v_shuffle32x4(v63, v64, 4, 1, 2, 3);
    v67 = v_shuffle32x4(v63, v64, 0, 5, 2, 3);
    v68 = (uint32_t)v65;
    v69 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
    v70 = (uint32_t)v_fcmp_olt32x4(0, v56);
    v71 = v_select32x4(v_fcmp_olt32x4(v62, v69) & v_fcmp_olt32x4(v59, v69), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v63, v64, 1, 0, 6, 6), v57, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v62, v59), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v67, v67, 1, 2), v57, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 2, 5, 4), v57, 4, 1, 2, 3))));
    if (((v3 > -1) & (*(uint8_t *)(v12 + 48) == 3)) != 1) {
        v72 = 0xffffffff;
    } else {
        v73 = ((struct s_140001440_34 *)(*(ptr_u *)v5));
        v74 = *(uint32_u *)(v73->f0x28_64 + v10);
        v75 = v73->f0x30_32;
        v76 = (v74 & v75) ^ v75;
        v72 = sub_140970550(((void *)(sub_144db62a0(*(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(*(uint32_u *)((((v8 ^ ((v74 >> 17) & 0x3ff)) | v76) == 0 ? v73->f0x8_32 * v7 + v73->f0x0_64 : 0) + 156), (uint8_t)v76)   + 8)))), (uint32_t)v3);
    }
    v77 = ((struct s_140002320_36 *)(*(ptr_u *)v5));
    if (v77 == NULL) {
        v78 = 0;
    } else {
        v79 = v77->f0x30_32;
        v80 = *(uint32_u *)(v77->f0x28_64 + v10);
        v78 = ((v8 ^ ((v80 >> 17) & 0x3ff)) | ((v80 & v79) ^ v79)) == 0 ? v7 * v77->f0x8_32 + v77->f0x0_64 : 0;
    }
    *(uint64_u *)local_158 = v78;
    *(uint8_t *)&local_158[106] = 0;
    *(uint64_u *)&local_158[8] = 0xffffffff00000000;
    *(uint128_t *)&local_158[64] = 0;
    *(uint64_u *)&local_158[80] = 0;
    *(uint64_u *)&local_158[88] = 0x3f80000000000000;
    *(uint16_u *)&local_158[104] = 0;
    *(uint32_u *)&local_158[20] = 0xffffffff;
    *(uint64_u *)&local_158[128] = 0xbf800000;
    *(uint32_u *)&local_158[16] = v72;
    *(uint128_t *)&local_158[32] = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v39, v_fmuladd32x4(v38, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v41)));
    *(uint128_t *)&local_158[48] = v_select32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v_shuffle32x4(v64, v57, 0, 1, 2, 7)), v71);
    *(uint64_u *)&local_158[96] = 80;
    *(uint64_u *)&local_158[112] = 0xbf80000000000000;
    *(uint64_u *)&local_158[120] = 0x3e80000000000000;
    sub_140adf130(v2, local_158);
    v81 = v2->f0x9c_32;
    v82 = (struct s_1413b7360_0 *)sub_144e63d10(v81);
    if (v82 == NULL) {
        v83 = v81;
    } else {
        v84 = a1->f0x160_32;
        v85 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v84 >> 17) & 0x1f) << 3))));
        v86 = v84 & 0x1ffff;
        v87 = v85->f0x30_32;
        v88 = *(uint32_u *)(v85->f0x28_64 + ((uint64_t)v86 << 2));
        sub_1413b7360(v82, ((struct s_1400016d0_33 *)((((v84 >> 22) ^ ((v88 >> 17) & 0x3ff)) | ((v88 & v87) ^ v87)) != 0 ? 0 : v86 * v85->f0x8_32 + v85->f0x0_64)), 0, 0x1a10b2a1);
        v83 = v2->f0x9c_32;
    }
    v89 = (struct s_1446ee870_38 *)sub_144dd7540(v83);
    if (v89 != NULL) {
        if (v89->f0xb0c_32 != 1) {
            v89->f0xb0c_32 = 1;
        }
    }
    return;
}

void sub_1446eee10(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1446eee10_32 *v2;
    void *v5, *v6;
    struct s_143d3ed50_0 *v7;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    if (*(uint8_t *)(((char *)(v6)) + 48) == 2) {
        if ((uint8_t)(*(uint8_t *)(((char *)(v6)) + 250) - 7) <= 1) {
            v7 = (struct s_143d3ed50_0 *)sub_145504340(*(uint32_u *)(((char *)(v6)) + 156));
            if (v7 != NULL) {
                sub_143d3ed50(v7, a2); return;
            }
        }
    }
    return;
}

void sub_1446eeec0(struct class_1466699e0 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_1438652f0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)));
        sub_1446ee0d0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x160_32, 0);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 9); return;
    }
    return;
}

void sub_1446eef10(struct class_1466699e0 *a1)
{
    struct s_1446eef10_32 *v1;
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
            ((struct class_1466dac00 *)((struct class_1466dac00 *)v10))->ctor_2(0xa819d6c3);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_1446eefc0(struct class_1466699e0 *a1)
{
    void *v1, *v8, *v39, *v41, *v44, *v45;
    struct s_1446eefc0_32 *v2;
    uint32_t v3, v6, v7, v10, v13, v14, v16, v17, v19, v20, v22, v23, v25, v29, v30, v33, v38, v42, v43,
        v48, v49, v52, v76, v77, v78, v119, v124, v125, v126, v129, v130, v135, v137, v141, v142, v143,
        v144, v146, v147, v148;
    uint64_t v4, v11, v15, v24, v26, v28, v79, v118, v120, v123, v138;
    struct s_1446eefc0_33 *v5;
    struct s_1446eefc0_34 *v9;
    struct s_1446eefc0_35 *v12;
    struct s_1446eefc0_38 *v18;
    struct s_1446eefc0_39 *v21;
    struct s_1446eefc0_52 *v27;
    uint8_t v31, v127;
    struct s_1446eefc0_50 *v32;
    uint128_t v34, v35, v36, v37, v54, v55, v56, v57, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v131, v132, v133, v134;
    struct s_1446eefc0_36 *v40;
    struct s_1446eefc0_37 *v46;
    struct s_1446eefc0_40 *v47;
    struct s_1446eefc0_41 *v50;
    uint32_t v51;
    struct s_1446eefc0_43 *v53;
    float v58, v91;
    struct s_1446eefc0_44 *v59;
    struct s_1446eefc0_42 *v90;
    struct s_1446eefc0_45 *v121;
    struct s_1446eefc0_51 *v122;
    struct s_1446eefc0_49 *v128;
    struct s_1446eefc0_46 *v136;
    struct s_140872830_3 *v139;
    struct s_1446eefc0_47 *v140;
    struct s_1446eefc0_48 *v145;
    struct s_1450cb0e0_0 *v149;
    uint64_t local_360;
    uint8_t local_358[64];
    uint128_t local_318;
    uint8_t local_308[208];
    uint8_t local_208[136];
    uint8_t local_f8[24];
    uint8_t local_e0[56];

    if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0), 0)) {
        return 2;
    }
    v1 = ((char *)((void *)a1)) + 288;
    if ((uint8_t)sub_140563400(((struct s_140003c80_0 *)(v1))) == 0) {
        return 0;
    }
    v2 = (struct s_1446eefc0_32 *)a1->f0x10_64;
    if (a1->f0x2b0_32 == 6) {
        v3 = a1->f0x160_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL && *(uint8_t *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 48) == 2) {
                            v9 = (struct s_1446eefc0_34 *)sub_144d9f7c0(v2->f0x9c_32);
                            if (v9 != NULL) {
                                if ((uint8_t)sub_140da9700(v9, 0) != 0) {
                                    if ((uint8_t)sub_144f14c70(v9->f0x14_32, 1) == 0) {
                                        sub_141262550(v9, 0, 0);
                                    }
                                }
                                *(uint32_u *)local_308 = 0x3f800000;
                                *(uint64_u *)&local_308[8] = 0x500000000;
                                sub_1409c7a60(((struct s_140341340_1 *)(local_308)), 1.0f);
                                v9->f0x1490_32 = *(uint32_u *)local_308;
                                v9->f0x1494_32 = 0x3f000000;
                                v9->f0x1498_64 = *(uint64_u *)&local_308[8];
                                v9->f0x14a0_32 = 0x3f800000;
                                sub_14004f4b0(v9);
                            }
                        }
                    }
                }
            }
        }
    }
    sub_14541a710(v2->f0x9c_32, ((char *)((void *)a1)) + 1028, 0);
    sub_1446ee870(a1);
    v10 = a1->f0x160_32;
    v11 = ((uint64_t)((v10 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)v11));
    v13 = v10 & 0x1ffff;
    v14 = v12->f0x30_32;
    v15 = (uint64_t)v13 << 2;
    v16 = *(uint32_u *)(v12->f0x28_64 + v15);
    v17 = v10 >> 22;
    if (*(uint8_t *)((((v17 ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v14) ^ v14)) == 0 ? v12->f0x8_32 * v13 + v12->f0x0_64 : 0) + 48) != 2) {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)v11));
        v19 = v18->f0x30_32;
        v20 = *(uint32_u *)(v18->f0x28_64 + v15);
        if (*(uint8_t *)((((v17 ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * v13 + v18->f0x0_64 : 0) + 48) != 3) goto L_b60;
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)v11));
        v22 = v21->f0x30_32;
        v23 = *(uint32_u *)(v21->f0x28_64 + v15);
        v24 = ((v17 ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v13 * v21->f0x8_32 + v21->f0x0_64 : 0;
        if ((uint8_t)sub_144ed25d0(*(uint32_u *)(v24 + 156)) == 0) goto L_b60;
        ((struct class_14666b770 *)((struct class_14666b770 *)local_308))->ctor();
        v25 = *(uint32_u *)&local_308[64];
        v26 = (uint64_t)v25 & 0x1ffff;
        if (v26 != 0x1ffff) {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
            if (v27 == NULL) {
                v28 = 0;
            } else {
                v29 = v27->f0x30_32;
                v30 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                v28 = (((v25 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64 : 0;
            }
        } else {
            v28 = 0;
        }
        if (v28 != v24) {
            v31 = *(uint8_t *)(v24 + 48);
            v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
            v33 = (uint32_t)((v24 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_308[64] = (((uint32_t)v31 & 0x1f) << 17) | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000) | v33;
        }
        if (*(uint32_u *)&local_308[112] != 6) {
            *(uint32_u *)&local_308[112] = 6;
        }
        if (*(uint32_u *)&local_308[136] != 0) {
            *(uint32_u *)&local_308[136] = 0;
        }
        sub_143865130(((struct s_143865130_0 *)(local_358)), ((struct s_143865130_1 *)(v1)));
        v35 = *(uint64_u *)&local_358[16];
        v34 = *(uint128_u *)local_358;
        v36 = *(uint64_u *)&local_308[200];
        *(uint64_u *)&local_358[56] = *(uint64_u *)&local_358[16];
        *(uint128_u *)&local_358[40] = v34;
        if (((v35 ^ v36) | (v34 ^ *(uint128_u *)&local_308[184])) != 0) {
            v37 = *(uint128_u *)local_358;
            *(uint64_u *)&local_308[200] = *(uint64_u *)&local_358[16];
            *(uint128_u *)&local_308[184] = v37;
        }
        *(uint32_u *)&local_208[52] = 0x40000000;
        v38 = a1->f0x1c0_32;
        if (v38 != *(uint32_u *)&local_308[160]) {
            *(uint32_u *)&local_308[160] = v38;
        }
    } else {
        if (v13 == 0x1ffff) {
            local_360 = 0;
            v39 = NULL;
        } else {
            v40 = ((struct s_140001440_34 *)(*(ptr_u *)v11));
            if (v40 == NULL) {
                local_360 = 0;
                v39 = NULL;
            } else {
                v41 = (void *)v40->f0x28_64;
                local_360 = 0;
                v42 = *(uint32_u *)(((char *)(v41)) + v15);
                if (((v42 >> 17) & 0x3ff) != v17) {
                    v39 = NULL;
                } else {
                    v43 = v40->f0x30_32;
                    if ((v42 & v43) != v43) {
                        v39 = NULL;
                    } else {
                        v44 = (void *)v40->f0x0_64;
                        if (v44 == NULL) {
                            v39 = NULL;
                        } else {
                            v45 = ((char *)(v44)) + v40->f0x8_32 * v13;
                            v46 = ((struct s_14002e3c0_35 *)(*(ptr_u *)(((char *)(v45)) + 32)));
                            local_360 = (uint64_t)v45;
                            v39 = (void *)(v46->f0xf8_64 + 8);
                        }
                    }
                }
            }
        }
        v47 = ((struct s_140001440_34 *)(*(ptr_u *)v11));
        v48 = *(uint32_u *)(v47->f0x28_64 + v15);
        v49 = v47->f0x30_32;
        v50 = (struct s_1446eefc0_41 *)sub_144eb3780(*(uint32_u *)((((v17 ^ ((v48 >> 17) & 0x3ff)) | ((v48 & v49) ^ v49)) == 0 ? v47->f0x8_32 * v13 + v47->f0x0_64 : 0) + 156));
        v51 = a1->f0x1d8_32;
        if (v51 < 0) {
            v52 = a1->f0x1c0_32;
            v53 = (struct s_1446eefc0_43 *)sub_1410a4240(v50->f0x8_64, v50->f0xf40_32, v52);
            if (v53 == NULL) {
                v54 = 0x3f800000;
                v55 = 0x3f80000000000000;
                v56 = u128(0x3f800000, 0x0);
                v57 = 0;
            } else {
                v58 = v53->f0x30_f32;
                v59 = ((struct s_140001440_34 *)(*(ptr_u *)v11));
                v60 = (uint128_t)as_u32(v58 * 0.5f);
                v61 = (uint128_t)as_u32(v58 * 0.31830987f);
                v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                v63 = (v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v64 = v_ftosi_rtz32x4(v_fadd32x4(v62, v63));
                v65 = v_sitof32x4(v64);
                v66 = v_fmuladd32x4(v65, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v65, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v60, v60, 0, 0, 0, 0)));
                v67 = v_fmul32x4(v66, v66);
                v68 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v69 = v_fmuladd32x4(v_fmul32x4(v67, v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v66);
                v70 = v64 & u128(0x100000001, 0x100000001);
                v71 = v_select32x4(v_eq32x4(v70, 0), v69, v68);
                v72 = v_select32x4(v_sub32x4(0, v70), v69, v68);
                v73 = v_select32x4(v_eq32x4(v_sub32x4(v64, v_eq32x4(v63, v63)) & u128(0x200000002, 0x200000002), 0), v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000));
                v74 = v_select32x4(v_eq32x4(v64 & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
                v75 = v_shuffle32x4(v74, v73, 0, 4, 1, 5);
                *(uint128_t *)local_308 = *(uint128_t *)(((char *)((void *)a1)) + 576);
                v76 = a1->f0x2b0_32;
                local_318 = *(uint128_t *)(((char *)((void *)a1)) + 976);
                v77 = v59->f0x30_32;
                v78 = *(uint32_u *)(v59->f0x28_64 + v15);
                v79 = ((v17 ^ ((v78 >> 17) & 0x3ff)) | ((v78 & v77) ^ v77)) == 0 ? v13 * v59->f0x8_32 + v59->f0x0_64 : 0;
                sub_143865280(*(uint8_t *)(v79 + 48), *(uint32_u *)(v79 + 156), v52, &local_318, v76, ((uint64_t)(local_308)));
                v80 = v_shuffle32x4(v75, 0, 4, 5, 2, 3);
                v81 = v_shuffle32x4(v73, v73, 1, 1, 5, 5);
                v82 = v_shuffle32x4(v74, v73, -1, 1, -1, 5);
                v83 = v_shuffle32x4(v75, v74, 5, -1, -1, 3);
                v84 = v_fadd32x4(v80, v80);
                v85 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
                v86 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
                v87 = v_fmuladd32x4(v83, v84, v_fmul32x4(v85, v81));
                v88 = v_fmuladd32x4(v_fneg32x4(v81), v86, v_fmul32x4(v82, v84));
                v89 = v_fmuladd32x4(v_fneg32x4(v86), v83, v_fneg32x4(v_fmuladd32x4(v82, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v54 = v_shuffle32x4(v88, v_shuffle32x4(v89, v87, 0, 5, 2, 3), 4, 5, 2, 3);
                v55 = v_shuffle32x4(v87, v_shuffle32x4(v88, v89, 0, 5, 2, 3), 4, 5, 2, 3);
                v56 = v_shuffle32x4(v89, v_shuffle32x4(v87, v88, 0, 5, 2, 3), 4, 5, 2, 3);
                v57 = *(uint128_t *)local_308;
            }
        } else {
            if (v39 == NULL || v50 == NULL) goto L_b46;
            v90 = (struct s_1446eefc0_42 *)sub_1451eddb0(v50->f0x8_64, (uint32_t)v51);
            if (v90 == NULL) goto L_b46;
            if ((uint8_t)sub_140970500(v39, v90, (uint32_t)v51) == 0) goto L_b46;
            v91 = v90->f0x60_f32;
            v92 = (uint128_t)as_u32(v91 * 0.5f);
            v93 = (uint128_t)as_u32(v91 * 0.31830987f);
            v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
            v95 = (v94 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v96 = v_ftosi_rtz32x4(v_fadd32x4(v94, v95));
            v97 = v_sitof32x4(v96);
            v98 = v_fmuladd32x4(v97, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v97, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v92, v92, 0, 0, 0, 0)));
            v99 = v_fmul32x4(v98, v98);
            v100 = v_fmuladd32x4(v_fmul32x4(v99, v98), v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v98);
            v101 = v96 & u128(0x100000001, 0x100000001);
            v102 = v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v103 = v_select32x4(v_eq32x4(v101, 0), v100, v102);
            v104 = v_select32x4(v_sub32x4(0, v101), v100, v102);
            v105 = v_select32x4(v_eq32x4(v96 & u128(0x200000002, 0x200000002), 0), v103, v103 ^ u128(0x8000000080000000, 0x8000000080000000));
            v106 = v_select32x4(v_eq32x4(v_sub32x4(v96, v_eq32x4(v95, v95)) & u128(0x200000002, 0x200000002), 0), v104, v104 ^ u128(0x8000000080000000, 0x8000000080000000));
            v107 = v_shuffle32x4(v105, v106, 0, 4, 1, 5);
            v108 = v_shuffle32x4(v107, 0, 4, 5, 2, 3);
            v109 = v_shuffle32x4(v106, v106, 1, 1, 5, 5);
            v110 = v_shuffle32x4(v105, v106, -1, 1, -1, 5);
            v111 = v_shuffle32x4(v107, v105, 5, -1, -1, 3);
            v112 = v_fadd32x4(v108, v108);
            v113 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
            v114 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
            v115 = v_fmuladd32x4(v111, v112, v_fmul32x4(v113, v109));
            v116 = v_fmuladd32x4(v_fneg32x4(v109), v114, v_fmul32x4(v110, v112));
            v117 = v_fmuladd32x4(v_fneg32x4(v114), v111, v_fneg32x4(v_fmuladd32x4(v110, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v54 = v_shuffle32x4(v116, v_shuffle32x4(v117, v115, 0, 5, 2, 3), 4, 5, 2, 3);
            v55 = v_shuffle32x4(v115, v_shuffle32x4(v116, v117, 0, 5, 2, 3), 4, 5, 2, 3);
            v56 = v_shuffle32x4(v117, v_shuffle32x4(v115, v116, 0, 5, 2, 3), 4, 5, 2, 3);
            v57 = *(uint128_t *)(((char *)((void *)v90)) + 80);
        }
        v118 = sub_144dd7540(v2->f0x9c_32);
        *(uint128_t *)(v118 + 1696) = v54;
        *(uint128_t *)(v118 + 1712) = v55;
        *(uint128_t *)(v118 + 1728) = v56;
        *(uint128_t *)(v118 + 1744) = v57;
    L_b46:
        ((struct class_14666b770 *)((struct class_14666b770 *)local_308))->ctor();
        v119 = *(uint32_u *)&local_308[64];
        v120 = (uint64_t)v119 & 0x1ffff;
        if (v120 != 0x1ffff) {
            v121 = (struct s_1446eefc0_45 *)local_360;
            v122 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v119 >> 17) & 0x1f) << 3))));
            if (v122 == NULL) {
                v123 = 0;
            } else {
                v124 = v122->f0x30_32;
                v125 = *(uint32_u *)(v122->f0x28_64 + (v120 << 2));
                v123 = (((v119 >> 22) ^ ((v125 >> 17) & 0x3ff)) | ((v125 & v124) ^ v124)) == 0 ? v122->f0x8_32 * (uint32_t)v120 + v122->f0x0_64 : 0;
            }
        } else {
            v123 = 0;
            v121 = (struct s_1446eefc0_45 *)local_360;
        }
        if (v123 != (uint64_t)v121) {
            if (__builtin_expect(!!(v121 == NULL), 0)) {
                v126 = 0x1ffff;
            } else {
                v127 = v121->f0x30_8;
                v128 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v127 << 3))));
                v129 = (uint32_t)(((uint64_t)v121 - v128->f0x0_64) / v128->f0x8_32) & 0x1ffff;
                v126 = (((uint32_t)v127 & 0x1f) << 17) | v129 | ((*(uint32_u *)(v128->f0x28_64 + ((uint64_t)v129 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_308[64] = v126;
        }
        if (*(uint32_u *)&local_308[112] != 6) {
            *(uint32_u *)&local_308[112] = 6;
        }
        v130 = a1->f0x1d8_32;
        if (v130 != *(uint32_u *)&local_308[136]) {
            *(uint32_u *)&local_308[136] = v130;
        }
        sub_143865130(((struct s_143865130_0 *)(local_358)), ((struct s_143865130_1 *)(v1)));
        v132 = *(uint64_u *)&local_358[16];
        v131 = *(uint128_u *)local_358;
        v133 = *(uint64_u *)&local_308[200];
        *(uint64_u *)&local_358[56] = *(uint64_u *)&local_358[16];
        *(uint128_u *)&local_358[40] = v131;
        if (((v132 ^ v133) | (v131 ^ *(uint128_u *)&local_308[184])) != 0) {
            v134 = *(uint128_u *)local_358;
            *(uint64_u *)&local_308[200] = *(uint64_u *)&local_358[16];
            *(uint128_u *)&local_308[184] = v134;
        }
        *(uint32_u *)&local_208[132] = 0;
        *(uint32_u *)&local_208[52] = 0x40000000;
        v135 = a1->f0x1c0_32;
        if (v135 != *(uint32_u *)&local_308[160]) {
            *(uint32_u *)&local_308[160] = v135;
        }
        v136 = (struct s_1446eefc0_46 *)sub_144fe39f0(v121->f0x9c_32);
        if (v136 != NULL) {
            v136->f0x61_8 = v136->f0x61_8 | 2;
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_308))))), 0);
L_b60:
    v137 = a1->f0x160_32;
    v138 = (uint64_t)v137 & 0x1ffff;
    if (v138 == 0x1ffff) {
        v139 = NULL;
    } else {
        v140 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v137 >> 17) & 0x1f) << 3))));
        if (v140 == NULL) {
            v139 = NULL;
        } else {
            v141 = v140->f0x30_32;
            v142 = *(uint32_u *)(v140->f0x28_64 + (v138 << 2));
            v139 = (struct s_140872830_3 *)((((v137 >> 22) ^ ((v142 >> 17) & 0x3ff)) | ((v142 & v141) ^ v141)) == 0 ? v140->f0x8_32 * (uint32_t)v138 + v140->f0x0_64 : 0);
        }
    }
    ((struct class_146271240 *)((struct class_146271240 *)local_308))->ctor_2(((struct s_1400016d0_33 *)(v2)), v139);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_e0)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_308)), ((struct s_140057960_0 *)(local_e0)));
    v143 = a1->f0x1c0_32;
    sub_143865130(((struct s_143865130_0 *)(local_f8)), ((struct s_143865130_1 *)(v1)));
    v144 = a1->f0x160_32;
    v145 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v144 >> 17) & 0x1f) << 3))));
    v146 = v144 & 0x1ffff;
    v147 = v145->f0x30_32;
    v148 = *(uint32_u *)(v145->f0x28_64 + ((uint64_t)v146 << 2));
    sub_14056ca90(v2, ((struct s_14056ca90_1 *)((((v144 >> 22) ^ ((v148 >> 17) & 0x3ff)) | ((v148 & v147) ^ v147)) != 0 ? 0 : v146 * v145->f0x8_32 + v145->f0x0_64)), ((struct s_14056ca90_2 *)(local_f8)), v143, 0, 0);
    *(ptr_u *)local_308 = (void *)&g_1467149b0;
    v149 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_208));
    if (v149 != NULL) {
        sub_1450cb0e0(v149, local_208);
    }
    *(uint64_u *)local_208 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_308))->dtor();
    return 0;
}

void sub_1446efd30(struct class_1466699e0 *a1)
{
    uint32_t v1, v3, v5, v6, v7, v11, v12, v13, v17, v18, v20, v21, v23, v25, v27, v28, v32, v33, v35,
        v36, v38, v39, v41, v45, v46, v49, v50;
    uint64_t v2, v9, v15, v30, v47;
    struct s_1446efd30_32 *v4;
    struct s_1446efd30_33 *v8;
    struct s_1446efd30_36 *v10;
    void *v14, *v22, *v29, *v34, *v51;
    struct s_1413b7360_0 *v16;
    struct s_1446efd30_34 *v19;
    struct s_1446f02f0_0 *v24;
    struct s_1446efd30_37 *v26;
    struct s_1446efd30_38 *v31;
    struct s_1446efd30_39 *v37;
    struct s_1446efd30_40 *v40;
    struct s_1446efd30_41 *v42;
    struct s_1446efd30_42 *v43;
    uint16_t v44;
    struct s_1446efd30_44 *v48;
    struct s_1446efd30_46 *v52;

    v1 = a1->f0x160_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 9;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 9;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 9;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
        v3 = 9;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v7 = a1->f0x1a8_32;
    v8 = (struct s_1446efd30_33 *)a1->f0x10_64;
    v9 = (uint64_t)v7 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v11 = v1;
        } else {
            v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v12 >> 17) & 0x3ff) != v7 >> 22) {
                v11 = v1;
            } else {
                v13 = v10->f0x30_32;
                if ((v12 & v13) != v13) {
                    v11 = v1;
                } else {
                    v14 = (void *)v10->f0x0_64;
                    if (v14 == NULL) {
                        v11 = v1;
                    } else {
                        v15 = (uint32_t)v9 * v10->f0x8_32;
                        v16 = (struct s_1413b7360_0 *)sub_144e63d10(v8->f0x9c_32);
                        if (v16 == NULL) {
                            v11 = v1;
                        } else {
                            sub_1413b7360(v16, ((struct s_1400016d0_33 *)(((char *)(v14)) + v15)), 0, 0x1a10b2a1);
                            v17 = a1->f0x160_32;
                            v18 = v17 & 0x1ffff;
                            if (v18 == 0x1ffff) {
                                v11 = v17;
                                goto L_b21;
                            }
                            v11 = v17;
                            v2 = v18;
                        }
                    }
                }
            }
        }
    } else {
        v11 = v1;
    }
    v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
    if (v19 != NULL) {
        v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
        if (((v20 >> 17) & 0x3ff) == v11 >> 22) {
            v21 = v19->f0x30_32;
            if ((v20 & v21) == v21) {
                v22 = (void *)v19->f0x0_64;
                if (__builtin_expect(!!(v22 != NULL && *(uint8_t *)(((char *)(v22)) + (uint32_t)v2 * v19->f0x8_32 + 48) == 3 && a1->f0x1d8_32 == 0), 1)) {
                    v23 = v8->f0x9c_32;
                    if ((uint8_t)sub_144e52850(v23) != 0) {
                        v24 = ((struct s_140e23c50_39 *)(*(ptr_u *)(((char *)(sub_144da6540(v23))) + 760)));
                        if (v24 != NULL) {
                            sub_1446f02f0(v24, 3.0f);
                            v11 = a1->f0x160_32;
                        }
                    }
                }
            }
        }
    }
L_b21:
    v25 = v11 & 0x1ffff;
    if (a1->f0x280_8 == 1) {
        if (v25 != 0x1ffff) {
            v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v26 != NULL) {
                v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2));
                if (((v27 >> 17) & 0x3ff) == v11 >> 22) {
                    v28 = v26->f0x30_32;
                    if ((v27 & v28) == v28) {
                        v29 = (void *)v26->f0x0_64;
                        if (v29 != NULL) {
                            v30 = sub_144eb3780(*(uint32_u *)(((char *)(v29)) + v26->f0x8_32 * v25 + 156));
                            if (v30 != 0) {
                                if (((uint64_t)(sub_144db6390(((void *)(v30 + 64)), a1->f0x1d8_32))) == (uint64_t)v8) {
                                    v3 = 9;
                                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (a1->f0xd4_f32 > 8.0f) {
            sub_1446f0310(a1);
            v3 = 9;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    if (v25 != 0x1ffff) {
        v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v31 != NULL) {
            v32 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v25 << 2));
            if (((v32 >> 17) & 0x3ff) == v11 >> 22) {
                v33 = v31->f0x30_32;
                if ((v32 & v33) == v33) {
                    v34 = (void *)v31->f0x0_64;
                    if (v34 != NULL) {
                        if (v8 == NULL) {
                            v35 = v25;
                        } else if ((uint8_t)sub_1446f03a0(v8->f0x9c_32, *(uint8_t *)(((char *)(v34)) + v31->f0x8_32 * v25 + 48)) == 0) {
                            v35 = v25;
                        } else {
                            sub_14254ac20(v8, 0);
                            v36 = a1->f0x160_32;
                            v35 = v36 & 0x1ffff;
                            v11 = v36;
                        }
                        v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                        v38 = v37->f0x30_32;
                        v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v35 << 2));
                        if (*(uint8_t *)(((((v11 >> 22) ^ ((v39 >> 17) & 0x3ff)) | ((v39 & v38) ^ v38)) == 0 ? v35 * v37->f0x8_32 + v37->f0x0_64 : 0) + 48) == 2) {
                            v40 = (struct s_1446efd30_40 *)sub_144e63d10(v8->f0x9c_32);
                            if (v40 != NULL) {
                                v40->f0x220_8 = v40->f0x220_8 | 2;
                            }
                        }
                    }
                }
            }
        }
    }
    v41 = v8->f0x9c_32;
    v42 = (struct s_1446efd30_41 *)sub_144da10f0(v41);
    if (a1->f0x280_8 != 0) {
        return;
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        if (sub_144eb7520(((void *)(v42->f0x650_64)), 157, 3) != 0) {
            return;
        }
    }
    v43 = (struct s_1446efd30_42 *)sub_144dd7540(v41);
    if (a1->f0x2b0_32 == 6) {
        sub_1446f0400(a1);
        *(uint32_u *)(((char *)(sub_144d9f7c0(v8->f0x9c_32))) + 5740) = 0x3e800000;
        v3 = 9;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if (v43 != NULL) {
        v44 = v43->f0x10_32;
        if (__builtin_expect(!!((((uint8_t)v44 & 0x20) != 0 && v43->f0x898_64 != 0) || ((v44 >> 11) & 1 && v43->f0x8e8_64 != 0)), 1)) {
            v45 = a1->f0x1d8_32;
            if (v45 == 0) {
                v3 = 9;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            v46 = a1->f0x160_32;
            v47 = (uint64_t)v46 & 0x1ffff;
            if (v47 == 0x1ffff) {
                v3 = 9;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            v48 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3))));
            if (v48 == NULL) {
                v3 = 9;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            v49 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
            if (((v49 >> 17) & 0x3ff) != v46 >> 22) {
                v3 = 9;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            v50 = v48->f0x30_32;
            if ((v49 & v50) != v50) {
                v3 = 9;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            v51 = (void *)v48->f0x0_64;
            if (v51 == NULL) {
                v3 = 9;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            if (((v45 == -1) | (*(uint8_t *)(((char *)(v51)) + v48->f0x8_32 * (uint32_t)v47 + 48) != 2)) == 0) {
                v52 = (struct s_1446efd30_46 *)sub_145305110(*(uint64_u *)(sub_144eb3780(*(uint32_u *)(((char *)(v51)) + v48->f0x8_32 * (uint32_t)v47 + 156)) + 8), v45);
                if (v52 == NULL || (v52->f0x30_8 & 1) == 0) {
                    v3 = 9;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
                }
            } else {
                if (!((v44 >> 11) & 1)) {
                    v3 = 9;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
                }
                if (v43->f0x8e8_64 == 0) {
                    v3 = 9;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
                }
            }
            if ((uint8_t)sub_1417a0950(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, ((struct s_1400016d0_33 *)(((char *)(v51)) + (uint32_t)v47 * v48->f0x8_32)), 0xffffffff, 0) != 0) {
                v3 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            v3 = 9;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    sub_1446ee0d0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x160_32, 1);
    sub_1446f0400(a1);
    v3 = 5;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_1446f02f0(struct s_1446f02f0_0 *a1, float a2)
{
    a1->f0xfc_32 = as_u32(a2);
    a1->f0x100_32 = as_u32(a2);
    sub_1446f05f0(a1, 1); return;
}

void sub_1446f0310(struct class_1466699e0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_1446f0310_32 *v3;

    v1 = a1->f0x160_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = v3->f0x0_64;
        if (v6 != 0) {
            sub_141591a20(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(v6 + (uint32_t)v2 * v3->f0x8_32)), a1->f0x1c0_32, 11, 0);
        }
    }
    return;
}

int8_t sub_1446f03a0(uint32_t a1, uint8_t a2)
{
    struct s_1446f03a0_32 *v1;
    struct s_1446f03a0_33 *v2;
    struct s_1446f03a0_34 *v3;
    struct s_1446f03a0_35 *v4;
    struct s_1446f03a0_36 *v5;

    if (a2 != 3) {
        return 0;
    }
    v1 = (struct s_1446f03a0_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1446f03a0_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1446f03a0_34 *)v2->f0x20_64;
    if (v3 != NULL) {
        v4 = (struct s_1446f03a0_35 *)v3->f0x28_64;
        if (v4 != NULL) {
            v5 = (struct s_1446f03a0_36 *)v4->f0x10_64;
            if ((v5->f0x34a_8 & 0xf) != 0) {
                return 1;
            }
            return (v5->f0x35c_32 & 0x80000400) != 0;
        }
    }
    return 0;
}

void sub_1446f0400(struct class_1466699e0 *a1)
{
    uint32_t v1, v4, v5, v9, v12, v13;
    uint64_t v2, v10;
    struct s_1446f0400_32 *v3;
    void *v6, *v7, *v14, *v15;
    struct s_1446f0400_34 *v8;
    struct s_1446f0400_35 *v11;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = a1->f0x160_32;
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
    if (*(uint8_t *)(((char *)(v6)) + v3->f0x8_32 * (uint32_t)v2 + 48) != 2) {
        return;
    }
    if (a1->f0x2b0_32 - 5 > 1) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct s_1446f0400_34 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    *(ptr_u *)local_50 = v8;
    *(ptr_u *)local_40 = local_50;
    *(ptr_u *)&local_50[8] = v7;
    *(ptr_u *)&local_40[8] = (void *)sub_1446f05a0;
    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    v9 = a1->f0x160_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        return;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        return;
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13) {
        return;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 != NULL) {
        v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
        if ((uint8_t)(*(uint8_t *)(((char *)(v15)) + 250) - 12) >= 3) {
            if ((uint8_t)sub_144fc6490(*(uint32_u *)(*(uint64_u *)(((char *)(v15)) + 32) + 92)) == 0) {
                return;
            }
        }
        v8->f0x226_8 = v8->f0x226_8 & 0xfb;
    }
    return;
}

void sub_1446f05a0(struct s_1446f05a0_0 *a1)
{
    struct s_1402c5990_1 *v1;
    struct s_1412364d0_0 *v2;
    uint64_t local_18;

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1412364d0_0 *)a1->f0x0_64;
    sub_1451986d0(v1, ((struct s_1402c5990_0 *)(&local_18)));
    sub_1412364d0(v2, local_18, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
}

void sub_1446f05f0(struct s_1446f05f0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x60_32 = v1;
    a1->f0x98_32 = a1->f0xfc_32;
    a1->f0x8c_32 = 0xffffffff;
    if (a2 == 0) {
        v2 = a1->f0x20_32;
        if (!(v2 == 2 || v2 == 4)) {
            a1->f0x30_32 = v1;
            a1->f0x38_32 = 0;
            if (v2 == 1) {
                a1->f0x78_32 = v1;
            }
            if ((a1->f0x25_8 & 0x20) != 0) {
                a1->f0x34_32 = v1;
            }
        } else {
            if ((a1->f0x24_8 & 1) != 0) {
                a1->f0x78_32 = v1;
            }
        }
    } else {
        a1->f0x38_64 = 0;
        a1->f0x40_32 = 0;
        a1->f0x30_32 = v1;
        a1->f0x34_32 = v1;
        a1->f0x78_32 = 0;
    }
    a1->f0x74_32 = v1;
    a1->f0x20_32 = 128;
    a1->f0x24_16 = 0;
    return;
}

int8_t sub_1446f0680(struct class_1466699e0 *a1, struct s_1446f12a0_1 *a2, struct s_1446f12a0_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rax;
    uint32_t v1, v2;
    uint8_t v3, v4;
    uint64_t v5;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = 1;
    if (((a4 == -1) | (a2 == NULL)) != 0) {
        v5 = (rax & 0xffffffffffffff00) | 1;
    } else {
        if (v3 != 0) {
            if (a1->f0x480_32 != a4) {
                a1->f0x480_32 = a4;
            }
        }
        v5 = sub_1446f12a0(a1, a2, a4, a1->f0x1f0_32);
    }
    if (__builtin_expect(!!(((v2 == -1) | (a3 == NULL)) != 0), 0)) {
        return (uint8_t)v5 & v4;
    }
    if (v3 != 0) {
        if (a1->f0x484_32 != v2 || a1->f0x488_32 != v1) {
            a1->f0x484_32 = v2;
            a1->f0x488_32 = v1;
        }
    }
    v4 = (uint8_t)sub_1446f12a0(a1, a3, v2, v1);
    return (uint8_t)(uint64_t)(uint32_t)v5 & v4;
}

void sub_1446f0740(struct class_1466699e0 *a1)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2;
    struct s_1446f0740_33 *v3;
    struct s_1446f0740_34 *v4;
    void *v8;
    struct s_1446f0740_35 *v9;
    struct s_1446f0740_36 *v10;
    struct class_1466d85a0 *v11;
    struct class_146216120 *v12;
    uint128_t v13;
    uint8_t local_68[60];

    if ((uint8_t)sub_1446ee3c0(a1) == 0) {
        return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        return;
    }
    v1 = a1->f0x1a8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_1446f0740_34 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    v7 = v4->f0x9c_32;
    v8 = ((char *)((void *)a1)) + 288;
    v9 = (struct s_1446f0740_35 *)sub_144fa1860(v7);
    v10 = (struct s_1446f0740_36 *)sub_144d9f7c0(v7);
    if (v10 != NULL) {
        v10->f0x16e_8 = v10->f0x16e_8 | 0x20;
    }
    v9->f0x10d0_32 = 2;
    *(uint8_t *)(((char *)(sub_144e371c0(v4->f0x9c_32))) + 98) = 1;
    if (__builtin_expect(!!((uint8_t)sub_143865590(v4, ((struct s_140003c80_0 *)(v8)), (int32_t)(a1->f0xd0_32 << 7) < 167772160) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v4->f0x9c_32) == 0) {
        return;
    }
    v11 = (struct class_1466d85a0 *)sub_1446f10e0(a1);
    v12 = (struct class_146216120 *)sub_140871a00();
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v11->vt->vf0_deleting_dtor(v11, 1); return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v13 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_68[32] = v13;
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = 0xffffffff00000000;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
    ((struct class_146216120 *)(v12))->ctor(3, ((struct s_1400016d0_33 *)(v11)), 0, 474, ((uint64_t)(local_68)), 0, 0, 0);
    sub_140871790(v4->f0x9c_32, v12);
    return;
}

void sub_1446f09a0(uint64_t a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v5, v6, v8, v9;
    uint64_t v2;
    struct s_1446f09a0_32 *v3;
    struct s_1446f09a0_33 *v4;
    struct s_1446f09a0_34 *v7;
    struct s_1446f1050_2 *v10;

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((uint64_t)((a2 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = v3->f0x30_32;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
        v4 = (struct s_1446f09a0_33 *)((((a2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v1 * v3->f0x8_32 + v3->f0x0_64 : 0);
    }
    v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)v2));
    if (v7 == NULL) {
        return;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v8 >> 17) & 0x3ff) != a2 >> 22) {
        return;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) == v9 && v7->f0x0_64 != 0 && v4 != NULL) {
        v10 = (struct s_1446f1050_2 *)sub_1400f7490(v4->f0x9c_32);
        if (((v10 == NULL) | (a3 < 0)) == 0) {
            sub_1446f1050(a1, v4, v10, (uint32_t)a3); return;
        }
    }
    return;
}

void sub_1446f0aa0(struct class_1466699e0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4;
    struct s_1446f0aa0_32 *v2;
    void *v5, *v7;
    struct s_1452a2530_0 *v6;
    struct s_1446f0aa0_33 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v16, v17, v18;
    struct s_1446f0aa0_34 *v15;
    uint128_t local_478;
    uint8_t local_468[148];
    uint8_t local_2e0[24];
    uint8_t local_2c8[392];
    uint8_t local_140[216];

    if ((int32_t)(a1->f0xd0_32 << 7) > 134217727) {
        return;
    }
    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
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
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1452a2530_0 *)a1->f0x10_64;
    v7 = ((char *)(v5)) + v1 * v2->f0x8_32;
    v8 = (struct s_1446f0aa0_33 *)sub_144eb3780(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint128_t *)(((char *)(v7)) + 112);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    if (a3 != -1) {
        v12 = *(uint128_t *)(((char *)(v7)) + 64);
        v13 = *(uint128_t *)(((char *)(v7)) + 80);
        v14 = *(uint128_t *)(((char *)(v7)) + 96);
        v15 = (struct s_1446f0aa0_34 *)sub_1410a4240(v8->f0x8_64, v8->f0xf40_32, a3);
        if (v15 != NULL) {
            v16 = v15->f0x20_32;
            v17 = v15->f0x24_32;
            v18 = v15->f0x28_32;
            v11 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v14, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v13, v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v12, v11)));
        }
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_468)));
    *(uint32_u *)&local_468[144] = 0x687b2bd4;
    local_478 = v11;
    sub_145338810(((struct s_1401013c0_1 *)(local_468)), &local_478);
    sub_140908a10(((struct s_140908a10_0 *)(local_2c8)), 0, 110, 500, ((uint64_t)(local_468)), 1, 1);
    sub_1452a2530(v6, ((char *)((void *)a1)) + 1028, ((struct s_1401013c0_1 *)(local_2c8)), 1);
    sub_1452a2430(local_140);
    sub_1452a2430(local_2e0);
    return;
}

int8_t sub_1446f0cb0(struct class_1466699e0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v14, v15, v17, v18, v19, v25, v26, v29, v30, v37, v41, v42,
        v44, v45;
    uint64_t v2, v7, v12, v16, v20, v22, v38;
    struct s_1446f0cb0_32 *v3;
    struct s_1446f0cb0_33 *v8;
    struct s_1446f0cb0_34 *v13;
    uint128_t v21, v31, v36, v46;
    struct s_1446f0cb0_35 *v23;
    uint8_t v24;
    void *v27;
    struct s_1446f0cb0_36 *v28;
    float v32, v33, v34;
    bool v35;
    struct s_1446f0cb0_37 *v39;
    struct s_143863110_1 *v40;
    struct s_1446f0cb0_38 *v43;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[160];

    v1 = a1->f0x178_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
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
    if (v3->f0x0_64 == 0) {
        return 0;
    }
    v6 = a1->f0x160_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) {
        return 0;
    }
    if (v8->f0x0_64 == 0) {
        return 0;
    }
    sub_1438603e0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)), ((uint64_t)(&local_108)), 0);
    v11 = a1->f0x178_32;
    v12 = ((uint64_t)((v11 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)v12));
    v14 = v11 & 0x1ffff;
    v15 = v13->f0x30_32;
    v16 = (uint64_t)v14 << 2;
    v17 = *(uint32_u *)(v13->f0x28_64 + v16);
    v18 = v11 >> 22;
    local_f8 = *(uint128_t *)((((v18 ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v15) ^ v15)) == 0 ? v13->f0x8_32 * v14 + v13->f0x0_64 : 0) + 112);
    sub_144dc3790(&local_f8, &local_118);
    v19 = a1->f0x160_32;
    v20 = (uint64_t)v19 & 0x1ffff;
    if (v20 == 0x1ffff) {
        return 0;
    }
    v21 = v_fsub32x4(local_108, local_118);
    v22 = ((uint64_t)((v19 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v23 = ((struct s_140001440_34 *)(*(ptr_u *)v22));
    if (v23 == NULL) {
        v24 = 0;
    } else {
        v25 = *(uint32_u *)(v23->f0x28_64 + (v20 << 2));
        if (__builtin_expect(!!(((v25 >> 17) & 0x3ff) != v19 >> 22 || (v26 = v23->f0x30_32, (v25 & v26) != v26)), 0)) {
            v24 = 0;
        } else {
            v27 = (void *)v23->f0x0_64;
            if (v27 == NULL) {
                v24 = 0;
            } else {
                v24 = (uint32_t)sub_14385bbb0(*(uint32_u *)(((char *)(v27)) + v23->f0x8_32 * (uint32_t)v20 + 156), a1->f0x1c0_32) == 3;
            }
        }
    }
    v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)v22));
    if (v28 == NULL) {
        return 0;
    }
    v29 = *(uint32_u *)(v28->f0x28_64 + (v20 << 2));
    if (((v29 >> 17) & 0x3ff) != v19 >> 22 || (v30 = v28->f0x30_32, (v29 & v30) != v30) || v28->f0x0_64 == 0) {
        return 0;
    }
    v31 = v_fmul32x4(v21, v21);
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    v34 = f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32;
    v35 = 1.1754944e-38f <= v32;
    memcpy(local_e8, ((char *)((void *)a1)) + 864, 160);
    v36 = a1->f0xd8_32;
    v37 = a1->f0x1a8_32;
    v38 = (uint64_t)v37 & 0x1ffff;
    if (v38 != 0x1ffff) {
        v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
        if (v39 == NULL) {
            v40 = NULL;
        } else {
            v41 = v39->f0x30_32;
            v42 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
            v40 = (struct s_143863110_1 *)((((v37 >> 22) ^ ((v42 >> 17) & 0x3ff)) | ((v42 & v41) ^ v41)) == 0 ? v39->f0x8_32 * (uint32_t)v38 + v39->f0x0_64 : 0);
        }
    } else {
        v40 = NULL;
    }
    v43 = ((struct s_140001440_34 *)(*(ptr_u *)v12));
    v44 = v43->f0x30_32;
    v45 = *(uint32_u *)(v43->f0x28_64 + v16);
    v46 = sub_143864e60(((struct s_1400016d0_33 *)(((v18 ^ ((v45 >> 17) & 0x3ff)) | ((v45 & v44) ^ v44)) == 0 ? v14 * v43->f0x8_32 + v43->f0x0_64 : 0)), v40, v36, ((struct s_143864e60_3 *)(local_e8)), v24);
    if (as_f32((uint32_t)v46) > as_f32((uint32_t)-(int32_t)v35 & as_u32(v34))) {
        return 1;
    }
    return 0;
}

void sub_1446f1050(uint64_t a1, void *a2, struct s_1446f1050_2 *a3, uint32_t a4)
{
    uint8_t local_58[24];
    uint8_t local_40[32];

    if ((uint8_t)sub_1451edeb0(a3->f0x8_64, a4) != 0) {
        *(uint64_u *)local_58 = sub_14528e880(((struct class_1465a9410 *)(((char *)((void *)a3)) + 280)), a4);
        *(uint64_u *)&local_58[8] = a1;
        *(ptr_u *)local_40 = local_58;
        *(ptr_u *)&local_40[8] = (void *)sub_1446b8020;
        *(ptr_u *)&local_58[16] = a2;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    }
    return;
}

struct class_1466d85a0 *sub_1446f10e0(struct class_1466699e0 *a1)
{
    struct s_1446f10e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11, v15, v16, v17, v19, v20, v21;
    void *v9;
    struct class_1466d85a0 *v10;
    struct s_144b3d890_2 *v13;
    struct s_1446f10e0_33 *v14;
    struct s_1446f10e0_34 *v18;
    uint128_t local_28;

    local_28 = 0;
    sub_143864ef0(&local_28, ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)), 0);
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
            v10 = ((struct class_1466d85a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = a1->f0x160_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) {
                v13 = NULL;
            } else {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) {
                    v13 = NULL;
                } else {
                    v15 = v14->f0x30_32;
                    v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                    v13 = (struct s_144b3d890_2 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0);
                }
            }
            ((struct class_1466d85a0 *)(v10))->ctor(0, v13, -1.0f, 1, ((uint64_t)(&local_28)));
            *(ptr_u *)(((char *)((void *)v10)) + 352) = (void *)sub_143865530;
            v17 = a1->f0x1a8_32;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            v19 = v17 & 0x1ffff;
            v20 = v18->f0x30_32;
            v21 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            sub_143865570(*(uint32_u *)(((((v17 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) != 0 ? 0 : v19 * v18->f0x8_32 + v18->f0x0_64) + 156));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_1446f12a0(struct class_1466699e0 *a1, struct s_1446f12a0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_140217870_1 *v1;
    uint16_t v2, v21, v31, v92;
    struct s_1446f12a0_32 *v3, *v11, *v32, *v34, *v93;
    uint32_t v4, v8, v9, v14, v17, v27, v29, v35;
    uint64_t v5, v6, v7, v10, v12, v15, v19, v23, v25, v33, v36, v47, v49, v57, v58, v74, v76, v84, v85;
    void *v13, *v16, *v26, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v64, *v65, *v66, *v67, *v68,
        *v69, *v70, *v71, *v91;
    struct s_140d8a700_0 *v18;
    struct s_1446f12a0_34 *v20;
    struct s_1446f12a0_35 *v22, *v24;
    struct s_1446f12a0_36 *v28;
    struct s_1446f12a0_37 *v30;
    uint128_t v45, v46, v48, v50, v52, v56, v60, v63, v72, v73, v75, v77, v79, v83, v87, v90;
    v256_t v51, v53, v54, v55, v59, v61, v62, v78, v80, v81, v82, v86, v88, v89;
    uint8_t local_194[8];
    uint32_t local_18c;
    uint8_t local_188[40];
    uint8_t local_160[258];

    if (sub_144eb3780(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_140217870_1 *)a1->f0x10_64;
    sub_14385e630(local_194, a2, v1, a3, a4);
    v2 = a1->f0x478_16;
    if (a1->f0x468_8 == 0) {
        if (v2 == 0) goto L_1446f13cd;
        v3 = (struct s_1446f12a0_32 *)a1->f0x470_64;
        v4 = *(uint32_u *)local_194;
        v5 = (uint32_t)v2 << 4;
        v6 = 0;
        while (*(uint32_u *)(((char *)((void *)v3)) + v6) != v4) {
            v6 = v6 + 16;
            if (v5 == v6) goto L_1446f13cd;
        }
        v7 = v2;
        v8 = v4;
    } else {
        if (v2 == 0) goto L_1446f13cd;
        v3 = (struct s_1446f12a0_32 *)a1->f0x470_64;
        v9 = *(uint32_u *)local_194;
        v10 = v2;
        v11 = v3;
        do {
            v12 = v10 >> 1;
            v13 = ((char *)((void *)v11)) + (v12 << 4);
            v14 = *(uint32_u *)v13;
            v10 = v14 >= v9 ? v12 : ~v12 + v10;
            v11 = (struct s_1446f12a0_32 *)(v14 < v9 ? (uint64_t)v13 + 16 : (uint64_t)v11);
        } while ((int64_t)v10 > 0);
        if ((uint64_t)v11 == ((uint32_t)v2 << 4) + (uint64_t)v3 || v11->f0x0_32 != v9) goto L_1446f13cd;
        v7 = v2;
        v8 = v9;
    }
    do {
        v15 = v7 >> 1;
        v16 = ((char *)((void *)v3)) + (v15 << 4);
        v17 = *(uint32_u *)v16;
        v7 = v17 >= v8 ? v15 : ~v15 + v7;
        v3 = (struct s_1446f12a0_32 *)(v17 < v8 ? (uint64_t)v16 + 16 : (uint64_t)v3);
    } while ((int64_t)v7 > 0);
    v18 = ((struct s_140323f60_2 *)(*(ptr_u *)(v3->f0x8_64 + 16)));
    v19 = sub_140d8a6f0(v18);
    return v19;
L_1446f13cd:
    v20 = ((struct s_1446f12a0_34 *)(*(ptr_u *)&g_14a952388));
    v21 = v20->f0x88_16;
    if (v21 == 0) {
        return 0;
    }
    v22 = (struct s_1446f12a0_35 *)v20->f0x80_64;
    v23 = v21;
    v24 = v22;
    do {
        v25 = v23 >> 1;
        v26 = ((char *)((void *)v24)) + (v25 << 4);
        v27 = *(uint32_u *)v26;
        v23 = v27 > 0x1a10b2a0 ? v25 : ~v25 + v23;
        v24 = (struct s_1446f12a0_35 *)(v27 < 0x1a10b2a1 ? (uint64_t)v26 + 16 : (uint64_t)v24);
    } while ((int64_t)v23 > 0);
    if ((uint64_t)v24 == (uint64_t)v22 + ((uint32_t)v21 << 4) || v24->f0x0_32 != 0x1a10b2a1) {
        return 0;
    }
    v28 = (struct s_1446f12a0_36 *)v24->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 5))(v28, 0xb80c9200, v23, v25)   == 0) {
        return 0;
    }
    *(uint16_u *)local_160 = 0;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_160, 0, v1);
    sub_144ed0120(local_160, 1, a2);
    v29 = *(uint32_u *)local_194;
    *(uint64_u *)local_188 = 0x800000008;
    *(uint128_u *)&local_188[12] = 0;
    *(uint128_u *)&local_188[24] = 0;
    local_18c = 0xb9933991;
    *(uint32_u *)&local_188[8] = v29;
    sub_143685bb0(((void *)(v28->f0xe8_64)), v28->f0xf0_16, ((struct s_140001550_33 *)(local_188)), ((struct s_1400763f0_34 *)(local_160)), ((uint64_t)(&local_18c)));
    v30 = (struct s_1446f12a0_37 *)sub_144f97130(24);
    if (v30 != NULL) {
        sub_141912320(v30, 7);
    }
    a1->f0x468_8 = 0;
    v31 = a1->f0x478_16;
    v32 = (struct s_1446f12a0_32 *)a1->f0x470_64;
    if (__builtin_expect(!!(v31 != a1->f0x47a_16), 0)) {
        v33 = v31;
        v34 = v32;
    } else {
        v35 = (uint32_t)v31 + 16;
        *(uint32_u *)&local_194[4] = v35;
        v34 = (struct s_1446f12a0_32 *)sub_144d9c140(8, v35 << 4);
        v36 = (uint32_t)v31 << 4;
        memcpy(v34, v32, v36);
        v37 = ((char *)((void *)v34)) + v36;
        v38 = ((char *)(v37)) + 32;
        v39 = ((char *)(v37)) + 48;
        v40 = ((char *)(v37)) + 16;
        v41 = ((char *)(v37)) + 64;
        v42 = ((char *)(v37)) + 80;
        v43 = ((char *)(v37)) + 96;
        v44 = ((char *)(v37)) + 112;
        v45 = v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)(uint64_t)v40, 0, 2);
        v46 = v_eq64x2(v45, 0);
        v47 = v_truncsats32to16x4(v46);
        v48 = v_eq32x4(v46, v46);
        v49 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v48);
        if (((uint8_t)v49 & 1) != 0) {
            *(uint32_u *)v37 = 0;
        }
        v50 = v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)(uint64_t)v42, 0, 2);
        if (((uint8_t)(v49 >> 16) & 1) != 0) {
            *(uint32_u *)v40 = 0;
        }
        v51 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)(uint64_t)v39, 0, 2), v45);
        v52 = v_truncsats32to16x8(v_eq64x4(v51, v256(0, 0, 0, 0)));
        v53 = concat256_128(v_truncsats32to16x8(v51), v52);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) ^ v48) & 1) != 0) {
            *(uint32_u *)v38 = 0;
        }
        v54 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2), v50);
        v55 = concat256_128(v_truncsats32to16x8(v54), v52);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128) ^ v48) >> 16) & 1) != 0) {
            *(uint32_u *)v39 = 0;
        }
        v56 = v_eq64x2(v50, 0);
        v57 = v_truncsats32to16x4(v56);
        v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v_eq32x4(v56, v56));
        if (((uint8_t)(v58 >> 32) & 1) != 0) {
            *(uint32_u *)v41 = 0;
        }
        if (((uint8_t)(v58 >> 48) & 1) != 0) {
            *(uint32_u *)v42 = 0;
        }
        v59 = v_eq64x4(v54, v256(0, 0, 0, 0));
        v60 = v_truncsats32to16x8(v59);
        v61 = concat256_128(v60, v60);
        v62 = v_shuffle64x4(v61, v61, 0, 2, 1, 3);
        v63 = v_eq32x4(trunc128_256(v62), trunc128_256(v62));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v62, 128) ^ v63) >> 32) & 1) != 0) {
            *(uint32_u *)v43 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v63) >> 48) & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        v64 = ((char *)(v37)) + 160;
        v65 = ((char *)(v37)) + 176;
        v66 = ((char *)(v37)) + 128;
        v67 = ((char *)(v37)) + 144;
        v68 = ((char *)(v37)) + 192;
        v69 = ((char *)(v37)) + 208;
        v70 = ((char *)(v37)) + 224;
        v71 = ((char *)(v37)) + 240;
        v72 = v_shuffle64x2((uint128_t)(uint64_t)v66, (uint128_t)(uint64_t)v67, 0, 2);
        v73 = v_eq64x2(v72, 0);
        v74 = v_truncsats32to16x4(v73);
        v75 = v_eq32x4(v73, v73);
        v76 = v_truncsats32to16x4((((uint128_t)v74 << 64) | v74) ^ v75);
        if (((uint8_t)v76 & 1) != 0) {
            *(uint32_u *)v66 = 0;
        }
        v77 = v_shuffle64x2((uint128_t)(uint64_t)v68, (uint128_t)(uint64_t)v69, 0, 2);
        if (((uint8_t)(v76 >> 16) & 1) != 0) {
            *(uint32_u *)v67 = 0;
        }
        v78 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v64, (uint128_t)(uint64_t)v65, 0, 2), v72);
        v79 = v_truncsats32to16x8(v_eq64x4(v78, v256(0, 0, 0, 0)));
        v80 = concat256_128(v_truncsats32to16x8(v78), v79);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 128) ^ v75) & 1) != 0) {
            *(uint32_u *)v64 = 0;
        }
        v81 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v70, (uint128_t)(uint64_t)v71, 0, 2), v77);
        v82 = concat256_128(v_truncsats32to16x8(v81), v79);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), 128) ^ v75) >> 16) & 1) != 0) {
            *(uint32_u *)v65 = 0;
        }
        v83 = v_eq64x2(v77, 0);
        v84 = v_truncsats32to16x4(v83);
        v85 = v_truncsats32to16x4((((uint128_t)v84 << 64) | v84) ^ v_eq32x4(v83, v83));
        if (((uint8_t)(v85 >> 32) & 1) != 0) {
            *(uint32_u *)v68 = 0;
        }
        if (((uint8_t)(v85 >> 48) & 1) != 0) {
            *(uint32_u *)v69 = 0;
        }
        v86 = v_eq64x4(v81, v256(0, 0, 0, 0));
        v87 = v_truncsats32to16x8(v86);
        v88 = concat256_128(v87, v87);
        v89 = v_shuffle64x4(v88, v88, 0, 2, 1, 3);
        v90 = v_eq32x4(trunc128_256(v89), trunc128_256(v89));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v89, 128) ^ v90) >> 32) & 1) != 0) {
            *(uint32_u *)v70 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v86, v86, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v90) >> 48) & 1) != 0) {
            *(uint32_u *)v71 = 0;
        }
        if (v32 != NULL) {
            sub_144d9c130(((uint64_t)(v32)));
        }
        a1->f0x47a_16 = *(uint32_u *)&local_194[4];
        a1->f0x470_64 = (uint64_t)v34;
        v33 = a1->f0x478_16;
    }
    a1->f0x478_16 = v33 + 1;
    v91 = ((char *)((void *)v34)) + ((uint32_t)(uint16_t)v33 << 4);
    *(uint32_u *)v91 = v29;
    *(ptr_u *)(((char *)(v91)) + 8) = v30;
    if (a1->f0x468_8 == 0) {
        v92 = a1->f0x478_16;
        if (v92 != 0) {
            v93 = (struct s_1446f12a0_32 *)a1->f0x470_64;
            sub_140a03670(((struct s_140a03670_0 *)(v93)), ((struct s_140a03670_0 *)(((char *)((void *)v93)) + ((uint32_t)v92 << 4))), v92);
        }
        a1->f0x468_8 = 1;
    }
    sub_143673500(((struct s_143673500_0 *)(v28)), ((struct s_140001550_33 *)(local_188)), v30);
    v18 = (struct s_140d8a700_0 *)v30->f0x10_64;
    v19 = sub_140d8a6f0(v18);
    return v19;
}

void sub_1446f19d0(struct class_1466699e0 *a1)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2;
    struct s_1446f19d0_32 *v3;
    void *v6, *v7;

    v1 = a1->f0x1a8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v7 = (void *)sub_144eb3780(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (v7 != NULL) {
        v8 = (uint32_t)sub_1450e1d70(v7, ((void *)(a1->f0x10_64)));
        if (a1->f0x1f0_32 != v8) {
            a1->f0x1f0_32 = v8;
        }
    }
    sub_1446eee10(v1, 1);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446f1a90(struct class_1466699e0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 288;
    if (__builtin_expect(!!((uint8_t)sub_140563400(((struct s_140003c80_0 *)(v1))) == 0), 1)) {
        if ((uint8_t)sub_143864e40(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140003c80_0 *)(v1))) == 0) {
            if (!(*(float_u *)&g_149e42204 > a1->f0xd4_f32)) {
                sub_1446f0310(a1);
                sub_1446ee1f0(a1);
                sub_1446f3190(a1);
                v2 = 9;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
            return;
        }
    }
    if (a1->f0x208_32 != -1) {
        v2 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (sub_144e58980(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v2 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    sub_1446f0310(a1);
    sub_1446f3190(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 9);
    sub_1446ee1f0(a1); return;
}

void sub_1446f1b60(struct class_1466699e0 *a1)
{
    void *v1, *v7;
    uint32_t v2, v5, v6, v9, v12, v13;
    uint64_t v3, v10, v14;
    struct s_1446f1b60_33 *v4;
    struct s_140217560_1 *v8;
    struct s_1446f1b60_32 *v11;

    a1->f0x490_32 = 0;
    v1 = ((char *)((void *)a1)) + 288;
    v2 = a1->f0x1a8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        if (*(uint8_t *)(((char *)(v7)) + v4->f0x8_32 * (uint32_t)v3 + 48) == 2) {
                            v8 = (struct s_140217560_1 *)a1->f0x10_64;
                            if (v8 != NULL) {
                                if ((uint8_t)sub_140bd27a0(v8, ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32)), 0x64f5e13d) != 0) {
                                    a1->f0x496_8 = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140563400(((struct s_140003c80_0 *)(v1))) == 0) {
        return;
    }
    v9 = a1->f0x160_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return;
    }
    v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        return;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
        v14 = v11->f0x0_64;
        if (v14 != 0) {
            sub_141591a20(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(v14 + (uint32_t)v10 * v11->f0x8_32)), a1->f0x1c0_32, 10, 0);
        }
    }
    return;
}

int32_t sub_1446f1ce0(struct class_1466699e0 *a1)
{
    uint32_t v1, v5, v6, v12, v17, v22, v28, v29, v40, v41;
    uint64_t v2, v13, v21, v23, v26, v31;
    struct s_1446f1ce0_35 *v3;
    void *v4, *v7, *v8, *v20, *v24, *v30, *v34, *v38;
    float v9, v18;
    struct s_1446f1ce0_32 *v10;
    uint8_t v11, v14, v16, v25, v33, v35, v37, v39;
    struct s_140066b50_0 *v15;
    struct s_1446f1ce0_33 *v19;
    struct s_1446f1ce0_34 *v27;
    struct s_1446f1ce0_36 *v32;
    struct s_1446f1ce0_37 *v36;
    uint8_t local_91;
    uint8_t local_90[32];
    uint8_t local_70[20];

    sub_1446f3290(a1);
    if (__builtin_expect(!!((uint8_t)sub_1446f3c20(a1) == 0), 0)) {
        v1 = a1->f0x1a8_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 == NULL) {
                v4 = (void *)&g_149e421d4;
            } else {
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                    v4 = (void *)&g_149e421d4;
                } else {
                    v6 = v3->f0x30_32;
                    if ((v5 & v6) != v6) {
                        v4 = (void *)&g_149e421d4;
                    } else {
                        v7 = (void *)v3->f0x0_64;
                        if (v7 == NULL) {
                            v4 = (void *)&g_149e421d4;
                        } else {
                            v8 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
                            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v8)) + 48) != 2), 1)) {
                                v4 = (void *)&g_149e421d4;
                            } else if ((uint8_t)(*(uint8_t *)(((char *)(v8)) + 250) - 5) > 1) {
                                v4 = (void *)&g_149e421d4;
                            } else {
                                v4 = (void *)&g_149e421d8;
                            }
                        }
                    }
                }
            }
        } else {
            v4 = (void *)&g_149e421d4;
        }
        v9 = *(float_u *)v4;
        v10 = (struct s_1446f1ce0_32 *)a1->f0x10_64;
        if (a1->f0x48c_8 != 1) {
            v11 = 0;
        } else {
            v11 = (uint8_t)sub_1446f0cb0(a1);
        }
        v12 = v10->f0x9c_32;
        v13 = sub_144e6ea40(v12);
        if (v13 == 0) {
            local_91 = 1;
            v14 = 1;
        } else {
            v15 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v13)));
            v16 = a1->f0x496_8;
            local_91 = 1;
            if (v16 != 1) {
                v17 = v12;
                v14 = 1;
            } else {
                v18 = a1->f0xd4_f32;
                if (v18 == 0.0f) {
                    return 0;
                }
                v14 = (uint8_t)sub_140066b50(v15, 0x31d229866);
                *(uint8_t *)local_90 = 1;
                sub_140264ac0(v15, 0x3685417db, local_90, 2);
                v17 = v10->f0x9c_32;
            }
            if (__builtin_expect(!!((uint8_t)sub_144da28f0(v17) != 0), 0)) {
                v19 = (struct s_1446f1ce0_33 *)sub_144da6540(v17);
                if (v19 != NULL) {
                    v20 = (void *)v19->f0x1098_64;
                    if (v20 != NULL) {
                        if (*(uint8_t *)(((char *)(v20)) + 1062) != 0) {
                            sub_1446f0310(a1);
                            sub_1446f3190(a1);
                            v21 = 9;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
                            return 0;
                        }
                        *(uint8_t *)(((char *)(v20)) + 1061) = v11 & v14;
                        local_91 = *(uint8_t *)(((char *)(v20)) + 1060);
                    }
                }
            }
        }
        v22 = a1->f0x160_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 == 0x1ffff) {
            v24 = NULL;
            v25 = 0;
            v26 = 0;
        } else {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            if (v27 == NULL) {
                v24 = NULL;
                v25 = 0;
                v26 = 0;
            } else {
                v28 = *(uint32_u *)(v27->f0x28_64 + (v23 << 2));
                if (((v28 >> 17) & 0x3ff) != v22 >> 22) {
                    v24 = NULL;
                    v25 = 0;
                    v26 = 0;
                } else {
                    v29 = v27->f0x30_32;
                    if ((v28 & v29) != v29) {
                        v24 = NULL;
                        v25 = 0;
                        v26 = 0;
                    } else {
                        v30 = (void *)v27->f0x0_64;
                        if (v30 == NULL) {
                            v24 = NULL;
                            v25 = 0;
                            v26 = 0;
                        } else {
                            v24 = ((char *)(v30)) + (uint32_t)v23 * v27->f0x8_32;
                            if (*(uint8_t *)(((char *)(v24)) + 48) != 2) {
                                v24 = NULL;
                                v25 = 0;
                                v26 = 0;
                            } else {
                                v26 = sub_144eb3780(*(uint32_u *)(((char *)(v24)) + 156));
                                if (v26 == 0) {
                                    v25 = 0;
                                    v26 = 0;
                                } else {
                                    if ((*(uint8_t *)(v26 + 21) & 4) != 0) {
                                        v9 = v9 + v9;
                                    }
                                    v25 = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        v31 = sub_144ef6280(v10->f0x9c_32);
        if (__builtin_expect(!!(v31 != 0), 1)) {
            if ((*(uint8_t *)(v31 + 114) & 8) != 0 || (*(uint8_t *)(v31 + 254) & 8) != 0) {
                return 0;
            }
        }
        if (v11 != 0 && v14 != 0 && local_91 == 1) {
            v32 = (struct s_1446f1ce0_36 *)sub_140a33620(v10, 1);
            if (v32 != NULL) {
                v33 = v32->f0x2b16_8;
                v34 = ((char *)((void *)v32)) + 704;
                *(uint16_u *)local_90 = v32->f0x2b14_16;
                *(uint8_t *)&local_90[2] = v33;
                *(uint8_t *)&local_90[3] = 0;
                sub_1441ccae0(((struct class_1465b4a10 *)(v34)), ((struct s_140143bb0_42 *)(local_90)), &g_14a9b3f54, 0);
                v35 = v32->f0x2d62_8;
                *(uint16_u *)local_90 = v32->f0x2d60_16;
                *(uint8_t *)&local_90[2] = v35;
                *(uint8_t *)&local_90[3] = 0;
                sub_1441ccae0(((struct class_1465b4a10 *)(v34)), ((struct s_140143bb0_42 *)(local_90)), &g_14a9b3f54, 0);
            }
            if (__builtin_expect(!!(a1->f0x208_32 != -1), 1)) {
                v21 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
                return 0;
            }
            if (sub_144e58980(v10->f0x9c_32) == 0) {
                v21 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
                return 0;
            }
            sub_1446f0310(a1);
            sub_1446ee1f0(a1);
            sub_1446f3190(a1);
            v21 = 9;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
            return 0;
        }
        if (__builtin_expect(!!(!(a1->f0xd4_f32 > v9)), 0)) {
            return 0;
        }
        v36 = (struct s_1446f1ce0_37 *)sub_140a33620(v10, 1);
        if (v36 != NULL) {
            v37 = v36->f0x2b16_8;
            v38 = ((char *)((void *)v36)) + 704;
            *(uint16_u *)local_90 = v36->f0x2b14_16;
            *(uint8_t *)&local_90[3] = 0;
            *(uint8_t *)&local_90[2] = v37;
            sub_1441ccae0(((struct class_1465b4a10 *)(v38)), ((struct s_140143bb0_42 *)(local_90)), &g_14a9b3f54, 0);
            v39 = v36->f0x2d62_8;
            *(uint16_u *)local_90 = v36->f0x2d60_16;
            *(uint8_t *)&local_90[2] = v39;
            *(uint8_t *)&local_90[3] = 0;
            sub_1441ccae0(((struct class_1465b4a10 *)(v38)), ((struct s_140143bb0_42 *)(local_90)), &g_14a9b3f54, 0);
        }
        sub_1446ee1f0(a1);
        sub_1446f3190(a1);
        if ((v25 & local_91) != 1 || *(int8_t *)(v26 + 18) >= 0) {
            sub_1446f0310(a1);
            v21 = 9;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
            return 0;
        }
        v40 = a1->f0x1d8_32;
        if (v40 == -1) {
            v21 = 9;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
            return 0;
        }
        *(ptr_u *)local_70 = v10;
        *(ptr_u *)&local_70[8] = v24;
        *(ptr_u *)local_90 = local_70;
        *(ptr_u *)&local_90[8] = (void *)sub_1446f3d00;
        *(uint32_u *)&local_70[16] = v40;
        *(ptr_u *)&local_90[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_90[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_90)));
        v21 = 9;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
        v41 = 0;
    } else {
        sub_1446f0310(a1);
        sub_1446ee1f0(a1);
        sub_1446f3190(a1);
        v41 = 1;
    }
    return v41;
}

void sub_1446f2200(struct class_1466699e0 *a1)
{
    struct s_1446f2200_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11, v15, v16;
    void *v9, *v10;
    struct s_145224ba0_1 *v13;
    struct s_1446f2200_33 *v14;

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
            v11 = a1->f0x160_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) {
                v13 = NULL;
            } else {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) {
                    v13 = NULL;
                } else {
                    v15 = v14->f0x30_32;
                    v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                    v13 = (struct s_145224ba0_1 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0);
                }
            }
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v10))->ctor_2(v13, 30.0f, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1446f2330(struct class_1466699e0 *a1)
{
    struct s_1446f2330_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v11, v20, v23, v33, v35, v45, v50, v56, v62, v71, v73, v74, v75, v76,
        v79, v83;
    void *v3, *v12, *v13, *v54, *v60, *v66, *v67, *v80, *v81, *v82;
    struct s_1446f2330_37 *v4;
    bool v9, v77;
    uint32_t v10, v14, v17, v19, v21, v22, v29, v30, v32, v36, v37, v38, v41, v42, v49, v52, v53, v55,
        v58, v59, v61, v64, v65, v70, v78;
    uint128_t v15, v16, v24, v25, v26, v27, v43, v44, v46, v47;
    struct s_1446f2330_38 *v18;
    struct s_14546b690_1 *v28;
    struct s_1446f2330_34 *v31;
    struct s_1446f2330_43 *v34;
    uint8_t v39, v68;
    struct s_1446f2330_41 *v40;
    struct s_1413b7360_0 *v48;
    struct s_1446f2330_35 *v51;
    struct s_1446f2330_42 *v57;
    struct s_1446f2330_36 *v63;
    struct s_1446f2330_39 *v69;
    struct s_1446f2330_40 *v72;
    struct class_146216120 *v84;
    struct s_14529f360_0 *v85;
    uint8_t local_460[64];
    uint8_t local_418[208];
    uint8_t local_b8[144];

    v1 = (struct s_1446f2330_32 *)a1->f0x10_64;
    a1->f0x495_8 = 0;
    v2 = sub_144fa1860(v1->f0x9c_32) + 3660;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    v3 = ((char *)((void *)a1)) + 288;
    if ((uint8_t)sub_140563400(((struct s_140003c80_0 *)(v3))) == 0) {
        return;
    }
    if (a1->f0x208_32 == -1) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v13))->ctor(0, 0);
                v14 = a1->f0x160_32;
                v15 = a1->f0x244_32;
                v16 = a1->f0x248_32;
                v17 = v14 >> 22;
                v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                v19 = v14 & 0x1ffff;
                v20 = (uint64_t)v19 << 2;
                v21 = *(uint32_u *)(v18->f0x28_64 + v20);
                v22 = v18->f0x30_32;
                v23 = ((((v21 >> 17) & 0x3ff) ^ v17) | ((v21 & v22) ^ v22)) != 0 ? 0 : v18->f0x8_32 * v19 + v18->f0x0_64;
                v24 = *(uint128_t *)(v23 + 112);
                v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v26 = a1->f0x240_32;
                v27 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(v23 + 96), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(v23 + 80), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(v23 + 64), v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24))));
                if (v18 == NULL) {
                    v28 = NULL;
                } else {
                    v29 = *(uint32_u *)(v18->f0x28_64 + v20);
                    v30 = v18->f0x30_32;
                    v28 = (struct s_14546b690_1 *)(((((v29 >> 17) & 0x3ff) ^ v17) | ((v29 & v30) ^ v30)) == 0 ? v19 * v18->f0x8_32 + v18->f0x0_64 : 0);
                }
                *(uint8_t *)(((char *)(v13)) + 268) = 1;
                *(uint128_t *)(((char *)(v13)) + 272) = v27;
                sub_14546b690(((char *)(v13)) + 288, v28);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0); return;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    v31 = (struct s_1446f2330_34 *)sub_144e58980(v1->f0x9c_32);
    ((struct class_14666b770 *)((struct class_14666b770 *)local_418))->ctor();
    v32 = *(uint32_u *)&local_418[64];
    v33 = (uint64_t)v32 & 0x1ffff;
    if (v33 != 0x1ffff) {
        v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v34 == NULL), 1)) {
            v35 = 0;
        } else {
            v36 = v34->f0x30_32;
            v37 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
            v35 = (((v32 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36)) == 0 ? v34->f0x8_32 * (uint32_t)v33 + v34->f0x0_64 : 0;
        }
    } else {
        v35 = 0;
    }
    if (__builtin_expect(!!(v35 != (uint64_t)v31), 0)) {
        if (v31 == NULL) {
            v38 = 0x1ffff;
        } else {
            v39 = v31->f0x30_8;
            v40 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3))));
            v41 = (uint32_t)(((uint64_t)v31 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
            v38 = (((uint32_t)v39 & 0x1f) << 17) | v41 | ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_418[64] = v38;
    }
    v42 = a1->f0x208_32;
    if (v42 != *(uint32_u *)&local_418[160]) {
        *(uint32_u *)&local_418[160] = v42;
    }
    sub_143865050(((struct s_143865050_0 *)(local_460)), ((struct s_1400df830_33 *)(v3)));
    v43 = *(uint64_u *)&local_460[16];
    v44 = *(uint64_u *)&local_418[200];
    v45 = *(uint64_u *)&local_460[16];
    *(uint128_t *)&local_460[24] = 0;
    v46 = *(uint128_u *)local_460;
    *(uint64_u *)&local_460[56] = v45;
    *(uint128_t *)&local_460[40] = v46;
    if (((v43 ^ v44) | (v46 ^ *(uint128_u *)&local_418[184])) != 0) {
        v47 = *(uint128_u *)local_460;
        *(uint64_u *)&local_418[200] = *(uint64_u *)&local_460[16];
        *(uint128_u *)&local_418[184] = v47;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_418))))), 0);
    v48 = (struct s_1413b7360_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v48 != NULL) {
        v49 = a1->f0x160_32;
        v50 = (uint64_t)v49 & 0x1ffff;
        if (v50 != 0x1ffff) {
            v51 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3))));
            if (v51 != NULL) {
                v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                if (((v52 >> 17) & 0x3ff) == v49 >> 22 && (v53 = v51->f0x30_32, (v52 & v53) == v53)) {
                    v54 = (void *)v51->f0x0_64;
                    if (v54 != NULL) {
                        sub_1413b7360(v48, ((struct s_1400016d0_33 *)(((char *)(v54)) + (uint32_t)v50 * v51->f0x8_32)), 0, 0x1a10b2a1);
                    }
                }
            }
        }
        if (__builtin_expect(!!(v31 != NULL), 0)) {
            if (v31->f0x30_8 == 3) {
                v55 = a1->f0x1a8_32;
                v56 = (uint64_t)v55 & 0x1ffff;
                if (v56 != 0x1ffff) {
                    v57 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
                    if (v57 != NULL) {
                        v58 = *(uint32_u *)(v57->f0x28_64 + (v56 << 2));
                        if (((v58 >> 17) & 0x3ff) == v55 >> 22 && (v59 = v57->f0x30_32, (v58 & v59) == v59)) {
                            v60 = (void *)v57->f0x0_64;
                            if (v60 != NULL) {
                                sub_1413b7360(v48, ((struct s_1400016d0_33 *)(((char *)(v60)) + (uint32_t)v56 * v57->f0x8_32)), 0, 0x1a10b2a1);
                            }
                        }
                    }
                }
            }
        }
    }
    v61 = a1->f0x160_32;
    v62 = (uint64_t)v61 & 0x1ffff;
    if (__builtin_expect(!!(v62 == 0x1ffff), 1)) {
        return;
    }
    v63 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v63 == NULL), 1)) {
        return;
    }
    v64 = *(uint32_u *)(v63->f0x28_64 + (v62 << 2));
    if (((v64 >> 17) & 0x3ff) != v61 >> 22) {
        return;
    }
    v65 = v63->f0x30_32;
    if ((v64 & v65) != v65) {
        return;
    }
    v66 = (void *)v63->f0x0_64;
    if (v66 == NULL) {
        return;
    }
    v67 = ((char *)(v66)) + (uint32_t)v62 * v63->f0x8_32;
    v68 = *(uint8_t *)(((char *)(v67)) + 48);
    if (v68 == 2) {
        v69 = (struct s_1446f2330_39 *)sub_144eb3750(*(uint32_u *)(((char *)(v67)) + 156));
        if ((((void *)v69 == v1) | (v69 == NULL)) != 0) {
            return;
        }
        if ((uint8_t)sub_144e238f0(v69->f0x9c_32) != 0) {
            return;
        }
        if ((uint8_t)sub_144fe0120(v69, v1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return;
        }
        v70 = v69->f0x9c_32;
        v71 = sub_144ef6280(v70);
        if (v71 != 0 && ((*(uint8_t *)(v71 + 20) & 1) != 0 || (*(uint8_t *)(v71 + 160) & 1) != 0)) {
            return;
        }
        if ((uint8_t)sub_14506d5a0(v70) == 0) {
            return;
        }
        v72 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v73 = v72->f0x20_64;
        for (;;) {
            if ((uint32_t)v73 == 0x1fffe) break;
            v74 = (uint64_t)(uint32_t)v73 << 2;
            v75 = (*(uint32_u *)(v72->f0x28_64 + v74) & 0x1ffff) | (v73 & 0xffffffff00000000);
            v76 = atomic_cas64((uint64_t)&v72->f0x20_64, v73, v75);
            v77 = v73 == v76;
            if (v73 == v76) {
                v78 = atomic_add32((uint64_t)&v72->f0x10_32, 1);
                v79 = v72->f0x28_64 + v74;
                *(uint32_u *)v79 = *(uint32_u *)v79 | v72->f0x30_32;
                v80 = (void *)v72->f0x0_64;
                if (v80 == NULL) break;
                v81 = ((char *)(v80)) + v72->f0x8_32 * (uint32_t)v73;
                if (v72->f0x18_64 != 0) {
                    sub_14004c030(v72, v81);
                }
                sub_145224aa0(((struct s_1400ff690_0 *)(local_418)), v1);
                ((struct class_146404bd0 *)((struct class_146404bd0 *)v81))->ctor(((struct s_1401013c0_1 *)(local_418)), -1.0f, 0xffffffff);
                sub_140d16ee0(((struct class_146404bd0 *)(v81)), 5);
                v82 = ((char *)(v81)) + 1976;
                v83 = *(uint64_u *)v82;
                if ((~(uint32_t)v83 & 0x24000000) != 0) {
                    *(uint64_u *)v82 = v83 | 0x24000000;
                }
                v84 = (struct class_146216120 *)sub_140871a00();
                if (v84 != NULL) {
                    sub_145ca3af0(((struct s_1403315c0_1 *)(local_418)));
                    ((struct class_146216120 *)(v84))->ctor(3, ((struct s_1400016d0_33 *)(v81)), 0, 405, ((uint64_t)(local_418)), 0, 0, 0);
                    sub_140871790(v69->f0x9c_32, v84);
                }
                return;
            }
            v73 = v77 ? v73 : v76;
        }
        __trap("bp");
    }
    if (__builtin_expect(!!(v68 == 3), 0)) {
        v85 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(((char *)(v67)) + 156));
        if (v85 != NULL) {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_418))->ctor_4(27, 0xffffffff, 0);
            sub_140f20540(v85, ((struct class_1461bf888 *)(local_b8)), ((struct class_14641c458 *)(local_418)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_418))->dtor();
        }
    }
    return;
}

int32_t sub_1446f2aa0(struct class_1466699e0 *a1)
{
    struct s_1446f2aa0_32 *v1;
    uint32_t v2, v6, v8, v9, v10, v24, v27, v28, v29, v33, v34, v35, v39, v40, v41, v44, v45, v46;
    struct s_1446f2aa0_33 *v3;
    int32_t v4;
    uint64_t v5, v7, v11, v20, v25, v30, v36, v38, v47;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_1446f2aa0_34 *v21;
    struct s_14004d4a0_0 *v22;
    uint8_t v23, v42;
    struct s_1446f2aa0_35 *v26;
    struct s_1446f2aa0_37 *v31;
    struct s_1446f2aa0_38 *v32;
    struct s_1446f2aa0_40 *v37;
    struct s_1446f2aa0_39 *v43;
    struct s_1446f2aa0_36 *v48;
    int16_t v49;
    uint8_t local_59;
    uint8_t local_58[16];
    uint128_t local_48;

    sub_1446f3290(a1);
    v1 = (struct s_1446f2aa0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446f2aa0_33 *)sub_144da10f0(v2);
    if ((int8_t)v3->f0x3c6_8 <= -1) {
        v4 = v3->f0x3b8_32;
        if (__builtin_expect(!!(v4 >= 1), 1)) {
            v5 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 == 0x1b70000) break;
                v5 = v5 + 1;
                if ((uint64_t)v4 == v5) goto L_b8;
            }
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, local_58);
            v6 = a1->f0x160_32;
            v7 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7 + 48);
            v10 = *(uint32_u *)(*(uint64_u *)(v7 + 40) + ((uint64_t)v8 << 2));
            v11 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) != 0 ? 0 : v8 * *(uint32_u *)(v7 + 8) + *(uint64_u *)v7;
            if (a1->f0xd4_f32 > 2.0f) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
                return 0;
            }
            v12 = *(uint128_t *)(v11 + 112);
            v13 = a1->f0x244_32;
            v14 = a1->f0x248_32;
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = a1->f0x240_32;
            v17 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0)), *(uint128_u *)(v11 + 96), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(v11 + 80), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(v11 + 64), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v12))))), *(uint128_u *)local_58);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (5.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
                return 0;
            }
        }
    }
L_b8:
    *(uint8_t *)local_58 = 0;
    v20 = sub_144e6ea40(v2);
    if (v20 == 0) {
        v21 = (struct s_1446f2aa0_34 *)sub_144dd7540(v2);
    } else {
        v22 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v20)));
        *(uint8_t *)local_58 = 0;
        sub_14004d4a0(v22, 0x3feb9520d, local_58);
        local_59 = 0;
        sub_14004d4a0(v22, 0x3fcf24b60, &local_59);
        v23 = local_59;
        v21 = (struct s_1446f2aa0_34 *)sub_144dd7540(v1->f0x9c_32);
        if ((v23 & 1) != 0) {
            if ((uint8_t)sub_1446f35b0(a1, 0) == 0) {
                v24 = a1->f0x1a8_32;
                v25 = (uint64_t)v24 & 0x1ffff;
                if (v25 != 0x1ffff) {
                    v26 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                    if (v26 != NULL) {
                        v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                        if (((v27 >> 17) & 0x3ff) == v24 >> 22) {
                            v28 = v26->f0x30_32;
                            if ((v27 & v28) == v28 && v26->f0x0_64 != 0) {
                                sub_14167c420(((struct s_1403c4850_0 *)(((char *)((void *)v21)) + 1232)));
                                v29 = a1->f0x1a8_32;
                                v30 = (uint64_t)v29 & 0x1ffff;
                                if (__builtin_expect(!!(v30 != 0x1ffff), 1)) {
                                    v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                                    if (v31 == NULL) {
                                        v32 = NULL;
                                    } else {
                                        v33 = v31->f0x30_32;
                                        v34 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                                        v32 = (struct s_1446f2aa0_38 *)((((v29 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v31->f0x8_32 * (uint32_t)v30 + v31->f0x0_64 : 0);
                                    }
                                } else {
                                    v32 = NULL;
                                }
                                v35 = a1->f0x160_32;
                                v36 = (uint64_t)v35 & 0x1ffff;
                                if (v36 != 0x1ffff) {
                                    v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
                                    if (__builtin_expect(!!(v37 == NULL), 1)) {
                                        v38 = 0;
                                    } else {
                                        v39 = v37->f0x30_32;
                                        v40 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                                        v38 = (((v35 >> 22) ^ ((v40 >> 17) & 0x3ff)) | ((v40 & v39) ^ v39)) == 0 ? v37->f0x8_32 * (uint32_t)v36 + v37->f0x0_64 : 0;
                                    }
                                } else {
                                    v38 = 0;
                                }
                                if (__builtin_expect(!!(v38 != (uint64_t)v32), 0)) {
                                    if (__builtin_expect(!!(v32 == NULL), 0)) {
                                        v41 = 0x1ffff;
                                    } else {
                                        v42 = v32->f0x30_8;
                                        v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v42 << 3))));
                                        v44 = (uint32_t)(((uint64_t)v32 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
                                        v41 = (((uint32_t)v42 & 0x1f) << 17) | v44 | ((*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) << 5) & 0xffc00000);
                                    }
                                    a1->f0x160_32 = v41;
                                }
                                v45 = a1->f0x208_32;
                                if (v45 != a1->f0x1c0_32) {
                                    a1->f0x1c0_32 = v45;
                                }
                                v46 = a1->f0x1f0_32;
                                if (v46 != a1->f0x1d8_32) {
                                    a1->f0x1d8_32 = v46;
                                }
                                sub_1446f0310(a1);
                                v47 = 7;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v47);
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((a1->f0xca_8 & 1) == 0) {
            if (__builtin_expect(!!(*(uint8_t *)local_58 != 1), 0)) {
                return 0;
            }
            v48 = (struct s_1446f2aa0_36 *)sub_144dd7540(v1->f0x9c_32);
            if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                return 2;
            }
            v49 = v48->f0x10_32;
            if ((v49 >> 11) & 1 && v48->f0x8e8_64 != 0) {
                sub_142db3fc0(v48, 0, 0, 20, 0x802000000);
            } else if (((uint8_t)v49 & 0x20) != 0 && v48->f0x898_64 != 0) {
                sub_14078d0c0(v48, 0x800000388);
            }
            if ((uint8_t)sub_1446f35b0(a1, 1) != 0) {
                v47 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v47);
                return 0;
            }
            sub_1446f0310(a1);
            v47 = 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v47);
            return 0;
        }
    }
    if ((uint8_t)sub_1446f35b0(a1, 1) == 0) {
        sub_1446f0310(a1);
        v47 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v47);
        return 0;
    }
    if ((v21->f0x10_8 & 0x20) == 0 || v21->f0x898_64 == 0) {
        v47 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v47);
        return 0;
    }
    sub_14078d0c0(v21, 904);
    v47 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v47);
    return 0;
}

void sub_1446f2fa0(struct class_1466699e0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    sub_1446eee10(a1->f0x1a8_32, 0);
    sub_1446f3190(a1);
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != 4 && v1 != 7) {
        v2 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3660;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
    }
    return;
}

void sub_1446f2ff0(struct class_1466699e0 *a1)
{
    struct s_1446f2ff0_33 *v1;
    uint128_t v2;
    uint32_t v3, v4;
    struct class_14665a3c0 *v5;
    struct class_146714550 *v6;
    uint64_t v7;
    struct s_1446f2ff0_35 *v8;
    struct s_14049c360_0 *v9;
    uint8_t local_58[60];

    v1 = (struct s_1446f2ff0_33 *)a1->f0x10_64;
    sub_1446ee0d0(v1, a1->f0x160_32, 0);
    sub_1446ee1f0(a1);
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v2 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_58[32] = v2;
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 24;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint32_u *)&local_58[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v3) == 0) {
        v4 = v3;
    } else {
        if ((uint8_t)sub_140332520(v1, ((struct s_1403315c0_1 *)(local_58))) != 0) {
            v5 = (struct class_14665a3c0 *)sub_144631d70(0, 0xffffffff, 0, 0xffffffff, 0xffffffff);
            v6 = (struct class_146714550 *)sub_140871a00();
            if (v6 == NULL) {
                v7 = v1->f0x9c_32;
                v6 = NULL;
            } else {
                ((struct class_146209880 *)((struct class_146209880 *)v6))->ctor();
                v6->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                v6->f0x10_32 = 344;
                v6->f0xa0_16 = 0;
                v7 = v1->f0x9c_32;
                v6->f0xa8_64 = (uint64_t)v5;
            }
            sub_140871790(v7, v6);
            return;
        }
        v4 = v1->f0x9c_32;
    }
    v8 = (struct s_1446f2ff0_35 *)sub_144d9f7c0(v4);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_14049c360_0 *)v8->f0x6e68_64;
    if (v9 == NULL) {
        return;
    }
    sub_14049c360(v9, 0x1a10b2a1);
    return;
}

void sub_1446f3190(struct class_1466699e0 *a1)
{
    struct s_1446f3190_32 *v1;
    uint32_t v2, v5, v6, v8;
    uint64_t v3;
    struct s_1446f3190_33 *v4;
    void *v7;
    struct s_1446f3190_34 *v9;
    struct s_1446f3190_35 *v10;

    v1 = (struct s_1446f3190_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_140563400(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288))) == 0) {
        return;
    }
    v2 = a1->f0x1a8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    if (*(uint8_t *)(((char *)(v7)) + v4->f0x8_32 * (uint32_t)v3 + 48) != 2) {
        return;
    }
    v8 = *(uint32_u *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 156);
    v9 = (struct s_1446f3190_34 *)sub_144fe39f0(v8);
    if (v9 != NULL) {
        v10 = (struct s_1446f3190_35 *)sub_1451a56d0(((struct class_146628a10 *)(v9->f0x78_64)));
        if (v10 != NULL && (v10->f0xd0_32 & 0x7ff) == 507) {
            sub_1456b8b70(((struct s_1402f3050_32 *)(sub_144fe39f0(v8))), 1); return;
        }
    }
    return;
}

void sub_1446f3290(struct class_1466699e0 *a1)
{
    uint32_t v1, v4, v5, v7, v11, v12, v13, v14, v15, v16, v20, v21;
    uint64_t v2, v6, v8, v17, v22;
    struct s_1446f3290_32 *v3;
    struct s_1446f12a0_1 *v9;
    struct s_1446f3290_33 *v10;
    struct s_1446f3290_34 *v18;
    struct s_1446f12a0_1 *v19;
    uint8_t local_308[380];
    uint8_t local_188[352];

    v1 = a1->f0x160_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return;
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_308))->ctor();
    *(ptr_u *)local_308 = (void *)&g_14666d538;
    *(uint128_t *)&local_308[48] = 0;
    *(uint32_u *)&local_308[64] = v1;
    *(uint32_u *)&local_308[68] = a1->f0x164_32;
    *(uint128_u *)&local_308[72] = 0;
    *(uint32_u *)&local_308[88] = a1->f0x178_32;
    *(uint32_u *)&local_308[92] = a1->f0x17c_32;
    *(uint128_t *)&local_308[96] = 0;
    *(uint32_u *)&local_308[112] = a1->f0x190_32;
    *(uint32_u *)&local_308[116] = a1->f0x194_32;
    *(uint128_u *)&local_308[120] = 0;
    *(uint32_u *)&local_308[136] = a1->f0x1a8_32;
    *(uint32_u *)&local_308[140] = a1->f0x1ac_32;
    *(uint128_t *)&local_308[144] = 0;
    *(uint32_u *)&local_308[160] = a1->f0x1c0_32;
    *(uint128_u *)&local_308[168] = 0;
    *(uint32_u *)&local_308[184] = a1->f0x1d8_32;
    *(uint128_t *)&local_308[192] = 0;
    *(uint32_u *)&local_308[208] = a1->f0x1f0_32;
    *(uint128_u *)&local_308[216] = 0;
    *(uint128_t *)&local_308[240] = 0;
    *(uint32_u *)&local_308[232] = a1->f0x208_32;
    *(uint8_t *)&local_308[256] = a1->f0x220_8;
    *(uint128_t *)&local_308[272] = 0;
    *(uint128_t *)&local_308[288] = *(uint128_t *)(((char *)((void *)a1)) + 576);
    *(uint128_t *)&local_308[304] = 0;
    *(uint128_t *)&local_308[320] = *(uint128_t *)(((char *)((void *)a1)) + 608);
    *(uint128_t *)&local_308[336] = 0;
    *(uint8_t *)&local_308[352] = a1->f0x280_8;
    *(uint128_u *)&local_308[360] = 0;
    *(uint32_u *)&local_308[376] = a1->f0x298_32;
    memcpy(local_188, ((char *)((void *)a1)) + 672, 352);
    v6 = sub_143860a60(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140003c80_0 *)(local_308)), 1);
    v7 = *(uint32_u *)&local_308[64];
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_1446f12a0_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v14 = *(uint32_u *)&local_308[184];
    v13 = *(uint32_u *)&local_308[136];
    v15 = *(uint32_u *)&local_308[160];
    v16 = *(uint32_u *)&local_308[232];
    v17 = (uint64_t)v13 & 0x1ffff;
    if (v17 != 0x1ffff) {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            v19 = NULL;
        } else {
            v20 = v18->f0x30_32;
            v21 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            v19 = (struct s_1446f12a0_1 *)((((v13 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0);
        }
    } else {
        v19 = NULL;
    }
    v22 = sub_1446f0680(a1, v19, v9, v16, v15, v14, 1);
    if ((uint32_t)v6 == 0 && (uint8_t)v22 != 0) {
        sub_143864ce0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)), ((struct s_143864ce0_1 *)(local_308)));
        a1->f0x48c_8 = 1;
    }
    return;
}

int32_t sub_1446f35b0(struct class_1466699e0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v14, v15, v17, v18, v19, v29, v30, v34, v38, v39, v41, v42,
        v44, v47, v48, v51, v54, v55, v59, v60, v71, v72, v74, v76, v77, v78;
    uint64_t v2, v7, v12, v16, v21, v35, v45, v52, v58;
    struct s_1446f35b0_32 *v3;
    struct s_1446f35b0_33 *v8;
    struct s_1446f35b0_34 *v13;
    uint128_t v20, v22, v33, v43, v50, v56, v57, v61, v62, v63, v64, v65, v66, v67, v68, v69, v79;
    float v23, v24, v25;
    bool v26;
    uint8_t v27;
    struct s_1446f35b0_35 *v28;
    void *v31, *v32, *v49;
    struct s_1446f35b0_36 *v36;
    struct s_143863110_1 *v37;
    struct s_1446f35b0_37 *v40;
    struct s_1446f35b0_38 *v46;
    struct s_1446f35b0_39 *v53;
    struct s_1446f35b0_40 *v70;
    struct s_1446f35b0_41 *v73;
    struct s_1446f35b0_42 *v75;
    uint8_t local_219;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[160];
    uint8_t local_108[160];

    v1 = a1->f0x160_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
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
    if (v3->f0x0_64 == 0) {
        return 0;
    }
    if (*(uint8_t *)&g_149e421f0 != 1) {
        return 1;
    }
    v6 = a1->f0x178_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return 1;
    }
    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return 1;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10) || v8->f0x0_64 == 0) {
        return 1;
    }
    local_219 = a2;
    sub_1438603e0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)), ((uint64_t)(&local_1b8)), 0);
    v11 = a1->f0x178_32;
    v12 = ((uint64_t)((v11 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)v12));
    v15 = v11 >> 22;
    v14 = v11 & 0x1ffff;
    v16 = (uint64_t)v14 << 2;
    v17 = *(uint32_u *)(v13->f0x28_64 + v16);
    v18 = v13->f0x30_32;
    local_218 = *(uint128_t *)((((v15 ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v18) ^ v18)) == 0 ? v13->f0x8_32 * v14 + v13->f0x0_64 : 0) + 112);
    sub_144dc3790(&local_218, &local_1c8);
    v19 = a1->f0x160_32;
    v20 = v_fsub32x4(local_1b8, local_1c8);
    v21 = (uint64_t)v19 & 0x1ffff;
    v22 = v_fmul32x4(v20, v20);
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    v24 = as_f32(rsqrtss(as_u32(v23)));
    v25 = f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23;
    v26 = 1.1754944e-38f <= v23;
    if (v21 == 0x1ffff) {
        v27 = 0;
    } else {
        v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
        if (v28 == NULL) {
            v27 = 0;
        } else {
            v29 = *(uint32_u *)(v28->f0x28_64 + (v21 << 2));
            if (((v29 >> 17) & 0x3ff) != v19 >> 22 || (v30 = v28->f0x30_32, (v29 & v30) != v30)) {
                v27 = 0;
            } else {
                v31 = (void *)v28->f0x0_64;
                if (v31 == NULL) {
                    v27 = 0;
                } else {
                    v27 = (uint32_t)sub_14385bbb0(*(uint32_u *)(((char *)(v31)) + (uint32_t)v21 * v28->f0x8_32 + 156), a1->f0x1c0_32) == 3;
                }
            }
        }
    }
    v32 = ((char *)((void *)a1)) + 864;
    memcpy(local_1a8, v32, 160);
    v33 = a1->f0xd8_32;
    v34 = a1->f0x1a8_32;
    v35 = (uint64_t)v34 & 0x1ffff;
    if (v35 != 0x1ffff) {
        v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v36 == NULL), 1)) {
            v37 = NULL;
        } else {
            v38 = v36->f0x30_32;
            v39 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
            v37 = (struct s_143863110_1 *)((((v34 >> 22) ^ ((v39 >> 17) & 0x3ff)) | ((v39 & v38) ^ v38)) == 0 ? v36->f0x8_32 * (uint32_t)v35 + v36->f0x0_64 : 0);
        }
    } else {
        v37 = NULL;
    }
    v40 = ((struct s_140001440_34 *)(*(ptr_u *)v12));
    v41 = v40->f0x30_32;
    v42 = *(uint32_u *)(v40->f0x28_64 + v16);
    v43 = sub_143864e60(((struct s_1400016d0_33 *)(((v15 ^ ((v42 >> 17) & 0x3ff)) | ((v42 & v41) ^ v41)) == 0 ? v14 * v40->f0x8_32 + v40->f0x0_64 : 0)), v37, v33, ((struct s_143864e60_3 *)(local_1a8)), v27);
    if (__builtin_expect(!!(as_f32((uint32_t)-(int32_t)v26 & as_u32(v25)) >= as_f32((uint32_t)v43) * *(float_u *)&g_149e421f4), 0)) {
        return 0;
    }
    v44 = a1->f0x1a8_32;
    v45 = (uint64_t)v44 & 0x1ffff;
    if (v45 == 0x1ffff) {
        return 1;
    }
    v46 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
    if (v46 == NULL) {
        return 1;
    }
    v47 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
    if (((v47 >> 17) & 0x3ff) != v44 >> 22 || (v48 = v46->f0x30_32, (v47 & v48) != v48)) {
        return 1;
    }
    v49 = (void *)v46->f0x0_64;
    if (v49 == NULL) {
        return 1;
    }
    v50 = *(uint128_t *)(((char *)(v49)) + v46->f0x8_32 * (uint32_t)v45 + 80);
    v51 = a1->f0x160_32;
    v52 = ((uint64_t)((v51 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v53 = ((struct s_140001440_34 *)(*(ptr_u *)v52));
    v54 = v51 & 0x1ffff;
    v55 = v53->f0x30_32;
    v56 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = (uint64_t)v54 << 2;
    v59 = *(uint32_u *)(v53->f0x28_64 + v58);
    v60 = v51 >> 22;
    v61 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v62 = rsqrtps(v61);
    v63 = *(uint128_t *)((((v60 ^ ((v59 >> 17) & 0x3ff)) | ((v59 & v55) ^ v55)) == 0 ? v53->f0x8_32 * v54 + v53->f0x0_64 : 0) + 80);
    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = rsqrtps(v66);
    v68 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v_fmul32x4(v50, v63)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67)), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(0.6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)))) || *(uint8_t *)&g_149e421dd == 1), 1)) {
        v70 = ((struct s_140001440_34 *)(*(ptr_u *)v52));
        v71 = *(uint32_u *)(v70->f0x28_64 + v58);
        v72 = v70->f0x30_32;
        v73 = (struct s_1446f35b0_41 *)sub_144eb3780(*(uint32_u *)((((v60 ^ ((v71 >> 17) & 0x3ff)) | ((v71 & v72) ^ v72)) == 0 ? v54 * v70->f0x8_32 + v70->f0x0_64 : 0) + 156));
        if (v73 == NULL) {
            return 1;
        }
        if ((((v73->f0x14_8 & 4) >> 2) | local_219) != 0) {
            return 1;
        }
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(((char *)(v49)) + (uint32_t)v45 * v46->f0x8_32 + 156)))), &local_1d8);
        v74 = a1->f0x160_32;
        v75 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v74 >> 17) & 0x1f) << 3))));
        v76 = v74 & 0x1ffff;
        v77 = v75->f0x30_32;
        v78 = *(uint32_u *)(v75->f0x28_64 + ((uint64_t)v76 << 2));
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(((((v74 >> 22) ^ ((v78 >> 17) & 0x3ff)) | ((v78 & v77) ^ v77)) == 0 ? v76 * v75->f0x8_32 + v75->f0x0_64 : 0) + 156)))), &local_1e8);
        memcpy(local_108, v32, 160);
        local_1f8 = local_1e8;
        v79 = local_1d8;
        local_208 = v79;
        if ((uint8_t)sub_1438638b0(((struct s_140014c20_0 *)(&local_208)), ((struct s_140014c20_0 *)(&local_1f8)), ((struct s_1438638b0_2 *)(local_108))) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1446f3c20(struct class_1466699e0 *a1)
{
    struct s_1446f3c20_32 *v1;
    struct s_1446f3c20_33 *v2;
    uint32_t v3;
    uint128_t v4;
    float v5, v6;
    uint64_t local_20;

    v1 = (struct s_1446f3c20_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    if (a1->f0x3f0_8 != 1) {
        return 0;
    }
    v2 = (struct s_1446f3c20_33 *)sub_1450718b0(v1, 1);
    if (v2 == NULL) {
        return 0;
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x2b54_16, v2->f0x2b56_8);
    v3 = *(uint32_u *)&g_14a9b3f50;
    v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), v3);
    if (!(f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4)) > *(float_u *)&g_149e421f8)) {
        a1->f0x490_32 = 0;
        v5 = 0.0f;
    } else {
        v6 = a1->f0x490_f32 + *(float_u *)&g_14abbef4c;
        a1->f0x490_f32 = v6;
        v5 = v6;
    }
    if (v5 > *(float_u *)&g_149e421fc) {
        return 1;
    }
    return 0;
}
