#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14475e080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/peds/peds_140c44270.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d4fc80.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_1413c3180.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/scene/scene_1415a08d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f090.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_141868a60.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/vfx/vfx_141af30b0.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/task/ai_142d54e40.h"
#include "americas/src/sub_story/game/task/ai_142e34870.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/network/network_142f53850.h"
#include "americas/src/sub_story/game/network/network_142f53970.h"
#include "americas/src/sub_story/game/network/network_142f56450.h"
#include "americas/src/sub_story/game/network/network_142f56480.h"
#include "americas/src/sub_story/game/network/network_142f56640.h"
#include "americas/src/sub_story/game/network/network_142f56660.h"
#include "americas/src/sub_story/game/network/network_142f56680.h"
#include "americas/src/sub_story/game/network/network_142f566a0.h"
#include "americas/src/sub_story/game/network/network_142f566d0.h"
#include "americas/src/sub_story/game/network/network_142f56700.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/task/ai_143546380.h"
#include "americas/src/sub_story/game/peds/peds_143a661f0.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaee40.h"
#include "americas/src/sub_story/game/peds/peds_14471eb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/physics/physics_145454420.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"
#include "americas/src/sub_story/game/physics/physics_1459fccc0.h"
#include "americas/src/sub_story/game/task/ai_145c1ae40.h"

int32_t class_146671b30::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 20) {
            v1 = 1;
        L_b88:
            return v1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_144760e30(this);
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_14348ee10(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            break;
        case 2:
            if (a3 == 1) {
                return sub_144760f90(this);
            }
            break;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144761860(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_144761440(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144761000(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
            L_b33:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_1447618c0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14471eb90(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144761ce0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144761bd0(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            return sub_144761aa0(this);
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14475e960(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14475e7e0(this);
            return 0;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14475eaf0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475e9d0(this);
            return 0;
        case 9:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14475eb30(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14475eb20(this);
            return 0;
        case 10:
            if (a3 == 2) {
                sub_14475f380(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14475ed30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475eba0(this);
            return 0;
        case 11:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14475f590(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475f430(this);
            return 0;
        case 12:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_144761e20(this);
            return 0;
        case 13:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14475f8d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475f600(this);
            return 0;
        case 14:
            return 1;
        case 15:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144761f10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144761e30(this);
            return 0;
        case 16:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14475fb50(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475f960(this);
            return 0;
        case 17:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_14475fb90(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475fb80(this);
            return 0;
        case 18:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14475fdb0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14475fc10(this);
            return 0;
        case 19:
            if (a3 == 2) {
                v1 = 0;
                goto L_b33;
            }
            if (a3 != 1) {
                return 0;
            }
            return sub_1447600c0(this);
        case 20:
            if (a3 == 1) {
                v1 = 1;
                goto L_b88;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v1 = 0;
        goto L_b88;
    }
    v1 = 0;
    goto L_b33;
}

int32_t class_146671b30::vf28()
{
    struct s_14475e3d0_32 *v1;
    struct s_14475e3d0_33 *v2;
    struct s_14475e3d0_34 *v3;
    struct s_14475e3d0_35 *v4;
    uint32_t v5, v7;
    struct s_14475e3d0_36 *v6;
    uint64_t v8;

    v1 = (struct s_14475e3d0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_143a66570(v1->f0x9c_32);
    v2 = (struct s_14475e3d0_33 *)sub_1447602b0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    if (v2 != NULL) {
        v3 = (struct s_14475e3d0_34 *)sub_140f371e0(v2->f0x88_32);
        if (v3 != NULL) {
            v4 = (struct s_14475e3d0_35 *)sub_1451ad2b0(v3->f0x2a78_32);
            if (v4 != NULL) {
                sub_143a66570(v4->f0x9c_32);
            }
        }
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_14475e3d0_36 *)sub_144e371c0(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        v6->f0x14_8 = v6->f0x14_8 & 0xf9;
        v7 = v1->f0x9c_32;
    }
    v8 = sub_144dd79f0(v7);
    if (v8 != 0) {
        sub_1415a0960(((struct s_1415a0960_0 *)(v8 + 560)), 4, 3000);
    }
    return 0;
}

void class_146671b30::vf31()
{
    struct s_14475e480_32 *v1;
    struct s_14475e480_33 *v2;
    struct s_14475e480_34 *v3;

    v1 = (struct s_14475e480_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14475e480_33 *)sub_141460980(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x11_8 = v2->f0x11_8 | 2;
    }
    if (this->f0x154_8 == 1) {
        v3 = (struct s_14475e480_34 *)sub_14531ddb0(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_141868c80(((struct class_146401850 *)(v3->f0xb8_64)));
        }
        this->f0x154_8 = 0;
    }
    return;
}

uint64_t class_146671b30::vf94()
{
    struct s_14475e4e0_32 *v1;
    uint8_t v2, v3;

    if (this->f0x240_8 != 0) {
        this->f0x240_8 = 0;
    }
    if (this->f0x258_8 != 0) {
        this->f0x258_8 = 0;
    }
    v1 = (struct s_14475e4e0_32 *)sub_1447602b0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (v1->f0xa6_8 >> 2) & 1;
    if (v2 != 0) {
        this->f0x240_8 = v2;
    }
    v1 = (struct s_14475e4e0_32 *)sub_144fcdfb0(v1->f0x88_32);
    if (v1 != NULL) {
        v3 = (*(uint8_t *)(((char *)((void *)v1)) + 0x2c23) >> 4) & 1;
        v1 = (struct s_14475e4e0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
        if (v3 != 0) {
            this->f0x258_8 = v3;
        }
    }
    return (uint64_t)v1;
}

void class_146671b30::vf95()
{
    struct s_14475e560_32 *v1;
    struct s_142f39e60_0 *v2;

    if (this->f0x258_8 == 1) {
        sub_144760380(((struct s_1400016d0_33 *)(this->f0x10_64)));
        v1 = (struct s_14475e560_32 *)sub_1447602b0(((struct s_1400016d0_33 *)(this->f0x10_64)));
        if (v1 != NULL) {
            v2 = (struct s_142f39e60_0 *)sub_140f371e0(v1->f0x88_32);
            if (v2 != NULL) {
                sub_142f39e60(v2); return;
            }
        }
    }
    return;
}

int32_t class_146671b30::vf118(uint32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2;

    v1 = a3 != 1;
    if ((v1 | (a2 == 20)) != 0 || ((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        if ((int32_t)a2 >= 0) {
            if (__builtin_expect(!!(a2 > 20), 1)) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0: case 1: case 2: case 3: case 4: case 6: case 12: case 15:
                goto L_14475e600;
            case 5: case 14:
                return 1;
            case 7:
                if (a3 == 0) {
                    sub_14475e7e0(this);
                    return 0;
                }
                if (!v1) {
                    sub_14475e960(this);
                    return 0;
                }
                v2 = 0;
                break;
            case 8:
                if (a3 == 0) {
                    sub_14475e9d0(this);
                    return 0;
                }
                if (!v1) {
                    sub_14475eaf0(this);
                    return 0;
                }
                v2 = 0;
                break;
            case 9:
                if (a3 == 0) {
                    sub_14475eb20(this);
                    return 0;
                }
                if (!v1) {
                    sub_14475eb30(this);
                    return 0;
                }
                v2 = 0;
                break;
            case 10:
                if (__builtin_expect(!!(a3 == 0), 1)) {
                    sub_14475eba0(this);
                    return 0;
                }
                if (!v1) {
                    sub_14475ed30(this);
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_14475f380(this);
                return 0;
            case 11:
                if (__builtin_expect(!!(a3 == 0), 0)) {
                    sub_14475f430(this);
                    return 0;
                }
                if (!v1) {
                    sub_14475f590(this);
                    return 0;
                }
                v2 = 0;
                break;
            case 13:
                if (a3 == 0) {
                    sub_14475f600(this);
                    return 0;
                }
                if (!v1) {
                    sub_14475f8d0(this);
                    return 0;
                }
                v2 = 0;
                break;
            case 16:
                if (a3 == 0) {
                    sub_14475f960(this);
                    return 0;
                }
                if (!v1) {
                    sub_14475fb50(this);
                    return 0;
                }
                v2 = 0;
                break;
            case 17:
                if (a3 == 0) {
                    sub_14475fb80(this);
                    return 0;
                }
                if (!v1) {
                    return sub_14475fb90(this);
                }
                v2 = 0;
                break;
            case 18:
                if (a3 == 0) {
                    sub_14475fc10(this);
                    return 0;
                }
                if (!v1) {
                    sub_14475fdb0(this);
                    return 0;
                }
                v2 = 0;
                break;
            case 19:
                if (a3 == 0) {
                    return 0;
                }
                if (!v1) {
                    return sub_1447600c0(this);
                }
                v2 = 0;
                break;
            case 20:
                if (a3 != 1) goto L_14475e600;
                return 1;
            default:
                __unreachable();
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            return v2;
        }
    L_14475e600:
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v2 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    return 0;
}

void *sub_14475e7b0(struct s_1447602b0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1447602b0(a1);
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   == 3) {
            return v1;
        }
    }
    return NULL;
}

void sub_14475e7e0(struct class_146671b30 *a1)
{
    struct s_14475e7e0_32 *v1;
    struct s_14475e7e0_33 *v2;
    struct s_14475e7e0_34 *v3;
    uint32_t v4, v6, v9, v10;
    struct s_14529f360_0 *v5;
    uint64_t v7;
    struct s_14475e7e0_35 *v8;
    void *v11;
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = (struct s_14475e7e0_32 *)a1->f0x10_64;
    v2 = (struct s_14475e7e0_33 *)sub_1447602b0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14475e7e0_34 *)sub_140f371e0(v2->f0x88_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v1->f0x9c_32;
    if (sub_144dd7510(v4) != 0) {
        return;
    }
    v5 = (struct s_14529f360_0 *)sub_144dd79f0(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = v3->f0x2a78_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            local_438 = *(uint128_t *)(((char *)((void *)v3)) + 0x2ad0);
        } else {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
                local_438 = *(uint128_t *)(((char *)((void *)v3)) + 0x2ad0);
            } else {
                v10 = v8->f0x30_32;
                if ((v9 & v10) != v10) {
                    local_438 = *(uint128_t *)(((char *)((void *)v3)) + 0x2ad0);
                } else {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 == NULL) {
                        local_438 = *(uint128_t *)(((char *)((void *)v3)) + 0x2ad0);
                    } else {
                        local_428 = *(uint128_t *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32 + 112);
                        sub_144dc3790(&local_428, &local_438);
                    }
                }
            }
        }
    } else {
        local_438 = *(uint128_t *)(((char *)((void *)v3)) + 0x2ad0);
    }
    sub_1424a8620(((struct s_140007b80_0 *)(local_410)), v1);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_13(5, ((struct s_140007b80_0 *)(local_410)), &local_438, 0x40800000);
    sub_140f20540(v5, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 368)), ((struct class_1461bf888 *)(local_410)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    return;
}

void sub_14475e960(struct class_146671b30 *a1)
{
    struct s_14475e960_33 *v1;
    struct s_14529f360_0 *v2;

    v1 = (struct s_14475e960_33 *)sub_14475e7b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13); return;
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 368))) != 0) {
            sub_142f56480(v1->f0x88_32);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13); return;
        }
    }
    return;
}

void sub_14475e9d0(struct class_146671b30 *a1)
{
    struct s_14475e9d0_32 *v1;
    struct s_14475e9d0_33 *v2;
    uint32_t v3, v5, v7;
    struct s_14475e9d0_34 *v4;
    uint64_t v6, v8, v9;
    uint8_t local_238[424];

    v1 = (struct s_14475e9d0_32 *)a1->f0x10_64;
    v2 = (struct s_14475e9d0_33 *)sub_14475e7b0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x88_32;
        v4 = (struct s_14475e9d0_34 *)sub_144fcdfb0(v3);
        if ((v4 == NULL || v4->f0x2c83_8 != 0) && a1->f0x150_8 == 0) {
            if (((uint64_t)(sub_142f56660(v3))) != (uint64_t)v1) goto L_b7;
        }
        a1->f0x150_8 = 1;
        v5 = v2->f0x88_32;
        v6 = ((uint64_t)(sub_142f56660(v5)));
        if (((v6 != 0) & (v6 == (uint64_t)v1)) == 0) {
            sub_142f566d0(v5, v1);
        }
    L_b7:
        sub_141772a00(v2);
    }
    if (sub_144dd7510(v1->f0x9c_32) != 0) {
        ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
        v7 = *(uint32_u *)&local_238[184];
        if (((uint8_t)~v7 & 0x60) != 0) {
            *(uint32_u *)&local_238[184] = v7 | 0x60;
        }
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        *(float_u *)&local_238[420] = (float)(int32_t)((uint32_t)v9 & 0x7fff) * 4.5777764e-5f;
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_238))))), 0);
    }
    return;
}

void sub_14475eaf0(struct class_146671b30 *a1)
{
    if (a1->f0x10_64 == 0 || ((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0)) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 9); return;
}

void sub_14475eb20(struct class_146671b30 *a1)
{
    a1->f0x124_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_14475eb30(struct class_146671b30 *a1)
{
    struct s_1447602b0_0 *v1;
    struct s_14475eb30_32 *v2;
    struct s_142f4b3d0_0 *v3;
    uint64_t v4;

    v1 = (struct s_1447602b0_0 *)a1->f0x10_64;
    v2 = (struct s_14475eb30_32 *)sub_1447602b0(v1);
    if (v2 != NULL) {
        v3 = (struct s_142f4b3d0_0 *)sub_140f371e0(v2->f0x88_32);
        if (v3 != NULL) {
            if (sub_142f4b3d0(v3, v1) != 0) {
                v4 = 10;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a1->f0x124_32) < 4001), 0)) {
        return;
    }
    v4 = 13;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_14475eba0(struct class_146671b30 *a1)
{
    struct s_14475eba0_32 *v1, *v2;
    struct s_14475eba0_33 *v3;
    uint32_t v4, v8, v10, v11;
    struct s_14475eba0_34 *v5;
    uint64_t v6;
    struct s_14475eba0_35 *v7;
    struct s_14475eba0_36 *v9;
    void *v12, *v13;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_14475eba0_32 *)a1->f0x10_64;
    sub_144760730(a1);
    v2 = (struct s_14475eba0_32 *)a1->f0x10_64;
    v3 = (struct s_14475eba0_33 *)sub_1447602b0(v2);
    if (v3 != NULL) {
        if (__builtin_expect(!!(sub_144dd7510(v1->f0x9c_32) == 0), 1)) {
            v4 = v3->f0x88_32;
            if (sub_140c44570(v4) != 0) {
                v5 = (struct s_14475eba0_34 *)sub_140d4fc80(v4);
                if (v5 != NULL) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 81))(v5)   == 0), 0)) {
                        v6 = 0xffffffff;
                    } else {
                        sub_14006e840(((struct class_146699e40 *)(VCALL(v5, 21)(v5, 0xffffffff))), ((struct s_14002cac0_1 *)(local_68)), 0x8133de19);
                        if (__builtin_expect(!!(*(uint8_t *)local_68 == 0), 1)) {
                            v6 = 0xffffffff;
                        } else {
                            v6 = *(uint32_u *)&local_68[4];
                        }
                    }
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v5))->vf29(v6, local_68);
                    *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)&local_68[48];
                    a1->f0x152_8 = 0;
                    sub_1447609e0(a1);
                    v2 = (struct s_14475eba0_32 *)a1->f0x10_64;
                }
            }
        }
    }
    v7 = (struct s_14475eba0_35 *)sub_14475e7b0(v2);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x70_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) == 0) {
        if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                local_88 = *(uint128_t *)(((char *)(v12)) + v10 * v9->f0x8_32 + 112);
                sub_144dc3790(&local_88, local_68);
                v13 = ((char *)((void *)a1)) + 352;
                local_78 = *(uint128_t *)v13;
                *(uint128_t *)v13 = *(uint128_t *)local_68;
                sub_1447603a0(&local_78, 1);
            }
        }
    }
    return;
}

void sub_14475ed30(struct class_146671b30 *a1)
{
    uint64_t r13;
    struct s_14475ed30_32 *v1, *v11;
    uint32_t v2, v13, v20, v23, v26, v37, v40, v43, v44;
    struct s_14475ed30_33 *v3;
    struct s_14475ed30_34 *v4;
    struct s_14475ed30_35 *v5;
    struct s_14475ed30_36 *v6;
    uint64_t v7, v8, v27, v30, v38, v41;
    struct s_14475ed30_37 *v9;
    struct s_1403e6060_0 *v10;
    struct s_14475ed30_38 *v12;
    void *v14;
    uint128_t v15, v16, v17, v18, v32, v33, v34;
    struct s_14475ed30_39 *v19;
    uint8_t v21, v24, v35;
    struct s_14475ed30_40 *v22;
    struct s_14475ed30_41 *v25;
    struct s_1452e2b10_0 *v28;
    struct s_1452e2b10_0 *v29;
    struct s_14475ed30_42 *v31;
    struct s_14475ed30_43 *v36;
    struct s_14475ed30_44 *v39;
    struct s_14475ed30_45 *v42;
    struct s_1447605f0_2 *v45;
    uint32_t local_29c;
    uint8_t local_298[8];
    uint16_t local_290;
    uint8_t local_288[30];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[228];
    uint8_t local_108[20];

    v1 = (struct s_14475ed30_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14475ed30_33 *)sub_144da10f0(v2);
    v4 = (struct s_14475ed30_34 *)sub_1447602b0(v1);
    if (v4 != NULL) {
        v5 = (struct s_14475ed30_35 *)sub_140f371e0(v4->f0x88_32);
        if (v5 == NULL) {
            v6 = NULL;
            v7 = 0;
        } else {
            v6 = (struct s_14475ed30_36 *)sub_1451ad2b0(v5->f0x2a78_32);
            v7 = (r13 & 0xffffffffffffff00) | (uint8_t)(v5->f0x2b58_32 == 3);
        }
        if (v6 != NULL) {
            if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
                if ((uint8_t)sub_142f53970(v5, v1, a1->f0x128_32) != 0) {
                    a1->f0x134_32 = 9;
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    v8 = 11;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8); return;
                }
                v9 = (struct s_14475ed30_37 *)sub_144dd7540(v2);
                if (v9 != NULL && (v9->f0x10_8 & 0x20) != 0 && v9->f0x898_64 != 0) {
                    a1->f0x150_8 = 0;
                    v8 = 8;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8); return;
                }
                v10 = (struct s_1403e6060_0 *)sub_144eb7510(((struct class_146628a10 *)(v3->f0x660_64)), 238);
                if (__builtin_expect(!!(v10 == NULL), 0)) {
                    v11 = v1;
                } else {
                    if ((uint8_t)sub_1403e6060(v10) != 0) {
                        sub_141772a00(v4);
                        sub_141af30b0(v4);
                        sub_142f39e60(((struct class_146398d60 *)(v5)));
                        a1->f0x150_8 = 0;
                        v8 = 13;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8); return;
                    }
                    v11 = (struct s_14475ed30_32 *)a1->f0x10_64;
                }
                v12 = (struct s_14475ed30_38 *)sub_14475e7b0(v11);
                *(uint64_u *)local_298 = v7;
                if (v12 == NULL) {
                    v13 = 0;
                } else {
                    v13 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(((uint64_t)(sub_142f56660(v12->f0x88_32))) == (uint64_t)v1);
                }
                v14 = ((char *)((void *)v1)) + 112;
                local_258 = *(uint128_t *)v14;
                sub_144dc3790(&local_258, &local_238);
                v15 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v5)) + 0x2ad0), local_238);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if ((uint8_t)v13 != 0) {
                    if (400.0f > as_f32((uint32_t)v18)) {
                        if (a1->f0x152_8 == 0) {
                            local_29c = v13;
                            *(ptr_u *)local_288 = v1;
                            local_290 = (uint16_t)sub_1450caf90(v1, local_288);
                            *(uint64_u *)&local_288[16] = 0;
                            *(uint32_u *)&local_288[24] = 0x41200000;
                            *(uint8_t *)&local_288[29] = *(uint8_t *)&local_288[29] & 0xf0;
                            *(uint8_t *)&local_288[28] = 68;
                            v19 = (struct s_14475ed30_39 *)sub_145454420(((struct s_145454420_0 *)(&local_290)));
                            sub_1407d1e30(((struct class_1466e56c0 *)(local_228)));
                            *(uint32_u *)&local_108[16] = 0x383bbdf4;
                            if (v19 == NULL) {
                                v20 = 0x1ffff;
                            } else {
                                v21 = v19->f0x30_8;
                                v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
                                v23 = (uint32_t)(((uint64_t)v19 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                                v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
                            }
                            *(uint32_u *)&local_228[56] = v20;
                            v24 = v6->f0x30_8;
                            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
                            v26 = (uint32_t)(((uint64_t)v6 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                            *(uint32_u *)&local_228[60] = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
                            a1->f0x152_8 = (uint8_t)sub_141774370(v1, ((struct s_140fbd330_1 *)(local_228)), 0);
                            sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
                            v13 = local_29c;
                            if (*(uint16_u *)&local_228[226] != 0) {
                                v27 = *(uint64_u *)&local_228[216];
                                if (v27 != 0) {
                                    sub_144d9c130(v27);
                                }
                            }
                            v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_288[16]));
                            if (v28 != NULL) {
                                sub_1452e2b10(v28, *(uint16_u *)&local_288[8]);
                            }
                            *(uint64_u *)&local_288[16] = 0;
                            v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_288));
                            if (v29 != NULL) {
                                sub_1452e2b10(v29, local_290);
                            }
                        }
                    }
                }
                sub_144760430(a1);
                if (*(uint8_t *)local_298 != 0) {
                    if (9.0f > as_f32((uint32_t)v18)) {
                        v5->f0x2e4c_8 = v5->f0x2e4c_8 | 2;
                        if ((a1->f0xca_8 & 1) == 0) goto L_b41;
                        sub_141772a00(v4);
                        sub_141af30b0(v4);
                        sub_142f39e60(((struct class_146398d60 *)(v5)));
                        a1->f0x150_8 = 0;
                        v30 = 18;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v30);
                        return;
                    }
                }
                if ((a1->f0xca_8 & 1) != 0) {
                    v30 = 12;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v30);
                    return;
                }
            L_b41:
                v31 = (struct s_14475ed30_42 *)sub_144eb7510(((struct class_146628a10 *)(v3->f0x650_64)), 114);
                if (v31 != NULL) {
                    if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)v31))->vf67(0) != 0) {
                        sub_144f92060(((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)v31))->vf67(0))), ((struct s_1401a1ca0_37 *)(local_228)));
                        local_268 = *(uint128_t *)v14;
                        sub_144dc3790(&local_268, &local_248);
                        v32 = v_fsub32x4(*(uint128_t *)local_228, local_248);
                        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        if (20.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) && (uint64_t)v31 != 0x14a9548d4) {
                            v31->f0x56c_64 = *(uint64_u *)&g_14a954e40;
                            v31->f0x574_64 = *(uint64_u *)&g_14a954e48;
                        }
                    }
                    if ((v31->f0xd0_32 & 0x1fc0000) == 0x180000) {
                        if ((uint8_t)v13 == 0) {
                            sub_142d54e40(v1, v6);
                        } else if ((a1->f0x153_8 & 1) != 0) {
                            sub_142d54e40(v1, v6);
                        } else {
                            sub_1407d1e30(((struct class_1466e56c0 *)(local_228)));
                            *(uint32_u *)&local_108[16] = 0xa4b20238;
                            v35 = v6->f0x30_8;
                            v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3))));
                            v37 = (uint32_t)(((uint64_t)v6 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
                            *(uint32_u *)&local_228[56] = (((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
                            a1->f0x153_8 = (uint8_t)sub_141774370(v1, ((struct s_140fbd330_1 *)(local_228)), 0);
                            sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
                            if (*(uint16_u *)&local_228[226] != 0) {
                                v38 = *(uint64_u *)&local_228[216];
                                if (v38 != 0) {
                                    sub_144d9c130(v38);
                                }
                            }
                        }
                    }
                }
                v39 = (struct s_14475ed30_44 *)sub_1451cc460(v1->f0x9c_32);
                if (v39 == NULL) {
                    return;
                }
                if ((uint8_t)sub_1413c31c0(((void *)(v39->f0xb8_64))) != 0) {
                    return;
                }
                v40 = v5->f0x2a78_32;
                v41 = (uint64_t)v40 & 0x1ffff;
                if (v41 != 0x1ffff) {
                    v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
                    if (__builtin_expect(!!(v42 != NULL), 1)) {
                        v43 = v42->f0x30_32;
                        v44 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                        v45 = (struct s_1447605f0_2 *)((((v40 >> 22) ^ ((v44 >> 17) & 0x3ff)) | ((v44 & v43) ^ v43)) == 0 ? v42->f0x8_32 * (uint32_t)v41 + v42->f0x0_64 : 0);
                        sub_1447605f0(a1, v1->f0x9c_32, v45);
                        return;
                    }
                }
                v45 = NULL;
                sub_1447605f0(a1, v1->f0x9c_32, v45);
                return;
            }
        }
    }
    a1->f0x150_8 = 0;
    a1->f0x134_32 = 13;
    a1->f0xca_8 = a1->f0xca_8 | 2;
    v8 = 11;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8); return;
}

void sub_14475f380(struct class_146671b30 *a1)
{
    struct s_14475f380_32 *v1;
    struct s_14475f380_33 *v2;
    struct s_14475f380_34 *v3;
    struct s_14475f380_35 *v4;
    void *v5;
    uint128_t local_38;

    a1->f0x152_8 = 0;
    v1 = (struct s_14475f380_32 *)a1->f0x10_64;
    v2 = (struct s_14475f380_33 *)sub_14531ddb0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_141868c80(((struct class_146401850 *)(v2->f0xb8_64)));
        v1 = (struct s_14475f380_32 *)a1->f0x10_64;
    }
    v3 = (struct s_14475f380_34 *)sub_1447602b0(v1);
    if (v3 != NULL) {
        v4 = (struct s_14475f380_35 *)sub_140f371e0(v3->f0x88_32);
        if (v4 != NULL && v4->f0x2b58_32 == 3) {
            v4->f0x2e4c_8 = v4->f0x2e4c_8 & 0xfd;
        }
    }
    v5 = ((char *)((void *)a1)) + 352;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
        local_38 = *(uint128_t *)v5;
        sub_1447603a0(&local_38, 0);
        *(uint128_t *)v5 = 0;
    }
    return;
}

void sub_14475f430(struct class_146671b30 *a1)
{
    uint64_t v1, v2, v4, v6, v12, v13;
    int32_t v3, v5, v11;
    struct s_14475f430_32 *v7;
    uint32_t v8, v9, v10;
    uint8_t local_148[32];
    uint8_t local_128[160];
    uint8_t local_84[108];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x12c_32 = *(uint32_u *)&g_14abbef40;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x130_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.0061035156f) + 150;
    v3 = a1->f0x68_32;
    if (v3 < 1) {
        sub_144ecf9b0();
        return;
    }
    v4 = (int64_t)v3 + 1;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
        if (v6 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v5 << 3) + 32) = v6;
            v5 = v5 + 1;
        }
        v4 = v4 - 1;
    } while (v4 > 1);
    for (;;) {
        if (v5 == 0) break;
        v7 = ((struct s_143b7f580_32 *)(*(ptr_u *)(local_148 + ((int64_t)v5 << 3) + 24)));
        v8 = v7->f0xd0_32;
        v9 = v8 & 0x7ff;
        if (__builtin_expect(!!(v9 == 114), 0)) {
            if ((uint8_t)sub_1454167c0(v8, v7->f0x6a0_32, ((uint64_t)v9 & 0xffffffffffffff00) | 1) != 0) break;
            v10 = a1->f0x134_32;
            sub_141134ca0(((struct s_141134ca0_0 *)(local_128)));
            *(uint32_u *)&local_128[152] = v10 == 9 ? (uint32_t)1 : 13;
            *(uint32_u *)&local_128[156] = 4;
            sub_1404610e0(local_84, 0xc4ee147f);
            sub_141187220(((struct s_140e5e5d0_1 *)(local_128)), *(uint32_u *)(a1->f0x10_64 + 156));
            break;
        }
        v11 = v7->f0x68_32;
        v5 = v5 - 1;
        if (v11 < 1) continue;
        v12 = (int64_t)v11 + 1;
        do {
            v13 = *(uint64_u *)(((char *)((void *)v7)) + (v12 << 3) + 16);
            if (v13 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v5 << 3) + 32) = v13;
                v5 = v5 + 1;
            }
            v12 = v12 - 1;
        } while (v12 > 1);
    }
    sub_144ecf9b0();
    return;
}

void sub_14475f590(struct class_146671b30 *a1)
{
    struct s_14475f590_33 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14475f590_33 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0x10_8 & 3) == 0) {
        v2 = sub_144dc06c0(a1->f0x12c_32);
        if ((uint32_t)v2 >= a1->f0x130_32) {
            a1->f0xca_8 = a1->f0xca_8 & 0xfd;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), a1->f0x134_32);
            a1->f0x134_32 = 0xffffffff;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_14475f600(struct class_146671b30 *a1)
{
    struct s_14475f600_34 *v1;
    uint32_t v2, v6, v8, v12, v15, v16, v19;
    struct s_14475f600_35 *v3;
    struct s_142f4b080_0 *v4;
    struct s_14475f600_36 *v5;
    uint64_t v7, v10, v11, v13;
    struct s_14475f600_37 *v9;
    struct s_14475f600_40 *v14;
    uint8_t v17;
    struct s_14475f600_39 *v18;
    int32_t v20;
    float v21, v22;
    uint128_t v23, v24;
    uint8_t local_250[24];
    uint8_t local_238[392];

    v1 = (struct s_14475f600_34 *)sub_14475e7b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        sub_141772a00(v1);
        sub_141af30b0(v1);
        sub_142f56480(v1->f0x88_32);
        v2 = v1->f0x88_32;
        v3 = (struct s_14475f600_35 *)sub_142f56680(v2);
        v4 = (struct s_142f4b080_0 *)sub_142f56640(v2);
        if (v4 != NULL) {
            sub_142f4b080(v4);
        }
        if (v3 != NULL) goto L_b6;
    }
    v5 = (struct s_14475f600_36 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v5 == NULL) {
        sub_144760380(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        return;
    }
    v3 = (struct s_14475f600_35 *)v5->f0x898_64;
    if (v3 == NULL) {
        sub_144760380(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        return;
    }
L_b6:
    v6 = v3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14525ef70(v6) == 0), 1)) {
        sub_144760380(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        return;
    }
    v7 = sub_144eb3780(v6);
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (struct s_14475f600_37 *)sub_14503f300(((struct s_1404e0980_0 *)(v7 + 64)), 0);
        if (v9 == NULL || (uint64_t)v9 == a1->f0x10_64) {
            v8 = 0;
        } else {
            v8 = (uint8_t)sub_144e23920(v9->f0x9c_32) ^ 1;
        }
    }
    v10 = *(uint64_u *)&g_146df5b88;
    v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    *(uint64_u *)&g_146df5b88 = v11;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v12 = *(uint32_u *)&local_238[64];
    v13 = (uint64_t)v12 & 0x1ffff;
    if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 != NULL) {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                v16 = v14->f0x30_32;
                if ((v15 & v16) == v16 && (uint32_t)v13 * v14->f0x8_32 + v14->f0x0_64 == (uint64_t)v3) goto L_b16;
            }
        }
    }
    v17 = v3->f0x30_8;
    v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
    v19 = (uint32_t)(((uint64_t)v3 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_238[64] = (((uint32_t)v17 & 0x1f) << 17) | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000) | v19;
L_b16:
    v20 = (uint32_t)v11 & 0x7fff;
    if (*(uint32_u *)&local_238[112] != 1) {
        *(uint32_u *)&local_238[112] = 1;
    }
    v21 = (float)v20;
    if (*(uint32_u *)&local_238[136] != v8) {
        *(uint32_u *)&local_238[136] = v8;
    }
    v22 = f32_fma(v21, 9.155551e-6f, 0.85f);
    *(uint32_u *)local_250 = 0x80004000;
    v23 = *(uint64_u *)&local_238[200];
    *(uint32_u *)&local_250[20] = 0;
    *(uint128_u *)&local_250[4] = 0;
    if ((((uint128_t)*(uint64_u *)&local_250[16] ^ v23) | (*(uint128_u *)local_250 ^ *(uint128_u *)&local_238[184])) != 0) {
        v24 = *(uint128_u *)local_250;
        *(uint64_u *)&local_238[200] = *(uint64_u *)&local_250[16];
        *(uint128_u *)&local_238[184] = v24;
    }
    *(uint32_u *)&local_238[388] = 0;
    *(float_u *)&local_238[308] = v22;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_238))))), 0);
    sub_144760380(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    return;
}

void sub_14475f8d0(struct class_146671b30 *a1)
{
    struct s_14475f8d0_33 *v1;
    struct s_14475f8d0_34 *v2;
    uint64_t v3;
    struct s_14475f8d0_35 *v4;

    v1 = (struct s_14475f8d0_33 *)sub_14475e7b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_14475f8d0_34 *)sub_140f371e0(v1->f0x88_32);
        if (v2 != NULL) {
            if ((v2->f0x2c23_8 & 0x10) == 0) {
                v3 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v4 = (struct s_14475f8d0_35 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 != NULL && (v4->f0x10_8 & 0x20) != 0) {
        if (v4->f0x898_64 != 0) {
            v3 = 19;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    v3 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_14475f960(struct class_146671b30 *a1)
{
    struct s_14475f960_32 *v1;
    uint64_t v2, v3, v6, v9, v10, v11, v12, v15, v19;
    float v4, v5, v8;
    struct s_14475f960_33 *v7;
    bool v13;
    uint32_t v14;
    void *v16, *v17;
    struct s_1419fd800_0 *v18;
    uint32_t local_21c;
    uint128_t local_218;
    uint8_t local_208[228];
    uint8_t local_e8[176];

    v1 = (struct s_14475f960_32 *)a1->f0x10_64;
    if (sub_1447602b0(v1) == 0) {
        return;
    }
    if (__builtin_expect(!!(sub_144dd7510(v1->f0x9c_32) != 0), 0)) {
        return;
    }
    v2 = sub_1403d5620(((struct s_1403d5620_0 *)(*(uint64_u *)&g_14ab83d78)), 0xa1784d18, 0);
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = *(float_u *)&g_149e44324;
    v5 = *(float_u *)&g_149e44320;
    v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), (v4 - v5) * 3.051851e-5f, v5);
    v9 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v7->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v7->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v15 = v7->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v7->f0x30_32;
            v16 = (void *)v7->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v7->f0x8_32 * (uint32_t)v9;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v17);
            }
            local_218 = 0;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v17))->ctor((uint32_t)v2, 0x80030480, 0, ((uint64_t)(&local_218)), 0, 0);
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v17))->vf134(v8, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            v18 = (struct s_1419fd800_0 *)sub_144dd30d0(v1->f0x9c_32);
            if (v18 == NULL) {
                return;
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
            local_21c = 0x5c48089d;
            sub_1419fd800(v18, &local_21c, ((struct s_1408b1e60_1 *)(local_208)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
            if (*(uint16_u *)&local_208[226] == 0) {
                return;
            }
            v19 = *(uint64_u *)&local_208[216];
            if (v19 == 0) {
                return;
            }
            sub_144d9c130(v19);
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_14475fb50(struct class_146671b30 *a1)
{
    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        a1->f0x150_8 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 18); return;
    }
    return;
}

void sub_14475fb80(struct class_146671b30 *a1)
{
    a1->f0x11c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_14475fb90(struct class_146671b30 *a1)
{
    struct s_14475fb90_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_142f39e60_0 *v4;

    v1 = (struct s_14475fb90_32 *)sub_14475e7b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_144dc06c0(a1->f0x11c_32);
        if ((uint32_t)v3 < a1->f0x120_32) {
            v2 = 0;
        } else {
            sub_141772a00(v1);
            sub_141af30b0(v1);
            v4 = (struct s_142f39e60_0 *)sub_140f371e0(v1->f0x88_32);
            if (v4 != NULL) {
                sub_142f39e60(v4);
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 20);
            v2 = 0;
        }
    }
    return v2;
}

void sub_14475fc10(struct class_146671b30 *a1)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v12;
    uint128_t v4, v16;
    struct s_14475fc10_33 *v5;
    bool v10;
    uint32_t v11;
    void *v13, *v14, *v17;
    struct s_14475fc10_32 *v15;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x120_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.061035156f);
    a1->f0x11c_32 = 0;
    v3 = sub_1403d5620(((struct s_1403d5620_0 *)(*(uint64_u *)&g_14ab83d78)), 0xa1784d18, 0);
    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, local_58);
    local_28 = *(uint128_t *)local_58;
    v4 = sub_140039840(&local_28, 0, 0, 0.0, 4);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_58[8] = v4;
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
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            v15 = (struct s_14475fc10_32 *)a1->f0x10_64;
            v16 = atan2f(v15->f0x44_32, v15->f0x54_32);
            local_38 = *(uint128_t *)local_58;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v14))->ctor((uint32_t)v3, 0x80020400, 0, ((uint64_t)(&local_38)), (uint32_t)v16, 0);
            v17 = ((char *)(v14)) + 412;
            *(uint8_t *)v17 = *(uint8_t *)v17 & 0xfd;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0); return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_14475fdb0(struct class_146671b30 *a1)
{
    struct s_14475fdb0_32 *v1;
    struct s_14475fdb0_33 *v2;
    bool v3;
    uint64_t v4, v13, v15, v22, v24, v26;
    struct s_14475fdb0_34 *v5;
    uint8_t v6, v7, v17, v20;
    struct s_14475fdb0_36 *v8;
    struct s_14475fdb0_35 *v9;
    uint16_t v10;
    void *v11, *v16;
    uint32_t v12, v14, v19, v23;
    struct s_14475fdb0_37 *v18;
    struct s_14475fdb0_38 *v21;
    struct s_1419fd800_0 *v25;
    uint8_t local_428[228];
    uint8_t local_308[184];
    uint8_t local_238[228];
    uint8_t local_118[193];

    v1 = (struct s_14475fdb0_32 *)a1->f0x10_64;
    v2 = (struct s_14475fdb0_33 *)sub_144dd7540(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (v3 || (v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
        if ((a1->f0xca_8 & 1) != 0) {
            v4 = 13;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
        if (a1->f0x68_32 == 0) {
            v4 = 13;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
        if (a1->f0x20_64 == 0) {
            v4 = 13;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
        v5 = (struct s_14475fdb0_34 *)sub_1447602b0(v1);
        v6 = 1;
        if (v5 == NULL) {
            v7 = 1;
            v8 = NULL;
        } else {
            v9 = (struct s_14475fdb0_35 *)sub_140f371e0(v5->f0x88_32);
            if (v9 == NULL) {
                v7 = 1;
                v8 = NULL;
            } else {
                v10 = v9->f0x20_16;
                v11 = (void *)v9->f0x18_64;
                v8 = (struct s_14475fdb0_36 *)sub_142f40610(v11, v10, v1);
                v7 = (uint64_t)v1 != ((uint64_t)(sub_142f40610(v11, v10, 0)));
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    if ((uint8_t)sub_144760300(v1, v8) != 0) {
                        return;
                    }
                    v6 = 0;
                }
            }
        }
        v12 = a1->f0x11c_32;
        if (v12 != 0) {
            v13 = v12;
        } else {
            v14 = *(uint32_u *)&g_14abbef40;
            a1->f0x11c_32 = v14;
            v13 = v14;
        }
        v15 = sub_144dc06c0(v13);
        if (__builtin_expect(!!((uint32_t)v15 < a1->f0x120_32), 0)) {
            return;
        }
        if (v3) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13);
            return;
        }
        if ((v7 | (v2->f0x898_64 == 0)) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13);
            return;
        }
        if (__builtin_expect(!!(v6 == 0), 1)) {
            if ((uint8_t)sub_144e23920(v8->f0x9c_32) == 0) {
                v16 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
                if (v16 == NULL) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13);
                    return;
                }
                sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_428)));
                *(ptr_u *)&local_308[176] = v1;
                *(uint32_u *)&local_308[16] = 0x9bc7f2e3;
                v17 = v8->f0x30_8;
                v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
                v19 = (uint32_t)(((uint64_t)v8 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_428[56] = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
                ((struct s_1459d6cd0_0 * (*)(FD_ANYARGS))sub_1459d6cd0)(local_238, 0);
                *(ptr_u *)&local_118[176] = v8;
                *(uint8_t *)&local_118[192] = 0;
                *(uint32_u *)&local_118[16] = 0xa9a5f9e4;
                v20 = v1->f0x30_8;
                v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
                v22 = v21->f0x8_32;
                v23 = (uint32_t)(((uint64_t)v1 - v21->f0x0_64) / v22) & 0x1ffff;
                *(uint32_u *)&local_238[56] = (((uint32_t)v20 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
                VCALL(v16, 2)(v16, local_428, v21, v22);
                VCALL(v16, 2)(v16, local_238);
                sub_140364880(((struct class_146627d10 *)(((char *)(v16)) + 16)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
                if (*(uint16_u *)&local_238[226] == 0) goto L_b24;
                v24 = *(uint64_u *)&local_238[216];
                if (v24 == 0) goto L_b24;
                sub_144d9c130(v24);
                goto L_b24;
            }
        }
        v25 = (struct s_1419fd800_0 *)sub_144dd30d0(v1->f0x9c_32);
        if (v25 == NULL) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13);
            return;
        }
        sub_1407d1e30(((struct class_1466e56c0 *)(local_428)));
        *(uint32_u *)local_238 = 0x9bc7f2e3;
        sub_1419fd800(v25, local_238, ((struct s_1408b1e60_1 *)(local_428)));
    L_b24:
        sub_1403c9020(((struct s_140008d40_0 *)(local_308)));
        if (*(uint16_u *)&local_428[226] != 0) {
            v26 = *(uint64_u *)&local_428[216];
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13);
        return;
    }
    v4 = 19;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
}

int32_t sub_1447600c0(struct class_146671b30 *a1)
{
    struct s_1447600c0_32 *v1;
    struct s_1447600c0_33 *v2;
    uint64_t v3, v10, v11;
    struct s_1447600c0_34 *v4;
    uint32_t v5, v12;
    struct s_1447600c0_35 *v6;
    void *v7;
    struct s_1447600c0_37 *v8;
    struct s_144760210_1 *v9;

    v1 = (struct s_1447600c0_32 *)a1->f0x10_64;
    v2 = (struct s_1447600c0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 13;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        return 0;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        v3 = 13;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        return 0;
    }
    if (v2->f0x898_64 == 0) {
        v3 = 13;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        return 0;
    }
    v4 = (struct s_1447600c0_34 *)sub_14475e7b0(v1);
    if (v4 != NULL) {
        v5 = v4->f0x88_32;
        if ((uint8_t)sub_1403f15c0(v4->f0x58_32, v5) != 0) {
            v6 = (struct s_1447600c0_35 *)sub_144fcdfb0(v5);
            if (v6 != NULL && (v6->f0x2c23_8 & 0x10) == 0) {
                v3 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                return 0;
            }
        }
    }
    v7 = (void *)(sub_144eb3780(*(uint32_u *)(v2->f0x898_64 + 156)) + 64);
    v8 = (struct s_1447600c0_37 *)sub_14503f300(((struct s_1404e0980_0 *)(v7)), 0);
    v9 = (struct s_144760210_1 *)sub_14503f300(((struct s_1404e0980_0 *)(v7)), 1);
    v10 = ((uint64_t)(sub_144db6390(v7, 0)));
    v11 = ((uint64_t)(sub_144db6390(v7, 1)));
    if (v10 != 0 || v11 != (uint64_t)v1) {
        if (v8 == NULL) goto L_1447601e8;
    } else {
        if (v8 == NULL) {
            v3 = 13;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e23920(v8->f0x9c_32) != 0), 1)) {
            v3 = 13;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            return 0;
        }
    }
    if ((uint8_t)sub_144760210(((void *)(a1->f0x10_64)), v8) != 0) {
        return 0;
    }
L_1447601e8:
    if (v9 == NULL) {
        return 1;
    }
    v12 = (uint8_t)sub_144760210(((void *)(a1->f0x10_64)), v9) ^ 1;
    return v12;
}

int32_t sub_144760210(void *a1, struct s_144760210_1 *a2)
{
    uint32_t v1;
    struct s_144760210_32 *v2;
    struct s_144760210_33 *v3;
    struct s_144760210_34 *v4;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!(((a1 == a2) | (uint8_t)sub_144e23920(v1)) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_144760210_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144760210_33 *)sub_145203960(((void *)(v2->f0x650_64)), ((void *)(v2->f0x660_64)), 88, 0);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0xd0_32 & 0x1fc0000) != 0x4c0000) {
        return 1;
    }
    v4 = (struct s_144760210_34 *)sub_144dd7540(v1);
    if (v4 == NULL || (v4->f0x10_8 & 0x20) == 0 || v4->f0x898_64 == 0) {
        return 1;
    }
    return 0;
}

void *sub_1447602b0(struct s_1447602b0_0 *a1)
{
    struct s_1447602b0_32 *v1;
    struct s_1447602b0_33 *v2;
    void *v3;

    if (a1 != NULL) {
        v1 = (struct s_1447602b0_32 *)sub_141460980(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1447602b0_33 *)sub_144fce000(v1->f0x14_32);
            if (v2 != NULL) {
                v3 = (uint8_t)sub_1403f15c0(v2->f0x58_32, v2->f0x88_32) != 0 ? (void *)v2 : NULL;
                return v3;
            }
        }
    }
    return NULL;
}

int32_t sub_144760300(void *a1, struct s_144760300_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_144760300_32 *v3;
    struct s_144760300_33 *v4;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!(((a1 == a2) | (uint8_t)sub_144e23920(v1)) != 0), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_144760300_32 *)sub_144da10f0(v1);
    if (v3 != NULL) {
        v4 = (struct s_144760300_33 *)sub_145203960(((void *)(v3->f0x650_64)), ((void *)(v3->f0x660_64)), 88, 0);
        if (v4 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v5 = (int32_t)(v4->f0xd0_32 << 7) >> 25;
        if (v5 <= 16) {
            v2 = (uint32_t)0x11400 >> ((uint8_t)v5 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_144760380(struct s_1447602b0_0 *a1)
{
    struct s_141af30b0_0 *v1;

    v1 = (struct s_141af30b0_0 *)sub_1447602b0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_141af30b0(v1); return;
}

void sub_1447603a0(void *a1, uint8_t a2)
{
    uint128_t v1;
    uint32_t local_6c;
    uint8_t local_68[62];

    sub_1411538f0(((struct s_141153750_0 *)(local_68)));
    *(uint32_u *)&local_68[56] = 64;
    v1 = *(uint128_t *)a1;
    *(uint128_t *)&local_68[16] = v_fadd32x4(v1, u128(0xc1a00000c1a00000, 0xc1a00000c1a00000));
    *(uint128_t *)&local_68[32] = v_fadd32x4(v1, u128(0x41a0000041a00000, 0x41a0000041a00000));
    *(uint8_t *)&local_68[61] = 0;
    sub_144f61e80(&local_6c);
    *(uint32_u *)local_68 = local_6c;
    *(uint8_t *)&local_68[53] = a2 ^ 1;
    sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_68)));
    sub_141153750(((struct s_141153750_0 *)(local_68)));
    return;
}

void sub_144760430(struct class_146671b30 *a1)
{
    struct s_144760430_33 *v1;
    struct s_144760430_34 *v2;
    uint32_t v3, v5, v6, v14;
    struct s_144760430_35 *v4;
    void *v7, *v8;
    struct s_144760430_32 *v9;
    uint128_t v10, v11, v12;
    struct s_144760430_36 *v13;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    v1 = (struct s_144760430_33 *)sub_1447602b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144760430_34 *)sub_140f371e0(v1->f0x88_32);
    if (v2 == NULL || v2->f0x2b58_32 != 3) {
        return;
    }
    if ((v2->f0x2e4c_8 & 1) != 0) {
        return;
    }
    v3 = v2->f0x2a60_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_14175f090(((struct s_1400016d0_33 *)(v8))) == 0), 1)) {
        v9 = (struct s_144760430_32 *)a1->f0x10_64;
        if ((uint8_t)sub_1408087c0(v9->f0xa0_32, v9->f0xa4_32, *(uint32_u *)(((char *)(v8)) + 160), *(uint32_u *)(((char *)(v8)) + 164), 0) != 0) {
            local_58 = *(uint128_t *)(((char *)((void *)v9)) + 112);
            sub_144dc3790(&local_58, local_38);
            local_68 = *(uint128_t *)(((char *)(v8)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v10 = v_fsub32x4(*(uint128_t *)local_38, local_48);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 900.0f)) {
                v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v14 = (uint32_t)(((uint64_t)v9 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                local_6c = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                *(ptr_u *)local_38 = &local_6c;
                *(ptr_u *)&local_38[8] = (void *)sub_144760690;
                *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            }
        }
    }
    return;
}

void sub_1447605f0(struct class_146671b30 *a1, uint32_t a2, struct s_1447605f0_2 *a3)
{
    struct s_140315fb0_0 *v1;
    uint128_t local_a8;
    uint8_t local_98[97];

    v1 = (struct s_140315fb0_0 *)sub_14531ddb0(a2);
    if (v1 != NULL) {
        local_a8 = 0;
        sub_140316b40(((struct s_140316b40_0 *)(local_98)), a3, a3->f0x30_8 != 3 ? (uint32_t)0 : 0x34c53e77, &local_a8, 16, 1, 0x2710, 0);
        *(uint8_t *)&local_98[96] = 4;
        sub_1451d3090(v1, ((struct s_140315ed0_1 *)(local_98)));
        a1->f0x154_8 = 1;
    }
    return;
}

void sub_144760690(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_144760690_32 *v2;
    void *v5, *v6;
    struct s_144760690_33 *v7;
    struct s_144760690_34 *v8;
    struct s_144760690_35 *v9;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_144760690_33 *)sub_141460980(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_144760690_34 *)sub_144fce000(v7->f0x14_32);
    if (v8 != NULL) {
        v9 = (struct s_144760690_35 *)sub_140f371e0(v8->f0x88_32);
        if (v9 != NULL && v9->f0x2b58_32 == 3) {
            sub_142f53850(((struct s_142f53850_0 *)(v9)), v6); return;
        }
    }
    return;
}

void sub_144760730(struct class_146671b30 *a1)
{
    struct s_1447602b0_0 *v1, *v5;
    struct s_144760730_32 *v2;
    struct s_144760730_33 *v3;
    struct s_144760730_34 *v4;
    uint8_t v6;
    uint64_t v7, v13, v14, v15, v16, v19, v23, v26;
    struct s_144760730_35 *v8;
    uint128_t v9;
    uint32_t v10, v11, v18, v22;
    struct s_144760730_36 *v12;
    bool v17;
    void *v20, *v21, *v27;
    float v24, v25;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1447602b0_0 *)a1->f0x10_64;
    v2 = (struct s_144760730_32 *)sub_1447602b0(v1);
    if (v2 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13); return;
    }
    v3 = (struct s_144760730_33 *)sub_140f371e0(v2->f0x88_32);
    if (v3 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13); return;
    }
    if (v3->f0x2b58_32 != 3) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13); return;
    }
    v4 = (struct s_144760730_34 *)sub_14475e7b0(v1);
    if (v4 == NULL) {
        v5 = (struct s_1447602b0_0 *)a1->f0x10_64;
        v6 = 0;
    } else {
        v7 = ((uint64_t)(sub_142f56660(v4->f0x88_32)));
        v5 = (struct s_1447602b0_0 *)a1->f0x10_64;
        v6 = v7 == (uint64_t)v5;
    }
    v8 = (struct s_144760730_35 *)sub_142f4b3d0(v3, v5);
    if (v8 != NULL) {
        a1->f0x128_32 = v8->f0x20_32;
        v9 = *(uint128_t *)v8;
        local_6c = 0;
        v10 = v8->f0x18_32;
        if (v10 > 3) {
            v11 = 0;
        } else {
            v11 = (uint32_t)sub_1403d5620(((struct s_1403d5620_0 *)(*(uint64_u *)&g_14ab83d78)), *(uint32_u *)(g_14667321c + ((uint64_t)v10 << 2)), 0);
        }
        local_58 = v9;
        if ((uint8_t)sub_144760a70(v5, &local_58, &local_6c) != 0) {
            v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v13 = v12->f0x20_64;
            for (;;) {
                if ((uint32_t)v13 == 0x1fffe) break;
                v14 = (uint64_t)(uint32_t)v13 << 2;
                v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
                v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
                v17 = v13 == v16;
                if (v13 == v16) {
                    v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                    v19 = v12->f0x28_64 + v14;
                    *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                    v20 = (void *)v12->f0x0_64;
                    if (v20 == NULL) break;
                    v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                    if (v12->f0x18_64 != 0) {
                        sub_14004c030(v12, v21);
                    }
                    v22 = local_6c;
                    local_68 = v9;
                    ((struct class_1463fc300 *)((struct class_1463fc300 *)v21))->ctor(v11, 0x80030400, 0, ((uint64_t)(&local_68)), v22, 0);
                    if (v6 != 0) {
                        v23 = *(uint64_u *)&g_146df5b88;
                        v24 = *(float_u *)&g_149e4431c;
                        v25 = *(float_u *)&g_149e44318;
                        v26 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
                        *(uint64_u *)&g_146df5b88 = v26;
                        ((struct class_1463fc300 *)((struct class_1463fc300 *)v21))->vf134(f32_fma((float)(int32_t)((uint32_t)v26 & 0x7fff), (v24 - v25) * 3.051851e-5f, v25), 0, 0);
                    }
                    v27 = ((char *)(v21)) + 412;
                    *(uint8_t *)v27 = *(uint8_t *)v27 & 0xfd;
                    if ((uint64_t)v21 != 0x14a9548e4) {
                        *(uint64_u *)(((char *)(v21)) + 1388) = *(uint64_u *)&g_14a954e50;
                        *(uint64_u *)(((char *)(v21)) + 1396) = *(uint64_u *)&g_14a954e58;
                    }
                    *(ptr_u *)(((char *)(v21)) + 1728) = (void *)sub_144760ba0;
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0); return;
                }
                v13 = v17 ? v13 : v16;
            }
            __trap("bp");
        }
    }
    sub_141772a00(v2);
    sub_141af30b0(v2);
    if (v6 != 0) {
        sub_142f39e60(((struct class_146398d60 *)(v3)));
    }
    a1->f0x150_8 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13); return;
}

void sub_1447609e0(struct class_146671b30 *a1)
{
    float v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t local_48;
    uint8_t local_38[16];

    if (__builtin_expect(!!((a1->f0x228_8 & 1) == 0), 0)) {
        v1 = *(float_u *)&g_149e443b0;
        v2 = (uint128_t)as_u32(v1 * v1);
        local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_48, local_38);
        v3 = sub_1459fccc0(88, local_38, v2);
        v4 = a1->f0x228_8;
        if ((uint8_t)v3 != (v4 & 1)) {
            a1->f0x228_8 = (v4 & 0xfe) | (uint8_t)v3;
        }
    }
    return;
}

int8_t sub_144760a70(struct s_144760db0_0 *a1, void *a2, void *a3)
{
    struct s_144760a70_32 *v1;
    uint32_t v2, v10, v12;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v13;
    uint8_t v11;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144760a70_32 *)sub_144760e00(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x88_32;
    if (sub_142f56640(v2) == 0) {
        return 0;
    }
    v3 = sub_140d4fc80(v2);
    if (v3 != 0) {
        local_38 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_38, &local_28);
        v4 = v_fsub32x4(local_28, *(uint128_u *)a2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        v10 = movemask32x4(v_fcmp_oeq32x4(v9, 0));
        v11 = ~(uint8_t)v10;
        if ((v11 & 7) == 0) {
            v12 = 0;
        } else {
            v13 = atan2f(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v9, v9, 1, 1, 3, 3));
            v12 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v13) + 3.1415927f), v13, insert128(v13, as_u32(as_f32((uint32_t)v13) + 6.2831855f), 0, 32)), insert128(v13, as_u32(as_f32((uint32_t)v13) + -6.2831855f), 0, 32));
        }
        *(uint32_u *)a3 = v12;
        return 1;
    }
    return 0;
}

void sub_144760ba0(void *a1, int32_t a2, void *a3, struct s_144760ba0_3 *a4)
{
    void *v1, *v2, *v5;
    struct s_144760ba0_33 *v3;
    struct s_144760ba0_34 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    int32_t v20;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (*(int32_u *)a3 >= a2) {
        return;
    }
    v1 = ((char *)((void *)a4)) + 112;
    local_b8 = *(uint128_t *)v1;
    sub_144dc3790(&local_b8, &local_78);
    local_c8 = local_78;
    v2 = (void *)sub_141cc1b00(1, &local_c8);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144760ba0_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a4->f0x9c_32) + 1616))), 88);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144760ba0_34 *)sub_144760db0(((struct s_1400016d0_33 *)(v3->f0x10_64)));
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)sub_144fcdfb0(v4->f0x88_32);
    if (v5 == NULL) {
        return;
    }
    sub_140d141e0(v2, &local_e8);
    sub_140d141e0(v5, &local_88);
    v6 = local_e8;
    v7 = local_88;
    v8 = v_fsub32x4(v7, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(16.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
        local_d8 = *(uint128_t *)v1;
        sub_144dc3790(&local_d8, &local_98);
        v11 = local_98;
        v12 = v_fsub32x4(v7, v11);
        v13 = v_fsub32x4(v6, v11);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0f) {
            v16 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                v20 = *(uint32_u *)a3;
                *(uint32_u *)a3 = v20 + 1;
                local_a8 = local_e8;
                sub_1414cab20(((struct s_1414cab20_0 *)(((char *)(a1)) + (int64_t)v20 * 96)), &local_a8, 4.0f, 200.0f, 0x43480000);
            }
        }
    }
    return;
}

void *sub_144760db0(struct s_144760db0_0 *a1)
{
    struct s_144760db0_32 *v1;
    struct s_144760db0_33 *v2;
    void *v3;

    if (a1 != NULL) {
        v1 = (struct s_144760db0_32 *)sub_144ef6310(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144760db0_33 *)sub_144fce000(v1->f0x14_32);
            if (v2 != NULL) {
                v3 = (uint8_t)sub_1403f15c0(v2->f0x58_32, v2->f0x88_32) != 0 ? (void *)v2 : NULL;
                return v3;
            }
        }
    }
    return NULL;
}

void *sub_144760e00(struct s_144760db0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144760db0(a1);
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   == 3) {
            return v1;
        }
    }
    return NULL;
}

int32_t sub_144760e30(struct class_146671b30 *a1)
{
    uint64_t v1, v10;
    struct s_144760e30_33 *v2;
    uint32_t v3, v5, v11;
    struct s_144760e30_34 *v4;
    struct s_140dfcf70_0 *v6;
    struct s_144760e30_35 *v7;
    struct s_144760e30_37 *v8, *v12;
    struct s_144760e30_36 *v9;

    a1->f0x150_8 = 0;
    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_144760e30_33 *)sub_144dd7540(*(uint32_u *)v1);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v3 = *(uint32_u *)v1;
    v4 = (struct s_144760e30_34 *)sub_141460980(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x11_8 = v4->f0x11_8 & 0xfd;
        v5 = *(uint32_u *)v1;
    }
    v6 = (struct s_140dfcf70_0 *)sub_144fdf400(v5);
    if (v6 != NULL) {
        sub_140dfcf70(v6, 0x65bc5dae);
    }
    v7 = (struct s_144760e30_35 *)sub_1447602b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v7 == NULL) {
        if (v2 == NULL) {
            return 1;
        }
        v8 = (struct s_144760e30_37 *)v2->f0x898_64;
        if (__builtin_expect(!!(((v8 == NULL) | ((v2->f0x10_8 & 0x20) >> 5)) != 0), 0)) {
            return 1;
        }
    } else {
        v9 = (struct s_144760e30_36 *)sub_144fcdfb0(v7->f0x88_32);
        if (v9 == NULL) {
            return 1;
        }
        if ((v9->f0x2c23_8 & 0x10) == 0) {
            v10 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
            return 0;
        }
        v11 = v9->f0x2b58_32;
        if (v2 != NULL) {
            v12 = (struct s_144760e30_37 *)v2->f0x898_64;
            if (__builtin_expect(!!(((v2->f0x10_8 >> 5) & (v12 != NULL)) != 0), 0)) {
                v10 = 19;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
                return 0;
            }
            if (v12 != NULL) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14525ef70)(v12->f0x9c_32, 19)   != 0) {
                    v10 = 13;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
                    return 0;
                }
            }
        }
        if (v11 != 3) {
            return 1;
        }
        v8 = (struct s_144760e30_37 *)v9->f0x2e78_64;
        if (v8 == NULL) {
            return 1;
        }
    }
    if ((uint8_t)sub_14525ef70(v8->f0x9c_32) == 0) {
        return 1;
    }
    v10 = 13;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
    return 0;
}

int32_t sub_144760f90(struct class_146671b30 *a1)
{
    uint32_t v1;
    struct s_144760f90_33 *v2;
    uint64_t v3;

    if (sub_14475e7b0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        v1 = 1;
    } else {
        v2 = (struct s_144760f90_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
            v3 = 5;
        } else {
            v3 = (uint64_t)((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14501bf10)(v2, 5)   ^ 1) * 3 + 3;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        v1 = 0;
    }
    return v1;
}

void sub_144761000(struct class_146671b30 *a1)
{
    struct s_144761000_33 *v1;
    struct s_144761000_32 *v2;
    struct s_144761000_34 *v3;
    struct s_144761000_35 *v4;
    uint32_t v5, v7, v10, v17, v27, v31, v34;
    struct s_1419b8030_0 *v6;
    struct s_144761000_36 *v8;
    uint128_t v9;
    struct s_144761000_37 *v11;
    uint64_t v12, v13, v14, v15, v18, v22, v23, v24, v25, v28;
    bool v16, v26;
    void *v19, *v20, *v29, *v30, *v35;
    struct s_144761000_38 *v21;
    struct s_144761000_39 *v32;
    uint16_t v33;
    uint64_t local_270;
    uint8_t local_268[305];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[116];

    v1 = (struct s_144761000_33 *)sub_14475e7b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v2 = (struct s_144761000_32 *)a1->f0x10_64;
    v3 = (struct s_144761000_34 *)sub_144dd7540(v2->f0x9c_32);
    if (v1 == NULL || v3 == NULL) {
        return;
    }
    if ((v3->f0x10_8 & 0x20) == 0) {
        return;
    }
    v4 = (struct s_144761000_35 *)v3->f0x898_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_1419b8030_0 *)sub_144e9dbe0(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        sub_1419b8030(v6, 5, (__clobbered_r8 & 0xffffffffffffff00) | 5, 1);
        v7 = v4->f0x9c_32;
    }
    v8 = (struct s_144761000_36 *)sub_141460980(v7);
    if (v8 != NULL) {
        v8->f0x10_8 = v8->f0x10_8 | 1;
    }
    v9 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    sub_142f56700(v1->f0x88_32, v4);
    sub_142f566a0(v1->f0x88_32, v2);
    sub_1457603d0(v4, 1);
    *(uint32_u *)&local_268[40] = 0;
    *(v256_u *)&local_268[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_268 = (void *)&g_146714218;
    *(uint128_t *)&local_268[48] = 0;
    *(uint32_u *)&local_268[64] = 0x104083;
    *(uint128_u *)&local_268[72] = 0;
    *(uint32_u *)&local_268[88] = 0;
    *(uint64_u *)&local_268[92] = 0xbf800000;
    *(uint8_t *)&local_268[100] = 0;
    *(v256_u *)&local_268[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_268[168] = 0;
    *(uint8_t *)&local_268[184] = 0;
    *(uint128_t *)&local_268[192] = 0;
    *(uint32_u *)&local_268[208] = 0;
    *(uint64_u *)&local_268[212] = 0x42700000;
    *(uint8_t *)&local_268[220] = 0;
    *(uint128_t *)&local_268[224] = 0;
    *(uint32_u *)&local_268[244] = 0;
    *(v256_u *)&local_268[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_268[92] = 0x40800000;
    *(uint32_u *)&local_268[212] = 0x42700000;
    *(uint32_u *)&local_268[240] = 0x1ffff;
    local_118 = 0;
    local_108 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_108, &local_118) == 0), 0)) {
        *(uint32_u *)&local_268[244] = 0;
    }
    *(uint128_t *)&local_268[272] = 0;
    *(uint128_t *)&local_268[128] = 0;
    sub_145760340(local_d8, 1);
    v10 = *(uint32_u *)local_d8;
    if (v10 != 0x104083) {
        *(uint32_u *)&local_268[64] = v10;
    }
    *(uint32_u *)&local_268[212] = 0x42200000;
    local_e8 = v9;
    sub_1452fe1a0(local_268, &local_e8);
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_268[92] = 0x41200000;
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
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
            ((struct class_1466a6a90 *)((struct class_1466a6a90 *)v20))->ctor(((struct s_140fdecc0_1 *)(local_268)), 0);
            local_270 = (uint64_t)v20;
            sub_14176da20(((struct class_1463ca1c0 *)(v20)), 1);
            sub_141465d40(v4, &local_270);
            v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v22 = v21->f0x20_64;
            for (;;) {
                if ((uint32_t)v22 == 0x1fffe) break;
                v23 = (uint64_t)(uint32_t)v22 << 2;
                v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
                v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
                v26 = v22 == v25;
                if (v22 == v25) {
                    v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                    v28 = v21->f0x28_64 + v23;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
                    v29 = (void *)v21->f0x0_64;
                    if (v29 == NULL) break;
                    v30 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
                    if (v21->f0x18_64 != 0) {
                        sub_14004c030(v21, v30);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v30))->ctor(v4, 2, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v30)), 0);
                    local_128 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_128, local_f8);
                    sub_14513b9d0(((struct s_140bbed00_0 *)(local_d8)), local_f8, 20.0f);
                    *(uint32_u *)&local_d8[88] = 0x3fff;
                    sub_14513b900(((struct s_14513b900_0 *)(local_d8)));
                    v31 = *(uint32_u *)&local_d8[112];
                    if ((uint16_t)v31 > 4799) {
                        return;
                    }
                    v32 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v31 << 3) + 3120)));
                    if (v32 == NULL) {
                        return;
                    }
                    v33 = v32->f0x8_16;
                    if ((v32->f0x48_16 | v33) == 0) {
                        return;
                    }
                    v34 = v31 >> 16;
                    if (v34 >= v33) {
                        return;
                    }
                    v35 = (void *)v32->f0x0_64;
                    if (v35 == NULL) {
                        return;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v35)) + (uint64_t)v34 * 52 + 43) < 5), 1)) {
                        return;
                    }
                    a1->f0x151_8 = 1;
                    return;
                }
                v22 = v26 ? v22 : v25;
            }
            __trap("bp");
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}

int32_t sub_144761440(struct class_146671b30 *a1)
{
    struct s_144761440_33 *v1;
    uint64_t v2, v4, v11, v12, v15, v24, v35, v36, v37;
    struct s_144761440_34 *v3;
    uint32_t v5, v7, v16, v25, v28;
    struct s_144761440_36 *v6;
    uint128_t v8, v9, v10, v13, v14;
    struct s_144761440_40 *v17;
    struct s_1410497a0_0 *v18;
    struct s_144761440_41 *v19;
    uint16_t v20;
    void *v21, *v29, *v30;
    int64_t v22, v23;
    struct s_144761440_42 *v26;
    uint16_t v27;
    struct s_144761440_37 *v31;
    struct s_144761440_38 *v32;
    struct s_144761440_39 *v33;
    struct s_1419fd800_0 *v34;
    uint32_t local_20c;
    uint128_t local_208;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    v1 = (struct s_144761440_33 *)sub_14475e7b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v2 = a1->f0x10_64 + 156;
        v3 = (struct s_144761440_34 *)sub_144dd7510(*(uint32_u *)v2);
        if (v3 == NULL) {
            v4 = 2;
        } else {
            sub_144761f50(a1);
            v5 = v3->f0x9c_32;
            if ((uint8_t)sub_144e3cd10(v5) != 0) {
                v6 = (struct s_144761440_36 *)sub_1451a56d0(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v5) + 120))));
                if (v6 != NULL) {
                    if ((v6->f0xd0_32 & 0x7ff) != 506) {
                        v7 = v5;
                    } else if ((v1->f0xa6_8 & 0x20) == 0) {
                        v7 = v5;
                    } else {
                        *(uint128_t *)(((char *)((void *)v6)) + 992) = *(uint128_t *)(((char *)((void *)v1)) + 32);
                        v1->f0xa6_8 = v1->f0xa6_8 & 0xdf;
                        v7 = v3->f0x9c_32;
                    }
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v7))), &local_208);
                    v8 = local_208;
                    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    if (__builtin_expect(!!(!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))), 0)) {
                        v11 = ((uint64_t)(sub_144dc4490(v3->f0x9c_32)));
                        if (v11 != 0) {
                            sub_14000a670(((void *)(v11 + 0x3d38)), 4, 3);
                        }
                    } else {
                        v12 = ((uint64_t)(sub_140f371e0(v1->f0x88_32)));
                        if (v12 != 0) {
                            VCALL(v3, 138)(v3, local_1f8, 0);
                            v13 = v_fsub32x4(*(uint128_t *)local_1f8, *(uint128_u *)(v12 + 0x2ad0));
                            v14 = v_fmul32x4(v13, v13);
                            if (1600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                                if (5.0f > as_f32((uint32_t)(v_shuffle64x2(v13, v13, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    v4 = 4;
                                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
                                    return 0;
                                }
                            }
                        }
                        v15 = ((uint64_t)(sub_144dc4490(v3->f0x9c_32)));
                        if (v15 != 0) {
                            sub_140bca730(((void *)(v15 + 0x3d38)), 4, 3, 0);
                        }
                    }
                    v16 = v3->f0x9c_32;
                    v17 = (struct s_144761440_40 *)sub_144fe39f0(v16);
                    if (v17 == NULL) {
                        return 0;
                    }
                    v18 = (struct s_1410497a0_0 *)sub_1451a56d0(((struct class_146628a10 *)(v17->f0x78_64)));
                    if (v18 == NULL) {
                        return 0;
                    }
                    if ((uint8_t)sub_1410497a0(v18) == 0 || a1->f0x151_8 != 0) {
                        return 0;
                    }
                    v19 = (struct s_144761440_41 *)sub_144f85630(v16);
                    if (v19 == NULL) {
                        return 0;
                    }
                    v20 = v19->f0x118_16;
                    if (v20 > 34) {
                        return 0;
                    }
                    v22 = v20 < 33 ? (int32_t)v20 : 33;
                    v21 = *(ptr_u *)&g_14a9e88c0;
                    v23 = (int64_t)v20 - 1;
                    do {
                        v24 = (uint64_t)v19 + (v23 << 3) + 8;
                        if (*(uint16_u *)v24 == 0xffff) {
                            return 0;
                        }
                        v25 = *(uint32_u *)v24;
                        if ((uint16_t)v25 > 4799) {
                            return 0;
                        }
                        v26 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v25 << 3) + 3120)));
                        if (v26 == NULL) {
                            return 0;
                        }
                        v27 = v26->f0x8_16;
                        if ((v26->f0x48_16 | v27) == 0) {
                            return 0;
                        }
                        v28 = v25 >> 16;
                        if (v28 >= v27) goto continue_144761835;
                        v29 = (void *)v26->f0x0_64;
                        if (v29 == NULL) goto continue_144761835;
                        v30 = ((char *)(v29)) + (uint64_t)v28 * 52;
                        if (*(uint8_t *)(((char *)(v30)) + 43) > 4 || *(uint8_t *)(((char *)(v30)) + 46) != 0) {
                            v4 = 4;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
                            return 0;
                        }
                    continue_144761835:
                        v23 = v23 + 1;
                    } while (v23 <= v22);
                    return 0;
                }
            }
            v31 = (struct s_144761440_37 *)sub_1447602b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            if (v31 != NULL) {
                v32 = (struct s_144761440_38 *)sub_140f371e0(v31->f0x88_32);
                if (v32 != NULL) {
                    if (sub_1451ad2b0(v32->f0x2a78_32) != 0) {
                        v33 = (struct s_144761440_39 *)sub_140f371e0(v1->f0x88_32);
                        if (__builtin_expect(!!(v33 != NULL), 0)) {
                            if ((uint8_t)sub_145c1ae40((__clobbered_rcx & 0xffffffffffffff00) | v33->f0x2c21_8) != 0) {
                                v4 = 4;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
                                return 0;
                            }
                        }
                        v34 = (struct s_1419fd800_0 *)sub_144dd30d0(*(uint32_u *)v2);
                        if (v34 != NULL) {
                            sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
                            local_20c = 0x21fba35f;
                            sub_1419fd800(v34, &local_20c, ((struct s_1408b1e60_1 *)(local_1f8)));
                            sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
                            if (*(uint16_u *)&local_1f8[226] != 0) {
                                v35 = *(uint64_u *)&local_1f8[216];
                                if (v35 != 0) {
                                    sub_144d9c130(v35);
                                }
                            }
                        }
                        v4 = 8;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
                        return 0;
                    }
                }
            }
            v36 = *(uint64_u *)&g_146df5b88;
            v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
            *(uint64_u *)&g_146df5b88 = v37;
            a1->f0x120_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v37 & 0x7fff) * 0.030517578f) + 3000;
            v4 = 17;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        return 0;
    }
    return 1;
}

void sub_144761860(struct class_146671b30 *a1)
{
    struct s_144761860_33 *v1;
    struct s_144761860_34 *v2;
    struct s_14176da20_0 *v3;

    a1->f0x151_8 = 0;
    v1 = (struct s_144761860_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_144761860_34 *)sub_144fe39f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14176da20_0 *)sub_1408a3b20(((struct class_146628a10 *)(v2->f0x78_64)), 506);
            if (v3 != NULL) {
                sub_14176da20(v3, 0); return;
            }
        }
    }
    return;
}

int32_t sub_1447618c0(struct class_146671b30 *a1)
{
    struct s_1447618c0_33 *v1;
    struct s_1447618c0_34 *v2;
    uint64_t v3, v10, v11;
    struct s_1447618c0_35 *v4;
    struct s_1447618c0_36 *v5;
    uint128_t v6, v7;
    struct s_1447618c0_37 *v8;
    struct s_1447618c0_38 *v9;
    uint128_t local_38;

    v1 = (struct s_1447618c0_33 *)sub_14475e7b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_1447618c0_34 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 == NULL) {
            v3 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            return 0;
        }
        v4 = (struct s_1447618c0_35 *)v2->f0x898_64;
        if (((v2->f0x10_8 >> 5) & (v4 != NULL)) == 0) {
            v3 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            return 0;
        }
        if ((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
            if ((uint8_t)sub_1408f0f80(v4, 0) == 0) {
                return 0;
            }
        }
        v5 = (struct s_1447618c0_36 *)sub_140f371e0(v1->f0x88_32);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_145c1ae40((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x2c21_8) != 0), 0)) {
                return 0;
            }
            VCALL(v4, 138)(v4, &local_38, 0);
            v6 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)v5)) + 0x2ad0));
            v7 = v_fmul32x4(v6, v6);
            if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                if (5.0f > as_f32((uint32_t)(v_shuffle64x2(v6, v6, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v8 = (struct s_1447618c0_37 *)sub_1447602b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    if (v8 != NULL) {
                        v9 = (struct s_1447618c0_38 *)sub_140f371e0(v8->f0x88_32);
                        if (v9 != NULL) {
                            if (sub_1451ad2b0(v9->f0x2a78_32) != 0) {
                                v3 = 8;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                                return 0;
                            }
                        }
                    }
                    v10 = *(uint64_u *)&g_146df5b88;
                    v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                    *(uint64_u *)&g_146df5b88 = v11;
                    a1->f0x120_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v11 & 0x7fff) * 0.030517578f) + 3000;
                    v3 = 17;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                    return 0;
                }
            }
            sub_141772a00(v1);
            sub_141af30b0(v1);
            sub_142f39e60(((struct class_146398d60 *)(v5)));
        } else {
            sub_141772a00(v1);
            sub_141af30b0(v1);
        }
        v3 = 20;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        return 0;
    }
    return 1;
}

int32_t sub_144761aa0(struct class_146671b30 *a1)
{
    struct s_144761aa0_33 *v1;
    uint32_t v2, v9;
    struct s_144761aa0_32 *v3;
    struct s_144761aa0_34 *v4;
    uint64_t v5;
    struct s_144761aa0_35 *v6;
    bool v7;
    struct s_144761aa0_36 *v8;
    struct s_144761aa0_37 *v10;
    struct s_144761aa0_38 *v11;

    v1 = (struct s_144761aa0_33 *)sub_14475e7b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_144761aa0_32 *)a1->f0x10_64;
        v4 = (struct s_144761aa0_34 *)sub_144dd7510(v3->f0x9c_32);
        if (v4 == NULL) {
            v5 = 2;
        } else {
            v6 = (struct s_144761aa0_35 *)sub_140f371e0(v1->f0x88_32);
            v7 = v6 == NULL;
            if (v7 || (v6->f0x2c23_8 & 0x10) == 0) {
                v8 = (struct s_144761aa0_36 *)sub_144eb3750(v4->f0x9c_32);
                if (v8 != NULL) {
                    v9 = v8->f0x9c_32;
                    if ((uint8_t)sub_144e3fa30(v9) == 0) {
                        if ((uint8_t)sub_14522d0a0(v9) == 0) {
                            return 0;
                        }
                    }
                }
                v10 = (struct s_144761aa0_37 *)sub_1447602b0(v3);
                if (v10 != NULL) {
                    v11 = (struct s_144761aa0_38 *)sub_140f371e0(v10->f0x88_32);
                    if (v11 != NULL) {
                        if (sub_1451ad2b0(v11->f0x2a78_32) != 0) {
                            v5 = 8;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                            return 0;
                        }
                    }
                }
                sub_141772a00(v1);
                sub_141af30b0(v1);
                if (v7) {
                    v5 = 20;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                    return 0;
                }
                ((int8_t (*)(FD_ANYARGS))sub_142f39e60)(v6, 20);
            } else {
                sub_141772a00(v1);
                sub_141af30b0(v1);
            }
            v5 = 20;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
        v2 = 0;
    }
    return v2;
}

void sub_144761bd0(struct class_146671b30 *a1)
{
    struct s_144761bd0_32 *v1;
    struct s_144761bd0_33 *v2;
    struct s_144761bd0_34 *v3;
    uint8_t v4;
    uint32_t v5;
    uint64_t v6;
    struct s_14529f360_0 *v7;
    uint128_t local_438;
    uint8_t local_420[144];
    uint8_t local_390[864];

    v1 = (struct s_144761bd0_32 *)a1->f0x10_64;
    v2 = (struct s_144761bd0_33 *)sub_1447602b0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144761bd0_34 *)sub_140f371e0(v2->f0x88_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_1451ad2b0(v3->f0x2a78_32) != 0;
    }
    v5 = v1->f0x9c_32;
    v6 = sub_144dd7510(v5);
    if (v4 == 0 && v6 == 0) {
        v7 = (struct s_14529f360_0 *)sub_144dd79f0(v5);
        if (v7 != NULL) {
            local_438 = *(uint128_t *)(((char *)(sub_144fcdfb0(v2->f0x88_32))) + 0x2ad0);
            sub_1424a8500(((struct s_140007b80_0 *)(local_420)), v1);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_13(5, ((struct s_140007b80_0 *)(local_420)), &local_438, 0x41a00000);
            sub_140f20540(v7, ((struct class_1461bf888 *)(local_420)), ((struct class_14641c458 *)(local_390)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 368)), ((struct class_1461bf888 *)(local_420)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
        }
    }
    return;
}

int32_t sub_144761ce0(struct class_146671b30 *a1)
{
    struct s_144761ce0_32 *v1;
    struct s_144761ce0_33 *v2;
    uint32_t v3, v4;
    struct s_144761ce0_34 *v5;
    uint64_t v6;
    struct s_142f39e60_0 *v7;
    struct s_1403e5eb0_0 *v8;
    void *v9;
    struct s_144761ce0_35 *v10;
    struct s_144761ce0_36 *v11;

    v1 = (struct s_144761ce0_32 *)a1->f0x10_64;
    v2 = (struct s_144761ce0_33 *)sub_1447602b0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 1;
    } else {
        v4 = v1->f0x9c_32;
        v5 = (struct s_144761ce0_34 *)sub_144dd7540(v4);
        if (v5 != NULL && (v5->f0x10_8 & 0x20) != 0) {
            if (v5->f0x898_64 != 0) {
                v6 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                return 0;
            }
        }
        v7 = (struct s_142f39e60_0 *)sub_140f371e0(v2->f0x88_32);
        v8 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v4);
        if (v8 == NULL) {
            return 0;
        }
        v9 = ((char *)((void *)a1)) + 368;
        if ((uint8_t)sub_1403e5eb0(v8, ((struct class_1461bf888 *)(v9))) != 0) {
            sub_141772a00(v2);
            sub_141af30b0(v2);
            if (v7 != NULL) {
                sub_142f39e60(v7);
            }
            a1->f0x150_8 = 0;
            v6 = 13;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
            return 0;
        }
        if ((uint8_t)sub_1407fb410(v8, ((struct class_1461bf888 *)(v9))) == 0) {
            return 0;
        }
        v10 = (struct s_144761ce0_35 *)sub_1447602b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v10 != NULL) {
            v11 = (struct s_144761ce0_36 *)sub_140f371e0(v10->f0x88_32);
            if (v11 != NULL) {
                if (sub_1451ad2b0(v11->f0x2a78_32) != 0) {
                    v6 = 8;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                    return 0;
                }
            }
        }
        sub_141772a00(v2);
        sub_141af30b0(v2);
        if (v7 == NULL) {
            v6 = 20;
        } else {
            ((int8_t (*)(FD_ANYARGS))sub_142f39e60)(v7, 20);
            v6 = 20;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
        v3 = 0;
    }
    return v3;
}

void sub_144761e20(struct class_146671b30 *a1)
{
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 16); return;
}

void sub_144761e30(struct class_146671b30 *a1)
{
    struct s_144761e30_33 *v1;
    struct s_1450caf90_0 *v2;
    struct s_144761e30_34 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;

    v1 = (struct s_144761e30_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1450caf90_0 *)v1->f0x898_64;
    if (v2 == NULL) {
        return;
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
            ((struct class_14666b350 *)((struct class_14666b350 *)v12))->ctor(v2, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_144761f10(struct class_146671b30 *a1)
{
    struct s_144761f10_32 *v1;

    v1 = (struct s_144761f10_32 *)sub_14475e7b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        if ((uint8_t)sub_142f56450(v1->f0x88_32) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    return;
}

void sub_144761f50(struct class_146671b30 *a1)
{
    uint32_t v1, v4, v14, v16, v17, v18;
    struct s_144761f50_32 *v2;
    struct s_144761f50_33 *v3;
    struct s_144761f50_35 *v5;
    struct s_144761f50_36 *v6;
    struct s_144761f50_37 *v7;
    uint128_t v8, v9, v10;
    float v11;
    uint8_t v12, v13, v15;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x210_32;
    if (v1 == 2) {
        return;
    }
    v2 = (struct s_144761f50_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144761f50_33 *)sub_144dd7510(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144e3cd10(v4) == 0) {
        return;
    }
    v5 = (struct s_144761f50_35 *)sub_1451a56d0(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v4) + 120))));
    if (v5 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v5->f0xd0_32 & 0x7ff) != 506), 1)) {
        return;
    }
    v6 = (struct s_144761f50_36 *)sub_1447602b0(v2);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_144761f50_37 *)sub_140f371e0(v6->f0x88_32);
    if (v7 == NULL) {
        return;
    }
    local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v7)) + 0x2ad0), local_58);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = v11 > 10000.0f;
    v13 = (v1 == 0) & v12;
    if (((v1 != 0) | v12) != 0) {
        v14 = v1;
    } else {
        a1->f0x210_32 = 2;
        v14 = 2;
    }
    v15 = (uint8_t)sub_145c1ae40(((uint64_t)&local_68 & 0xffffffffffffff00) | v7->f0x2c21_8);
    if (!((v13 & v15) != 1)) {
        if ((uint8_t)sub_142e34870(v3, 1) == 0) {
            return;
        }
        if (a1->f0x210_32 != 1) {
            a1->f0x210_32 = 1;
        }
        v18 = v5->f0x140_32;
        if (!((v18 >> 17) & 1)) {
            v5->f0x140_32 = v18 | 0x20000;
        }
    } else {
        if (__builtin_expect(!!((v17 >> 17) & 1), 0)) {
            return;
        }
        if ((uint8_t)sub_142e34870(v3, 0) == 0) {
            return;
        }
        v16 = (uint32_t)!(v11 > 10000.0f) << 1;
        if (v16 != a1->f0x210_32) {
            a1->f0x210_32 = v16;
        }
        v17 = v5->f0x140_32;
        if ((v17 >> 17) & 1) {
            v5->f0x140_32 = v17 & 0xfffdffff;
        }
        if ((v5->f0xd0_32 & 0x1fc0000) == 0x100000) {
            v5->f0x3c6_8 = v5->f0x3c6_8 | 4;
        }
    }
    return;
}
